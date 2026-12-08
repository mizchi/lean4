// Lean compiler output
// Module: Init.Meta.Defs
// Imports: import all Init.Prelude public import Init.Data.Array.Basic public import Init.MetaTypes import Init.Data.Array.GetLit import Init.Data.Char.Basic meta import Init.MetaTypes import Init.WFTactics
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
typedef struct lean_struct_o_u8_o { lean_object* f0; uint8_t f1; lean_object* f2; } lean_struct_o_u8_o;
typedef struct lean_struct_u8_o { uint8_t f0; lean_object* f1; } lean_struct_u8_o;
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_any(lean_object*, lean_object*);
lean_object* lean_substring_drop(lean_object*, lean_object*);
uint8_t lean_substring_all(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_string_contains(lean_object*, uint32_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
uint8_t lean_string_isprefixof(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_string_isempty(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isMissing(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint32_t l_Char_ofNat(lean_object*);
lean_object* lean_string_nextwhile(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instReprSourceInfo_repr(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* lean_substring_tostring(lean_object*);
lean_object* l_Lean_mkAtomFrom(lean_object*, lean_object*, uint8_t);
uint8_t lean_substring_isempty(lean_object*);
uint32_t lean_substring_front(lean_object*);
lean_object* lean_substring_takewhile(lean_object*, lean_object*);
lean_object* lean_substring_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_pos_min(lean_object*, lean_object*);
lean_object* lean_substring_prev(lean_object*, lean_object*);
uint32_t lean_substring_get(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
size_t lean_usize_sub(size_t, size_t);
uint32_t lean_string_front(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___at___00__private_Init_Prelude_0__Lean_assembleParts_spec__0(lean_object*);
lean_object* lean_string_drop(lean_object*, lean_object*);
lean_object* lean_string_dropright(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_substring_beq(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_extractMacroScopes(lean_object*);
lean_object* l_Lean_MacroScopesView_review(lean_object*);
lean_object* l_Lean_Macro_expandMacro_x3f(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Macro_throwErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* lean_nat_pred(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_getTrailingTailPos_x3f(lean_object*, uint8_t);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Char_quote(uint32_t);
lean_object* lean_string_trim(lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_Syntax_getHeadInfo(lean_object*);
lean_object* l_Lean_SourceInfo_getPos_x3f(lean_object*, uint8_t);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_string_intercalate(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_getLeading_x3f(lean_object*);
lean_object* l_Lean_SourceInfo_getTrailing_x3f(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_TSyntaxArray_mkImpl___boxed(lean_object*, lean_object*);
lean_object* lean_string_capitalize(lean_object*);
lean_object* l_Lean_Syntax_getOptional_x3f(lean_object*);
lean_object* lean_version_get_major(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMajor___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_major___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_major___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_major;
lean_object* lean_version_get_minor(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMinor___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_minor___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_minor___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_minor;
lean_object* lean_version_get_patch(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getPatch___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_patch___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_patch___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_patch;
lean_object* lean_get_githash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getGithash___boxed(lean_object*);
static lean_once_cell_t l_Lean_githash___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_githash___closed__0;
LEAN_EXPORT lean_object* l_Lean_githash;
uint8_t lean_version_get_is_release(lean_object*);
LEAN_EXPORT lean_object* l_Lean_version_getIsRelease___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_isRelease___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_version_isRelease___closed__0;
LEAN_EXPORT uint8_t l_Lean_version_isRelease;
lean_object* lean_version_get_special_desc(lean_object*);
LEAN_EXPORT lean_object* l_Lean_version_getSpecialDesc___boxed(lean_object*);
static lean_once_cell_t l_Lean_version_specialDesc___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_version_specialDesc___closed__0;
LEAN_EXPORT lean_object* l_Lean_version_specialDesc;
static lean_once_cell_t l_Lean_versionStringCore___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__0;
static const lean_string_object l_Lean_versionStringCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_versionStringCore___closed__1 = (const lean_object*)&l_Lean_versionStringCore___closed__1_value;
static lean_once_cell_t l_Lean_versionStringCore___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__2;
static lean_once_cell_t l_Lean_versionStringCore___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__3;
static lean_once_cell_t l_Lean_versionStringCore___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__4;
static lean_once_cell_t l_Lean_versionStringCore___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__5;
static lean_once_cell_t l_Lean_versionStringCore___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__6;
static lean_once_cell_t l_Lean_versionStringCore___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionStringCore___closed__7;
LEAN_EXPORT lean_object* l_Lean_versionStringCore;
static const lean_string_object l_Lean_versionString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_versionString___closed__0 = (const lean_object*)&l_Lean_versionString___closed__0_value;
static lean_once_cell_t l_Lean_versionString___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_versionString___closed__1;
static const lean_string_object l_Lean_versionString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lean_versionString___closed__2 = (const lean_object*)&l_Lean_versionString___closed__2_value;
static lean_once_cell_t l_Lean_versionString___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionString___closed__3;
static lean_once_cell_t l_Lean_versionString___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionString___closed__4;
static const lean_string_object l_Lean_versionString___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", commit "};
static const lean_object* l_Lean_versionString___closed__5 = (const lean_object*)&l_Lean_versionString___closed__5_value;
static lean_once_cell_t l_Lean_versionString___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionString___closed__6;
static lean_once_cell_t l_Lean_versionString___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_versionString___closed__7;
LEAN_EXPORT lean_object* l_Lean_versionString;
static const lean_string_object l_Lean_origin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "leanprover/lean4"};
static const lean_object* l_Lean_origin___closed__0 = (const lean_object*)&l_Lean_origin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_origin = (const lean_object*)&l_Lean_origin___closed__0_value;
static const lean_string_object l_Lean_toolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_toolchain___closed__0 = (const lean_object*)&l_Lean_toolchain___closed__0_value;
static lean_once_cell_t l_Lean_toolchain___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__1;
static lean_once_cell_t l_Lean_toolchain___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__2;
static const lean_string_object l_Lean_toolchain___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":v"};
static const lean_object* l_Lean_toolchain___closed__3 = (const lean_object*)&l_Lean_toolchain___closed__3_value;
static lean_once_cell_t l_Lean_toolchain___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__4;
static lean_once_cell_t l_Lean_toolchain___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__5;
static lean_once_cell_t l_Lean_toolchain___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__6;
static lean_once_cell_t l_Lean_toolchain___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toolchain___closed__7;
LEAN_EXPORT lean_object* l_Lean_toolchain;
uint8_t lean_internal_is_stage0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_isStage0___boxed(lean_object*);
uint8_t lean_internal_has_llvm_backend(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_hasLLVMBackend___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isGreek(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isGreek___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isLetterLike(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isLetterLike___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isNumericSubscript(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isNumericSubscript___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isSubScriptAlnum(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isSubScriptAlnum___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdFirst(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdFirst___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdFirstAscii(uint8_t);
LEAN_EXPORT lean_object* l_Lean_isIdFirstAscii___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdRest(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdRest___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdRestAscii(uint8_t);
LEAN_EXPORT lean_object* l_Lean_isIdRestAscii___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_idBeginEscape;
LEAN_EXPORT uint32_t l_Lean_idEndEscape;
LEAN_EXPORT uint8_t l_Lean_isIdBeginEscape(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdBeginEscape___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isIdEndEscape(uint32_t);
LEAN_EXPORT lean_object* l_Lean_isIdEndEscape___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_getRoot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_getRoot___boxed(lean_object*);
static const lean_string_object l_Lean_Name_isInaccessibleUserName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "_inaccessible"};
static const lean_object* l_Lean_Name_isInaccessibleUserName___closed__0 = (const lean_object*)&l_Lean_Name_isInaccessibleUserName___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Name_isInaccessibleUserName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_isInaccessibleUserName___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_isIdRest___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 1, .m_data = "«"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 1, .m_data = "»"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___boxed(lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_isIdEndEscape___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1(uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1___boxed(lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0_value;
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0___boxed(lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[anonymous]"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0_value;
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0_value),LEAN_SCALAR_PTR_LITERAL(168, 60, 211, 188, 58, 220, 100, 184)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3_value;
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Name_hasNum(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_hasNum___boxed(lean_object*);
static const lean_string_object l_Lean_Name_reprPrec___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Name.anonymous"};
static const lean_object* l_Lean_Name_reprPrec___usize___closed__0 = (const lean_object*)&l_Lean_Name_reprPrec___usize___closed__0_value;
static const lean_ctor_object l_Lean_Name_reprPrec___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___usize___closed__0_value)}};
static const lean_object* l_Lean_Name_reprPrec___usize___closed__1 = (const lean_object*)&l_Lean_Name_reprPrec___usize___closed__1_value;
static const lean_string_object l_Lean_Name_reprPrec___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_Name_reprPrec___usize___closed__2 = (const lean_object*)&l_Lean_Name_reprPrec___usize___closed__2_value;
static const lean_ctor_object l_Lean_Name_reprPrec___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___usize___closed__2_value)}};
static const lean_object* l_Lean_Name_reprPrec___usize___closed__3 = (const lean_object*)&l_Lean_Name_reprPrec___usize___closed__3_value;
static const lean_string_object l_Lean_Name_reprPrec___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Name.mkStr "};
static const lean_object* l_Lean_Name_reprPrec___usize___closed__4 = (const lean_object*)&l_Lean_Name_reprPrec___usize___closed__4_value;
static const lean_ctor_object l_Lean_Name_reprPrec___usize___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___usize___closed__4_value)}};
static const lean_object* l_Lean_Name_reprPrec___usize___closed__5 = (const lean_object*)&l_Lean_Name_reprPrec___usize___closed__5_value;
static const lean_string_object l_Lean_Name_reprPrec___usize___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Name_reprPrec___usize___closed__6 = (const lean_object*)&l_Lean_Name_reprPrec___usize___closed__6_value;
static const lean_ctor_object l_Lean_Name_reprPrec___usize___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___usize___closed__6_value)}};
static const lean_object* l_Lean_Name_reprPrec___usize___closed__7 = (const lean_object*)&l_Lean_Name_reprPrec___usize___closed__7_value;
static const lean_string_object l_Lean_Name_reprPrec___usize___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Name.mkNum "};
static const lean_object* l_Lean_Name_reprPrec___usize___closed__8 = (const lean_object*)&l_Lean_Name_reprPrec___usize___closed__8_value;
static const lean_ctor_object l_Lean_Name_reprPrec___usize___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Name_reprPrec___usize___closed__8_value)}};
static const lean_object* l_Lean_Name_reprPrec___usize___closed__9 = (const lean_object*)&l_Lean_Name_reprPrec___usize___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Name_instRepr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_reprPrec___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Name_instRepr___closed__0 = (const lean_object*)&l_Lean_Name_instRepr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Name_instRepr = (const lean_object*)&l_Lean_Name_instRepr___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Name_capitalize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_modifyBase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendAfter___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_name_append_after(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendIndexAfter___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_name_append_index_after(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendBefore___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_appendBefore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Name_instDecidableEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Name_instDecidableEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameGenerator_curr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameGenerator_next(lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameGenerator_mkChild(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2_value;
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__3_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5_value;
static const lean_string_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7;
static lean_once_cell_t l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9_value;
static const lean_ctor_object l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__6_value)}};
static const lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10 = (const lean_object*)&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(lean_object*);
static const lean_string_object l_Lean_Syntax_instReprPreresolved_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.Syntax.Preresolved.namespace"};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__1 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__1_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__2 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__2_value;
static lean_once_cell_t l_Lean_Syntax_instReprPreresolved_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__3;
static lean_once_cell_t l_Lean_Syntax_instReprPreresolved_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__4;
static const lean_string_object l_Lean_Syntax_instReprPreresolved_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Syntax.Preresolved.decl"};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__5 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__5_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__5_value)}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__6 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__6_value;
static const lean_ctor_object l_Lean_Syntax_instReprPreresolved_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instReprPreresolved_repr___closed__7 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instReprPreresolved___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instReprPreresolved_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instReprPreresolved___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprPreresolved___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instReprPreresolved = (const lean_object*)&l_Lean_Syntax_instReprPreresolved___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(lean_object*);
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Syntax.missing"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__0 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__1 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__1_value;
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Syntax.node"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__2 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__2_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__2_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__3 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__3_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__4 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__4_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0_value;
static lean_once_cell_t l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1;
static lean_once_cell_t l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2;
static const lean_ctor_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3_value;
static const lean_string_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__4_value)}};
static const lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Syntax.atom"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__5 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__5_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__5_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__6 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__6_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__7 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__7_value;
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Syntax.ident"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__8 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__8_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__8_value)}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__9 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__9_value;
static const lean_ctor_object l_Lean_Syntax_instRepr_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instRepr_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__10 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__10_value;
static const lean_string_object l_Lean_Syntax_instRepr_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ".toRawSubstring"};
static const lean_object* l_Lean_Syntax_instRepr_repr___closed__11 = (const lean_object*)&l_Lean_Syntax_instRepr_repr___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instRepr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instRepr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instRepr___closed__0 = (const lean_object*)&l_Lean_Syntax_instRepr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instRepr = (const lean_object*)&l_Lean_Syntax_instRepr___closed__0_value;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "raw"};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7;
static const lean_string_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9;
static lean_once_cell_t l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0 = (const lean_object*)&l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg();
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg();
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_TSyntax_instCoeIdentTerm___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TSyntax_instCoeIdentTerm___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TSyntax_instCoeIdentTerm___closed__0 = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeIdentTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeDepTermMkIdentIdent(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeStrLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNameLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeScientificLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNumLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeCharLitTerm = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeIdentLevel = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNumLitPrio = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_TSyntax_instCoeNumLitPrec = (const lean_object*)&l_Lean_TSyntax_instCoeIdentTerm___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg();
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSyntaxArray(lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_instBEqPreresolved_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqPreresolved_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instBEqPreresolved___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instBEqPreresolved_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instBEqPreresolved___closed__0 = (const lean_object*)&l_Lean_Syntax_instBEqPreresolved___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instBEqPreresolved = (const lean_object*)&l_Lean_Syntax_instBEqPreresolved___closed__0_value;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_structEq_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_structEq_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_structEq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_structEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_structEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instBEq___closed__0 = (const lean_object*)&l_Lean_Syntax_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instBEq = (const lean_object*)&l_Lean_Syntax_instBEq___closed__0_value;
static const lean_closure_object l_Lean_Syntax_instBEqTSyntax___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_structEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instBEqTSyntax___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instBEqTSyntax___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getLeading_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getLeading_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfoAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___at___00Lean_Syntax_setTailInfoAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_unsetTrailing(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfoAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setInfo(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_getHead_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSynthetic(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_expandMacros___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__0 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value;
static const lean_string_object l_Lean_expandMacros___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__1 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value;
static const lean_string_object l_Lean_expandMacros___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__2 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value;
static const lean_string_object l_Lean_expandMacros___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "byTactic"};
static const lean_object* l_Lean_expandMacros___lam__0___closed__3 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__3_value;
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_expandMacros___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value_aux_2),((lean_object*)&l_Lean_expandMacros___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(187, 150, 238, 148, 228, 221, 116, 224)}};
static const lean_object* l_Lean_expandMacros___lam__0___closed__4 = (const lean_object*)&l_Lean_expandMacros___lam__0___closed__4_value;
LEAN_EXPORT uint8_t l_Lean_expandMacros___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_expandMacros___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_expandMacros___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 158, .m_capacity = 158, .m_length = 157, .m_data = "maximum recursion depth has been reached\nuse `set_option maxRecDepth <num>` to increase limit\nuse `set_option diagnostics true` to get diagnostic information"};
static const lean_object* l_Lean_expandMacros___closed__0 = (const lean_object*)&l_Lean_expandMacros___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_expandMacros(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkMarkdownDocCommentFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__0 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__0_value;
static const lean_string_object l_Lean_mkMarkdownDocCommentFrom___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "commentBody"};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__1 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__1_value;
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_1),((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__2_value_aux_2),((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__1_value),LEAN_SCALAR_PTR_LITERAL(181, 50, 60, 220, 73, 28, 0, 197)}};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__2 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__2_value;
static const lean_string_object l_Lean_mkMarkdownDocCommentFrom___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-/"};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__3 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__3_value;
static const lean_string_object l_Lean_mkMarkdownDocCommentFrom___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "docComment"};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__4 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__4_value;
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_1),((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_mkMarkdownDocCommentFrom___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__5_value_aux_2),((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__4_value),LEAN_SCALAR_PTR_LITERAL(44, 76, 179, 33, 27, 4, 201, 125)}};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__5 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__5_value;
static const lean_string_object l_Lean_mkMarkdownDocCommentFrom___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "/--"};
static const lean_object* l_Lean_mkMarkdownDocCommentFrom___closed__6 = (const lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocCommentFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocCommentFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocComment(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkCIdentFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "_internal"};
static const lean_object* l_Lean_mkCIdentFrom___closed__0 = (const lean_object*)&l_Lean_mkCIdentFrom___closed__0_value;
static const lean_ctor_object l_Lean_mkCIdentFrom___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkCIdentFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(183, 131, 204, 40, 20, 233, 244, 88)}};
static const lean_object* l_Lean_mkCIdentFrom___closed__1 = (const lean_object*)&l_Lean_mkCIdentFrom___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCIdent(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkIdent(lean_object*);
static const lean_string_object l_Lean_mkGroupNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "group"};
static const lean_object* l_Lean_mkGroupNode___closed__0 = (const lean_object*)&l_Lean_mkGroupNode___closed__0_value;
static const lean_ctor_object l_Lean_mkGroupNode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkGroupNode___closed__0_value),LEAN_SCALAR_PTR_LITERAL(206, 113, 20, 57, 188, 177, 187, 30)}};
static const lean_object* l_Lean_mkGroupNode___closed__1 = (const lean_object*)&l_Lean_mkGroupNode___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkGroupNode(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_mkSepArray___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_mkSepArray___closed__0 = (const lean_object*)&l_Lean_mkSepArray___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mkSepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkSepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkOptionalNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_mkOptionalNode___closed__0 = (const lean_object*)&l_Lean_mkOptionalNode___closed__0_value;
static const lean_ctor_object l_Lean_mkOptionalNode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkOptionalNode___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_mkOptionalNode___closed__1 = (const lean_object*)&l_Lean_mkOptionalNode___closed__1_value;
static const lean_ctor_object l_Lean_mkOptionalNode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_mkOptionalNode___closed__1_value),((lean_object*)&l_Lean_mkSepArray___closed__0_value)}};
static const lean_object* l_Lean_mkOptionalNode___closed__2 = (const lean_object*)&l_Lean_mkOptionalNode___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_mkOptionalNode(lean_object*);
static const lean_string_object l_Lean_mkHole___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hole"};
static const lean_object* l_Lean_mkHole___closed__0 = (const lean_object*)&l_Lean_mkHole___closed__0_value;
static const lean_ctor_object l_Lean_mkHole___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_mkHole___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkHole___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_mkHole___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkHole___closed__1_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_mkHole___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkHole___closed__1_value_aux_2),((lean_object*)&l_Lean_mkHole___closed__0_value),LEAN_SCALAR_PTR_LITERAL(135, 134, 219, 115, 97, 130, 74, 55)}};
static const lean_object* l_Lean_mkHole___closed__1 = (const lean_object*)&l_Lean_mkHole___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkHole(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkHole___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Syntax_SepArray_ofElems___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Syntax_SepArray_ofElems___closed__0 = (const lean_object*)&l_Lean_Syntax_SepArray_ofElems___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_SepArray_ofElems___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_mkOptionalNode___closed__1_value),((lean_object*)&l_Lean_Syntax_SepArray_ofElems___closed__0_value)}};
static const lean_object* l_Lean_Syntax_SepArray_ofElems___closed__1 = (const lean_object*)&l_Lean_Syntax_SepArray_ofElems___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayTSepArray(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lean_Syntax_mkApp___closed__0 = (const lean_object*)&l_Lean_Syntax_mkApp___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkApp___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkApp___closed__1_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Syntax_mkApp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkApp___closed__1_value_aux_2),((lean_object*)&l_Lean_Syntax_mkApp___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Lean_Syntax_mkApp___closed__1 = (const lean_object*)&l_Lean_Syntax_mkApp___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkApp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCApp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkLit(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkCharLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "char"};
static const lean_object* l_Lean_Syntax_mkCharLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkCharLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkCharLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkCharLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(43, 243, 213, 66, 253, 140, 152, 232)}};
static const lean_object* l_Lean_Syntax_mkCharLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkCharLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkStrLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_Syntax_mkStrLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkStrLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkStrLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkStrLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 188, 142, 1, 190, 33, 34, 128)}};
static const lean_object* l_Lean_Syntax_mkStrLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkStrLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkStrLit(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkNumLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_Syntax_mkNumLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkNumLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkNumLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkNumLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 68, 22, 222, 47, 51, 204, 84)}};
static const lean_object* l_Lean_Syntax_mkNumLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkNumLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNumLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNatLit(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkScientificLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "scientific"};
static const lean_object* l_Lean_Syntax_mkScientificLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkScientificLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkScientificLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkScientificLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(219, 104, 254, 176, 65, 57, 101, 179)}};
static const lean_object* l_Lean_Syntax_mkScientificLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkScientificLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkScientificLit(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_mkNameLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_Syntax_mkNameLit___closed__0 = (const lean_object*)&l_Lean_Syntax_mkNameLit___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkNameLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkNameLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l_Lean_Syntax_mkNameLit___closed__1 = (const lean_object*)&l_Lean_Syntax_mkNameLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNameLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Syntax_decodeNatLitVal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_decodeNatLitVal_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_decodeNatLitVal_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Syntax_isFieldIdx_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fieldIdx"};
static const lean_object* l_Lean_Syntax_isFieldIdx_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_isFieldIdx_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_isFieldIdx_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_isFieldIdx_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 141, 165, 29, 238, 211, 61, 163)}};
static const lean_object* l_Lean_Syntax_isFieldIdx_x3f___closed__1 = (const lean_object*)&l_Lean_Syntax_isFieldIdx_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isIdOrAtom_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__1;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__2;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__3;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__4;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__5;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed__const__6;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_decodeStringGap___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_decodeStringGap___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_decodeStringGap___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_decodeStringGap___closed__0 = (const lean_object*)&l_Lean_Syntax_decodeStringGap___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1(uint32_t, uint32_t, uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2(uint8_t, uint8_t, uint32_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_splitNameLit(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Init.Meta.Defs"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Substring.Raw.toName"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toName(lean_object*);
LEAN_EXPORT lean_object* l_String_toName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNameLit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_hasArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_hasArgs___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isAtom(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isAtom___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isToken(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isToken___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isNone(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isNone___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_findAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat___boxed(lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "hexnum"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 252, 51, 178, 203, 245, 189, 159)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId___boxed(lean_object*);
static const lean_ctor_object l_Lean_TSyntax_getScientific___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_TSyntax_getScientific___closed__0 = (const lean_object*)&l_Lean_TSyntax_getScientific___closed__0_value;
static const lean_ctor_object l_Lean_TSyntax_getScientific___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_TSyntax_getScientific___closed__0_value)}};
static const lean_object* l_Lean_TSyntax_getScientific___closed__1 = (const lean_object*)&l_Lean_TSyntax_getScientific___closed__1_value;
LEAN_EXPORT lean_struct_o_u8_o l_Lean_TSyntax_getScientific___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString___boxed(lean_object*);
LEAN_EXPORT uint32_t l_Lean_TSyntax_getChar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getChar___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instQuoteTermMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_instQuoteTermMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteTermMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteTermMkStr1 = (const lean_object*)&l_Lean_instQuoteTermMkStr1___closed__0_value;
static const lean_string_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__0 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value;
static const lean_string_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__1 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__2 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_instQuoteBoolMkStr1___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__3;
static const lean_string_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__4 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value_aux_0),((lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(22, 245, 194, 28, 184, 9, 113, 128)}};
static const lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__5 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___lam__0___closed__5_value;
static lean_once_cell_t l_Lean_instQuoteBoolMkStr1___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___closed__6;
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instQuoteBoolMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteBoolMkStr1___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteBoolMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteBoolMkStr1 = (const lean_object*)&l_Lean_instQuoteBoolMkStr1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instQuoteCharCharLitKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteCharCharLitKind___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteCharCharLitKind___closed__0 = (const lean_object*)&l_Lean_instQuoteCharCharLitKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteCharCharLitKind = (const lean_object*)&l_Lean_instQuoteCharCharLitKind___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteStringStrLitKind___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteStringStrLitKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteStringStrLitKind___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteStringStrLitKind___closed__0 = (const lean_object*)&l_Lean_instQuoteStringStrLitKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteStringStrLitKind = (const lean_object*)&l_Lean_instQuoteStringStrLitKind___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteNatNumLitKind___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteNatNumLitKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteNatNumLitKind___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteNatNumLitKind___closed__0 = (const lean_object*)&l_Lean_instQuoteNatNumLitKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteNatNumLitKind = (const lean_object*)&l_Lean_instQuoteNatNumLitKind___closed__0_value;
static const lean_string_object l_Lean_instQuoteRawMkStr1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l_Lean_instQuoteRawMkStr1___lam__0___closed__0 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__0_value;
static const lean_string_object l_Lean_instQuoteRawMkStr1___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "toRawSubstring'"};
static const lean_object* l_Lean_instQuoteRawMkStr1___lam__0___closed__1 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_ctor_object l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(190, 31, 121, 163, 121, 213, 247, 150)}};
static const lean_object* l_Lean_instQuoteRawMkStr1___lam__0___closed__2 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteRawMkStr1___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteRawMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteRawMkStr1___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteRawMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteRawMkStr1 = (const lean_object*)&l_Lean_instQuoteRawMkStr1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(lean_object*, lean_object*);
static const lean_string_object l_Lean_quoteNameMk___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Name"};
static const lean_object* l_Lean_quoteNameMk___closed__0 = (const lean_object*)&l_Lean_quoteNameMk___closed__0_value;
static const lean_string_object l_Lean_quoteNameMk___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "anonymous"};
static const lean_object* l_Lean_quoteNameMk___closed__1 = (const lean_object*)&l_Lean_quoteNameMk___closed__1_value;
static const lean_ctor_object l_Lean_quoteNameMk___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__2_value_aux_0),((lean_object*)&l_Lean_quoteNameMk___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 222, 196, 1, 17, 104, 171, 184)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__2_value_aux_1),((lean_object*)&l_Lean_quoteNameMk___closed__1_value),LEAN_SCALAR_PTR_LITERAL(155, 163, 3, 148, 15, 163, 84, 121)}};
static const lean_object* l_Lean_quoteNameMk___closed__2 = (const lean_object*)&l_Lean_quoteNameMk___closed__2_value;
static lean_once_cell_t l_Lean_quoteNameMk___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_quoteNameMk___closed__3;
static const lean_string_object l_Lean_quoteNameMk___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mkStr"};
static const lean_object* l_Lean_quoteNameMk___closed__4 = (const lean_object*)&l_Lean_quoteNameMk___closed__4_value;
static const lean_ctor_object l_Lean_quoteNameMk___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__5_value_aux_0),((lean_object*)&l_Lean_quoteNameMk___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 222, 196, 1, 17, 104, 171, 184)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__5_value_aux_1),((lean_object*)&l_Lean_quoteNameMk___closed__4_value),LEAN_SCALAR_PTR_LITERAL(66, 239, 13, 154, 0, 241, 98, 75)}};
static const lean_object* l_Lean_quoteNameMk___closed__5 = (const lean_object*)&l_Lean_quoteNameMk___closed__5_value;
static const lean_string_object l_Lean_quoteNameMk___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mkNum"};
static const lean_object* l_Lean_quoteNameMk___closed__6 = (const lean_object*)&l_Lean_quoteNameMk___closed__6_value;
static const lean_ctor_object l_Lean_quoteNameMk___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__7_value_aux_0),((lean_object*)&l_Lean_quoteNameMk___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 222, 196, 1, 17, 104, 171, 184)}};
static const lean_ctor_object l_Lean_quoteNameMk___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_quoteNameMk___closed__7_value_aux_1),((lean_object*)&l_Lean_quoteNameMk___closed__6_value),LEAN_SCALAR_PTR_LITERAL(247, 141, 7, 17, 149, 107, 178, 15)}};
static const lean_object* l_Lean_quoteNameMk___closed__7 = (const lean_object*)&l_Lean_quoteNameMk___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_quoteNameMk(lean_object*);
static const lean_string_object l_Lean_instQuoteNameMkStr1___private__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "quotedName"};
static const lean_object* l_Lean_instQuoteNameMkStr1___private__1___closed__0 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__0_value;
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_instQuoteNameMkStr1___private__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value_aux_2),((lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(217, 120, 158, 75, 195, 162, 2, 130)}};
static const lean_object* l_Lean_instQuoteNameMkStr1___private__1___closed__1 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___private__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___private__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___lam__0(lean_object*);
static const lean_closure_object l_Lean_instQuoteNameMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instQuoteNameMkStr1___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instQuoteNameMkStr1___closed__0 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instQuoteNameMkStr1 = (const lean_object*)&l_Lean_instQuoteNameMkStr1___closed__0_value;
static const lean_string_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Prod"};
static const lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(121, 119, 164, 206, 221, 118, 48, 212)}};
static const lean_ctor_object l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(117, 121, 37, 123, 104, 28, 189, 89)}};
static const lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "List"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "nil"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value_aux_0),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(90, 150, 134, 113, 145, 38, 173, 251)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2_value;
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cons"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value_aux_0),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(98, 170, 59, 223, 79, 132, 139, 119)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___closed__0_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "mkArray"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "toArray"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value_aux_0),((lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 54, 189, 64, 249, 49, 198, 116)}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1(lean_object*, lean_object*);
static const lean_string_object l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Option"};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value_aux_0),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(149, 114, 34, 228, 75, 195, 143, 131)}};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_Option_hasQuote___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__3;
static const lean_string_object l_Lean_Option_hasQuote___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "some"};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__4 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value_aux_0),((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(89, 148, 40, 55, 221, 242, 231, 67)}};
static const lean_object* l_Lean_Option_hasQuote___redArg___lam__0___closed__5 = (const lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_evalPrec___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalPrec___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_evalPrec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_evalPrec___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_evalPrec___closed__0 = (const lean_object*)&l_Lean_evalPrec___closed__0_value;
static const lean_string_object l_Lean_evalPrec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unexpected precedence"};
static const lean_object* l_Lean_evalPrec___closed__1 = (const lean_object*)&l_Lean_evalPrec___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_evalPrec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalPrec___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_evalPrio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unexpected priority"};
static const lean_object* l_Lean_evalPrio___closed__0 = (const lean_object*)&l_Lean_evalPrio___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_evalPrio(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalPrio___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalOptPrio(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_evalOptPrio___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_getSepElems___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_getSepElems___redArg___closed__0 = (const lean_object*)&l_Array_getSepElems___redArg___closed__0_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__1 = (const lean_object*)&l_Array_getSepElems___redArg___closed__1_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__2 = (const lean_object*)&l_Array_getSepElems___redArg___closed__2_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__3 = (const lean_object*)&l_Array_getSepElems___redArg___closed__3_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__4 = (const lean_object*)&l_Array_getSepElems___redArg___closed__4_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__5 = (const lean_object*)&l_Array_getSepElems___redArg___closed__5_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__6 = (const lean_object*)&l_Array_getSepElems___redArg___closed__6_value;
static const lean_closure_object l_Array_getSepElems___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_getSepElems___redArg___closed__7 = (const lean_object*)&l_Array_getSepElems___redArg___closed__7_value;
static const lean_ctor_object l_Array_getSepElems___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_getSepElems___redArg___closed__1_value),((lean_object*)&l_Array_getSepElems___redArg___closed__2_value)}};
static const lean_object* l_Array_getSepElems___redArg___closed__8 = (const lean_object*)&l_Array_getSepElems___redArg___closed__8_value;
static const lean_ctor_object l_Array_getSepElems___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_getSepElems___redArg___closed__8_value),((lean_object*)&l_Array_getSepElems___redArg___closed__3_value),((lean_object*)&l_Array_getSepElems___redArg___closed__4_value),((lean_object*)&l_Array_getSepElems___redArg___closed__5_value),((lean_object*)&l_Array_getSepElems___redArg___closed__6_value)}};
static const lean_object* l_Array_getSepElems___redArg___closed__9 = (const lean_object*)&l_Array_getSepElems___redArg___closed__9_value;
static const lean_ctor_object l_Array_getSepElems___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_getSepElems___redArg___closed__9_value),((lean_object*)&l_Array_getSepElems___redArg___closed__7_value)}};
static const lean_object* l_Array_getSepElems___redArg___closed__10 = (const lean_object*)&l_Array_getSepElems___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_getSepElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_filterSepElems___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElems___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterSepElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___usize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElems___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapSepElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___unboxed(lean_object*, size_t, size_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat(lean_object*, size_t, size_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Syntax_instEmptyCollectionSepArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___closed__0;
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0;
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArrayTSyntaxArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___boxed(lean_object*);
static const lean_string_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "declId"};
static const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_1),((lean_object*)&l_Lean_mkMarkdownDocCommentFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value_aux_2),((lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 92, 136, 33, 216, 98, 92, 25)}};
static const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1 = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0(lean_object*);
static const lean_closure_object l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0 = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil = (const lean_object*)&l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instCoeTermTSyntaxConsSyntaxNodeKindMkStr4Nil = (const lean_object*)&l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit(lean_object*);
static const lean_string_object l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "interpolatedStrLitKind"};
static const lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 181, 130, 246, 88, 58, 26, 43)}};
static const lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1 = (const lean_object*)&l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_++_"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(90, 69, 86, 178, 149, 48, 216, 23)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "++"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_TSyntax_expandInterpolatedStr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TSyntax_expandInterpolatedStr___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__0 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__0_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "typeAscription"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__1 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__1_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value_aux_2),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__1_value),LEAN_SCALAR_PTR_LITERAL(247, 209, 88, 141, 5, 195, 49, 74)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__2 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__2_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__3 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__3_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_1),((lean_object*)&l_Lean_expandMacros___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value_aux_2),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__3_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__4 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__4_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__5 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__5_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__6 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__6_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__6_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__7 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__7_value;
static lean_once_cell_t l_Lean_TSyntax_expandInterpolatedStr___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__8;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "TSyntax"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__9 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__9_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__10_value_aux_0),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__9_value),LEAN_SCALAR_PTR_LITERAL(208, 86, 51, 178, 37, 75, 0, 6)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__10 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__10_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__10_value)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__11 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__11_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Compat"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__12 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__12_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__13_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__13_value_aux_0),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__9_value),LEAN_SCALAR_PTR_LITERAL(208, 86, 51, 178, 37, 75, 0, 6)}};
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__13_value_aux_1),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__12_value),LEAN_SCALAR_PTR_LITERAL(233, 134, 124, 217, 96, 118, 79, 86)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__13 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__13_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__13_value)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__14 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__14_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__15 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__15_value;
static const lean_ctor_object l_Lean_TSyntax_expandInterpolatedStr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__11_value),((lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__15_value)}};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__16 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__16_value;
static const lean_string_object l_Lean_TSyntax_expandInterpolatedStr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_TSyntax_expandInterpolatedStr___closed__17 = (const lean_object*)&l_Lean_TSyntax_expandInterpolatedStr___closed__17_value;
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString___boxed(lean_object*);
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.Meta.TransparencyMode.all"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__0 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__1 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__1_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Meta.TransparencyMode.default"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__2 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__2_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__3 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__3_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Meta.TransparencyMode.reducible"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__4 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__4_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__4_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__5 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__5_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Lean.Meta.TransparencyMode.instances"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__6 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__6_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__6_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__7 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__7_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.TransparencyMode.none"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__8 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__8_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__8_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__9 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__9_value;
static const lean_string_object l_Lean_Meta_instReprTransparencyMode_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Meta.TransparencyMode.implicit"};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__10 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__10_value;
static const lean_ctor_object l_Lean_Meta_instReprTransparencyMode_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__10_value)}};
static const lean_object* l_Lean_Meta_instReprTransparencyMode_repr___closed__11 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode_repr___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprTransparencyMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprTransparencyMode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprTransparencyMode___closed__0 = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprTransparencyMode = (const lean_object*)&l_Lean_Meta_instReprTransparencyMode___closed__0_value;
static const lean_string_object l_Lean_Meta_instReprEtaStructMode_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.Meta.EtaStructMode.all"};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__0 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprEtaStructMode_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__1 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__1_value;
static const lean_string_object l_Lean_Meta_instReprEtaStructMode_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.Meta.EtaStructMode.notClasses"};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__2 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprEtaStructMode_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__2_value)}};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__3 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__3_value;
static const lean_string_object l_Lean_Meta_instReprEtaStructMode_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Meta.EtaStructMode.none"};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__4 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__4_value;
static const lean_ctor_object l_Lean_Meta_instReprEtaStructMode_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__4_value)}};
static const lean_object* l_Lean_Meta_instReprEtaStructMode_repr___closed__5 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprEtaStructMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprEtaStructMode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprEtaStructMode___closed__0 = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprEtaStructMode = (const lean_object*)&l_Lean_Meta_instReprEtaStructMode___closed__0_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "zeta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__2_value),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__4;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "beta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__6_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "eta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__7_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__8_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "etaStruct"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__9_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__10_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__11;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "iota"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__13_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__15_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "decide"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__16 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__17 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__17_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__18;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "autoUnfold"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__19_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__19_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__20 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__20_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__21;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "failIfUnchanged"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__22 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__22_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__22_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__23 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__23_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__24;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "unfoldPartialApp"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__25 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__25_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__25_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__26 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__26_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__27;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "zetaDelta"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__28 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__28_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__28_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__29 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__29_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "index"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__30 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__30_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__30_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__31 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__31_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__32;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "zetaUnused"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__33 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__33_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__33_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__34 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__34_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "zetaHave"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__35 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__35_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__35_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__36 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__36_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig_repr___redArg___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__37;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "locals"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__38 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__38_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__38_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__39 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__39_value;
static const lean_string_object l_Lean_Meta_instReprConfig_repr___redArg___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instances"};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__40 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__40_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig_repr___redArg___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__40_value)}};
static const lean_object* l_Lean_Meta_instReprConfig_repr___redArg___closed__41 = (const lean_object*)&l_Lean_Meta_instReprConfig_repr___redArg___closed__41_value;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprConfig_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprConfig___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprConfig = (const lean_object*)&l_Lean_Meta_instReprConfig___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Option_hasQuote___redArg___lam__0___closed__1_value)}};
static const lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0_value;
static const lean_string_object l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1_value;
static const lean_ctor_object l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__1_value)}};
static const lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "maxSteps"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__2_value),((lean_object*)&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "maxDischargeDepth"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "contextual"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__7_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "memoize"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__9_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "singlePass"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "arith"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "dsimp"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ground"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__18_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "implicitDefEqProofs"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__20_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "catchRuntime"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__23_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "letToHave"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__26_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "congrConsts"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__28_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "bitVecOfNat"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__31_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "warnExponents"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__33_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "suggestions"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__36_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37_value;
static const lean_string_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "maxSuggestions"};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38_value;
static const lean_ctor_object l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__38_value)}};
static const lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39 = (const lean_object*)&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39_value;
static lean_once_cell_t l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40;
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_instReprConfig__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instReprConfig__1_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_instReprConfig__1___closed__0 = (const lean_object*)&l_Lean_Meta_instReprConfig__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_instReprConfig__1 = (const lean_object*)&l_Lean_Meta_instReprConfig__1___closed__0_value;
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_isAll(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_isAll___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_Tactic_getConfigItems___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__1 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__1_value;
static const lean_string_object l_Lean_Parser_Tactic_getConfigItems___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__0 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__0_value;
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_1),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value_aux_2),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__1_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__2 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__2_value;
static const lean_string_object l_Lean_Parser_Tactic_getConfigItems___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "config"};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__3 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__3_value;
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_expandMacros___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_0),((lean_object*)&l_Lean_expandMacros___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_1),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_Tactic_getConfigItems___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value_aux_2),((lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__3_value),LEAN_SCALAR_PTR_LITERAL(230, 254, 59, 95, 54, 234, 162, 220)}};
static const lean_object* l_Lean_Parser_Tactic_getConfigItems___closed__4 = (const lean_object*)&l_Lean_Parser_Tactic_getConfigItems___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_getConfigItems(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_mkOptConfig(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_appendConfig(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMajor___boxed(lean_object* v_u_2_){
_start:
{
lean_object* v_res_3_; 
v_res_3_ = lean_version_get_major(v_u_2_);
return v_res_3_;
}
}
static lean_object* _init_l_Lean_version_major___closed__0(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = lean_box(0);
v___x_5_ = lean_version_get_major(v___x_4_);
return v___x_5_;
}
}
static lean_object* _init_l_Lean_version_major(void){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_obj_once(&l_Lean_version_major___closed__0, &l_Lean_version_major___closed__0_once, _init_l_Lean_version_major___closed__0);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getMinor___boxed(lean_object* v_u_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = lean_version_get_minor(v_u_8_);
return v_res_9_;
}
}
static lean_object* _init_l_Lean_version_minor___closed__0(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_10_ = lean_box(0);
v___x_11_ = lean_version_get_minor(v___x_10_);
return v___x_11_;
}
}
static lean_object* _init_l_Lean_version_minor(void){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_obj_once(&l_Lean_version_minor___closed__0, &l_Lean_version_minor___closed__0_once, _init_l_Lean_version_minor___closed__0);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_version_getPatch___boxed(lean_object* v_u_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = lean_version_get_patch(v_u_14_);
return v_res_15_;
}
}
static lean_object* _init_l_Lean_version_patch___closed__0(void){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_16_ = lean_box(0);
v___x_17_ = lean_version_get_patch(v___x_16_);
return v___x_17_;
}
}
static lean_object* _init_l_Lean_version_patch(void){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = lean_obj_once(&l_Lean_version_patch___closed__0, &l_Lean_version_patch___closed__0_once, _init_l_Lean_version_patch___closed__0);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_getGithash___boxed(lean_object* v_u_20_){
_start:
{
lean_object* v_res_21_; 
v_res_21_ = lean_get_githash(v_u_20_);
return v_res_21_;
}
}
static lean_object* _init_l_Lean_githash___closed__0(void){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_22_ = lean_box(0);
v___x_23_ = lean_get_githash(v___x_22_);
return v___x_23_;
}
}
static lean_object* _init_l_Lean_githash(void){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = lean_obj_once(&l_Lean_githash___closed__0, &l_Lean_githash___closed__0_once, _init_l_Lean_githash___closed__0);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_version_getIsRelease___boxed(lean_object* v_u_26_){
_start:
{
uint8_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = lean_version_get_is_release(v_u_26_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
static uint8_t _init_l_Lean_version_isRelease___closed__0(void){
_start:
{
lean_object* v___x_29_; uint8_t v___x_30_; 
v___x_29_ = lean_box(0);
v___x_30_ = lean_version_get_is_release(v___x_29_);
return v___x_30_;
}
}
static uint8_t _init_l_Lean_version_isRelease(void){
_start:
{
uint8_t v___x_31_; 
v___x_31_ = lean_uint8_once(&l_Lean_version_isRelease___closed__0, &l_Lean_version_isRelease___closed__0_once, _init_l_Lean_version_isRelease___closed__0);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_version_getSpecialDesc___boxed(lean_object* v_u_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = lean_version_get_special_desc(v_u_33_);
return v_res_34_;
}
}
static lean_object* _init_l_Lean_version_specialDesc___closed__0(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_35_ = lean_box(0);
v___x_36_ = lean_version_get_special_desc(v___x_35_);
return v___x_36_;
}
}
static lean_object* _init_l_Lean_version_specialDesc(void){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = lean_obj_once(&l_Lean_version_specialDesc___closed__0, &l_Lean_version_specialDesc___closed__0_once, _init_l_Lean_version_specialDesc___closed__0);
return v___x_37_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__0(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_38_ = l_Lean_version_major;
v___x_39_ = l_Nat_reprFast(v___x_38_);
return v___x_39_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__2(void){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_41_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_42_ = lean_obj_once(&l_Lean_versionStringCore___closed__0, &l_Lean_versionStringCore___closed__0_once, _init_l_Lean_versionStringCore___closed__0);
v___x_43_ = lean_string_append(v___x_42_, v___x_41_);
return v___x_43_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__3(void){
_start:
{
lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_44_ = l_Lean_version_minor;
v___x_45_ = l_Nat_reprFast(v___x_44_);
return v___x_45_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__4(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_46_ = lean_obj_once(&l_Lean_versionStringCore___closed__3, &l_Lean_versionStringCore___closed__3_once, _init_l_Lean_versionStringCore___closed__3);
v___x_47_ = lean_obj_once(&l_Lean_versionStringCore___closed__2, &l_Lean_versionStringCore___closed__2_once, _init_l_Lean_versionStringCore___closed__2);
v___x_48_ = lean_string_append(v___x_47_, v___x_46_);
return v___x_48_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__5(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_49_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_50_ = lean_obj_once(&l_Lean_versionStringCore___closed__4, &l_Lean_versionStringCore___closed__4_once, _init_l_Lean_versionStringCore___closed__4);
v___x_51_ = lean_string_append(v___x_50_, v___x_49_);
return v___x_51_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__6(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = l_Lean_version_patch;
v___x_53_ = l_Nat_reprFast(v___x_52_);
return v___x_53_;
}
}
static lean_object* _init_l_Lean_versionStringCore___closed__7(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_54_ = lean_obj_once(&l_Lean_versionStringCore___closed__6, &l_Lean_versionStringCore___closed__6_once, _init_l_Lean_versionStringCore___closed__6);
v___x_55_ = lean_obj_once(&l_Lean_versionStringCore___closed__5, &l_Lean_versionStringCore___closed__5_once, _init_l_Lean_versionStringCore___closed__5);
v___x_56_ = lean_string_append(v___x_55_, v___x_54_);
return v___x_56_;
}
}
static lean_object* _init_l_Lean_versionStringCore(void){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = lean_obj_once(&l_Lean_versionStringCore___closed__7, &l_Lean_versionStringCore___closed__7_once, _init_l_Lean_versionStringCore___closed__7);
return v___x_57_;
}
}
static uint8_t _init_l_Lean_versionString___closed__1(void){
_start:
{
lean_object* v___x_59_; lean_object* v___x_60_; uint8_t v___x_61_; 
v___x_59_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_60_ = l_Lean_version_specialDesc;
v___x_61_ = lean_string_dec_eq(v___x_60_, v___x_59_);
return v___x_61_;
}
}
static lean_object* _init_l_Lean_versionString___closed__3(void){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_63_ = ((lean_object*)(l_Lean_versionString___closed__2));
v___x_64_ = l_Lean_versionStringCore;
v___x_65_ = lean_string_append(v___x_64_, v___x_63_);
return v___x_65_;
}
}
static lean_object* _init_l_Lean_versionString___closed__4(void){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_66_ = l_Lean_version_specialDesc;
v___x_67_ = lean_obj_once(&l_Lean_versionString___closed__3, &l_Lean_versionString___closed__3_once, _init_l_Lean_versionString___closed__3);
v___x_68_ = lean_string_append(v___x_67_, v___x_66_);
return v___x_68_;
}
}
static lean_object* _init_l_Lean_versionString___closed__6(void){
_start:
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_70_ = ((lean_object*)(l_Lean_versionString___closed__5));
v___x_71_ = l_Lean_versionStringCore;
v___x_72_ = lean_string_append(v___x_71_, v___x_70_);
return v___x_72_;
}
}
static lean_object* _init_l_Lean_versionString___closed__7(void){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_73_ = l_Lean_githash;
v___x_74_ = lean_obj_once(&l_Lean_versionString___closed__6, &l_Lean_versionString___closed__6_once, _init_l_Lean_versionString___closed__6);
v___x_75_ = lean_string_append(v___x_74_, v___x_73_);
return v___x_75_;
}
}
static lean_object* _init_l_Lean_versionString(void){
_start:
{
uint8_t v___x_76_; 
v___x_76_ = lean_uint8_once(&l_Lean_versionString___closed__1, &l_Lean_versionString___closed__1_once, _init_l_Lean_versionString___closed__1);
if (v___x_76_ == 0)
{
lean_object* v___x_77_; 
v___x_77_ = lean_obj_once(&l_Lean_versionString___closed__4, &l_Lean_versionString___closed__4_once, _init_l_Lean_versionString___closed__4);
return v___x_77_;
}
else
{
uint8_t v___x_78_; 
v___x_78_ = l_Lean_version_isRelease;
if (v___x_78_ == 0)
{
lean_object* v___x_79_; 
v___x_79_ = lean_obj_once(&l_Lean_versionString___closed__7, &l_Lean_versionString___closed__7_once, _init_l_Lean_versionString___closed__7);
return v___x_79_;
}
else
{
lean_object* v___x_80_; 
v___x_80_ = l_Lean_versionStringCore;
return v___x_80_;
}
}
}
}
static lean_object* _init_l_Lean_toolchain___closed__1(void){
_start:
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_84_ = ((lean_object*)(l_Lean_toolchain___closed__0));
v___x_85_ = ((lean_object*)(l_Lean_origin___closed__0));
v___x_86_ = lean_string_append(v___x_85_, v___x_84_);
return v___x_86_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__2(void){
_start:
{
lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_87_ = l_Lean_version_specialDesc;
v___x_88_ = lean_obj_once(&l_Lean_toolchain___closed__1, &l_Lean_toolchain___closed__1_once, _init_l_Lean_toolchain___closed__1);
v___x_89_ = lean_string_append(v___x_88_, v___x_87_);
return v___x_89_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__4(void){
_start:
{
lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_91_ = ((lean_object*)(l_Lean_toolchain___closed__3));
v___x_92_ = ((lean_object*)(l_Lean_origin___closed__0));
v___x_93_ = lean_string_append(v___x_92_, v___x_91_);
return v___x_93_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__5(void){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_94_ = l_Lean_versionStringCore;
v___x_95_ = lean_obj_once(&l_Lean_toolchain___closed__4, &l_Lean_toolchain___closed__4_once, _init_l_Lean_toolchain___closed__4);
v___x_96_ = lean_string_append(v___x_95_, v___x_94_);
return v___x_96_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__6(void){
_start:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_97_ = ((lean_object*)(l_Lean_versionString___closed__2));
v___x_98_ = lean_obj_once(&l_Lean_toolchain___closed__5, &l_Lean_toolchain___closed__5_once, _init_l_Lean_toolchain___closed__5);
v___x_99_ = lean_string_append(v___x_98_, v___x_97_);
return v___x_99_;
}
}
static lean_object* _init_l_Lean_toolchain___closed__7(void){
_start:
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_100_ = l_Lean_version_specialDesc;
v___x_101_ = lean_obj_once(&l_Lean_toolchain___closed__6, &l_Lean_toolchain___closed__6_once, _init_l_Lean_toolchain___closed__6);
v___x_102_ = lean_string_append(v___x_101_, v___x_100_);
return v___x_102_;
}
}
static lean_object* _init_l_Lean_toolchain(void){
_start:
{
lean_object* v___x_103_; uint8_t v___x_104_; 
v___x_103_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_104_ = lean_uint8_once(&l_Lean_versionString___closed__1, &l_Lean_versionString___closed__1_once, _init_l_Lean_versionString___closed__1);
if (v___x_104_ == 0)
{
uint8_t v___x_105_; 
v___x_105_ = l_Lean_version_isRelease;
if (v___x_105_ == 0)
{
lean_object* v___x_106_; 
v___x_106_ = lean_obj_once(&l_Lean_toolchain___closed__2, &l_Lean_toolchain___closed__2_once, _init_l_Lean_toolchain___closed__2);
return v___x_106_;
}
else
{
lean_object* v___x_107_; 
v___x_107_ = lean_obj_once(&l_Lean_toolchain___closed__7, &l_Lean_toolchain___closed__7_once, _init_l_Lean_toolchain___closed__7);
return v___x_107_;
}
}
else
{
uint8_t v___x_108_; 
v___x_108_ = l_Lean_version_isRelease;
if (v___x_108_ == 0)
{
return v___x_103_;
}
else
{
lean_object* v___x_109_; 
v___x_109_ = lean_obj_once(&l_Lean_toolchain___closed__5, &l_Lean_toolchain___closed__5_once, _init_l_Lean_toolchain___closed__5);
return v___x_109_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_isStage0___boxed(lean_object* v_u_111_){
_start:
{
uint8_t v_res_112_; lean_object* v_r_113_; 
v_res_112_ = lean_internal_is_stage0(v_u_111_);
v_r_113_ = lean_box(v_res_112_);
return v_r_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_hasLLVMBackend___boxed(lean_object* v_u_115_){
_start:
{
uint8_t v_res_116_; lean_object* v_r_117_; 
v_res_116_ = lean_internal_has_llvm_backend(v_u_115_);
v_r_117_ = lean_box(v_res_116_);
return v_r_117_;
}
}
LEAN_EXPORT uint8_t l_Lean_isGreek(uint32_t v_c_118_){
_start:
{
uint32_t v___x_119_; uint8_t v___x_120_; 
v___x_119_ = 913;
v___x_120_ = lean_uint32_dec_le(v___x_119_, v_c_118_);
if (v___x_120_ == 0)
{
return v___x_120_;
}
else
{
uint32_t v___x_121_; uint8_t v___x_122_; 
v___x_121_ = 989;
v___x_122_ = lean_uint32_dec_le(v_c_118_, v___x_121_);
return v___x_122_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isGreek___boxed(lean_object* v_c_123_){
_start:
{
uint32_t v_c_boxed_124_; uint8_t v_res_125_; lean_object* v_r_126_; 
v_c_boxed_124_ = lean_unbox_uint32(v_c_123_);
lean_dec(v_c_123_);
v_res_125_ = l_Lean_isGreek(v_c_boxed_124_);
v_r_126_ = lean_box(v_res_125_);
return v_r_126_;
}
}
LEAN_EXPORT uint8_t l_Lean_isLetterLike(uint32_t v_c_127_){
_start:
{
uint32_t v___x_171_; uint8_t v___x_172_; 
v___x_171_ = 945;
v___x_172_ = lean_uint32_dec_le(v___x_171_, v_c_127_);
if (v___x_172_ == 0)
{
goto v___jp_162_;
}
else
{
uint32_t v___x_173_; uint8_t v___x_174_; 
v___x_173_ = 969;
v___x_174_ = lean_uint32_dec_le(v_c_127_, v___x_173_);
if (v___x_174_ == 0)
{
goto v___jp_162_;
}
else
{
uint32_t v___x_175_; uint8_t v___x_176_; 
v___x_175_ = 955;
v___x_176_ = lean_uint32_dec_eq(v_c_127_, v___x_175_);
if (v___x_176_ == 0)
{
return v___x_174_;
}
else
{
goto v___jp_162_;
}
}
}
v___jp_128_:
{
uint32_t v___x_129_; uint8_t v___x_130_; 
v___x_129_ = 256;
v___x_130_ = lean_uint32_dec_le(v___x_129_, v_c_127_);
if (v___x_130_ == 0)
{
return v___x_130_;
}
else
{
uint32_t v___x_131_; uint8_t v___x_132_; 
v___x_131_ = 383;
v___x_132_ = lean_uint32_dec_le(v_c_127_, v___x_131_);
return v___x_132_;
}
}
v___jp_133_:
{
uint32_t v___x_134_; uint8_t v___x_135_; 
v___x_134_ = 192;
v___x_135_ = lean_uint32_dec_le(v___x_134_, v_c_127_);
if (v___x_135_ == 0)
{
goto v___jp_128_;
}
else
{
uint32_t v___x_136_; uint8_t v___x_137_; 
v___x_136_ = 255;
v___x_137_ = lean_uint32_dec_le(v_c_127_, v___x_136_);
if (v___x_137_ == 0)
{
goto v___jp_128_;
}
else
{
uint32_t v___x_138_; uint8_t v___x_139_; 
v___x_138_ = 215;
v___x_139_ = lean_uint32_dec_eq(v_c_127_, v___x_138_);
if (v___x_139_ == 0)
{
uint32_t v___x_140_; uint8_t v___x_141_; 
v___x_140_ = 247;
v___x_141_ = lean_uint32_dec_eq(v_c_127_, v___x_140_);
if (v___x_141_ == 0)
{
return v___x_137_;
}
else
{
goto v___jp_128_;
}
}
else
{
goto v___jp_128_;
}
}
}
}
v___jp_142_:
{
uint32_t v___x_143_; uint8_t v___x_144_; 
v___x_143_ = 119964;
v___x_144_ = lean_uint32_dec_le(v___x_143_, v_c_127_);
if (v___x_144_ == 0)
{
goto v___jp_133_;
}
else
{
uint32_t v___x_145_; uint8_t v___x_146_; 
v___x_145_ = 120223;
v___x_146_ = lean_uint32_dec_le(v_c_127_, v___x_145_);
if (v___x_146_ == 0)
{
goto v___jp_133_;
}
else
{
return v___x_146_;
}
}
}
v___jp_147_:
{
uint32_t v___x_148_; uint8_t v___x_149_; 
v___x_148_ = 8448;
v___x_149_ = lean_uint32_dec_le(v___x_148_, v_c_127_);
if (v___x_149_ == 0)
{
goto v___jp_142_;
}
else
{
uint32_t v___x_150_; uint8_t v___x_151_; 
v___x_150_ = 8527;
v___x_151_ = lean_uint32_dec_le(v_c_127_, v___x_150_);
if (v___x_151_ == 0)
{
goto v___jp_142_;
}
else
{
return v___x_151_;
}
}
}
v___jp_152_:
{
uint32_t v___x_153_; uint8_t v___x_154_; 
v___x_153_ = 7936;
v___x_154_ = lean_uint32_dec_le(v___x_153_, v_c_127_);
if (v___x_154_ == 0)
{
goto v___jp_147_;
}
else
{
uint32_t v___x_155_; uint8_t v___x_156_; 
v___x_155_ = 8190;
v___x_156_ = lean_uint32_dec_le(v_c_127_, v___x_155_);
if (v___x_156_ == 0)
{
goto v___jp_147_;
}
else
{
return v___x_156_;
}
}
}
v___jp_157_:
{
uint32_t v___x_158_; uint8_t v___x_159_; 
v___x_158_ = 970;
v___x_159_ = lean_uint32_dec_le(v___x_158_, v_c_127_);
if (v___x_159_ == 0)
{
goto v___jp_152_;
}
else
{
uint32_t v___x_160_; uint8_t v___x_161_; 
v___x_160_ = 1019;
v___x_161_ = lean_uint32_dec_le(v_c_127_, v___x_160_);
if (v___x_161_ == 0)
{
goto v___jp_152_;
}
else
{
return v___x_161_;
}
}
}
v___jp_162_:
{
uint32_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = 913;
v___x_164_ = lean_uint32_dec_le(v___x_163_, v_c_127_);
if (v___x_164_ == 0)
{
goto v___jp_157_;
}
else
{
uint32_t v___x_165_; uint8_t v___x_166_; 
v___x_165_ = 937;
v___x_166_ = lean_uint32_dec_le(v_c_127_, v___x_165_);
if (v___x_166_ == 0)
{
goto v___jp_157_;
}
else
{
uint32_t v___x_167_; uint8_t v___x_168_; 
v___x_167_ = 928;
v___x_168_ = lean_uint32_dec_eq(v_c_127_, v___x_167_);
if (v___x_168_ == 0)
{
uint32_t v___x_169_; uint8_t v___x_170_; 
v___x_169_ = 931;
v___x_170_ = lean_uint32_dec_eq(v_c_127_, v___x_169_);
if (v___x_170_ == 0)
{
return v___x_166_;
}
else
{
goto v___jp_157_;
}
}
else
{
goto v___jp_157_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isLetterLike___boxed(lean_object* v_c_177_){
_start:
{
uint32_t v_c_boxed_178_; uint8_t v_res_179_; lean_object* v_r_180_; 
v_c_boxed_178_ = lean_unbox_uint32(v_c_177_);
lean_dec(v_c_177_);
v_res_179_ = l_Lean_isLetterLike(v_c_boxed_178_);
v_r_180_ = lean_box(v_res_179_);
return v_r_180_;
}
}
LEAN_EXPORT uint8_t l_Lean_isNumericSubscript(uint32_t v_c_181_){
_start:
{
uint32_t v___x_182_; uint8_t v___x_183_; 
v___x_182_ = 8320;
v___x_183_ = lean_uint32_dec_le(v___x_182_, v_c_181_);
if (v___x_183_ == 0)
{
return v___x_183_;
}
else
{
uint32_t v___x_184_; uint8_t v___x_185_; 
v___x_184_ = 8329;
v___x_185_ = lean_uint32_dec_le(v_c_181_, v___x_184_);
return v___x_185_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isNumericSubscript___boxed(lean_object* v_c_186_){
_start:
{
uint32_t v_c_boxed_187_; uint8_t v_res_188_; lean_object* v_r_189_; 
v_c_boxed_187_ = lean_unbox_uint32(v_c_186_);
lean_dec(v_c_186_);
v_res_188_ = l_Lean_isNumericSubscript(v_c_boxed_187_);
v_r_189_ = lean_box(v_res_188_);
return v_r_189_;
}
}
LEAN_EXPORT uint8_t l_Lean_isSubScriptAlnum(uint32_t v_c_190_){
_start:
{
uint32_t v___x_204_; uint8_t v___x_205_; 
v___x_204_ = 8320;
v___x_205_ = lean_uint32_dec_le(v___x_204_, v_c_190_);
if (v___x_205_ == 0)
{
goto v___jp_199_;
}
else
{
uint32_t v___x_206_; uint8_t v___x_207_; 
v___x_206_ = 8329;
v___x_207_ = lean_uint32_dec_le(v_c_190_, v___x_206_);
if (v___x_207_ == 0)
{
goto v___jp_199_;
}
else
{
return v___x_207_;
}
}
v___jp_191_:
{
uint32_t v___x_192_; uint8_t v___x_193_; 
v___x_192_ = 11388;
v___x_193_ = lean_uint32_dec_eq(v_c_190_, v___x_192_);
return v___x_193_;
}
v___jp_194_:
{
uint32_t v___x_195_; uint8_t v___x_196_; 
v___x_195_ = 7522;
v___x_196_ = lean_uint32_dec_le(v___x_195_, v_c_190_);
if (v___x_196_ == 0)
{
goto v___jp_191_;
}
else
{
uint32_t v___x_197_; uint8_t v___x_198_; 
v___x_197_ = 7530;
v___x_198_ = lean_uint32_dec_le(v_c_190_, v___x_197_);
if (v___x_198_ == 0)
{
goto v___jp_191_;
}
else
{
return v___x_198_;
}
}
}
v___jp_199_:
{
uint32_t v___x_200_; uint8_t v___x_201_; 
v___x_200_ = 8336;
v___x_201_ = lean_uint32_dec_le(v___x_200_, v_c_190_);
if (v___x_201_ == 0)
{
goto v___jp_194_;
}
else
{
uint32_t v___x_202_; uint8_t v___x_203_; 
v___x_202_ = 8348;
v___x_203_ = lean_uint32_dec_le(v_c_190_, v___x_202_);
if (v___x_203_ == 0)
{
goto v___jp_194_;
}
else
{
return v___x_203_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isSubScriptAlnum___boxed(lean_object* v_c_208_){
_start:
{
uint32_t v_c_boxed_209_; uint8_t v_res_210_; lean_object* v_r_211_; 
v_c_boxed_209_ = lean_unbox_uint32(v_c_208_);
lean_dec(v_c_208_);
v_res_210_ = l_Lean_isSubScriptAlnum(v_c_boxed_209_);
v_r_211_ = lean_box(v_res_210_);
return v_r_211_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdFirst(uint32_t v_c_212_){
_start:
{
uint32_t v___x_222_; uint8_t v___x_223_; 
v___x_222_ = 65;
v___x_223_ = lean_uint32_dec_le(v___x_222_, v_c_212_);
if (v___x_223_ == 0)
{
goto v___jp_217_;
}
else
{
uint32_t v___x_224_; uint8_t v___x_225_; 
v___x_224_ = 90;
v___x_225_ = lean_uint32_dec_le(v_c_212_, v___x_224_);
if (v___x_225_ == 0)
{
goto v___jp_217_;
}
else
{
return v___x_225_;
}
}
v___jp_213_:
{
uint32_t v___x_214_; uint8_t v___x_215_; 
v___x_214_ = 95;
v___x_215_ = lean_uint32_dec_eq(v_c_212_, v___x_214_);
if (v___x_215_ == 0)
{
uint8_t v___x_216_; 
v___x_216_ = l_Lean_isLetterLike(v_c_212_);
return v___x_216_;
}
else
{
return v___x_215_;
}
}
v___jp_217_:
{
uint32_t v___x_218_; uint8_t v___x_219_; 
v___x_218_ = 97;
v___x_219_ = lean_uint32_dec_le(v___x_218_, v_c_212_);
if (v___x_219_ == 0)
{
goto v___jp_213_;
}
else
{
uint32_t v___x_220_; uint8_t v___x_221_; 
v___x_220_ = 122;
v___x_221_ = lean_uint32_dec_le(v_c_212_, v___x_220_);
if (v___x_221_ == 0)
{
goto v___jp_213_;
}
else
{
return v___x_221_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdFirst___boxed(lean_object* v_c_226_){
_start:
{
uint32_t v_c_boxed_227_; uint8_t v_res_228_; lean_object* v_r_229_; 
v_c_boxed_227_ = lean_unbox_uint32(v_c_226_);
lean_dec(v_c_226_);
v_res_228_ = l_Lean_isIdFirst(v_c_boxed_227_);
v_r_229_ = lean_box(v_res_228_);
return v_r_229_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphaAscii(uint8_t v_c_230_){
_start:
{
uint8_t v___x_236_; uint8_t v___x_237_; 
v___x_236_ = 97;
v___x_237_ = lean_uint8_dec_le(v___x_236_, v_c_230_);
if (v___x_237_ == 0)
{
goto v___jp_231_;
}
else
{
uint8_t v___x_238_; uint8_t v___x_239_; 
v___x_238_ = 122;
v___x_239_ = lean_uint8_dec_le(v_c_230_, v___x_238_);
if (v___x_239_ == 0)
{
goto v___jp_231_;
}
else
{
return v___x_239_;
}
}
v___jp_231_:
{
uint8_t v___x_232_; uint8_t v___x_233_; 
v___x_232_ = 65;
v___x_233_ = lean_uint8_dec_le(v___x_232_, v_c_230_);
if (v___x_233_ == 0)
{
return v___x_233_;
}
else
{
uint8_t v___x_234_; uint8_t v___x_235_; 
v___x_234_ = 90;
v___x_235_ = lean_uint8_dec_le(v_c_230_, v___x_234_);
return v___x_235_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphaAscii___boxed(lean_object* v_c_240_){
_start:
{
uint8_t v_c_boxed_241_; uint8_t v_res_242_; lean_object* v_r_243_; 
v_c_boxed_241_ = lean_unbox(v_c_240_);
v_res_242_ = l___private_Init_Meta_Defs_0__Lean_isAlphaAscii(v_c_boxed_241_);
v_r_243_ = lean_box(v_res_242_);
return v_r_243_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdFirstAscii(uint8_t v_c_244_){
_start:
{
uint8_t v___x_253_; uint8_t v___x_254_; 
v___x_253_ = 97;
v___x_254_ = lean_uint8_dec_le(v___x_253_, v_c_244_);
if (v___x_254_ == 0)
{
goto v___jp_248_;
}
else
{
uint8_t v___x_255_; uint8_t v___x_256_; 
v___x_255_ = 122;
v___x_256_ = lean_uint8_dec_le(v_c_244_, v___x_255_);
if (v___x_256_ == 0)
{
goto v___jp_248_;
}
else
{
return v___x_256_;
}
}
v___jp_245_:
{
uint8_t v___x_246_; uint8_t v___x_247_; 
v___x_246_ = 95;
v___x_247_ = lean_uint8_dec_eq(v_c_244_, v___x_246_);
return v___x_247_;
}
v___jp_248_:
{
uint8_t v___x_249_; uint8_t v___x_250_; 
v___x_249_ = 65;
v___x_250_ = lean_uint8_dec_le(v___x_249_, v_c_244_);
if (v___x_250_ == 0)
{
goto v___jp_245_;
}
else
{
uint8_t v___x_251_; uint8_t v___x_252_; 
v___x_251_ = 90;
v___x_252_ = lean_uint8_dec_le(v_c_244_, v___x_251_);
if (v___x_252_ == 0)
{
goto v___jp_245_;
}
else
{
return v___x_252_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdFirstAscii___boxed(lean_object* v_c_257_){
_start:
{
uint8_t v_c_boxed_258_; uint8_t v_res_259_; lean_object* v_r_260_; 
v_c_boxed_258_ = lean_unbox(v_c_257_);
v_res_259_ = l_Lean_isIdFirstAscii(v_c_boxed_258_);
v_r_260_ = lean_box(v_res_259_);
return v_r_260_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii(uint8_t v_c_261_){
_start:
{
uint8_t v___x_272_; uint8_t v___x_273_; 
v___x_272_ = 97;
v___x_273_ = lean_uint8_dec_le(v___x_272_, v_c_261_);
if (v___x_273_ == 0)
{
goto v___jp_267_;
}
else
{
uint8_t v___x_274_; uint8_t v___x_275_; 
v___x_274_ = 122;
v___x_275_ = lean_uint8_dec_le(v_c_261_, v___x_274_);
if (v___x_275_ == 0)
{
goto v___jp_267_;
}
else
{
return v___x_275_;
}
}
v___jp_262_:
{
uint8_t v___x_263_; uint8_t v___x_264_; 
v___x_263_ = 48;
v___x_264_ = lean_uint8_dec_le(v___x_263_, v_c_261_);
if (v___x_264_ == 0)
{
return v___x_264_;
}
else
{
uint8_t v___x_265_; uint8_t v___x_266_; 
v___x_265_ = 57;
v___x_266_ = lean_uint8_dec_le(v_c_261_, v___x_265_);
return v___x_266_;
}
}
v___jp_267_:
{
uint8_t v___x_268_; uint8_t v___x_269_; 
v___x_268_ = 65;
v___x_269_ = lean_uint8_dec_le(v___x_268_, v_c_261_);
if (v___x_269_ == 0)
{
goto v___jp_262_;
}
else
{
uint8_t v___x_270_; uint8_t v___x_271_; 
v___x_270_ = 90;
v___x_271_ = lean_uint8_dec_le(v_c_261_, v___x_270_);
if (v___x_271_ == 0)
{
goto v___jp_262_;
}
else
{
return v___x_271_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii___boxed(lean_object* v_c_276_){
_start:
{
uint8_t v_c_boxed_277_; uint8_t v_res_278_; lean_object* v_r_279_; 
v_c_boxed_277_ = lean_unbox(v_c_276_);
v_res_278_ = l___private_Init_Meta_Defs_0__Lean_isAlphanumAscii(v_c_boxed_277_);
v_r_279_ = lean_box(v_res_278_);
return v_r_279_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdRest(uint32_t v_c_280_){
_start:
{
uint32_t v___x_302_; uint8_t v___x_303_; 
v___x_302_ = 65;
v___x_303_ = lean_uint32_dec_le(v___x_302_, v_c_280_);
if (v___x_303_ == 0)
{
goto v___jp_297_;
}
else
{
uint32_t v___x_304_; uint8_t v___x_305_; 
v___x_304_ = 90;
v___x_305_ = lean_uint32_dec_le(v_c_280_, v___x_304_);
if (v___x_305_ == 0)
{
goto v___jp_297_;
}
else
{
return v___x_305_;
}
}
v___jp_281_:
{
uint32_t v___x_282_; uint8_t v___x_283_; 
v___x_282_ = 95;
v___x_283_ = lean_uint32_dec_eq(v_c_280_, v___x_282_);
if (v___x_283_ == 0)
{
uint32_t v___x_284_; uint8_t v___x_285_; 
v___x_284_ = 39;
v___x_285_ = lean_uint32_dec_eq(v_c_280_, v___x_284_);
if (v___x_285_ == 0)
{
uint32_t v___x_286_; uint8_t v___x_287_; 
v___x_286_ = 33;
v___x_287_ = lean_uint32_dec_eq(v_c_280_, v___x_286_);
if (v___x_287_ == 0)
{
uint32_t v___x_288_; uint8_t v___x_289_; 
v___x_288_ = 63;
v___x_289_ = lean_uint32_dec_eq(v_c_280_, v___x_288_);
if (v___x_289_ == 0)
{
uint8_t v___x_290_; 
v___x_290_ = l_Lean_isLetterLike(v_c_280_);
if (v___x_290_ == 0)
{
uint8_t v___x_291_; 
v___x_291_ = l_Lean_isSubScriptAlnum(v_c_280_);
return v___x_291_;
}
else
{
return v___x_290_;
}
}
else
{
return v___x_289_;
}
}
else
{
return v___x_287_;
}
}
else
{
return v___x_285_;
}
}
else
{
return v___x_283_;
}
}
v___jp_292_:
{
uint32_t v___x_293_; uint8_t v___x_294_; 
v___x_293_ = 48;
v___x_294_ = lean_uint32_dec_le(v___x_293_, v_c_280_);
if (v___x_294_ == 0)
{
goto v___jp_281_;
}
else
{
uint32_t v___x_295_; uint8_t v___x_296_; 
v___x_295_ = 57;
v___x_296_ = lean_uint32_dec_le(v_c_280_, v___x_295_);
if (v___x_296_ == 0)
{
goto v___jp_281_;
}
else
{
return v___x_296_;
}
}
}
v___jp_297_:
{
uint32_t v___x_298_; uint8_t v___x_299_; 
v___x_298_ = 97;
v___x_299_ = lean_uint32_dec_le(v___x_298_, v_c_280_);
if (v___x_299_ == 0)
{
goto v___jp_292_;
}
else
{
uint32_t v___x_300_; uint8_t v___x_301_; 
v___x_300_ = 122;
v___x_301_ = lean_uint32_dec_le(v_c_280_, v___x_300_);
if (v___x_301_ == 0)
{
goto v___jp_292_;
}
else
{
return v___x_301_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdRest___boxed(lean_object* v_c_306_){
_start:
{
uint32_t v_c_boxed_307_; uint8_t v_res_308_; lean_object* v_r_309_; 
v_c_boxed_307_ = lean_unbox_uint32(v_c_306_);
lean_dec(v_c_306_);
v_res_308_ = l_Lean_isIdRest(v_c_boxed_307_);
v_r_309_ = lean_box(v_res_308_);
return v_r_309_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdRestAscii(uint8_t v_c_310_){
_start:
{
uint8_t v___x_330_; uint8_t v___x_331_; 
v___x_330_ = 97;
v___x_331_ = lean_uint8_dec_le(v___x_330_, v_c_310_);
if (v___x_331_ == 0)
{
goto v___jp_325_;
}
else
{
uint8_t v___x_332_; uint8_t v___x_333_; 
v___x_332_ = 122;
v___x_333_ = lean_uint8_dec_le(v_c_310_, v___x_332_);
if (v___x_333_ == 0)
{
goto v___jp_325_;
}
else
{
return v___x_333_;
}
}
v___jp_311_:
{
uint8_t v___x_312_; uint8_t v___x_313_; 
v___x_312_ = 95;
v___x_313_ = lean_uint8_dec_eq(v_c_310_, v___x_312_);
if (v___x_313_ == 0)
{
uint8_t v___x_314_; uint8_t v___x_315_; 
v___x_314_ = 39;
v___x_315_ = lean_uint8_dec_eq(v_c_310_, v___x_314_);
if (v___x_315_ == 0)
{
uint8_t v___x_316_; uint8_t v___x_317_; 
v___x_316_ = 33;
v___x_317_ = lean_uint8_dec_eq(v_c_310_, v___x_316_);
if (v___x_317_ == 0)
{
uint8_t v___x_318_; uint8_t v___x_319_; 
v___x_318_ = 63;
v___x_319_ = lean_uint8_dec_eq(v_c_310_, v___x_318_);
return v___x_319_;
}
else
{
return v___x_317_;
}
}
else
{
return v___x_315_;
}
}
else
{
return v___x_313_;
}
}
v___jp_320_:
{
uint8_t v___x_321_; uint8_t v___x_322_; 
v___x_321_ = 48;
v___x_322_ = lean_uint8_dec_le(v___x_321_, v_c_310_);
if (v___x_322_ == 0)
{
goto v___jp_311_;
}
else
{
uint8_t v___x_323_; uint8_t v___x_324_; 
v___x_323_ = 57;
v___x_324_ = lean_uint8_dec_le(v_c_310_, v___x_323_);
if (v___x_324_ == 0)
{
goto v___jp_311_;
}
else
{
return v___x_324_;
}
}
}
v___jp_325_:
{
uint8_t v___x_326_; uint8_t v___x_327_; 
v___x_326_ = 65;
v___x_327_ = lean_uint8_dec_le(v___x_326_, v_c_310_);
if (v___x_327_ == 0)
{
goto v___jp_320_;
}
else
{
uint8_t v___x_328_; uint8_t v___x_329_; 
v___x_328_ = 90;
v___x_329_ = lean_uint8_dec_le(v_c_310_, v___x_328_);
if (v___x_329_ == 0)
{
goto v___jp_320_;
}
else
{
return v___x_329_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isIdRestAscii___boxed(lean_object* v_c_334_){
_start:
{
uint8_t v_c_boxed_335_; uint8_t v_res_336_; lean_object* v_r_337_; 
v_c_boxed_335_ = lean_unbox(v_c_334_);
v_res_336_ = l_Lean_isIdRestAscii(v_c_boxed_335_);
v_r_337_ = lean_box(v_res_336_);
return v_r_337_;
}
}
static uint32_t _init_l_Lean_idBeginEscape(void){
_start:
{
uint32_t v___x_338_; 
v___x_338_ = 171;
return v___x_338_;
}
}
static uint32_t _init_l_Lean_idEndEscape(void){
_start:
{
uint32_t v___x_339_; 
v___x_339_ = 187;
return v___x_339_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdBeginEscape(uint32_t v_c_340_){
_start:
{
uint32_t v___x_341_; uint8_t v___x_342_; 
v___x_341_ = 171;
v___x_342_ = lean_uint32_dec_eq(v_c_340_, v___x_341_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l_Lean_isIdBeginEscape___boxed(lean_object* v_c_343_){
_start:
{
uint32_t v_c_boxed_344_; uint8_t v_res_345_; lean_object* v_r_346_; 
v_c_boxed_344_ = lean_unbox_uint32(v_c_343_);
lean_dec(v_c_343_);
v_res_345_ = l_Lean_isIdBeginEscape(v_c_boxed_344_);
v_r_346_ = lean_box(v_res_345_);
return v_r_346_;
}
}
LEAN_EXPORT uint8_t l_Lean_isIdEndEscape(uint32_t v_c_347_){
_start:
{
uint32_t v___x_348_; uint8_t v___x_349_; 
v___x_348_ = 187;
v___x_349_ = lean_uint32_dec_eq(v_c_347_, v___x_348_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l_Lean_isIdEndEscape___boxed(lean_object* v_c_350_){
_start:
{
uint32_t v_c_boxed_351_; uint8_t v_res_352_; lean_object* v_r_353_; 
v_c_boxed_351_ = lean_unbox_uint32(v_c_350_);
lean_dec(v_c_350_);
v_res_352_ = l_Lean_isIdEndEscape(v_c_boxed_351_);
v_r_353_ = lean_box(v_res_352_);
return v_r_353_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_getRoot(lean_object* v_x_354_){
_start:
{
if (lean_obj_tag(v_x_354_) == 0)
{
return v_x_354_;
}
else
{
lean_object* v_pre_355_; 
v_pre_355_ = lean_ctor_get(v_x_354_, 0);
if (lean_obj_tag(v_pre_355_) == 0)
{
lean_inc(v_x_354_);
return v_x_354_;
}
else
{
v_x_354_ = v_pre_355_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_getRoot___boxed(lean_object* v_x_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_Lean_Name_getRoot(v_x_357_);
lean_dec(v_x_357_);
return v_res_358_;
}
}
LEAN_EXPORT uint8_t l_Lean_Name_isInaccessibleUserName(lean_object* v_x_360_){
_start:
{
switch(lean_obj_tag(v_x_360_))
{
case 1:
{
lean_object* v_str_361_; uint32_t v___x_362_; uint8_t v___x_363_; 
v_str_361_ = lean_ctor_get(v_x_360_, 1);
lean_inc_ref_n(v_str_361_, 2);
lean_dec_ref_known(v_x_360_, 2);
v___x_362_ = 10013;
v___x_363_ = lean_string_contains(v_str_361_, v___x_362_);
if (v___x_363_ == 0)
{
lean_object* v___x_364_; uint8_t v___x_365_; 
v___x_364_ = ((lean_object*)(l_Lean_Name_isInaccessibleUserName___closed__0));
v___x_365_ = lean_string_dec_eq(v_str_361_, v___x_364_);
lean_dec_ref(v_str_361_);
return v___x_365_;
}
else
{
lean_dec_ref(v_str_361_);
return v___x_363_;
}
}
case 2:
{
lean_object* v_pre_366_; 
v_pre_366_ = lean_ctor_get(v_x_360_, 0);
lean_inc(v_pre_366_);
lean_dec_ref_known(v_x_360_, 2);
v_x_360_ = v_pre_366_;
goto _start;
}
default: 
{
uint8_t v___x_368_; 
lean_dec(v_x_360_);
v___x_368_ = 0;
return v___x_368_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_isInaccessibleUserName___boxed(lean_object* v_x_369_){
_start:
{
uint8_t v_res_370_; lean_object* v_r_371_; 
v_res_370_ = l_Lean_Name_isInaccessibleUserName(v_x_369_);
v_r_371_ = lean_box(v_res_370_);
return v_r_371_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(lean_object* v_s_372_, lean_object* v_i_373_){
_start:
{
lean_object* v___x_374_; uint8_t v___x_375_; 
v___x_374_ = lean_string_utf8_byte_size(v_s_372_);
v___x_375_ = lean_nat_dec_lt(v_i_373_, v___x_374_);
if (v___x_375_ == 0)
{
uint8_t v___x_376_; 
lean_dec(v_i_373_);
v___x_376_ = 1;
return v___x_376_;
}
else
{
uint8_t v_c_381_; uint8_t v___x_401_; uint8_t v___x_402_; 
lean_inc(v_i_373_);
v_c_381_ = lean_string_get_byte_fast(v_s_372_, v_i_373_);
v___x_401_ = 97;
v___x_402_ = lean_uint8_dec_le(v___x_401_, v_c_381_);
if (v___x_402_ == 0)
{
goto v___jp_396_;
}
else
{
uint8_t v___x_403_; uint8_t v___x_404_; 
v___x_403_ = 122;
v___x_404_ = lean_uint8_dec_le(v_c_381_, v___x_403_);
if (v___x_404_ == 0)
{
goto v___jp_396_;
}
else
{
goto v___jp_377_;
}
}
v___jp_377_:
{
lean_object* v___x_378_; lean_object* v___x_379_; 
v___x_378_ = lean_unsigned_to_nat(1u);
v___x_379_ = lean_nat_add(v_i_373_, v___x_378_);
lean_dec(v_i_373_);
v_i_373_ = v___x_379_;
goto _start;
}
v___jp_382_:
{
uint8_t v___x_383_; uint8_t v___x_384_; 
v___x_383_ = 95;
v___x_384_ = lean_uint8_dec_eq(v_c_381_, v___x_383_);
if (v___x_384_ == 0)
{
uint8_t v___x_385_; uint8_t v___x_386_; 
v___x_385_ = 39;
v___x_386_ = lean_uint8_dec_eq(v_c_381_, v___x_385_);
if (v___x_386_ == 0)
{
uint8_t v___x_387_; uint8_t v___x_388_; 
v___x_387_ = 33;
v___x_388_ = lean_uint8_dec_eq(v_c_381_, v___x_387_);
if (v___x_388_ == 0)
{
uint8_t v___x_389_; uint8_t v___x_390_; 
v___x_389_ = 63;
v___x_390_ = lean_uint8_dec_eq(v_c_381_, v___x_389_);
if (v___x_390_ == 0)
{
lean_dec(v_i_373_);
return v___x_390_;
}
else
{
goto v___jp_377_;
}
}
else
{
goto v___jp_377_;
}
}
else
{
goto v___jp_377_;
}
}
else
{
goto v___jp_377_;
}
}
v___jp_391_:
{
uint8_t v___x_392_; uint8_t v___x_393_; 
v___x_392_ = 48;
v___x_393_ = lean_uint8_dec_le(v___x_392_, v_c_381_);
if (v___x_393_ == 0)
{
goto v___jp_382_;
}
else
{
uint8_t v___x_394_; uint8_t v___x_395_; 
v___x_394_ = 57;
v___x_395_ = lean_uint8_dec_le(v_c_381_, v___x_394_);
if (v___x_395_ == 0)
{
goto v___jp_382_;
}
else
{
goto v___jp_377_;
}
}
}
v___jp_396_:
{
uint8_t v___x_397_; uint8_t v___x_398_; 
v___x_397_ = 65;
v___x_398_ = lean_uint8_dec_le(v___x_397_, v_c_381_);
if (v___x_398_ == 0)
{
goto v___jp_391_;
}
else
{
uint8_t v___x_399_; uint8_t v___x_400_; 
v___x_399_ = 90;
v___x_400_ = lean_uint8_dec_le(v_c_381_, v___x_399_);
if (v___x_400_ == 0)
{
goto v___jp_391_;
}
else
{
goto v___jp_377_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest___boxed(lean_object* v_s_405_, lean_object* v_i_406_){
_start:
{
uint8_t v_res_407_; lean_object* v_r_408_; 
v_res_407_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_405_, v_i_406_);
lean_dec_ref(v_s_405_);
v_r_408_ = lean_box(v_res_407_);
return v_r_408_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg(lean_object* v_s_409_){
_start:
{
lean_object* v___x_413_; uint8_t v_c_414_; uint8_t v___x_423_; uint8_t v___x_424_; 
v___x_413_ = lean_unsigned_to_nat(0u);
v_c_414_ = lean_string_get_byte_fast(v_s_409_, v___x_413_);
v___x_423_ = 97;
v___x_424_ = lean_uint8_dec_le(v___x_423_, v_c_414_);
if (v___x_424_ == 0)
{
goto v___jp_418_;
}
else
{
uint8_t v___x_425_; uint8_t v___x_426_; 
v___x_425_ = 122;
v___x_426_ = lean_uint8_dec_le(v_c_414_, v___x_425_);
if (v___x_426_ == 0)
{
goto v___jp_418_;
}
else
{
goto v___jp_410_;
}
}
v___jp_410_:
{
lean_object* v___x_411_; uint8_t v___x_412_; 
v___x_411_ = lean_unsigned_to_nat(1u);
v___x_412_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_409_, v___x_411_);
return v___x_412_;
}
v___jp_415_:
{
uint8_t v___x_416_; uint8_t v___x_417_; 
v___x_416_ = 95;
v___x_417_ = lean_uint8_dec_eq(v_c_414_, v___x_416_);
if (v___x_417_ == 0)
{
return v___x_417_;
}
else
{
goto v___jp_410_;
}
}
v___jp_418_:
{
uint8_t v___x_419_; uint8_t v___x_420_; 
v___x_419_ = 65;
v___x_420_ = lean_uint8_dec_le(v___x_419_, v_c_414_);
if (v___x_420_ == 0)
{
goto v___jp_415_;
}
else
{
uint8_t v___x_421_; uint8_t v___x_422_; 
v___x_421_ = 90;
v___x_422_ = lean_uint8_dec_le(v_c_414_, v___x_421_);
if (v___x_422_ == 0)
{
goto v___jp_415_;
}
else
{
goto v___jp_410_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg___boxed(lean_object* v_s_427_){
_start:
{
uint8_t v_res_428_; lean_object* v_r_429_; 
v_res_428_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___redArg(v_s_427_);
lean_dec_ref(v_s_427_);
v_r_429_ = lean_box(v_res_428_);
return v_r_429_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii(lean_object* v_s_430_, lean_object* v_h_431_){
_start:
{
lean_object* v___x_435_; uint8_t v_c_436_; uint8_t v___x_445_; uint8_t v___x_446_; 
v___x_435_ = lean_unsigned_to_nat(0u);
v_c_436_ = lean_string_get_byte_fast(v_s_430_, v___x_435_);
v___x_445_ = 97;
v___x_446_ = lean_uint8_dec_le(v___x_445_, v_c_436_);
if (v___x_446_ == 0)
{
goto v___jp_440_;
}
else
{
uint8_t v___x_447_; uint8_t v___x_448_; 
v___x_447_ = 122;
v___x_448_ = lean_uint8_dec_le(v_c_436_, v___x_447_);
if (v___x_448_ == 0)
{
goto v___jp_440_;
}
else
{
goto v___jp_432_;
}
}
v___jp_432_:
{
lean_object* v___x_433_; uint8_t v___x_434_; 
v___x_433_ = lean_unsigned_to_nat(1u);
v___x_434_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_430_, v___x_433_);
return v___x_434_;
}
v___jp_437_:
{
uint8_t v___x_438_; uint8_t v___x_439_; 
v___x_438_ = 95;
v___x_439_ = lean_uint8_dec_eq(v_c_436_, v___x_438_);
if (v___x_439_ == 0)
{
return v___x_439_;
}
else
{
goto v___jp_432_;
}
}
v___jp_440_:
{
uint8_t v___x_441_; uint8_t v___x_442_; 
v___x_441_ = 65;
v___x_442_ = lean_uint8_dec_le(v___x_441_, v_c_436_);
if (v___x_442_ == 0)
{
goto v___jp_437_;
}
else
{
uint8_t v___x_443_; uint8_t v___x_444_; 
v___x_443_ = 90;
v___x_444_ = lean_uint8_dec_le(v_c_436_, v___x_443_);
if (v___x_444_ == 0)
{
goto v___jp_437_;
}
else
{
goto v___jp_432_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii___boxed(lean_object* v_s_449_, lean_object* v_h_450_){
_start:
{
uint8_t v_res_451_; lean_object* v_r_452_; 
v_res_451_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAscii(v_s_449_, v_h_450_);
lean_dec_ref(v_s_449_);
v_r_452_ = lean_box(v_res_451_);
return v_r_452_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg(lean_object* v_s_454_){
_start:
{
uint32_t v___y_464_; uint32_t v___y_469_; lean_object* v___x_484_; uint8_t v_c_485_; uint8_t v___x_494_; uint8_t v___x_495_; 
v___x_484_ = lean_unsigned_to_nat(0u);
v_c_485_ = lean_string_get_byte_fast(v_s_454_, v___x_484_);
v___x_494_ = 97;
v___x_495_ = lean_uint8_dec_le(v___x_494_, v_c_485_);
if (v___x_495_ == 0)
{
goto v___jp_489_;
}
else
{
uint8_t v___x_496_; uint8_t v___x_497_; 
v___x_496_ = 122;
v___x_497_ = lean_uint8_dec_le(v_c_485_, v___x_496_);
if (v___x_497_ == 0)
{
goto v___jp_489_;
}
else
{
goto v___jp_481_;
}
}
v___jp_455_:
{
lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; uint8_t v___x_462_; 
v___x_456_ = lean_unsigned_to_nat(0u);
v___x_457_ = lean_string_utf8_byte_size(v_s_454_);
v___x_458_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_458_, 0, v_s_454_);
lean_ctor_set(v___x_458_, 1, v___x_456_);
lean_ctor_set(v___x_458_, 2, v___x_457_);
v___x_459_ = lean_unsigned_to_nat(1u);
v___x_460_ = lean_substring_drop(v___x_458_, v___x_459_);
v___x_461_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_462_ = lean_substring_all(v___x_460_, v___x_461_);
return v___x_462_;
}
v___jp_463_:
{
uint32_t v___x_465_; uint8_t v___x_466_; 
v___x_465_ = 95;
v___x_466_ = lean_uint32_dec_eq(v___y_464_, v___x_465_);
if (v___x_466_ == 0)
{
uint8_t v___x_467_; 
v___x_467_ = l_Lean_isLetterLike(v___y_464_);
if (v___x_467_ == 0)
{
lean_dec_ref(v_s_454_);
return v___x_467_;
}
else
{
goto v___jp_455_;
}
}
else
{
goto v___jp_455_;
}
}
v___jp_468_:
{
uint32_t v___x_470_; uint8_t v___x_471_; 
v___x_470_ = 97;
v___x_471_ = lean_uint32_dec_le(v___x_470_, v___y_469_);
if (v___x_471_ == 0)
{
v___y_464_ = v___y_469_;
goto v___jp_463_;
}
else
{
uint32_t v___x_472_; uint8_t v___x_473_; 
v___x_472_ = 122;
v___x_473_ = lean_uint32_dec_le(v___y_469_, v___x_472_);
if (v___x_473_ == 0)
{
v___y_464_ = v___y_469_;
goto v___jp_463_;
}
else
{
goto v___jp_455_;
}
}
}
v___jp_474_:
{
lean_object* v___x_475_; uint32_t v___x_476_; uint32_t v___x_477_; uint8_t v___x_478_; 
v___x_475_ = lean_unsigned_to_nat(0u);
v___x_476_ = lean_string_utf8_get(v_s_454_, v___x_475_);
v___x_477_ = 65;
v___x_478_ = lean_uint32_dec_le(v___x_477_, v___x_476_);
if (v___x_478_ == 0)
{
v___y_469_ = v___x_476_;
goto v___jp_468_;
}
else
{
uint32_t v___x_479_; uint8_t v___x_480_; 
v___x_479_ = 90;
v___x_480_ = lean_uint32_dec_le(v___x_476_, v___x_479_);
if (v___x_480_ == 0)
{
v___y_469_ = v___x_476_;
goto v___jp_468_;
}
else
{
goto v___jp_455_;
}
}
}
v___jp_481_:
{
lean_object* v___x_482_; uint8_t v___x_483_; 
v___x_482_ = lean_unsigned_to_nat(1u);
v___x_483_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_454_, v___x_482_);
if (v___x_483_ == 0)
{
goto v___jp_474_;
}
else
{
lean_dec_ref(v_s_454_);
return v___x_483_;
}
}
v___jp_486_:
{
uint8_t v___x_487_; uint8_t v___x_488_; 
v___x_487_ = 95;
v___x_488_ = lean_uint8_dec_eq(v_c_485_, v___x_487_);
if (v___x_488_ == 0)
{
goto v___jp_474_;
}
else
{
goto v___jp_481_;
}
}
v___jp_489_:
{
uint8_t v___x_490_; uint8_t v___x_491_; 
v___x_490_ = 65;
v___x_491_ = lean_uint8_dec_le(v___x_490_, v_c_485_);
if (v___x_491_ == 0)
{
goto v___jp_486_;
}
else
{
uint8_t v___x_492_; uint8_t v___x_493_; 
v___x_492_ = 90;
v___x_493_ = lean_uint8_dec_le(v_c_485_, v___x_492_);
if (v___x_493_ == 0)
{
goto v___jp_486_;
}
else
{
goto v___jp_481_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___boxed(lean_object* v_s_498_){
_start:
{
uint8_t v_res_499_; lean_object* v_r_500_; 
v_res_499_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg(v_s_498_);
v_r_500_ = lean_box(v_res_499_);
return v_r_500_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape(lean_object* v_s_501_, lean_object* v_h_502_){
_start:
{
uint32_t v___y_512_; uint32_t v___y_517_; lean_object* v___x_532_; uint8_t v_c_533_; uint8_t v___x_542_; uint8_t v___x_543_; 
v___x_532_ = lean_unsigned_to_nat(0u);
v_c_533_ = lean_string_get_byte_fast(v_s_501_, v___x_532_);
v___x_542_ = 97;
v___x_543_ = lean_uint8_dec_le(v___x_542_, v_c_533_);
if (v___x_543_ == 0)
{
goto v___jp_537_;
}
else
{
uint8_t v___x_544_; uint8_t v___x_545_; 
v___x_544_ = 122;
v___x_545_ = lean_uint8_dec_le(v_c_533_, v___x_544_);
if (v___x_545_ == 0)
{
goto v___jp_537_;
}
else
{
goto v___jp_529_;
}
}
v___jp_503_:
{
lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; uint8_t v___x_510_; 
v___x_504_ = lean_unsigned_to_nat(0u);
v___x_505_ = lean_string_utf8_byte_size(v_s_501_);
v___x_506_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_506_, 0, v_s_501_);
lean_ctor_set(v___x_506_, 1, v___x_504_);
lean_ctor_set(v___x_506_, 2, v___x_505_);
v___x_507_ = lean_unsigned_to_nat(1u);
v___x_508_ = lean_substring_drop(v___x_506_, v___x_507_);
v___x_509_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_510_ = lean_substring_all(v___x_508_, v___x_509_);
return v___x_510_;
}
v___jp_511_:
{
uint32_t v___x_513_; uint8_t v___x_514_; 
v___x_513_ = 95;
v___x_514_ = lean_uint32_dec_eq(v___y_512_, v___x_513_);
if (v___x_514_ == 0)
{
uint8_t v___x_515_; 
v___x_515_ = l_Lean_isLetterLike(v___y_512_);
if (v___x_515_ == 0)
{
lean_dec_ref(v_s_501_);
return v___x_515_;
}
else
{
goto v___jp_503_;
}
}
else
{
goto v___jp_503_;
}
}
v___jp_516_:
{
uint32_t v___x_518_; uint8_t v___x_519_; 
v___x_518_ = 97;
v___x_519_ = lean_uint32_dec_le(v___x_518_, v___y_517_);
if (v___x_519_ == 0)
{
v___y_512_ = v___y_517_;
goto v___jp_511_;
}
else
{
uint32_t v___x_520_; uint8_t v___x_521_; 
v___x_520_ = 122;
v___x_521_ = lean_uint32_dec_le(v___y_517_, v___x_520_);
if (v___x_521_ == 0)
{
v___y_512_ = v___y_517_;
goto v___jp_511_;
}
else
{
goto v___jp_503_;
}
}
}
v___jp_522_:
{
lean_object* v___x_523_; uint32_t v___x_524_; uint32_t v___x_525_; uint8_t v___x_526_; 
v___x_523_ = lean_unsigned_to_nat(0u);
v___x_524_ = lean_string_utf8_get(v_s_501_, v___x_523_);
v___x_525_ = 65;
v___x_526_ = lean_uint32_dec_le(v___x_525_, v___x_524_);
if (v___x_526_ == 0)
{
v___y_517_ = v___x_524_;
goto v___jp_516_;
}
else
{
uint32_t v___x_527_; uint8_t v___x_528_; 
v___x_527_ = 90;
v___x_528_ = lean_uint32_dec_le(v___x_524_, v___x_527_);
if (v___x_528_ == 0)
{
v___y_517_ = v___x_524_;
goto v___jp_516_;
}
else
{
goto v___jp_503_;
}
}
}
v___jp_529_:
{
lean_object* v___x_530_; uint8_t v___x_531_; 
v___x_530_ = lean_unsigned_to_nat(1u);
v___x_531_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_501_, v___x_530_);
if (v___x_531_ == 0)
{
goto v___jp_522_;
}
else
{
lean_dec_ref(v_s_501_);
return v___x_531_;
}
}
v___jp_534_:
{
uint8_t v___x_535_; uint8_t v___x_536_; 
v___x_535_ = 95;
v___x_536_ = lean_uint8_dec_eq(v_c_533_, v___x_535_);
if (v___x_536_ == 0)
{
goto v___jp_522_;
}
else
{
goto v___jp_529_;
}
}
v___jp_537_:
{
uint8_t v___x_538_; uint8_t v___x_539_; 
v___x_538_ = 65;
v___x_539_ = lean_uint8_dec_le(v___x_538_, v_c_533_);
if (v___x_539_ == 0)
{
goto v___jp_534_;
}
else
{
uint8_t v___x_540_; uint8_t v___x_541_; 
v___x_540_ = 90;
v___x_541_ = lean_uint8_dec_le(v_c_533_, v___x_540_);
if (v___x_541_ == 0)
{
goto v___jp_534_;
}
else
{
goto v___jp_529_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___boxed(lean_object* v_s_546_, lean_object* v_h_547_){
_start:
{
uint8_t v_res_548_; lean_object* v_r_549_; 
v_res_548_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape(v_s_546_, v_h_547_);
v_r_549_ = lean_box(v_res_548_);
return v_r_549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape(lean_object* v_s_552_){
_start:
{
lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_553_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_554_ = lean_string_append(v___x_553_, v_s_552_);
v___x_555_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_556_ = lean_string_append(v___x_554_, v___x_555_);
return v___x_556_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_escape___boxed(lean_object* v_s_557_){
_start:
{
lean_object* v_res_558_; 
v_res_558_ = l___private_Init_Meta_Defs_0__Lean_Name_escape(v_s_557_);
lean_dec_ref(v_s_557_);
return v_res_558_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart(lean_object* v_s_560_, uint8_t v_force_561_){
_start:
{
lean_object* v___x_562_; lean_object* v___x_563_; uint8_t v___x_564_; 
v___x_562_ = lean_unsigned_to_nat(0u);
v___x_563_ = lean_string_utf8_byte_size(v_s_560_);
v___x_564_ = lean_nat_dec_lt(v___x_562_, v___x_563_);
if (v___x_564_ == 0)
{
lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_565_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_566_ = lean_string_append(v___x_565_, v_s_560_);
lean_dec_ref(v_s_560_);
v___x_567_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_568_ = lean_string_append(v___x_566_, v___x_567_);
v___x_569_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_569_, 0, v___x_568_);
return v___x_569_;
}
else
{
if (v_force_561_ == 0)
{
uint32_t v___y_587_; uint32_t v___y_592_; uint8_t v_c_607_; uint8_t v___x_616_; uint8_t v___x_617_; 
v_c_607_ = lean_string_get_byte_fast(v_s_560_, v___x_562_);
v___x_616_ = 97;
v___x_617_ = lean_uint8_dec_le(v___x_616_, v_c_607_);
if (v___x_617_ == 0)
{
goto v___jp_611_;
}
else
{
uint8_t v___x_618_; uint8_t v___x_619_; 
v___x_618_ = 122;
v___x_619_ = lean_uint8_dec_le(v_c_607_, v___x_618_);
if (v___x_619_ == 0)
{
goto v___jp_611_;
}
else
{
goto v___jp_603_;
}
}
v___jp_579_:
{
lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; uint8_t v___x_584_; 
lean_inc_ref(v_s_560_);
v___x_580_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_580_, 0, v_s_560_);
lean_ctor_set(v___x_580_, 1, v___x_562_);
lean_ctor_set(v___x_580_, 2, v___x_563_);
v___x_581_ = lean_unsigned_to_nat(1u);
v___x_582_ = lean_substring_drop(v___x_580_, v___x_581_);
v___x_583_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscape___redArg___closed__0));
v___x_584_ = lean_substring_all(v___x_582_, v___x_583_);
if (v___x_584_ == 0)
{
goto v___jp_570_;
}
else
{
lean_object* v___x_585_; 
v___x_585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_585_, 0, v_s_560_);
return v___x_585_;
}
}
v___jp_586_:
{
uint32_t v___x_588_; uint8_t v___x_589_; 
v___x_588_ = 95;
v___x_589_ = lean_uint32_dec_eq(v___y_587_, v___x_588_);
if (v___x_589_ == 0)
{
uint8_t v___x_590_; 
v___x_590_ = l_Lean_isLetterLike(v___y_587_);
if (v___x_590_ == 0)
{
goto v___jp_570_;
}
else
{
goto v___jp_579_;
}
}
else
{
goto v___jp_579_;
}
}
v___jp_591_:
{
uint32_t v___x_593_; uint8_t v___x_594_; 
v___x_593_ = 97;
v___x_594_ = lean_uint32_dec_le(v___x_593_, v___y_592_);
if (v___x_594_ == 0)
{
v___y_587_ = v___y_592_;
goto v___jp_586_;
}
else
{
uint32_t v___x_595_; uint8_t v___x_596_; 
v___x_595_ = 122;
v___x_596_ = lean_uint32_dec_le(v___y_592_, v___x_595_);
if (v___x_596_ == 0)
{
v___y_587_ = v___y_592_;
goto v___jp_586_;
}
else
{
goto v___jp_579_;
}
}
}
v___jp_597_:
{
uint32_t v___x_598_; uint32_t v___x_599_; uint8_t v___x_600_; 
v___x_598_ = lean_string_utf8_get(v_s_560_, v___x_562_);
v___x_599_ = 65;
v___x_600_ = lean_uint32_dec_le(v___x_599_, v___x_598_);
if (v___x_600_ == 0)
{
v___y_592_ = v___x_598_;
goto v___jp_591_;
}
else
{
uint32_t v___x_601_; uint8_t v___x_602_; 
v___x_601_ = 90;
v___x_602_ = lean_uint32_dec_le(v___x_598_, v___x_601_);
if (v___x_602_ == 0)
{
v___y_592_ = v___x_598_;
goto v___jp_591_;
}
else
{
goto v___jp_579_;
}
}
}
v___jp_603_:
{
lean_object* v___x_604_; uint8_t v___x_605_; 
v___x_604_ = lean_unsigned_to_nat(1u);
v___x_605_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_560_, v___x_604_);
if (v___x_605_ == 0)
{
goto v___jp_597_;
}
else
{
lean_object* v___x_606_; 
v___x_606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_606_, 0, v_s_560_);
return v___x_606_;
}
}
v___jp_608_:
{
uint8_t v___x_609_; uint8_t v___x_610_; 
v___x_609_ = 95;
v___x_610_ = lean_uint8_dec_eq(v_c_607_, v___x_609_);
if (v___x_610_ == 0)
{
goto v___jp_597_;
}
else
{
goto v___jp_603_;
}
}
v___jp_611_:
{
uint8_t v___x_612_; uint8_t v___x_613_; 
v___x_612_ = 65;
v___x_613_ = lean_uint8_dec_le(v___x_612_, v_c_607_);
if (v___x_613_ == 0)
{
goto v___jp_608_;
}
else
{
uint8_t v___x_614_; uint8_t v___x_615_; 
v___x_614_ = 90;
v___x_615_ = lean_uint8_dec_le(v_c_607_, v___x_614_);
if (v___x_615_ == 0)
{
goto v___jp_608_;
}
else
{
goto v___jp_603_;
}
}
}
}
else
{
goto v___jp_570_;
}
v___jp_570_:
{
lean_object* v___x_571_; uint8_t v___x_572_; 
v___x_571_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___closed__0));
lean_inc_ref(v_s_560_);
v___x_572_ = lean_string_any(v_s_560_, v___x_571_);
if (v___x_572_ == 0)
{
lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; 
v___x_573_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_574_ = lean_string_append(v___x_573_, v_s_560_);
lean_dec_ref(v_s_560_);
v___x_575_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_576_ = lean_string_append(v___x_574_, v___x_575_);
v___x_577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_577_, 0, v___x_576_);
return v___x_577_;
}
else
{
lean_object* v___x_578_; 
lean_dec_ref(v_s_560_);
v___x_578_ = lean_box(0);
return v___x_578_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart___boxed(lean_object* v_s_620_, lean_object* v_force_621_){
_start:
{
uint8_t v_force_boxed_622_; lean_object* v_res_623_; 
v_force_boxed_622_ = lean_unbox(v_force_621_);
v_res_623_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_escapePart(v_s_620_, v_force_boxed_622_);
return v_res_623_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0(uint32_t v___y_624_){
_start:
{
uint32_t v___x_625_; uint8_t v___x_626_; 
v___x_625_ = 187;
v___x_626_ = lean_uint32_dec_eq(v___y_624_, v___x_625_);
return v___x_626_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0___boxed(lean_object* v___y_627_){
_start:
{
uint32_t v___y_271__boxed_628_; uint8_t v_res_629_; lean_object* v_r_630_; 
v___y_271__boxed_628_ = lean_unbox_uint32(v___y_627_);
lean_dec(v___y_627_);
v_res_629_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__0(v___y_271__boxed_628_);
v_r_630_ = lean_box(v_res_629_);
return v_r_630_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1(uint32_t v___y_631_){
_start:
{
uint32_t v___x_653_; uint8_t v___x_654_; 
v___x_653_ = 65;
v___x_654_ = lean_uint32_dec_le(v___x_653_, v___y_631_);
if (v___x_654_ == 0)
{
goto v___jp_648_;
}
else
{
uint32_t v___x_655_; uint8_t v___x_656_; 
v___x_655_ = 90;
v___x_656_ = lean_uint32_dec_le(v___y_631_, v___x_655_);
if (v___x_656_ == 0)
{
goto v___jp_648_;
}
else
{
return v___x_656_;
}
}
v___jp_632_:
{
uint32_t v___x_633_; uint8_t v___x_634_; 
v___x_633_ = 95;
v___x_634_ = lean_uint32_dec_eq(v___y_631_, v___x_633_);
if (v___x_634_ == 0)
{
uint32_t v___x_635_; uint8_t v___x_636_; 
v___x_635_ = 39;
v___x_636_ = lean_uint32_dec_eq(v___y_631_, v___x_635_);
if (v___x_636_ == 0)
{
uint32_t v___x_637_; uint8_t v___x_638_; 
v___x_637_ = 33;
v___x_638_ = lean_uint32_dec_eq(v___y_631_, v___x_637_);
if (v___x_638_ == 0)
{
uint32_t v___x_639_; uint8_t v___x_640_; 
v___x_639_ = 63;
v___x_640_ = lean_uint32_dec_eq(v___y_631_, v___x_639_);
if (v___x_640_ == 0)
{
uint8_t v___x_641_; 
v___x_641_ = l_Lean_isLetterLike(v___y_631_);
if (v___x_641_ == 0)
{
uint8_t v___x_642_; 
v___x_642_ = l_Lean_isSubScriptAlnum(v___y_631_);
return v___x_642_;
}
else
{
return v___x_641_;
}
}
else
{
return v___x_640_;
}
}
else
{
return v___x_638_;
}
}
else
{
return v___x_636_;
}
}
else
{
return v___x_634_;
}
}
v___jp_643_:
{
uint32_t v___x_644_; uint8_t v___x_645_; 
v___x_644_ = 48;
v___x_645_ = lean_uint32_dec_le(v___x_644_, v___y_631_);
if (v___x_645_ == 0)
{
goto v___jp_632_;
}
else
{
uint32_t v___x_646_; uint8_t v___x_647_; 
v___x_646_ = 57;
v___x_647_ = lean_uint32_dec_le(v___y_631_, v___x_646_);
if (v___x_647_ == 0)
{
goto v___jp_632_;
}
else
{
return v___x_647_;
}
}
}
v___jp_648_:
{
uint32_t v___x_649_; uint8_t v___x_650_; 
v___x_649_ = 97;
v___x_650_ = lean_uint32_dec_le(v___x_649_, v___y_631_);
if (v___x_650_ == 0)
{
goto v___jp_643_;
}
else
{
uint32_t v___x_651_; uint8_t v___x_652_; 
v___x_651_ = 122;
v___x_652_ = lean_uint32_dec_le(v___y_631_, v___x_651_);
if (v___x_652_ == 0)
{
goto v___jp_643_;
}
else
{
return v___x_652_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1___boxed(lean_object* v___y_657_){
_start:
{
uint32_t v___y_278__boxed_658_; uint8_t v_res_659_; lean_object* v_r_660_; 
v___y_278__boxed_658_ = lean_unbox_uint32(v___y_657_);
lean_dec(v___y_657_);
v_res_659_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___lam__1(v___y_278__boxed_658_);
v_r_660_ = lean_box(v_res_659_);
return v_r_660_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(uint8_t v_escape_663_, lean_object* v_s_664_, uint8_t v_force_665_){
_start:
{
if (v_escape_663_ == 0)
{
return v_s_664_;
}
else
{
lean_object* v___x_666_; lean_object* v___x_667_; uint8_t v___x_668_; 
v___x_666_ = lean_unsigned_to_nat(0u);
v___x_667_ = lean_string_utf8_byte_size(v_s_664_);
v___x_668_ = lean_nat_dec_lt(v___x_666_, v___x_667_);
if (v___x_668_ == 0)
{
lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; 
v___x_669_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_670_ = lean_string_append(v___x_669_, v_s_664_);
lean_dec_ref(v_s_664_);
v___x_671_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_672_ = lean_string_append(v___x_670_, v___x_671_);
return v___x_672_;
}
else
{
lean_object* v___f_673_; 
v___f_673_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0));
if (v_force_665_ == 0)
{
lean_object* v___f_680_; uint32_t v___y_687_; uint32_t v___y_692_; uint8_t v_c_706_; uint8_t v___x_715_; uint8_t v___x_716_; 
v___f_680_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1));
v_c_706_ = lean_string_get_byte_fast(v_s_664_, v___x_666_);
v___x_715_ = 97;
v___x_716_ = lean_uint8_dec_le(v___x_715_, v_c_706_);
if (v___x_716_ == 0)
{
goto v___jp_710_;
}
else
{
uint8_t v___x_717_; uint8_t v___x_718_; 
v___x_717_ = 122;
v___x_718_ = lean_uint8_dec_le(v_c_706_, v___x_717_);
if (v___x_718_ == 0)
{
goto v___jp_710_;
}
else
{
goto v___jp_703_;
}
}
v___jp_681_:
{
lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; uint8_t v___x_685_; 
lean_inc_ref(v_s_664_);
v___x_682_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_682_, 0, v_s_664_);
lean_ctor_set(v___x_682_, 1, v___x_666_);
lean_ctor_set(v___x_682_, 2, v___x_667_);
v___x_683_ = lean_unsigned_to_nat(1u);
v___x_684_ = lean_substring_drop(v___x_682_, v___x_683_);
v___x_685_ = lean_substring_all(v___x_684_, v___f_680_);
if (v___x_685_ == 0)
{
goto v___jp_674_;
}
else
{
return v_s_664_;
}
}
v___jp_686_:
{
uint32_t v___x_688_; uint8_t v___x_689_; 
v___x_688_ = 95;
v___x_689_ = lean_uint32_dec_eq(v___y_687_, v___x_688_);
if (v___x_689_ == 0)
{
uint8_t v___x_690_; 
v___x_690_ = l_Lean_isLetterLike(v___y_687_);
if (v___x_690_ == 0)
{
goto v___jp_674_;
}
else
{
goto v___jp_681_;
}
}
else
{
goto v___jp_681_;
}
}
v___jp_691_:
{
uint32_t v___x_693_; uint8_t v___x_694_; 
v___x_693_ = 97;
v___x_694_ = lean_uint32_dec_le(v___x_693_, v___y_692_);
if (v___x_694_ == 0)
{
v___y_687_ = v___y_692_;
goto v___jp_686_;
}
else
{
uint32_t v___x_695_; uint8_t v___x_696_; 
v___x_695_ = 122;
v___x_696_ = lean_uint32_dec_le(v___y_692_, v___x_695_);
if (v___x_696_ == 0)
{
v___y_687_ = v___y_692_;
goto v___jp_686_;
}
else
{
goto v___jp_681_;
}
}
}
v___jp_697_:
{
uint32_t v___x_698_; uint32_t v___x_699_; uint8_t v___x_700_; 
v___x_698_ = lean_string_utf8_get(v_s_664_, v___x_666_);
v___x_699_ = 65;
v___x_700_ = lean_uint32_dec_le(v___x_699_, v___x_698_);
if (v___x_700_ == 0)
{
v___y_692_ = v___x_698_;
goto v___jp_691_;
}
else
{
uint32_t v___x_701_; uint8_t v___x_702_; 
v___x_701_ = 90;
v___x_702_ = lean_uint32_dec_le(v___x_698_, v___x_701_);
if (v___x_702_ == 0)
{
v___y_692_ = v___x_698_;
goto v___jp_691_;
}
else
{
goto v___jp_681_;
}
}
}
v___jp_703_:
{
lean_object* v___x_704_; uint8_t v___x_705_; 
v___x_704_ = lean_unsigned_to_nat(1u);
v___x_705_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_s_664_, v___x_704_);
if (v___x_705_ == 0)
{
goto v___jp_697_;
}
else
{
return v_s_664_;
}
}
v___jp_707_:
{
uint8_t v___x_708_; uint8_t v___x_709_; 
v___x_708_ = 95;
v___x_709_ = lean_uint8_dec_eq(v_c_706_, v___x_708_);
if (v___x_709_ == 0)
{
goto v___jp_697_;
}
else
{
goto v___jp_703_;
}
}
v___jp_710_:
{
uint8_t v___x_711_; uint8_t v___x_712_; 
v___x_711_ = 65;
v___x_712_ = lean_uint8_dec_le(v___x_711_, v_c_706_);
if (v___x_712_ == 0)
{
goto v___jp_707_;
}
else
{
uint8_t v___x_713_; uint8_t v___x_714_; 
v___x_713_ = 90;
v___x_714_ = lean_uint8_dec_le(v_c_706_, v___x_713_);
if (v___x_714_ == 0)
{
goto v___jp_707_;
}
else
{
goto v___jp_703_;
}
}
}
}
else
{
goto v___jp_674_;
}
v___jp_674_:
{
uint8_t v___x_675_; 
lean_inc_ref(v_s_664_);
v___x_675_ = lean_string_any(v_s_664_, v___f_673_);
if (v___x_675_ == 0)
{
lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; 
v___x_676_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_677_ = lean_string_append(v___x_676_, v_s_664_);
lean_dec_ref(v_s_664_);
v___x_678_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_679_ = lean_string_append(v___x_677_, v___x_678_);
return v___x_679_;
}
else
{
return v_s_664_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___boxed(lean_object* v_escape_719_, lean_object* v_s_720_, lean_object* v_force_721_){
_start:
{
uint8_t v_escape_boxed_722_; uint8_t v_force_boxed_723_; lean_object* v_res_724_; 
v_escape_boxed_722_ = lean_unbox(v_escape_719_);
v_force_boxed_723_ = lean_unbox(v_force_721_);
v_res_724_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_boxed_722_, v_s_720_, v_force_boxed_723_);
return v_res_724_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0(lean_object* v_x_725_){
_start:
{
uint8_t v___x_726_; 
v___x_726_ = 0;
return v___x_726_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0___boxed(lean_object* v_x_727_){
_start:
{
uint8_t v_res_728_; lean_object* v_r_729_; 
v_res_728_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___lam__0(v_x_727_);
lean_dec_ref(v_x_727_);
v_r_729_ = lean_box(v_res_728_);
return v_r_729_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(lean_object* v_sep_732_, uint8_t v_escape_733_, lean_object* v_n_734_, lean_object* v_isToken_735_){
_start:
{
switch(lean_obj_tag(v_n_734_))
{
case 0:
{
lean_object* v___x_736_; 
lean_dec_ref(v_isToken_735_);
v___x_736_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0));
return v___x_736_;
}
case 1:
{
lean_object* v_pre_737_; 
v_pre_737_ = lean_ctor_get(v_n_734_, 0);
if (lean_obj_tag(v_pre_737_) == 0)
{
lean_object* v_str_738_; lean_object* v___x_739_; uint8_t v___x_740_; lean_object* v___x_741_; 
v_str_738_ = lean_ctor_get(v_n_734_, 1);
lean_inc_ref_n(v_str_738_, 2);
lean_dec_ref_known(v_n_734_, 2);
v___x_739_ = lean_apply_1(v_isToken_735_, v_str_738_);
v___x_740_ = lean_unbox(v___x_739_);
v___x_741_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_733_, v_str_738_, v___x_740_);
return v___x_741_;
}
else
{
lean_object* v_str_742_; lean_object* v_r_743_; lean_object* v___x_744_; uint8_t v___x_745_; lean_object* v___x_746_; lean_object* v_r_x27_747_; 
lean_inc(v_pre_737_);
v_str_742_ = lean_ctor_get(v_n_734_, 1);
lean_inc_ref_n(v_str_742_, 2);
lean_dec_ref_known(v_n_734_, 2);
lean_inc_ref(v_isToken_735_);
v_r_743_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v_sep_732_, v_escape_733_, v_pre_737_, v_isToken_735_);
v___x_744_ = lean_string_append(v_r_743_, v_sep_732_);
v___x_745_ = 0;
v___x_746_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_733_, v_str_742_, v___x_745_);
lean_inc_ref(v___x_744_);
v_r_x27_747_ = lean_string_append(v___x_744_, v___x_746_);
lean_dec_ref(v___x_746_);
if (v_escape_733_ == 0)
{
lean_dec_ref(v___x_744_);
lean_dec_ref(v_str_742_);
lean_dec_ref(v_isToken_735_);
return v_r_x27_747_;
}
else
{
lean_object* v___x_748_; uint8_t v___x_749_; 
lean_inc_ref(v_r_x27_747_);
v___x_748_ = lean_apply_1(v_isToken_735_, v_r_x27_747_);
v___x_749_ = lean_unbox(v___x_748_);
if (v___x_749_ == 0)
{
lean_dec_ref(v___x_744_);
lean_dec_ref(v_str_742_);
return v_r_x27_747_;
}
else
{
lean_object* v___x_750_; lean_object* v___x_751_; 
lean_dec_ref(v_r_x27_747_);
v___x_750_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_733_, v_str_742_, v_escape_733_);
v___x_751_ = lean_string_append(v___x_744_, v___x_750_);
lean_dec_ref(v___x_750_);
return v___x_751_;
}
}
}
}
default: 
{
lean_object* v_pre_752_; 
lean_dec_ref(v_isToken_735_);
v_pre_752_ = lean_ctor_get(v_n_734_, 0);
if (lean_obj_tag(v_pre_752_) == 0)
{
lean_object* v_i_753_; lean_object* v___x_754_; 
v_i_753_ = lean_ctor_get(v_n_734_, 1);
lean_inc(v_i_753_);
lean_dec_ref_known(v_n_734_, 2);
v___x_754_ = l_Nat_reprFast(v_i_753_);
return v___x_754_;
}
else
{
lean_object* v_i_755_; lean_object* v___f_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; 
lean_inc(v_pre_752_);
v_i_755_ = lean_ctor_get(v_n_734_, 1);
lean_inc(v_i_755_);
lean_dec_ref_known(v_n_734_, 2);
v___f_756_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__1));
v___x_757_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v_sep_732_, v_escape_733_, v_pre_752_, v___f_756_);
v___x_758_ = lean_string_append(v___x_757_, v_sep_732_);
v___x_759_ = l_Nat_reprFast(v_i_755_);
v___x_760_ = lean_string_append(v___x_758_, v___x_759_);
lean_dec_ref(v___x_759_);
return v___x_760_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___boxed(lean_object* v_sep_761_, lean_object* v_escape_762_, lean_object* v_n_763_, lean_object* v_isToken_764_){
_start:
{
uint8_t v_escape_boxed_765_; lean_object* v_res_766_; 
v_escape_boxed_765_ = lean_unbox(v_escape_762_);
v_res_766_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v_sep_761_, v_escape_boxed_765_, v_n_763_, v_isToken_764_);
lean_dec_ref(v_sep_761_);
return v_res_766_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(lean_object* v_n_772_){
_start:
{
lean_object* v___x_773_; uint8_t v___x_774_; uint8_t v___x_775_; 
v___x_773_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__1));
v___x_774_ = lean_name_eq(v_n_772_, v___x_773_);
v___x_775_ = 1;
if (v___x_774_ == 0)
{
lean_object* v___x_776_; 
v___x_776_ = l_Lean_Name_getRoot(v_n_772_);
if (lean_obj_tag(v___x_776_) == 1)
{
lean_object* v_str_777_; lean_object* v___x_778_; uint8_t v___x_779_; 
v_str_777_ = lean_ctor_get(v___x_776_, 1);
lean_inc_ref_n(v_str_777_, 2);
lean_dec_ref_known(v___x_776_, 2);
v___x_778_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__2));
v___x_779_ = lean_string_isprefixof(v___x_778_, v_str_777_);
if (v___x_779_ == 0)
{
lean_object* v___x_780_; uint8_t v___x_781_; 
v___x_780_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__3));
v___x_781_ = lean_string_isprefixof(v___x_780_, v_str_777_);
return v___x_781_;
}
else
{
lean_dec_ref(v_str_777_);
return v___x_775_;
}
}
else
{
lean_dec(v___x_776_);
return v___x_774_;
}
}
else
{
return v___x_775_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___boxed(lean_object* v_n_782_){
_start:
{
uint8_t v_res_783_; lean_object* v_r_784_; 
v_res_783_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(v_n_782_);
lean_dec(v_n_782_);
v_r_784_ = lean_box(v_res_783_);
return v_r_784_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken(lean_object* v_n_785_, uint8_t v_escape_786_, lean_object* v_isToken_787_){
_start:
{
lean_object* v___x_788_; 
v___x_788_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
if (v_escape_786_ == 0)
{
lean_object* v___x_789_; 
v___x_789_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_788_, v_escape_786_, v_n_785_, v_isToken_787_);
return v___x_789_;
}
else
{
uint8_t v___x_790_; 
lean_inc(v_n_785_);
v___x_790_ = l_Lean_Name_isInaccessibleUserName(v_n_785_);
if (v___x_790_ == 0)
{
uint8_t v___x_791_; 
v___x_791_ = l_Lean_Name_hasMacroScopes(v_n_785_);
if (v___x_791_ == 0)
{
uint8_t v___x_792_; 
v___x_792_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(v_n_785_);
if (v___x_792_ == 0)
{
lean_object* v___x_793_; 
v___x_793_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_788_, v_escape_786_, v_n_785_, v_isToken_787_);
return v___x_793_;
}
else
{
lean_object* v___x_794_; 
v___x_794_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_788_, v___x_791_, v_n_785_, v_isToken_787_);
return v___x_794_;
}
}
else
{
lean_object* v___x_795_; 
v___x_795_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_788_, v___x_790_, v_n_785_, v_isToken_787_);
return v___x_795_;
}
}
else
{
uint8_t v___x_796_; lean_object* v___x_797_; 
v___x_796_ = 0;
v___x_797_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep(v___x_788_, v___x_796_, v_n_785_, v_isToken_787_);
return v___x_797_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___boxed(lean_object* v_n_798_, lean_object* v_escape_799_, lean_object* v_isToken_800_){
_start:
{
uint8_t v_escape_boxed_801_; lean_object* v_res_802_; 
v_escape_boxed_801_ = lean_unbox(v_escape_799_);
v_res_802_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken(v_n_798_, v_escape_boxed_801_, v_isToken_800_);
return v_res_802_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(lean_object* v_sep_803_, uint8_t v_escape_804_, lean_object* v_n_805_){
_start:
{
switch(lean_obj_tag(v_n_805_))
{
case 0:
{
lean_object* v___x_806_; 
v___x_806_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___closed__0));
return v___x_806_;
}
case 1:
{
lean_object* v_pre_807_; 
v_pre_807_ = lean_ctor_get(v_n_805_, 0);
if (lean_obj_tag(v_pre_807_) == 0)
{
lean_object* v_str_808_; uint8_t v___x_809_; lean_object* v___x_810_; 
v_str_808_ = lean_ctor_get(v_n_805_, 1);
lean_inc_ref(v_str_808_);
lean_dec_ref_known(v_n_805_, 2);
v___x_809_ = 0;
v___x_810_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_804_, v_str_808_, v___x_809_);
return v___x_810_;
}
else
{
lean_object* v_str_811_; lean_object* v_r_812_; lean_object* v___x_813_; uint8_t v___x_814_; lean_object* v___x_815_; lean_object* v_r_x27_816_; 
lean_inc(v_pre_807_);
v_str_811_ = lean_ctor_get(v_n_805_, 1);
lean_inc_ref(v_str_811_);
lean_dec_ref_known(v_n_805_, 2);
v_r_812_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v_sep_803_, v_escape_804_, v_pre_807_);
v___x_813_ = lean_string_append(v_r_812_, v_sep_803_);
v___x_814_ = 0;
v___x_815_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape(v_escape_804_, v_str_811_, v___x_814_);
v_r_x27_816_ = lean_string_append(v___x_813_, v___x_815_);
lean_dec_ref(v___x_815_);
return v_r_x27_816_;
}
}
default: 
{
lean_object* v_pre_817_; 
v_pre_817_ = lean_ctor_get(v_n_805_, 0);
if (lean_obj_tag(v_pre_817_) == 0)
{
lean_object* v_i_818_; lean_object* v___x_819_; 
v_i_818_ = lean_ctor_get(v_n_805_, 1);
lean_inc(v_i_818_);
lean_dec_ref_known(v_n_805_, 2);
v___x_819_ = l_Nat_reprFast(v_i_818_);
return v___x_819_;
}
else
{
lean_object* v_i_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; 
lean_inc(v_pre_817_);
v_i_820_ = lean_ctor_get(v_n_805_, 1);
lean_inc(v_i_820_);
lean_dec_ref_known(v_n_805_, 2);
v___x_821_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v_sep_803_, v_escape_804_, v_pre_817_);
v___x_822_ = lean_string_append(v___x_821_, v_sep_803_);
v___x_823_ = l_Nat_reprFast(v_i_820_);
v___x_824_ = lean_string_append(v___x_822_, v___x_823_);
lean_dec_ref(v___x_823_);
return v___x_824_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0___boxed(lean_object* v_sep_825_, lean_object* v_escape_826_, lean_object* v_n_827_){
_start:
{
uint8_t v_escape_boxed_828_; lean_object* v_res_829_; 
v_escape_boxed_828_ = lean_unbox(v_escape_826_);
v_res_829_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v_sep_825_, v_escape_boxed_828_, v_n_827_);
lean_dec_ref(v_sep_825_);
return v_res_829_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(lean_object* v_n_830_, uint8_t v_escape_831_){
_start:
{
lean_object* v___x_832_; 
v___x_832_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
if (v_escape_831_ == 0)
{
lean_object* v___x_833_; 
v___x_833_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_832_, v_escape_831_, v_n_830_);
return v___x_833_;
}
else
{
uint8_t v___x_834_; 
lean_inc(v_n_830_);
v___x_834_ = l_Lean_Name_isInaccessibleUserName(v_n_830_);
if (v___x_834_ == 0)
{
uint8_t v___x_835_; 
v___x_835_ = l_Lean_Name_hasMacroScopes(v_n_830_);
if (v___x_835_ == 0)
{
uint8_t v___x_836_; 
v___x_836_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax(v_n_830_);
if (v___x_836_ == 0)
{
lean_object* v___x_837_; 
v___x_837_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_832_, v_escape_831_, v_n_830_);
return v___x_837_;
}
else
{
lean_object* v___x_838_; 
v___x_838_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_832_, v___x_835_, v_n_830_);
return v___x_838_;
}
}
else
{
lean_object* v___x_839_; 
v___x_839_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_832_, v___x_834_, v_n_830_);
return v___x_839_;
}
}
else
{
uint8_t v___x_840_; lean_object* v___x_841_; 
v___x_840_ = 0;
v___x_841_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0_spec__0(v___x_832_, v___x_840_, v_n_830_);
return v___x_841_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0___boxed(lean_object* v_n_842_, lean_object* v_escape_843_){
_start:
{
uint8_t v_escape_boxed_844_; lean_object* v_res_845_; 
v_escape_boxed_844_ = lean_unbox(v_escape_843_);
v_res_845_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_n_842_, v_escape_boxed_844_);
return v_res_845_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString(lean_object* v_n_846_, uint8_t v_escape_847_){
_start:
{
lean_object* v___x_848_; 
v___x_848_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_n_846_, v_escape_847_);
return v___x_848_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString___boxed(lean_object* v_n_849_, lean_object* v_escape_850_){
_start:
{
uint8_t v_escape_boxed_851_; lean_object* v_res_852_; 
v_escape_boxed_851_ = lean_unbox(v_escape_850_);
v_res_852_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString(v_n_849_, v_escape_boxed_851_);
return v_res_852_;
}
}
LEAN_EXPORT uint8_t l_Lean_Name_hasNum(lean_object* v_x_853_){
_start:
{
switch(lean_obj_tag(v_x_853_))
{
case 0:
{
uint8_t v___x_854_; 
v___x_854_ = 0;
return v___x_854_;
}
case 1:
{
lean_object* v_pre_855_; 
v_pre_855_ = lean_ctor_get(v_x_853_, 0);
v_x_853_ = v_pre_855_;
goto _start;
}
default: 
{
uint8_t v___x_857_; 
v___x_857_ = 1;
return v___x_857_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_hasNum___boxed(lean_object* v_x_858_){
_start:
{
uint8_t v_res_859_; lean_object* v_r_860_; 
v_res_859_ = l_Lean_Name_hasNum(v_x_858_);
lean_dec(v_x_858_);
v_r_860_ = lean_box(v_res_859_);
return v_r_860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec___usize(lean_object* v_n_876_, size_t v_prec_877_){
_start:
{
lean_object* v_prec_878_; 
v_prec_878_ = lean_usize_to_nat(v_prec_877_);
switch(lean_obj_tag(v_n_876_))
{
case 0:
{
lean_object* v___x_879_; 
lean_dec(v_prec_878_);
v___x_879_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__1));
return v___x_879_;
}
case 1:
{
lean_object* v_pre_880_; lean_object* v_str_881_; uint8_t v___x_882_; 
v_pre_880_ = lean_ctor_get(v_n_876_, 0);
v_str_881_ = lean_ctor_get(v_n_876_, 1);
v___x_882_ = l_Lean_Name_hasNum(v_pre_880_);
if (v___x_882_ == 0)
{
uint8_t v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
lean_dec(v_prec_878_);
v___x_883_ = 1;
v___x_884_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__3));
v___x_885_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_n_876_, v___x_883_);
v___x_886_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_886_, 0, v___x_885_);
v___x_887_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_887_, 0, v___x_884_);
lean_ctor_set(v___x_887_, 1, v___x_886_);
return v___x_887_;
}
else
{
lean_object* v___x_888_; size_t v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
lean_inc_ref(v_str_881_);
lean_inc(v_pre_880_);
lean_dec_ref_known(v_n_876_, 2);
v___x_888_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__5));
v___x_889_ = ((size_t)1024ULL);
v___x_890_ = l_Lean_Name_reprPrec___usize(v_pre_880_, v___x_889_);
v___x_891_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_891_, 0, v___x_888_);
lean_ctor_set(v___x_891_, 1, v___x_890_);
v___x_892_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__7));
v___x_893_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_893_, 0, v___x_891_);
lean_ctor_set(v___x_893_, 1, v___x_892_);
v___x_894_ = l_String_quote(v_str_881_);
v___x_895_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_895_, 0, v___x_894_);
v___x_896_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_896_, 0, v___x_893_);
lean_ctor_set(v___x_896_, 1, v___x_895_);
v___x_897_ = l_Repr_addAppParen(v___x_896_, v_prec_878_);
lean_dec(v_prec_878_);
return v___x_897_;
}
}
default: 
{
lean_object* v_pre_898_; lean_object* v_i_899_; lean_object* v___x_900_; size_t v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; 
v_pre_898_ = lean_ctor_get(v_n_876_, 0);
lean_inc(v_pre_898_);
v_i_899_ = lean_ctor_get(v_n_876_, 1);
lean_inc(v_i_899_);
lean_dec_ref_known(v_n_876_, 2);
v___x_900_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__9));
v___x_901_ = ((size_t)1024ULL);
v___x_902_ = l_Lean_Name_reprPrec___usize(v_pre_898_, v___x_901_);
v___x_903_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_903_, 0, v___x_900_);
lean_ctor_set(v___x_903_, 1, v___x_902_);
v___x_904_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__7));
v___x_905_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_905_, 0, v___x_903_);
lean_ctor_set(v___x_905_, 1, v___x_904_);
v___x_906_ = l_Nat_reprFast(v_i_899_);
v___x_907_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_907_, 0, v___x_906_);
v___x_908_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_908_, 0, v___x_905_);
lean_ctor_set(v___x_908_, 1, v___x_907_);
v___x_909_ = l_Repr_addAppParen(v___x_908_, v_prec_878_);
lean_dec(v_prec_878_);
return v___x_909_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec(lean_object* v_n_910_, lean_object* v_prec_911_){
_start:
{
uint8_t v___x_912_; 
v___x_912_ = lean_is_scalar(v_prec_911_);
if (v___x_912_ == 0)
{
switch(lean_obj_tag(v_n_910_))
{
case 0:
{
lean_object* v___x_913_; 
v___x_913_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__1));
return v___x_913_;
}
case 1:
{
lean_object* v_pre_914_; lean_object* v_str_915_; uint8_t v___x_916_; 
v_pre_914_ = lean_ctor_get(v_n_910_, 0);
v_str_915_ = lean_ctor_get(v_n_910_, 1);
v___x_916_ = l_Lean_Name_hasNum(v_pre_914_);
if (v___x_916_ == 0)
{
uint8_t v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; 
v___x_917_ = 1;
v___x_918_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__3));
v___x_919_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_n_910_, v___x_917_);
v___x_920_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_920_, 0, v___x_919_);
v___x_921_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_921_, 0, v___x_918_);
lean_ctor_set(v___x_921_, 1, v___x_920_);
return v___x_921_;
}
else
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; 
lean_inc_ref(v_str_915_);
lean_inc(v_pre_914_);
lean_dec_ref_known(v_n_910_, 2);
v___x_922_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__5));
v___x_923_ = lean_unsigned_to_nat(1024u);
v___x_924_ = l_Lean_Name_reprPrec(v_pre_914_, v___x_923_);
v___x_925_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_925_, 0, v___x_922_);
lean_ctor_set(v___x_925_, 1, v___x_924_);
v___x_926_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__7));
v___x_927_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_927_, 0, v___x_925_);
lean_ctor_set(v___x_927_, 1, v___x_926_);
v___x_928_ = l_String_quote(v_str_915_);
v___x_929_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_929_, 0, v___x_928_);
v___x_930_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_930_, 0, v___x_927_);
lean_ctor_set(v___x_930_, 1, v___x_929_);
v___x_931_ = l_Repr_addAppParen(v___x_930_, v_prec_911_);
return v___x_931_;
}
}
default: 
{
lean_object* v_pre_932_; lean_object* v_i_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; 
v_pre_932_ = lean_ctor_get(v_n_910_, 0);
lean_inc(v_pre_932_);
v_i_933_ = lean_ctor_get(v_n_910_, 1);
lean_inc(v_i_933_);
lean_dec_ref_known(v_n_910_, 2);
v___x_934_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__9));
v___x_935_ = lean_unsigned_to_nat(1024u);
v___x_936_ = l_Lean_Name_reprPrec(v_pre_932_, v___x_935_);
v___x_937_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_937_, 0, v___x_934_);
lean_ctor_set(v___x_937_, 1, v___x_936_);
v___x_938_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__7));
v___x_939_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_939_, 0, v___x_937_);
lean_ctor_set(v___x_939_, 1, v___x_938_);
v___x_940_ = l_Nat_reprFast(v_i_933_);
v___x_941_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_941_, 0, v___x_940_);
v___x_942_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_942_, 0, v___x_939_);
lean_ctor_set(v___x_942_, 1, v___x_941_);
v___x_943_ = l_Repr_addAppParen(v___x_942_, v_prec_911_);
return v___x_943_;
}
}
}
else
{
size_t v___x_944_; lean_object* v___x_945_; 
v___x_944_ = lean_usize_of_nat(v_prec_911_);
v___x_945_ = l_Lean_Name_reprPrec___usize(v_n_910_, v___x_944_);
return v___x_945_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec___usize___boxed(lean_object* v_n_946_, lean_object* v_prec_947_){
_start:
{
size_t v_prec_boxed_948_; lean_object* v_res_949_; 
v_prec_boxed_948_ = lean_unbox_usize(v_prec_947_);
lean_dec(v_prec_947_);
v_res_949_ = l_Lean_Name_reprPrec___usize(v_n_946_, v_prec_boxed_948_);
return v_res_949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_reprPrec___boxed(lean_object* v_n_950_, lean_object* v_prec_951_){
_start:
{
lean_object* v_res_952_; 
v_res_952_ = l_Lean_Name_reprPrec(v_n_950_, v_prec_951_);
lean_dec(v_prec_951_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_capitalize(lean_object* v_x_955_){
_start:
{
if (lean_obj_tag(v_x_955_) == 1)
{
lean_object* v_pre_956_; lean_object* v_str_957_; lean_object* v___x_958_; lean_object* v___x_959_; 
v_pre_956_ = lean_ctor_get(v_x_955_, 0);
lean_inc(v_pre_956_);
v_str_957_ = lean_ctor_get(v_x_955_, 1);
lean_inc_ref(v_str_957_);
lean_dec_ref_known(v_x_955_, 2);
v___x_958_ = lean_string_capitalize(v_str_957_);
v___x_959_ = l_Lean_Name_str___override(v_pre_956_, v___x_958_);
return v___x_959_;
}
else
{
return v_x_955_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix(lean_object* v_x_960_, lean_object* v_x_961_, lean_object* v_x_962_){
_start:
{
switch(lean_obj_tag(v_x_960_))
{
case 0:
{
if (lean_obj_tag(v_x_961_) == 0)
{
lean_inc(v_x_962_);
return v_x_962_;
}
else
{
return v_x_960_;
}
}
case 1:
{
lean_object* v_pre_963_; lean_object* v_str_964_; uint8_t v___x_965_; 
v_pre_963_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_pre_963_);
v_str_964_ = lean_ctor_get(v_x_960_, 1);
lean_inc_ref(v_str_964_);
v___x_965_ = lean_name_eq(v_x_960_, v_x_961_);
lean_dec_ref_known(v_x_960_, 2);
if (v___x_965_ == 0)
{
lean_object* v___x_966_; lean_object* v___x_967_; 
v___x_966_ = l_Lean_Name_replacePrefix(v_pre_963_, v_x_961_, v_x_962_);
v___x_967_ = l_Lean_Name_str___override(v___x_966_, v_str_964_);
return v___x_967_;
}
else
{
lean_dec_ref(v_str_964_);
lean_dec(v_pre_963_);
lean_inc(v_x_962_);
return v_x_962_;
}
}
default: 
{
lean_object* v_pre_968_; lean_object* v_i_969_; uint8_t v___x_970_; 
v_pre_968_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_pre_968_);
v_i_969_ = lean_ctor_get(v_x_960_, 1);
lean_inc(v_i_969_);
v___x_970_ = lean_name_eq(v_x_960_, v_x_961_);
lean_dec_ref_known(v_x_960_, 2);
if (v___x_970_ == 0)
{
lean_object* v___x_971_; lean_object* v___x_972_; 
v___x_971_ = l_Lean_Name_replacePrefix(v_pre_968_, v_x_961_, v_x_962_);
v___x_972_ = l_Lean_Name_num___override(v___x_971_, v_i_969_);
return v___x_972_;
}
else
{
lean_dec(v_i_969_);
lean_dec(v_pre_968_);
lean_inc(v_x_962_);
return v_x_962_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_replacePrefix___boxed(lean_object* v_x_973_, lean_object* v_x_974_, lean_object* v_x_975_){
_start:
{
lean_object* v_res_976_; 
v_res_976_ = l_Lean_Name_replacePrefix(v_x_973_, v_x_974_, v_x_975_);
lean_dec(v_x_975_);
lean_dec(v_x_974_);
return v_res_976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f(lean_object* v_x_977_, lean_object* v_x_978_){
_start:
{
switch(lean_obj_tag(v_x_978_))
{
case 0:
{
lean_object* v___x_979_; 
v___x_979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_979_, 0, v_x_977_);
return v___x_979_;
}
case 1:
{
if (lean_obj_tag(v_x_977_) == 1)
{
lean_object* v_pre_980_; lean_object* v_str_981_; lean_object* v_pre_982_; lean_object* v_str_983_; uint8_t v___x_984_; 
v_pre_980_ = lean_ctor_get(v_x_978_, 0);
v_str_981_ = lean_ctor_get(v_x_978_, 1);
v_pre_982_ = lean_ctor_get(v_x_977_, 0);
lean_inc(v_pre_982_);
v_str_983_ = lean_ctor_get(v_x_977_, 1);
lean_inc_ref(v_str_983_);
lean_dec_ref_known(v_x_977_, 2);
v___x_984_ = lean_string_dec_eq(v_str_983_, v_str_981_);
lean_dec_ref(v_str_983_);
if (v___x_984_ == 0)
{
lean_object* v___x_985_; 
lean_dec(v_pre_982_);
v___x_985_ = lean_box(0);
return v___x_985_;
}
else
{
v_x_977_ = v_pre_982_;
v_x_978_ = v_pre_980_;
goto _start;
}
}
else
{
lean_object* v___x_987_; 
lean_dec(v_x_977_);
v___x_987_ = lean_box(0);
return v___x_987_;
}
}
default: 
{
if (lean_obj_tag(v_x_977_) == 2)
{
lean_object* v_pre_988_; lean_object* v_i_989_; lean_object* v_pre_990_; lean_object* v_i_991_; uint8_t v___x_992_; 
v_pre_988_ = lean_ctor_get(v_x_978_, 0);
v_i_989_ = lean_ctor_get(v_x_978_, 1);
v_pre_990_ = lean_ctor_get(v_x_977_, 0);
lean_inc(v_pre_990_);
v_i_991_ = lean_ctor_get(v_x_977_, 1);
lean_inc(v_i_991_);
lean_dec_ref_known(v_x_977_, 2);
v___x_992_ = lean_nat_dec_eq(v_i_991_, v_i_989_);
lean_dec(v_i_991_);
if (v___x_992_ == 0)
{
lean_object* v___x_993_; 
lean_dec(v_pre_990_);
v___x_993_ = lean_box(0);
return v___x_993_;
}
else
{
v_x_977_ = v_pre_990_;
v_x_978_ = v_pre_988_;
goto _start;
}
}
else
{
lean_object* v___x_995_; 
lean_dec(v_x_977_);
v___x_995_ = lean_box(0);
return v___x_995_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_eraseSuffix_x3f___boxed(lean_object* v_x_996_, lean_object* v_x_997_){
_start:
{
lean_object* v_res_998_; 
v_res_998_ = l_Lean_Name_eraseSuffix_x3f(v_x_996_, v_x_997_);
lean_dec(v_x_997_);
return v_res_998_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_modifyBase(lean_object* v_n_999_, lean_object* v_f_1000_){
_start:
{
uint8_t v___x_1001_; 
v___x_1001_ = l_Lean_Name_hasMacroScopes(v_n_999_);
if (v___x_1001_ == 0)
{
lean_object* v___x_1002_; 
v___x_1002_ = lean_apply_1(v_f_1000_, v_n_999_);
return v___x_1002_;
}
else
{
lean_object* v_view_1003_; lean_object* v_name_1004_; lean_object* v_imported_1005_; lean_object* v_ctx_1006_; lean_object* v_scopes_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1016_; 
v_view_1003_ = l_Lean_extractMacroScopes(v_n_999_);
v_name_1004_ = lean_ctor_get(v_view_1003_, 0);
v_imported_1005_ = lean_ctor_get(v_view_1003_, 1);
v_ctx_1006_ = lean_ctor_get(v_view_1003_, 2);
v_scopes_1007_ = lean_ctor_get(v_view_1003_, 3);
v_isSharedCheck_1016_ = !lean_is_exclusive(v_view_1003_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1009_ = v_view_1003_;
v_isShared_1010_ = v_isSharedCheck_1016_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_scopes_1007_);
lean_inc(v_ctx_1006_);
lean_inc(v_imported_1005_);
lean_inc(v_name_1004_);
lean_dec(v_view_1003_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1016_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1011_; lean_object* v___x_1013_; 
v___x_1011_ = lean_apply_1(v_f_1000_, v_name_1004_);
if (v_isShared_1010_ == 0)
{
lean_ctor_set(v___x_1009_, 0, v___x_1011_);
v___x_1013_ = v___x_1009_;
goto v_reusejp_1012_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v___x_1011_);
lean_ctor_set(v_reuseFailAlloc_1015_, 1, v_imported_1005_);
lean_ctor_set(v_reuseFailAlloc_1015_, 2, v_ctx_1006_);
lean_ctor_set(v_reuseFailAlloc_1015_, 3, v_scopes_1007_);
v___x_1013_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1012_;
}
v_reusejp_1012_:
{
lean_object* v___x_1014_; 
v___x_1014_ = l_Lean_MacroScopesView_review(v___x_1013_);
return v___x_1014_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendAfter___lam__0(lean_object* v_suffix_1017_, lean_object* v_x_1018_){
_start:
{
if (lean_obj_tag(v_x_1018_) == 1)
{
lean_object* v_pre_1019_; lean_object* v_str_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; 
v_pre_1019_ = lean_ctor_get(v_x_1018_, 0);
lean_inc(v_pre_1019_);
v_str_1020_ = lean_ctor_get(v_x_1018_, 1);
lean_inc_ref(v_str_1020_);
lean_dec_ref_known(v_x_1018_, 2);
v___x_1021_ = lean_string_append(v_str_1020_, v_suffix_1017_);
lean_dec_ref(v_suffix_1017_);
v___x_1022_ = l_Lean_Name_str___override(v_pre_1019_, v___x_1021_);
return v___x_1022_;
}
else
{
lean_object* v___x_1023_; 
v___x_1023_ = l_Lean_Name_str___override(v_x_1018_, v_suffix_1017_);
return v___x_1023_;
}
}
}
LEAN_EXPORT lean_object* lean_name_append_after(lean_object* v_n_1024_, lean_object* v_suffix_1025_){
_start:
{
uint8_t v___x_1026_; 
v___x_1026_ = l_Lean_Name_hasMacroScopes(v_n_1024_);
if (v___x_1026_ == 0)
{
lean_object* v___x_1027_; 
v___x_1027_ = l_Lean_Name_appendAfter___lam__0(v_suffix_1025_, v_n_1024_);
return v___x_1027_;
}
else
{
lean_object* v_view_1028_; lean_object* v_name_1029_; lean_object* v_imported_1030_; lean_object* v_ctx_1031_; lean_object* v_scopes_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1041_; 
v_view_1028_ = l_Lean_extractMacroScopes(v_n_1024_);
v_name_1029_ = lean_ctor_get(v_view_1028_, 0);
v_imported_1030_ = lean_ctor_get(v_view_1028_, 1);
v_ctx_1031_ = lean_ctor_get(v_view_1028_, 2);
v_scopes_1032_ = lean_ctor_get(v_view_1028_, 3);
v_isSharedCheck_1041_ = !lean_is_exclusive(v_view_1028_);
if (v_isSharedCheck_1041_ == 0)
{
v___x_1034_ = v_view_1028_;
v_isShared_1035_ = v_isSharedCheck_1041_;
goto v_resetjp_1033_;
}
else
{
lean_inc(v_scopes_1032_);
lean_inc(v_ctx_1031_);
lean_inc(v_imported_1030_);
lean_inc(v_name_1029_);
lean_dec(v_view_1028_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1041_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
lean_object* v___x_1036_; lean_object* v___x_1038_; 
v___x_1036_ = l_Lean_Name_appendAfter___lam__0(v_suffix_1025_, v_name_1029_);
if (v_isShared_1035_ == 0)
{
lean_ctor_set(v___x_1034_, 0, v___x_1036_);
v___x_1038_ = v___x_1034_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1040_; 
v_reuseFailAlloc_1040_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1040_, 0, v___x_1036_);
lean_ctor_set(v_reuseFailAlloc_1040_, 1, v_imported_1030_);
lean_ctor_set(v_reuseFailAlloc_1040_, 2, v_ctx_1031_);
lean_ctor_set(v_reuseFailAlloc_1040_, 3, v_scopes_1032_);
v___x_1038_ = v_reuseFailAlloc_1040_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
lean_object* v___x_1039_; 
v___x_1039_ = l_Lean_MacroScopesView_review(v___x_1038_);
return v___x_1039_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendIndexAfter___lam__0(lean_object* v_idx_1042_, lean_object* v_x_1043_){
_start:
{
if (lean_obj_tag(v_x_1043_) == 1)
{
lean_object* v_pre_1044_; lean_object* v_str_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; 
v_pre_1044_ = lean_ctor_get(v_x_1043_, 0);
lean_inc(v_pre_1044_);
v_str_1045_ = lean_ctor_get(v_x_1043_, 1);
lean_inc_ref(v_str_1045_);
lean_dec_ref_known(v_x_1043_, 2);
v___x_1046_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0));
v___x_1047_ = lean_string_append(v_str_1045_, v___x_1046_);
v___x_1048_ = l_Nat_reprFast(v_idx_1042_);
v___x_1049_ = lean_string_append(v___x_1047_, v___x_1048_);
lean_dec_ref(v___x_1048_);
v___x_1050_ = l_Lean_Name_str___override(v_pre_1044_, v___x_1049_);
return v___x_1050_;
}
else
{
lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; 
v___x_1051_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0));
v___x_1052_ = l_Nat_reprFast(v_idx_1042_);
v___x_1053_ = lean_string_append(v___x_1051_, v___x_1052_);
lean_dec_ref(v___x_1052_);
v___x_1054_ = l_Lean_Name_str___override(v_x_1043_, v___x_1053_);
return v___x_1054_;
}
}
}
LEAN_EXPORT lean_object* lean_name_append_index_after(lean_object* v_n_1055_, lean_object* v_idx_1056_){
_start:
{
uint8_t v___x_1057_; 
v___x_1057_ = l_Lean_Name_hasMacroScopes(v_n_1055_);
if (v___x_1057_ == 0)
{
lean_object* v___x_1058_; 
v___x_1058_ = l_Lean_Name_appendIndexAfter___lam__0(v_idx_1056_, v_n_1055_);
return v___x_1058_;
}
else
{
lean_object* v_view_1059_; lean_object* v_name_1060_; lean_object* v_imported_1061_; lean_object* v_ctx_1062_; lean_object* v_scopes_1063_; lean_object* v___x_1065_; uint8_t v_isShared_1066_; uint8_t v_isSharedCheck_1072_; 
v_view_1059_ = l_Lean_extractMacroScopes(v_n_1055_);
v_name_1060_ = lean_ctor_get(v_view_1059_, 0);
v_imported_1061_ = lean_ctor_get(v_view_1059_, 1);
v_ctx_1062_ = lean_ctor_get(v_view_1059_, 2);
v_scopes_1063_ = lean_ctor_get(v_view_1059_, 3);
v_isSharedCheck_1072_ = !lean_is_exclusive(v_view_1059_);
if (v_isSharedCheck_1072_ == 0)
{
v___x_1065_ = v_view_1059_;
v_isShared_1066_ = v_isSharedCheck_1072_;
goto v_resetjp_1064_;
}
else
{
lean_inc(v_scopes_1063_);
lean_inc(v_ctx_1062_);
lean_inc(v_imported_1061_);
lean_inc(v_name_1060_);
lean_dec(v_view_1059_);
v___x_1065_ = lean_box(0);
v_isShared_1066_ = v_isSharedCheck_1072_;
goto v_resetjp_1064_;
}
v_resetjp_1064_:
{
lean_object* v___x_1067_; lean_object* v___x_1069_; 
v___x_1067_ = l_Lean_Name_appendIndexAfter___lam__0(v_idx_1056_, v_name_1060_);
if (v_isShared_1066_ == 0)
{
lean_ctor_set(v___x_1065_, 0, v___x_1067_);
v___x_1069_ = v___x_1065_;
goto v_reusejp_1068_;
}
else
{
lean_object* v_reuseFailAlloc_1071_; 
v_reuseFailAlloc_1071_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1071_, 0, v___x_1067_);
lean_ctor_set(v_reuseFailAlloc_1071_, 1, v_imported_1061_);
lean_ctor_set(v_reuseFailAlloc_1071_, 2, v_ctx_1062_);
lean_ctor_set(v_reuseFailAlloc_1071_, 3, v_scopes_1063_);
v___x_1069_ = v_reuseFailAlloc_1071_;
goto v_reusejp_1068_;
}
v_reusejp_1068_:
{
lean_object* v___x_1070_; 
v___x_1070_ = l_Lean_MacroScopesView_review(v___x_1069_);
return v___x_1070_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendBefore___lam__0(lean_object* v_pre_1073_, lean_object* v_x_1074_){
_start:
{
switch(lean_obj_tag(v_x_1074_))
{
case 0:
{
lean_object* v___x_1075_; 
v___x_1075_ = l_Lean_Name_str___override(v_x_1074_, v_pre_1073_);
return v___x_1075_;
}
case 1:
{
lean_object* v_pre_1076_; lean_object* v_str_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; 
v_pre_1076_ = lean_ctor_get(v_x_1074_, 0);
lean_inc(v_pre_1076_);
v_str_1077_ = lean_ctor_get(v_x_1074_, 1);
lean_inc_ref(v_str_1077_);
lean_dec_ref_known(v_x_1074_, 2);
v___x_1078_ = lean_string_append(v_pre_1073_, v_str_1077_);
lean_dec_ref(v_str_1077_);
v___x_1079_ = l_Lean_Name_str___override(v_pre_1076_, v___x_1078_);
return v___x_1079_;
}
default: 
{
lean_object* v_pre_1080_; lean_object* v_i_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; 
v_pre_1080_ = lean_ctor_get(v_x_1074_, 0);
lean_inc(v_pre_1080_);
v_i_1081_ = lean_ctor_get(v_x_1074_, 1);
lean_inc(v_i_1081_);
lean_dec_ref_known(v_x_1074_, 2);
v___x_1082_ = l_Lean_Name_str___override(v_pre_1080_, v_pre_1073_);
v___x_1083_ = l_Lean_Name_num___override(v___x_1082_, v_i_1081_);
return v___x_1083_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Name_appendBefore(lean_object* v_n_1084_, lean_object* v_pre_1085_){
_start:
{
uint8_t v___x_1086_; 
v___x_1086_ = l_Lean_Name_hasMacroScopes(v_n_1084_);
if (v___x_1086_ == 0)
{
lean_object* v___x_1087_; 
v___x_1087_ = l_Lean_Name_appendBefore___lam__0(v_pre_1085_, v_n_1084_);
return v___x_1087_;
}
else
{
lean_object* v_view_1088_; lean_object* v_name_1089_; lean_object* v_imported_1090_; lean_object* v_ctx_1091_; lean_object* v_scopes_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1101_; 
v_view_1088_ = l_Lean_extractMacroScopes(v_n_1084_);
v_name_1089_ = lean_ctor_get(v_view_1088_, 0);
v_imported_1090_ = lean_ctor_get(v_view_1088_, 1);
v_ctx_1091_ = lean_ctor_get(v_view_1088_, 2);
v_scopes_1092_ = lean_ctor_get(v_view_1088_, 3);
v_isSharedCheck_1101_ = !lean_is_exclusive(v_view_1088_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1094_ = v_view_1088_;
v_isShared_1095_ = v_isSharedCheck_1101_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_scopes_1092_);
lean_inc(v_ctx_1091_);
lean_inc(v_imported_1090_);
lean_inc(v_name_1089_);
lean_dec(v_view_1088_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1101_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___x_1096_; lean_object* v___x_1098_; 
v___x_1096_ = l_Lean_Name_appendBefore___lam__0(v_pre_1085_, v_name_1089_);
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 0, v___x_1096_);
v___x_1098_ = v___x_1094_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v___x_1096_);
lean_ctor_set(v_reuseFailAlloc_1100_, 1, v_imported_1090_);
lean_ctor_set(v_reuseFailAlloc_1100_, 2, v_ctx_1091_);
lean_ctor_set(v_reuseFailAlloc_1100_, 3, v_scopes_1092_);
v___x_1098_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
lean_object* v___x_1099_; 
v___x_1099_ = l_Lean_MacroScopesView_review(v___x_1098_);
return v___x_1099_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter___redArg(lean_object* v_x_1102_, lean_object* v_x_1103_, lean_object* v_h__1_1104_, lean_object* v_h__2_1105_, lean_object* v_h__3_1106_, lean_object* v_h__4_1107_){
_start:
{
switch(lean_obj_tag(v_x_1102_))
{
case 0:
{
lean_dec(v_h__3_1106_);
lean_dec(v_h__2_1105_);
if (lean_obj_tag(v_x_1103_) == 0)
{
lean_object* v___x_1108_; lean_object* v___x_1109_; 
lean_dec(v_h__4_1107_);
v___x_1108_ = lean_box(0);
v___x_1109_ = lean_apply_1(v_h__1_1104_, v___x_1108_);
return v___x_1109_;
}
else
{
lean_object* v___x_1110_; 
lean_dec(v_h__1_1104_);
v___x_1110_ = lean_apply_5(v_h__4_1107_, v_x_1102_, v_x_1103_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1110_;
}
}
case 1:
{
lean_dec(v_h__3_1106_);
lean_dec(v_h__1_1104_);
if (lean_obj_tag(v_x_1103_) == 1)
{
lean_object* v_pre_1111_; lean_object* v_str_1112_; lean_object* v_pre_1113_; lean_object* v_str_1114_; lean_object* v___x_1115_; 
lean_dec(v_h__4_1107_);
v_pre_1111_ = lean_ctor_get(v_x_1102_, 0);
lean_inc(v_pre_1111_);
v_str_1112_ = lean_ctor_get(v_x_1102_, 1);
lean_inc_ref(v_str_1112_);
lean_dec_ref_known(v_x_1102_, 2);
v_pre_1113_ = lean_ctor_get(v_x_1103_, 0);
lean_inc(v_pre_1113_);
v_str_1114_ = lean_ctor_get(v_x_1103_, 1);
lean_inc_ref(v_str_1114_);
lean_dec_ref_known(v_x_1103_, 2);
v___x_1115_ = lean_apply_4(v_h__2_1105_, v_pre_1111_, v_str_1112_, v_pre_1113_, v_str_1114_);
return v___x_1115_;
}
else
{
lean_object* v___x_1116_; 
lean_dec(v_h__2_1105_);
v___x_1116_ = lean_apply_5(v_h__4_1107_, v_x_1102_, v_x_1103_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1116_;
}
}
default: 
{
lean_dec(v_h__2_1105_);
lean_dec(v_h__1_1104_);
if (lean_obj_tag(v_x_1103_) == 2)
{
lean_object* v_pre_1117_; lean_object* v_i_1118_; lean_object* v_pre_1119_; lean_object* v_i_1120_; lean_object* v___x_1121_; 
lean_dec(v_h__4_1107_);
v_pre_1117_ = lean_ctor_get(v_x_1102_, 0);
lean_inc(v_pre_1117_);
v_i_1118_ = lean_ctor_get(v_x_1102_, 1);
lean_inc(v_i_1118_);
lean_dec_ref_known(v_x_1102_, 2);
v_pre_1119_ = lean_ctor_get(v_x_1103_, 0);
lean_inc(v_pre_1119_);
v_i_1120_ = lean_ctor_get(v_x_1103_, 1);
lean_inc(v_i_1120_);
lean_dec_ref_known(v_x_1103_, 2);
v___x_1121_ = lean_apply_4(v_h__3_1106_, v_pre_1117_, v_i_1118_, v_pre_1119_, v_i_1120_);
return v___x_1121_;
}
else
{
lean_object* v___x_1122_; 
lean_dec(v_h__3_1106_);
v___x_1122_ = lean_apply_5(v_h__4_1107_, v_x_1102_, v_x_1103_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1122_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Name_beq_match__1_splitter(lean_object* v_motive_1123_, lean_object* v_x_1124_, lean_object* v_x_1125_, lean_object* v_h__1_1126_, lean_object* v_h__2_1127_, lean_object* v_h__3_1128_, lean_object* v_h__4_1129_){
_start:
{
switch(lean_obj_tag(v_x_1124_))
{
case 0:
{
lean_dec(v_h__3_1128_);
lean_dec(v_h__2_1127_);
if (lean_obj_tag(v_x_1125_) == 0)
{
lean_object* v___x_1130_; lean_object* v___x_1131_; 
lean_dec(v_h__4_1129_);
v___x_1130_ = lean_box(0);
v___x_1131_ = lean_apply_1(v_h__1_1126_, v___x_1130_);
return v___x_1131_;
}
else
{
lean_object* v___x_1132_; 
lean_dec(v_h__1_1126_);
v___x_1132_ = lean_apply_5(v_h__4_1129_, v_x_1124_, v_x_1125_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1132_;
}
}
case 1:
{
lean_dec(v_h__3_1128_);
lean_dec(v_h__1_1126_);
if (lean_obj_tag(v_x_1125_) == 1)
{
lean_object* v_pre_1133_; lean_object* v_str_1134_; lean_object* v_pre_1135_; lean_object* v_str_1136_; lean_object* v___x_1137_; 
lean_dec(v_h__4_1129_);
v_pre_1133_ = lean_ctor_get(v_x_1124_, 0);
lean_inc(v_pre_1133_);
v_str_1134_ = lean_ctor_get(v_x_1124_, 1);
lean_inc_ref(v_str_1134_);
lean_dec_ref_known(v_x_1124_, 2);
v_pre_1135_ = lean_ctor_get(v_x_1125_, 0);
lean_inc(v_pre_1135_);
v_str_1136_ = lean_ctor_get(v_x_1125_, 1);
lean_inc_ref(v_str_1136_);
lean_dec_ref_known(v_x_1125_, 2);
v___x_1137_ = lean_apply_4(v_h__2_1127_, v_pre_1133_, v_str_1134_, v_pre_1135_, v_str_1136_);
return v___x_1137_;
}
else
{
lean_object* v___x_1138_; 
lean_dec(v_h__2_1127_);
v___x_1138_ = lean_apply_5(v_h__4_1129_, v_x_1124_, v_x_1125_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1138_;
}
}
default: 
{
lean_dec(v_h__2_1127_);
lean_dec(v_h__1_1126_);
if (lean_obj_tag(v_x_1125_) == 2)
{
lean_object* v_pre_1139_; lean_object* v_i_1140_; lean_object* v_pre_1141_; lean_object* v_i_1142_; lean_object* v___x_1143_; 
lean_dec(v_h__4_1129_);
v_pre_1139_ = lean_ctor_get(v_x_1124_, 0);
lean_inc(v_pre_1139_);
v_i_1140_ = lean_ctor_get(v_x_1124_, 1);
lean_inc(v_i_1140_);
lean_dec_ref_known(v_x_1124_, 2);
v_pre_1141_ = lean_ctor_get(v_x_1125_, 0);
lean_inc(v_pre_1141_);
v_i_1142_ = lean_ctor_get(v_x_1125_, 1);
lean_inc(v_i_1142_);
lean_dec_ref_known(v_x_1125_, 2);
v___x_1143_ = lean_apply_4(v_h__3_1128_, v_pre_1139_, v_i_1140_, v_pre_1141_, v_i_1142_);
return v___x_1143_;
}
else
{
lean_object* v___x_1144_; 
lean_dec(v_h__3_1128_);
v___x_1144_ = lean_apply_5(v_h__4_1129_, v_x_1124_, v_x_1125_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1144_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Name_instDecidableEq(lean_object* v_a_1145_, lean_object* v_b_1146_){
_start:
{
uint8_t v___x_1147_; 
v___x_1147_ = lean_name_eq(v_a_1145_, v_b_1146_);
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Name_instDecidableEq___boxed(lean_object* v_a_1148_, lean_object* v_b_1149_){
_start:
{
uint8_t v_res_1150_; lean_object* v_r_1151_; 
v_res_1150_ = l_Lean_Name_instDecidableEq(v_a_1148_, v_b_1149_);
lean_dec(v_b_1149_);
lean_dec(v_a_1148_);
v_r_1151_ = lean_box(v_res_1150_);
return v_r_1151_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameGenerator_curr(lean_object* v_g_1152_){
_start:
{
lean_object* v_namePrefix_1153_; lean_object* v_idx_1154_; lean_object* v___x_1155_; 
v_namePrefix_1153_ = lean_ctor_get(v_g_1152_, 0);
lean_inc(v_namePrefix_1153_);
v_idx_1154_ = lean_ctor_get(v_g_1152_, 1);
lean_inc(v_idx_1154_);
lean_dec_ref(v_g_1152_);
v___x_1155_ = l_Lean_Name_num___override(v_namePrefix_1153_, v_idx_1154_);
return v___x_1155_;
}
}
LEAN_EXPORT lean_object* l_Lean_NameGenerator_next(lean_object* v_g_1156_){
_start:
{
lean_object* v_namePrefix_1157_; lean_object* v_idx_1158_; lean_object* v___x_1160_; uint8_t v_isShared_1161_; uint8_t v_isSharedCheck_1167_; 
v_namePrefix_1157_ = lean_ctor_get(v_g_1156_, 0);
v_idx_1158_ = lean_ctor_get(v_g_1156_, 1);
v_isSharedCheck_1167_ = !lean_is_exclusive(v_g_1156_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1160_ = v_g_1156_;
v_isShared_1161_ = v_isSharedCheck_1167_;
goto v_resetjp_1159_;
}
else
{
lean_inc(v_idx_1158_);
lean_inc(v_namePrefix_1157_);
lean_dec(v_g_1156_);
v___x_1160_ = lean_box(0);
v_isShared_1161_ = v_isSharedCheck_1167_;
goto v_resetjp_1159_;
}
v_resetjp_1159_:
{
lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1165_; 
v___x_1162_ = lean_unsigned_to_nat(1u);
v___x_1163_ = lean_nat_add(v_idx_1158_, v___x_1162_);
lean_dec(v_idx_1158_);
if (v_isShared_1161_ == 0)
{
lean_ctor_set(v___x_1160_, 1, v___x_1163_);
v___x_1165_ = v___x_1160_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v_namePrefix_1157_);
lean_ctor_set(v_reuseFailAlloc_1166_, 1, v___x_1163_);
v___x_1165_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
return v___x_1165_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameGenerator_mkChild(lean_object* v_g_1168_){
_start:
{
lean_object* v_namePrefix_1169_; lean_object* v_idx_1170_; lean_object* v___x_1172_; uint8_t v_isShared_1173_; uint8_t v_isSharedCheck_1182_; 
v_namePrefix_1169_ = lean_ctor_get(v_g_1168_, 0);
v_idx_1170_ = lean_ctor_get(v_g_1168_, 1);
v_isSharedCheck_1182_ = !lean_is_exclusive(v_g_1168_);
if (v_isSharedCheck_1182_ == 0)
{
v___x_1172_ = v_g_1168_;
v_isShared_1173_ = v_isSharedCheck_1182_;
goto v_resetjp_1171_;
}
else
{
lean_inc(v_idx_1170_);
lean_inc(v_namePrefix_1169_);
lean_dec(v_g_1168_);
v___x_1172_ = lean_box(0);
v_isShared_1173_ = v_isSharedCheck_1182_;
goto v_resetjp_1171_;
}
v_resetjp_1171_:
{
lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1177_; 
lean_inc(v_idx_1170_);
lean_inc(v_namePrefix_1169_);
v___x_1174_ = l_Lean_Name_num___override(v_namePrefix_1169_, v_idx_1170_);
v___x_1175_ = lean_unsigned_to_nat(1u);
if (v_isShared_1173_ == 0)
{
lean_ctor_set(v___x_1172_, 1, v___x_1175_);
lean_ctor_set(v___x_1172_, 0, v___x_1174_);
v___x_1177_ = v___x_1172_;
goto v_reusejp_1176_;
}
else
{
lean_object* v_reuseFailAlloc_1181_; 
v_reuseFailAlloc_1181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1181_, 0, v___x_1174_);
lean_ctor_set(v_reuseFailAlloc_1181_, 1, v___x_1175_);
v___x_1177_ = v_reuseFailAlloc_1181_;
goto v_reusejp_1176_;
}
v_reusejp_1176_:
{
lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; 
v___x_1178_ = lean_nat_add(v_idx_1170_, v___x_1175_);
lean_dec(v_idx_1170_);
v___x_1179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1179_, 0, v_namePrefix_1169_);
lean_ctor_set(v___x_1179_, 1, v___x_1178_);
v___x_1180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1180_, 0, v___x_1177_);
lean_ctor_set(v___x_1180_, 1, v___x_1179_);
return v___x_1180_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__0(lean_object* v_toPure_1183_, lean_object* v_r_1184_, lean_object* v_____r_1185_){
_start:
{
lean_object* v___x_1186_; 
v___x_1186_ = lean_apply_2(v_toPure_1183_, lean_box(0), v_r_1184_);
return v___x_1186_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg___lam__1(lean_object* v_toPure_1187_, lean_object* v_setNGen_1188_, lean_object* v_toBind_1189_, lean_object* v_ngen_1190_){
_start:
{
lean_object* v_namePrefix_1191_; lean_object* v_idx_1192_; lean_object* v___x_1194_; uint8_t v_isShared_1195_; uint8_t v_isSharedCheck_1205_; 
v_namePrefix_1191_ = lean_ctor_get(v_ngen_1190_, 0);
v_idx_1192_ = lean_ctor_get(v_ngen_1190_, 1);
v_isSharedCheck_1205_ = !lean_is_exclusive(v_ngen_1190_);
if (v_isSharedCheck_1205_ == 0)
{
v___x_1194_ = v_ngen_1190_;
v_isShared_1195_ = v_isSharedCheck_1205_;
goto v_resetjp_1193_;
}
else
{
lean_inc(v_idx_1192_);
lean_inc(v_namePrefix_1191_);
lean_dec(v_ngen_1190_);
v___x_1194_ = lean_box(0);
v_isShared_1195_ = v_isSharedCheck_1205_;
goto v_resetjp_1193_;
}
v_resetjp_1193_:
{
lean_object* v_r_1196_; lean_object* v___f_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1201_; 
lean_inc(v_idx_1192_);
lean_inc(v_namePrefix_1191_);
v_r_1196_ = l_Lean_Name_num___override(v_namePrefix_1191_, v_idx_1192_);
v___f_1197_ = lean_alloc_closure((void*)(l_Lean_mkFreshId___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1197_, 0, v_toPure_1187_);
lean_closure_set(v___f_1197_, 1, v_r_1196_);
v___x_1198_ = lean_unsigned_to_nat(1u);
v___x_1199_ = lean_nat_add(v_idx_1192_, v___x_1198_);
lean_dec(v_idx_1192_);
if (v_isShared_1195_ == 0)
{
lean_ctor_set(v___x_1194_, 1, v___x_1199_);
v___x_1201_ = v___x_1194_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1204_; 
v_reuseFailAlloc_1204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1204_, 0, v_namePrefix_1191_);
lean_ctor_set(v_reuseFailAlloc_1204_, 1, v___x_1199_);
v___x_1201_ = v_reuseFailAlloc_1204_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1202_ = lean_apply_1(v_setNGen_1188_, v___x_1201_);
v___x_1203_ = lean_apply_4(v_toBind_1189_, lean_box(0), lean_box(0), v___x_1202_, v___f_1197_);
return v___x_1203_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___redArg(lean_object* v_inst_1206_, lean_object* v_inst_1207_){
_start:
{
lean_object* v_toApplicative_1208_; lean_object* v_toBind_1209_; lean_object* v_getNGen_1210_; lean_object* v_setNGen_1211_; lean_object* v_toPure_1212_; lean_object* v___f_1213_; lean_object* v___x_1214_; 
v_toApplicative_1208_ = lean_ctor_get(v_inst_1206_, 0);
lean_inc_ref(v_toApplicative_1208_);
v_toBind_1209_ = lean_ctor_get(v_inst_1206_, 1);
lean_inc_n(v_toBind_1209_, 2);
lean_dec_ref(v_inst_1206_);
v_getNGen_1210_ = lean_ctor_get(v_inst_1207_, 0);
lean_inc(v_getNGen_1210_);
v_setNGen_1211_ = lean_ctor_get(v_inst_1207_, 1);
lean_inc(v_setNGen_1211_);
lean_dec_ref(v_inst_1207_);
v_toPure_1212_ = lean_ctor_get(v_toApplicative_1208_, 1);
lean_inc(v_toPure_1212_);
lean_dec_ref(v_toApplicative_1208_);
v___f_1213_ = lean_alloc_closure((void*)(l_Lean_mkFreshId___redArg___lam__1), 4, 3);
lean_closure_set(v___f_1213_, 0, v_toPure_1212_);
lean_closure_set(v___f_1213_, 1, v_setNGen_1211_);
lean_closure_set(v___f_1213_, 2, v_toBind_1209_);
v___x_1214_ = lean_apply_4(v_toBind_1209_, lean_box(0), lean_box(0), v_getNGen_1210_, v___f_1213_);
return v___x_1214_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId(lean_object* v_m_1215_, lean_object* v_inst_1216_, lean_object* v_inst_1217_){
_start:
{
lean_object* v___x_1218_; 
v___x_1218_ = l_Lean_mkFreshId___redArg(v_inst_1216_, v_inst_1217_);
return v___x_1218_;
}
}
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg___lam__0(lean_object* v_setNGen_1219_, lean_object* v_inst_1220_, lean_object* v_ngen_1221_){
_start:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; 
v___x_1222_ = lean_apply_1(v_setNGen_1219_, v_ngen_1221_);
v___x_1223_ = lean_apply_2(v_inst_1220_, lean_box(0), v___x_1222_);
return v___x_1223_;
}
}
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift___redArg(lean_object* v_inst_1224_, lean_object* v_inst_1225_){
_start:
{
lean_object* v_getNGen_1226_; lean_object* v_setNGen_1227_; lean_object* v___x_1229_; uint8_t v_isShared_1230_; uint8_t v_isSharedCheck_1236_; 
v_getNGen_1226_ = lean_ctor_get(v_inst_1225_, 0);
v_setNGen_1227_ = lean_ctor_get(v_inst_1225_, 1);
v_isSharedCheck_1236_ = !lean_is_exclusive(v_inst_1225_);
if (v_isSharedCheck_1236_ == 0)
{
v___x_1229_ = v_inst_1225_;
v_isShared_1230_ = v_isSharedCheck_1236_;
goto v_resetjp_1228_;
}
else
{
lean_inc(v_setNGen_1227_);
lean_inc(v_getNGen_1226_);
lean_dec(v_inst_1225_);
v___x_1229_ = lean_box(0);
v_isShared_1230_ = v_isSharedCheck_1236_;
goto v_resetjp_1228_;
}
v_resetjp_1228_:
{
lean_object* v___f_1231_; lean_object* v___x_1232_; lean_object* v___x_1234_; 
lean_inc(v_inst_1224_);
v___f_1231_ = lean_alloc_closure((void*)(l_Lean_monadNameGeneratorLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1231_, 0, v_setNGen_1227_);
lean_closure_set(v___f_1231_, 1, v_inst_1224_);
v___x_1232_ = lean_apply_2(v_inst_1224_, lean_box(0), v_getNGen_1226_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 1, v___f_1231_);
lean_ctor_set(v___x_1229_, 0, v___x_1232_);
v___x_1234_ = v___x_1229_;
goto v_reusejp_1233_;
}
else
{
lean_object* v_reuseFailAlloc_1235_; 
v_reuseFailAlloc_1235_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1235_, 0, v___x_1232_);
lean_ctor_set(v_reuseFailAlloc_1235_, 1, v___f_1231_);
v___x_1234_ = v_reuseFailAlloc_1235_;
goto v_reusejp_1233_;
}
v_reusejp_1233_:
{
return v___x_1234_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_monadNameGeneratorLift(lean_object* v_m_1237_, lean_object* v_n_1238_, lean_object* v_inst_1239_, lean_object* v_inst_1240_){
_start:
{
lean_object* v___x_1241_; 
v___x_1241_ = l_Lean_monadNameGeneratorLift___redArg(v_inst_1239_, v_inst_1240_);
return v___x_1241_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_1242_, lean_object* v_x_1243_, lean_object* v_x_1244_){
_start:
{
if (lean_obj_tag(v_x_1244_) == 0)
{
lean_dec(v_x_1242_);
return v_x_1243_;
}
else
{
lean_object* v_head_1245_; lean_object* v_tail_1246_; lean_object* v___x_1248_; uint8_t v_isShared_1249_; uint8_t v_isSharedCheck_1257_; 
v_head_1245_ = lean_ctor_get(v_x_1244_, 0);
v_tail_1246_ = lean_ctor_get(v_x_1244_, 1);
v_isSharedCheck_1257_ = !lean_is_exclusive(v_x_1244_);
if (v_isSharedCheck_1257_ == 0)
{
v___x_1248_ = v_x_1244_;
v_isShared_1249_ = v_isSharedCheck_1257_;
goto v_resetjp_1247_;
}
else
{
lean_inc(v_tail_1246_);
lean_inc(v_head_1245_);
lean_dec(v_x_1244_);
v___x_1248_ = lean_box(0);
v_isShared_1249_ = v_isSharedCheck_1257_;
goto v_resetjp_1247_;
}
v_resetjp_1247_:
{
lean_object* v___x_1251_; 
lean_inc(v_x_1242_);
if (v_isShared_1249_ == 0)
{
lean_ctor_set_tag(v___x_1248_, 5);
lean_ctor_set(v___x_1248_, 1, v_x_1242_);
lean_ctor_set(v___x_1248_, 0, v_x_1243_);
v___x_1251_ = v___x_1248_;
goto v_reusejp_1250_;
}
else
{
lean_object* v_reuseFailAlloc_1256_; 
v_reuseFailAlloc_1256_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1256_, 0, v_x_1243_);
lean_ctor_set(v_reuseFailAlloc_1256_, 1, v_x_1242_);
v___x_1251_ = v_reuseFailAlloc_1256_;
goto v_reusejp_1250_;
}
v_reusejp_1250_:
{
lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; 
v___x_1252_ = l_String_quote(v_head_1245_);
v___x_1253_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1253_, 0, v___x_1252_);
v___x_1254_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1254_, 0, v___x_1251_);
lean_ctor_set(v___x_1254_, 1, v___x_1253_);
v_x_1243_ = v___x_1254_;
v_x_1244_ = v_tail_1246_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1(lean_object* v_x_1258_, lean_object* v_x_1259_, lean_object* v_x_1260_){
_start:
{
if (lean_obj_tag(v_x_1260_) == 0)
{
lean_dec(v_x_1258_);
return v_x_1259_;
}
else
{
lean_object* v_head_1261_; lean_object* v_tail_1262_; lean_object* v___x_1264_; uint8_t v_isShared_1265_; uint8_t v_isSharedCheck_1273_; 
v_head_1261_ = lean_ctor_get(v_x_1260_, 0);
v_tail_1262_ = lean_ctor_get(v_x_1260_, 1);
v_isSharedCheck_1273_ = !lean_is_exclusive(v_x_1260_);
if (v_isSharedCheck_1273_ == 0)
{
v___x_1264_ = v_x_1260_;
v_isShared_1265_ = v_isSharedCheck_1273_;
goto v_resetjp_1263_;
}
else
{
lean_inc(v_tail_1262_);
lean_inc(v_head_1261_);
lean_dec(v_x_1260_);
v___x_1264_ = lean_box(0);
v_isShared_1265_ = v_isSharedCheck_1273_;
goto v_resetjp_1263_;
}
v_resetjp_1263_:
{
lean_object* v___x_1267_; 
lean_inc(v_x_1258_);
if (v_isShared_1265_ == 0)
{
lean_ctor_set_tag(v___x_1264_, 5);
lean_ctor_set(v___x_1264_, 1, v_x_1258_);
lean_ctor_set(v___x_1264_, 0, v_x_1259_);
v___x_1267_ = v___x_1264_;
goto v_reusejp_1266_;
}
else
{
lean_object* v_reuseFailAlloc_1272_; 
v_reuseFailAlloc_1272_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1272_, 0, v_x_1259_);
lean_ctor_set(v_reuseFailAlloc_1272_, 1, v_x_1258_);
v___x_1267_ = v_reuseFailAlloc_1272_;
goto v_reusejp_1266_;
}
v_reusejp_1266_:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; 
v___x_1268_ = l_String_quote(v_head_1261_);
v___x_1269_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1269_, 0, v___x_1268_);
v___x_1270_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1267_);
lean_ctor_set(v___x_1270_, 1, v___x_1269_);
v___x_1271_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1_spec__3(v_x_1258_, v___x_1270_, v_tail_1262_);
return v___x_1271_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(lean_object* v___y_1274_){
_start:
{
lean_object* v___x_1275_; lean_object* v___x_1276_; 
v___x_1275_ = l_String_quote(v___y_1274_);
v___x_1276_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1276_, 0, v___x_1275_);
return v___x_1276_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0(lean_object* v_x_1277_, lean_object* v_x_1278_){
_start:
{
if (lean_obj_tag(v_x_1277_) == 0)
{
lean_object* v___x_1279_; 
lean_dec(v_x_1278_);
v___x_1279_ = lean_box(0);
return v___x_1279_;
}
else
{
lean_object* v_tail_1280_; 
v_tail_1280_ = lean_ctor_get(v_x_1277_, 1);
if (lean_obj_tag(v_tail_1280_) == 0)
{
lean_object* v_head_1281_; lean_object* v___x_1282_; 
lean_dec(v_x_1278_);
v_head_1281_ = lean_ctor_get(v_x_1277_, 0);
lean_inc(v_head_1281_);
lean_dec_ref_known(v_x_1277_, 2);
v___x_1282_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(v_head_1281_);
return v___x_1282_;
}
else
{
lean_object* v_head_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; 
lean_inc(v_tail_1280_);
v_head_1283_ = lean_ctor_get(v_x_1277_, 0);
lean_inc(v_head_1283_);
lean_dec_ref_known(v_x_1277_, 2);
v___x_1284_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0___lam__0(v_head_1283_);
v___x_1285_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0_spec__1(v_x_1278_, v___x_1284_, v_tail_1280_);
return v___x_1285_;
}
}
}
}
static lean_object* _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; 
v___x_1297_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__2));
v___x_1298_ = lean_string_length(v___x_1297_);
return v___x_1298_;
}
}
static lean_object* _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_1299_; lean_object* v___x_1300_; 
v___x_1299_ = lean_obj_once(&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7, &l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7_once, _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__7);
v___x_1300_ = lean_nat_to_int(v___x_1299_);
return v___x_1300_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(lean_object* v_a_1305_){
_start:
{
if (lean_obj_tag(v_a_1305_) == 0)
{
lean_object* v___x_1306_; 
v___x_1306_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1));
return v___x_1306_;
}
else
{
lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; 
v___x_1307_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5));
v___x_1308_ = l_Std_Format_joinSep___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__0(v_a_1305_, v___x_1307_);
v___x_1309_ = lean_obj_once(&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8, &l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8_once, _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8);
v___x_1310_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9));
v___x_1311_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1311_, 0, v___x_1310_);
lean_ctor_set(v___x_1311_, 1, v___x_1308_);
v___x_1312_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10));
v___x_1313_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1313_, 0, v___x_1311_);
lean_ctor_set(v___x_1313_, 1, v___x_1312_);
v___x_1314_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1314_, 0, v___x_1309_);
lean_ctor_set(v___x_1314_, 1, v___x_1313_);
v___x_1315_ = l_Std_Format_fill(v___x_1314_);
return v___x_1315_;
}
}
}
static lean_object* _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3(void){
_start:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; 
v___x_1322_ = lean_unsigned_to_nat(2u);
v___x_1323_ = lean_nat_to_int(v___x_1322_);
return v___x_1323_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4(void){
_start:
{
lean_object* v___x_1324_; lean_object* v___x_1325_; 
v___x_1324_ = lean_unsigned_to_nat(1u);
v___x_1325_ = lean_nat_to_int(v___x_1324_);
return v___x_1325_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr(lean_object* v_x_1332_, lean_object* v_prec_1333_){
_start:
{
if (lean_obj_tag(v_x_1332_) == 0)
{
lean_object* v_ns_1334_; lean_object* v___y_1336_; lean_object* v___x_1345_; uint8_t v___x_1346_; 
v_ns_1334_ = lean_ctor_get(v_x_1332_, 0);
lean_inc(v_ns_1334_);
lean_dec_ref_known(v_x_1332_, 1);
v___x_1345_ = lean_unsigned_to_nat(1024u);
v___x_1346_ = lean_nat_dec_le(v___x_1345_, v_prec_1333_);
if (v___x_1346_ == 0)
{
lean_object* v___x_1347_; 
v___x_1347_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1336_ = v___x_1347_;
goto v___jp_1335_;
}
else
{
lean_object* v___x_1348_; 
v___x_1348_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1336_ = v___x_1348_;
goto v___jp_1335_;
}
v___jp_1335_:
{
lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; uint8_t v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; 
v___x_1337_ = ((lean_object*)(l_Lean_Syntax_instReprPreresolved_repr___closed__2));
v___x_1338_ = lean_unsigned_to_nat(1024u);
v___x_1339_ = l_Lean_Name_reprPrec(v_ns_1334_, v___x_1338_);
v___x_1340_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1340_, 0, v___x_1337_);
lean_ctor_set(v___x_1340_, 1, v___x_1339_);
lean_inc(v___y_1336_);
v___x_1341_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1341_, 0, v___y_1336_);
lean_ctor_set(v___x_1341_, 1, v___x_1340_);
v___x_1342_ = 0;
v___x_1343_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1343_, 0, v___x_1341_);
lean_ctor_set_uint8(v___x_1343_, sizeof(void*)*1, v___x_1342_);
v___x_1344_ = l_Repr_addAppParen(v___x_1343_, v_prec_1333_);
return v___x_1344_;
}
}
else
{
lean_object* v_n_1349_; lean_object* v_fields_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1374_; 
v_n_1349_ = lean_ctor_get(v_x_1332_, 0);
v_fields_1350_ = lean_ctor_get(v_x_1332_, 1);
v_isSharedCheck_1374_ = !lean_is_exclusive(v_x_1332_);
if (v_isSharedCheck_1374_ == 0)
{
v___x_1352_ = v_x_1332_;
v_isShared_1353_ = v_isSharedCheck_1374_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_fields_1350_);
lean_inc(v_n_1349_);
lean_dec(v_x_1332_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1374_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
lean_object* v___y_1355_; lean_object* v___x_1370_; uint8_t v___x_1371_; 
v___x_1370_ = lean_unsigned_to_nat(1024u);
v___x_1371_ = lean_nat_dec_le(v___x_1370_, v_prec_1333_);
if (v___x_1371_ == 0)
{
lean_object* v___x_1372_; 
v___x_1372_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1355_ = v___x_1372_;
goto v___jp_1354_;
}
else
{
lean_object* v___x_1373_; 
v___x_1373_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1355_ = v___x_1373_;
goto v___jp_1354_;
}
v___jp_1354_:
{
lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1361_; 
v___x_1356_ = lean_box(1);
v___x_1357_ = ((lean_object*)(l_Lean_Syntax_instReprPreresolved_repr___closed__7));
v___x_1358_ = lean_unsigned_to_nat(1024u);
v___x_1359_ = l_Lean_Name_reprPrec(v_n_1349_, v___x_1358_);
if (v_isShared_1353_ == 0)
{
lean_ctor_set_tag(v___x_1352_, 5);
lean_ctor_set(v___x_1352_, 1, v___x_1359_);
lean_ctor_set(v___x_1352_, 0, v___x_1357_);
v___x_1361_ = v___x_1352_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1369_; 
v_reuseFailAlloc_1369_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1369_, 0, v___x_1357_);
lean_ctor_set(v_reuseFailAlloc_1369_, 1, v___x_1359_);
v___x_1361_ = v_reuseFailAlloc_1369_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; uint8_t v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; 
v___x_1362_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1362_, 0, v___x_1361_);
lean_ctor_set(v___x_1362_, 1, v___x_1356_);
v___x_1363_ = l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(v_fields_1350_);
v___x_1364_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1364_, 0, v___x_1362_);
lean_ctor_set(v___x_1364_, 1, v___x_1363_);
lean_inc(v___y_1355_);
v___x_1365_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1365_, 0, v___y_1355_);
lean_ctor_set(v___x_1365_, 1, v___x_1364_);
v___x_1366_ = 0;
v___x_1367_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1367_, 0, v___x_1365_);
lean_ctor_set_uint8(v___x_1367_, sizeof(void*)*1, v___x_1366_);
v___x_1368_ = l_Repr_addAppParen(v___x_1367_, v_prec_1333_);
return v___x_1368_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprPreresolved_repr___boxed(lean_object* v_x_1375_, lean_object* v_prec_1376_){
_start:
{
lean_object* v_res_1377_; 
v_res_1377_ = l_Lean_Syntax_instReprPreresolved_repr(v_x_1375_, v_prec_1376_);
lean_dec(v_prec_1376_);
return v_res_1377_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0_spec__1(lean_object* v_a_1378_){
_start:
{
lean_object* v___x_1379_; 
v___x_1379_ = lean_nat_to_int(v_a_1378_);
return v___x_1379_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0(lean_object* v_a_1380_, lean_object* v_n_1381_){
_start:
{
lean_object* v___x_1382_; 
v___x_1382_ = l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(v_a_1380_);
return v___x_1382_;
}
}
LEAN_EXPORT lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___boxed(lean_object* v_a_1383_, lean_object* v_n_1384_){
_start:
{
lean_object* v_res_1385_; 
v_res_1385_ = l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0(v_a_1383_, v_n_1384_);
lean_dec(v_n_1384_);
return v_res_1385_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(lean_object* v___y_1388_){
_start:
{
lean_object* v___x_1389_; lean_object* v___x_1390_; 
v___x_1389_ = lean_unsigned_to_nat(0u);
v___x_1390_ = l_Lean_Syntax_instReprPreresolved_repr(v___y_1388_, v___x_1389_);
return v___x_1390_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4_spec__6(lean_object* v_x_1391_, lean_object* v_x_1392_, lean_object* v_x_1393_){
_start:
{
if (lean_obj_tag(v_x_1393_) == 0)
{
lean_dec(v_x_1391_);
return v_x_1392_;
}
else
{
lean_object* v_head_1394_; lean_object* v_tail_1395_; lean_object* v___x_1397_; uint8_t v_isShared_1398_; uint8_t v_isSharedCheck_1406_; 
v_head_1394_ = lean_ctor_get(v_x_1393_, 0);
v_tail_1395_ = lean_ctor_get(v_x_1393_, 1);
v_isSharedCheck_1406_ = !lean_is_exclusive(v_x_1393_);
if (v_isSharedCheck_1406_ == 0)
{
v___x_1397_ = v_x_1393_;
v_isShared_1398_ = v_isSharedCheck_1406_;
goto v_resetjp_1396_;
}
else
{
lean_inc(v_tail_1395_);
lean_inc(v_head_1394_);
lean_dec(v_x_1393_);
v___x_1397_ = lean_box(0);
v_isShared_1398_ = v_isSharedCheck_1406_;
goto v_resetjp_1396_;
}
v_resetjp_1396_:
{
lean_object* v___x_1400_; 
lean_inc(v_x_1391_);
if (v_isShared_1398_ == 0)
{
lean_ctor_set_tag(v___x_1397_, 5);
lean_ctor_set(v___x_1397_, 1, v_x_1391_);
lean_ctor_set(v___x_1397_, 0, v_x_1392_);
v___x_1400_ = v___x_1397_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1405_; 
v_reuseFailAlloc_1405_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1405_, 0, v_x_1392_);
lean_ctor_set(v_reuseFailAlloc_1405_, 1, v_x_1391_);
v___x_1400_ = v_reuseFailAlloc_1405_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; 
v___x_1401_ = lean_unsigned_to_nat(0u);
v___x_1402_ = l_Lean_Syntax_instReprPreresolved_repr(v_head_1394_, v___x_1401_);
v___x_1403_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1403_, 0, v___x_1400_);
lean_ctor_set(v___x_1403_, 1, v___x_1402_);
v_x_1392_ = v___x_1403_;
v_x_1393_ = v_tail_1395_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4(lean_object* v_x_1407_, lean_object* v_x_1408_, lean_object* v_x_1409_){
_start:
{
if (lean_obj_tag(v_x_1409_) == 0)
{
lean_dec(v_x_1407_);
return v_x_1408_;
}
else
{
lean_object* v_head_1410_; lean_object* v_tail_1411_; lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1422_; 
v_head_1410_ = lean_ctor_get(v_x_1409_, 0);
v_tail_1411_ = lean_ctor_get(v_x_1409_, 1);
v_isSharedCheck_1422_ = !lean_is_exclusive(v_x_1409_);
if (v_isSharedCheck_1422_ == 0)
{
v___x_1413_ = v_x_1409_;
v_isShared_1414_ = v_isSharedCheck_1422_;
goto v_resetjp_1412_;
}
else
{
lean_inc(v_tail_1411_);
lean_inc(v_head_1410_);
lean_dec(v_x_1409_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1422_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v___x_1416_; 
lean_inc(v_x_1407_);
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 5);
lean_ctor_set(v___x_1413_, 1, v_x_1407_);
lean_ctor_set(v___x_1413_, 0, v_x_1408_);
v___x_1416_ = v___x_1413_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v_x_1408_);
lean_ctor_set(v_reuseFailAlloc_1421_, 1, v_x_1407_);
v___x_1416_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; 
v___x_1417_ = lean_unsigned_to_nat(0u);
v___x_1418_ = l_Lean_Syntax_instReprPreresolved_repr(v_head_1410_, v___x_1417_);
v___x_1419_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1419_, 0, v___x_1416_);
lean_ctor_set(v___x_1419_, 1, v___x_1418_);
v___x_1420_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4_spec__6(v_x_1407_, v___x_1419_, v_tail_1411_);
return v___x_1420_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2(lean_object* v_x_1423_, lean_object* v_x_1424_){
_start:
{
if (lean_obj_tag(v_x_1423_) == 0)
{
lean_object* v___x_1425_; 
lean_dec(v_x_1424_);
v___x_1425_ = lean_box(0);
return v___x_1425_;
}
else
{
lean_object* v_tail_1426_; 
v_tail_1426_ = lean_ctor_get(v_x_1423_, 1);
if (lean_obj_tag(v_tail_1426_) == 0)
{
lean_object* v_head_1427_; lean_object* v___x_1428_; 
lean_dec(v_x_1424_);
v_head_1427_ = lean_ctor_get(v_x_1423_, 0);
lean_inc(v_head_1427_);
lean_dec_ref_known(v_x_1423_, 2);
v___x_1428_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(v_head_1427_);
return v___x_1428_;
}
else
{
lean_object* v_head_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; 
lean_inc(v_tail_1426_);
v_head_1429_ = lean_ctor_get(v_x_1423_, 0);
lean_inc(v_head_1429_);
lean_dec_ref_known(v_x_1423_, 2);
v___x_1430_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2___lam__0(v_head_1429_);
v___x_1431_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2_spec__4(v_x_1424_, v___x_1430_, v_tail_1426_);
return v___x_1431_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(lean_object* v_a_1432_){
_start:
{
if (lean_obj_tag(v_a_1432_) == 0)
{
lean_object* v___x_1433_; 
v___x_1433_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__1));
return v___x_1433_;
}
else
{
lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; uint8_t v___x_1442_; lean_object* v___x_1443_; 
v___x_1434_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5));
v___x_1435_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Syntax_instRepr_repr_spec__1_spec__2(v_a_1432_, v___x_1434_);
v___x_1436_ = lean_obj_once(&l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8, &l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8_once, _init_l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__8);
v___x_1437_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__9));
v___x_1438_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1438_, 0, v___x_1437_);
lean_ctor_set(v___x_1438_, 1, v___x_1435_);
v___x_1439_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10));
v___x_1440_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1440_, 0, v___x_1438_);
lean_ctor_set(v___x_1440_, 1, v___x_1439_);
v___x_1441_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1441_, 0, v___x_1436_);
lean_ctor_set(v___x_1441_, 1, v___x_1440_);
v___x_1442_ = 0;
v___x_1443_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1443_, 0, v___x_1441_);
lean_ctor_set_uint8(v___x_1443_, sizeof(void*)*1, v___x_1442_);
return v___x_1443_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_1453_, lean_object* v_x_1454_, lean_object* v_x_1455_){
_start:
{
if (lean_obj_tag(v_x_1455_) == 0)
{
lean_dec(v_x_1453_);
return v_x_1454_;
}
else
{
lean_object* v_head_1456_; lean_object* v_tail_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1468_; 
v_head_1456_ = lean_ctor_get(v_x_1455_, 0);
v_tail_1457_ = lean_ctor_get(v_x_1455_, 1);
v_isSharedCheck_1468_ = !lean_is_exclusive(v_x_1455_);
if (v_isSharedCheck_1468_ == 0)
{
v___x_1459_ = v_x_1455_;
v_isShared_1460_ = v_isSharedCheck_1468_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_tail_1457_);
lean_inc(v_head_1456_);
lean_dec(v_x_1455_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1468_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
lean_object* v___x_1462_; 
lean_inc(v_x_1453_);
if (v_isShared_1460_ == 0)
{
lean_ctor_set_tag(v___x_1459_, 5);
lean_ctor_set(v___x_1459_, 1, v_x_1453_);
lean_ctor_set(v___x_1459_, 0, v_x_1454_);
v___x_1462_ = v___x_1459_;
goto v_reusejp_1461_;
}
else
{
lean_object* v_reuseFailAlloc_1467_; 
v_reuseFailAlloc_1467_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1467_, 0, v_x_1454_);
lean_ctor_set(v_reuseFailAlloc_1467_, 1, v_x_1453_);
v___x_1462_ = v_reuseFailAlloc_1467_;
goto v_reusejp_1461_;
}
v_reusejp_1461_:
{
lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; 
v___x_1463_ = lean_unsigned_to_nat(0u);
v___x_1464_ = l_Lean_Syntax_instRepr_repr(v_head_1456_, v___x_1463_);
v___x_1465_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1465_, 0, v___x_1462_);
lean_ctor_set(v___x_1465_, 1, v___x_1464_);
v_x_1454_ = v___x_1465_;
v_x_1455_ = v_tail_1457_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1(lean_object* v_x_1469_, lean_object* v_x_1470_, lean_object* v_x_1471_){
_start:
{
if (lean_obj_tag(v_x_1471_) == 0)
{
lean_dec(v_x_1469_);
return v_x_1470_;
}
else
{
lean_object* v_head_1472_; lean_object* v_tail_1473_; lean_object* v___x_1475_; uint8_t v_isShared_1476_; uint8_t v_isSharedCheck_1484_; 
v_head_1472_ = lean_ctor_get(v_x_1471_, 0);
v_tail_1473_ = lean_ctor_get(v_x_1471_, 1);
v_isSharedCheck_1484_ = !lean_is_exclusive(v_x_1471_);
if (v_isSharedCheck_1484_ == 0)
{
v___x_1475_ = v_x_1471_;
v_isShared_1476_ = v_isSharedCheck_1484_;
goto v_resetjp_1474_;
}
else
{
lean_inc(v_tail_1473_);
lean_inc(v_head_1472_);
lean_dec(v_x_1471_);
v___x_1475_ = lean_box(0);
v_isShared_1476_ = v_isSharedCheck_1484_;
goto v_resetjp_1474_;
}
v_resetjp_1474_:
{
lean_object* v___x_1478_; 
lean_inc(v_x_1469_);
if (v_isShared_1476_ == 0)
{
lean_ctor_set_tag(v___x_1475_, 5);
lean_ctor_set(v___x_1475_, 1, v_x_1469_);
lean_ctor_set(v___x_1475_, 0, v_x_1470_);
v___x_1478_ = v___x_1475_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1483_; 
v_reuseFailAlloc_1483_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1483_, 0, v_x_1470_);
lean_ctor_set(v_reuseFailAlloc_1483_, 1, v_x_1469_);
v___x_1478_ = v_reuseFailAlloc_1483_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; 
v___x_1479_ = lean_unsigned_to_nat(0u);
v___x_1480_ = l_Lean_Syntax_instRepr_repr(v_head_1472_, v___x_1479_);
v___x_1481_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1481_, 0, v___x_1478_);
lean_ctor_set(v___x_1481_, 1, v___x_1480_);
v___x_1482_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1_spec__3(v_x_1469_, v___x_1481_, v_tail_1473_);
return v___x_1482_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0(lean_object* v_x_1485_, lean_object* v_x_1486_){
_start:
{
if (lean_obj_tag(v_x_1485_) == 0)
{
lean_object* v___x_1487_; 
lean_dec(v_x_1486_);
v___x_1487_ = lean_box(0);
return v___x_1487_;
}
else
{
lean_object* v_tail_1488_; 
v_tail_1488_ = lean_ctor_get(v_x_1485_, 1);
if (lean_obj_tag(v_tail_1488_) == 0)
{
lean_object* v_head_1489_; lean_object* v___x_1490_; 
lean_dec(v_x_1486_);
v_head_1489_ = lean_ctor_get(v_x_1485_, 0);
lean_inc(v_head_1489_);
lean_dec_ref_known(v_x_1485_, 2);
v___x_1490_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(v_head_1489_);
return v___x_1490_;
}
else
{
lean_object* v_head_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; 
lean_inc(v_tail_1488_);
v_head_1491_ = lean_ctor_get(v_x_1485_, 0);
lean_inc(v_head_1491_);
lean_dec_ref_known(v_x_1485_, 2);
v___x_1492_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(v_head_1491_);
v___x_1493_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0_spec__1(v_x_1486_, v___x_1492_, v_tail_1488_);
return v___x_1493_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1495_; lean_object* v___x_1496_; 
v___x_1495_ = ((lean_object*)(l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__0));
v___x_1496_ = lean_string_length(v___x_1495_);
return v___x_1496_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1497_; lean_object* v___x_1498_; 
v___x_1497_ = lean_obj_once(&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1, &l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1_once, _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__1);
v___x_1498_ = lean_nat_to_int(v___x_1497_);
return v___x_1498_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0(lean_object* v_xs_1504_){
_start:
{
lean_object* v___x_1505_; lean_object* v___x_1506_; uint8_t v___x_1507_; 
v___x_1505_ = lean_array_get_size(v_xs_1504_);
v___x_1506_ = lean_unsigned_to_nat(0u);
v___x_1507_ = lean_nat_dec_eq(v___x_1505_, v___x_1506_);
if (v___x_1507_ == 0)
{
lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; 
v___x_1508_ = lean_array_to_list(v_xs_1504_);
v___x_1509_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__5));
v___x_1510_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0(v___x_1508_, v___x_1509_);
v___x_1511_ = lean_obj_once(&l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2, &l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2_once, _init_l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__2);
v___x_1512_ = ((lean_object*)(l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__3));
v___x_1513_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1513_, 0, v___x_1512_);
lean_ctor_set(v___x_1513_, 1, v___x_1510_);
v___x_1514_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__10));
v___x_1515_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1515_, 0, v___x_1513_);
lean_ctor_set(v___x_1515_, 1, v___x_1514_);
v___x_1516_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1516_, 0, v___x_1511_);
lean_ctor_set(v___x_1516_, 1, v___x_1515_);
v___x_1517_ = l_Std_Format_fill(v___x_1516_);
return v___x_1517_;
}
else
{
lean_object* v___x_1518_; 
lean_dec_ref(v_xs_1504_);
v___x_1518_ = ((lean_object*)(l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0___closed__5));
return v___x_1518_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr(lean_object* v_x_1532_, lean_object* v_prec_1533_){
_start:
{
switch(lean_obj_tag(v_x_1532_))
{
case 0:
{
lean_object* v___y_1535_; lean_object* v___x_1541_; uint8_t v___x_1542_; 
v___x_1541_ = lean_unsigned_to_nat(1024u);
v___x_1542_ = lean_nat_dec_le(v___x_1541_, v_prec_1533_);
if (v___x_1542_ == 0)
{
lean_object* v___x_1543_; 
v___x_1543_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1535_ = v___x_1543_;
goto v___jp_1534_;
}
else
{
lean_object* v___x_1544_; 
v___x_1544_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1535_ = v___x_1544_;
goto v___jp_1534_;
}
v___jp_1534_:
{
lean_object* v___x_1536_; lean_object* v___x_1537_; uint8_t v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; 
v___x_1536_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__1));
lean_inc(v___y_1535_);
v___x_1537_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1537_, 0, v___y_1535_);
lean_ctor_set(v___x_1537_, 1, v___x_1536_);
v___x_1538_ = 0;
v___x_1539_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1539_, 0, v___x_1537_);
lean_ctor_set_uint8(v___x_1539_, sizeof(void*)*1, v___x_1538_);
v___x_1540_ = l_Repr_addAppParen(v___x_1539_, v_prec_1533_);
return v___x_1540_;
}
}
case 1:
{
lean_object* v_info_1545_; lean_object* v_kind_1546_; lean_object* v_args_1547_; lean_object* v___y_1549_; lean_object* v___x_1565_; uint8_t v___x_1566_; 
v_info_1545_ = lean_ctor_get(v_x_1532_, 0);
lean_inc(v_info_1545_);
v_kind_1546_ = lean_ctor_get(v_x_1532_, 1);
lean_inc(v_kind_1546_);
v_args_1547_ = lean_ctor_get(v_x_1532_, 2);
lean_inc_ref(v_args_1547_);
lean_dec_ref_known(v_x_1532_, 3);
v___x_1565_ = lean_unsigned_to_nat(1024u);
v___x_1566_ = lean_nat_dec_le(v___x_1565_, v_prec_1533_);
if (v___x_1566_ == 0)
{
lean_object* v___x_1567_; 
v___x_1567_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1549_ = v___x_1567_;
goto v___jp_1548_;
}
else
{
lean_object* v___x_1568_; 
v___x_1568_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1549_ = v___x_1568_;
goto v___jp_1548_;
}
v___jp_1548_:
{
lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; uint8_t v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; 
v___x_1550_ = lean_box(1);
v___x_1551_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__4));
v___x_1552_ = lean_unsigned_to_nat(1024u);
v___x_1553_ = l_instReprSourceInfo_repr(v_info_1545_, v___x_1552_);
v___x_1554_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1554_, 0, v___x_1551_);
lean_ctor_set(v___x_1554_, 1, v___x_1553_);
v___x_1555_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1555_, 0, v___x_1554_);
lean_ctor_set(v___x_1555_, 1, v___x_1550_);
v___x_1556_ = l_Lean_Name_reprPrec(v_kind_1546_, v___x_1552_);
v___x_1557_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1557_, 0, v___x_1555_);
lean_ctor_set(v___x_1557_, 1, v___x_1556_);
v___x_1558_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1558_, 0, v___x_1557_);
lean_ctor_set(v___x_1558_, 1, v___x_1550_);
v___x_1559_ = l_Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0(v_args_1547_);
v___x_1560_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1560_, 0, v___x_1558_);
lean_ctor_set(v___x_1560_, 1, v___x_1559_);
lean_inc(v___y_1549_);
v___x_1561_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1561_, 0, v___y_1549_);
lean_ctor_set(v___x_1561_, 1, v___x_1560_);
v___x_1562_ = 0;
v___x_1563_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1563_, 0, v___x_1561_);
lean_ctor_set_uint8(v___x_1563_, sizeof(void*)*1, v___x_1562_);
v___x_1564_ = l_Repr_addAppParen(v___x_1563_, v_prec_1533_);
return v___x_1564_;
}
}
case 2:
{
lean_object* v_info_1569_; lean_object* v_val_1570_; lean_object* v___x_1572_; uint8_t v_isShared_1573_; uint8_t v_isSharedCheck_1595_; 
v_info_1569_ = lean_ctor_get(v_x_1532_, 0);
v_val_1570_ = lean_ctor_get(v_x_1532_, 1);
v_isSharedCheck_1595_ = !lean_is_exclusive(v_x_1532_);
if (v_isSharedCheck_1595_ == 0)
{
v___x_1572_ = v_x_1532_;
v_isShared_1573_ = v_isSharedCheck_1595_;
goto v_resetjp_1571_;
}
else
{
lean_inc(v_val_1570_);
lean_inc(v_info_1569_);
lean_dec(v_x_1532_);
v___x_1572_ = lean_box(0);
v_isShared_1573_ = v_isSharedCheck_1595_;
goto v_resetjp_1571_;
}
v_resetjp_1571_:
{
lean_object* v___y_1575_; lean_object* v___x_1591_; uint8_t v___x_1592_; 
v___x_1591_ = lean_unsigned_to_nat(1024u);
v___x_1592_ = lean_nat_dec_le(v___x_1591_, v_prec_1533_);
if (v___x_1592_ == 0)
{
lean_object* v___x_1593_; 
v___x_1593_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1575_ = v___x_1593_;
goto v___jp_1574_;
}
else
{
lean_object* v___x_1594_; 
v___x_1594_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1575_ = v___x_1594_;
goto v___jp_1574_;
}
v___jp_1574_:
{
lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1581_; 
v___x_1576_ = lean_box(1);
v___x_1577_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__7));
v___x_1578_ = lean_unsigned_to_nat(1024u);
v___x_1579_ = l_instReprSourceInfo_repr(v_info_1569_, v___x_1578_);
if (v_isShared_1573_ == 0)
{
lean_ctor_set_tag(v___x_1572_, 5);
lean_ctor_set(v___x_1572_, 1, v___x_1579_);
lean_ctor_set(v___x_1572_, 0, v___x_1577_);
v___x_1581_ = v___x_1572_;
goto v_reusejp_1580_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v___x_1577_);
lean_ctor_set(v_reuseFailAlloc_1590_, 1, v___x_1579_);
v___x_1581_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1580_;
}
v_reusejp_1580_:
{
lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; uint8_t v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; 
v___x_1582_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1582_, 0, v___x_1581_);
lean_ctor_set(v___x_1582_, 1, v___x_1576_);
v___x_1583_ = l_String_quote(v_val_1570_);
v___x_1584_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1584_, 0, v___x_1583_);
v___x_1585_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1585_, 0, v___x_1582_);
lean_ctor_set(v___x_1585_, 1, v___x_1584_);
lean_inc(v___y_1575_);
v___x_1586_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1586_, 0, v___y_1575_);
lean_ctor_set(v___x_1586_, 1, v___x_1585_);
v___x_1587_ = 0;
v___x_1588_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1588_, 0, v___x_1586_);
lean_ctor_set_uint8(v___x_1588_, sizeof(void*)*1, v___x_1587_);
v___x_1589_ = l_Repr_addAppParen(v___x_1588_, v_prec_1533_);
return v___x_1589_;
}
}
}
}
default: 
{
lean_object* v_info_1596_; lean_object* v_rawVal_1597_; lean_object* v_val_1598_; lean_object* v_preresolved_1599_; lean_object* v___y_1601_; lean_object* v___x_1624_; uint8_t v___x_1625_; 
v_info_1596_ = lean_ctor_get(v_x_1532_, 0);
lean_inc(v_info_1596_);
v_rawVal_1597_ = lean_ctor_get(v_x_1532_, 1);
lean_inc_ref(v_rawVal_1597_);
v_val_1598_ = lean_ctor_get(v_x_1532_, 2);
lean_inc(v_val_1598_);
v_preresolved_1599_ = lean_ctor_get(v_x_1532_, 3);
lean_inc(v_preresolved_1599_);
lean_dec_ref_known(v_x_1532_, 4);
v___x_1624_ = lean_unsigned_to_nat(1024u);
v___x_1625_ = lean_nat_dec_le(v___x_1624_, v_prec_1533_);
if (v___x_1625_ == 0)
{
lean_object* v___x_1626_; 
v___x_1626_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_1601_ = v___x_1626_;
goto v___jp_1600_;
}
else
{
lean_object* v___x_1627_; 
v___x_1627_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_1601_ = v___x_1627_;
goto v___jp_1600_;
}
v___jp_1600_:
{
lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; uint8_t v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; 
v___x_1602_ = lean_box(1);
v___x_1603_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__10));
v___x_1604_ = lean_unsigned_to_nat(1024u);
v___x_1605_ = l_instReprSourceInfo_repr(v_info_1596_, v___x_1604_);
v___x_1606_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1606_, 0, v___x_1603_);
lean_ctor_set(v___x_1606_, 1, v___x_1605_);
v___x_1607_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1607_, 0, v___x_1606_);
lean_ctor_set(v___x_1607_, 1, v___x_1602_);
v___x_1608_ = lean_substring_tostring(v_rawVal_1597_);
v___x_1609_ = l_String_quote(v___x_1608_);
v___x_1610_ = ((lean_object*)(l_Lean_Syntax_instRepr_repr___closed__11));
v___x_1611_ = lean_string_append(v___x_1609_, v___x_1610_);
v___x_1612_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1612_, 0, v___x_1611_);
v___x_1613_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1613_, 0, v___x_1607_);
lean_ctor_set(v___x_1613_, 1, v___x_1612_);
v___x_1614_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1614_, 0, v___x_1613_);
lean_ctor_set(v___x_1614_, 1, v___x_1602_);
v___x_1615_ = l_Lean_Name_reprPrec(v_val_1598_, v___x_1604_);
v___x_1616_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1616_, 0, v___x_1614_);
lean_ctor_set(v___x_1616_, 1, v___x_1615_);
v___x_1617_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1617_, 0, v___x_1616_);
lean_ctor_set(v___x_1617_, 1, v___x_1602_);
v___x_1618_ = l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(v_preresolved_1599_);
v___x_1619_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1619_, 0, v___x_1617_);
lean_ctor_set(v___x_1619_, 1, v___x_1618_);
lean_inc(v___y_1601_);
v___x_1620_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1620_, 0, v___y_1601_);
lean_ctor_set(v___x_1620_, 1, v___x_1619_);
v___x_1621_ = 0;
v___x_1622_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1622_, 0, v___x_1620_);
lean_ctor_set_uint8(v___x_1622_, sizeof(void*)*1, v___x_1621_);
v___x_1623_ = l_Repr_addAppParen(v___x_1622_, v_prec_1533_);
return v___x_1623_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Syntax_instRepr_repr_spec__0_spec__0___lam__0(lean_object* v___y_1628_){
_start:
{
lean_object* v___x_1629_; lean_object* v___x_1630_; 
v___x_1629_ = lean_unsigned_to_nat(0u);
v___x_1630_ = l_Lean_Syntax_instRepr_repr(v___y_1628_, v___x_1629_);
return v___x_1630_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instRepr_repr___boxed(lean_object* v_x_1631_, lean_object* v_prec_1632_){
_start:
{
lean_object* v_res_1633_; 
v_res_1633_ = l_Lean_Syntax_instRepr_repr(v_x_1631_, v_prec_1632_);
lean_dec(v_prec_1632_);
return v_res_1633_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1(lean_object* v_a_1634_, lean_object* v_n_1635_){
_start:
{
lean_object* v___x_1636_; 
v___x_1636_ = l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___redArg(v_a_1634_);
return v___x_1636_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1___boxed(lean_object* v_a_1637_, lean_object* v_n_1638_){
_start:
{
lean_object* v_res_1639_; 
v_res_1639_ = l_List_repr___at___00Lean_Syntax_instRepr_repr_spec__1(v_a_1637_, v_n_1638_);
lean_dec(v_n_1638_);
return v_res_1639_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_1655_; lean_object* v___x_1656_; 
v___x_1655_ = lean_unsigned_to_nat(7u);
v___x_1656_ = lean_nat_to_int(v___x_1655_);
return v___x_1656_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_1658_; lean_object* v___x_1659_; 
v___x_1658_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__0));
v___x_1659_ = lean_string_length(v___x_1658_);
return v___x_1659_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_1660_; lean_object* v___x_1661_; 
v___x_1660_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__9);
v___x_1661_ = lean_nat_to_int(v___x_1660_);
return v___x_1661_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___redArg(lean_object* v_x_1666_){
_start:
{
lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; uint8_t v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; 
v___x_1667_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__6));
v___x_1668_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7);
v___x_1669_ = lean_unsigned_to_nat(0u);
v___x_1670_ = l_Lean_Syntax_instRepr_repr(v_x_1666_, v___x_1669_);
v___x_1671_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1671_, 0, v___x_1668_);
lean_ctor_set(v___x_1671_, 1, v___x_1670_);
v___x_1672_ = 0;
v___x_1673_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1673_, 0, v___x_1671_);
lean_ctor_set_uint8(v___x_1673_, sizeof(void*)*1, v___x_1672_);
v___x_1674_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1674_, 0, v___x_1667_);
lean_ctor_set(v___x_1674_, 1, v___x_1673_);
v___x_1675_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10);
v___x_1676_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11));
v___x_1677_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1676_);
lean_ctor_set(v___x_1677_, 1, v___x_1674_);
v___x_1678_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12));
v___x_1679_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1679_, 0, v___x_1677_);
lean_ctor_set(v___x_1679_, 1, v___x_1678_);
v___x_1680_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1680_, 0, v___x_1675_);
lean_ctor_set(v___x_1680_, 1, v___x_1679_);
v___x_1681_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1681_, 0, v___x_1680_);
lean_ctor_set_uint8(v___x_1681_, sizeof(void*)*1, v___x_1672_);
return v___x_1681_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr(lean_object* v_ks_1682_, lean_object* v_x_1683_, lean_object* v_prec_1684_){
_start:
{
lean_object* v___x_1685_; 
v___x_1685_ = l_Lean_Syntax_instReprTSyntax_repr___redArg(v_x_1683_);
return v___x_1685_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax_repr___boxed(lean_object* v_ks_1686_, lean_object* v_x_1687_, lean_object* v_prec_1688_){
_start:
{
lean_object* v_res_1689_; 
v_res_1689_ = l_Lean_Syntax_instReprTSyntax_repr(v_ks_1686_, v_x_1687_, v_prec_1688_);
lean_dec(v_prec_1688_);
lean_dec(v_ks_1686_);
return v_res_1689_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprTSyntax(lean_object* v_ks_1690_){
_start:
{
lean_object* v___x_1691_; 
v___x_1691_ = lean_alloc_closure((void*)(l_Lean_Syntax_instReprTSyntax_repr___boxed), 3, 1);
lean_closure_set(v___x_1691_, 0, v_ks_1690_);
return v___x_1691_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0(lean_object* v_stx_1692_){
_start:
{
lean_inc(v_stx_1692_);
return v_stx_1692_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0___boxed(lean_object* v_stx_1693_){
_start:
{
lean_object* v_res_1694_; 
v_res_1694_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___lam__0(v_stx_1693_);
lean_dec(v_stx_1693_);
return v_res_1694_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg(){
_start:
{
lean_object* v___f_1697_; 
v___f_1697_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1697_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___boxed(lean_object* v___dummy_1698_){
_start:
{
lean_object* v_res_1699_; 
v_res_1699_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg();
return v_res_1699_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil(lean_object* v_k_1700_, lean_object* v_ks_1701_){
_start:
{
lean_object* v___f_1702_; 
v___f_1702_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1702_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___boxed(lean_object* v_k_1703_, lean_object* v_ks_1704_){
_start:
{
lean_object* v_res_1705_; 
v_res_1705_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil(v_k_1703_, v_ks_1704_);
lean_dec(v_ks_1704_);
lean_dec(v_k_1703_);
return v_res_1705_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg(){
_start:
{
lean_object* v___f_1707_; 
v___f_1707_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1707_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg___boxed(lean_object* v___dummy_1708_){
_start:
{
lean_object* v_res_1709_; 
v_res_1709_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKind___redArg();
return v_res_1709_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind(lean_object* v_ks_1710_, lean_object* v_k_x27_1711_){
_start:
{
lean_object* v___f_1712_; 
v___f_1712_ = ((lean_object*)(l_Lean_TSyntax_instCoeConsSyntaxNodeKindNil___redArg___closed__0));
return v___f_1712_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeConsSyntaxNodeKind___boxed(lean_object* v_ks_1713_, lean_object* v_k_x27_1714_){
_start:
{
lean_object* v_res_1715_; 
v_res_1715_ = l_Lean_TSyntax_instCoeConsSyntaxNodeKind(v_ks_1713_, v_k_x27_1714_);
lean_dec(v_k_x27_1714_);
lean_dec(v_ks_1713_);
return v_res_1715_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0(lean_object* v_s_1716_){
_start:
{
lean_inc(v_s_1716_);
return v_s_1716_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeIdentTerm___lam__0___boxed(lean_object* v_s_1717_){
_start:
{
lean_object* v_res_1718_; 
v_res_1718_ = l_Lean_TSyntax_instCoeIdentTerm___lam__0(v_s_1717_);
lean_dec(v_s_1717_);
return v_res_1718_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_instCoeDepTermMkIdentIdent(lean_object* v_info_1721_, lean_object* v_ss_1722_, lean_object* v_n_1723_, lean_object* v_res_1724_){
_start:
{
lean_object* v___x_1725_; 
v___x_1725_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1725_, 0, v_info_1721_);
lean_ctor_set(v___x_1725_, 1, v_ss_1722_);
lean_ctor_set(v___x_1725_, 2, v_n_1723_);
lean_ctor_set(v___x_1725_, 3, v_res_1724_);
return v___x_1725_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg(){
_start:
{
lean_object* v___f_1735_; 
v___f_1735_ = ((lean_object*)(l_Lean_TSyntax_instCoeIdentTerm___closed__0));
return v___f_1735_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg___boxed(lean_object* v___dummy_1736_){
_start:
{
lean_object* v_res_1737_; 
v_res_1737_ = l_Lean_TSyntax_Compat_instCoeTailSyntax___redArg();
return v_res_1737_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax(lean_object* v_k_1738_){
_start:
{
lean_object* v___f_1739_; 
v___f_1739_ = ((lean_object*)(l_Lean_TSyntax_instCoeIdentTerm___closed__0));
return v___f_1739_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailSyntax___boxed(lean_object* v_k_1740_){
_start:
{
lean_object* v_res_1741_; 
v_res_1741_ = l_Lean_TSyntax_Compat_instCoeTailSyntax(v_k_1740_);
lean_dec(v_k_1740_);
return v_res_1741_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSyntaxArray(lean_object* v_k_1742_){
_start:
{
lean_object* v___x_1743_; 
v___x_1743_ = lean_alloc_closure((void*)(l_Lean_TSyntaxArray_mkImpl___boxed), 2, 1);
lean_closure_set(v___x_1743_, 0, v_k_1742_);
return v___x_1743_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(lean_object* v_x_1744_, lean_object* v_x_1745_){
_start:
{
if (lean_obj_tag(v_x_1744_) == 0)
{
if (lean_obj_tag(v_x_1745_) == 0)
{
uint8_t v___x_1746_; 
v___x_1746_ = 1;
return v___x_1746_;
}
else
{
uint8_t v___x_1747_; 
v___x_1747_ = 0;
return v___x_1747_;
}
}
else
{
if (lean_obj_tag(v_x_1745_) == 0)
{
uint8_t v___x_1748_; 
v___x_1748_ = 0;
return v___x_1748_;
}
else
{
lean_object* v_head_1749_; lean_object* v_tail_1750_; lean_object* v_head_1751_; lean_object* v_tail_1752_; uint8_t v___x_1753_; 
v_head_1749_ = lean_ctor_get(v_x_1744_, 0);
v_tail_1750_ = lean_ctor_get(v_x_1744_, 1);
v_head_1751_ = lean_ctor_get(v_x_1745_, 0);
v_tail_1752_ = lean_ctor_get(v_x_1745_, 1);
v___x_1753_ = lean_string_dec_eq(v_head_1749_, v_head_1751_);
if (v___x_1753_ == 0)
{
return v___x_1753_;
}
else
{
v_x_1744_ = v_tail_1750_;
v_x_1745_ = v_tail_1752_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0___boxed(lean_object* v_x_1755_, lean_object* v_x_1756_){
_start:
{
uint8_t v_res_1757_; lean_object* v_r_1758_; 
v_res_1757_ = l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(v_x_1755_, v_x_1756_);
lean_dec(v_x_1756_);
lean_dec(v_x_1755_);
v_r_1758_ = lean_box(v_res_1757_);
return v_r_1758_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_instBEqPreresolved_beq(lean_object* v_x_1759_, lean_object* v_x_1760_){
_start:
{
if (lean_obj_tag(v_x_1759_) == 0)
{
if (lean_obj_tag(v_x_1760_) == 0)
{
lean_object* v_ns_1761_; lean_object* v_ns_1762_; uint8_t v___x_1763_; 
v_ns_1761_ = lean_ctor_get(v_x_1759_, 0);
v_ns_1762_ = lean_ctor_get(v_x_1760_, 0);
v___x_1763_ = lean_name_eq(v_ns_1761_, v_ns_1762_);
return v___x_1763_;
}
else
{
uint8_t v___x_1764_; 
v___x_1764_ = 0;
return v___x_1764_;
}
}
else
{
if (lean_obj_tag(v_x_1760_) == 1)
{
lean_object* v_n_1765_; lean_object* v_fields_1766_; lean_object* v_n_1767_; lean_object* v_fields_1768_; uint8_t v___x_1769_; 
v_n_1765_ = lean_ctor_get(v_x_1759_, 0);
v_fields_1766_ = lean_ctor_get(v_x_1759_, 1);
v_n_1767_ = lean_ctor_get(v_x_1760_, 0);
v_fields_1768_ = lean_ctor_get(v_x_1760_, 1);
v___x_1769_ = lean_name_eq(v_n_1765_, v_n_1767_);
if (v___x_1769_ == 0)
{
return v___x_1769_;
}
else
{
uint8_t v___x_1770_; 
v___x_1770_ = l_List_beq___at___00Lean_Syntax_instBEqPreresolved_beq_spec__0(v_fields_1766_, v_fields_1768_);
return v___x_1770_;
}
}
else
{
uint8_t v___x_1771_; 
v___x_1771_ = 0;
return v___x_1771_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqPreresolved_beq___boxed(lean_object* v_x_1772_, lean_object* v_x_1773_){
_start:
{
uint8_t v_res_1774_; lean_object* v_r_1775_; 
v_res_1774_ = l_Lean_Syntax_instBEqPreresolved_beq(v_x_1772_, v_x_1773_);
lean_dec_ref(v_x_1773_);
lean_dec_ref(v_x_1772_);
v_r_1775_ = lean_box(v_res_1774_);
return v_r_1775_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_structEq_spec__1(lean_object* v_x_1778_, lean_object* v_x_1779_){
_start:
{
if (lean_obj_tag(v_x_1778_) == 0)
{
if (lean_obj_tag(v_x_1779_) == 0)
{
uint8_t v___x_1780_; 
v___x_1780_ = 1;
return v___x_1780_;
}
else
{
uint8_t v___x_1781_; 
v___x_1781_ = 0;
return v___x_1781_;
}
}
else
{
if (lean_obj_tag(v_x_1779_) == 0)
{
uint8_t v___x_1782_; 
v___x_1782_ = 0;
return v___x_1782_;
}
else
{
lean_object* v_head_1783_; lean_object* v_tail_1784_; lean_object* v_head_1785_; lean_object* v_tail_1786_; uint8_t v___x_1787_; 
v_head_1783_ = lean_ctor_get(v_x_1778_, 0);
v_tail_1784_ = lean_ctor_get(v_x_1778_, 1);
v_head_1785_ = lean_ctor_get(v_x_1779_, 0);
v_tail_1786_ = lean_ctor_get(v_x_1779_, 1);
v___x_1787_ = l_Lean_Syntax_instBEqPreresolved_beq(v_head_1783_, v_head_1785_);
if (v___x_1787_ == 0)
{
return v___x_1787_;
}
else
{
v_x_1778_ = v_tail_1784_;
v_x_1779_ = v_tail_1786_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_structEq_spec__1___boxed(lean_object* v_x_1789_, lean_object* v_x_1790_){
_start:
{
uint8_t v_res_1791_; lean_object* v_r_1792_; 
v_res_1791_ = l_List_beq___at___00Lean_Syntax_structEq_spec__1(v_x_1789_, v_x_1790_);
lean_dec(v_x_1790_);
lean_dec(v_x_1789_);
v_r_1792_ = lean_box(v_res_1791_);
return v_r_1792_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_structEq(lean_object* v_x_1793_, lean_object* v_x_1794_){
_start:
{
switch(lean_obj_tag(v_x_1793_))
{
case 0:
{
if (lean_obj_tag(v_x_1794_) == 0)
{
uint8_t v___x_1795_; 
v___x_1795_ = 1;
return v___x_1795_;
}
else
{
uint8_t v___x_1796_; 
v___x_1796_ = 0;
return v___x_1796_;
}
}
case 1:
{
if (lean_obj_tag(v_x_1794_) == 1)
{
lean_object* v_kind_1797_; lean_object* v_args_1798_; lean_object* v_kind_1799_; lean_object* v_args_1800_; uint8_t v___x_1801_; 
v_kind_1797_ = lean_ctor_get(v_x_1793_, 1);
v_args_1798_ = lean_ctor_get(v_x_1793_, 2);
v_kind_1799_ = lean_ctor_get(v_x_1794_, 1);
v_args_1800_ = lean_ctor_get(v_x_1794_, 2);
v___x_1801_ = lean_name_eq(v_kind_1797_, v_kind_1799_);
if (v___x_1801_ == 0)
{
return v___x_1801_;
}
else
{
lean_object* v___x_1802_; lean_object* v___x_1803_; uint8_t v___x_1804_; 
v___x_1802_ = lean_array_get_size(v_args_1798_);
v___x_1803_ = lean_array_get_size(v_args_1800_);
v___x_1804_ = lean_nat_dec_eq(v___x_1802_, v___x_1803_);
if (v___x_1804_ == 0)
{
return v___x_1804_;
}
else
{
uint8_t v___x_1805_; 
v___x_1805_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(v_args_1798_, v_args_1800_, v___x_1802_);
return v___x_1805_;
}
}
}
else
{
uint8_t v___x_1806_; 
v___x_1806_ = 0;
return v___x_1806_;
}
}
case 2:
{
if (lean_obj_tag(v_x_1794_) == 2)
{
lean_object* v_val_1807_; lean_object* v_val_1808_; uint8_t v___x_1809_; 
v_val_1807_ = lean_ctor_get(v_x_1793_, 1);
v_val_1808_ = lean_ctor_get(v_x_1794_, 1);
v___x_1809_ = lean_string_dec_eq(v_val_1807_, v_val_1808_);
return v___x_1809_;
}
else
{
uint8_t v___x_1810_; 
v___x_1810_ = 0;
return v___x_1810_;
}
}
default: 
{
if (lean_obj_tag(v_x_1794_) == 3)
{
lean_object* v_rawVal_1811_; lean_object* v_val_1812_; lean_object* v_preresolved_1813_; lean_object* v_rawVal_1814_; lean_object* v_val_1815_; lean_object* v_preresolved_1816_; uint8_t v___x_1817_; 
v_rawVal_1811_ = lean_ctor_get(v_x_1793_, 1);
v_val_1812_ = lean_ctor_get(v_x_1793_, 2);
v_preresolved_1813_ = lean_ctor_get(v_x_1793_, 3);
v_rawVal_1814_ = lean_ctor_get(v_x_1794_, 1);
v_val_1815_ = lean_ctor_get(v_x_1794_, 2);
v_preresolved_1816_ = lean_ctor_get(v_x_1794_, 3);
lean_inc_ref(v_rawVal_1814_);
lean_inc_ref(v_rawVal_1811_);
v___x_1817_ = lean_substring_beq(v_rawVal_1811_, v_rawVal_1814_);
if (v___x_1817_ == 0)
{
return v___x_1817_;
}
else
{
uint8_t v___x_1818_; 
v___x_1818_ = lean_name_eq(v_val_1812_, v_val_1815_);
if (v___x_1818_ == 0)
{
return v___x_1818_;
}
else
{
uint8_t v___x_1819_; 
v___x_1819_ = l_List_beq___at___00Lean_Syntax_structEq_spec__1(v_preresolved_1813_, v_preresolved_1816_);
return v___x_1819_;
}
}
}
else
{
uint8_t v___x_1820_; 
v___x_1820_ = 0;
return v___x_1820_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(lean_object* v_xs_1821_, lean_object* v_ys_1822_, lean_object* v_x_1823_){
_start:
{
lean_object* v_zero_1824_; uint8_t v_isZero_1825_; 
v_zero_1824_ = lean_unsigned_to_nat(0u);
v_isZero_1825_ = lean_nat_dec_eq(v_x_1823_, v_zero_1824_);
if (v_isZero_1825_ == 1)
{
lean_dec(v_x_1823_);
return v_isZero_1825_;
}
else
{
lean_object* v_one_1826_; lean_object* v_n_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; uint8_t v___x_1830_; 
v_one_1826_ = lean_unsigned_to_nat(1u);
v_n_1827_ = lean_nat_sub(v_x_1823_, v_one_1826_);
lean_dec(v_x_1823_);
v___x_1828_ = lean_array_fget_borrowed(v_xs_1821_, v_n_1827_);
v___x_1829_ = lean_array_fget_borrowed(v_ys_1822_, v_n_1827_);
v___x_1830_ = l_Lean_Syntax_structEq(v___x_1828_, v___x_1829_);
if (v___x_1830_ == 0)
{
lean_dec(v_n_1827_);
return v___x_1830_;
}
else
{
v_x_1823_ = v_n_1827_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg___boxed(lean_object* v_xs_1832_, lean_object* v_ys_1833_, lean_object* v_x_1834_){
_start:
{
uint8_t v_res_1835_; lean_object* v_r_1836_; 
v_res_1835_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(v_xs_1832_, v_ys_1833_, v_x_1834_);
lean_dec_ref(v_ys_1833_);
lean_dec_ref(v_xs_1832_);
v_r_1836_ = lean_box(v_res_1835_);
return v_r_1836_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_structEq___boxed(lean_object* v_x_1837_, lean_object* v_x_1838_){
_start:
{
uint8_t v_res_1839_; lean_object* v_r_1840_; 
v_res_1839_ = l_Lean_Syntax_structEq(v_x_1837_, v_x_1838_);
lean_dec(v_x_1838_);
lean_dec(v_x_1837_);
v_r_1840_ = lean_box(v_res_1839_);
return v_r_1840_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0(lean_object* v_xs_1841_, lean_object* v_ys_1842_, lean_object* v_hsz_1843_, lean_object* v_x_1844_, lean_object* v_x_1845_){
_start:
{
uint8_t v___x_1846_; 
v___x_1846_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___redArg(v_xs_1841_, v_ys_1842_, v_x_1844_);
return v___x_1846_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0___boxed(lean_object* v_xs_1847_, lean_object* v_ys_1848_, lean_object* v_hsz_1849_, lean_object* v_x_1850_, lean_object* v_x_1851_){
_start:
{
uint8_t v_res_1852_; lean_object* v_r_1853_; 
v_res_1852_ = l_Array_isEqvAux___at___00Lean_Syntax_structEq_spec__0(v_xs_1847_, v_ys_1848_, v_hsz_1849_, v_x_1850_, v_x_1851_);
lean_dec_ref(v_ys_1848_);
lean_dec_ref(v_xs_1847_);
v_r_1853_ = lean_box(v_res_1852_);
return v_r_1853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg(){
_start:
{
lean_object* v___f_1858_; 
v___f_1858_ = ((lean_object*)(l_Lean_Syntax_instBEqTSyntax___redArg___closed__0));
return v___f_1858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___redArg___boxed(lean_object* v___dummy_1859_){
_start:
{
lean_object* v_res_1860_; 
v_res_1860_ = l_Lean_Syntax_instBEqTSyntax___redArg();
return v_res_1860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax(lean_object* v_k_1861_){
_start:
{
lean_object* v___f_1862_; 
v___f_1862_ = ((lean_object*)(l_Lean_Syntax_instBEqTSyntax___redArg___closed__0));
return v___f_1862_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqTSyntax___boxed(lean_object* v_k_1863_){
_start:
{
lean_object* v_res_1864_; 
v_res_1864_ = l_Lean_Syntax_instBEqTSyntax(v_k_1863_);
lean_dec(v_k_1863_);
return v_res_1864_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(lean_object* v_as_1865_, lean_object* v_i_1866_){
_start:
{
lean_object* v_zero_1867_; uint8_t v_isZero_1868_; 
v_zero_1867_ = lean_unsigned_to_nat(0u);
v_isZero_1868_ = lean_nat_dec_eq(v_i_1866_, v_zero_1867_);
if (v_isZero_1868_ == 1)
{
lean_object* v___x_1869_; 
lean_dec(v_i_1866_);
v___x_1869_ = lean_box(0);
return v___x_1869_;
}
else
{
lean_object* v_one_1870_; lean_object* v_n_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; 
v_one_1870_ = lean_unsigned_to_nat(1u);
v_n_1871_ = lean_nat_sub(v_i_1866_, v_one_1870_);
lean_dec(v_i_1866_);
v___x_1872_ = lean_array_fget_borrowed(v_as_1865_, v_n_1871_);
v___x_1873_ = l_Lean_Syntax_getTailInfo_x3f(v___x_1872_);
if (lean_obj_tag(v___x_1873_) == 0)
{
v_i_1866_ = v_n_1871_;
goto _start;
}
else
{
lean_dec(v_n_1871_);
return v___x_1873_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f(lean_object* v_x_1875_){
_start:
{
switch(lean_obj_tag(v_x_1875_))
{
case 2:
{
lean_object* v_info_1876_; lean_object* v___x_1877_; 
v_info_1876_ = lean_ctor_get(v_x_1875_, 0);
lean_inc(v_info_1876_);
v___x_1877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1877_, 0, v_info_1876_);
return v___x_1877_;
}
case 3:
{
lean_object* v_info_1878_; lean_object* v___x_1879_; 
v_info_1878_ = lean_ctor_get(v_x_1875_, 0);
lean_inc(v_info_1878_);
v___x_1879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1879_, 0, v_info_1878_);
return v___x_1879_;
}
case 1:
{
lean_object* v_info_1880_; 
v_info_1880_ = lean_ctor_get(v_x_1875_, 0);
if (lean_obj_tag(v_info_1880_) == 2)
{
lean_object* v_args_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; 
v_args_1881_ = lean_ctor_get(v_x_1875_, 2);
v___x_1882_ = lean_array_get_size(v_args_1881_);
v___x_1883_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(v_args_1881_, v___x_1882_);
return v___x_1883_;
}
else
{
lean_object* v___x_1884_; 
lean_inc(v_info_1880_);
v___x_1884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1884_, 0, v_info_1880_);
return v___x_1884_;
}
}
default: 
{
lean_object* v___x_1885_; 
v___x_1885_ = lean_box(0);
return v___x_1885_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo_x3f___boxed(lean_object* v_x_1886_){
_start:
{
lean_object* v_res_1887_; 
v_res_1887_ = l_Lean_Syntax_getTailInfo_x3f(v_x_1886_);
lean_dec(v_x_1886_);
return v_res_1887_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg___boxed(lean_object* v_as_1888_, lean_object* v_i_1889_){
_start:
{
lean_object* v_res_1890_; 
v_res_1890_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(v_as_1888_, v_i_1889_);
lean_dec_ref(v_as_1888_);
return v_res_1890_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0(lean_object* v_as_1891_, lean_object* v_i_1892_, lean_object* v_a_1893_){
_start:
{
lean_object* v___x_1894_; 
v___x_1894_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___redArg(v_as_1891_, v_i_1892_);
return v___x_1894_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0___boxed(lean_object* v_as_1895_, lean_object* v_i_1896_, lean_object* v_a_1897_){
_start:
{
lean_object* v_res_1898_; 
v_res_1898_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_Syntax_getTailInfo_x3f_spec__0(v_as_1895_, v_i_1896_, v_a_1897_);
lean_dec_ref(v_as_1895_);
return v_res_1898_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo(lean_object* v_stx_1899_){
_start:
{
lean_object* v___x_1900_; 
v___x_1900_ = l_Lean_Syntax_getTailInfo_x3f(v_stx_1899_);
if (lean_obj_tag(v___x_1900_) == 0)
{
lean_object* v___x_1901_; 
v___x_1901_ = lean_box(2);
return v___x_1901_;
}
else
{
lean_object* v_val_1902_; 
v_val_1902_ = lean_ctor_get(v___x_1900_, 0);
lean_inc(v_val_1902_);
lean_dec_ref_known(v___x_1900_, 1);
return v_val_1902_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTailInfo___boxed(lean_object* v_stx_1903_){
_start:
{
lean_object* v_res_1904_; 
v_res_1904_ = l_Lean_Syntax_getTailInfo(v_stx_1903_);
lean_dec(v_stx_1903_);
return v_res_1904_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize(lean_object* v_stx_1905_){
_start:
{
lean_object* v___x_1906_; 
v___x_1906_ = l_Lean_Syntax_getTailInfo_x3f(v_stx_1905_);
if (lean_obj_tag(v___x_1906_) == 1)
{
lean_object* v_val_1907_; 
v_val_1907_ = lean_ctor_get(v___x_1906_, 0);
lean_inc(v_val_1907_);
lean_dec_ref_known(v___x_1906_, 1);
if (lean_obj_tag(v_val_1907_) == 0)
{
lean_object* v_trailing_1908_; lean_object* v_startPos_1909_; lean_object* v_stopPos_1910_; lean_object* v___x_1911_; 
v_trailing_1908_ = lean_ctor_get(v_val_1907_, 2);
lean_inc_ref(v_trailing_1908_);
lean_dec_ref_known(v_val_1907_, 4);
v_startPos_1909_ = lean_ctor_get(v_trailing_1908_, 1);
lean_inc(v_startPos_1909_);
v_stopPos_1910_ = lean_ctor_get(v_trailing_1908_, 2);
lean_inc(v_stopPos_1910_);
lean_dec_ref(v_trailing_1908_);
v___x_1911_ = lean_nat_sub(v_stopPos_1910_, v_startPos_1909_);
lean_dec(v_startPos_1909_);
lean_dec(v_stopPos_1910_);
return v___x_1911_;
}
else
{
lean_object* v___x_1912_; 
lean_dec(v_val_1907_);
v___x_1912_ = lean_unsigned_to_nat(0u);
return v___x_1912_;
}
}
else
{
lean_object* v___x_1913_; 
lean_dec(v___x_1906_);
v___x_1913_ = lean_unsigned_to_nat(0u);
return v___x_1913_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingSize___boxed(lean_object* v_stx_1914_){
_start:
{
lean_object* v_res_1915_; 
v_res_1915_ = l_Lean_Syntax_getTrailingSize(v_stx_1914_);
lean_dec(v_stx_1914_);
return v_res_1915_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getLeading_x3f(lean_object* v_stx_1916_){
_start:
{
lean_object* v___x_1917_; lean_object* v___x_1918_; 
v___x_1917_ = l_Lean_Syntax_getHeadInfo(v_stx_1916_);
v___x_1918_ = l_Lean_SourceInfo_getLeading_x3f(v___x_1917_);
lean_dec(v___x_1917_);
return v___x_1918_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getLeading_x3f___boxed(lean_object* v_stx_1919_){
_start:
{
lean_object* v_res_1920_; 
v_res_1920_ = l_Lean_Syntax_getLeading_x3f(v_stx_1919_);
lean_dec(v_stx_1919_);
return v_res_1920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f(lean_object* v_stx_1921_){
_start:
{
lean_object* v___x_1922_; lean_object* v___x_1923_; 
v___x_1922_ = l_Lean_Syntax_getTailInfo(v_stx_1921_);
v___x_1923_ = l_Lean_SourceInfo_getTrailing_x3f(v___x_1922_);
lean_dec(v___x_1922_);
return v___x_1923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailing_x3f___boxed(lean_object* v_stx_1924_){
_start:
{
lean_object* v_res_1925_; 
v_res_1925_ = l_Lean_Syntax_getTrailing_x3f(v_stx_1924_);
lean_dec(v_stx_1924_);
return v_res_1925_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f(lean_object* v_stx_1926_, uint8_t v_canonicalOnly_1927_){
_start:
{
lean_object* v___x_1928_; lean_object* v___x_1929_; 
v___x_1928_ = l_Lean_Syntax_getTailInfo(v_stx_1926_);
v___x_1929_ = l_Lean_SourceInfo_getTrailingTailPos_x3f(v___x_1928_, v_canonicalOnly_1927_);
lean_dec(v___x_1928_);
return v___x_1929_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getTrailingTailPos_x3f___boxed(lean_object* v_stx_1930_, lean_object* v_canonicalOnly_1931_){
_start:
{
uint8_t v_canonicalOnly_boxed_1932_; lean_object* v_res_1933_; 
v_canonicalOnly_boxed_1932_ = lean_unbox(v_canonicalOnly_1931_);
v_res_1933_ = l_Lean_Syntax_getTrailingTailPos_x3f(v_stx_1930_, v_canonicalOnly_boxed_1932_);
lean_dec(v_stx_1930_);
return v_res_1933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f(lean_object* v_stx_1934_, uint8_t v_withLeading_1935_, uint8_t v_withTrailing_1936_){
_start:
{
lean_object* v___x_1937_; 
v___x_1937_ = l_Lean_Syntax_getHeadInfo(v_stx_1934_);
if (lean_obj_tag(v___x_1937_) == 0)
{
lean_object* v_leading_1938_; lean_object* v_pos_1939_; lean_object* v___x_1940_; 
v_leading_1938_ = lean_ctor_get(v___x_1937_, 0);
lean_inc_ref(v_leading_1938_);
v_pos_1939_ = lean_ctor_get(v___x_1937_, 1);
lean_inc(v_pos_1939_);
lean_dec_ref_known(v___x_1937_, 4);
v___x_1940_ = l_Lean_Syntax_getTailInfo(v_stx_1934_);
if (lean_obj_tag(v___x_1940_) == 0)
{
lean_object* v_trailing_1941_; lean_object* v_endPos_1942_; lean_object* v_str_1943_; lean_object* v_startPos_1944_; lean_object* v___x_1946_; uint8_t v_isShared_1947_; uint8_t v_isSharedCheck_1958_; 
v_trailing_1941_ = lean_ctor_get(v___x_1940_, 2);
lean_inc_ref(v_trailing_1941_);
v_endPos_1942_ = lean_ctor_get(v___x_1940_, 3);
lean_inc(v_endPos_1942_);
lean_dec_ref_known(v___x_1940_, 4);
v_str_1943_ = lean_ctor_get(v_leading_1938_, 0);
v_startPos_1944_ = lean_ctor_get(v_leading_1938_, 1);
v_isSharedCheck_1958_ = !lean_is_exclusive(v_leading_1938_);
if (v_isSharedCheck_1958_ == 0)
{
lean_object* v_unused_1959_; 
v_unused_1959_ = lean_ctor_get(v_leading_1938_, 2);
lean_dec(v_unused_1959_);
v___x_1946_ = v_leading_1938_;
v_isShared_1947_ = v_isSharedCheck_1958_;
goto v_resetjp_1945_;
}
else
{
lean_inc(v_startPos_1944_);
lean_inc(v_str_1943_);
lean_dec(v_leading_1938_);
v___x_1946_ = lean_box(0);
v_isShared_1947_ = v_isSharedCheck_1958_;
goto v_resetjp_1945_;
}
v_resetjp_1945_:
{
lean_object* v___y_1949_; lean_object* v___y_1950_; lean_object* v___y_1956_; 
if (v_withLeading_1935_ == 0)
{
lean_dec(v_startPos_1944_);
v___y_1956_ = v_pos_1939_;
goto v___jp_1955_;
}
else
{
lean_dec(v_pos_1939_);
v___y_1956_ = v_startPos_1944_;
goto v___jp_1955_;
}
v___jp_1948_:
{
lean_object* v___x_1952_; 
if (v_isShared_1947_ == 0)
{
lean_ctor_set(v___x_1946_, 2, v___y_1950_);
lean_ctor_set(v___x_1946_, 1, v___y_1949_);
v___x_1952_ = v___x_1946_;
goto v_reusejp_1951_;
}
else
{
lean_object* v_reuseFailAlloc_1954_; 
v_reuseFailAlloc_1954_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1954_, 0, v_str_1943_);
lean_ctor_set(v_reuseFailAlloc_1954_, 1, v___y_1949_);
lean_ctor_set(v_reuseFailAlloc_1954_, 2, v___y_1950_);
v___x_1952_ = v_reuseFailAlloc_1954_;
goto v_reusejp_1951_;
}
v_reusejp_1951_:
{
lean_object* v___x_1953_; 
v___x_1953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1953_, 0, v___x_1952_);
return v___x_1953_;
}
}
v___jp_1955_:
{
if (v_withTrailing_1936_ == 0)
{
lean_dec_ref(v_trailing_1941_);
v___y_1949_ = v___y_1956_;
v___y_1950_ = v_endPos_1942_;
goto v___jp_1948_;
}
else
{
lean_object* v_stopPos_1957_; 
lean_dec(v_endPos_1942_);
v_stopPos_1957_ = lean_ctor_get(v_trailing_1941_, 2);
lean_inc(v_stopPos_1957_);
lean_dec_ref(v_trailing_1941_);
v___y_1949_ = v___y_1956_;
v___y_1950_ = v_stopPos_1957_;
goto v___jp_1948_;
}
}
}
}
else
{
lean_object* v___x_1960_; 
lean_dec(v___x_1940_);
lean_dec(v_pos_1939_);
lean_dec_ref(v_leading_1938_);
v___x_1960_ = lean_box(0);
return v___x_1960_;
}
}
else
{
lean_object* v___x_1961_; 
lean_dec(v___x_1937_);
v___x_1961_ = lean_box(0);
return v___x_1961_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSubstring_x3f___boxed(lean_object* v_stx_1962_, lean_object* v_withLeading_1963_, lean_object* v_withTrailing_1964_){
_start:
{
uint8_t v_withLeading_boxed_1965_; uint8_t v_withTrailing_boxed_1966_; lean_object* v_res_1967_; 
v_withLeading_boxed_1965_ = lean_unbox(v_withLeading_1963_);
v_withTrailing_boxed_1966_ = lean_unbox(v_withTrailing_1964_);
v_res_1967_ = l_Lean_Syntax_getSubstring_x3f(v_stx_1962_, v_withLeading_boxed_1965_, v_withTrailing_boxed_1966_);
lean_dec(v_stx_1962_);
return v_res_1967_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___redArg(lean_object* v_a_1968_, lean_object* v_f_1969_, lean_object* v_i_1970_){
_start:
{
lean_object* v_zero_1971_; uint8_t v_isZero_1972_; 
v_zero_1971_ = lean_unsigned_to_nat(0u);
v_isZero_1972_ = lean_nat_dec_eq(v_i_1970_, v_zero_1971_);
if (v_isZero_1972_ == 1)
{
lean_object* v___x_1973_; 
lean_dec(v_i_1970_);
lean_dec_ref(v_f_1969_);
lean_dec_ref(v_a_1968_);
v___x_1973_ = lean_box(0);
return v___x_1973_;
}
else
{
lean_object* v_one_1974_; lean_object* v_n_1975_; lean_object* v_v_1976_; lean_object* v___x_1977_; 
v_one_1974_ = lean_unsigned_to_nat(1u);
v_n_1975_ = lean_nat_sub(v_i_1970_, v_one_1974_);
lean_dec(v_i_1970_);
v_v_1976_ = lean_array_fget_borrowed(v_a_1968_, v_n_1975_);
lean_inc_ref(v_f_1969_);
lean_inc(v_v_1976_);
v___x_1977_ = lean_apply_1(v_f_1969_, v_v_1976_);
if (lean_obj_tag(v___x_1977_) == 0)
{
v_i_1970_ = v_n_1975_;
goto _start;
}
else
{
lean_object* v_val_1979_; lean_object* v___x_1981_; uint8_t v_isShared_1982_; uint8_t v_isSharedCheck_1987_; 
lean_dec_ref(v_f_1969_);
v_val_1979_ = lean_ctor_get(v___x_1977_, 0);
v_isSharedCheck_1987_ = !lean_is_exclusive(v___x_1977_);
if (v_isSharedCheck_1987_ == 0)
{
v___x_1981_ = v___x_1977_;
v_isShared_1982_ = v_isSharedCheck_1987_;
goto v_resetjp_1980_;
}
else
{
lean_inc(v_val_1979_);
lean_dec(v___x_1977_);
v___x_1981_ = lean_box(0);
v_isShared_1982_ = v_isSharedCheck_1987_;
goto v_resetjp_1980_;
}
v_resetjp_1980_:
{
lean_object* v___x_1983_; lean_object* v___x_1985_; 
v___x_1983_ = lean_array_fset(v_a_1968_, v_n_1975_, v_val_1979_);
lean_dec(v_n_1975_);
if (v_isShared_1982_ == 0)
{
lean_ctor_set(v___x_1981_, 0, v___x_1983_);
v___x_1985_ = v___x_1981_;
goto v_reusejp_1984_;
}
else
{
lean_object* v_reuseFailAlloc_1986_; 
v_reuseFailAlloc_1986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1986_, 0, v___x_1983_);
v___x_1985_ = v_reuseFailAlloc_1986_;
goto v_reusejp_1984_;
}
v_reusejp_1984_:
{
return v___x_1985_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast(lean_object* v_00_u03b1_1988_, lean_object* v_a_1989_, lean_object* v_f_1990_, lean_object* v_i_1991_){
_start:
{
lean_object* v___x_1992_; 
v___x_1992_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___redArg(v_a_1989_, v_f_1990_, v_i_1991_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfoAux(lean_object* v_info_1993_, lean_object* v_x_1994_){
_start:
{
switch(lean_obj_tag(v_x_1994_))
{
case 2:
{
lean_object* v_val_1995_; lean_object* v___x_1997_; uint8_t v_isShared_1998_; uint8_t v_isSharedCheck_2003_; 
v_val_1995_ = lean_ctor_get(v_x_1994_, 1);
v_isSharedCheck_2003_ = !lean_is_exclusive(v_x_1994_);
if (v_isSharedCheck_2003_ == 0)
{
lean_object* v_unused_2004_; 
v_unused_2004_ = lean_ctor_get(v_x_1994_, 0);
lean_dec(v_unused_2004_);
v___x_1997_ = v_x_1994_;
v_isShared_1998_ = v_isSharedCheck_2003_;
goto v_resetjp_1996_;
}
else
{
lean_inc(v_val_1995_);
lean_dec(v_x_1994_);
v___x_1997_ = lean_box(0);
v_isShared_1998_ = v_isSharedCheck_2003_;
goto v_resetjp_1996_;
}
v_resetjp_1996_:
{
lean_object* v___x_2000_; 
if (v_isShared_1998_ == 0)
{
lean_ctor_set(v___x_1997_, 0, v_info_1993_);
v___x_2000_ = v___x_1997_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v_info_1993_);
lean_ctor_set(v_reuseFailAlloc_2002_, 1, v_val_1995_);
v___x_2000_ = v_reuseFailAlloc_2002_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
lean_object* v___x_2001_; 
v___x_2001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2001_, 0, v___x_2000_);
return v___x_2001_;
}
}
}
case 3:
{
lean_object* v_rawVal_2005_; lean_object* v_val_2006_; lean_object* v_preresolved_2007_; lean_object* v___x_2009_; uint8_t v_isShared_2010_; uint8_t v_isSharedCheck_2015_; 
v_rawVal_2005_ = lean_ctor_get(v_x_1994_, 1);
v_val_2006_ = lean_ctor_get(v_x_1994_, 2);
v_preresolved_2007_ = lean_ctor_get(v_x_1994_, 3);
v_isSharedCheck_2015_ = !lean_is_exclusive(v_x_1994_);
if (v_isSharedCheck_2015_ == 0)
{
lean_object* v_unused_2016_; 
v_unused_2016_ = lean_ctor_get(v_x_1994_, 0);
lean_dec(v_unused_2016_);
v___x_2009_ = v_x_1994_;
v_isShared_2010_ = v_isSharedCheck_2015_;
goto v_resetjp_2008_;
}
else
{
lean_inc(v_preresolved_2007_);
lean_inc(v_val_2006_);
lean_inc(v_rawVal_2005_);
lean_dec(v_x_1994_);
v___x_2009_ = lean_box(0);
v_isShared_2010_ = v_isSharedCheck_2015_;
goto v_resetjp_2008_;
}
v_resetjp_2008_:
{
lean_object* v___x_2012_; 
if (v_isShared_2010_ == 0)
{
lean_ctor_set(v___x_2009_, 0, v_info_1993_);
v___x_2012_ = v___x_2009_;
goto v_reusejp_2011_;
}
else
{
lean_object* v_reuseFailAlloc_2014_; 
v_reuseFailAlloc_2014_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2014_, 0, v_info_1993_);
lean_ctor_set(v_reuseFailAlloc_2014_, 1, v_rawVal_2005_);
lean_ctor_set(v_reuseFailAlloc_2014_, 2, v_val_2006_);
lean_ctor_set(v_reuseFailAlloc_2014_, 3, v_preresolved_2007_);
v___x_2012_ = v_reuseFailAlloc_2014_;
goto v_reusejp_2011_;
}
v_reusejp_2011_:
{
lean_object* v___x_2013_; 
v___x_2013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2013_, 0, v___x_2012_);
return v___x_2013_;
}
}
}
case 1:
{
lean_object* v_info_2017_; lean_object* v_kind_2018_; lean_object* v_args_2019_; lean_object* v___x_2021_; uint8_t v_isShared_2022_; uint8_t v_isSharedCheck_2037_; 
v_info_2017_ = lean_ctor_get(v_x_1994_, 0);
v_kind_2018_ = lean_ctor_get(v_x_1994_, 1);
v_args_2019_ = lean_ctor_get(v_x_1994_, 2);
v_isSharedCheck_2037_ = !lean_is_exclusive(v_x_1994_);
if (v_isSharedCheck_2037_ == 0)
{
v___x_2021_ = v_x_1994_;
v_isShared_2022_ = v_isSharedCheck_2037_;
goto v_resetjp_2020_;
}
else
{
lean_inc(v_args_2019_);
lean_inc(v_kind_2018_);
lean_inc(v_info_2017_);
lean_dec(v_x_1994_);
v___x_2021_ = lean_box(0);
v_isShared_2022_ = v_isSharedCheck_2037_;
goto v_resetjp_2020_;
}
v_resetjp_2020_:
{
lean_object* v___x_2023_; lean_object* v___x_2024_; 
v___x_2023_ = lean_array_get_size(v_args_2019_);
v___x_2024_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___at___00Lean_Syntax_setTailInfoAux_spec__0(v_info_1993_, v_args_2019_, v___x_2023_);
if (lean_obj_tag(v___x_2024_) == 0)
{
lean_object* v___x_2025_; 
lean_del_object(v___x_2021_);
lean_dec(v_kind_2018_);
lean_dec(v_info_2017_);
v___x_2025_ = lean_box(0);
return v___x_2025_;
}
else
{
lean_object* v_val_2026_; lean_object* v___x_2028_; uint8_t v_isShared_2029_; uint8_t v_isSharedCheck_2036_; 
v_val_2026_ = lean_ctor_get(v___x_2024_, 0);
v_isSharedCheck_2036_ = !lean_is_exclusive(v___x_2024_);
if (v_isSharedCheck_2036_ == 0)
{
v___x_2028_ = v___x_2024_;
v_isShared_2029_ = v_isSharedCheck_2036_;
goto v_resetjp_2027_;
}
else
{
lean_inc(v_val_2026_);
lean_dec(v___x_2024_);
v___x_2028_ = lean_box(0);
v_isShared_2029_ = v_isSharedCheck_2036_;
goto v_resetjp_2027_;
}
v_resetjp_2027_:
{
lean_object* v___x_2031_; 
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 2, v_val_2026_);
v___x_2031_ = v___x_2021_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2035_; 
v_reuseFailAlloc_2035_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2035_, 0, v_info_2017_);
lean_ctor_set(v_reuseFailAlloc_2035_, 1, v_kind_2018_);
lean_ctor_set(v_reuseFailAlloc_2035_, 2, v_val_2026_);
v___x_2031_ = v_reuseFailAlloc_2035_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
lean_object* v___x_2033_; 
if (v_isShared_2029_ == 0)
{
lean_ctor_set(v___x_2028_, 0, v___x_2031_);
v___x_2033_ = v___x_2028_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v___x_2031_);
v___x_2033_ = v_reuseFailAlloc_2034_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
return v___x_2033_;
}
}
}
}
}
}
default: 
{
lean_object* v___x_2038_; 
lean_dec(v_x_1994_);
lean_dec(v_info_1993_);
v___x_2038_ = lean_box(0);
return v___x_2038_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateLast___at___00Lean_Syntax_setTailInfoAux_spec__0(lean_object* v_info_2039_, lean_object* v_a_2040_, lean_object* v_i_2041_){
_start:
{
lean_object* v_zero_2042_; uint8_t v_isZero_2043_; 
v_zero_2042_ = lean_unsigned_to_nat(0u);
v_isZero_2043_ = lean_nat_dec_eq(v_i_2041_, v_zero_2042_);
if (v_isZero_2043_ == 1)
{
lean_object* v___x_2044_; 
lean_dec(v_i_2041_);
lean_dec_ref(v_a_2040_);
lean_dec(v_info_2039_);
v___x_2044_ = lean_box(0);
return v___x_2044_;
}
else
{
lean_object* v_one_2045_; lean_object* v_n_2046_; lean_object* v_v_2047_; lean_object* v___x_2048_; 
v_one_2045_ = lean_unsigned_to_nat(1u);
v_n_2046_ = lean_nat_sub(v_i_2041_, v_one_2045_);
lean_dec(v_i_2041_);
v_v_2047_ = lean_array_fget_borrowed(v_a_2040_, v_n_2046_);
lean_inc(v_v_2047_);
lean_inc(v_info_2039_);
v___x_2048_ = l_Lean_Syntax_setTailInfoAux(v_info_2039_, v_v_2047_);
if (lean_obj_tag(v___x_2048_) == 0)
{
v_i_2041_ = v_n_2046_;
goto _start;
}
else
{
lean_object* v_val_2050_; lean_object* v___x_2052_; uint8_t v_isShared_2053_; uint8_t v_isSharedCheck_2058_; 
lean_dec(v_info_2039_);
v_val_2050_ = lean_ctor_get(v___x_2048_, 0);
v_isSharedCheck_2058_ = !lean_is_exclusive(v___x_2048_);
if (v_isSharedCheck_2058_ == 0)
{
v___x_2052_ = v___x_2048_;
v_isShared_2053_ = v_isSharedCheck_2058_;
goto v_resetjp_2051_;
}
else
{
lean_inc(v_val_2050_);
lean_dec(v___x_2048_);
v___x_2052_ = lean_box(0);
v_isShared_2053_ = v_isSharedCheck_2058_;
goto v_resetjp_2051_;
}
v_resetjp_2051_:
{
lean_object* v___x_2054_; lean_object* v___x_2056_; 
v___x_2054_ = lean_array_fset(v_a_2040_, v_n_2046_, v_val_2050_);
lean_dec(v_n_2046_);
if (v_isShared_2053_ == 0)
{
lean_ctor_set(v___x_2052_, 0, v___x_2054_);
v___x_2056_ = v___x_2052_;
goto v_reusejp_2055_;
}
else
{
lean_object* v_reuseFailAlloc_2057_; 
v_reuseFailAlloc_2057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2057_, 0, v___x_2054_);
v___x_2056_ = v_reuseFailAlloc_2057_;
goto v_reusejp_2055_;
}
v_reusejp_2055_:
{
return v___x_2056_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setTailInfo(lean_object* v_stx_2059_, lean_object* v_info_2060_){
_start:
{
lean_object* v___x_2061_; 
lean_inc(v_stx_2059_);
v___x_2061_ = l_Lean_Syntax_setTailInfoAux(v_info_2060_, v_stx_2059_);
if (lean_obj_tag(v___x_2061_) == 0)
{
return v_stx_2059_;
}
else
{
lean_object* v_val_2062_; 
lean_dec(v_stx_2059_);
v_val_2062_ = lean_ctor_get(v___x_2061_, 0);
lean_inc(v_val_2062_);
lean_dec_ref_known(v___x_2061_, 1);
return v_val_2062_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_unsetTrailing(lean_object* v_stx_2063_){
_start:
{
lean_object* v___x_2064_; 
v___x_2064_ = l_Lean_Syntax_getTailInfo(v_stx_2063_);
if (lean_obj_tag(v___x_2064_) == 0)
{
lean_object* v_trailing_2065_; lean_object* v_leading_2066_; lean_object* v_pos_2067_; lean_object* v_endPos_2068_; lean_object* v___x_2070_; uint8_t v_isShared_2071_; uint8_t v_isSharedCheck_2086_; 
v_trailing_2065_ = lean_ctor_get(v___x_2064_, 2);
v_leading_2066_ = lean_ctor_get(v___x_2064_, 0);
v_pos_2067_ = lean_ctor_get(v___x_2064_, 1);
v_endPos_2068_ = lean_ctor_get(v___x_2064_, 3);
v_isSharedCheck_2086_ = !lean_is_exclusive(v___x_2064_);
if (v_isSharedCheck_2086_ == 0)
{
v___x_2070_ = v___x_2064_;
v_isShared_2071_ = v_isSharedCheck_2086_;
goto v_resetjp_2069_;
}
else
{
lean_inc(v_endPos_2068_);
lean_inc(v_trailing_2065_);
lean_inc(v_pos_2067_);
lean_inc(v_leading_2066_);
lean_dec(v___x_2064_);
v___x_2070_ = lean_box(0);
v_isShared_2071_ = v_isSharedCheck_2086_;
goto v_resetjp_2069_;
}
v_resetjp_2069_:
{
lean_object* v_str_2072_; lean_object* v_startPos_2073_; lean_object* v___x_2075_; uint8_t v_isShared_2076_; uint8_t v_isSharedCheck_2084_; 
v_str_2072_ = lean_ctor_get(v_trailing_2065_, 0);
v_startPos_2073_ = lean_ctor_get(v_trailing_2065_, 1);
v_isSharedCheck_2084_ = !lean_is_exclusive(v_trailing_2065_);
if (v_isSharedCheck_2084_ == 0)
{
lean_object* v_unused_2085_; 
v_unused_2085_ = lean_ctor_get(v_trailing_2065_, 2);
lean_dec(v_unused_2085_);
v___x_2075_ = v_trailing_2065_;
v_isShared_2076_ = v_isSharedCheck_2084_;
goto v_resetjp_2074_;
}
else
{
lean_inc(v_startPos_2073_);
lean_inc(v_str_2072_);
lean_dec(v_trailing_2065_);
v___x_2075_ = lean_box(0);
v_isShared_2076_ = v_isSharedCheck_2084_;
goto v_resetjp_2074_;
}
v_resetjp_2074_:
{
lean_object* v___x_2078_; 
lean_inc(v_startPos_2073_);
if (v_isShared_2076_ == 0)
{
lean_ctor_set(v___x_2075_, 2, v_startPos_2073_);
v___x_2078_ = v___x_2075_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v_str_2072_);
lean_ctor_set(v_reuseFailAlloc_2083_, 1, v_startPos_2073_);
lean_ctor_set(v_reuseFailAlloc_2083_, 2, v_startPos_2073_);
v___x_2078_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2077_;
}
v_reusejp_2077_:
{
lean_object* v___x_2080_; 
if (v_isShared_2071_ == 0)
{
lean_ctor_set(v___x_2070_, 2, v___x_2078_);
v___x_2080_ = v___x_2070_;
goto v_reusejp_2079_;
}
else
{
lean_object* v_reuseFailAlloc_2082_; 
v_reuseFailAlloc_2082_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2082_, 0, v_leading_2066_);
lean_ctor_set(v_reuseFailAlloc_2082_, 1, v_pos_2067_);
lean_ctor_set(v_reuseFailAlloc_2082_, 2, v___x_2078_);
lean_ctor_set(v_reuseFailAlloc_2082_, 3, v_endPos_2068_);
v___x_2080_ = v_reuseFailAlloc_2082_;
goto v_reusejp_2079_;
}
v_reusejp_2079_:
{
lean_object* v___x_2081_; 
v___x_2081_ = l_Lean_Syntax_setTailInfo(v_stx_2063_, v___x_2080_);
return v___x_2081_;
}
}
}
}
}
else
{
lean_dec(v___x_2064_);
return v_stx_2063_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg___usize(lean_object* v_a_2087_, lean_object* v_f_2088_, size_t v_i_2089_){
_start:
{
lean_object* v_i_2090_; size_t v___x_2091_; uint8_t v___x_2092_; 
v_i_2090_ = lean_usize_to_nat(v_i_2089_);
v___x_2091_ = lean_array_size(v_a_2087_);
v___x_2092_ = lean_usize_dec_lt(v_i_2089_, v___x_2091_);
if (v___x_2092_ == 0)
{
lean_object* v___x_2093_; 
lean_dec(v_i_2090_);
lean_dec_ref(v_f_2088_);
lean_dec_ref(v_a_2087_);
v___x_2093_ = lean_box(0);
return v___x_2093_;
}
else
{
lean_object* v_v_2094_; lean_object* v___x_2095_; 
v_v_2094_ = lean_array_fget_borrowed(v_a_2087_, v_i_2090_);
lean_inc_ref(v_f_2088_);
lean_inc(v_v_2094_);
v___x_2095_ = lean_apply_1(v_f_2088_, v_v_2094_);
if (lean_obj_tag(v___x_2095_) == 0)
{
size_t v___x_2096_; size_t v___x_2097_; 
lean_dec(v_i_2090_);
v___x_2096_ = ((size_t)1ULL);
v___x_2097_ = lean_usize_add(v_i_2089_, v___x_2096_);
v_i_2089_ = v___x_2097_;
goto _start;
}
else
{
lean_object* v_val_2099_; lean_object* v___x_2101_; uint8_t v_isShared_2102_; uint8_t v_isSharedCheck_2107_; 
lean_dec_ref(v_f_2088_);
v_val_2099_ = lean_ctor_get(v___x_2095_, 0);
v_isSharedCheck_2107_ = !lean_is_exclusive(v___x_2095_);
if (v_isSharedCheck_2107_ == 0)
{
v___x_2101_ = v___x_2095_;
v_isShared_2102_ = v_isSharedCheck_2107_;
goto v_resetjp_2100_;
}
else
{
lean_inc(v_val_2099_);
lean_dec(v___x_2095_);
v___x_2101_ = lean_box(0);
v_isShared_2102_ = v_isSharedCheck_2107_;
goto v_resetjp_2100_;
}
v_resetjp_2100_:
{
lean_object* v___x_2103_; lean_object* v___x_2105_; 
v___x_2103_ = lean_array_fset(v_a_2087_, v_i_2090_, v_val_2099_);
lean_dec(v_i_2090_);
if (v_isShared_2102_ == 0)
{
lean_ctor_set(v___x_2101_, 0, v___x_2103_);
v___x_2105_ = v___x_2101_;
goto v_reusejp_2104_;
}
else
{
lean_object* v_reuseFailAlloc_2106_; 
v_reuseFailAlloc_2106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2106_, 0, v___x_2103_);
v___x_2105_ = v_reuseFailAlloc_2106_;
goto v_reusejp_2104_;
}
v_reusejp_2104_:
{
return v___x_2105_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg(lean_object* v_a_2108_, lean_object* v_f_2109_, lean_object* v_i_2110_){
_start:
{
uint8_t v___x_2111_; 
v___x_2111_ = lean_is_scalar(v_i_2110_);
if (v___x_2111_ == 0)
{
lean_object* v___x_2112_; uint8_t v___x_2113_; 
v___x_2112_ = lean_array_get_size(v_a_2108_);
v___x_2113_ = lean_nat_dec_lt(v_i_2110_, v___x_2112_);
if (v___x_2113_ == 0)
{
lean_object* v___x_2114_; 
lean_dec(v_i_2110_);
lean_dec_ref(v_f_2109_);
lean_dec_ref(v_a_2108_);
v___x_2114_ = lean_box(0);
return v___x_2114_;
}
else
{
lean_object* v_v_2115_; lean_object* v___x_2116_; 
v_v_2115_ = lean_array_fget_borrowed(v_a_2108_, v_i_2110_);
lean_inc_ref(v_f_2109_);
lean_inc(v_v_2115_);
v___x_2116_ = lean_apply_1(v_f_2109_, v_v_2115_);
if (lean_obj_tag(v___x_2116_) == 0)
{
lean_object* v___x_2117_; lean_object* v___x_2118_; 
v___x_2117_ = lean_unsigned_to_nat(1u);
v___x_2118_ = lean_nat_add(v_i_2110_, v___x_2117_);
lean_dec(v_i_2110_);
v_i_2110_ = v___x_2118_;
goto _start;
}
else
{
lean_object* v_val_2120_; lean_object* v___x_2122_; uint8_t v_isShared_2123_; uint8_t v_isSharedCheck_2128_; 
lean_dec_ref(v_f_2109_);
v_val_2120_ = lean_ctor_get(v___x_2116_, 0);
v_isSharedCheck_2128_ = !lean_is_exclusive(v___x_2116_);
if (v_isSharedCheck_2128_ == 0)
{
v___x_2122_ = v___x_2116_;
v_isShared_2123_ = v_isSharedCheck_2128_;
goto v_resetjp_2121_;
}
else
{
lean_inc(v_val_2120_);
lean_dec(v___x_2116_);
v___x_2122_ = lean_box(0);
v_isShared_2123_ = v_isSharedCheck_2128_;
goto v_resetjp_2121_;
}
v_resetjp_2121_:
{
lean_object* v___x_2124_; lean_object* v___x_2126_; 
v___x_2124_ = lean_array_fset(v_a_2108_, v_i_2110_, v_val_2120_);
lean_dec(v_i_2110_);
if (v_isShared_2123_ == 0)
{
lean_ctor_set(v___x_2122_, 0, v___x_2124_);
v___x_2126_ = v___x_2122_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v___x_2124_);
v___x_2126_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
return v___x_2126_;
}
}
}
}
}
else
{
size_t v___x_2129_; lean_object* v___x_2130_; 
v___x_2129_ = lean_usize_of_nat(v_i_2110_);
lean_dec(v_i_2110_);
v___x_2130_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg___usize(v_a_2108_, v_f_2109_, v___x_2129_);
return v___x_2130_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg___usize___boxed(lean_object* v_a_2131_, lean_object* v_f_2132_, lean_object* v_i_2133_){
_start:
{
size_t v_i_boxed_2134_; lean_object* v_res_2135_; 
v_i_boxed_2134_ = lean_unbox_usize(v_i_2133_);
lean_dec(v_i_2133_);
v_res_2135_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg___usize(v_a_2131_, v_f_2132_, v_i_boxed_2134_);
return v_res_2135_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst(lean_object* v_00_u03b1_2136_, lean_object* v_inst_2137_, lean_object* v_a_2138_, lean_object* v_f_2139_, lean_object* v_i_2140_){
_start:
{
lean_object* v___x_2141_; 
v___x_2141_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___redArg(v_a_2138_, v_f_2139_, v_i_2140_);
return v___x_2141_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___boxed(lean_object* v_00_u03b1_2142_, lean_object* v_inst_2143_, lean_object* v_a_2144_, lean_object* v_f_2145_, lean_object* v_i_2146_){
_start:
{
lean_object* v_res_2147_; 
v_res_2147_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst(v_00_u03b1_2142_, v_inst_2143_, v_a_2144_, v_f_2145_, v_i_2146_);
lean_dec(v_inst_2143_);
return v_res_2147_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0(lean_object* v_info_2148_, lean_object* v_a_2149_, lean_object* v_i_2150_){
_start:
{
uint8_t v___x_2151_; 
v___x_2151_ = lean_is_scalar(v_i_2150_);
if (v___x_2151_ == 0)
{
lean_object* v___x_2152_; uint8_t v___x_2153_; 
v___x_2152_ = lean_array_get_size(v_a_2149_);
v___x_2153_ = lean_nat_dec_lt(v_i_2150_, v___x_2152_);
if (v___x_2153_ == 0)
{
lean_object* v___x_2154_; 
lean_dec(v_i_2150_);
lean_dec_ref(v_a_2149_);
lean_dec(v_info_2148_);
v___x_2154_ = lean_box(0);
return v___x_2154_;
}
else
{
lean_object* v_v_2155_; lean_object* v___x_2156_; 
v_v_2155_ = lean_array_fget_borrowed(v_a_2149_, v_i_2150_);
lean_inc(v_v_2155_);
lean_inc(v_info_2148_);
v___x_2156_ = l_Lean_Syntax_setHeadInfoAux(v_info_2148_, v_v_2155_);
if (lean_obj_tag(v___x_2156_) == 0)
{
lean_object* v___x_2157_; lean_object* v___x_2158_; 
v___x_2157_ = lean_unsigned_to_nat(1u);
v___x_2158_ = lean_nat_add(v_i_2150_, v___x_2157_);
lean_dec(v_i_2150_);
v_i_2150_ = v___x_2158_;
goto _start;
}
else
{
lean_object* v_val_2160_; lean_object* v___x_2162_; uint8_t v_isShared_2163_; uint8_t v_isSharedCheck_2168_; 
lean_dec(v_info_2148_);
v_val_2160_ = lean_ctor_get(v___x_2156_, 0);
v_isSharedCheck_2168_ = !lean_is_exclusive(v___x_2156_);
if (v_isSharedCheck_2168_ == 0)
{
v___x_2162_ = v___x_2156_;
v_isShared_2163_ = v_isSharedCheck_2168_;
goto v_resetjp_2161_;
}
else
{
lean_inc(v_val_2160_);
lean_dec(v___x_2156_);
v___x_2162_ = lean_box(0);
v_isShared_2163_ = v_isSharedCheck_2168_;
goto v_resetjp_2161_;
}
v_resetjp_2161_:
{
lean_object* v___x_2164_; lean_object* v___x_2166_; 
v___x_2164_ = lean_array_fset(v_a_2149_, v_i_2150_, v_val_2160_);
lean_dec(v_i_2150_);
if (v_isShared_2163_ == 0)
{
lean_ctor_set(v___x_2162_, 0, v___x_2164_);
v___x_2166_ = v___x_2162_;
goto v_reusejp_2165_;
}
else
{
lean_object* v_reuseFailAlloc_2167_; 
v_reuseFailAlloc_2167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2167_, 0, v___x_2164_);
v___x_2166_ = v_reuseFailAlloc_2167_;
goto v_reusejp_2165_;
}
v_reusejp_2165_:
{
return v___x_2166_;
}
}
}
}
}
else
{
size_t v___x_2169_; lean_object* v___x_2170_; 
v___x_2169_ = lean_usize_of_nat(v_i_2150_);
lean_dec(v_i_2150_);
v___x_2170_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0___usize(v_info_2148_, v_a_2149_, v___x_2169_);
return v___x_2170_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfoAux(lean_object* v_info_2171_, lean_object* v_x_2172_){
_start:
{
switch(lean_obj_tag(v_x_2172_))
{
case 2:
{
lean_object* v_val_2173_; lean_object* v___x_2175_; uint8_t v_isShared_2176_; uint8_t v_isSharedCheck_2181_; 
v_val_2173_ = lean_ctor_get(v_x_2172_, 1);
v_isSharedCheck_2181_ = !lean_is_exclusive(v_x_2172_);
if (v_isSharedCheck_2181_ == 0)
{
lean_object* v_unused_2182_; 
v_unused_2182_ = lean_ctor_get(v_x_2172_, 0);
lean_dec(v_unused_2182_);
v___x_2175_ = v_x_2172_;
v_isShared_2176_ = v_isSharedCheck_2181_;
goto v_resetjp_2174_;
}
else
{
lean_inc(v_val_2173_);
lean_dec(v_x_2172_);
v___x_2175_ = lean_box(0);
v_isShared_2176_ = v_isSharedCheck_2181_;
goto v_resetjp_2174_;
}
v_resetjp_2174_:
{
lean_object* v___x_2178_; 
if (v_isShared_2176_ == 0)
{
lean_ctor_set(v___x_2175_, 0, v_info_2171_);
v___x_2178_ = v___x_2175_;
goto v_reusejp_2177_;
}
else
{
lean_object* v_reuseFailAlloc_2180_; 
v_reuseFailAlloc_2180_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2180_, 0, v_info_2171_);
lean_ctor_set(v_reuseFailAlloc_2180_, 1, v_val_2173_);
v___x_2178_ = v_reuseFailAlloc_2180_;
goto v_reusejp_2177_;
}
v_reusejp_2177_:
{
lean_object* v___x_2179_; 
v___x_2179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2179_, 0, v___x_2178_);
return v___x_2179_;
}
}
}
case 3:
{
lean_object* v_rawVal_2183_; lean_object* v_val_2184_; lean_object* v_preresolved_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2193_; 
v_rawVal_2183_ = lean_ctor_get(v_x_2172_, 1);
v_val_2184_ = lean_ctor_get(v_x_2172_, 2);
v_preresolved_2185_ = lean_ctor_get(v_x_2172_, 3);
v_isSharedCheck_2193_ = !lean_is_exclusive(v_x_2172_);
if (v_isSharedCheck_2193_ == 0)
{
lean_object* v_unused_2194_; 
v_unused_2194_ = lean_ctor_get(v_x_2172_, 0);
lean_dec(v_unused_2194_);
v___x_2187_ = v_x_2172_;
v_isShared_2188_ = v_isSharedCheck_2193_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_preresolved_2185_);
lean_inc(v_val_2184_);
lean_inc(v_rawVal_2183_);
lean_dec(v_x_2172_);
v___x_2187_ = lean_box(0);
v_isShared_2188_ = v_isSharedCheck_2193_;
goto v_resetjp_2186_;
}
v_resetjp_2186_:
{
lean_object* v___x_2190_; 
if (v_isShared_2188_ == 0)
{
lean_ctor_set(v___x_2187_, 0, v_info_2171_);
v___x_2190_ = v___x_2187_;
goto v_reusejp_2189_;
}
else
{
lean_object* v_reuseFailAlloc_2192_; 
v_reuseFailAlloc_2192_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2192_, 0, v_info_2171_);
lean_ctor_set(v_reuseFailAlloc_2192_, 1, v_rawVal_2183_);
lean_ctor_set(v_reuseFailAlloc_2192_, 2, v_val_2184_);
lean_ctor_set(v_reuseFailAlloc_2192_, 3, v_preresolved_2185_);
v___x_2190_ = v_reuseFailAlloc_2192_;
goto v_reusejp_2189_;
}
v_reusejp_2189_:
{
lean_object* v___x_2191_; 
v___x_2191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2191_, 0, v___x_2190_);
return v___x_2191_;
}
}
}
case 1:
{
lean_object* v_info_2195_; lean_object* v_kind_2196_; lean_object* v_args_2197_; lean_object* v___x_2199_; uint8_t v_isShared_2200_; uint8_t v_isSharedCheck_2215_; 
v_info_2195_ = lean_ctor_get(v_x_2172_, 0);
v_kind_2196_ = lean_ctor_get(v_x_2172_, 1);
v_args_2197_ = lean_ctor_get(v_x_2172_, 2);
v_isSharedCheck_2215_ = !lean_is_exclusive(v_x_2172_);
if (v_isSharedCheck_2215_ == 0)
{
v___x_2199_ = v_x_2172_;
v_isShared_2200_ = v_isSharedCheck_2215_;
goto v_resetjp_2198_;
}
else
{
lean_inc(v_args_2197_);
lean_inc(v_kind_2196_);
lean_inc(v_info_2195_);
lean_dec(v_x_2172_);
v___x_2199_ = lean_box(0);
v_isShared_2200_ = v_isSharedCheck_2215_;
goto v_resetjp_2198_;
}
v_resetjp_2198_:
{
lean_object* v___x_2201_; lean_object* v___x_2202_; 
v___x_2201_ = lean_unsigned_to_nat(0u);
v___x_2202_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0(v_info_2171_, v_args_2197_, v___x_2201_);
if (lean_obj_tag(v___x_2202_) == 1)
{
lean_object* v_val_2203_; lean_object* v___x_2205_; uint8_t v_isShared_2206_; uint8_t v_isSharedCheck_2213_; 
v_val_2203_ = lean_ctor_get(v___x_2202_, 0);
v_isSharedCheck_2213_ = !lean_is_exclusive(v___x_2202_);
if (v_isSharedCheck_2213_ == 0)
{
v___x_2205_ = v___x_2202_;
v_isShared_2206_ = v_isSharedCheck_2213_;
goto v_resetjp_2204_;
}
else
{
lean_inc(v_val_2203_);
lean_dec(v___x_2202_);
v___x_2205_ = lean_box(0);
v_isShared_2206_ = v_isSharedCheck_2213_;
goto v_resetjp_2204_;
}
v_resetjp_2204_:
{
lean_object* v___x_2208_; 
if (v_isShared_2200_ == 0)
{
lean_ctor_set(v___x_2199_, 2, v_val_2203_);
v___x_2208_ = v___x_2199_;
goto v_reusejp_2207_;
}
else
{
lean_object* v_reuseFailAlloc_2212_; 
v_reuseFailAlloc_2212_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2212_, 0, v_info_2195_);
lean_ctor_set(v_reuseFailAlloc_2212_, 1, v_kind_2196_);
lean_ctor_set(v_reuseFailAlloc_2212_, 2, v_val_2203_);
v___x_2208_ = v_reuseFailAlloc_2212_;
goto v_reusejp_2207_;
}
v_reusejp_2207_:
{
lean_object* v___x_2210_; 
if (v_isShared_2206_ == 0)
{
lean_ctor_set(v___x_2205_, 0, v___x_2208_);
v___x_2210_ = v___x_2205_;
goto v_reusejp_2209_;
}
else
{
lean_object* v_reuseFailAlloc_2211_; 
v_reuseFailAlloc_2211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2211_, 0, v___x_2208_);
v___x_2210_ = v_reuseFailAlloc_2211_;
goto v_reusejp_2209_;
}
v_reusejp_2209_:
{
return v___x_2210_;
}
}
}
}
else
{
lean_object* v___x_2214_; 
lean_dec(v___x_2202_);
lean_del_object(v___x_2199_);
lean_dec(v_kind_2196_);
lean_dec(v_info_2195_);
v___x_2214_ = lean_box(0);
return v___x_2214_;
}
}
}
default: 
{
lean_object* v___x_2216_; 
lean_dec(v_x_2172_);
lean_dec(v_info_2171_);
v___x_2216_ = lean_box(0);
return v___x_2216_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0___usize(lean_object* v_info_2217_, lean_object* v_a_2218_, size_t v_i_2219_){
_start:
{
lean_object* v_i_2220_; size_t v___x_2221_; uint8_t v___x_2222_; 
v_i_2220_ = lean_usize_to_nat(v_i_2219_);
v___x_2221_ = lean_array_size(v_a_2218_);
v___x_2222_ = lean_usize_dec_lt(v_i_2219_, v___x_2221_);
if (v___x_2222_ == 0)
{
lean_object* v___x_2223_; 
lean_dec(v_i_2220_);
lean_dec_ref(v_a_2218_);
lean_dec(v_info_2217_);
v___x_2223_ = lean_box(0);
return v___x_2223_;
}
else
{
lean_object* v_v_2224_; lean_object* v___x_2225_; 
v_v_2224_ = lean_array_fget_borrowed(v_a_2218_, v_i_2220_);
lean_inc(v_v_2224_);
lean_inc(v_info_2217_);
v___x_2225_ = l_Lean_Syntax_setHeadInfoAux(v_info_2217_, v_v_2224_);
if (lean_obj_tag(v___x_2225_) == 0)
{
size_t v___x_2226_; size_t v___x_2227_; 
lean_dec(v_i_2220_);
v___x_2226_ = ((size_t)1ULL);
v___x_2227_ = lean_usize_add(v_i_2219_, v___x_2226_);
v_i_2219_ = v___x_2227_;
goto _start;
}
else
{
lean_object* v_val_2229_; lean_object* v___x_2231_; uint8_t v_isShared_2232_; uint8_t v_isSharedCheck_2237_; 
lean_dec(v_info_2217_);
v_val_2229_ = lean_ctor_get(v___x_2225_, 0);
v_isSharedCheck_2237_ = !lean_is_exclusive(v___x_2225_);
if (v_isSharedCheck_2237_ == 0)
{
v___x_2231_ = v___x_2225_;
v_isShared_2232_ = v_isSharedCheck_2237_;
goto v_resetjp_2230_;
}
else
{
lean_inc(v_val_2229_);
lean_dec(v___x_2225_);
v___x_2231_ = lean_box(0);
v_isShared_2232_ = v_isSharedCheck_2237_;
goto v_resetjp_2230_;
}
v_resetjp_2230_:
{
lean_object* v___x_2233_; lean_object* v___x_2235_; 
v___x_2233_ = lean_array_fset(v_a_2218_, v_i_2220_, v_val_2229_);
lean_dec(v_i_2220_);
if (v_isShared_2232_ == 0)
{
lean_ctor_set(v___x_2231_, 0, v___x_2233_);
v___x_2235_ = v___x_2231_;
goto v_reusejp_2234_;
}
else
{
lean_object* v_reuseFailAlloc_2236_; 
v_reuseFailAlloc_2236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2236_, 0, v___x_2233_);
v___x_2235_ = v_reuseFailAlloc_2236_;
goto v_reusejp_2234_;
}
v_reusejp_2234_:
{
return v___x_2235_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0___usize___boxed(lean_object* v_info_2238_, lean_object* v_a_2239_, lean_object* v_i_2240_){
_start:
{
size_t v_i_boxed_2241_; lean_object* v_res_2242_; 
v_i_boxed_2241_ = lean_unbox_usize(v_i_2240_);
lean_dec(v_i_2240_);
v_res_2242_ = l___private_Init_Meta_Defs_0__Lean_Syntax_updateFirst___at___00Lean_Syntax_setHeadInfoAux_spec__0___usize(v_info_2238_, v_a_2239_, v_i_boxed_2241_);
return v_res_2242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setHeadInfo(lean_object* v_stx_2243_, lean_object* v_info_2244_){
_start:
{
lean_object* v___x_2245_; 
lean_inc(v_stx_2243_);
v___x_2245_ = l_Lean_Syntax_setHeadInfoAux(v_info_2244_, v_stx_2243_);
if (lean_obj_tag(v___x_2245_) == 0)
{
return v_stx_2243_;
}
else
{
lean_object* v_val_2246_; 
lean_dec(v_stx_2243_);
v_val_2246_ = lean_ctor_get(v___x_2245_, 0);
lean_inc(v_val_2246_);
lean_dec_ref_known(v___x_2245_, 1);
return v_val_2246_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setInfo(lean_object* v_info_2247_, lean_object* v_x_2248_){
_start:
{
switch(lean_obj_tag(v_x_2248_))
{
case 0:
{
lean_dec(v_info_2247_);
return v_x_2248_;
}
case 1:
{
lean_object* v_kind_2249_; lean_object* v_args_2250_; lean_object* v___x_2252_; uint8_t v_isShared_2253_; uint8_t v_isSharedCheck_2257_; 
v_kind_2249_ = lean_ctor_get(v_x_2248_, 1);
v_args_2250_ = lean_ctor_get(v_x_2248_, 2);
v_isSharedCheck_2257_ = !lean_is_exclusive(v_x_2248_);
if (v_isSharedCheck_2257_ == 0)
{
lean_object* v_unused_2258_; 
v_unused_2258_ = lean_ctor_get(v_x_2248_, 0);
lean_dec(v_unused_2258_);
v___x_2252_ = v_x_2248_;
v_isShared_2253_ = v_isSharedCheck_2257_;
goto v_resetjp_2251_;
}
else
{
lean_inc(v_args_2250_);
lean_inc(v_kind_2249_);
lean_dec(v_x_2248_);
v___x_2252_ = lean_box(0);
v_isShared_2253_ = v_isSharedCheck_2257_;
goto v_resetjp_2251_;
}
v_resetjp_2251_:
{
lean_object* v___x_2255_; 
if (v_isShared_2253_ == 0)
{
lean_ctor_set(v___x_2252_, 0, v_info_2247_);
v___x_2255_ = v___x_2252_;
goto v_reusejp_2254_;
}
else
{
lean_object* v_reuseFailAlloc_2256_; 
v_reuseFailAlloc_2256_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2256_, 0, v_info_2247_);
lean_ctor_set(v_reuseFailAlloc_2256_, 1, v_kind_2249_);
lean_ctor_set(v_reuseFailAlloc_2256_, 2, v_args_2250_);
v___x_2255_ = v_reuseFailAlloc_2256_;
goto v_reusejp_2254_;
}
v_reusejp_2254_:
{
return v___x_2255_;
}
}
}
case 2:
{
lean_object* v_val_2259_; lean_object* v___x_2261_; uint8_t v_isShared_2262_; uint8_t v_isSharedCheck_2266_; 
v_val_2259_ = lean_ctor_get(v_x_2248_, 1);
v_isSharedCheck_2266_ = !lean_is_exclusive(v_x_2248_);
if (v_isSharedCheck_2266_ == 0)
{
lean_object* v_unused_2267_; 
v_unused_2267_ = lean_ctor_get(v_x_2248_, 0);
lean_dec(v_unused_2267_);
v___x_2261_ = v_x_2248_;
v_isShared_2262_ = v_isSharedCheck_2266_;
goto v_resetjp_2260_;
}
else
{
lean_inc(v_val_2259_);
lean_dec(v_x_2248_);
v___x_2261_ = lean_box(0);
v_isShared_2262_ = v_isSharedCheck_2266_;
goto v_resetjp_2260_;
}
v_resetjp_2260_:
{
lean_object* v___x_2264_; 
if (v_isShared_2262_ == 0)
{
lean_ctor_set(v___x_2261_, 0, v_info_2247_);
v___x_2264_ = v___x_2261_;
goto v_reusejp_2263_;
}
else
{
lean_object* v_reuseFailAlloc_2265_; 
v_reuseFailAlloc_2265_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2265_, 0, v_info_2247_);
lean_ctor_set(v_reuseFailAlloc_2265_, 1, v_val_2259_);
v___x_2264_ = v_reuseFailAlloc_2265_;
goto v_reusejp_2263_;
}
v_reusejp_2263_:
{
return v___x_2264_;
}
}
}
default: 
{
lean_object* v_rawVal_2268_; lean_object* v_val_2269_; lean_object* v_preresolved_2270_; lean_object* v___x_2272_; uint8_t v_isShared_2273_; uint8_t v_isSharedCheck_2277_; 
v_rawVal_2268_ = lean_ctor_get(v_x_2248_, 1);
v_val_2269_ = lean_ctor_get(v_x_2248_, 2);
v_preresolved_2270_ = lean_ctor_get(v_x_2248_, 3);
v_isSharedCheck_2277_ = !lean_is_exclusive(v_x_2248_);
if (v_isSharedCheck_2277_ == 0)
{
lean_object* v_unused_2278_; 
v_unused_2278_ = lean_ctor_get(v_x_2248_, 0);
lean_dec(v_unused_2278_);
v___x_2272_ = v_x_2248_;
v_isShared_2273_ = v_isSharedCheck_2277_;
goto v_resetjp_2271_;
}
else
{
lean_inc(v_preresolved_2270_);
lean_inc(v_val_2269_);
lean_inc(v_rawVal_2268_);
lean_dec(v_x_2248_);
v___x_2272_ = lean_box(0);
v_isShared_2273_ = v_isSharedCheck_2277_;
goto v_resetjp_2271_;
}
v_resetjp_2271_:
{
lean_object* v___x_2275_; 
if (v_isShared_2273_ == 0)
{
lean_ctor_set(v___x_2272_, 0, v_info_2247_);
v___x_2275_ = v___x_2272_;
goto v_reusejp_2274_;
}
else
{
lean_object* v_reuseFailAlloc_2276_; 
v_reuseFailAlloc_2276_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2276_, 0, v_info_2247_);
lean_ctor_set(v_reuseFailAlloc_2276_, 1, v_rawVal_2268_);
lean_ctor_set(v_reuseFailAlloc_2276_, 2, v_val_2269_);
lean_ctor_set(v_reuseFailAlloc_2276_, 3, v_preresolved_2270_);
v___x_2275_ = v_reuseFailAlloc_2276_;
goto v_reusejp_2274_;
}
v_reusejp_2274_:
{
return v___x_2275_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getHead_x3f(lean_object* v_x_2282_){
_start:
{
switch(lean_obj_tag(v_x_2282_))
{
case 2:
{
lean_object* v_info_2283_; uint8_t v___x_2284_; lean_object* v___x_2285_; 
v_info_2283_ = lean_ctor_get(v_x_2282_, 0);
v___x_2284_ = 0;
v___x_2285_ = l_Lean_SourceInfo_getPos_x3f(v_info_2283_, v___x_2284_);
if (lean_obj_tag(v___x_2285_) == 0)
{
lean_object* v___x_2286_; 
lean_dec_ref_known(v_x_2282_, 2);
v___x_2286_ = lean_box(0);
return v___x_2286_;
}
else
{
lean_object* v___x_2288_; uint8_t v_isShared_2289_; uint8_t v_isSharedCheck_2293_; 
v_isSharedCheck_2293_ = !lean_is_exclusive(v___x_2285_);
if (v_isSharedCheck_2293_ == 0)
{
lean_object* v_unused_2294_; 
v_unused_2294_ = lean_ctor_get(v___x_2285_, 0);
lean_dec(v_unused_2294_);
v___x_2288_ = v___x_2285_;
v_isShared_2289_ = v_isSharedCheck_2293_;
goto v_resetjp_2287_;
}
else
{
lean_dec(v___x_2285_);
v___x_2288_ = lean_box(0);
v_isShared_2289_ = v_isSharedCheck_2293_;
goto v_resetjp_2287_;
}
v_resetjp_2287_:
{
lean_object* v___x_2291_; 
if (v_isShared_2289_ == 0)
{
lean_ctor_set(v___x_2288_, 0, v_x_2282_);
v___x_2291_ = v___x_2288_;
goto v_reusejp_2290_;
}
else
{
lean_object* v_reuseFailAlloc_2292_; 
v_reuseFailAlloc_2292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2292_, 0, v_x_2282_);
v___x_2291_ = v_reuseFailAlloc_2292_;
goto v_reusejp_2290_;
}
v_reusejp_2290_:
{
return v___x_2291_;
}
}
}
}
case 3:
{
lean_object* v_info_2295_; uint8_t v___x_2296_; lean_object* v___x_2297_; 
v_info_2295_ = lean_ctor_get(v_x_2282_, 0);
v___x_2296_ = 0;
v___x_2297_ = l_Lean_SourceInfo_getPos_x3f(v_info_2295_, v___x_2296_);
if (lean_obj_tag(v___x_2297_) == 0)
{
lean_object* v___x_2298_; 
lean_dec_ref_known(v_x_2282_, 4);
v___x_2298_ = lean_box(0);
return v___x_2298_;
}
else
{
lean_object* v___x_2300_; uint8_t v_isShared_2301_; uint8_t v_isSharedCheck_2305_; 
v_isSharedCheck_2305_ = !lean_is_exclusive(v___x_2297_);
if (v_isSharedCheck_2305_ == 0)
{
lean_object* v_unused_2306_; 
v_unused_2306_ = lean_ctor_get(v___x_2297_, 0);
lean_dec(v_unused_2306_);
v___x_2300_ = v___x_2297_;
v_isShared_2301_ = v_isSharedCheck_2305_;
goto v_resetjp_2299_;
}
else
{
lean_dec(v___x_2297_);
v___x_2300_ = lean_box(0);
v_isShared_2301_ = v_isSharedCheck_2305_;
goto v_resetjp_2299_;
}
v_resetjp_2299_:
{
lean_object* v___x_2303_; 
if (v_isShared_2301_ == 0)
{
lean_ctor_set(v___x_2300_, 0, v_x_2282_);
v___x_2303_ = v___x_2300_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2304_; 
v_reuseFailAlloc_2304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2304_, 0, v_x_2282_);
v___x_2303_ = v_reuseFailAlloc_2304_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
return v___x_2303_;
}
}
}
}
case 1:
{
lean_object* v_info_2307_; 
v_info_2307_ = lean_ctor_get(v_x_2282_, 0);
if (lean_obj_tag(v_info_2307_) == 2)
{
lean_object* v_args_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; size_t v_sz_2311_; size_t v___x_2312_; lean_object* v___x_2313_; lean_object* v_fst_2314_; 
v_args_2308_ = lean_ctor_get(v_x_2282_, 2);
lean_inc_ref(v_args_2308_);
lean_dec_ref_known(v_x_2282_, 3);
v___x_2309_ = lean_box(0);
v___x_2310_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v_sz_2311_ = lean_array_size(v_args_2308_);
v___x_2312_ = ((size_t)0ULL);
v___x_2313_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(v_args_2308_, v_sz_2311_, v___x_2312_, v___x_2310_);
lean_dec_ref(v_args_2308_);
v_fst_2314_ = lean_ctor_get(v___x_2313_, 0);
lean_inc(v_fst_2314_);
lean_dec_ref(v___x_2313_);
if (lean_obj_tag(v_fst_2314_) == 0)
{
return v___x_2309_;
}
else
{
lean_object* v_val_2315_; 
v_val_2315_ = lean_ctor_get(v_fst_2314_, 0);
lean_inc(v_val_2315_);
lean_dec_ref_known(v_fst_2314_, 1);
return v_val_2315_;
}
}
else
{
lean_object* v___x_2316_; 
v___x_2316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2316_, 0, v_x_2282_);
return v___x_2316_;
}
}
default: 
{
lean_object* v___x_2317_; 
lean_dec(v_x_2282_);
v___x_2317_ = lean_box(0);
return v___x_2317_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(lean_object* v_as_2318_, size_t v_sz_2319_, size_t v_i_2320_, lean_object* v_b_2321_){
_start:
{
uint8_t v___x_2322_; 
v___x_2322_ = lean_usize_dec_lt(v_i_2320_, v_sz_2319_);
if (v___x_2322_ == 0)
{
lean_inc_ref(v_b_2321_);
return v_b_2321_;
}
else
{
lean_object* v___x_2323_; lean_object* v_a_2324_; lean_object* v___x_2325_; 
v___x_2323_ = lean_box(0);
v_a_2324_ = lean_array_uget_borrowed(v_as_2318_, v_i_2320_);
lean_inc(v_a_2324_);
v___x_2325_ = l_Lean_Syntax_getHead_x3f(v_a_2324_);
if (lean_obj_tag(v___x_2325_) == 1)
{
lean_object* v___x_2326_; lean_object* v___x_2327_; 
v___x_2326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2326_, 0, v___x_2325_);
v___x_2327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2327_, 0, v___x_2326_);
lean_ctor_set(v___x_2327_, 1, v___x_2323_);
return v___x_2327_;
}
else
{
lean_object* v___x_2328_; size_t v___x_2329_; size_t v___x_2330_; 
lean_dec(v___x_2325_);
v___x_2328_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v___x_2329_ = ((size_t)1ULL);
v___x_2330_ = lean_usize_add(v_i_2320_, v___x_2329_);
v_i_2320_ = v___x_2330_;
v_b_2321_ = v___x_2328_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___boxed(lean_object* v_as_2332_, lean_object* v_sz_2333_, lean_object* v_i_2334_, lean_object* v_b_2335_){
_start:
{
size_t v_sz_boxed_2336_; size_t v_i_boxed_2337_; lean_object* v_res_2338_; 
v_sz_boxed_2336_ = lean_unbox_usize(v_sz_2333_);
lean_dec(v_sz_2333_);
v_i_boxed_2337_ = lean_unbox_usize(v_i_2334_);
lean_dec(v_i_2334_);
v_res_2338_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0(v_as_2332_, v_sz_boxed_2336_, v_i_boxed_2337_, v_b_2335_);
lean_dec_ref(v_b_2335_);
lean_dec_ref(v_as_2332_);
return v_res_2338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom(lean_object* v_target_2339_, lean_object* v_source_2340_){
_start:
{
lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; 
v___x_2341_ = l_Lean_Syntax_getHeadInfo(v_source_2340_);
v___x_2342_ = l_Lean_Syntax_setHeadInfo(v_target_2339_, v___x_2341_);
v___x_2343_ = l_Lean_Syntax_getTailInfo(v_source_2340_);
v___x_2344_ = l_Lean_Syntax_setTailInfo(v___x_2342_, v___x_2343_);
return v___x_2344_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_copyHeadTailInfoFrom___boxed(lean_object* v_target_2345_, lean_object* v_source_2346_){
_start:
{
lean_object* v_res_2347_; 
v_res_2347_ = l_Lean_Syntax_copyHeadTailInfoFrom(v_target_2345_, v_source_2346_);
lean_dec(v_source_2346_);
return v_res_2347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSynthetic(lean_object* v_stx_2348_){
_start:
{
uint8_t v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; 
v___x_2349_ = 0;
v___x_2350_ = l_Lean_SourceInfo_fromRef(v_stx_2348_, v___x_2349_);
v___x_2351_ = l_Lean_Syntax_setHeadInfo(v_stx_2348_, v___x_2350_);
return v___x_2351_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0(lean_object* v_val_2352_, lean_object* v_withRef_2353_, lean_object* v_x_2354_, lean_object* v_oldRef_2355_){
_start:
{
lean_object* v_ref_2356_; lean_object* v___x_2357_; 
v_ref_2356_ = l_Lean_replaceRef(v_val_2352_, v_oldRef_2355_);
v___x_2357_ = lean_apply_3(v_withRef_2353_, lean_box(0), v_ref_2356_, v_x_2354_);
return v___x_2357_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__0___boxed(lean_object* v_val_2358_, lean_object* v_withRef_2359_, lean_object* v_x_2360_, lean_object* v_oldRef_2361_){
_start:
{
lean_object* v_res_2362_; 
v_res_2362_ = l_Lean_withHeadRefOnly___redArg___lam__0(v_val_2358_, v_withRef_2359_, v_x_2360_, v_oldRef_2361_);
lean_dec(v_oldRef_2361_);
lean_dec(v_val_2358_);
return v_res_2362_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg___lam__1(lean_object* v_x_2363_, lean_object* v_withRef_2364_, lean_object* v_toBind_2365_, lean_object* v_getRef_2366_, lean_object* v_____do__lift_2367_){
_start:
{
lean_object* v___x_2368_; 
v___x_2368_ = l_Lean_Syntax_getHead_x3f(v_____do__lift_2367_);
if (lean_obj_tag(v___x_2368_) == 0)
{
lean_dec(v_getRef_2366_);
lean_dec(v_toBind_2365_);
lean_dec(v_withRef_2364_);
return v_x_2363_;
}
else
{
lean_object* v_val_2369_; lean_object* v___f_2370_; lean_object* v___x_2371_; 
v_val_2369_ = lean_ctor_get(v___x_2368_, 0);
lean_inc(v_val_2369_);
lean_dec_ref_known(v___x_2368_, 1);
v___f_2370_ = lean_alloc_closure((void*)(l_Lean_withHeadRefOnly___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2370_, 0, v_val_2369_);
lean_closure_set(v___f_2370_, 1, v_withRef_2364_);
lean_closure_set(v___f_2370_, 2, v_x_2363_);
v___x_2371_ = lean_apply_4(v_toBind_2365_, lean_box(0), lean_box(0), v_getRef_2366_, v___f_2370_);
return v___x_2371_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly___redArg(lean_object* v_inst_2372_, lean_object* v_inst_2373_, lean_object* v_x_2374_){
_start:
{
lean_object* v_toBind_2375_; lean_object* v_getRef_2376_; lean_object* v_withRef_2377_; lean_object* v___f_2378_; lean_object* v___x_2379_; 
v_toBind_2375_ = lean_ctor_get(v_inst_2372_, 1);
lean_inc_n(v_toBind_2375_, 2);
lean_dec_ref(v_inst_2372_);
v_getRef_2376_ = lean_ctor_get(v_inst_2373_, 0);
lean_inc_n(v_getRef_2376_, 2);
v_withRef_2377_ = lean_ctor_get(v_inst_2373_, 1);
lean_inc(v_withRef_2377_);
lean_dec_ref(v_inst_2373_);
v___f_2378_ = lean_alloc_closure((void*)(l_Lean_withHeadRefOnly___redArg___lam__1), 5, 4);
lean_closure_set(v___f_2378_, 0, v_x_2374_);
lean_closure_set(v___f_2378_, 1, v_withRef_2377_);
lean_closure_set(v___f_2378_, 2, v_toBind_2375_);
lean_closure_set(v___f_2378_, 3, v_getRef_2376_);
v___x_2379_ = lean_apply_4(v_toBind_2375_, lean_box(0), lean_box(0), v_getRef_2376_, v___f_2378_);
return v___x_2379_;
}
}
LEAN_EXPORT lean_object* l_Lean_withHeadRefOnly(lean_object* v_m_2380_, lean_object* v_inst_2381_, lean_object* v_inst_2382_, lean_object* v_00_u03b1_2383_, lean_object* v_x_2384_){
_start:
{
lean_object* v_toBind_2385_; lean_object* v_getRef_2386_; lean_object* v_withRef_2387_; lean_object* v___f_2388_; lean_object* v___x_2389_; 
v_toBind_2385_ = lean_ctor_get(v_inst_2381_, 1);
lean_inc_n(v_toBind_2385_, 2);
lean_dec_ref(v_inst_2381_);
v_getRef_2386_ = lean_ctor_get(v_inst_2382_, 0);
lean_inc_n(v_getRef_2386_, 2);
v_withRef_2387_ = lean_ctor_get(v_inst_2382_, 1);
lean_inc(v_withRef_2387_);
lean_dec_ref(v_inst_2382_);
v___f_2388_ = lean_alloc_closure((void*)(l_Lean_withHeadRefOnly___redArg___lam__1), 5, 4);
lean_closure_set(v___f_2388_, 0, v_x_2384_);
lean_closure_set(v___f_2388_, 1, v_withRef_2387_);
lean_closure_set(v___f_2388_, 2, v_toBind_2385_);
lean_closure_set(v___f_2388_, 3, v_getRef_2386_);
v___x_2389_ = lean_apply_4(v_toBind_2385_, lean_box(0), lean_box(0), v_getRef_2386_, v___f_2388_);
return v___x_2389_;
}
}
LEAN_EXPORT uint8_t l_Lean_expandMacros___lam__0(uint8_t v___x_2399_, lean_object* v_k_2400_){
_start:
{
lean_object* v___x_2401_; uint8_t v___x_2402_; 
v___x_2401_ = ((lean_object*)(l_Lean_expandMacros___lam__0___closed__4));
v___x_2402_ = lean_name_eq(v_k_2400_, v___x_2401_);
if (v___x_2402_ == 0)
{
return v___x_2399_;
}
else
{
uint8_t v___x_2403_; 
v___x_2403_ = 0;
return v___x_2403_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_expandMacros___lam__0___boxed(lean_object* v___x_2404_, lean_object* v_k_2405_){
_start:
{
uint8_t v___x_1884__boxed_2406_; uint8_t v_res_2407_; lean_object* v_r_2408_; 
v___x_1884__boxed_2406_ = lean_unbox(v___x_2404_);
v_res_2407_ = l_Lean_expandMacros___lam__0(v___x_1884__boxed_2406_, v_k_2405_);
lean_dec(v_k_2405_);
v_r_2408_ = lean_box(v_res_2407_);
return v_r_2408_;
}
}
LEAN_EXPORT lean_object* l_Lean_expandMacros(lean_object* v_stx_2410_, lean_object* v_p_2411_, lean_object* v_a_2412_, lean_object* v_a_2413_){
_start:
{
if (lean_obj_tag(v_stx_2410_) == 1)
{
lean_object* v_info_2414_; lean_object* v_kind_2415_; lean_object* v_args_2416_; lean_object* v___x_2417_; uint8_t v___x_2418_; 
v_info_2414_ = lean_ctor_get(v_stx_2410_, 0);
v_kind_2415_ = lean_ctor_get(v_stx_2410_, 1);
v_args_2416_ = lean_ctor_get(v_stx_2410_, 2);
lean_inc(v_kind_2415_);
v___x_2417_ = lean_apply_1(v_p_2411_, v_kind_2415_);
v___x_2418_ = lean_unbox(v___x_2417_);
if (v___x_2418_ == 0)
{
lean_object* v___x_2419_; 
lean_dec_ref(v_a_2412_);
v___x_2419_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2419_, 0, v_stx_2410_);
lean_ctor_set(v___x_2419_, 1, v_a_2413_);
return v___x_2419_;
}
else
{
lean_object* v_methods_2420_; lean_object* v_quotContext_2421_; lean_object* v_currMacroScope_2422_; lean_object* v_currRecDepth_2423_; lean_object* v_maxRecDepth_2424_; lean_object* v_ref_2425_; lean_object* v_ref_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; 
v_methods_2420_ = lean_ctor_get(v_a_2412_, 0);
lean_inc_n(v_methods_2420_, 2);
v_quotContext_2421_ = lean_ctor_get(v_a_2412_, 1);
lean_inc_n(v_quotContext_2421_, 2);
v_currMacroScope_2422_ = lean_ctor_get(v_a_2412_, 2);
lean_inc_n(v_currMacroScope_2422_, 2);
v_currRecDepth_2423_ = lean_ctor_get(v_a_2412_, 3);
lean_inc_n(v_currRecDepth_2423_, 2);
v_maxRecDepth_2424_ = lean_ctor_get(v_a_2412_, 4);
lean_inc_n(v_maxRecDepth_2424_, 2);
v_ref_2425_ = lean_ctor_get(v_a_2412_, 5);
lean_inc(v_ref_2425_);
lean_dec_ref(v_a_2412_);
v_ref_2426_ = l_Lean_replaceRef(v_stx_2410_, v_ref_2425_);
lean_dec(v_ref_2425_);
lean_inc(v_ref_2426_);
v___x_2427_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2427_, 0, v_methods_2420_);
lean_ctor_set(v___x_2427_, 1, v_quotContext_2421_);
lean_ctor_set(v___x_2427_, 2, v_currMacroScope_2422_);
lean_ctor_set(v___x_2427_, 3, v_currRecDepth_2423_);
lean_ctor_set(v___x_2427_, 4, v_maxRecDepth_2424_);
lean_ctor_set(v___x_2427_, 5, v_ref_2426_);
lean_inc_ref(v_stx_2410_);
v___x_2428_ = l_Lean_Macro_expandMacro_x3f(v_stx_2410_, v___x_2427_, v_a_2413_);
if (lean_obj_tag(v___x_2428_) == 0)
{
lean_object* v_a_2429_; 
v_a_2429_ = lean_ctor_get(v___x_2428_, 0);
if (lean_obj_tag(v_a_2429_) == 0)
{
lean_object* v_a_2430_; lean_object* v___x_2432_; uint8_t v_isShared_2433_; uint8_t v_isSharedCheck_2476_; 
lean_dec_ref_known(v___x_2427_, 6);
v_a_2430_ = lean_ctor_get(v___x_2428_, 1);
v_isSharedCheck_2476_ = !lean_is_exclusive(v___x_2428_);
if (v_isSharedCheck_2476_ == 0)
{
lean_object* v_unused_2477_; 
v_unused_2477_ = lean_ctor_get(v___x_2428_, 0);
lean_dec(v_unused_2477_);
v___x_2432_ = v___x_2428_;
v_isShared_2433_ = v_isSharedCheck_2476_;
goto v_resetjp_2431_;
}
else
{
lean_inc(v_a_2430_);
lean_dec(v___x_2428_);
v___x_2432_ = lean_box(0);
v_isShared_2433_ = v_isSharedCheck_2476_;
goto v_resetjp_2431_;
}
v_resetjp_2431_:
{
lean_object* v_methods_2435_; lean_object* v_quotContext_2436_; lean_object* v_currMacroScope_2437_; lean_object* v_currRecDepth_2438_; lean_object* v_maxRecDepth_2439_; lean_object* v_ref_2440_; lean_object* v___y_2441_; lean_object* v___x_2468_; uint8_t v___x_2469_; 
v___x_2468_ = lean_unsigned_to_nat(0u);
v___x_2469_ = lean_nat_dec_eq(v_maxRecDepth_2424_, v___x_2468_);
if (v___x_2469_ == 0)
{
uint8_t v___x_2470_; 
v___x_2470_ = lean_nat_dec_eq(v_currRecDepth_2423_, v_maxRecDepth_2424_);
if (v___x_2470_ == 0)
{
lean_inc_ref(v_args_2416_);
lean_inc(v_kind_2415_);
lean_inc(v_info_2414_);
lean_del_object(v___x_2432_);
lean_dec_ref_known(v_stx_2410_, 3);
v_methods_2435_ = v_methods_2420_;
v_quotContext_2436_ = v_quotContext_2421_;
v_currMacroScope_2437_ = v_currMacroScope_2422_;
v_currRecDepth_2438_ = v_currRecDepth_2423_;
v_maxRecDepth_2439_ = v_maxRecDepth_2424_;
v_ref_2440_ = v_ref_2426_;
v___y_2441_ = v_a_2430_;
goto v___jp_2434_;
}
else
{
lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2474_; 
lean_dec(v_ref_2426_);
lean_dec(v_maxRecDepth_2424_);
lean_dec(v_currRecDepth_2423_);
lean_dec(v_currMacroScope_2422_);
lean_dec(v_quotContext_2421_);
lean_dec(v_methods_2420_);
v___x_2471_ = ((lean_object*)(l_Lean_expandMacros___closed__0));
v___x_2472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2472_, 0, v_stx_2410_);
lean_ctor_set(v___x_2472_, 1, v___x_2471_);
if (v_isShared_2433_ == 0)
{
lean_ctor_set_tag(v___x_2432_, 1);
lean_ctor_set(v___x_2432_, 0, v___x_2472_);
v___x_2474_ = v___x_2432_;
goto v_reusejp_2473_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v___x_2472_);
lean_ctor_set(v_reuseFailAlloc_2475_, 1, v_a_2430_);
v___x_2474_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2473_;
}
v_reusejp_2473_:
{
return v___x_2474_;
}
}
}
else
{
lean_inc_ref(v_args_2416_);
lean_inc(v_kind_2415_);
lean_inc(v_info_2414_);
lean_del_object(v___x_2432_);
lean_dec_ref_known(v_stx_2410_, 3);
v_methods_2435_ = v_methods_2420_;
v_quotContext_2436_ = v_quotContext_2421_;
v_currMacroScope_2437_ = v_currMacroScope_2422_;
v_currRecDepth_2438_ = v_currRecDepth_2423_;
v_maxRecDepth_2439_ = v_maxRecDepth_2424_;
v_ref_2440_ = v_ref_2426_;
v___y_2441_ = v_a_2430_;
goto v___jp_2434_;
}
v___jp_2434_:
{
lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; size_t v_sz_2445_; size_t v___x_2446_; uint8_t v___x_2447_; lean_object* v___x_2448_; 
v___x_2442_ = lean_unsigned_to_nat(1u);
v___x_2443_ = lean_nat_add(v_currRecDepth_2438_, v___x_2442_);
lean_dec(v_currRecDepth_2438_);
v___x_2444_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2444_, 0, v_methods_2435_);
lean_ctor_set(v___x_2444_, 1, v_quotContext_2436_);
lean_ctor_set(v___x_2444_, 2, v_currMacroScope_2437_);
lean_ctor_set(v___x_2444_, 3, v___x_2443_);
lean_ctor_set(v___x_2444_, 4, v_maxRecDepth_2439_);
lean_ctor_set(v___x_2444_, 5, v_ref_2440_);
v_sz_2445_ = lean_array_size(v_args_2416_);
v___x_2446_ = ((size_t)0ULL);
v___x_2447_ = lean_unbox(v___x_2417_);
v___x_2448_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(v___x_2447_, v_sz_2445_, v___x_2446_, v_args_2416_, v___x_2444_, v___y_2441_);
lean_dec_ref_known(v___x_2444_, 6);
if (lean_obj_tag(v___x_2448_) == 0)
{
lean_object* v_a_2449_; lean_object* v_a_2450_; lean_object* v___x_2452_; uint8_t v_isShared_2453_; uint8_t v_isSharedCheck_2458_; 
v_a_2449_ = lean_ctor_get(v___x_2448_, 0);
v_a_2450_ = lean_ctor_get(v___x_2448_, 1);
v_isSharedCheck_2458_ = !lean_is_exclusive(v___x_2448_);
if (v_isSharedCheck_2458_ == 0)
{
v___x_2452_ = v___x_2448_;
v_isShared_2453_ = v_isSharedCheck_2458_;
goto v_resetjp_2451_;
}
else
{
lean_inc(v_a_2450_);
lean_inc(v_a_2449_);
lean_dec(v___x_2448_);
v___x_2452_ = lean_box(0);
v_isShared_2453_ = v_isSharedCheck_2458_;
goto v_resetjp_2451_;
}
v_resetjp_2451_:
{
lean_object* v___x_2454_; lean_object* v___x_2456_; 
v___x_2454_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2454_, 0, v_info_2414_);
lean_ctor_set(v___x_2454_, 1, v_kind_2415_);
lean_ctor_set(v___x_2454_, 2, v_a_2449_);
if (v_isShared_2453_ == 0)
{
lean_ctor_set(v___x_2452_, 0, v___x_2454_);
v___x_2456_ = v___x_2452_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2457_; 
v_reuseFailAlloc_2457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2457_, 0, v___x_2454_);
lean_ctor_set(v_reuseFailAlloc_2457_, 1, v_a_2450_);
v___x_2456_ = v_reuseFailAlloc_2457_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
return v___x_2456_;
}
}
}
else
{
lean_object* v_a_2459_; lean_object* v_a_2460_; lean_object* v___x_2462_; uint8_t v_isShared_2463_; uint8_t v_isSharedCheck_2467_; 
lean_dec(v_kind_2415_);
lean_dec(v_info_2414_);
v_a_2459_ = lean_ctor_get(v___x_2448_, 0);
v_a_2460_ = lean_ctor_get(v___x_2448_, 1);
v_isSharedCheck_2467_ = !lean_is_exclusive(v___x_2448_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2462_ = v___x_2448_;
v_isShared_2463_ = v_isSharedCheck_2467_;
goto v_resetjp_2461_;
}
else
{
lean_inc(v_a_2460_);
lean_inc(v_a_2459_);
lean_dec(v___x_2448_);
v___x_2462_ = lean_box(0);
v_isShared_2463_ = v_isSharedCheck_2467_;
goto v_resetjp_2461_;
}
v_resetjp_2461_:
{
lean_object* v___x_2465_; 
if (v_isShared_2463_ == 0)
{
v___x_2465_ = v___x_2462_;
goto v_reusejp_2464_;
}
else
{
lean_object* v_reuseFailAlloc_2466_; 
v_reuseFailAlloc_2466_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2466_, 0, v_a_2459_);
lean_ctor_set(v_reuseFailAlloc_2466_, 1, v_a_2460_);
v___x_2465_ = v_reuseFailAlloc_2466_;
goto v_reusejp_2464_;
}
v_reusejp_2464_:
{
return v___x_2465_;
}
}
}
}
}
}
else
{
lean_object* v_a_2478_; lean_object* v_val_2479_; lean_object* v___f_2480_; 
lean_inc_ref(v_a_2429_);
lean_dec(v_ref_2426_);
lean_dec(v_maxRecDepth_2424_);
lean_dec(v_currRecDepth_2423_);
lean_dec(v_currMacroScope_2422_);
lean_dec(v_quotContext_2421_);
lean_dec(v_methods_2420_);
lean_dec_ref_known(v_stx_2410_, 3);
v_a_2478_ = lean_ctor_get(v___x_2428_, 1);
lean_inc(v_a_2478_);
lean_dec_ref_known(v___x_2428_, 2);
v_val_2479_ = lean_ctor_get(v_a_2429_, 0);
lean_inc(v_val_2479_);
lean_dec_ref_known(v_a_2429_, 1);
v___f_2480_ = lean_alloc_closure((void*)(l_Lean_expandMacros___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2480_, 0, v___x_2417_);
v_stx_2410_ = v_val_2479_;
v_p_2411_ = v___f_2480_;
v_a_2412_ = v___x_2427_;
v_a_2413_ = v_a_2478_;
goto _start;
}
}
else
{
lean_object* v_a_2482_; lean_object* v_a_2483_; lean_object* v___x_2485_; uint8_t v_isShared_2486_; uint8_t v_isSharedCheck_2490_; 
lean_dec_ref_known(v___x_2427_, 6);
lean_dec(v_ref_2426_);
lean_dec(v_maxRecDepth_2424_);
lean_dec(v_currRecDepth_2423_);
lean_dec(v_currMacroScope_2422_);
lean_dec(v_quotContext_2421_);
lean_dec(v_methods_2420_);
lean_dec_ref_known(v_stx_2410_, 3);
v_a_2482_ = lean_ctor_get(v___x_2428_, 0);
v_a_2483_ = lean_ctor_get(v___x_2428_, 1);
v_isSharedCheck_2490_ = !lean_is_exclusive(v___x_2428_);
if (v_isSharedCheck_2490_ == 0)
{
v___x_2485_ = v___x_2428_;
v_isShared_2486_ = v_isSharedCheck_2490_;
goto v_resetjp_2484_;
}
else
{
lean_inc(v_a_2483_);
lean_inc(v_a_2482_);
lean_dec(v___x_2428_);
v___x_2485_ = lean_box(0);
v_isShared_2486_ = v_isSharedCheck_2490_;
goto v_resetjp_2484_;
}
v_resetjp_2484_:
{
lean_object* v___x_2488_; 
if (v_isShared_2486_ == 0)
{
v___x_2488_ = v___x_2485_;
goto v_reusejp_2487_;
}
else
{
lean_object* v_reuseFailAlloc_2489_; 
v_reuseFailAlloc_2489_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2489_, 0, v_a_2482_);
lean_ctor_set(v_reuseFailAlloc_2489_, 1, v_a_2483_);
v___x_2488_ = v_reuseFailAlloc_2489_;
goto v_reusejp_2487_;
}
v_reusejp_2487_:
{
return v___x_2488_;
}
}
}
}
}
else
{
lean_object* v___x_2491_; 
lean_dec_ref(v_a_2412_);
lean_dec_ref(v_p_2411_);
v___x_2491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2491_, 0, v_stx_2410_);
lean_ctor_set(v___x_2491_, 1, v_a_2413_);
return v___x_2491_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(uint8_t v___x_2492_, size_t v_sz_2493_, size_t v_i_2494_, lean_object* v_bs_2495_, lean_object* v___y_2496_, lean_object* v___y_2497_){
_start:
{
uint8_t v___x_2498_; 
v___x_2498_ = lean_usize_dec_lt(v_i_2494_, v_sz_2493_);
if (v___x_2498_ == 0)
{
lean_object* v___x_2499_; 
v___x_2499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2499_, 0, v_bs_2495_);
lean_ctor_set(v___x_2499_, 1, v___y_2497_);
return v___x_2499_;
}
else
{
lean_object* v___x_2500_; lean_object* v___f_2501_; lean_object* v_v_2502_; lean_object* v___x_2503_; 
v___x_2500_ = lean_box(v___x_2492_);
v___f_2501_ = lean_alloc_closure((void*)(l_Lean_expandMacros___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2501_, 0, v___x_2500_);
v_v_2502_ = lean_array_uget_borrowed(v_bs_2495_, v_i_2494_);
lean_inc_ref(v___y_2496_);
lean_inc(v_v_2502_);
v___x_2503_ = l_Lean_expandMacros(v_v_2502_, v___f_2501_, v___y_2496_, v___y_2497_);
if (lean_obj_tag(v___x_2503_) == 0)
{
lean_object* v_a_2504_; lean_object* v_a_2505_; lean_object* v___x_2506_; lean_object* v_bs_x27_2507_; size_t v___x_2508_; size_t v___x_2509_; lean_object* v___x_2510_; 
v_a_2504_ = lean_ctor_get(v___x_2503_, 0);
lean_inc(v_a_2504_);
v_a_2505_ = lean_ctor_get(v___x_2503_, 1);
lean_inc(v_a_2505_);
lean_dec_ref_known(v___x_2503_, 2);
v___x_2506_ = lean_unsigned_to_nat(0u);
v_bs_x27_2507_ = lean_array_uset(v_bs_2495_, v_i_2494_, v___x_2506_);
v___x_2508_ = ((size_t)1ULL);
v___x_2509_ = lean_usize_add(v_i_2494_, v___x_2508_);
v___x_2510_ = lean_array_uset(v_bs_x27_2507_, v_i_2494_, v_a_2504_);
v_i_2494_ = v___x_2509_;
v_bs_2495_ = v___x_2510_;
v___y_2497_ = v_a_2505_;
goto _start;
}
else
{
lean_object* v_a_2512_; lean_object* v_a_2513_; lean_object* v___x_2515_; uint8_t v_isShared_2516_; uint8_t v_isSharedCheck_2520_; 
lean_dec_ref(v_bs_2495_);
v_a_2512_ = lean_ctor_get(v___x_2503_, 0);
v_a_2513_ = lean_ctor_get(v___x_2503_, 1);
v_isSharedCheck_2520_ = !lean_is_exclusive(v___x_2503_);
if (v_isSharedCheck_2520_ == 0)
{
v___x_2515_ = v___x_2503_;
v_isShared_2516_ = v_isSharedCheck_2520_;
goto v_resetjp_2514_;
}
else
{
lean_inc(v_a_2513_);
lean_inc(v_a_2512_);
lean_dec(v___x_2503_);
v___x_2515_ = lean_box(0);
v_isShared_2516_ = v_isSharedCheck_2520_;
goto v_resetjp_2514_;
}
v_resetjp_2514_:
{
lean_object* v___x_2518_; 
if (v_isShared_2516_ == 0)
{
v___x_2518_ = v___x_2515_;
goto v_reusejp_2517_;
}
else
{
lean_object* v_reuseFailAlloc_2519_; 
v_reuseFailAlloc_2519_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2519_, 0, v_a_2512_);
lean_ctor_set(v_reuseFailAlloc_2519_, 1, v_a_2513_);
v___x_2518_ = v_reuseFailAlloc_2519_;
goto v_reusejp_2517_;
}
v_reusejp_2517_:
{
return v___x_2518_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0___boxed(lean_object* v___x_2521_, lean_object* v_sz_2522_, lean_object* v_i_2523_, lean_object* v_bs_2524_, lean_object* v___y_2525_, lean_object* v___y_2526_){
_start:
{
uint8_t v___x_1903__boxed_2527_; size_t v_sz_boxed_2528_; size_t v_i_boxed_2529_; lean_object* v_res_2530_; 
v___x_1903__boxed_2527_ = lean_unbox(v___x_2521_);
v_sz_boxed_2528_ = lean_unbox_usize(v_sz_2522_);
lean_dec(v_sz_2522_);
v_i_boxed_2529_ = lean_unbox_usize(v_i_2523_);
lean_dec(v_i_2523_);
v_res_2530_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_expandMacros_spec__0(v___x_1903__boxed_2527_, v_sz_boxed_2528_, v_i_boxed_2529_, v_bs_2524_, v___y_2525_, v___y_2526_);
lean_dec_ref(v___y_2525_);
return v_res_2530_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom(lean_object* v_src_2531_, lean_object* v_val_2532_, uint8_t v_canonical_2533_){
_start:
{
lean_object* v___x_2534_; uint8_t v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; 
v___x_2534_ = l_Lean_SourceInfo_fromRef(v_src_2531_, v_canonical_2533_);
v___x_2535_ = 1;
lean_inc(v_val_2532_);
v___x_2536_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_val_2532_, v___x_2535_);
v___x_2537_ = lean_unsigned_to_nat(0u);
v___x_2538_ = lean_string_utf8_byte_size(v___x_2536_);
v___x_2539_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2539_, 0, v___x_2536_);
lean_ctor_set(v___x_2539_, 1, v___x_2537_);
lean_ctor_set(v___x_2539_, 2, v___x_2538_);
v___x_2540_ = lean_box(0);
v___x_2541_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2541_, 0, v___x_2534_);
lean_ctor_set(v___x_2541_, 1, v___x_2539_);
lean_ctor_set(v___x_2541_, 2, v_val_2532_);
lean_ctor_set(v___x_2541_, 3, v___x_2540_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFrom___boxed(lean_object* v_src_2542_, lean_object* v_val_2543_, lean_object* v_canonical_2544_){
_start:
{
uint8_t v_canonical_boxed_2545_; lean_object* v_res_2546_; 
v_canonical_boxed_2545_ = lean_unbox(v_canonical_2544_);
v_res_2546_ = l_Lean_mkIdentFrom(v_src_2542_, v_val_2543_, v_canonical_boxed_2545_);
lean_dec(v_src_2542_);
return v_res_2546_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocCommentFrom(lean_object* v_src_2562_, lean_object* v_text_2563_, uint8_t v_canonical_2564_){
_start:
{
lean_object* v_info_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v_body_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; 
v_info_2565_ = l_Lean_SourceInfo_fromRef(v_src_2562_, v_canonical_2564_);
v___x_2566_ = lean_box(2);
v___x_2567_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__2));
lean_inc_n(v_info_2565_, 2);
v___x_2568_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2568_, 0, v_info_2565_);
lean_ctor_set(v___x_2568_, 1, v_text_2563_);
v___x_2569_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__3));
v___x_2570_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2570_, 0, v_info_2565_);
lean_ctor_set(v___x_2570_, 1, v___x_2569_);
v___x_2571_ = lean_unsigned_to_nat(2u);
v___x_2572_ = lean_mk_empty_array_with_capacity(v___x_2571_);
lean_inc_ref(v___x_2572_);
v___x_2573_ = lean_array_push(v___x_2572_, v___x_2568_);
v___x_2574_ = lean_array_push(v___x_2573_, v___x_2570_);
v_body_2575_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_body_2575_, 0, v___x_2566_);
lean_ctor_set(v_body_2575_, 1, v___x_2567_);
lean_ctor_set(v_body_2575_, 2, v___x_2574_);
v___x_2576_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__5));
v___x_2577_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__6));
v___x_2578_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2578_, 0, v_info_2565_);
lean_ctor_set(v___x_2578_, 1, v___x_2577_);
v___x_2579_ = lean_array_push(v___x_2572_, v___x_2578_);
v___x_2580_ = lean_array_push(v___x_2579_, v_body_2575_);
v___x_2581_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2581_, 0, v___x_2566_);
lean_ctor_set(v___x_2581_, 1, v___x_2576_);
lean_ctor_set(v___x_2581_, 2, v___x_2580_);
return v___x_2581_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocCommentFrom___boxed(lean_object* v_src_2582_, lean_object* v_text_2583_, lean_object* v_canonical_2584_){
_start:
{
uint8_t v_canonical_boxed_2585_; lean_object* v_res_2586_; 
v_canonical_boxed_2585_ = lean_unbox(v_canonical_2584_);
v_res_2586_ = l_Lean_mkMarkdownDocCommentFrom(v_src_2582_, v_text_2583_, v_canonical_boxed_2585_);
lean_dec(v_src_2582_);
return v_res_2586_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMarkdownDocComment(lean_object* v_text_2587_){
_start:
{
lean_object* v___x_2588_; uint8_t v___x_2589_; lean_object* v___x_2590_; 
v___x_2588_ = lean_box(0);
v___x_2589_ = 0;
v___x_2590_ = l_Lean_mkMarkdownDocCommentFrom(v___x_2588_, v_text_2587_, v___x_2589_);
return v___x_2590_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0(lean_object* v_val_2591_, uint8_t v_canonical_2592_, lean_object* v_toPure_2593_, lean_object* v_____do__lift_2594_){
_start:
{
lean_object* v___x_2595_; lean_object* v___x_2596_; 
v___x_2595_ = l_Lean_mkIdentFrom(v_____do__lift_2594_, v_val_2591_, v_canonical_2592_);
v___x_2596_ = lean_apply_2(v_toPure_2593_, lean_box(0), v___x_2595_);
return v___x_2596_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___lam__0___boxed(lean_object* v_val_2597_, lean_object* v_canonical_2598_, lean_object* v_toPure_2599_, lean_object* v_____do__lift_2600_){
_start:
{
uint8_t v_canonical_boxed_2601_; lean_object* v_res_2602_; 
v_canonical_boxed_2601_ = lean_unbox(v_canonical_2598_);
v_res_2602_ = l_Lean_mkIdentFromRef___redArg___lam__0(v_val_2597_, v_canonical_boxed_2601_, v_toPure_2599_, v_____do__lift_2600_);
lean_dec(v_____do__lift_2600_);
return v_res_2602_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg(lean_object* v_inst_2603_, lean_object* v_inst_2604_, lean_object* v_val_2605_, uint8_t v_canonical_2606_){
_start:
{
lean_object* v_toApplicative_2607_; lean_object* v_toBind_2608_; lean_object* v_getRef_2609_; lean_object* v_toPure_2610_; lean_object* v___x_2611_; lean_object* v___f_2612_; lean_object* v___x_2613_; 
v_toApplicative_2607_ = lean_ctor_get(v_inst_2603_, 0);
lean_inc_ref(v_toApplicative_2607_);
v_toBind_2608_ = lean_ctor_get(v_inst_2603_, 1);
lean_inc(v_toBind_2608_);
lean_dec_ref(v_inst_2603_);
v_getRef_2609_ = lean_ctor_get(v_inst_2604_, 0);
lean_inc(v_getRef_2609_);
lean_dec_ref(v_inst_2604_);
v_toPure_2610_ = lean_ctor_get(v_toApplicative_2607_, 1);
lean_inc(v_toPure_2610_);
lean_dec_ref(v_toApplicative_2607_);
v___x_2611_ = lean_box(v_canonical_2606_);
v___f_2612_ = lean_alloc_closure((void*)(l_Lean_mkIdentFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2612_, 0, v_val_2605_);
lean_closure_set(v___f_2612_, 1, v___x_2611_);
lean_closure_set(v___f_2612_, 2, v_toPure_2610_);
v___x_2613_ = lean_apply_4(v_toBind_2608_, lean_box(0), lean_box(0), v_getRef_2609_, v___f_2612_);
return v___x_2613_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___redArg___boxed(lean_object* v_inst_2614_, lean_object* v_inst_2615_, lean_object* v_val_2616_, lean_object* v_canonical_2617_){
_start:
{
uint8_t v_canonical_boxed_2618_; lean_object* v_res_2619_; 
v_canonical_boxed_2618_ = lean_unbox(v_canonical_2617_);
v_res_2619_ = l_Lean_mkIdentFromRef___redArg(v_inst_2614_, v_inst_2615_, v_val_2616_, v_canonical_boxed_2618_);
return v_res_2619_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef(lean_object* v_m_2620_, lean_object* v_inst_2621_, lean_object* v_inst_2622_, lean_object* v_val_2623_, uint8_t v_canonical_2624_){
_start:
{
lean_object* v___x_2625_; 
v___x_2625_ = l_Lean_mkIdentFromRef___redArg(v_inst_2621_, v_inst_2622_, v_val_2623_, v_canonical_2624_);
return v___x_2625_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdentFromRef___boxed(lean_object* v_m_2626_, lean_object* v_inst_2627_, lean_object* v_inst_2628_, lean_object* v_val_2629_, lean_object* v_canonical_2630_){
_start:
{
uint8_t v_canonical_boxed_2631_; lean_object* v_res_2632_; 
v_canonical_boxed_2631_ = lean_unbox(v_canonical_2630_);
v_res_2632_ = l_Lean_mkIdentFromRef(v_m_2626_, v_inst_2627_, v_inst_2628_, v_val_2629_, v_canonical_boxed_2631_);
return v_res_2632_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom(lean_object* v_src_2636_, lean_object* v_c_2637_, uint8_t v_canonical_2638_){
_start:
{
lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v_id_2641_; lean_object* v___x_2642_; uint8_t v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; 
v___x_2639_ = ((lean_object*)(l_Lean_mkCIdentFrom___closed__1));
v___x_2640_ = lean_unsigned_to_nat(0u);
lean_inc(v_c_2637_);
v_id_2641_ = l_Lean_addMacroScope(v___x_2639_, v_c_2637_, v___x_2640_);
v___x_2642_ = l_Lean_SourceInfo_fromRef(v_src_2636_, v_canonical_2638_);
v___x_2643_ = 1;
lean_inc(v_id_2641_);
v___x_2644_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_id_2641_, v___x_2643_);
v___x_2645_ = lean_string_utf8_byte_size(v___x_2644_);
v___x_2646_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2646_, 0, v___x_2644_);
lean_ctor_set(v___x_2646_, 1, v___x_2640_);
lean_ctor_set(v___x_2646_, 2, v___x_2645_);
v___x_2647_ = lean_box(0);
v___x_2648_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2648_, 0, v_c_2637_);
lean_ctor_set(v___x_2648_, 1, v___x_2647_);
v___x_2649_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2649_, 0, v___x_2648_);
lean_ctor_set(v___x_2649_, 1, v___x_2647_);
v___x_2650_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2650_, 0, v___x_2642_);
lean_ctor_set(v___x_2650_, 1, v___x_2646_);
lean_ctor_set(v___x_2650_, 2, v_id_2641_);
lean_ctor_set(v___x_2650_, 3, v___x_2649_);
return v___x_2650_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFrom___boxed(lean_object* v_src_2651_, lean_object* v_c_2652_, lean_object* v_canonical_2653_){
_start:
{
uint8_t v_canonical_boxed_2654_; lean_object* v_res_2655_; 
v_canonical_boxed_2654_ = lean_unbox(v_canonical_2653_);
v_res_2655_ = l_Lean_mkCIdentFrom(v_src_2651_, v_c_2652_, v_canonical_boxed_2654_);
lean_dec(v_src_2651_);
return v_res_2655_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0(lean_object* v_c_2656_, uint8_t v_canonical_2657_, lean_object* v_toPure_2658_, lean_object* v_____do__lift_2659_){
_start:
{
lean_object* v___x_2660_; lean_object* v___x_2661_; 
v___x_2660_ = l_Lean_mkCIdentFrom(v_____do__lift_2659_, v_c_2656_, v_canonical_2657_);
v___x_2661_ = lean_apply_2(v_toPure_2658_, lean_box(0), v___x_2660_);
return v___x_2661_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___lam__0___boxed(lean_object* v_c_2662_, lean_object* v_canonical_2663_, lean_object* v_toPure_2664_, lean_object* v_____do__lift_2665_){
_start:
{
uint8_t v_canonical_boxed_2666_; lean_object* v_res_2667_; 
v_canonical_boxed_2666_ = lean_unbox(v_canonical_2663_);
v_res_2667_ = l_Lean_mkCIdentFromRef___redArg___lam__0(v_c_2662_, v_canonical_boxed_2666_, v_toPure_2664_, v_____do__lift_2665_);
lean_dec(v_____do__lift_2665_);
return v_res_2667_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg(lean_object* v_inst_2668_, lean_object* v_inst_2669_, lean_object* v_c_2670_, uint8_t v_canonical_2671_){
_start:
{
lean_object* v_toApplicative_2672_; lean_object* v_toBind_2673_; lean_object* v_getRef_2674_; lean_object* v_toPure_2675_; lean_object* v___x_2676_; lean_object* v___f_2677_; lean_object* v___x_2678_; 
v_toApplicative_2672_ = lean_ctor_get(v_inst_2668_, 0);
lean_inc_ref(v_toApplicative_2672_);
v_toBind_2673_ = lean_ctor_get(v_inst_2668_, 1);
lean_inc(v_toBind_2673_);
lean_dec_ref(v_inst_2668_);
v_getRef_2674_ = lean_ctor_get(v_inst_2669_, 0);
lean_inc(v_getRef_2674_);
lean_dec_ref(v_inst_2669_);
v_toPure_2675_ = lean_ctor_get(v_toApplicative_2672_, 1);
lean_inc(v_toPure_2675_);
lean_dec_ref(v_toApplicative_2672_);
v___x_2676_ = lean_box(v_canonical_2671_);
v___f_2677_ = lean_alloc_closure((void*)(l_Lean_mkCIdentFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2677_, 0, v_c_2670_);
lean_closure_set(v___f_2677_, 1, v___x_2676_);
lean_closure_set(v___f_2677_, 2, v_toPure_2675_);
v___x_2678_ = lean_apply_4(v_toBind_2673_, lean_box(0), lean_box(0), v_getRef_2674_, v___f_2677_);
return v___x_2678_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___redArg___boxed(lean_object* v_inst_2679_, lean_object* v_inst_2680_, lean_object* v_c_2681_, lean_object* v_canonical_2682_){
_start:
{
uint8_t v_canonical_boxed_2683_; lean_object* v_res_2684_; 
v_canonical_boxed_2683_ = lean_unbox(v_canonical_2682_);
v_res_2684_ = l_Lean_mkCIdentFromRef___redArg(v_inst_2679_, v_inst_2680_, v_c_2681_, v_canonical_boxed_2683_);
return v_res_2684_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef(lean_object* v_m_2685_, lean_object* v_inst_2686_, lean_object* v_inst_2687_, lean_object* v_c_2688_, uint8_t v_canonical_2689_){
_start:
{
lean_object* v___x_2690_; 
v___x_2690_ = l_Lean_mkCIdentFromRef___redArg(v_inst_2686_, v_inst_2687_, v_c_2688_, v_canonical_2689_);
return v___x_2690_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdentFromRef___boxed(lean_object* v_m_2691_, lean_object* v_inst_2692_, lean_object* v_inst_2693_, lean_object* v_c_2694_, lean_object* v_canonical_2695_){
_start:
{
uint8_t v_canonical_boxed_2696_; lean_object* v_res_2697_; 
v_canonical_boxed_2696_ = lean_unbox(v_canonical_2695_);
v_res_2697_ = l_Lean_mkCIdentFromRef(v_m_2691_, v_inst_2692_, v_inst_2693_, v_c_2694_, v_canonical_boxed_2696_);
return v_res_2697_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCIdent(lean_object* v_c_2698_){
_start:
{
lean_object* v___x_2699_; uint8_t v___x_2700_; lean_object* v___x_2701_; 
v___x_2699_ = lean_box(0);
v___x_2700_ = 0;
v___x_2701_ = l_Lean_mkCIdentFrom(v___x_2699_, v_c_2698_, v___x_2700_);
return v___x_2701_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkIdent(lean_object* v_val_2702_){
_start:
{
lean_object* v___x_2703_; uint8_t v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; 
v___x_2703_ = lean_box(2);
v___x_2704_ = 1;
lean_inc(v_val_2702_);
v___x_2705_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_val_2702_, v___x_2704_);
v___x_2706_ = lean_unsigned_to_nat(0u);
v___x_2707_ = lean_string_utf8_byte_size(v___x_2705_);
v___x_2708_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2708_, 0, v___x_2705_);
lean_ctor_set(v___x_2708_, 1, v___x_2706_);
lean_ctor_set(v___x_2708_, 2, v___x_2707_);
v___x_2709_ = lean_box(0);
v___x_2710_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2710_, 0, v___x_2703_);
lean_ctor_set(v___x_2710_, 1, v___x_2708_);
lean_ctor_set(v___x_2710_, 2, v_val_2702_);
lean_ctor_set(v___x_2710_, 3, v___x_2709_);
return v___x_2710_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkGroupNode(lean_object* v_args_2714_){
_start:
{
lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; 
v___x_2715_ = ((lean_object*)(l_Lean_mkGroupNode___closed__1));
v___x_2716_ = lean_box(2);
v___x_2717_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2717_, 0, v___x_2716_);
lean_ctor_set(v___x_2717_, 1, v___x_2715_);
lean_ctor_set(v___x_2717_, 2, v_args_2714_);
return v___x_2717_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___flat(lean_object* v_sep_2718_, lean_object* v_as_2719_, size_t v_sz_2720_, size_t v_i_2721_, lean_object* v_fst_2722_, lean_object* v_snd_2723_){
_start:
{
uint8_t v___x_2724_; 
v___x_2724_ = lean_usize_dec_lt(v_i_2721_, v_sz_2720_);
if (v___x_2724_ == 0)
{
lean_object* v___s_2725_; 
lean_dec(v_sep_2718_);
v___s_2725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2725_, 0, v_fst_2722_);
lean_ctor_set(v___s_2725_, 1, v_snd_2723_);
return v___s_2725_;
}
else
{
lean_object* v_r_2727_; lean_object* v_i_2733_; lean_object* v_a_2734_; uint8_t v___x_2735_; 
v_i_2733_ = lean_unsigned_to_nat(0u);
v_a_2734_ = lean_array_uget_borrowed(v_as_2719_, v_i_2721_);
v___x_2735_ = lean_nat_dec_lt(v_i_2733_, v_fst_2722_);
if (v___x_2735_ == 0)
{
lean_object* v___x_2736_; 
lean_inc(v_a_2734_);
v___x_2736_ = lean_array_push(v_snd_2723_, v_a_2734_);
v_r_2727_ = v___x_2736_;
goto v___jp_2726_;
}
else
{
lean_object* v___x_2737_; lean_object* v___x_2738_; 
lean_inc(v_sep_2718_);
v___x_2737_ = lean_array_push(v_snd_2723_, v_sep_2718_);
lean_inc(v_a_2734_);
v___x_2738_ = lean_array_push(v___x_2737_, v_a_2734_);
v_r_2727_ = v___x_2738_;
goto v___jp_2726_;
}
v___jp_2726_:
{
lean_object* v___x_2728_; lean_object* v___x_2729_; size_t v___x_2730_; size_t v___x_2731_; 
v___x_2728_ = lean_unsigned_to_nat(1u);
v___x_2729_ = lean_nat_add(v_fst_2722_, v___x_2728_);
lean_dec(v_fst_2722_);
v___x_2730_ = ((size_t)1ULL);
v___x_2731_ = lean_usize_add(v_i_2721_, v___x_2730_);
v_i_2721_ = v___x_2731_;
v_fst_2722_ = v___x_2729_;
v_snd_2723_ = v_r_2727_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___flat___boxed(lean_object* v_sep_2739_, lean_object* v_as_2740_, lean_object* v_sz_2741_, lean_object* v_i_2742_, lean_object* v_fst_2743_, lean_object* v_snd_2744_){
_start:
{
size_t v_sz_boxed_2745_; size_t v_i_boxed_2746_; lean_object* v_res_2747_; 
v_sz_boxed_2745_ = lean_unbox_usize(v_sz_2741_);
lean_dec(v_sz_2741_);
v_i_boxed_2746_ = lean_unbox_usize(v_i_2742_);
lean_dec(v_i_2742_);
v_res_2747_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___flat(v_sep_2739_, v_as_2740_, v_sz_boxed_2745_, v_i_boxed_2746_, v_fst_2743_, v_snd_2744_);
lean_dec_ref(v_as_2740_);
return v_res_2747_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkSepArray(lean_object* v_as_2750_, lean_object* v_sep_2751_){
_start:
{
lean_object* v_i_2752_; lean_object* v_r_2753_; size_t v_sz_2754_; size_t v___x_2755_; lean_object* v___x_2756_; lean_object* v_snd_2757_; 
v_i_2752_ = lean_unsigned_to_nat(0u);
v_r_2753_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v_sz_2754_ = lean_array_size(v_as_2750_);
v___x_2755_ = ((size_t)0ULL);
v___x_2756_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___flat(v_sep_2751_, v_as_2750_, v_sz_2754_, v___x_2755_, v_i_2752_, v_r_2753_);
v_snd_2757_ = lean_ctor_get(v___x_2756_, 1);
lean_inc(v_snd_2757_);
lean_dec_ref(v___x_2756_);
return v_snd_2757_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkSepArray___boxed(lean_object* v_as_2758_, lean_object* v_sep_2759_){
_start:
{
lean_object* v_res_2760_; 
v_res_2760_ = l_Lean_mkSepArray(v_as_2758_, v_sep_2759_);
lean_dec_ref(v_as_2758_);
return v_res_2760_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(lean_object* v_sep_2761_, lean_object* v_as_2762_, size_t v_sz_2763_, size_t v_i_2764_, lean_object* v_b_2765_){
_start:
{
lean_object* v___f_2766_; lean_object* v___f_2767_; lean_object* v___x_2768_; 
v___f_2766_ = lean_ctor_get(v_b_2765_, 0);
lean_inc(v___f_2766_);
v___f_2767_ = lean_ctor_get(v_b_2765_, 1);
lean_inc(v___f_2767_);
lean_dec_ref(v_b_2765_);
v___x_2768_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___flat(v_sep_2761_, v_as_2762_, v_sz_2763_, v_i_2764_, v___f_2766_, v___f_2767_);
return v___x_2768_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0___boxed(lean_object* v_sep_2769_, lean_object* v_as_2770_, lean_object* v_sz_2771_, lean_object* v_i_2772_, lean_object* v_b_2773_){
_start:
{
size_t v_sz_boxed_2774_; size_t v_i_boxed_2775_; lean_object* v_res_2776_; 
v_sz_boxed_2774_ = lean_unbox_usize(v_sz_2771_);
lean_dec(v_sz_2771_);
v_i_boxed_2775_ = lean_unbox_usize(v_i_2772_);
lean_dec(v_i_2772_);
v_res_2776_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_mkSepArray_spec__0(v_sep_2769_, v_as_2770_, v_sz_boxed_2774_, v_i_boxed_2775_, v_b_2773_);
lean_dec_ref(v_as_2770_);
return v_res_2776_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkOptionalNode(lean_object* v_arg_2784_){
_start:
{
if (lean_obj_tag(v_arg_2784_) == 0)
{
lean_object* v___x_2785_; 
v___x_2785_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__2));
return v___x_2785_;
}
else
{
lean_object* v_val_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; lean_object* v___x_2792_; 
v_val_2786_ = lean_ctor_get(v_arg_2784_, 0);
lean_inc(v_val_2786_);
lean_dec_ref_known(v_arg_2784_, 1);
v___x_2787_ = lean_unsigned_to_nat(1u);
v___x_2788_ = lean_mk_empty_array_with_capacity(v___x_2787_);
v___x_2789_ = lean_array_push(v___x_2788_, v_val_2786_);
v___x_2790_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_2791_ = lean_box(2);
v___x_2792_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2792_, 0, v___x_2791_);
lean_ctor_set(v___x_2792_, 1, v___x_2790_);
lean_ctor_set(v___x_2792_, 2, v___x_2789_);
return v___x_2792_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkHole(lean_object* v_ref_2799_, uint8_t v_canonical_2800_){
_start:
{
lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; 
v___x_2801_ = ((lean_object*)(l_Lean_mkHole___closed__1));
v___x_2802_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken_maybePseudoSyntax___closed__0));
v___x_2803_ = l_Lean_mkAtomFrom(v_ref_2799_, v___x_2802_, v_canonical_2800_);
v___x_2804_ = lean_unsigned_to_nat(1u);
v___x_2805_ = lean_mk_empty_array_with_capacity(v___x_2804_);
v___x_2806_ = lean_array_push(v___x_2805_, v___x_2803_);
v___x_2807_ = lean_box(2);
v___x_2808_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2808_, 0, v___x_2807_);
lean_ctor_set(v___x_2808_, 1, v___x_2801_);
lean_ctor_set(v___x_2808_, 2, v___x_2806_);
return v___x_2808_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkHole___boxed(lean_object* v_ref_2809_, lean_object* v_canonical_2810_){
_start:
{
uint8_t v_canonical_boxed_2811_; lean_object* v_res_2812_; 
v_canonical_boxed_2811_ = lean_unbox(v_canonical_2810_);
v_res_2812_ = l_Lean_mkHole(v_ref_2809_, v_canonical_boxed_2811_);
lean_dec(v_ref_2809_);
return v_res_2812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep(lean_object* v_a_2813_, lean_object* v_sep_2814_){
_start:
{
lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; lean_object* v___x_2818_; 
v___x_2815_ = l_Lean_mkSepArray(v_a_2813_, v_sep_2814_);
v___x_2816_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_2817_ = lean_box(2);
v___x_2818_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2818_, 0, v___x_2817_);
lean_ctor_set(v___x_2818_, 1, v___x_2816_);
lean_ctor_set(v___x_2818_, 2, v___x_2815_);
return v___x_2818_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkSep___boxed(lean_object* v_a_2819_, lean_object* v_sep_2820_){
_start:
{
lean_object* v_res_2821_; 
v_res_2821_ = l_Lean_Syntax_mkSep(v_a_2819_, v_sep_2820_);
lean_dec_ref(v_a_2819_);
return v_res_2821_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems(lean_object* v_sep_2828_, lean_object* v_elems_2829_){
_start:
{
uint8_t v___x_2830_; 
lean_inc_ref(v_sep_2828_);
v___x_2830_ = lean_string_isempty(v_sep_2828_);
if (v___x_2830_ == 0)
{
lean_object* v___x_2831_; lean_object* v___x_2832_; 
v___x_2831_ = l_Lean_mkAtom(v_sep_2828_);
v___x_2832_ = l_Lean_mkSepArray(v_elems_2829_, v___x_2831_);
return v___x_2832_;
}
else
{
lean_object* v___x_2833_; lean_object* v___x_2834_; 
lean_dec_ref(v_sep_2828_);
v___x_2833_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__1));
v___x_2834_ = l_Lean_mkSepArray(v_elems_2829_, v___x_2833_);
return v___x_2834_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElems___boxed(lean_object* v_sep_2835_, lean_object* v_elems_2836_){
_start:
{
lean_object* v_res_2837_; 
v_res_2837_ = l_Lean_Syntax_SepArray_ofElems(v_sep_2835_, v_elems_2836_);
lean_dec_ref(v_elems_2836_);
return v_res_2837_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0(lean_object* v_elems_2838_, lean_object* v_toPure_2839_, lean_object* v_sep_2840_, lean_object* v_ref_2841_){
_start:
{
lean_object* v___y_2843_; uint8_t v___x_2846_; 
lean_inc_ref(v_sep_2840_);
v___x_2846_ = lean_string_isempty(v_sep_2840_);
if (v___x_2846_ == 0)
{
lean_object* v___x_2847_; 
v___x_2847_ = l_Lean_mkAtomFrom(v_ref_2841_, v_sep_2840_, v___x_2846_);
v___y_2843_ = v___x_2847_;
goto v___jp_2842_;
}
else
{
lean_object* v___x_2848_; 
lean_dec_ref(v_sep_2840_);
v___x_2848_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__1));
v___y_2843_ = v___x_2848_;
goto v___jp_2842_;
}
v___jp_2842_:
{
lean_object* v___x_2844_; lean_object* v___x_2845_; 
v___x_2844_ = l_Lean_mkSepArray(v_elems_2838_, v___y_2843_);
v___x_2845_ = lean_apply_2(v_toPure_2839_, lean_box(0), v___x_2844_);
return v___x_2845_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0___boxed(lean_object* v_elems_2849_, lean_object* v_toPure_2850_, lean_object* v_sep_2851_, lean_object* v_ref_2852_){
_start:
{
lean_object* v_res_2853_; 
v_res_2853_ = l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0(v_elems_2849_, v_toPure_2850_, v_sep_2851_, v_ref_2852_);
lean_dec(v_ref_2852_);
lean_dec_ref(v_elems_2849_);
return v_res_2853_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg(lean_object* v_inst_2854_, lean_object* v_inst_2855_, lean_object* v_sep_2856_, lean_object* v_elems_2857_){
_start:
{
lean_object* v_toApplicative_2858_; lean_object* v_toBind_2859_; lean_object* v_getRef_2860_; lean_object* v_toPure_2861_; lean_object* v___f_2862_; lean_object* v___x_2863_; 
v_toApplicative_2858_ = lean_ctor_get(v_inst_2854_, 0);
lean_inc_ref(v_toApplicative_2858_);
v_toBind_2859_ = lean_ctor_get(v_inst_2854_, 1);
lean_inc(v_toBind_2859_);
lean_dec_ref(v_inst_2854_);
v_getRef_2860_ = lean_ctor_get(v_inst_2855_, 0);
lean_inc(v_getRef_2860_);
lean_dec_ref(v_inst_2855_);
v_toPure_2861_ = lean_ctor_get(v_toApplicative_2858_, 1);
lean_inc(v_toPure_2861_);
lean_dec_ref(v_toApplicative_2858_);
v___f_2862_ = lean_alloc_closure((void*)(l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2862_, 0, v_elems_2857_);
lean_closure_set(v___f_2862_, 1, v_toPure_2861_);
lean_closure_set(v___f_2862_, 2, v_sep_2856_);
v___x_2863_ = lean_apply_4(v_toBind_2859_, lean_box(0), lean_box(0), v_getRef_2860_, v___f_2862_);
return v___x_2863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_ofElemsUsingRef(lean_object* v_m_2864_, lean_object* v_inst_2865_, lean_object* v_inst_2866_, lean_object* v_sep_2867_, lean_object* v_elems_2868_){
_start:
{
lean_object* v___x_2869_; 
v___x_2869_ = l_Lean_Syntax_SepArray_ofElemsUsingRef___redArg(v_inst_2865_, v_inst_2866_, v_sep_2867_, v_elems_2868_);
return v___x_2869_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg(lean_object* v_sep_2870_, lean_object* v_elems_2871_){
_start:
{
lean_object* v___x_2872_; 
v___x_2872_ = l_Lean_Syntax_SepArray_ofElems(v_sep_2870_, v_elems_2871_);
return v___x_2872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___redArg___boxed(lean_object* v_sep_2873_, lean_object* v_elems_2874_){
_start:
{
lean_object* v_res_2875_; 
v_res_2875_ = l_Lean_Syntax_TSepArray_ofElems___redArg(v_sep_2873_, v_elems_2874_);
lean_dec_ref(v_elems_2874_);
return v_res_2875_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems(lean_object* v_k_2876_, lean_object* v_sep_2877_, lean_object* v_elems_2878_){
_start:
{
lean_object* v___x_2879_; 
v___x_2879_ = l_Lean_Syntax_SepArray_ofElems(v_sep_2877_, v_elems_2878_);
return v___x_2879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_ofElems___boxed(lean_object* v_k_2880_, lean_object* v_sep_2881_, lean_object* v_elems_2882_){
_start:
{
lean_object* v_res_2883_; 
v_res_2883_ = l_Lean_Syntax_TSepArray_ofElems(v_k_2880_, v_sep_2881_, v_elems_2882_);
lean_dec_ref(v_elems_2882_);
lean_dec(v_k_2880_);
return v_res_2883_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayTSepArray(lean_object* v_k_2884_, lean_object* v_sep_2885_){
_start:
{
lean_object* v___x_2886_; 
v___x_2886_ = lean_alloc_closure((void*)(l_Lean_Syntax_TSepArray_ofElems___boxed), 3, 2);
lean_closure_set(v___x_2886_, 0, v_k_2884_);
lean_closure_set(v___x_2886_, 1, v_sep_2885_);
return v___x_2886_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkApp(lean_object* v_fn_2893_, lean_object* v_x_2894_){
_start:
{
lean_object* v___x_2895_; lean_object* v___x_2896_; uint8_t v___x_2897_; 
v___x_2895_ = lean_array_get_size(v_x_2894_);
v___x_2896_ = lean_unsigned_to_nat(0u);
v___x_2897_ = lean_nat_dec_eq(v___x_2895_, v___x_2896_);
if (v___x_2897_ == 0)
{
lean_object* v___x_2898_; lean_object* v___x_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; 
v___x_2898_ = ((lean_object*)(l_Lean_Syntax_mkApp___closed__1));
v___x_2899_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_2900_ = lean_box(2);
v___x_2901_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2901_, 0, v___x_2900_);
lean_ctor_set(v___x_2901_, 1, v___x_2899_);
lean_ctor_set(v___x_2901_, 2, v_x_2894_);
v___x_2902_ = lean_unsigned_to_nat(2u);
v___x_2903_ = lean_mk_empty_array_with_capacity(v___x_2902_);
v___x_2904_ = lean_array_push(v___x_2903_, v_fn_2893_);
v___x_2905_ = lean_array_push(v___x_2904_, v___x_2901_);
v___x_2906_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2906_, 0, v___x_2900_);
lean_ctor_set(v___x_2906_, 1, v___x_2898_);
lean_ctor_set(v___x_2906_, 2, v___x_2905_);
return v___x_2906_;
}
else
{
lean_dec_ref(v_x_2894_);
return v_fn_2893_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCApp(lean_object* v_fn_2907_, lean_object* v_args_2908_){
_start:
{
lean_object* v___x_2909_; lean_object* v___x_2910_; 
v___x_2909_ = l_Lean_mkCIdent(v_fn_2907_);
v___x_2910_ = l_Lean_Syntax_mkApp(v___x_2909_, v_args_2908_);
return v___x_2910_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkLit(lean_object* v_kind_2911_, lean_object* v_val_2912_, lean_object* v_info_2913_){
_start:
{
lean_object* v_atom_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; 
v_atom_2914_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_atom_2914_, 0, v_info_2913_);
lean_ctor_set(v_atom_2914_, 1, v_val_2912_);
v___x_2915_ = lean_unsigned_to_nat(1u);
v___x_2916_ = lean_mk_empty_array_with_capacity(v___x_2915_);
v___x_2917_ = lean_array_push(v___x_2916_, v_atom_2914_);
v___x_2918_ = lean_box(2);
v___x_2919_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2919_, 0, v___x_2918_);
lean_ctor_set(v___x_2919_, 1, v_kind_2911_);
lean_ctor_set(v___x_2919_, 2, v___x_2917_);
return v___x_2919_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit(uint32_t v_val_2923_, lean_object* v_info_2924_){
_start:
{
lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; 
v___x_2925_ = ((lean_object*)(l_Lean_Syntax_mkCharLit___closed__1));
v___x_2926_ = l_Char_quote(v_val_2923_);
v___x_2927_ = l_Lean_Syntax_mkLit(v___x_2925_, v___x_2926_, v_info_2924_);
return v___x_2927_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkCharLit___boxed(lean_object* v_val_2928_, lean_object* v_info_2929_){
_start:
{
uint32_t v_val_boxed_2930_; lean_object* v_res_2931_; 
v_val_boxed_2930_ = lean_unbox_uint32(v_val_2928_);
lean_dec(v_val_2928_);
v_res_2931_ = l_Lean_Syntax_mkCharLit(v_val_boxed_2930_, v_info_2929_);
return v_res_2931_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkStrLit(lean_object* v_val_2935_, lean_object* v_info_2936_){
_start:
{
lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; 
v___x_2937_ = ((lean_object*)(l_Lean_Syntax_mkStrLit___closed__1));
v___x_2938_ = l_String_quote(v_val_2935_);
v___x_2939_ = l_Lean_Syntax_mkLit(v___x_2937_, v___x_2938_, v_info_2936_);
return v___x_2939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNumLit(lean_object* v_val_2943_, lean_object* v_info_2944_){
_start:
{
lean_object* v___x_2945_; lean_object* v___x_2946_; 
v___x_2945_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
v___x_2946_ = l_Lean_Syntax_mkLit(v___x_2945_, v_val_2943_, v_info_2944_);
return v___x_2946_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNatLit(lean_object* v_val_2947_, lean_object* v_info_2948_){
_start:
{
lean_object* v___x_2949_; lean_object* v___x_2950_; lean_object* v___x_2951_; 
v___x_2949_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
v___x_2950_ = l_Nat_reprFast(v_val_2947_);
v___x_2951_ = l_Lean_Syntax_mkLit(v___x_2949_, v___x_2950_, v_info_2948_);
return v___x_2951_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkScientificLit(lean_object* v_val_2955_, lean_object* v_info_2956_){
_start:
{
lean_object* v___x_2957_; lean_object* v___x_2958_; 
v___x_2957_ = ((lean_object*)(l_Lean_Syntax_mkScientificLit___closed__1));
v___x_2958_ = l_Lean_Syntax_mkLit(v___x_2957_, v_val_2955_, v_info_2956_);
return v___x_2958_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkNameLit(lean_object* v_val_2962_, lean_object* v_info_2963_){
_start:
{
lean_object* v___x_2964_; lean_object* v___x_2965_; 
v___x_2964_ = ((lean_object*)(l_Lean_Syntax_mkNameLit___closed__1));
v___x_2965_ = l_Lean_Syntax_mkLit(v___x_2964_, v_val_2962_, v_info_2963_);
return v___x_2965_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(lean_object* v_s_2966_, lean_object* v_i_2967_, lean_object* v_val_2968_){
_start:
{
uint8_t v___x_2969_; 
v___x_2969_ = lean_string_utf8_at_end(v_s_2966_, v_i_2967_);
if (v___x_2969_ == 0)
{
uint32_t v_c_2970_; uint32_t v___x_2971_; uint8_t v___x_2972_; 
v_c_2970_ = lean_string_utf8_get(v_s_2966_, v_i_2967_);
v___x_2971_ = 48;
v___x_2972_ = lean_uint32_dec_eq(v_c_2970_, v___x_2971_);
if (v___x_2972_ == 0)
{
uint32_t v___x_2973_; uint8_t v___x_2974_; 
v___x_2973_ = 49;
v___x_2974_ = lean_uint32_dec_eq(v_c_2970_, v___x_2973_);
if (v___x_2974_ == 0)
{
uint32_t v___x_2975_; uint8_t v___x_2976_; 
v___x_2975_ = 95;
v___x_2976_ = lean_uint32_dec_eq(v_c_2970_, v___x_2975_);
if (v___x_2976_ == 0)
{
lean_object* v___x_2977_; 
lean_dec(v_val_2968_);
lean_dec(v_i_2967_);
v___x_2977_ = lean_box(0);
return v___x_2977_;
}
else
{
lean_object* v___x_2978_; 
v___x_2978_ = lean_string_utf8_next(v_s_2966_, v_i_2967_);
lean_dec(v_i_2967_);
v_i_2967_ = v___x_2978_;
goto _start;
}
}
else
{
lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v___x_2984_; 
v___x_2980_ = lean_string_utf8_next(v_s_2966_, v_i_2967_);
lean_dec(v_i_2967_);
v___x_2981_ = lean_unsigned_to_nat(2u);
v___x_2982_ = lean_nat_mul(v___x_2981_, v_val_2968_);
lean_dec(v_val_2968_);
v___x_2983_ = lean_unsigned_to_nat(1u);
v___x_2984_ = lean_nat_add(v___x_2982_, v___x_2983_);
lean_dec(v___x_2982_);
v_i_2967_ = v___x_2980_;
v_val_2968_ = v___x_2984_;
goto _start;
}
}
else
{
lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; 
v___x_2986_ = lean_string_utf8_next(v_s_2966_, v_i_2967_);
lean_dec(v_i_2967_);
v___x_2987_ = lean_unsigned_to_nat(2u);
v___x_2988_ = lean_nat_mul(v___x_2987_, v_val_2968_);
lean_dec(v_val_2968_);
v_i_2967_ = v___x_2986_;
v_val_2968_ = v___x_2988_;
goto _start;
}
}
else
{
lean_object* v___x_2990_; 
lean_dec(v_i_2967_);
v___x_2990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2990_, 0, v_val_2968_);
return v___x_2990_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux___boxed(lean_object* v_s_2991_, lean_object* v_i_2992_, lean_object* v_val_2993_){
_start:
{
lean_object* v_res_2994_; 
v_res_2994_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(v_s_2991_, v_i_2992_, v_val_2993_);
lean_dec_ref(v_s_2991_);
return v_res_2994_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(lean_object* v_s_2995_, lean_object* v_i_2996_, lean_object* v_val_2997_){
_start:
{
uint8_t v___x_2998_; 
v___x_2998_ = lean_string_utf8_at_end(v_s_2995_, v_i_2996_);
if (v___x_2998_ == 0)
{
uint32_t v_c_2999_; uint32_t v___x_3006_; uint8_t v___x_3007_; 
v_c_2999_ = lean_string_utf8_get(v_s_2995_, v_i_2996_);
v___x_3006_ = 48;
v___x_3007_ = lean_uint32_dec_le(v___x_3006_, v_c_2999_);
if (v___x_3007_ == 0)
{
goto v___jp_3000_;
}
else
{
uint32_t v___x_3008_; uint8_t v___x_3009_; 
v___x_3008_ = 55;
v___x_3009_ = lean_uint32_dec_le(v_c_2999_, v___x_3008_);
if (v___x_3009_ == 0)
{
goto v___jp_3000_;
}
else
{
lean_object* v___x_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; lean_object* v___x_3016_; 
v___x_3010_ = lean_string_utf8_next(v_s_2995_, v_i_2996_);
lean_dec(v_i_2996_);
v___x_3011_ = lean_unsigned_to_nat(8u);
v___x_3012_ = lean_nat_mul(v___x_3011_, v_val_2997_);
lean_dec(v_val_2997_);
v___x_3013_ = lean_uint32_to_nat(v_c_2999_);
v___x_3014_ = lean_nat_add(v___x_3012_, v___x_3013_);
lean_dec(v___x_3013_);
lean_dec(v___x_3012_);
v___x_3015_ = lean_unsigned_to_nat(48u);
v___x_3016_ = lean_nat_sub(v___x_3014_, v___x_3015_);
lean_dec(v___x_3014_);
v_i_2996_ = v___x_3010_;
v_val_2997_ = v___x_3016_;
goto _start;
}
}
v___jp_3000_:
{
uint32_t v___x_3001_; uint8_t v___x_3002_; 
v___x_3001_ = 95;
v___x_3002_ = lean_uint32_dec_eq(v_c_2999_, v___x_3001_);
if (v___x_3002_ == 0)
{
lean_object* v___x_3003_; 
lean_dec(v_val_2997_);
lean_dec(v_i_2996_);
v___x_3003_ = lean_box(0);
return v___x_3003_;
}
else
{
lean_object* v___x_3004_; 
v___x_3004_ = lean_string_utf8_next(v_s_2995_, v_i_2996_);
lean_dec(v_i_2996_);
v_i_2996_ = v___x_3004_;
goto _start;
}
}
}
else
{
lean_object* v___x_3018_; 
lean_dec(v_i_2996_);
v___x_3018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3018_, 0, v_val_2997_);
return v___x_3018_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux___boxed(lean_object* v_s_3019_, lean_object* v_i_3020_, lean_object* v_val_3021_){
_start:
{
lean_object* v_res_3022_; 
v_res_3022_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(v_s_3019_, v_i_3020_, v_val_3021_);
lean_dec_ref(v_s_3019_);
return v_res_3022_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(lean_object* v_s_3023_, lean_object* v_i_3024_){
_start:
{
uint32_t v_c_3025_; lean_object* v_i_3026_; uint32_t v___x_3053_; uint8_t v___x_3054_; 
v_c_3025_ = lean_string_utf8_get(v_s_3023_, v_i_3024_);
v_i_3026_ = lean_string_utf8_next(v_s_3023_, v_i_3024_);
v___x_3053_ = 48;
v___x_3054_ = lean_uint32_dec_le(v___x_3053_, v_c_3025_);
if (v___x_3054_ == 0)
{
goto v___jp_3041_;
}
else
{
uint32_t v___x_3055_; uint8_t v___x_3056_; 
v___x_3055_ = 57;
v___x_3056_ = lean_uint32_dec_le(v_c_3025_, v___x_3055_);
if (v___x_3056_ == 0)
{
goto v___jp_3041_;
}
else
{
lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; 
v___x_3057_ = lean_uint32_to_nat(v_c_3025_);
v___x_3058_ = lean_unsigned_to_nat(48u);
v___x_3059_ = lean_nat_sub(v___x_3057_, v___x_3058_);
lean_dec(v___x_3057_);
v___x_3060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3060_, 0, v___x_3059_);
lean_ctor_set(v___x_3060_, 1, v_i_3026_);
v___x_3061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3061_, 0, v___x_3060_);
return v___x_3061_;
}
}
v___jp_3027_:
{
uint32_t v___x_3028_; uint8_t v___x_3029_; 
v___x_3028_ = 65;
v___x_3029_ = lean_uint32_dec_le(v___x_3028_, v_c_3025_);
if (v___x_3029_ == 0)
{
lean_object* v___x_3030_; 
lean_dec(v_i_3026_);
v___x_3030_ = lean_box(0);
return v___x_3030_;
}
else
{
uint32_t v___x_3031_; uint8_t v___x_3032_; 
v___x_3031_ = 70;
v___x_3032_ = lean_uint32_dec_le(v_c_3025_, v___x_3031_);
if (v___x_3032_ == 0)
{
lean_object* v___x_3033_; 
lean_dec(v_i_3026_);
v___x_3033_ = lean_box(0);
return v___x_3033_;
}
else
{
lean_object* v___x_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; 
v___x_3034_ = lean_unsigned_to_nat(10u);
v___x_3035_ = lean_uint32_to_nat(v_c_3025_);
v___x_3036_ = lean_nat_add(v___x_3034_, v___x_3035_);
lean_dec(v___x_3035_);
v___x_3037_ = lean_unsigned_to_nat(65u);
v___x_3038_ = lean_nat_sub(v___x_3036_, v___x_3037_);
lean_dec(v___x_3036_);
v___x_3039_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3039_, 0, v___x_3038_);
lean_ctor_set(v___x_3039_, 1, v_i_3026_);
v___x_3040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3040_, 0, v___x_3039_);
return v___x_3040_;
}
}
}
v___jp_3041_:
{
uint32_t v___x_3042_; uint8_t v___x_3043_; 
v___x_3042_ = 97;
v___x_3043_ = lean_uint32_dec_le(v___x_3042_, v_c_3025_);
if (v___x_3043_ == 0)
{
goto v___jp_3027_;
}
else
{
uint32_t v___x_3044_; uint8_t v___x_3045_; 
v___x_3044_ = 102;
v___x_3045_ = lean_uint32_dec_le(v_c_3025_, v___x_3044_);
if (v___x_3045_ == 0)
{
goto v___jp_3027_;
}
else
{
lean_object* v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; 
v___x_3046_ = lean_unsigned_to_nat(10u);
v___x_3047_ = lean_uint32_to_nat(v_c_3025_);
v___x_3048_ = lean_nat_add(v___x_3046_, v___x_3047_);
lean_dec(v___x_3047_);
v___x_3049_ = lean_unsigned_to_nat(97u);
v___x_3050_ = lean_nat_sub(v___x_3048_, v___x_3049_);
lean_dec(v___x_3048_);
v___x_3051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3051_, 0, v___x_3050_);
lean_ctor_set(v___x_3051_, 1, v_i_3026_);
v___x_3052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3052_, 0, v___x_3051_);
return v___x_3052_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit___boxed(lean_object* v_s_3062_, lean_object* v_i_3063_){
_start:
{
lean_object* v_res_3064_; 
v_res_3064_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3062_, v_i_3063_);
lean_dec(v_i_3063_);
lean_dec_ref(v_s_3062_);
return v_res_3064_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(lean_object* v_s_3065_, lean_object* v_i_3066_, lean_object* v_val_3067_){
_start:
{
uint8_t v___x_3068_; 
v___x_3068_ = lean_string_utf8_at_end(v_s_3065_, v_i_3066_);
if (v___x_3068_ == 0)
{
lean_object* v___x_3069_; 
v___x_3069_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3065_, v_i_3066_);
if (lean_obj_tag(v___x_3069_) == 0)
{
uint32_t v___x_3070_; uint32_t v___x_3071_; uint8_t v___x_3072_; 
v___x_3070_ = lean_string_utf8_get(v_s_3065_, v_i_3066_);
v___x_3071_ = 95;
v___x_3072_ = lean_uint32_dec_eq(v___x_3070_, v___x_3071_);
if (v___x_3072_ == 0)
{
lean_object* v___x_3073_; 
lean_dec(v_val_3067_);
lean_dec(v_i_3066_);
v___x_3073_ = lean_box(0);
return v___x_3073_;
}
else
{
lean_object* v___x_3074_; 
v___x_3074_ = lean_string_utf8_next(v_s_3065_, v_i_3066_);
lean_dec(v_i_3066_);
v_i_3066_ = v___x_3074_;
goto _start;
}
}
else
{
lean_object* v_val_3076_; lean_object* v_fst_3077_; lean_object* v_snd_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; 
lean_dec(v_i_3066_);
v_val_3076_ = lean_ctor_get(v___x_3069_, 0);
lean_inc(v_val_3076_);
lean_dec_ref_known(v___x_3069_, 1);
v_fst_3077_ = lean_ctor_get(v_val_3076_, 0);
lean_inc(v_fst_3077_);
v_snd_3078_ = lean_ctor_get(v_val_3076_, 1);
lean_inc(v_snd_3078_);
lean_dec(v_val_3076_);
v___x_3079_ = lean_unsigned_to_nat(16u);
v___x_3080_ = lean_nat_mul(v___x_3079_, v_val_3067_);
lean_dec(v_val_3067_);
v___x_3081_ = lean_nat_add(v___x_3080_, v_fst_3077_);
lean_dec(v_fst_3077_);
lean_dec(v___x_3080_);
v_i_3066_ = v_snd_3078_;
v_val_3067_ = v___x_3081_;
goto _start;
}
}
else
{
lean_object* v___x_3083_; 
lean_dec(v_i_3066_);
v___x_3083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3083_, 0, v_val_3067_);
return v___x_3083_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux___boxed(lean_object* v_s_3084_, lean_object* v_i_3085_, lean_object* v_val_3086_){
_start:
{
lean_object* v_res_3087_; 
v_res_3087_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(v_s_3084_, v_i_3085_, v_val_3086_);
lean_dec_ref(v_s_3084_);
return v_res_3087_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(lean_object* v_s_3088_, lean_object* v_i_3089_, lean_object* v_val_3090_){
_start:
{
uint8_t v___x_3091_; 
v___x_3091_ = lean_string_utf8_at_end(v_s_3088_, v_i_3089_);
if (v___x_3091_ == 0)
{
uint32_t v_c_3092_; uint32_t v___x_3099_; uint8_t v___x_3100_; 
v_c_3092_ = lean_string_utf8_get(v_s_3088_, v_i_3089_);
v___x_3099_ = 48;
v___x_3100_ = lean_uint32_dec_le(v___x_3099_, v_c_3092_);
if (v___x_3100_ == 0)
{
goto v___jp_3093_;
}
else
{
uint32_t v___x_3101_; uint8_t v___x_3102_; 
v___x_3101_ = 57;
v___x_3102_ = lean_uint32_dec_le(v_c_3092_, v___x_3101_);
if (v___x_3102_ == 0)
{
goto v___jp_3093_;
}
else
{
lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; 
v___x_3103_ = lean_string_utf8_next(v_s_3088_, v_i_3089_);
lean_dec(v_i_3089_);
v___x_3104_ = lean_unsigned_to_nat(10u);
v___x_3105_ = lean_nat_mul(v___x_3104_, v_val_3090_);
lean_dec(v_val_3090_);
v___x_3106_ = lean_uint32_to_nat(v_c_3092_);
v___x_3107_ = lean_nat_add(v___x_3105_, v___x_3106_);
lean_dec(v___x_3106_);
lean_dec(v___x_3105_);
v___x_3108_ = lean_unsigned_to_nat(48u);
v___x_3109_ = lean_nat_sub(v___x_3107_, v___x_3108_);
lean_dec(v___x_3107_);
v_i_3089_ = v___x_3103_;
v_val_3090_ = v___x_3109_;
goto _start;
}
}
v___jp_3093_:
{
uint32_t v___x_3094_; uint8_t v___x_3095_; 
v___x_3094_ = 95;
v___x_3095_ = lean_uint32_dec_eq(v_c_3092_, v___x_3094_);
if (v___x_3095_ == 0)
{
lean_object* v___x_3096_; 
lean_dec(v_val_3090_);
lean_dec(v_i_3089_);
v___x_3096_ = lean_box(0);
return v___x_3096_;
}
else
{
lean_object* v___x_3097_; 
v___x_3097_ = lean_string_utf8_next(v_s_3088_, v_i_3089_);
lean_dec(v_i_3089_);
v_i_3089_ = v___x_3097_;
goto _start;
}
}
}
else
{
lean_object* v___x_3111_; 
lean_dec(v_i_3089_);
v___x_3111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3111_, 0, v_val_3090_);
return v___x_3111_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux___boxed(lean_object* v_s_3112_, lean_object* v_i_3113_, lean_object* v_val_3114_){
_start:
{
lean_object* v_res_3115_; 
v_res_3115_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(v_s_3112_, v_i_3113_, v_val_3114_);
lean_dec_ref(v_s_3112_);
return v_res_3115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f(lean_object* v_s_3118_){
_start:
{
lean_object* v_len_3119_; lean_object* v___x_3120_; uint8_t v___x_3121_; 
v_len_3119_ = lean_string_length(v_s_3118_);
v___x_3120_ = lean_unsigned_to_nat(0u);
v___x_3121_ = lean_nat_dec_eq(v_len_3119_, v___x_3120_);
if (v___x_3121_ == 0)
{
uint32_t v_c_3122_; uint32_t v___x_3123_; uint8_t v___x_3124_; 
v_c_3122_ = lean_string_utf8_get(v_s_3118_, v___x_3120_);
v___x_3123_ = 48;
v___x_3124_ = lean_uint32_dec_eq(v_c_3122_, v___x_3123_);
if (v___x_3124_ == 0)
{
uint8_t v___x_3125_; 
lean_dec(v_len_3119_);
v___x_3125_ = lean_uint32_dec_le(v___x_3123_, v_c_3122_);
if (v___x_3125_ == 0)
{
lean_object* v___x_3126_; 
v___x_3126_ = lean_box(0);
return v___x_3126_;
}
else
{
uint32_t v___x_3127_; uint8_t v___x_3128_; 
v___x_3127_ = 57;
v___x_3128_ = lean_uint32_dec_le(v_c_3122_, v___x_3127_);
if (v___x_3128_ == 0)
{
lean_object* v___x_3129_; 
v___x_3129_ = lean_box(0);
return v___x_3129_;
}
else
{
lean_object* v___x_3130_; 
v___x_3130_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(v_s_3118_, v___x_3120_, v___x_3120_);
return v___x_3130_;
}
}
}
else
{
lean_object* v___x_3131_; uint8_t v___x_3132_; 
v___x_3131_ = lean_unsigned_to_nat(1u);
v___x_3132_ = lean_nat_dec_eq(v_len_3119_, v___x_3131_);
lean_dec(v_len_3119_);
if (v___x_3132_ == 0)
{
uint32_t v_c_3136_; uint32_t v___x_3137_; uint8_t v___x_3138_; 
v_c_3136_ = lean_string_utf8_get(v_s_3118_, v___x_3131_);
v___x_3137_ = 120;
v___x_3138_ = lean_uint32_dec_eq(v_c_3136_, v___x_3137_);
if (v___x_3138_ == 0)
{
uint32_t v___x_3139_; uint8_t v___x_3140_; 
v___x_3139_ = 88;
v___x_3140_ = lean_uint32_dec_eq(v_c_3136_, v___x_3139_);
if (v___x_3140_ == 0)
{
uint32_t v___x_3144_; uint8_t v___x_3145_; 
v___x_3144_ = 98;
v___x_3145_ = lean_uint32_dec_eq(v_c_3136_, v___x_3144_);
if (v___x_3145_ == 0)
{
uint32_t v___x_3146_; uint8_t v___x_3147_; 
v___x_3146_ = 66;
v___x_3147_ = lean_uint32_dec_eq(v_c_3136_, v___x_3146_);
if (v___x_3147_ == 0)
{
uint32_t v___x_3151_; uint8_t v___x_3152_; 
v___x_3151_ = 111;
v___x_3152_ = lean_uint32_dec_eq(v_c_3136_, v___x_3151_);
if (v___x_3152_ == 0)
{
uint32_t v___x_3153_; uint8_t v___x_3154_; 
v___x_3153_ = 79;
v___x_3154_ = lean_uint32_dec_eq(v_c_3136_, v___x_3153_);
if (v___x_3154_ == 0)
{
uint8_t v___x_3155_; 
v___x_3155_ = lean_uint32_dec_le(v___x_3123_, v_c_3136_);
if (v___x_3155_ == 0)
{
lean_object* v___x_3156_; 
v___x_3156_ = lean_box(0);
return v___x_3156_;
}
else
{
uint32_t v___x_3157_; uint8_t v___x_3158_; 
v___x_3157_ = 57;
v___x_3158_ = lean_uint32_dec_le(v_c_3136_, v___x_3157_);
if (v___x_3158_ == 0)
{
lean_object* v___x_3159_; 
v___x_3159_ = lean_box(0);
return v___x_3159_;
}
else
{
lean_object* v___x_3160_; 
v___x_3160_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeDecimalLitAux(v_s_3118_, v___x_3120_, v___x_3120_);
return v___x_3160_;
}
}
}
else
{
goto v___jp_3148_;
}
}
else
{
goto v___jp_3148_;
}
v___jp_3148_:
{
lean_object* v___x_3149_; lean_object* v___x_3150_; 
v___x_3149_ = lean_unsigned_to_nat(2u);
v___x_3150_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeOctalLitAux(v_s_3118_, v___x_3149_, v___x_3120_);
return v___x_3150_;
}
}
else
{
goto v___jp_3141_;
}
}
else
{
goto v___jp_3141_;
}
v___jp_3141_:
{
lean_object* v___x_3142_; lean_object* v___x_3143_; 
v___x_3142_ = lean_unsigned_to_nat(2u);
v___x_3143_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeBinLitAux(v_s_3118_, v___x_3142_, v___x_3120_);
return v___x_3143_;
}
}
else
{
goto v___jp_3133_;
}
}
else
{
goto v___jp_3133_;
}
v___jp_3133_:
{
lean_object* v___x_3134_; lean_object* v___x_3135_; 
v___x_3134_ = lean_unsigned_to_nat(2u);
v___x_3135_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(v_s_3118_, v___x_3134_, v___x_3120_);
return v___x_3135_;
}
}
else
{
lean_object* v___x_3161_; 
v___x_3161_ = ((lean_object*)(l_Lean_Syntax_decodeNatLitVal_x3f___closed__0));
return v___x_3161_;
}
}
}
else
{
lean_object* v___x_3162_; 
lean_dec(v_len_3119_);
v___x_3162_ = lean_box(0);
return v___x_3162_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNatLitVal_x3f___boxed(lean_object* v_s_3163_){
_start:
{
lean_object* v_res_3164_; 
v_res_3164_ = l_Lean_Syntax_decodeNatLitVal_x3f(v_s_3163_);
lean_dec_ref(v_s_3163_);
return v_res_3164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f(lean_object* v_litKind_3165_, lean_object* v_stx_3166_){
_start:
{
if (lean_obj_tag(v_stx_3166_) == 1)
{
lean_object* v_kind_3167_; lean_object* v_args_3168_; uint8_t v___x_3169_; 
v_kind_3167_ = lean_ctor_get(v_stx_3166_, 1);
v_args_3168_ = lean_ctor_get(v_stx_3166_, 2);
v___x_3169_ = lean_name_eq(v_kind_3167_, v_litKind_3165_);
if (v___x_3169_ == 0)
{
lean_object* v___x_3170_; 
v___x_3170_ = lean_box(0);
return v___x_3170_;
}
else
{
lean_object* v___x_3171_; lean_object* v___x_3172_; uint8_t v___x_3173_; 
v___x_3171_ = lean_array_get_size(v_args_3168_);
v___x_3172_ = lean_unsigned_to_nat(1u);
v___x_3173_ = lean_nat_dec_eq(v___x_3171_, v___x_3172_);
if (v___x_3173_ == 0)
{
lean_object* v___x_3174_; 
v___x_3174_ = lean_box(0);
return v___x_3174_;
}
else
{
lean_object* v___x_3175_; lean_object* v___x_3176_; 
v___x_3175_ = lean_unsigned_to_nat(0u);
v___x_3176_ = lean_array_fget_borrowed(v_args_3168_, v___x_3175_);
if (lean_obj_tag(v___x_3176_) == 2)
{
lean_object* v_val_3177_; lean_object* v___x_3178_; 
v_val_3177_ = lean_ctor_get(v___x_3176_, 1);
lean_inc_ref(v_val_3177_);
v___x_3178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3178_, 0, v_val_3177_);
return v___x_3178_;
}
else
{
lean_object* v___x_3179_; 
v___x_3179_ = lean_box(0);
return v___x_3179_;
}
}
}
}
else
{
lean_object* v___x_3180_; 
v___x_3180_ = lean_box(0);
return v___x_3180_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isLit_x3f___boxed(lean_object* v_litKind_3181_, lean_object* v_stx_3182_){
_start:
{
lean_object* v_res_3183_; 
v_res_3183_ = l_Lean_Syntax_isLit_x3f(v_litKind_3181_, v_stx_3182_);
lean_dec(v_stx_3182_);
lean_dec(v_litKind_3181_);
return v_res_3183_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(lean_object* v_litKind_3184_, lean_object* v_stx_3185_){
_start:
{
lean_object* v___x_3186_; 
v___x_3186_ = l_Lean_Syntax_isLit_x3f(v_litKind_3184_, v_stx_3185_);
if (lean_obj_tag(v___x_3186_) == 1)
{
lean_object* v_val_3187_; lean_object* v___x_3188_; 
v_val_3187_ = lean_ctor_get(v___x_3186_, 0);
lean_inc(v_val_3187_);
lean_dec_ref_known(v___x_3186_, 1);
v___x_3188_ = l_Lean_Syntax_decodeNatLitVal_x3f(v_val_3187_);
lean_dec(v_val_3187_);
return v___x_3188_;
}
else
{
lean_object* v___x_3189_; 
lean_dec(v___x_3186_);
v___x_3189_ = lean_box(0);
return v___x_3189_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux___boxed(lean_object* v_litKind_3190_, lean_object* v_stx_3191_){
_start:
{
lean_object* v_res_3192_; 
v_res_3192_ = l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(v_litKind_3190_, v_stx_3191_);
lean_dec(v_stx_3191_);
lean_dec(v_litKind_3190_);
return v_res_3192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f(lean_object* v_s_3193_){
_start:
{
lean_object* v___x_3194_; lean_object* v___x_3195_; 
v___x_3194_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
v___x_3195_ = l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(v___x_3194_, v_s_3193_);
return v___x_3195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNatLit_x3f___boxed(lean_object* v_s_3196_){
_start:
{
lean_object* v_res_3197_; 
v_res_3197_ = l_Lean_Syntax_isNatLit_x3f(v_s_3196_);
lean_dec(v_s_3196_);
return v_res_3197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f(lean_object* v_s_3201_){
_start:
{
lean_object* v___x_3202_; lean_object* v___x_3203_; 
v___x_3202_ = ((lean_object*)(l_Lean_Syntax_isFieldIdx_x3f___closed__1));
v___x_3203_ = l___private_Init_Meta_Defs_0__Lean_Syntax_isNatLitAux(v___x_3202_, v_s_3201_);
return v___x_3203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isFieldIdx_x3f___boxed(lean_object* v_s_3204_){
_start:
{
lean_object* v_res_3205_; 
v_res_3205_ = l_Lean_Syntax_isFieldIdx_x3f(v_s_3204_);
lean_dec(v_s_3204_);
return v_res_3205_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(lean_object* v_s_3206_, lean_object* v_i_3207_, lean_object* v_val_3208_, lean_object* v_e_3209_, uint8_t v_sign_3210_, lean_object* v_exp_3211_){
_start:
{
uint8_t v___x_3212_; 
v___x_3212_ = lean_string_utf8_at_end(v_s_3206_, v_i_3207_);
if (v___x_3212_ == 0)
{
uint32_t v_c_3213_; uint32_t v___x_3220_; uint8_t v___x_3221_; 
v_c_3213_ = lean_string_utf8_get(v_s_3206_, v_i_3207_);
v___x_3220_ = 48;
v___x_3221_ = lean_uint32_dec_le(v___x_3220_, v_c_3213_);
if (v___x_3221_ == 0)
{
goto v___jp_3214_;
}
else
{
uint32_t v___x_3222_; uint8_t v___x_3223_; 
v___x_3222_ = 57;
v___x_3223_ = lean_uint32_dec_le(v_c_3213_, v___x_3222_);
if (v___x_3223_ == 0)
{
goto v___jp_3214_;
}
else
{
lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; 
v___x_3224_ = lean_string_utf8_next(v_s_3206_, v_i_3207_);
lean_dec(v_i_3207_);
v___x_3225_ = lean_unsigned_to_nat(10u);
v___x_3226_ = lean_nat_mul(v___x_3225_, v_exp_3211_);
lean_dec(v_exp_3211_);
v___x_3227_ = lean_uint32_to_nat(v_c_3213_);
v___x_3228_ = lean_nat_add(v___x_3226_, v___x_3227_);
lean_dec(v___x_3227_);
lean_dec(v___x_3226_);
v___x_3229_ = lean_unsigned_to_nat(48u);
v___x_3230_ = lean_nat_sub(v___x_3228_, v___x_3229_);
lean_dec(v___x_3228_);
v_i_3207_ = v___x_3224_;
v_exp_3211_ = v___x_3230_;
goto _start;
}
}
v___jp_3214_:
{
uint32_t v___x_3215_; uint8_t v___x_3216_; 
v___x_3215_ = 95;
v___x_3216_ = lean_uint32_dec_eq(v_c_3213_, v___x_3215_);
if (v___x_3216_ == 0)
{
lean_object* v___x_3217_; 
lean_dec(v_exp_3211_);
lean_dec(v_val_3208_);
lean_dec(v_i_3207_);
v___x_3217_ = lean_box(0);
return v___x_3217_;
}
else
{
lean_object* v___x_3218_; 
v___x_3218_ = lean_string_utf8_next(v_s_3206_, v_i_3207_);
lean_dec(v_i_3207_);
v_i_3207_ = v___x_3218_;
goto _start;
}
}
}
else
{
lean_dec(v_i_3207_);
if (v_sign_3210_ == 0)
{
uint8_t v___x_3232_; 
v___x_3232_ = lean_nat_dec_le(v_e_3209_, v_exp_3211_);
if (v___x_3232_ == 0)
{
lean_object* v___x_3233_; lean_object* v___x_3234_; lean_object* v___x_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; 
v___x_3233_ = lean_nat_sub(v_e_3209_, v_exp_3211_);
lean_dec(v_exp_3211_);
v___x_3234_ = lean_box(v___x_3212_);
v___x_3235_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3235_, 0, v___x_3234_);
lean_ctor_set(v___x_3235_, 1, v___x_3233_);
v___x_3236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3236_, 0, v_val_3208_);
lean_ctor_set(v___x_3236_, 1, v___x_3235_);
v___x_3237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3237_, 0, v___x_3236_);
return v___x_3237_;
}
else
{
lean_object* v___x_3238_; lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; 
v___x_3238_ = lean_nat_sub(v_exp_3211_, v_e_3209_);
lean_dec(v_exp_3211_);
v___x_3239_ = lean_box(v_sign_3210_);
v___x_3240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3240_, 0, v___x_3239_);
lean_ctor_set(v___x_3240_, 1, v___x_3238_);
v___x_3241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3241_, 0, v_val_3208_);
lean_ctor_set(v___x_3241_, 1, v___x_3240_);
v___x_3242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3242_, 0, v___x_3241_);
return v___x_3242_;
}
}
else
{
lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3247_; 
v___x_3243_ = lean_nat_add(v_exp_3211_, v_e_3209_);
lean_dec(v_exp_3211_);
v___x_3244_ = lean_box(v_sign_3210_);
v___x_3245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3245_, 0, v___x_3244_);
lean_ctor_set(v___x_3245_, 1, v___x_3243_);
v___x_3246_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3246_, 0, v_val_3208_);
lean_ctor_set(v___x_3246_, 1, v___x_3245_);
v___x_3247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3247_, 0, v___x_3246_);
return v___x_3247_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp___boxed(lean_object* v_s_3248_, lean_object* v_i_3249_, lean_object* v_val_3250_, lean_object* v_e_3251_, lean_object* v_sign_3252_, lean_object* v_exp_3253_){
_start:
{
uint8_t v_sign_boxed_3254_; lean_object* v_res_3255_; 
v_sign_boxed_3254_ = lean_unbox(v_sign_3252_);
v_res_3255_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3248_, v_i_3249_, v_val_3250_, v_e_3251_, v_sign_boxed_3254_, v_exp_3253_);
lean_dec(v_e_3251_);
lean_dec_ref(v_s_3248_);
return v_res_3255_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(lean_object* v_s_3256_, lean_object* v_i_3257_, lean_object* v_val_3258_, lean_object* v_e_3259_){
_start:
{
uint8_t v___x_3260_; 
v___x_3260_ = lean_string_utf8_at_end(v_s_3256_, v_i_3257_);
if (v___x_3260_ == 0)
{
uint32_t v_c_3261_; uint32_t v___x_3262_; uint8_t v___x_3263_; 
v_c_3261_ = lean_string_utf8_get(v_s_3256_, v_i_3257_);
v___x_3262_ = 45;
v___x_3263_ = lean_uint32_dec_eq(v_c_3261_, v___x_3262_);
if (v___x_3263_ == 0)
{
uint32_t v___x_3264_; uint8_t v___x_3265_; 
v___x_3264_ = 43;
v___x_3265_ = lean_uint32_dec_eq(v_c_3261_, v___x_3264_);
if (v___x_3265_ == 0)
{
lean_object* v___x_3266_; lean_object* v___x_3267_; 
v___x_3266_ = lean_unsigned_to_nat(0u);
v___x_3267_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3256_, v_i_3257_, v_val_3258_, v_e_3259_, v___x_3265_, v___x_3266_);
return v___x_3267_;
}
else
{
lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; 
v___x_3268_ = lean_string_utf8_next(v_s_3256_, v_i_3257_);
lean_dec(v_i_3257_);
v___x_3269_ = lean_unsigned_to_nat(0u);
v___x_3270_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3256_, v___x_3268_, v_val_3258_, v_e_3259_, v___x_3263_, v___x_3269_);
return v___x_3270_;
}
}
else
{
lean_object* v___x_3271_; lean_object* v___x_3272_; lean_object* v___x_3273_; 
v___x_3271_ = lean_string_utf8_next(v_s_3256_, v_i_3257_);
lean_dec(v_i_3257_);
v___x_3272_ = lean_unsigned_to_nat(0u);
v___x_3273_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterExp(v_s_3256_, v___x_3271_, v_val_3258_, v_e_3259_, v___x_3263_, v___x_3272_);
return v___x_3273_;
}
}
else
{
lean_object* v___x_3274_; 
lean_dec(v_val_3258_);
lean_dec(v_i_3257_);
v___x_3274_ = lean_box(0);
return v___x_3274_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp___boxed(lean_object* v_s_3275_, lean_object* v_i_3276_, lean_object* v_val_3277_, lean_object* v_e_3278_){
_start:
{
lean_object* v_res_3279_; 
v_res_3279_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(v_s_3275_, v_i_3276_, v_val_3277_, v_e_3278_);
lean_dec(v_e_3278_);
lean_dec_ref(v_s_3275_);
return v_res_3279_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(lean_object* v_s_3280_, lean_object* v_i_3281_, lean_object* v_val_3282_, lean_object* v_e_3283_){
_start:
{
uint8_t v___x_3284_; 
v___x_3284_ = lean_string_utf8_at_end(v_s_3280_, v_i_3281_);
if (v___x_3284_ == 0)
{
uint32_t v_c_3288_; uint32_t v___x_3299_; uint8_t v___x_3300_; 
v_c_3288_ = lean_string_utf8_get(v_s_3280_, v_i_3281_);
v___x_3299_ = 48;
v___x_3300_ = lean_uint32_dec_le(v___x_3299_, v_c_3288_);
if (v___x_3300_ == 0)
{
goto v___jp_3289_;
}
else
{
uint32_t v___x_3301_; uint8_t v___x_3302_; 
v___x_3301_ = 57;
v___x_3302_ = lean_uint32_dec_le(v_c_3288_, v___x_3301_);
if (v___x_3302_ == 0)
{
goto v___jp_3289_;
}
else
{
lean_object* v___x_3303_; lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; 
v___x_3303_ = lean_string_utf8_next(v_s_3280_, v_i_3281_);
lean_dec(v_i_3281_);
v___x_3304_ = lean_unsigned_to_nat(10u);
v___x_3305_ = lean_nat_mul(v___x_3304_, v_val_3282_);
lean_dec(v_val_3282_);
v___x_3306_ = lean_uint32_to_nat(v_c_3288_);
v___x_3307_ = lean_nat_add(v___x_3305_, v___x_3306_);
lean_dec(v___x_3306_);
lean_dec(v___x_3305_);
v___x_3308_ = lean_unsigned_to_nat(48u);
v___x_3309_ = lean_nat_sub(v___x_3307_, v___x_3308_);
lean_dec(v___x_3307_);
v___x_3310_ = lean_unsigned_to_nat(1u);
v___x_3311_ = lean_nat_add(v_e_3283_, v___x_3310_);
lean_dec(v_e_3283_);
v_i_3281_ = v___x_3303_;
v_val_3282_ = v___x_3309_;
v_e_3283_ = v___x_3311_;
goto _start;
}
}
v___jp_3285_:
{
lean_object* v___x_3286_; lean_object* v___x_3287_; 
v___x_3286_ = lean_string_utf8_next(v_s_3280_, v_i_3281_);
lean_dec(v_i_3281_);
v___x_3287_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(v_s_3280_, v___x_3286_, v_val_3282_, v_e_3283_);
lean_dec(v_e_3283_);
return v___x_3287_;
}
v___jp_3289_:
{
uint32_t v___x_3290_; uint8_t v___x_3291_; 
v___x_3290_ = 95;
v___x_3291_ = lean_uint32_dec_eq(v_c_3288_, v___x_3290_);
if (v___x_3291_ == 0)
{
uint32_t v___x_3292_; uint8_t v___x_3293_; 
v___x_3292_ = 101;
v___x_3293_ = lean_uint32_dec_eq(v_c_3288_, v___x_3292_);
if (v___x_3293_ == 0)
{
uint32_t v___x_3294_; uint8_t v___x_3295_; 
v___x_3294_ = 69;
v___x_3295_ = lean_uint32_dec_eq(v_c_3288_, v___x_3294_);
if (v___x_3295_ == 0)
{
lean_object* v___x_3296_; 
lean_dec(v_e_3283_);
lean_dec(v_val_3282_);
lean_dec(v_i_3281_);
v___x_3296_ = lean_box(0);
return v___x_3296_;
}
else
{
goto v___jp_3285_;
}
}
else
{
goto v___jp_3285_;
}
}
else
{
lean_object* v___x_3297_; 
v___x_3297_ = lean_string_utf8_next(v_s_3280_, v_i_3281_);
lean_dec(v_i_3281_);
v_i_3281_ = v___x_3297_;
goto _start;
}
}
}
else
{
lean_object* v___x_3313_; lean_object* v___x_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; 
lean_dec(v_i_3281_);
v___x_3313_ = lean_box(v___x_3284_);
v___x_3314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3314_, 0, v___x_3313_);
lean_ctor_set(v___x_3314_, 1, v_e_3283_);
v___x_3315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3315_, 0, v_val_3282_);
lean_ctor_set(v___x_3315_, 1, v___x_3314_);
v___x_3316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3316_, 0, v___x_3315_);
return v___x_3316_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot___boxed(lean_object* v_s_3317_, lean_object* v_i_3318_, lean_object* v_val_3319_, lean_object* v_e_3320_){
_start:
{
lean_object* v_res_3321_; 
v_res_3321_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(v_s_3317_, v_i_3318_, v_val_3319_, v_e_3320_);
lean_dec_ref(v_s_3317_);
return v_res_3321_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(lean_object* v_s_3322_, lean_object* v_i_3323_, lean_object* v_val_3324_){
_start:
{
uint8_t v___x_3325_; 
v___x_3325_ = lean_string_utf8_at_end(v_s_3322_, v_i_3323_);
if (v___x_3325_ == 0)
{
uint32_t v_c_3330_; uint32_t v___x_3346_; uint8_t v___x_3347_; 
v_c_3330_ = lean_string_utf8_get(v_s_3322_, v_i_3323_);
v___x_3346_ = 48;
v___x_3347_ = lean_uint32_dec_le(v___x_3346_, v_c_3330_);
if (v___x_3347_ == 0)
{
goto v___jp_3331_;
}
else
{
uint32_t v___x_3348_; uint8_t v___x_3349_; 
v___x_3348_ = 57;
v___x_3349_ = lean_uint32_dec_le(v_c_3330_, v___x_3348_);
if (v___x_3349_ == 0)
{
goto v___jp_3331_;
}
else
{
lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; 
v___x_3350_ = lean_string_utf8_next(v_s_3322_, v_i_3323_);
lean_dec(v_i_3323_);
v___x_3351_ = lean_unsigned_to_nat(10u);
v___x_3352_ = lean_nat_mul(v___x_3351_, v_val_3324_);
lean_dec(v_val_3324_);
v___x_3353_ = lean_uint32_to_nat(v_c_3330_);
v___x_3354_ = lean_nat_add(v___x_3352_, v___x_3353_);
lean_dec(v___x_3353_);
lean_dec(v___x_3352_);
v___x_3355_ = lean_unsigned_to_nat(48u);
v___x_3356_ = lean_nat_sub(v___x_3354_, v___x_3355_);
lean_dec(v___x_3354_);
v_i_3323_ = v___x_3350_;
v_val_3324_ = v___x_3356_;
goto _start;
}
}
v___jp_3326_:
{
lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; 
v___x_3327_ = lean_string_utf8_next(v_s_3322_, v_i_3323_);
lean_dec(v_i_3323_);
v___x_3328_ = lean_unsigned_to_nat(0u);
v___x_3329_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeExp(v_s_3322_, v___x_3327_, v_val_3324_, v___x_3328_);
return v___x_3329_;
}
v___jp_3331_:
{
uint32_t v___x_3332_; uint8_t v___x_3333_; 
v___x_3332_ = 95;
v___x_3333_ = lean_uint32_dec_eq(v_c_3330_, v___x_3332_);
if (v___x_3333_ == 0)
{
uint32_t v___x_3334_; uint8_t v___x_3335_; 
v___x_3334_ = 46;
v___x_3335_ = lean_uint32_dec_eq(v_c_3330_, v___x_3334_);
if (v___x_3335_ == 0)
{
uint32_t v___x_3336_; uint8_t v___x_3337_; 
v___x_3336_ = 101;
v___x_3337_ = lean_uint32_dec_eq(v_c_3330_, v___x_3336_);
if (v___x_3337_ == 0)
{
uint32_t v___x_3338_; uint8_t v___x_3339_; 
v___x_3338_ = 69;
v___x_3339_ = lean_uint32_dec_eq(v_c_3330_, v___x_3338_);
if (v___x_3339_ == 0)
{
lean_object* v___x_3340_; 
lean_dec(v_val_3324_);
lean_dec(v_i_3323_);
v___x_3340_ = lean_box(0);
return v___x_3340_;
}
else
{
goto v___jp_3326_;
}
}
else
{
goto v___jp_3326_;
}
}
else
{
lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3343_; 
v___x_3341_ = lean_string_utf8_next(v_s_3322_, v_i_3323_);
lean_dec(v_i_3323_);
v___x_3342_ = lean_unsigned_to_nat(0u);
v___x_3343_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decodeAfterDot(v_s_3322_, v___x_3341_, v_val_3324_, v___x_3342_);
return v___x_3343_;
}
}
else
{
lean_object* v___x_3344_; 
v___x_3344_ = lean_string_utf8_next(v_s_3322_, v_i_3323_);
lean_dec(v_i_3323_);
v_i_3323_ = v___x_3344_;
goto _start;
}
}
}
else
{
lean_object* v___x_3358_; 
lean_dec(v_val_3324_);
lean_dec(v_i_3323_);
v___x_3358_ = lean_box(0);
return v___x_3358_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode___boxed(lean_object* v_s_3359_, lean_object* v_i_3360_, lean_object* v_val_3361_){
_start:
{
lean_object* v_res_3362_; 
v_res_3362_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(v_s_3359_, v_i_3360_, v_val_3361_);
lean_dec_ref(v_s_3359_);
return v_res_3362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f(lean_object* v_s_3363_){
_start:
{
lean_object* v_len_3364_; lean_object* v___x_3365_; uint8_t v___x_3366_; 
v_len_3364_ = lean_string_length(v_s_3363_);
v___x_3365_ = lean_unsigned_to_nat(0u);
v___x_3366_ = lean_nat_dec_eq(v_len_3364_, v___x_3365_);
lean_dec(v_len_3364_);
if (v___x_3366_ == 0)
{
uint32_t v_c_3367_; uint32_t v___x_3368_; uint8_t v___x_3369_; 
v_c_3367_ = lean_string_utf8_get(v_s_3363_, v___x_3365_);
v___x_3368_ = 48;
v___x_3369_ = lean_uint32_dec_le(v___x_3368_, v_c_3367_);
if (v___x_3369_ == 0)
{
lean_object* v___x_3370_; 
v___x_3370_ = lean_box(0);
return v___x_3370_;
}
else
{
uint32_t v___x_3371_; uint8_t v___x_3372_; 
v___x_3371_ = 57;
v___x_3372_ = lean_uint32_dec_le(v_c_3367_, v___x_3371_);
if (v___x_3372_ == 0)
{
lean_object* v___x_3373_; 
v___x_3373_ = lean_box(0);
return v___x_3373_;
}
else
{
lean_object* v___x_3374_; 
v___x_3374_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeScientificLitVal_x3f_decode(v_s_3363_, v___x_3365_, v___x_3365_);
return v___x_3374_;
}
}
}
else
{
lean_object* v___x_3375_; 
v___x_3375_ = lean_box(0);
return v___x_3375_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f___boxed(lean_object* v_s_3376_){
_start:
{
lean_object* v_res_3377_; 
v_res_3377_ = l_Lean_Syntax_decodeScientificLitVal_x3f(v_s_3376_);
lean_dec_ref(v_s_3376_);
return v_res_3377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f(lean_object* v_stx_3378_){
_start:
{
lean_object* v___x_3379_; lean_object* v___x_3380_; 
v___x_3379_ = ((lean_object*)(l_Lean_Syntax_mkScientificLit___closed__1));
v___x_3380_ = l_Lean_Syntax_isLit_x3f(v___x_3379_, v_stx_3378_);
if (lean_obj_tag(v___x_3380_) == 1)
{
lean_object* v_val_3381_; lean_object* v___x_3382_; 
v_val_3381_ = lean_ctor_get(v___x_3380_, 0);
lean_inc(v_val_3381_);
lean_dec_ref_known(v___x_3380_, 1);
v___x_3382_ = l_Lean_Syntax_decodeScientificLitVal_x3f(v_val_3381_);
lean_dec(v_val_3381_);
return v___x_3382_;
}
else
{
lean_object* v___x_3383_; 
lean_dec(v___x_3380_);
v___x_3383_ = lean_box(0);
return v___x_3383_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isScientificLit_x3f___boxed(lean_object* v_stx_3384_){
_start:
{
lean_object* v_res_3385_; 
v_res_3385_ = l_Lean_Syntax_isScientificLit_x3f(v_stx_3384_);
lean_dec(v_stx_3384_);
return v_res_3385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isIdOrAtom_x3f(lean_object* v_x_3386_){
_start:
{
switch(lean_obj_tag(v_x_3386_))
{
case 2:
{
lean_object* v_val_3387_; lean_object* v___x_3388_; 
v_val_3387_ = lean_ctor_get(v_x_3386_, 1);
lean_inc_ref(v_val_3387_);
lean_dec_ref_known(v_x_3386_, 2);
v___x_3388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3388_, 0, v_val_3387_);
return v___x_3388_;
}
case 3:
{
lean_object* v_rawVal_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; 
v_rawVal_3389_ = lean_ctor_get(v_x_3386_, 1);
lean_inc_ref(v_rawVal_3389_);
lean_dec_ref_known(v_x_3386_, 4);
v___x_3390_ = lean_substring_tostring(v_rawVal_3389_);
v___x_3391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3391_, 0, v___x_3390_);
return v___x_3391_;
}
default: 
{
lean_object* v___x_3392_; 
lean_dec(v_x_3386_);
v___x_3392_ = lean_box(0);
return v___x_3392_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat(lean_object* v_stx_3393_){
_start:
{
lean_object* v___x_3394_; 
v___x_3394_ = l_Lean_Syntax_isNatLit_x3f(v_stx_3393_);
if (lean_obj_tag(v___x_3394_) == 0)
{
lean_object* v___x_3395_; 
v___x_3395_ = lean_unsigned_to_nat(0u);
return v___x_3395_;
}
else
{
lean_object* v_val_3396_; 
v_val_3396_ = lean_ctor_get(v___x_3394_, 0);
lean_inc(v_val_3396_);
lean_dec_ref_known(v___x_3394_, 1);
return v_val_3396_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_toNat___boxed(lean_object* v_stx_3397_){
_start:
{
lean_object* v_res_3398_; 
v_res_3398_ = l_Lean_Syntax_toNat(v_stx_3397_);
lean_dec(v_stx_3397_);
return v_res_3398_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__1(void){
_start:
{
uint32_t v___x_3399_; lean_object* v___x_3400_; 
v___x_3399_ = 9;
v___x_3400_ = lean_box_uint32(v___x_3399_);
return v___x_3400_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__2(void){
_start:
{
uint32_t v___x_3401_; lean_object* v___x_3402_; 
v___x_3401_ = 10;
v___x_3402_ = lean_box_uint32(v___x_3401_);
return v___x_3402_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__3(void){
_start:
{
uint32_t v___x_3403_; lean_object* v___x_3404_; 
v___x_3403_ = 13;
v___x_3404_ = lean_box_uint32(v___x_3403_);
return v___x_3404_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__4(void){
_start:
{
uint32_t v___x_3405_; lean_object* v___x_3406_; 
v___x_3405_ = 39;
v___x_3406_ = lean_box_uint32(v___x_3405_);
return v___x_3406_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__5(void){
_start:
{
uint32_t v___x_3407_; lean_object* v___x_3408_; 
v___x_3407_ = 34;
v___x_3408_ = lean_box_uint32(v___x_3407_);
return v___x_3408_;
}
}
static lean_object* _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__6(void){
_start:
{
uint32_t v___x_3409_; lean_object* v___x_3410_; 
v___x_3409_ = 92;
v___x_3410_ = lean_box_uint32(v___x_3409_);
return v___x_3410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar(lean_object* v_s_3411_, lean_object* v_i_3412_){
_start:
{
uint32_t v_c_3413_; lean_object* v_i_3414_; uint32_t v___x_3415_; uint8_t v___x_3416_; 
v_c_3413_ = lean_string_utf8_get(v_s_3411_, v_i_3412_);
v_i_3414_ = lean_string_utf8_next(v_s_3411_, v_i_3412_);
v___x_3415_ = 92;
v___x_3416_ = lean_uint32_dec_eq(v_c_3413_, v___x_3415_);
if (v___x_3416_ == 0)
{
uint32_t v___x_3417_; uint8_t v___x_3418_; 
v___x_3417_ = 34;
v___x_3418_ = lean_uint32_dec_eq(v_c_3413_, v___x_3417_);
if (v___x_3418_ == 0)
{
uint32_t v___x_3419_; uint8_t v___x_3420_; 
v___x_3419_ = 39;
v___x_3420_ = lean_uint32_dec_eq(v_c_3413_, v___x_3419_);
if (v___x_3420_ == 0)
{
uint32_t v___x_3421_; uint8_t v___x_3422_; 
v___x_3421_ = 114;
v___x_3422_ = lean_uint32_dec_eq(v_c_3413_, v___x_3421_);
if (v___x_3422_ == 0)
{
uint32_t v___x_3423_; uint8_t v___x_3424_; 
v___x_3423_ = 110;
v___x_3424_ = lean_uint32_dec_eq(v_c_3413_, v___x_3423_);
if (v___x_3424_ == 0)
{
uint32_t v___x_3425_; uint8_t v___x_3426_; 
v___x_3425_ = 116;
v___x_3426_ = lean_uint32_dec_eq(v_c_3413_, v___x_3425_);
if (v___x_3426_ == 0)
{
uint32_t v___x_3427_; uint8_t v___x_3428_; 
v___x_3427_ = 120;
v___x_3428_ = lean_uint32_dec_eq(v_c_3413_, v___x_3427_);
if (v___x_3428_ == 0)
{
uint32_t v___x_3429_; uint8_t v___x_3430_; 
v___x_3429_ = 117;
v___x_3430_ = lean_uint32_dec_eq(v_c_3413_, v___x_3429_);
if (v___x_3430_ == 0)
{
lean_object* v___x_3431_; 
lean_dec(v_i_3414_);
v___x_3431_ = lean_box(0);
return v___x_3431_;
}
else
{
lean_object* v___x_3432_; 
v___x_3432_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3411_, v_i_3414_);
lean_dec(v_i_3414_);
if (lean_obj_tag(v___x_3432_) == 0)
{
lean_object* v___x_3433_; 
v___x_3433_ = lean_box(0);
return v___x_3433_;
}
else
{
lean_object* v_val_3434_; lean_object* v_fst_3435_; lean_object* v_snd_3436_; lean_object* v___x_3437_; 
v_val_3434_ = lean_ctor_get(v___x_3432_, 0);
lean_inc(v_val_3434_);
lean_dec_ref_known(v___x_3432_, 1);
v_fst_3435_ = lean_ctor_get(v_val_3434_, 0);
lean_inc(v_fst_3435_);
v_snd_3436_ = lean_ctor_get(v_val_3434_, 1);
lean_inc(v_snd_3436_);
lean_dec(v_val_3434_);
v___x_3437_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3411_, v_snd_3436_);
lean_dec(v_snd_3436_);
if (lean_obj_tag(v___x_3437_) == 0)
{
lean_object* v___x_3438_; 
lean_dec(v_fst_3435_);
v___x_3438_ = lean_box(0);
return v___x_3438_;
}
else
{
lean_object* v_val_3439_; lean_object* v_fst_3440_; lean_object* v_snd_3441_; lean_object* v___x_3442_; 
v_val_3439_ = lean_ctor_get(v___x_3437_, 0);
lean_inc(v_val_3439_);
lean_dec_ref_known(v___x_3437_, 1);
v_fst_3440_ = lean_ctor_get(v_val_3439_, 0);
lean_inc(v_fst_3440_);
v_snd_3441_ = lean_ctor_get(v_val_3439_, 1);
lean_inc(v_snd_3441_);
lean_dec(v_val_3439_);
v___x_3442_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3411_, v_snd_3441_);
lean_dec(v_snd_3441_);
if (lean_obj_tag(v___x_3442_) == 0)
{
lean_object* v___x_3443_; 
lean_dec(v_fst_3440_);
lean_dec(v_fst_3435_);
v___x_3443_ = lean_box(0);
return v___x_3443_;
}
else
{
lean_object* v_val_3444_; lean_object* v_fst_3445_; lean_object* v_snd_3446_; lean_object* v___x_3447_; 
v_val_3444_ = lean_ctor_get(v___x_3442_, 0);
lean_inc(v_val_3444_);
lean_dec_ref_known(v___x_3442_, 1);
v_fst_3445_ = lean_ctor_get(v_val_3444_, 0);
lean_inc(v_fst_3445_);
v_snd_3446_ = lean_ctor_get(v_val_3444_, 1);
lean_inc(v_snd_3446_);
lean_dec(v_val_3444_);
v___x_3447_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3411_, v_snd_3446_);
lean_dec(v_snd_3446_);
if (lean_obj_tag(v___x_3447_) == 0)
{
lean_object* v___x_3448_; 
lean_dec(v_fst_3445_);
lean_dec(v_fst_3440_);
lean_dec(v_fst_3435_);
v___x_3448_ = lean_box(0);
return v___x_3448_;
}
else
{
lean_object* v_val_3449_; lean_object* v___x_3451_; uint8_t v_isShared_3452_; uint8_t v_isSharedCheck_3474_; 
v_val_3449_ = lean_ctor_get(v___x_3447_, 0);
v_isSharedCheck_3474_ = !lean_is_exclusive(v___x_3447_);
if (v_isSharedCheck_3474_ == 0)
{
v___x_3451_ = v___x_3447_;
v_isShared_3452_ = v_isSharedCheck_3474_;
goto v_resetjp_3450_;
}
else
{
lean_inc(v_val_3449_);
lean_dec(v___x_3447_);
v___x_3451_ = lean_box(0);
v_isShared_3452_ = v_isSharedCheck_3474_;
goto v_resetjp_3450_;
}
v_resetjp_3450_:
{
lean_object* v_fst_3453_; lean_object* v_snd_3454_; lean_object* v___x_3456_; uint8_t v_isShared_3457_; uint8_t v_isSharedCheck_3473_; 
v_fst_3453_ = lean_ctor_get(v_val_3449_, 0);
v_snd_3454_ = lean_ctor_get(v_val_3449_, 1);
v_isSharedCheck_3473_ = !lean_is_exclusive(v_val_3449_);
if (v_isSharedCheck_3473_ == 0)
{
v___x_3456_ = v_val_3449_;
v_isShared_3457_ = v_isSharedCheck_3473_;
goto v_resetjp_3455_;
}
else
{
lean_inc(v_snd_3454_);
lean_inc(v_fst_3453_);
lean_dec(v_val_3449_);
v___x_3456_ = lean_box(0);
v_isShared_3457_ = v_isSharedCheck_3473_;
goto v_resetjp_3455_;
}
v_resetjp_3455_:
{
lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v___x_3464_; uint32_t v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3468_; 
v___x_3458_ = lean_unsigned_to_nat(16u);
v___x_3459_ = lean_nat_mul(v___x_3458_, v_fst_3435_);
lean_dec(v_fst_3435_);
v___x_3460_ = lean_nat_add(v___x_3459_, v_fst_3440_);
lean_dec(v_fst_3440_);
lean_dec(v___x_3459_);
v___x_3461_ = lean_nat_mul(v___x_3458_, v___x_3460_);
lean_dec(v___x_3460_);
v___x_3462_ = lean_nat_add(v___x_3461_, v_fst_3445_);
lean_dec(v_fst_3445_);
lean_dec(v___x_3461_);
v___x_3463_ = lean_nat_mul(v___x_3458_, v___x_3462_);
lean_dec(v___x_3462_);
v___x_3464_ = lean_nat_add(v___x_3463_, v_fst_3453_);
lean_dec(v_fst_3453_);
lean_dec(v___x_3463_);
v___x_3465_ = l_Char_ofNat(v___x_3464_);
lean_dec(v___x_3464_);
v___x_3466_ = lean_box_uint32(v___x_3465_);
if (v_isShared_3457_ == 0)
{
lean_ctor_set(v___x_3456_, 0, v___x_3466_);
v___x_3468_ = v___x_3456_;
goto v_reusejp_3467_;
}
else
{
lean_object* v_reuseFailAlloc_3472_; 
v_reuseFailAlloc_3472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3472_, 0, v___x_3466_);
lean_ctor_set(v_reuseFailAlloc_3472_, 1, v_snd_3454_);
v___x_3468_ = v_reuseFailAlloc_3472_;
goto v_reusejp_3467_;
}
v_reusejp_3467_:
{
lean_object* v___x_3470_; 
if (v_isShared_3452_ == 0)
{
lean_ctor_set(v___x_3451_, 0, v___x_3468_);
v___x_3470_ = v___x_3451_;
goto v_reusejp_3469_;
}
else
{
lean_object* v_reuseFailAlloc_3471_; 
v_reuseFailAlloc_3471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3471_, 0, v___x_3468_);
v___x_3470_ = v_reuseFailAlloc_3471_;
goto v_reusejp_3469_;
}
v_reusejp_3469_:
{
return v___x_3470_;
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
else
{
lean_object* v___x_3475_; 
v___x_3475_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3411_, v_i_3414_);
lean_dec(v_i_3414_);
if (lean_obj_tag(v___x_3475_) == 0)
{
lean_object* v___x_3476_; 
v___x_3476_ = lean_box(0);
return v___x_3476_;
}
else
{
lean_object* v_val_3477_; lean_object* v_fst_3478_; lean_object* v_snd_3479_; lean_object* v___x_3480_; 
v_val_3477_ = lean_ctor_get(v___x_3475_, 0);
lean_inc(v_val_3477_);
lean_dec_ref_known(v___x_3475_, 1);
v_fst_3478_ = lean_ctor_get(v_val_3477_, 0);
lean_inc(v_fst_3478_);
v_snd_3479_ = lean_ctor_get(v_val_3477_, 1);
lean_inc(v_snd_3479_);
lean_dec(v_val_3477_);
v___x_3480_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexDigit(v_s_3411_, v_snd_3479_);
lean_dec(v_snd_3479_);
if (lean_obj_tag(v___x_3480_) == 0)
{
lean_object* v___x_3481_; 
lean_dec(v_fst_3478_);
v___x_3481_ = lean_box(0);
return v___x_3481_;
}
else
{
lean_object* v_val_3482_; lean_object* v___x_3484_; uint8_t v_isShared_3485_; uint8_t v_isSharedCheck_3503_; 
v_val_3482_ = lean_ctor_get(v___x_3480_, 0);
v_isSharedCheck_3503_ = !lean_is_exclusive(v___x_3480_);
if (v_isSharedCheck_3503_ == 0)
{
v___x_3484_ = v___x_3480_;
v_isShared_3485_ = v_isSharedCheck_3503_;
goto v_resetjp_3483_;
}
else
{
lean_inc(v_val_3482_);
lean_dec(v___x_3480_);
v___x_3484_ = lean_box(0);
v_isShared_3485_ = v_isSharedCheck_3503_;
goto v_resetjp_3483_;
}
v_resetjp_3483_:
{
lean_object* v_fst_3486_; lean_object* v_snd_3487_; lean_object* v___x_3489_; uint8_t v_isShared_3490_; uint8_t v_isSharedCheck_3502_; 
v_fst_3486_ = lean_ctor_get(v_val_3482_, 0);
v_snd_3487_ = lean_ctor_get(v_val_3482_, 1);
v_isSharedCheck_3502_ = !lean_is_exclusive(v_val_3482_);
if (v_isSharedCheck_3502_ == 0)
{
v___x_3489_ = v_val_3482_;
v_isShared_3490_ = v_isSharedCheck_3502_;
goto v_resetjp_3488_;
}
else
{
lean_inc(v_snd_3487_);
lean_inc(v_fst_3486_);
lean_dec(v_val_3482_);
v___x_3489_ = lean_box(0);
v_isShared_3490_ = v_isSharedCheck_3502_;
goto v_resetjp_3488_;
}
v_resetjp_3488_:
{
lean_object* v___x_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; uint32_t v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3497_; 
v___x_3491_ = lean_unsigned_to_nat(16u);
v___x_3492_ = lean_nat_mul(v___x_3491_, v_fst_3478_);
lean_dec(v_fst_3478_);
v___x_3493_ = lean_nat_add(v___x_3492_, v_fst_3486_);
lean_dec(v_fst_3486_);
lean_dec(v___x_3492_);
v___x_3494_ = l_Char_ofNat(v___x_3493_);
lean_dec(v___x_3493_);
v___x_3495_ = lean_box_uint32(v___x_3494_);
if (v_isShared_3490_ == 0)
{
lean_ctor_set(v___x_3489_, 0, v___x_3495_);
v___x_3497_ = v___x_3489_;
goto v_reusejp_3496_;
}
else
{
lean_object* v_reuseFailAlloc_3501_; 
v_reuseFailAlloc_3501_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3501_, 0, v___x_3495_);
lean_ctor_set(v_reuseFailAlloc_3501_, 1, v_snd_3487_);
v___x_3497_ = v_reuseFailAlloc_3501_;
goto v_reusejp_3496_;
}
v_reusejp_3496_:
{
lean_object* v___x_3499_; 
if (v_isShared_3485_ == 0)
{
lean_ctor_set(v___x_3484_, 0, v___x_3497_);
v___x_3499_ = v___x_3484_;
goto v_reusejp_3498_;
}
else
{
lean_object* v_reuseFailAlloc_3500_; 
v_reuseFailAlloc_3500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3500_, 0, v___x_3497_);
v___x_3499_ = v_reuseFailAlloc_3500_;
goto v_reusejp_3498_;
}
v_reusejp_3498_:
{
return v___x_3499_;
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
lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; 
v___x_3504_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__1;
v___x_3505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3505_, 0, v___x_3504_);
lean_ctor_set(v___x_3505_, 1, v_i_3414_);
v___x_3506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3506_, 0, v___x_3505_);
return v___x_3506_;
}
}
else
{
lean_object* v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; 
v___x_3507_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__2;
v___x_3508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3508_, 0, v___x_3507_);
lean_ctor_set(v___x_3508_, 1, v_i_3414_);
v___x_3509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3509_, 0, v___x_3508_);
return v___x_3509_;
}
}
else
{
lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; 
v___x_3510_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__3;
v___x_3511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3511_, 0, v___x_3510_);
lean_ctor_set(v___x_3511_, 1, v_i_3414_);
v___x_3512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3512_, 0, v___x_3511_);
return v___x_3512_;
}
}
else
{
lean_object* v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3515_; 
v___x_3513_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__4;
v___x_3514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3514_, 0, v___x_3513_);
lean_ctor_set(v___x_3514_, 1, v_i_3414_);
v___x_3515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3515_, 0, v___x_3514_);
return v___x_3515_;
}
}
else
{
lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; 
v___x_3516_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__5;
v___x_3517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3517_, 0, v___x_3516_);
lean_ctor_set(v___x_3517_, 1, v_i_3414_);
v___x_3518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3518_, 0, v___x_3517_);
return v___x_3518_;
}
}
else
{
lean_object* v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; 
v___x_3519_ = l_Lean_Syntax_decodeQuotedChar___boxed__const__6;
v___x_3520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3520_, 0, v___x_3519_);
lean_ctor_set(v___x_3520_, 1, v_i_3414_);
v___x_3521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3521_, 0, v___x_3520_);
return v___x_3521_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeQuotedChar___boxed(lean_object* v_s_3522_, lean_object* v_i_3523_){
_start:
{
lean_object* v_res_3524_; 
v_res_3524_ = l_Lean_Syntax_decodeQuotedChar(v_s_3522_, v_i_3523_);
lean_dec(v_i_3523_);
lean_dec_ref(v_s_3522_);
return v_res_3524_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_decodeStringGap___lam__0(uint32_t v___y_3525_){
_start:
{
uint32_t v___x_3526_; uint8_t v___x_3527_; 
v___x_3526_ = 32;
v___x_3527_ = lean_uint32_dec_eq(v___y_3525_, v___x_3526_);
if (v___x_3527_ == 0)
{
uint32_t v___x_3528_; uint8_t v___x_3529_; 
v___x_3528_ = 9;
v___x_3529_ = lean_uint32_dec_eq(v___y_3525_, v___x_3528_);
if (v___x_3529_ == 0)
{
uint32_t v___x_3530_; uint8_t v___x_3531_; 
v___x_3530_ = 13;
v___x_3531_ = lean_uint32_dec_eq(v___y_3525_, v___x_3530_);
if (v___x_3531_ == 0)
{
uint32_t v___x_3532_; uint8_t v___x_3533_; 
v___x_3532_ = 10;
v___x_3533_ = lean_uint32_dec_eq(v___y_3525_, v___x_3532_);
return v___x_3533_;
}
else
{
return v___x_3531_;
}
}
else
{
return v___x_3529_;
}
}
else
{
return v___x_3527_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___lam__0___boxed(lean_object* v___y_3534_){
_start:
{
uint32_t v___y_270__boxed_3535_; uint8_t v_res_3536_; lean_object* v_r_3537_; 
v___y_270__boxed_3535_ = lean_unbox_uint32(v___y_3534_);
lean_dec(v___y_3534_);
v_res_3536_ = l_Lean_Syntax_decodeStringGap___lam__0(v___y_270__boxed_3535_);
v_r_3537_ = lean_box(v_res_3536_);
return v_r_3537_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap(lean_object* v_s_3539_, lean_object* v_i_3540_){
_start:
{
lean_object* v___f_3541_; uint32_t v___x_3546_; uint32_t v___x_3547_; uint8_t v___x_3548_; 
v___f_3541_ = ((lean_object*)(l_Lean_Syntax_decodeStringGap___closed__0));
v___x_3546_ = lean_string_utf8_get(v_s_3539_, v_i_3540_);
v___x_3547_ = 32;
v___x_3548_ = lean_uint32_dec_eq(v___x_3546_, v___x_3547_);
if (v___x_3548_ == 0)
{
uint32_t v___x_3549_; uint8_t v___x_3550_; 
v___x_3549_ = 9;
v___x_3550_ = lean_uint32_dec_eq(v___x_3546_, v___x_3549_);
if (v___x_3550_ == 0)
{
uint32_t v___x_3551_; uint8_t v___x_3552_; 
v___x_3551_ = 13;
v___x_3552_ = lean_uint32_dec_eq(v___x_3546_, v___x_3551_);
if (v___x_3552_ == 0)
{
uint32_t v___x_3553_; uint8_t v___x_3554_; 
v___x_3553_ = 10;
v___x_3554_ = lean_uint32_dec_eq(v___x_3546_, v___x_3553_);
if (v___x_3554_ == 0)
{
lean_object* v___x_3555_; 
lean_dec_ref(v_s_3539_);
v___x_3555_ = lean_box(0);
return v___x_3555_;
}
else
{
goto v___jp_3542_;
}
}
else
{
goto v___jp_3542_;
}
}
else
{
goto v___jp_3542_;
}
}
else
{
goto v___jp_3542_;
}
v___jp_3542_:
{
lean_object* v___x_3543_; lean_object* v___x_3544_; lean_object* v___x_3545_; 
v___x_3543_ = lean_string_utf8_next(v_s_3539_, v_i_3540_);
v___x_3544_ = lean_string_nextwhile(v_s_3539_, v___f_3541_, v___x_3543_);
v___x_3545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3545_, 0, v___x_3544_);
return v___x_3545_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStringGap___boxed(lean_object* v_s_3556_, lean_object* v_i_3557_){
_start:
{
lean_object* v_res_3558_; 
v_res_3558_ = l_Lean_Syntax_decodeStringGap(v_s_3556_, v_i_3557_);
lean_dec(v_i_3557_);
return v_res_3558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLitAux(lean_object* v_s_3559_, lean_object* v_i_3560_, lean_object* v_acc_3561_){
_start:
{
uint32_t v_c_3562_; uint32_t v___x_3563_; uint8_t v___x_3564_; 
v_c_3562_ = lean_string_utf8_get(v_s_3559_, v_i_3560_);
v___x_3563_ = 34;
v___x_3564_ = lean_uint32_dec_eq(v_c_3562_, v___x_3563_);
if (v___x_3564_ == 0)
{
lean_object* v_i_3565_; uint8_t v___x_3566_; 
v_i_3565_ = lean_string_utf8_next(v_s_3559_, v_i_3560_);
lean_dec(v_i_3560_);
v___x_3566_ = lean_string_utf8_at_end(v_s_3559_, v_i_3565_);
if (v___x_3566_ == 0)
{
uint32_t v___x_3567_; uint8_t v___x_3568_; 
v___x_3567_ = 92;
v___x_3568_ = lean_uint32_dec_eq(v_c_3562_, v___x_3567_);
if (v___x_3568_ == 0)
{
lean_object* v___x_3569_; 
v___x_3569_ = lean_string_push(v_acc_3561_, v_c_3562_);
v_i_3560_ = v_i_3565_;
v_acc_3561_ = v___x_3569_;
goto _start;
}
else
{
lean_object* v___x_3571_; 
v___x_3571_ = l_Lean_Syntax_decodeQuotedChar(v_s_3559_, v_i_3565_);
if (lean_obj_tag(v___x_3571_) == 1)
{
lean_object* v_val_3572_; lean_object* v_fst_3573_; lean_object* v_snd_3574_; uint32_t v___x_3575_; lean_object* v___x_3576_; 
lean_dec(v_i_3565_);
v_val_3572_ = lean_ctor_get(v___x_3571_, 0);
lean_inc(v_val_3572_);
lean_dec_ref_known(v___x_3571_, 1);
v_fst_3573_ = lean_ctor_get(v_val_3572_, 0);
lean_inc(v_fst_3573_);
v_snd_3574_ = lean_ctor_get(v_val_3572_, 1);
lean_inc(v_snd_3574_);
lean_dec(v_val_3572_);
v___x_3575_ = lean_unbox_uint32(v_fst_3573_);
lean_dec(v_fst_3573_);
v___x_3576_ = lean_string_push(v_acc_3561_, v___x_3575_);
v_i_3560_ = v_snd_3574_;
v_acc_3561_ = v___x_3576_;
goto _start;
}
else
{
lean_object* v___x_3578_; 
lean_dec(v___x_3571_);
lean_inc_ref(v_s_3559_);
v___x_3578_ = l_Lean_Syntax_decodeStringGap(v_s_3559_, v_i_3565_);
lean_dec(v_i_3565_);
if (lean_obj_tag(v___x_3578_) == 1)
{
lean_object* v_val_3579_; 
v_val_3579_ = lean_ctor_get(v___x_3578_, 0);
lean_inc(v_val_3579_);
lean_dec_ref_known(v___x_3578_, 1);
v_i_3560_ = v_val_3579_;
goto _start;
}
else
{
lean_object* v___x_3581_; 
lean_dec(v___x_3578_);
lean_dec_ref(v_acc_3561_);
lean_dec_ref(v_s_3559_);
v___x_3581_ = lean_box(0);
return v___x_3581_;
}
}
}
}
else
{
lean_object* v___x_3582_; 
lean_dec(v_i_3565_);
lean_dec_ref(v_acc_3561_);
lean_dec_ref(v_s_3559_);
v___x_3582_ = lean_box(0);
return v___x_3582_;
}
}
else
{
lean_object* v___x_3583_; 
lean_dec(v_i_3560_);
lean_dec_ref(v_s_3559_);
v___x_3583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3583_, 0, v_acc_3561_);
return v___x_3583_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux(lean_object* v_s_3584_, lean_object* v_i_3585_, lean_object* v_num_3586_){
_start:
{
uint32_t v_c_3587_; lean_object* v_i_3588_; uint32_t v___x_3589_; uint8_t v___x_3590_; 
v_c_3587_ = lean_string_utf8_get(v_s_3584_, v_i_3585_);
v_i_3588_ = lean_string_utf8_next(v_s_3584_, v_i_3585_);
lean_dec(v_i_3585_);
v___x_3589_ = 35;
v___x_3590_ = lean_uint32_dec_eq(v_c_3587_, v___x_3589_);
if (v___x_3590_ == 0)
{
lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; lean_object* v___x_3595_; 
v___x_3591_ = lean_string_utf8_byte_size(v_s_3584_);
v___x_3592_ = lean_unsigned_to_nat(1u);
v___x_3593_ = lean_nat_add(v_num_3586_, v___x_3592_);
lean_dec(v_num_3586_);
v___x_3594_ = lean_nat_sub(v___x_3591_, v___x_3593_);
lean_dec(v___x_3593_);
v___x_3595_ = lean_string_utf8_extract(v_s_3584_, v_i_3588_, v___x_3594_);
lean_dec(v___x_3594_);
lean_dec(v_i_3588_);
return v___x_3595_;
}
else
{
lean_object* v___x_3596_; lean_object* v___x_3597_; 
v___x_3596_ = lean_unsigned_to_nat(1u);
v___x_3597_ = lean_nat_add(v_num_3586_, v___x_3596_);
lean_dec(v_num_3586_);
v_i_3585_ = v_i_3588_;
v_num_3586_ = v___x_3597_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeRawStrLitAux___boxed(lean_object* v_s_3599_, lean_object* v_i_3600_, lean_object* v_num_3601_){
_start:
{
lean_object* v_res_3602_; 
v_res_3602_ = l_Lean_Syntax_decodeRawStrLitAux(v_s_3599_, v_i_3600_, v_num_3601_);
lean_dec_ref(v_s_3599_);
return v_res_3602_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeStrLit(lean_object* v_s_3603_){
_start:
{
lean_object* v___x_3604_; uint32_t v___x_3605_; uint32_t v___x_3606_; uint8_t v___x_3607_; 
v___x_3604_ = lean_unsigned_to_nat(0u);
v___x_3605_ = lean_string_utf8_get(v_s_3603_, v___x_3604_);
v___x_3606_ = 114;
v___x_3607_ = lean_uint32_dec_eq(v___x_3605_, v___x_3606_);
if (v___x_3607_ == 0)
{
lean_object* v___x_3608_; lean_object* v___x_3609_; lean_object* v___x_3610_; 
v___x_3608_ = lean_unsigned_to_nat(1u);
v___x_3609_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_3610_ = l_Lean_Syntax_decodeStrLitAux(v_s_3603_, v___x_3608_, v___x_3609_);
return v___x_3610_;
}
else
{
lean_object* v___x_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; 
v___x_3611_ = lean_unsigned_to_nat(1u);
v___x_3612_ = l_Lean_Syntax_decodeRawStrLitAux(v_s_3603_, v___x_3611_, v___x_3604_);
lean_dec_ref(v_s_3603_);
v___x_3613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3613_, 0, v___x_3612_);
return v___x_3613_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f(lean_object* v_stx_3614_){
_start:
{
lean_object* v___x_3615_; lean_object* v___x_3616_; 
v___x_3615_ = ((lean_object*)(l_Lean_Syntax_mkStrLit___closed__1));
v___x_3616_ = l_Lean_Syntax_isLit_x3f(v___x_3615_, v_stx_3614_);
if (lean_obj_tag(v___x_3616_) == 1)
{
lean_object* v_val_3617_; lean_object* v___x_3618_; 
v_val_3617_ = lean_ctor_get(v___x_3616_, 0);
lean_inc(v_val_3617_);
lean_dec_ref_known(v___x_3616_, 1);
v___x_3618_ = l_Lean_Syntax_decodeStrLit(v_val_3617_);
return v___x_3618_;
}
else
{
lean_object* v___x_3619_; 
lean_dec(v___x_3616_);
v___x_3619_ = lean_box(0);
return v___x_3619_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isStrLit_x3f___boxed(lean_object* v_stx_3620_){
_start:
{
lean_object* v_res_3621_; 
v_res_3621_ = l_Lean_Syntax_isStrLit_x3f(v_stx_3620_);
lean_dec(v_stx_3620_);
return v_res_3621_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit(lean_object* v_s_3622_){
_start:
{
lean_object* v___x_3623_; uint32_t v_c_3624_; uint32_t v___x_3625_; uint8_t v___x_3626_; 
v___x_3623_ = lean_unsigned_to_nat(1u);
v_c_3624_ = lean_string_utf8_get(v_s_3622_, v___x_3623_);
v___x_3625_ = 92;
v___x_3626_ = lean_uint32_dec_eq(v_c_3624_, v___x_3625_);
if (v___x_3626_ == 0)
{
lean_object* v___x_3627_; lean_object* v___x_3628_; 
v___x_3627_ = lean_box_uint32(v_c_3624_);
v___x_3628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3628_, 0, v___x_3627_);
return v___x_3628_;
}
else
{
lean_object* v___x_3629_; lean_object* v___x_3630_; 
v___x_3629_ = lean_unsigned_to_nat(2u);
v___x_3630_ = l_Lean_Syntax_decodeQuotedChar(v_s_3622_, v___x_3629_);
if (lean_obj_tag(v___x_3630_) == 0)
{
lean_object* v___x_3631_; 
v___x_3631_ = lean_box(0);
return v___x_3631_;
}
else
{
lean_object* v_val_3632_; lean_object* v___x_3634_; uint8_t v_isShared_3635_; uint8_t v_isSharedCheck_3640_; 
v_val_3632_ = lean_ctor_get(v___x_3630_, 0);
v_isSharedCheck_3640_ = !lean_is_exclusive(v___x_3630_);
if (v_isSharedCheck_3640_ == 0)
{
v___x_3634_ = v___x_3630_;
v_isShared_3635_ = v_isSharedCheck_3640_;
goto v_resetjp_3633_;
}
else
{
lean_inc(v_val_3632_);
lean_dec(v___x_3630_);
v___x_3634_ = lean_box(0);
v_isShared_3635_ = v_isSharedCheck_3640_;
goto v_resetjp_3633_;
}
v_resetjp_3633_:
{
lean_object* v_fst_3636_; lean_object* v___x_3638_; 
v_fst_3636_ = lean_ctor_get(v_val_3632_, 0);
lean_inc(v_fst_3636_);
lean_dec(v_val_3632_);
if (v_isShared_3635_ == 0)
{
lean_ctor_set(v___x_3634_, 0, v_fst_3636_);
v___x_3638_ = v___x_3634_;
goto v_reusejp_3637_;
}
else
{
lean_object* v_reuseFailAlloc_3639_; 
v_reuseFailAlloc_3639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3639_, 0, v_fst_3636_);
v___x_3638_ = v_reuseFailAlloc_3639_;
goto v_reusejp_3637_;
}
v_reusejp_3637_:
{
return v___x_3638_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeCharLit___boxed(lean_object* v_s_3641_){
_start:
{
lean_object* v_res_3642_; 
v_res_3642_ = l_Lean_Syntax_decodeCharLit(v_s_3641_);
lean_dec_ref(v_s_3641_);
return v_res_3642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f(lean_object* v_stx_3643_){
_start:
{
lean_object* v___x_3644_; lean_object* v___x_3645_; 
v___x_3644_ = ((lean_object*)(l_Lean_Syntax_mkCharLit___closed__1));
v___x_3645_ = l_Lean_Syntax_isLit_x3f(v___x_3644_, v_stx_3643_);
if (lean_obj_tag(v___x_3645_) == 1)
{
lean_object* v_val_3646_; lean_object* v___x_3647_; 
v_val_3646_ = lean_ctor_get(v___x_3645_, 0);
lean_inc(v_val_3646_);
lean_dec_ref_known(v___x_3645_, 1);
v___x_3647_ = l_Lean_Syntax_decodeCharLit(v_val_3646_);
lean_dec(v_val_3646_);
return v___x_3647_;
}
else
{
lean_object* v___x_3648_; 
lean_dec(v___x_3645_);
v___x_3648_ = lean_box(0);
return v___x_3648_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isCharLit_x3f___boxed(lean_object* v_stx_3649_){
_start:
{
lean_object* v_res_3650_; 
v_res_3650_ = l_Lean_Syntax_isCharLit_x3f(v_stx_3649_);
lean_dec(v_stx_3649_);
return v_res_3650_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0(uint32_t v___y_3651_){
_start:
{
uint32_t v___x_3673_; uint8_t v___x_3674_; 
v___x_3673_ = 65;
v___x_3674_ = lean_uint32_dec_le(v___x_3673_, v___y_3651_);
if (v___x_3674_ == 0)
{
goto v___jp_3668_;
}
else
{
uint32_t v___x_3675_; uint8_t v___x_3676_; 
v___x_3675_ = 90;
v___x_3676_ = lean_uint32_dec_le(v___y_3651_, v___x_3675_);
if (v___x_3676_ == 0)
{
goto v___jp_3668_;
}
else
{
return v___x_3676_;
}
}
v___jp_3652_:
{
uint32_t v___x_3653_; uint8_t v___x_3654_; 
v___x_3653_ = 95;
v___x_3654_ = lean_uint32_dec_eq(v___y_3651_, v___x_3653_);
if (v___x_3654_ == 0)
{
uint32_t v___x_3655_; uint8_t v___x_3656_; 
v___x_3655_ = 39;
v___x_3656_ = lean_uint32_dec_eq(v___y_3651_, v___x_3655_);
if (v___x_3656_ == 0)
{
uint32_t v___x_3657_; uint8_t v___x_3658_; 
v___x_3657_ = 33;
v___x_3658_ = lean_uint32_dec_eq(v___y_3651_, v___x_3657_);
if (v___x_3658_ == 0)
{
uint32_t v___x_3659_; uint8_t v___x_3660_; 
v___x_3659_ = 63;
v___x_3660_ = lean_uint32_dec_eq(v___y_3651_, v___x_3659_);
if (v___x_3660_ == 0)
{
uint8_t v___x_3661_; 
v___x_3661_ = l_Lean_isLetterLike(v___y_3651_);
if (v___x_3661_ == 0)
{
uint8_t v___x_3662_; 
v___x_3662_ = l_Lean_isSubScriptAlnum(v___y_3651_);
return v___x_3662_;
}
else
{
return v___x_3661_;
}
}
else
{
return v___x_3660_;
}
}
else
{
return v___x_3658_;
}
}
else
{
return v___x_3656_;
}
}
else
{
return v___x_3654_;
}
}
v___jp_3663_:
{
uint32_t v___x_3664_; uint8_t v___x_3665_; 
v___x_3664_ = 48;
v___x_3665_ = lean_uint32_dec_le(v___x_3664_, v___y_3651_);
if (v___x_3665_ == 0)
{
goto v___jp_3652_;
}
else
{
uint32_t v___x_3666_; uint8_t v___x_3667_; 
v___x_3666_ = 57;
v___x_3667_ = lean_uint32_dec_le(v___y_3651_, v___x_3666_);
if (v___x_3667_ == 0)
{
goto v___jp_3652_;
}
else
{
return v___x_3667_;
}
}
}
v___jp_3668_:
{
uint32_t v___x_3669_; uint8_t v___x_3670_; 
v___x_3669_ = 97;
v___x_3670_ = lean_uint32_dec_le(v___x_3669_, v___y_3651_);
if (v___x_3670_ == 0)
{
goto v___jp_3663_;
}
else
{
uint32_t v___x_3671_; uint8_t v___x_3672_; 
v___x_3671_ = 122;
v___x_3672_ = lean_uint32_dec_le(v___y_3651_, v___x_3671_);
if (v___x_3672_ == 0)
{
goto v___jp_3663_;
}
else
{
return v___x_3672_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0___boxed(lean_object* v___y_3677_){
_start:
{
uint32_t v___y_513__boxed_3678_; uint8_t v_res_3679_; lean_object* v_r_3680_; 
v___y_513__boxed_3678_ = lean_unbox_uint32(v___y_3677_);
lean_dec(v___y_3677_);
v_res_3679_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__0(v___y_513__boxed_3678_);
v_r_3680_ = lean_box(v_res_3679_);
return v_r_3680_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1(uint32_t v___x_3681_, uint32_t v___x_3682_, uint32_t v___y_3683_){
_start:
{
uint8_t v___x_3684_; 
v___x_3684_ = lean_uint32_dec_le(v___x_3681_, v___y_3683_);
if (v___x_3684_ == 0)
{
return v___x_3684_;
}
else
{
uint8_t v___x_3685_; 
v___x_3685_ = lean_uint32_dec_le(v___y_3683_, v___x_3682_);
return v___x_3685_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1___boxed(lean_object* v___x_3686_, lean_object* v___x_3687_, lean_object* v___y_3688_){
_start:
{
uint32_t v___x_566__boxed_3689_; uint32_t v___x_567__boxed_3690_; uint32_t v___y_568__boxed_3691_; uint8_t v_res_3692_; lean_object* v_r_3693_; 
v___x_566__boxed_3689_ = lean_unbox_uint32(v___x_3686_);
lean_dec(v___x_3686_);
v___x_567__boxed_3690_ = lean_unbox_uint32(v___x_3687_);
lean_dec(v___x_3687_);
v___y_568__boxed_3691_ = lean_unbox_uint32(v___y_3688_);
lean_dec(v___y_3688_);
v_res_3692_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1(v___x_566__boxed_3689_, v___x_567__boxed_3690_, v___y_568__boxed_3691_);
v_r_3693_ = lean_box(v_res_3692_);
return v_r_3693_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2(uint8_t v___x_3694_, uint8_t v___x_3695_, uint32_t v_x_3696_){
_start:
{
uint32_t v___x_3697_; uint8_t v___x_3698_; 
v___x_3697_ = 187;
v___x_3698_ = lean_uint32_dec_eq(v_x_3696_, v___x_3697_);
if (v___x_3698_ == 0)
{
return v___x_3694_;
}
else
{
return v___x_3695_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2___boxed(lean_object* v___x_3699_, lean_object* v___x_3700_, lean_object* v_x_3701_){
_start:
{
uint8_t v___x_579__boxed_3702_; uint8_t v___x_580__boxed_3703_; uint32_t v_x_581__boxed_3704_; uint8_t v_res_3705_; lean_object* v_r_3706_; 
v___x_579__boxed_3702_ = lean_unbox(v___x_3699_);
v___x_580__boxed_3703_ = lean_unbox(v___x_3700_);
v_x_581__boxed_3704_ = lean_unbox_uint32(v_x_3701_);
lean_dec(v_x_3701_);
v_res_3705_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2(v___x_579__boxed_3702_, v___x_580__boxed_3703_, v_x_581__boxed_3704_);
v_r_3706_ = lean_box(v_res_3705_);
return v_r_3706_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_3708_; lean_object* v___x_3709_; 
v___x_3708_ = 48;
v___x_3709_ = lean_box_uint32(v___x_3708_);
return v___x_3709_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2(void){
_start:
{
uint32_t v___x_3710_; lean_object* v___x_3711_; 
v___x_3710_ = 57;
v___x_3711_ = lean_box_uint32(v___x_3710_);
return v___x_3711_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1(void){
_start:
{
lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___f_3714_; 
v___x_3712_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1;
v___x_3713_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2;
v___f_3714_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__1___boxed), 3, 2);
lean_closure_set(v___f_3714_, 0, v___x_3712_);
lean_closure_set(v___f_3714_, 1, v___x_3713_);
return v___f_3714_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(lean_object* v_ss_3715_, lean_object* v_acc_3716_){
_start:
{
uint8_t v___x_3717_; 
lean_inc_ref(v_ss_3715_);
v___x_3717_ = lean_substring_isempty(v_ss_3715_);
if (v___x_3717_ == 0)
{
lean_object* v_ss_3719_; lean_object* v_acc_3720_; uint32_t v_curr_3729_; uint32_t v___x_3730_; uint8_t v___x_3731_; 
lean_inc_ref(v_ss_3715_);
v_curr_3729_ = lean_substring_front(v_ss_3715_);
v___x_3730_ = 171;
v___x_3731_ = lean_uint32_dec_eq(v_curr_3729_, v___x_3730_);
if (v___x_3731_ == 0)
{
lean_object* v___f_3732_; uint32_t v___x_3768_; uint8_t v___x_3769_; 
v___f_3732_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__0));
v___x_3768_ = 65;
v___x_3769_ = lean_uint32_dec_le(v___x_3768_, v_curr_3729_);
if (v___x_3769_ == 0)
{
goto v___jp_3763_;
}
else
{
uint32_t v___x_3770_; uint8_t v___x_3771_; 
v___x_3770_ = 90;
v___x_3771_ = lean_uint32_dec_le(v_curr_3729_, v___x_3770_);
if (v___x_3771_ == 0)
{
goto v___jp_3763_;
}
else
{
goto v___jp_3733_;
}
}
v___jp_3733_:
{
lean_object* v_idPart_3734_; lean_object* v_startPos_3735_; lean_object* v_stopPos_3736_; lean_object* v_startPos_3737_; lean_object* v_stopPos_3738_; lean_object* v___x_3739_; lean_object* v___x_3740_; lean_object* v___x_3741_; lean_object* v___x_3742_; 
lean_inc_ref(v_ss_3715_);
v_idPart_3734_ = lean_substring_takewhile(v_ss_3715_, v___f_3732_);
v_startPos_3735_ = lean_ctor_get(v_idPart_3734_, 1);
v_stopPos_3736_ = lean_ctor_get(v_idPart_3734_, 2);
v_startPos_3737_ = lean_ctor_get(v_ss_3715_, 1);
v_stopPos_3738_ = lean_ctor_get(v_ss_3715_, 2);
v___x_3739_ = lean_nat_sub(v_stopPos_3736_, v_startPos_3735_);
v___x_3740_ = lean_nat_sub(v_stopPos_3738_, v_startPos_3737_);
v___x_3741_ = lean_substring_extract(v_ss_3715_, v___x_3739_, v___x_3740_);
v___x_3742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3742_, 0, v_idPart_3734_);
lean_ctor_set(v___x_3742_, 1, v_acc_3716_);
v_ss_3719_ = v___x_3741_;
v_acc_3720_ = v___x_3742_;
goto v___jp_3718_;
}
v___jp_3743_:
{
uint32_t v___x_3744_; uint8_t v___x_3745_; 
v___x_3744_ = 95;
v___x_3745_ = lean_uint32_dec_eq(v_curr_3729_, v___x_3744_);
if (v___x_3745_ == 0)
{
uint8_t v___x_3746_; 
v___x_3746_ = l_Lean_isLetterLike(v_curr_3729_);
if (v___x_3746_ == 0)
{
uint32_t v___x_3747_; uint8_t v___x_3748_; 
v___x_3747_ = 48;
v___x_3748_ = lean_uint32_dec_le(v___x_3747_, v_curr_3729_);
if (v___x_3748_ == 0)
{
lean_object* v___x_3749_; 
lean_dec(v_acc_3716_);
lean_dec_ref(v_ss_3715_);
v___x_3749_ = lean_box(0);
return v___x_3749_;
}
else
{
uint32_t v___x_3750_; uint8_t v___x_3751_; 
v___x_3750_ = 57;
v___x_3751_ = lean_uint32_dec_le(v_curr_3729_, v___x_3750_);
if (v___x_3751_ == 0)
{
lean_object* v___x_3752_; 
lean_dec(v_acc_3716_);
lean_dec_ref(v_ss_3715_);
v___x_3752_ = lean_box(0);
return v___x_3752_;
}
else
{
lean_object* v___f_3753_; lean_object* v_idPart_3754_; lean_object* v_startPos_3755_; lean_object* v_stopPos_3756_; lean_object* v_startPos_3757_; lean_object* v_stopPos_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; lean_object* v___x_3762_; 
v___f_3753_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1, &l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1_once, _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1);
lean_inc_ref(v_ss_3715_);
v_idPart_3754_ = lean_substring_takewhile(v_ss_3715_, v___f_3753_);
v_startPos_3755_ = lean_ctor_get(v_idPart_3754_, 1);
v_stopPos_3756_ = lean_ctor_get(v_idPart_3754_, 2);
v_startPos_3757_ = lean_ctor_get(v_ss_3715_, 1);
v_stopPos_3758_ = lean_ctor_get(v_ss_3715_, 2);
v___x_3759_ = lean_nat_sub(v_stopPos_3756_, v_startPos_3755_);
v___x_3760_ = lean_nat_sub(v_stopPos_3758_, v_startPos_3757_);
v___x_3761_ = lean_substring_extract(v_ss_3715_, v___x_3759_, v___x_3760_);
v___x_3762_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3762_, 0, v_idPart_3754_);
lean_ctor_set(v___x_3762_, 1, v_acc_3716_);
v_ss_3719_ = v___x_3761_;
v_acc_3720_ = v___x_3762_;
goto v___jp_3718_;
}
}
}
else
{
goto v___jp_3733_;
}
}
else
{
goto v___jp_3733_;
}
}
v___jp_3763_:
{
uint32_t v___x_3764_; uint8_t v___x_3765_; 
v___x_3764_ = 97;
v___x_3765_ = lean_uint32_dec_le(v___x_3764_, v_curr_3729_);
if (v___x_3765_ == 0)
{
goto v___jp_3743_;
}
else
{
uint32_t v___x_3766_; uint8_t v___x_3767_; 
v___x_3766_ = 122;
v___x_3767_ = lean_uint32_dec_le(v_curr_3729_, v___x_3766_);
if (v___x_3767_ == 0)
{
goto v___jp_3743_;
}
else
{
goto v___jp_3733_;
}
}
}
}
else
{
lean_object* v___x_3772_; lean_object* v___x_3773_; lean_object* v___f_3774_; lean_object* v_escapedPart_3775_; lean_object* v_str_3776_; lean_object* v_startPos_3777_; lean_object* v_stopPos_3778_; lean_object* v___x_3780_; uint8_t v_isShared_3781_; uint8_t v_isSharedCheck_3798_; 
v___x_3772_ = lean_box(v___x_3731_);
v___x_3773_ = lean_box(v___x_3717_);
v___f_3774_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___lam__2___boxed), 3, 2);
lean_closure_set(v___f_3774_, 0, v___x_3772_);
lean_closure_set(v___f_3774_, 1, v___x_3773_);
lean_inc_ref(v_ss_3715_);
v_escapedPart_3775_ = lean_substring_takewhile(v_ss_3715_, v___f_3774_);
v_str_3776_ = lean_ctor_get(v_escapedPart_3775_, 0);
v_startPos_3777_ = lean_ctor_get(v_escapedPart_3775_, 1);
v_stopPos_3778_ = lean_ctor_get(v_escapedPart_3775_, 2);
v_isSharedCheck_3798_ = !lean_is_exclusive(v_escapedPart_3775_);
if (v_isSharedCheck_3798_ == 0)
{
v___x_3780_ = v_escapedPart_3775_;
v_isShared_3781_ = v_isSharedCheck_3798_;
goto v_resetjp_3779_;
}
else
{
lean_inc(v_stopPos_3778_);
lean_inc(v_startPos_3777_);
lean_inc(v_str_3776_);
lean_dec(v_escapedPart_3775_);
v___x_3780_ = lean_box(0);
v_isShared_3781_ = v_isSharedCheck_3798_;
goto v_resetjp_3779_;
}
v_resetjp_3779_:
{
lean_object* v_startPos_3782_; lean_object* v_stopPos_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; lean_object* v_escapedPart_3787_; 
v_startPos_3782_ = lean_ctor_get(v_ss_3715_, 1);
v_stopPos_3783_ = lean_ctor_get(v_ss_3715_, 2);
v___x_3784_ = lean_string_utf8_next(v_str_3776_, v_stopPos_3778_);
lean_dec(v_stopPos_3778_);
lean_inc(v_stopPos_3783_);
v___x_3785_ = lean_string_pos_min(v_stopPos_3783_, v___x_3784_);
lean_inc(v___x_3785_);
lean_inc(v_startPos_3777_);
if (v_isShared_3781_ == 0)
{
lean_ctor_set(v___x_3780_, 2, v___x_3785_);
v_escapedPart_3787_ = v___x_3780_;
goto v_reusejp_3786_;
}
else
{
lean_object* v_reuseFailAlloc_3797_; 
v_reuseFailAlloc_3797_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3797_, 0, v_str_3776_);
lean_ctor_set(v_reuseFailAlloc_3797_, 1, v_startPos_3777_);
lean_ctor_set(v_reuseFailAlloc_3797_, 2, v___x_3785_);
v_escapedPart_3787_ = v_reuseFailAlloc_3797_;
goto v_reusejp_3786_;
}
v_reusejp_3786_:
{
lean_object* v___x_3788_; lean_object* v___x_3789_; uint32_t v___x_3790_; uint32_t v___x_3791_; uint8_t v___x_3792_; 
v___x_3788_ = lean_nat_sub(v___x_3785_, v_startPos_3777_);
lean_dec(v_startPos_3777_);
lean_dec(v___x_3785_);
lean_inc(v___x_3788_);
lean_inc_ref_n(v_escapedPart_3787_, 2);
v___x_3789_ = lean_substring_prev(v_escapedPart_3787_, v___x_3788_);
v___x_3790_ = lean_substring_get(v_escapedPart_3787_, v___x_3789_);
v___x_3791_ = 187;
v___x_3792_ = lean_uint32_dec_eq(v___x_3790_, v___x_3791_);
if (v___x_3792_ == 0)
{
lean_object* v___x_3793_; 
lean_dec(v___x_3788_);
lean_dec_ref(v_escapedPart_3787_);
lean_dec(v_acc_3716_);
lean_dec_ref(v_ss_3715_);
v___x_3793_ = lean_box(0);
return v___x_3793_;
}
else
{
lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; 
v___x_3794_ = lean_nat_sub(v_stopPos_3783_, v_startPos_3782_);
v___x_3795_ = lean_substring_extract(v_ss_3715_, v___x_3788_, v___x_3794_);
v___x_3796_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3796_, 0, v_escapedPart_3787_);
lean_ctor_set(v___x_3796_, 1, v_acc_3716_);
v_ss_3719_ = v___x_3795_;
v_acc_3720_ = v___x_3796_;
goto v___jp_3718_;
}
}
}
}
v___jp_3718_:
{
uint32_t v___x_3721_; uint32_t v___x_3722_; uint8_t v___x_3723_; 
lean_inc_ref(v_ss_3719_);
v___x_3721_ = lean_substring_front(v_ss_3719_);
v___x_3722_ = 46;
v___x_3723_ = lean_uint32_dec_eq(v___x_3721_, v___x_3722_);
if (v___x_3723_ == 0)
{
uint8_t v___x_3724_; 
v___x_3724_ = lean_substring_isempty(v_ss_3719_);
if (v___x_3724_ == 0)
{
lean_object* v___x_3725_; 
lean_dec(v_acc_3720_);
v___x_3725_ = lean_box(0);
return v___x_3725_;
}
else
{
return v_acc_3720_;
}
}
else
{
lean_object* v___x_3726_; lean_object* v___x_3727_; 
v___x_3726_ = lean_unsigned_to_nat(1u);
v___x_3727_ = lean_substring_drop(v_ss_3719_, v___x_3726_);
v_ss_3715_ = v___x_3727_;
v_acc_3716_ = v_acc_3720_;
goto _start;
}
}
}
else
{
lean_object* v___x_3799_; 
lean_dec(v_acc_3716_);
lean_dec_ref(v_ss_3715_);
v___x_3799_ = lean_box(0);
return v___x_3799_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_splitNameLit(lean_object* v_ss_3800_){
_start:
{
lean_object* v___x_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; 
v___x_3801_ = lean_box(0);
v___x_3802_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(v_ss_3800_, v___x_3801_);
v___x_3803_ = l_List_reverse___redArg(v___x_3802_);
return v___x_3803_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__3(void){
_start:
{
lean_object* v___x_3807_; lean_object* v___x_3808_; lean_object* v___x_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; 
v___x_3807_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__2));
v___x_3808_ = lean_unsigned_to_nat(10u);
v___x_3809_ = lean_unsigned_to_nat(1265u);
v___x_3810_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__1));
v___x_3811_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__0));
v___x_3812_ = l_mkPanicMessageWithDecl(v___x_3811_, v___x_3810_, v___x_3809_, v___x_3808_, v___x_3807_);
return v___x_3812_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0(lean_object* v_as_3813_, size_t v_i_3814_, size_t v_stop_3815_, lean_object* v_b_3816_){
_start:
{
uint8_t v___x_3817_; 
v___x_3817_ = lean_usize_dec_eq(v_i_3814_, v_stop_3815_);
if (v___x_3817_ == 0)
{
size_t v___x_3818_; size_t v___x_3819_; lean_object* v___x_3820_; lean_object* v_comp_3821_; uint32_t v___x_3822_; uint32_t v___x_3823_; uint8_t v___x_3824_; 
v___x_3818_ = ((size_t)1ULL);
v___x_3819_ = lean_usize_sub(v_i_3814_, v___x_3818_);
v___x_3820_ = lean_array_uget_borrowed(v_as_3813_, v___x_3819_);
lean_inc(v___x_3820_);
v_comp_3821_ = lean_substring_tostring(v___x_3820_);
lean_inc_ref(v_comp_3821_);
v___x_3822_ = lean_string_front(v_comp_3821_);
v___x_3823_ = 171;
v___x_3824_ = lean_uint32_dec_eq(v___x_3822_, v___x_3823_);
if (v___x_3824_ == 0)
{
uint32_t v___x_3825_; uint8_t v___x_3826_; 
v___x_3825_ = 48;
v___x_3826_ = lean_uint32_dec_le(v___x_3825_, v___x_3822_);
if (v___x_3826_ == 0)
{
lean_object* v___x_3827_; 
v___x_3827_ = l_Lean_Name_str___override(v_b_3816_, v_comp_3821_);
v_i_3814_ = v___x_3819_;
v_b_3816_ = v___x_3827_;
goto _start;
}
else
{
uint32_t v___x_3829_; uint8_t v___x_3830_; 
v___x_3829_ = 57;
v___x_3830_ = lean_uint32_dec_le(v___x_3822_, v___x_3829_);
if (v___x_3830_ == 0)
{
lean_object* v___x_3831_; 
v___x_3831_ = l_Lean_Name_str___override(v_b_3816_, v_comp_3821_);
v_i_3814_ = v___x_3819_;
v_b_3816_ = v___x_3831_;
goto _start;
}
else
{
lean_object* v___x_3833_; 
v___x_3833_ = l_Lean_Syntax_decodeNatLitVal_x3f(v_comp_3821_);
lean_dec_ref(v_comp_3821_);
if (lean_obj_tag(v___x_3833_) == 1)
{
lean_object* v_val_3834_; lean_object* v___x_3835_; 
v_val_3834_ = lean_ctor_get(v___x_3833_, 0);
lean_inc(v_val_3834_);
lean_dec_ref_known(v___x_3833_, 1);
v___x_3835_ = l_Lean_Name_num___override(v_b_3816_, v_val_3834_);
v_i_3814_ = v___x_3819_;
v_b_3816_ = v___x_3835_;
goto _start;
}
else
{
lean_object* v___x_3837_; lean_object* v___x_3838_; 
lean_dec(v___x_3833_);
lean_dec(v_b_3816_);
v___x_3837_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___closed__3);
v___x_3838_ = l_panic___at___00__private_Init_Prelude_0__Lean_assembleParts_spec__0(v___x_3837_);
v_i_3814_ = v___x_3819_;
v_b_3816_ = v___x_3838_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; 
v___x_3840_ = lean_unsigned_to_nat(1u);
v___x_3841_ = lean_string_drop(v_comp_3821_, v___x_3840_);
v___x_3842_ = lean_string_dropright(v___x_3841_, v___x_3840_);
v___x_3843_ = l_Lean_Name_str___override(v_b_3816_, v___x_3842_);
v_i_3814_ = v___x_3819_;
v_b_3816_ = v___x_3843_;
goto _start;
}
}
else
{
return v_b_3816_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0___boxed(lean_object* v_as_3845_, lean_object* v_i_3846_, lean_object* v_stop_3847_, lean_object* v_b_3848_){
_start:
{
size_t v_i_boxed_3849_; size_t v_stop_boxed_3850_; lean_object* v_res_3851_; 
v_i_boxed_3849_ = lean_unbox_usize(v_i_3846_);
lean_dec(v_i_3846_);
v_stop_boxed_3850_ = lean_unbox_usize(v_stop_3847_);
lean_dec(v_stop_3847_);
v_res_3851_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0(v_as_3845_, v_i_boxed_3849_, v_stop_boxed_3850_, v_b_3848_);
lean_dec_ref(v_as_3845_);
return v_res_3851_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toName(lean_object* v_s_3852_){
_start:
{
lean_object* v___x_3853_; lean_object* v___x_3854_; 
v___x_3853_ = lean_box(0);
v___x_3854_ = l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux(v_s_3852_, v___x_3853_);
if (lean_obj_tag(v___x_3854_) == 0)
{
lean_object* v___x_3855_; 
v___x_3855_ = lean_box(0);
return v___x_3855_;
}
else
{
lean_object* v___x_3856_; lean_object* v___x_3857_; lean_object* v___x_3858_; lean_object* v___x_3859_; uint8_t v___x_3860_; 
v___x_3856_ = lean_box(0);
v___x_3857_ = lean_array_mk(v___x_3854_);
v___x_3858_ = lean_array_get_size(v___x_3857_);
v___x_3859_ = lean_unsigned_to_nat(0u);
v___x_3860_ = lean_nat_dec_lt(v___x_3859_, v___x_3858_);
if (v___x_3860_ == 0)
{
lean_dec_ref(v___x_3857_);
return v___x_3856_;
}
else
{
size_t v___x_3861_; size_t v___x_3862_; lean_object* v___x_3863_; 
v___x_3861_ = lean_usize_of_nat(v___x_3858_);
v___x_3862_ = ((size_t)0ULL);
v___x_3863_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Substring_Raw_toName_spec__0(v___x_3857_, v___x_3861_, v___x_3862_, v___x_3856_);
lean_dec_ref(v___x_3857_);
return v___x_3863_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_toName(lean_object* v_s_3864_){
_start:
{
lean_object* v___x_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; lean_object* v___x_3868_; 
v___x_3865_ = lean_unsigned_to_nat(0u);
v___x_3866_ = lean_string_utf8_byte_size(v_s_3864_);
v___x_3867_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3867_, 0, v_s_3864_);
lean_ctor_set(v___x_3867_, 1, v___x_3865_);
lean_ctor_set(v___x_3867_, 2, v___x_3866_);
v___x_3868_ = l_Substring_Raw_toName(v___x_3867_);
return v___x_3868_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_decodeNameLit(lean_object* v_s_3869_){
_start:
{
lean_object* v___x_3870_; uint32_t v___x_3871_; uint32_t v___x_3872_; uint8_t v___x_3873_; 
v___x_3870_ = lean_unsigned_to_nat(0u);
v___x_3871_ = lean_string_utf8_get(v_s_3869_, v___x_3870_);
v___x_3872_ = 96;
v___x_3873_ = lean_uint32_dec_eq(v___x_3871_, v___x_3872_);
if (v___x_3873_ == 0)
{
lean_object* v___x_3874_; 
lean_dec_ref(v_s_3869_);
v___x_3874_ = lean_box(0);
return v___x_3874_;
}
else
{
lean_object* v___x_3875_; lean_object* v___x_3876_; lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; 
v___x_3875_ = lean_string_utf8_byte_size(v_s_3869_);
v___x_3876_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3876_, 0, v_s_3869_);
lean_ctor_set(v___x_3876_, 1, v___x_3870_);
lean_ctor_set(v___x_3876_, 2, v___x_3875_);
v___x_3877_ = lean_unsigned_to_nat(1u);
v___x_3878_ = lean_substring_drop(v___x_3876_, v___x_3877_);
v___x_3879_ = l_Substring_Raw_toName(v___x_3878_);
if (lean_obj_tag(v___x_3879_) == 0)
{
lean_object* v___x_3880_; 
v___x_3880_ = lean_box(0);
return v___x_3880_;
}
else
{
lean_object* v___x_3881_; 
v___x_3881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3881_, 0, v___x_3879_);
return v___x_3881_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f(lean_object* v_stx_3882_){
_start:
{
lean_object* v___x_3883_; lean_object* v___x_3884_; 
v___x_3883_ = ((lean_object*)(l_Lean_Syntax_mkNameLit___closed__1));
v___x_3884_ = l_Lean_Syntax_isLit_x3f(v___x_3883_, v_stx_3882_);
if (lean_obj_tag(v___x_3884_) == 1)
{
lean_object* v_val_3885_; lean_object* v___x_3886_; 
v_val_3885_ = lean_ctor_get(v___x_3884_, 0);
lean_inc(v_val_3885_);
lean_dec_ref_known(v___x_3884_, 1);
v___x_3886_ = l_Lean_Syntax_decodeNameLit(v_val_3885_);
return v___x_3886_;
}
else
{
lean_object* v___x_3887_; 
lean_dec(v___x_3884_);
v___x_3887_ = lean_box(0);
return v___x_3887_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNameLit_x3f___boxed(lean_object* v_stx_3888_){
_start:
{
lean_object* v_res_3889_; 
v_res_3889_ = l_Lean_Syntax_isNameLit_x3f(v_stx_3888_);
lean_dec(v_stx_3888_);
return v_res_3889_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_hasArgs(lean_object* v_x_3890_){
_start:
{
if (lean_obj_tag(v_x_3890_) == 1)
{
lean_object* v_args_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; uint8_t v___x_3894_; 
v_args_3891_ = lean_ctor_get(v_x_3890_, 2);
v___x_3892_ = lean_unsigned_to_nat(0u);
v___x_3893_ = lean_array_get_size(v_args_3891_);
v___x_3894_ = lean_nat_dec_lt(v___x_3892_, v___x_3893_);
return v___x_3894_;
}
else
{
uint8_t v___x_3895_; 
v___x_3895_ = 0;
return v___x_3895_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_hasArgs___boxed(lean_object* v_x_3896_){
_start:
{
uint8_t v_res_3897_; lean_object* v_r_3898_; 
v_res_3897_ = l_Lean_Syntax_hasArgs(v_x_3896_);
lean_dec(v_x_3896_);
v_r_3898_ = lean_box(v_res_3897_);
return v_r_3898_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isAtom(lean_object* v_x_3899_){
_start:
{
if (lean_obj_tag(v_x_3899_) == 2)
{
uint8_t v___x_3900_; 
v___x_3900_ = 1;
return v___x_3900_;
}
else
{
uint8_t v___x_3901_; 
v___x_3901_ = 0;
return v___x_3901_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isAtom___boxed(lean_object* v_x_3902_){
_start:
{
uint8_t v_res_3903_; lean_object* v_r_3904_; 
v_res_3903_ = l_Lean_Syntax_isAtom(v_x_3902_);
lean_dec(v_x_3902_);
v_r_3904_ = lean_box(v_res_3903_);
return v_r_3904_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isToken(lean_object* v_token_3905_, lean_object* v_x_3906_){
_start:
{
if (lean_obj_tag(v_x_3906_) == 2)
{
lean_object* v_val_3907_; lean_object* v___x_3908_; lean_object* v___x_3909_; uint8_t v___x_3910_; 
v_val_3907_ = lean_ctor_get(v_x_3906_, 1);
lean_inc_ref(v_val_3907_);
lean_dec_ref_known(v_x_3906_, 2);
v___x_3908_ = lean_string_trim(v_val_3907_);
v___x_3909_ = lean_string_trim(v_token_3905_);
v___x_3910_ = lean_string_dec_eq(v___x_3908_, v___x_3909_);
lean_dec_ref(v___x_3909_);
lean_dec_ref(v___x_3908_);
return v___x_3910_;
}
else
{
uint8_t v___x_3911_; 
lean_dec(v_x_3906_);
lean_dec_ref(v_token_3905_);
v___x_3911_ = 0;
return v___x_3911_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isToken___boxed(lean_object* v_token_3912_, lean_object* v_x_3913_){
_start:
{
uint8_t v_res_3914_; lean_object* v_r_3915_; 
v_res_3914_ = l_Lean_Syntax_isToken(v_token_3912_, v_x_3913_);
v_r_3915_ = lean_box(v_res_3914_);
return v_r_3915_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isNone(lean_object* v_stx_3916_){
_start:
{
switch(lean_obj_tag(v_stx_3916_))
{
case 1:
{
lean_object* v_kind_3917_; lean_object* v_args_3918_; lean_object* v___x_3919_; uint8_t v___x_3920_; 
v_kind_3917_ = lean_ctor_get(v_stx_3916_, 1);
v_args_3918_ = lean_ctor_get(v_stx_3916_, 2);
v___x_3919_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_3920_ = lean_name_eq(v_kind_3917_, v___x_3919_);
if (v___x_3920_ == 0)
{
return v___x_3920_;
}
else
{
lean_object* v___x_3921_; lean_object* v___x_3922_; uint8_t v___x_3923_; 
v___x_3921_ = lean_array_get_size(v_args_3918_);
v___x_3922_ = lean_unsigned_to_nat(0u);
v___x_3923_ = lean_nat_dec_eq(v___x_3921_, v___x_3922_);
return v___x_3923_;
}
}
case 0:
{
uint8_t v___x_3924_; 
v___x_3924_ = 1;
return v___x_3924_;
}
default: 
{
uint8_t v___x_3925_; 
v___x_3925_ = 0;
return v___x_3925_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isNone___boxed(lean_object* v_stx_3926_){
_start:
{
uint8_t v_res_3927_; lean_object* v_r_3928_; 
v_res_3927_ = l_Lean_Syntax_isNone(v_stx_3926_);
lean_dec(v_stx_3926_);
v_r_3928_ = lean_box(v_res_3927_);
return v_r_3928_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f(lean_object* v_stx_3929_){
_start:
{
lean_object* v___x_3930_; 
v___x_3930_ = l_Lean_Syntax_getOptional_x3f(v_stx_3929_);
if (lean_obj_tag(v___x_3930_) == 0)
{
lean_object* v___x_3931_; 
v___x_3931_ = lean_box(0);
return v___x_3931_;
}
else
{
lean_object* v_val_3932_; lean_object* v___x_3934_; uint8_t v_isShared_3935_; uint8_t v_isSharedCheck_3940_; 
v_val_3932_ = lean_ctor_get(v___x_3930_, 0);
v_isSharedCheck_3940_ = !lean_is_exclusive(v___x_3930_);
if (v_isSharedCheck_3940_ == 0)
{
v___x_3934_ = v___x_3930_;
v_isShared_3935_ = v_isSharedCheck_3940_;
goto v_resetjp_3933_;
}
else
{
lean_inc(v_val_3932_);
lean_dec(v___x_3930_);
v___x_3934_ = lean_box(0);
v_isShared_3935_ = v_isSharedCheck_3940_;
goto v_resetjp_3933_;
}
v_resetjp_3933_:
{
lean_object* v___x_3936_; lean_object* v___x_3938_; 
v___x_3936_ = l_Lean_Syntax_getId(v_val_3932_);
lean_dec(v_val_3932_);
if (v_isShared_3935_ == 0)
{
lean_ctor_set(v___x_3934_, 0, v___x_3936_);
v___x_3938_ = v___x_3934_;
goto v_reusejp_3937_;
}
else
{
lean_object* v_reuseFailAlloc_3939_; 
v_reuseFailAlloc_3939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3939_, 0, v___x_3936_);
v___x_3938_ = v_reuseFailAlloc_3939_;
goto v_reusejp_3937_;
}
v_reusejp_3937_:
{
return v___x_3938_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getOptionalIdent_x3f___boxed(lean_object* v_stx_3941_){
_start:
{
lean_object* v_res_3942_; 
v_res_3942_ = l_Lean_Syntax_getOptionalIdent_x3f(v_stx_3941_);
lean_dec(v_stx_3941_);
return v_res_3942_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_findAux(lean_object* v_p_3943_, lean_object* v_x_3944_){
_start:
{
if (lean_obj_tag(v_x_3944_) == 1)
{
lean_object* v_args_3945_; lean_object* v___x_3946_; uint8_t v___x_3947_; 
v_args_3945_ = lean_ctor_get(v_x_3944_, 2);
lean_inc_ref(v_p_3943_);
lean_inc_ref(v_x_3944_);
v___x_3946_ = lean_apply_1(v_p_3943_, v_x_3944_);
v___x_3947_ = lean_unbox(v___x_3946_);
if (v___x_3947_ == 0)
{
lean_object* v___x_3948_; lean_object* v___x_3949_; size_t v_sz_3950_; size_t v___x_3951_; lean_object* v___x_3952_; lean_object* v_fst_3953_; 
lean_inc_ref(v_args_3945_);
lean_dec_ref_known(v_x_3944_, 3);
v___x_3948_ = lean_box(0);
v___x_3949_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v_sz_3950_ = lean_array_size(v_args_3945_);
v___x_3951_ = ((size_t)0ULL);
v___x_3952_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(v_p_3943_, v_args_3945_, v_sz_3950_, v___x_3951_, v___x_3949_);
lean_dec_ref(v_args_3945_);
v_fst_3953_ = lean_ctor_get(v___x_3952_, 0);
lean_inc(v_fst_3953_);
lean_dec_ref(v___x_3952_);
if (lean_obj_tag(v_fst_3953_) == 0)
{
return v___x_3948_;
}
else
{
lean_object* v_val_3954_; 
v_val_3954_ = lean_ctor_get(v_fst_3953_, 0);
lean_inc(v_val_3954_);
lean_dec_ref_known(v_fst_3953_, 1);
return v_val_3954_;
}
}
else
{
lean_object* v___x_3955_; 
lean_dec_ref(v_p_3943_);
v___x_3955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3955_, 0, v_x_3944_);
return v___x_3955_;
}
}
else
{
lean_object* v___x_3956_; uint8_t v___x_3957_; 
lean_inc(v_x_3944_);
v___x_3956_ = lean_apply_1(v_p_3943_, v_x_3944_);
v___x_3957_ = lean_unbox(v___x_3956_);
if (v___x_3957_ == 0)
{
lean_object* v___x_3958_; 
lean_dec(v_x_3944_);
v___x_3958_ = lean_box(0);
return v___x_3958_;
}
else
{
lean_object* v___x_3959_; 
v___x_3959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3959_, 0, v_x_3944_);
return v___x_3959_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(lean_object* v_p_3960_, lean_object* v_as_3961_, size_t v_sz_3962_, size_t v_i_3963_, lean_object* v_b_3964_){
_start:
{
uint8_t v___x_3965_; 
v___x_3965_ = lean_usize_dec_lt(v_i_3963_, v_sz_3962_);
if (v___x_3965_ == 0)
{
lean_dec_ref(v_p_3960_);
lean_inc_ref(v_b_3964_);
return v_b_3964_;
}
else
{
lean_object* v___x_3966_; lean_object* v_a_3967_; lean_object* v___x_3968_; 
v___x_3966_ = lean_box(0);
v_a_3967_ = lean_array_uget_borrowed(v_as_3961_, v_i_3963_);
lean_inc(v_a_3967_);
lean_inc_ref(v_p_3960_);
v___x_3968_ = l_Lean_Syntax_findAux(v_p_3960_, v_a_3967_);
if (lean_obj_tag(v___x_3968_) == 1)
{
lean_object* v___x_3969_; lean_object* v___x_3970_; 
lean_dec_ref(v_p_3960_);
v___x_3969_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3969_, 0, v___x_3968_);
v___x_3970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3970_, 0, v___x_3969_);
lean_ctor_set(v___x_3970_, 1, v___x_3966_);
return v___x_3970_;
}
else
{
lean_object* v___x_3971_; size_t v___x_3972_; size_t v___x_3973_; 
lean_dec(v___x_3968_);
v___x_3971_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_getHead_x3f_spec__0___closed__0));
v___x_3972_ = ((size_t)1ULL);
v___x_3973_ = lean_usize_add(v_i_3963_, v___x_3972_);
v_i_3963_ = v___x_3973_;
v_b_3964_ = v___x_3971_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0___boxed(lean_object* v_p_3975_, lean_object* v_as_3976_, lean_object* v_sz_3977_, lean_object* v_i_3978_, lean_object* v_b_3979_){
_start:
{
size_t v_sz_boxed_3980_; size_t v_i_boxed_3981_; lean_object* v_res_3982_; 
v_sz_boxed_3980_ = lean_unbox_usize(v_sz_3977_);
lean_dec(v_sz_3977_);
v_i_boxed_3981_ = lean_unbox_usize(v_i_3978_);
lean_dec(v_i_3978_);
v_res_3982_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_findAux_spec__0(v_p_3975_, v_as_3976_, v_sz_boxed_3980_, v_i_boxed_3981_, v_b_3979_);
lean_dec_ref(v_b_3979_);
lean_dec_ref(v_as_3976_);
return v_res_3982_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_find_x3f(lean_object* v_stx_3983_, lean_object* v_p_3984_){
_start:
{
lean_object* v___x_3985_; 
v___x_3985_ = l_Lean_Syntax_findAux(v_p_3984_, v_stx_3983_);
return v___x_3985_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat(lean_object* v_s_3986_){
_start:
{
lean_object* v___x_3987_; 
v___x_3987_ = l_Lean_Syntax_isNatLit_x3f(v_s_3986_);
if (lean_obj_tag(v___x_3987_) == 0)
{
lean_object* v___x_3988_; 
v___x_3988_ = lean_unsigned_to_nat(0u);
return v___x_3988_;
}
else
{
lean_object* v_val_3989_; 
v_val_3989_ = lean_ctor_get(v___x_3987_, 0);
lean_inc(v_val_3989_);
lean_dec_ref_known(v___x_3987_, 1);
return v_val_3989_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getNat___boxed(lean_object* v_s_3990_){
_start:
{
lean_object* v_res_3991_; 
v_res_3991_ = l_Lean_TSyntax_getNat(v_s_3990_);
lean_dec(v_s_3990_);
return v_res_3991_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(lean_object* v_stx_3995_){
_start:
{
lean_object* v___x_3996_; lean_object* v___x_3997_; 
v___x_3996_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1));
v___x_3997_ = l_Lean_Syntax_isLit_x3f(v___x_3996_, v_stx_3995_);
if (lean_obj_tag(v___x_3997_) == 1)
{
lean_object* v_val_3998_; lean_object* v___x_3999_; lean_object* v___x_4000_; 
v_val_3998_ = lean_ctor_get(v___x_3997_, 0);
lean_inc(v_val_3998_);
lean_dec_ref_known(v___x_3997_, 1);
v___x_3999_ = lean_unsigned_to_nat(0u);
v___x_4000_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeHexLitAux(v_val_3998_, v___x_3999_, v___x_3999_);
lean_dec(v_val_3998_);
return v___x_4000_;
}
else
{
lean_object* v___x_4001_; 
lean_dec(v___x_3997_);
v___x_4001_ = lean_box(0);
return v___x_4001_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___boxed(lean_object* v_stx_4002_){
_start:
{
lean_object* v_res_4003_; 
v_res_4003_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(v_stx_4002_);
lean_dec(v_stx_4002_);
return v_res_4003_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal(lean_object* v_s_4004_){
_start:
{
lean_object* v___x_4005_; 
v___x_4005_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f(v_s_4004_);
if (lean_obj_tag(v___x_4005_) == 0)
{
lean_object* v___x_4006_; 
v___x_4006_ = lean_unsigned_to_nat(0u);
return v___x_4006_;
}
else
{
lean_object* v_val_4007_; 
v_val_4007_ = lean_ctor_get(v___x_4005_, 0);
lean_inc(v_val_4007_);
lean_dec_ref_known(v___x_4005_, 1);
return v_val_4007_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumVal___boxed(lean_object* v_s_4008_){
_start:
{
lean_object* v_res_4009_; 
v_res_4009_ = l_Lean_TSyntax_getHexNumVal(v_s_4008_);
lean_dec(v_s_4008_);
return v_res_4009_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(lean_object* v_s_4010_, lean_object* v_p_4011_, lean_object* v_n_4012_){
_start:
{
uint8_t v___x_4013_; 
v___x_4013_ = lean_string_utf8_at_end(v_s_4010_, v_p_4011_);
if (v___x_4013_ == 0)
{
lean_object* v___x_4014_; uint32_t v___x_4015_; uint32_t v___x_4016_; uint8_t v___x_4017_; 
v___x_4014_ = lean_string_utf8_next(v_s_4010_, v_p_4011_);
v___x_4015_ = lean_string_utf8_get(v_s_4010_, v_p_4011_);
lean_dec(v_p_4011_);
v___x_4016_ = 95;
v___x_4017_ = lean_uint32_dec_eq(v___x_4015_, v___x_4016_);
if (v___x_4017_ == 0)
{
lean_object* v___x_4018_; lean_object* v___x_4019_; 
v___x_4018_ = lean_unsigned_to_nat(1u);
v___x_4019_ = lean_nat_add(v_n_4012_, v___x_4018_);
lean_dec(v_n_4012_);
v_p_4011_ = v___x_4014_;
v_n_4012_ = v___x_4019_;
goto _start;
}
else
{
v_p_4011_ = v___x_4014_;
goto _start;
}
}
else
{
lean_dec(v_p_4011_);
return v_n_4012_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go___boxed(lean_object* v_s_4022_, lean_object* v_p_4023_, lean_object* v_n_4024_){
_start:
{
lean_object* v_res_4025_; 
v_res_4025_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(v_s_4022_, v_p_4023_, v_n_4024_);
lean_dec_ref(v_s_4022_);
return v_res_4025_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize(lean_object* v_s_4026_){
_start:
{
lean_object* v___x_4027_; lean_object* v___x_4028_; 
v___x_4027_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_TSyntax_isHexNum_x3f___closed__1));
v___x_4028_ = l_Lean_Syntax_isLit_x3f(v___x_4027_, v_s_4026_);
if (lean_obj_tag(v___x_4028_) == 1)
{
lean_object* v_val_4029_; lean_object* v___x_4030_; lean_object* v___x_4031_; 
v_val_4029_ = lean_ctor_get(v___x_4028_, 0);
lean_inc(v_val_4029_);
lean_dec_ref_known(v___x_4028_, 1);
v___x_4030_ = lean_unsigned_to_nat(0u);
v___x_4031_ = l___private_Init_Meta_Defs_0__Lean_TSyntax_getHexNumSize_go(v_val_4029_, v___x_4030_, v___x_4030_);
lean_dec(v_val_4029_);
return v___x_4031_;
}
else
{
lean_object* v___x_4032_; 
lean_dec(v___x_4028_);
v___x_4032_ = lean_unsigned_to_nat(0u);
return v___x_4032_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHexNumSize___boxed(lean_object* v_s_4033_){
_start:
{
lean_object* v_res_4034_; 
v_res_4034_ = l_Lean_TSyntax_getHexNumSize(v_s_4033_);
lean_dec(v_s_4033_);
return v_res_4034_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId(lean_object* v_s_4035_){
_start:
{
lean_object* v___x_4036_; 
v___x_4036_ = l_Lean_Syntax_getId(v_s_4035_);
return v___x_4036_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getId___boxed(lean_object* v_s_4037_){
_start:
{
lean_object* v_res_4038_; 
v_res_4038_ = l_Lean_TSyntax_getId(v_s_4037_);
lean_dec(v_s_4037_);
return v_res_4038_;
}
}
LEAN_EXPORT lean_struct_o_u8_o l_Lean_TSyntax_getScientific___unboxed(lean_object* v_s_4046_){
_start:
{
lean_object* v___x_4047_; 
v___x_4047_ = l_Lean_Syntax_isScientificLit_x3f(v_s_4046_);
if (lean_obj_tag(v___x_4047_) == 0)
{
lean_object* v___x_4048_; lean_object* v___f_4049_; lean_object* v___n_4050_; lean_object* v___f_4051_; lean_object* v___f_4052_; uint8_t v___x_4053_; lean_struct_o_u8_o v___s_4054_; 
v___x_4048_ = ((lean_object*)(l_Lean_TSyntax_getScientific___closed__1));
v___f_4049_ = lean_ctor_get(v___x_4048_, 0);
v___n_4050_ = lean_ctor_get(v___x_4048_, 1);
v___f_4051_ = lean_ctor_get(v___n_4050_, 0);
v___f_4052_ = lean_ctor_get(v___n_4050_, 1);
v___x_4053_ = lean_unbox(v___f_4051_);
lean_inc(v___f_4052_);
lean_inc(v___f_4049_);
v___s_4054_.f0 = v___f_4049_;
v___s_4054_.f1 = v___x_4053_;
v___s_4054_.f2 = v___f_4052_;
return v___s_4054_;
}
else
{
lean_object* v_val_4055_; lean_object* v___f_4056_; lean_object* v___n_4057_; lean_object* v___f_4058_; lean_object* v___f_4059_; uint8_t v___x_4060_; lean_struct_o_u8_o v___s_4061_; 
v_val_4055_ = lean_ctor_get(v___x_4047_, 0);
lean_inc(v_val_4055_);
lean_dec_ref_known(v___x_4047_, 1);
v___f_4056_ = lean_ctor_get(v_val_4055_, 0);
lean_inc(v___f_4056_);
v___n_4057_ = lean_ctor_get(v_val_4055_, 1);
lean_inc(v___n_4057_);
lean_dec(v_val_4055_);
v___f_4058_ = lean_ctor_get(v___n_4057_, 0);
lean_inc(v___f_4058_);
v___f_4059_ = lean_ctor_get(v___n_4057_, 1);
lean_inc(v___f_4059_);
lean_dec(v___n_4057_);
v___x_4060_ = lean_unbox(v___f_4058_);
lean_dec(v___f_4058_);
v___s_4061_.f0 = v___f_4056_;
v___s_4061_.f1 = v___x_4060_;
v___s_4061_.f2 = v___f_4059_;
return v___s_4061_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific(lean_object* v_s_4062_){
_start:
{
lean_struct_o_u8_o v___r_4063_; lean_object* v___f_4064_; uint8_t v___f_4065_; lean_object* v___f_4066_; lean_object* v___x_4067_; lean_object* v___y_4068_; lean_object* v___y_4069_; 
v___r_4063_ = l_Lean_TSyntax_getScientific___unboxed(v_s_4062_);
v___f_4064_ = v___r_4063_.f0;
v___f_4065_ = v___r_4063_.f1;
v___f_4066_ = v___r_4063_.f2;
v___x_4067_ = lean_box(v___f_4065_);
v___y_4068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_4068_, 0, v___x_4067_);
lean_ctor_set(v___y_4068_, 1, v___f_4066_);
v___y_4069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_4069_, 0, v___f_4064_);
lean_ctor_set(v___y_4069_, 1, v___y_4068_);
return v___y_4069_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific___unboxed___boxed(lean_object* v_s_4070_){
_start:
{
lean_struct_o_u8_o v_res_4071_; lean_object* v_r_4072_; 
v_res_4071_ = l_Lean_TSyntax_getScientific___unboxed(v_s_4070_);
lean_dec(v_s_4070_);
v_r_4072_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_4072_, 0, v_res_4071_.f0);
lean_ctor_set(v_r_4072_, 1, lean_box(v_res_4071_.f1));
lean_ctor_set(v_r_4072_, 2, v_res_4071_.f2);
return v_r_4072_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getScientific___boxed(lean_object* v_s_4073_){
_start:
{
lean_object* v_res_4074_; 
v_res_4074_ = l_Lean_TSyntax_getScientific(v_s_4073_);
lean_dec(v_s_4073_);
return v_res_4074_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString(lean_object* v_s_4075_){
_start:
{
lean_object* v___x_4076_; 
v___x_4076_ = l_Lean_Syntax_isStrLit_x3f(v_s_4075_);
if (lean_obj_tag(v___x_4076_) == 0)
{
lean_object* v___x_4077_; 
v___x_4077_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_4077_;
}
else
{
lean_object* v_val_4078_; 
v_val_4078_ = lean_ctor_get(v___x_4076_, 0);
lean_inc(v_val_4078_);
lean_dec_ref_known(v___x_4076_, 1);
return v_val_4078_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getString___boxed(lean_object* v_s_4079_){
_start:
{
lean_object* v_res_4080_; 
v_res_4080_ = l_Lean_TSyntax_getString(v_s_4079_);
lean_dec(v_s_4079_);
return v_res_4080_;
}
}
LEAN_EXPORT uint32_t l_Lean_TSyntax_getChar(lean_object* v_s_4081_){
_start:
{
lean_object* v___x_4082_; 
v___x_4082_ = l_Lean_Syntax_isCharLit_x3f(v_s_4081_);
if (lean_obj_tag(v___x_4082_) == 0)
{
uint32_t v___x_4083_; 
v___x_4083_ = 65;
return v___x_4083_;
}
else
{
lean_object* v_val_4084_; uint32_t v___x_4085_; 
v_val_4084_ = lean_ctor_get(v___x_4082_, 0);
lean_inc(v_val_4084_);
lean_dec_ref_known(v___x_4082_, 1);
v___x_4085_ = lean_unbox_uint32(v_val_4084_);
lean_dec(v_val_4084_);
return v___x_4085_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getChar___boxed(lean_object* v_s_4086_){
_start:
{
uint32_t v_res_4087_; lean_object* v_r_4088_; 
v_res_4087_ = l_Lean_TSyntax_getChar(v_s_4086_);
lean_dec(v_s_4086_);
v_r_4088_ = lean_box_uint32(v_res_4087_);
return v_r_4088_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName(lean_object* v_s_4089_){
_start:
{
lean_object* v___x_4090_; 
v___x_4090_ = l_Lean_Syntax_isNameLit_x3f(v_s_4089_);
if (lean_obj_tag(v___x_4090_) == 0)
{
lean_object* v___x_4091_; 
v___x_4091_ = lean_box(0);
return v___x_4091_;
}
else
{
lean_object* v_val_4092_; 
v_val_4092_ = lean_ctor_get(v___x_4090_, 0);
lean_inc(v_val_4092_);
lean_dec_ref_known(v___x_4090_, 1);
return v_val_4092_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getName___boxed(lean_object* v_s_4093_){
_start:
{
lean_object* v_res_4094_; 
v_res_4094_ = l_Lean_TSyntax_getName(v_s_4093_);
lean_dec(v_s_4093_);
return v_res_4094_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo(lean_object* v_s_4095_){
_start:
{
lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4098_; 
v___x_4096_ = lean_unsigned_to_nat(0u);
v___x_4097_ = l_Lean_Syntax_getArg(v_s_4095_, v___x_4096_);
v___x_4098_ = l_Lean_Syntax_getId(v___x_4097_);
lean_dec(v___x_4097_);
return v___x_4098_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getHygieneInfo___boxed(lean_object* v_s_4099_){
_start:
{
lean_object* v_res_4100_; 
v_res_4100_ = l_Lean_TSyntax_getHygieneInfo(v_s_4099_);
lean_dec(v_s_4099_);
return v_res_4100_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0(lean_object* v_sep_4101_, lean_object* v_a_4102_){
_start:
{
lean_object* v___x_4103_; 
v___x_4103_ = l_Lean_Syntax_SepArray_ofElems(v_sep_4101_, v_a_4102_);
return v___x_4103_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed(lean_object* v_sep_4104_, lean_object* v_a_4105_){
_start:
{
lean_object* v_res_4106_; 
v_res_4106_ = l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0(v_sep_4104_, v_a_4105_);
lean_dec_ref(v_a_4105_);
return v_res_4106_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg(lean_object* v_sep_4107_){
_start:
{
lean_object* v___f_4108_; 
v___f_4108_ = lean_alloc_closure((void*)(l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4108_, 0, v_sep_4107_);
return v___f_4108_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray(lean_object* v_k_4109_, lean_object* v_sep_4110_){
_start:
{
lean_object* v___f_4111_; 
v___f_4111_ = lean_alloc_closure((void*)(l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4111_, 0, v_sep_4110_);
return v___f_4111_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray___boxed(lean_object* v_k_4112_, lean_object* v_sep_4113_){
_start:
{
lean_object* v_res_4114_; 
v_res_4114_ = l_Lean_TSyntax_Compat_instCoeTailArraySyntaxTSepArray(v_k_4112_, v_sep_4113_);
lean_dec(v_k_4112_);
return v_res_4114_;
}
}
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent(lean_object* v_s_4115_, lean_object* v_val_4116_, uint8_t v_canonical_4117_){
_start:
{
lean_object* v___x_4118_; lean_object* v_src_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v_imported_4122_; lean_object* v_ctx_4123_; lean_object* v_scopes_4124_; lean_object* v___x_4126_; uint8_t v_isShared_4127_; uint8_t v_isSharedCheck_4140_; 
v___x_4118_ = lean_unsigned_to_nat(0u);
v_src_4119_ = l_Lean_Syntax_getArg(v_s_4115_, v___x_4118_);
v___x_4120_ = l_Lean_Syntax_getId(v_src_4119_);
v___x_4121_ = l_Lean_extractMacroScopes(v___x_4120_);
v_imported_4122_ = lean_ctor_get(v___x_4121_, 1);
v_ctx_4123_ = lean_ctor_get(v___x_4121_, 2);
v_scopes_4124_ = lean_ctor_get(v___x_4121_, 3);
v_isSharedCheck_4140_ = !lean_is_exclusive(v___x_4121_);
if (v_isSharedCheck_4140_ == 0)
{
lean_object* v_unused_4141_; 
v_unused_4141_ = lean_ctor_get(v___x_4121_, 0);
lean_dec(v_unused_4141_);
v___x_4126_ = v___x_4121_;
v_isShared_4127_ = v_isSharedCheck_4140_;
goto v_resetjp_4125_;
}
else
{
lean_inc(v_scopes_4124_);
lean_inc(v_ctx_4123_);
lean_inc(v_imported_4122_);
lean_dec(v___x_4121_);
v___x_4126_ = lean_box(0);
v_isShared_4127_ = v_isSharedCheck_4140_;
goto v_resetjp_4125_;
}
v_resetjp_4125_:
{
lean_object* v___x_4128_; lean_object* v___x_4130_; 
v___x_4128_ = l_Lean_Name_eraseMacroScopes(v_val_4116_);
if (v_isShared_4127_ == 0)
{
lean_ctor_set(v___x_4126_, 0, v___x_4128_);
v___x_4130_ = v___x_4126_;
goto v_reusejp_4129_;
}
else
{
lean_object* v_reuseFailAlloc_4139_; 
v_reuseFailAlloc_4139_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4139_, 0, v___x_4128_);
lean_ctor_set(v_reuseFailAlloc_4139_, 1, v_imported_4122_);
lean_ctor_set(v_reuseFailAlloc_4139_, 2, v_ctx_4123_);
lean_ctor_set(v_reuseFailAlloc_4139_, 3, v_scopes_4124_);
v___x_4130_ = v_reuseFailAlloc_4139_;
goto v_reusejp_4129_;
}
v_reusejp_4129_:
{
lean_object* v_id_4131_; lean_object* v___x_4132_; uint8_t v___x_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; 
v_id_4131_ = l_Lean_MacroScopesView_review(v___x_4130_);
v___x_4132_ = l_Lean_SourceInfo_fromRef(v_src_4119_, v_canonical_4117_);
lean_dec(v_src_4119_);
v___x_4133_ = 1;
v___x_4134_ = l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithToken___at___00__private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toString_spec__0(v_val_4116_, v___x_4133_);
v___x_4135_ = lean_string_utf8_byte_size(v___x_4134_);
v___x_4136_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4136_, 0, v___x_4134_);
lean_ctor_set(v___x_4136_, 1, v___x_4118_);
lean_ctor_set(v___x_4136_, 2, v___x_4135_);
v___x_4137_ = lean_box(0);
v___x_4138_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_4138_, 0, v___x_4132_);
lean_ctor_set(v___x_4138_, 1, v___x_4136_);
lean_ctor_set(v___x_4138_, 2, v_id_4131_);
lean_ctor_set(v___x_4138_, 3, v___x_4137_);
return v___x_4138_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_HygieneInfo_mkIdent___boxed(lean_object* v_s_4142_, lean_object* v_val_4143_, lean_object* v_canonical_4144_){
_start:
{
uint8_t v_canonical_boxed_4145_; lean_object* v_res_4146_; 
v_canonical_boxed_4145_ = lean_unbox(v_canonical_4144_);
v_res_4146_ = l_Lean_HygieneInfo_mkIdent(v_s_4142_, v_val_4143_, v_canonical_boxed_4145_);
lean_dec(v_s_4142_);
return v_res_4146_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0(lean_object* v_inst_4147_, lean_object* v_inst_4148_, lean_object* v_a_4149_){
_start:
{
lean_object* v___x_4150_; lean_object* v___x_4151_; 
v___x_4150_ = lean_apply_1(v_inst_4147_, v_a_4149_);
v___x_4151_ = lean_apply_1(v_inst_4148_, v___x_4150_);
return v___x_4151_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg(lean_object* v_inst_4152_, lean_object* v_inst_4153_){
_start:
{
lean_object* v___f_4154_; 
v___f_4154_ = lean_alloc_closure((void*)(l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4154_, 0, v_inst_4152_);
lean_closure_set(v___f_4154_, 1, v_inst_4153_);
return v___f_4154_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil(lean_object* v_00_u03b1_4155_, lean_object* v_k_4156_, lean_object* v_k_x27_4157_, lean_object* v_inst_4158_, lean_object* v_inst_4159_){
_start:
{
lean_object* v___f_4160_; 
v___f_4160_ = lean_alloc_closure((void*)(l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4160_, 0, v_inst_4158_);
lean_closure_set(v___f_4160_, 1, v_inst_4159_);
return v___f_4160_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil___boxed(lean_object* v_00_u03b1_4161_, lean_object* v_k_4162_, lean_object* v_k_x27_4163_, lean_object* v_inst_4164_, lean_object* v_inst_4165_){
_start:
{
lean_object* v_res_4166_; 
v_res_4166_ = l_Lean_instQuoteOfCoeHTCTTSyntaxConsSyntaxNodeKindNil(v_00_u03b1_4161_, v_k_4162_, v_k_x27_4163_, v_inst_4164_, v_inst_4165_);
lean_dec(v_k_x27_4163_);
lean_dec(v_k_4162_);
return v_res_4166_;
}
}
static lean_object* _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4174_; lean_object* v___x_4175_; 
v___x_4174_ = ((lean_object*)(l_Lean_instQuoteBoolMkStr1___lam__0___closed__2));
v___x_4175_ = l_Lean_mkCIdent(v___x_4174_);
return v___x_4175_;
}
}
static lean_object* _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__6(void){
_start:
{
lean_object* v___x_4180_; lean_object* v___x_4181_; 
v___x_4180_ = ((lean_object*)(l_Lean_instQuoteBoolMkStr1___lam__0___closed__5));
v___x_4181_ = l_Lean_mkCIdent(v___x_4180_);
return v___x_4181_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0(uint8_t v_x_4182_){
_start:
{
if (v_x_4182_ == 0)
{
lean_object* v___x_4183_; 
v___x_4183_ = lean_obj_once(&l_Lean_instQuoteBoolMkStr1___lam__0___closed__3, &l_Lean_instQuoteBoolMkStr1___lam__0___closed__3_once, _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__3);
return v___x_4183_;
}
else
{
lean_object* v___x_4184_; 
v___x_4184_ = lean_obj_once(&l_Lean_instQuoteBoolMkStr1___lam__0___closed__6, &l_Lean_instQuoteBoolMkStr1___lam__0___closed__6_once, _init_l_Lean_instQuoteBoolMkStr1___lam__0___closed__6);
return v___x_4184_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteBoolMkStr1___lam__0___boxed(lean_object* v_x_4185_){
_start:
{
uint8_t v_x_85__boxed_4186_; lean_object* v_res_4187_; 
v_x_85__boxed_4186_ = lean_unbox(v_x_4185_);
v_res_4187_ = l_Lean_instQuoteBoolMkStr1___lam__0(v_x_85__boxed_4186_);
return v_res_4187_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0(uint32_t v_val_4190_){
_start:
{
lean_object* v___x_4191_; lean_object* v___x_4192_; 
v___x_4191_ = lean_box(2);
v___x_4192_ = l_Lean_Syntax_mkCharLit(v_val_4190_, v___x_4191_);
return v___x_4192_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteCharCharLitKind___lam__0___boxed(lean_object* v_val_4193_){
_start:
{
uint32_t v_val_boxed_4194_; lean_object* v_res_4195_; 
v_val_boxed_4194_ = lean_unbox_uint32(v_val_4193_);
lean_dec(v_val_4193_);
v_res_4195_ = l_Lean_instQuoteCharCharLitKind___lam__0(v_val_boxed_4194_);
return v_res_4195_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteStringStrLitKind___lam__0(lean_object* v_val_4198_){
_start:
{
lean_object* v___x_4199_; lean_object* v___x_4200_; 
v___x_4199_ = lean_box(2);
v___x_4200_ = l_Lean_Syntax_mkStrLit(v_val_4198_, v___x_4199_);
return v___x_4200_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteNatNumLitKind___lam__0(lean_object* v_n_4203_){
_start:
{
lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4206_; 
v___x_4204_ = l_Nat_reprFast(v_n_4203_);
v___x_4205_ = lean_box(2);
v___x_4206_ = l_Lean_Syntax_mkNumLit(v___x_4204_, v___x_4205_);
return v___x_4206_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteRawMkStr1___lam__0(lean_object* v_s_4214_){
_start:
{
lean_object* v___x_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v___x_4222_; 
v___x_4215_ = ((lean_object*)(l_Lean_instQuoteRawMkStr1___lam__0___closed__2));
v___x_4216_ = lean_substring_tostring(v_s_4214_);
v___x_4217_ = lean_box(2);
v___x_4218_ = l_Lean_Syntax_mkStrLit(v___x_4216_, v___x_4217_);
v___x_4219_ = lean_unsigned_to_nat(1u);
v___x_4220_ = lean_mk_empty_array_with_capacity(v___x_4219_);
v___x_4221_ = lean_array_push(v___x_4220_, v___x_4218_);
v___x_4222_ = l_Lean_Syntax_mkCApp(v___x_4215_, v___x_4221_);
return v___x_4222_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(lean_object* v_acc_4225_, lean_object* v_x_4226_){
_start:
{
switch(lean_obj_tag(v_x_4226_))
{
case 0:
{
uint8_t v___x_4227_; 
v___x_4227_ = l_List_isEmpty___redArg(v_acc_4225_);
if (v___x_4227_ == 0)
{
lean_object* v___x_4228_; 
v___x_4228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4228_, 0, v_acc_4225_);
return v___x_4228_;
}
else
{
lean_object* v___x_4229_; 
lean_dec(v_acc_4225_);
v___x_4229_ = lean_box(0);
return v___x_4229_;
}
}
case 1:
{
lean_object* v_pre_4230_; lean_object* v_str_4231_; lean_object* v_val_4233_; lean_object* v___x_4236_; lean_object* v___x_4237_; uint8_t v___x_4238_; 
v_pre_4230_ = lean_ctor_get(v_x_4226_, 0);
lean_inc(v_pre_4230_);
v_str_4231_ = lean_ctor_get(v_x_4226_, 1);
lean_inc_ref(v_str_4231_);
lean_dec_ref_known(v_x_4226_, 2);
v___x_4236_ = lean_unsigned_to_nat(0u);
v___x_4237_ = lean_string_utf8_byte_size(v_str_4231_);
v___x_4238_ = lean_nat_dec_lt(v___x_4236_, v___x_4237_);
if (v___x_4238_ == 0)
{
lean_object* v___x_4239_; lean_object* v___x_4240_; lean_object* v___x_4241_; lean_object* v___x_4242_; 
v___x_4239_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_4240_ = lean_string_append(v___x_4239_, v_str_4231_);
lean_dec_ref(v_str_4231_);
v___x_4241_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_4242_ = lean_string_append(v___x_4240_, v___x_4241_);
v_val_4233_ = v___x_4242_;
goto v___jp_4232_;
}
else
{
lean_object* v___f_4243_; lean_object* v___f_4251_; uint32_t v___y_4258_; uint32_t v___y_4263_; uint8_t v_c_4277_; uint8_t v___x_4286_; uint8_t v___x_4287_; 
v___f_4243_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__0));
v___f_4251_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_Internal_Meta_toStringWithSep_maybeEscape___closed__1));
v_c_4277_ = lean_string_get_byte_fast(v_str_4231_, v___x_4236_);
v___x_4286_ = 97;
v___x_4287_ = lean_uint8_dec_le(v___x_4286_, v_c_4277_);
if (v___x_4287_ == 0)
{
goto v___jp_4281_;
}
else
{
uint8_t v___x_4288_; uint8_t v___x_4289_; 
v___x_4288_ = 122;
v___x_4289_ = lean_uint8_dec_le(v_c_4277_, v___x_4288_);
if (v___x_4289_ == 0)
{
goto v___jp_4281_;
}
else
{
goto v___jp_4274_;
}
}
v___jp_4244_:
{
uint8_t v___x_4245_; 
lean_inc_ref(v_str_4231_);
v___x_4245_ = lean_string_any(v_str_4231_, v___f_4243_);
if (v___x_4245_ == 0)
{
lean_object* v___x_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; 
v___x_4246_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__0));
v___x_4247_ = lean_string_append(v___x_4246_, v_str_4231_);
lean_dec_ref(v_str_4231_);
v___x_4248_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_Name_escape___closed__1));
v___x_4249_ = lean_string_append(v___x_4247_, v___x_4248_);
v_val_4233_ = v___x_4249_;
goto v___jp_4232_;
}
else
{
lean_object* v___x_4250_; 
lean_dec_ref(v_str_4231_);
lean_dec(v_pre_4230_);
lean_dec(v_acc_4225_);
v___x_4250_ = lean_box(0);
return v___x_4250_;
}
}
v___jp_4252_:
{
lean_object* v___x_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; uint8_t v___x_4256_; 
lean_inc_ref(v_str_4231_);
v___x_4253_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4253_, 0, v_str_4231_);
lean_ctor_set(v___x_4253_, 1, v___x_4236_);
lean_ctor_set(v___x_4253_, 2, v___x_4237_);
v___x_4254_ = lean_unsigned_to_nat(1u);
v___x_4255_ = lean_substring_drop(v___x_4253_, v___x_4254_);
v___x_4256_ = lean_substring_all(v___x_4255_, v___f_4251_);
if (v___x_4256_ == 0)
{
goto v___jp_4244_;
}
else
{
v_val_4233_ = v_str_4231_;
goto v___jp_4232_;
}
}
v___jp_4257_:
{
uint32_t v___x_4259_; uint8_t v___x_4260_; 
v___x_4259_ = 95;
v___x_4260_ = lean_uint32_dec_eq(v___y_4258_, v___x_4259_);
if (v___x_4260_ == 0)
{
uint8_t v___x_4261_; 
v___x_4261_ = l_Lean_isLetterLike(v___y_4258_);
if (v___x_4261_ == 0)
{
goto v___jp_4244_;
}
else
{
goto v___jp_4252_;
}
}
else
{
goto v___jp_4252_;
}
}
v___jp_4262_:
{
uint32_t v___x_4264_; uint8_t v___x_4265_; 
v___x_4264_ = 97;
v___x_4265_ = lean_uint32_dec_le(v___x_4264_, v___y_4263_);
if (v___x_4265_ == 0)
{
v___y_4258_ = v___y_4263_;
goto v___jp_4257_;
}
else
{
uint32_t v___x_4266_; uint8_t v___x_4267_; 
v___x_4266_ = 122;
v___x_4267_ = lean_uint32_dec_le(v___y_4263_, v___x_4266_);
if (v___x_4267_ == 0)
{
v___y_4258_ = v___y_4263_;
goto v___jp_4257_;
}
else
{
goto v___jp_4252_;
}
}
}
v___jp_4268_:
{
uint32_t v___x_4269_; uint32_t v___x_4270_; uint8_t v___x_4271_; 
v___x_4269_ = lean_string_utf8_get(v_str_4231_, v___x_4236_);
v___x_4270_ = 65;
v___x_4271_ = lean_uint32_dec_le(v___x_4270_, v___x_4269_);
if (v___x_4271_ == 0)
{
v___y_4263_ = v___x_4269_;
goto v___jp_4262_;
}
else
{
uint32_t v___x_4272_; uint8_t v___x_4273_; 
v___x_4272_ = 90;
v___x_4273_ = lean_uint32_dec_le(v___x_4269_, v___x_4272_);
if (v___x_4273_ == 0)
{
v___y_4263_ = v___x_4269_;
goto v___jp_4262_;
}
else
{
goto v___jp_4252_;
}
}
}
v___jp_4274_:
{
lean_object* v___x_4275_; uint8_t v___x_4276_; 
v___x_4275_ = lean_unsigned_to_nat(1u);
v___x_4276_ = l___private_Init_Meta_Defs_0__Lean_Name_needsNoEscapeAsciiRest(v_str_4231_, v___x_4275_);
if (v___x_4276_ == 0)
{
goto v___jp_4268_;
}
else
{
v_val_4233_ = v_str_4231_;
goto v___jp_4232_;
}
}
v___jp_4278_:
{
uint8_t v___x_4279_; uint8_t v___x_4280_; 
v___x_4279_ = 95;
v___x_4280_ = lean_uint8_dec_eq(v_c_4277_, v___x_4279_);
if (v___x_4280_ == 0)
{
goto v___jp_4268_;
}
else
{
goto v___jp_4274_;
}
}
v___jp_4281_:
{
uint8_t v___x_4282_; uint8_t v___x_4283_; 
v___x_4282_ = 65;
v___x_4283_ = lean_uint8_dec_le(v___x_4282_, v_c_4277_);
if (v___x_4283_ == 0)
{
goto v___jp_4278_;
}
else
{
uint8_t v___x_4284_; uint8_t v___x_4285_; 
v___x_4284_ = 90;
v___x_4285_ = lean_uint8_dec_le(v_c_4277_, v___x_4284_);
if (v___x_4285_ == 0)
{
goto v___jp_4278_;
}
else
{
goto v___jp_4274_;
}
}
}
}
v___jp_4232_:
{
lean_object* v___x_4234_; 
v___x_4234_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4234_, 0, v_val_4233_);
lean_ctor_set(v___x_4234_, 1, v_acc_4225_);
v_acc_4225_ = v___x_4234_;
v_x_4226_ = v_pre_4230_;
goto _start;
}
}
default: 
{
lean_object* v___x_4290_; 
lean_dec_ref_known(v_x_4226_, 2);
lean_dec(v_acc_4225_);
v___x_4290_ = lean_box(0);
return v___x_4290_;
}
}
}
}
static lean_object* _init_l_Lean_quoteNameMk___closed__3(void){
_start:
{
lean_object* v___x_4297_; lean_object* v___x_4298_; 
v___x_4297_ = ((lean_object*)(l_Lean_quoteNameMk___closed__2));
v___x_4298_ = l_Lean_mkCIdent(v___x_4297_);
return v___x_4298_;
}
}
LEAN_EXPORT lean_object* l_Lean_quoteNameMk(lean_object* v_x_4309_){
_start:
{
switch(lean_obj_tag(v_x_4309_))
{
case 0:
{
lean_object* v___x_4310_; 
v___x_4310_ = lean_obj_once(&l_Lean_quoteNameMk___closed__3, &l_Lean_quoteNameMk___closed__3_once, _init_l_Lean_quoteNameMk___closed__3);
return v___x_4310_;
}
case 1:
{
lean_object* v_pre_4311_; lean_object* v_str_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; lean_object* v___x_4316_; lean_object* v___x_4317_; lean_object* v___x_4318_; lean_object* v___x_4319_; lean_object* v___x_4320_; lean_object* v___x_4321_; 
v_pre_4311_ = lean_ctor_get(v_x_4309_, 0);
lean_inc(v_pre_4311_);
v_str_4312_ = lean_ctor_get(v_x_4309_, 1);
lean_inc_ref(v_str_4312_);
lean_dec_ref_known(v_x_4309_, 2);
v___x_4313_ = ((lean_object*)(l_Lean_quoteNameMk___closed__5));
v___x_4314_ = l_Lean_quoteNameMk(v_pre_4311_);
v___x_4315_ = lean_box(2);
v___x_4316_ = l_Lean_Syntax_mkStrLit(v_str_4312_, v___x_4315_);
v___x_4317_ = lean_unsigned_to_nat(2u);
v___x_4318_ = lean_mk_empty_array_with_capacity(v___x_4317_);
v___x_4319_ = lean_array_push(v___x_4318_, v___x_4314_);
v___x_4320_ = lean_array_push(v___x_4319_, v___x_4316_);
v___x_4321_ = l_Lean_Syntax_mkCApp(v___x_4313_, v___x_4320_);
return v___x_4321_;
}
default: 
{
lean_object* v_pre_4322_; lean_object* v_i_4323_; lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; 
v_pre_4322_ = lean_ctor_get(v_x_4309_, 0);
lean_inc(v_pre_4322_);
v_i_4323_ = lean_ctor_get(v_x_4309_, 1);
lean_inc(v_i_4323_);
lean_dec_ref_known(v_x_4309_, 2);
v___x_4324_ = ((lean_object*)(l_Lean_quoteNameMk___closed__7));
v___x_4325_ = l_Lean_quoteNameMk(v_pre_4322_);
v___x_4326_ = l_Nat_reprFast(v_i_4323_);
v___x_4327_ = lean_box(2);
v___x_4328_ = l_Lean_Syntax_mkNumLit(v___x_4326_, v___x_4327_);
v___x_4329_ = lean_unsigned_to_nat(2u);
v___x_4330_ = lean_mk_empty_array_with_capacity(v___x_4329_);
v___x_4331_ = lean_array_push(v___x_4330_, v___x_4325_);
v___x_4332_ = lean_array_push(v___x_4331_, v___x_4328_);
v___x_4333_ = l_Lean_Syntax_mkCApp(v___x_4324_, v___x_4332_);
return v___x_4333_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___private__1(lean_object* v_n_4340_){
_start:
{
lean_object* v___x_4341_; lean_object* v___x_4342_; 
v___x_4341_ = lean_box(0);
lean_inc(v_n_4340_);
v___x_4342_ = l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(v___x_4341_, v_n_4340_);
if (lean_obj_tag(v___x_4342_) == 0)
{
lean_object* v___x_4343_; 
v___x_4343_ = l_Lean_quoteNameMk(v_n_4340_);
return v___x_4343_;
}
else
{
lean_object* v_val_4344_; lean_object* v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; lean_object* v___x_4348_; lean_object* v___x_4349_; lean_object* v___x_4350_; lean_object* v___x_4351_; lean_object* v___x_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; 
lean_dec(v_n_4340_);
v_val_4344_ = lean_ctor_get(v___x_4342_, 0);
lean_inc(v_val_4344_);
lean_dec_ref_known(v___x_4342_, 1);
v___x_4345_ = ((lean_object*)(l_Lean_instQuoteNameMkStr1___private__1___closed__1));
v___x_4346_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__2));
v___x_4347_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_4348_ = lean_string_intercalate(v___x_4347_, v_val_4344_);
v___x_4349_ = lean_string_append(v___x_4346_, v___x_4348_);
lean_dec_ref(v___x_4348_);
v___x_4350_ = lean_box(2);
v___x_4351_ = l_Lean_Syntax_mkNameLit(v___x_4349_, v___x_4350_);
v___x_4352_ = lean_unsigned_to_nat(1u);
v___x_4353_ = lean_mk_empty_array_with_capacity(v___x_4352_);
v___x_4354_ = lean_array_push(v___x_4353_, v___x_4351_);
v___x_4355_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4355_, 0, v___x_4350_);
lean_ctor_set(v___x_4355_, 1, v___x_4345_);
lean_ctor_set(v___x_4355_, 2, v___x_4354_);
return v___x_4355_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteNameMkStr1___lam__0(lean_object* v_n_4356_){
_start:
{
lean_object* v___x_4357_; lean_object* v___x_4358_; 
v___x_4357_ = lean_box(0);
lean_inc(v_n_4356_);
v___x_4358_ = l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(v___x_4357_, v_n_4356_);
if (lean_obj_tag(v___x_4358_) == 0)
{
lean_object* v___x_4359_; 
v___x_4359_ = l_Lean_quoteNameMk(v_n_4356_);
return v___x_4359_;
}
else
{
lean_object* v_val_4360_; lean_object* v___x_4361_; lean_object* v___x_4362_; lean_object* v___x_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4369_; lean_object* v___x_4370_; lean_object* v___x_4371_; 
lean_dec(v_n_4356_);
v_val_4360_ = lean_ctor_get(v___x_4358_, 0);
lean_inc(v_val_4360_);
lean_dec_ref_known(v___x_4358_, 1);
v___x_4361_ = ((lean_object*)(l_Lean_instQuoteNameMkStr1___private__1___closed__1));
v___x_4362_ = ((lean_object*)(l_Lean_Name_reprPrec___usize___closed__2));
v___x_4363_ = ((lean_object*)(l_Lean_versionStringCore___closed__1));
v___x_4364_ = lean_string_intercalate(v___x_4363_, v_val_4360_);
v___x_4365_ = lean_string_append(v___x_4362_, v___x_4364_);
lean_dec_ref(v___x_4364_);
v___x_4366_ = lean_box(2);
v___x_4367_ = l_Lean_Syntax_mkNameLit(v___x_4365_, v___x_4366_);
v___x_4368_ = lean_unsigned_to_nat(1u);
v___x_4369_ = lean_mk_empty_array_with_capacity(v___x_4368_);
v___x_4370_ = lean_array_push(v___x_4369_, v___x_4367_);
v___x_4371_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4371_, 0, v___x_4366_);
lean_ctor_set(v___x_4371_, 1, v___x_4361_);
lean_ctor_set(v___x_4371_, 2, v___x_4370_);
return v___x_4371_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg___lam__0(lean_object* v_inst_4379_, lean_object* v_inst_4380_, lean_object* v_x_4381_){
_start:
{
lean_object* v_fst_4382_; lean_object* v_snd_4383_; lean_object* v___x_4384_; lean_object* v___x_4385_; lean_object* v___x_4386_; lean_object* v___x_4387_; lean_object* v___x_4388_; lean_object* v___x_4389_; lean_object* v___x_4390_; lean_object* v___x_4391_; 
v_fst_4382_ = lean_ctor_get(v_x_4381_, 0);
lean_inc(v_fst_4382_);
v_snd_4383_ = lean_ctor_get(v_x_4381_, 1);
lean_inc(v_snd_4383_);
lean_dec_ref(v_x_4381_);
v___x_4384_ = ((lean_object*)(l_Lean_instQuoteProdMkStr1___redArg___lam__0___closed__2));
v___x_4385_ = lean_apply_1(v_inst_4379_, v_fst_4382_);
v___x_4386_ = lean_apply_1(v_inst_4380_, v_snd_4383_);
v___x_4387_ = lean_unsigned_to_nat(2u);
v___x_4388_ = lean_mk_empty_array_with_capacity(v___x_4387_);
v___x_4389_ = lean_array_push(v___x_4388_, v___x_4385_);
v___x_4390_ = lean_array_push(v___x_4389_, v___x_4386_);
v___x_4391_ = l_Lean_Syntax_mkCApp(v___x_4384_, v___x_4390_);
return v___x_4391_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1___redArg(lean_object* v_inst_4392_, lean_object* v_inst_4393_){
_start:
{
lean_object* v___f_4394_; 
v___f_4394_ = lean_alloc_closure((void*)(l_Lean_instQuoteProdMkStr1___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4394_, 0, v_inst_4392_);
lean_closure_set(v___f_4394_, 1, v_inst_4393_);
return v___f_4394_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteProdMkStr1(lean_object* v_00_u03b1_4395_, lean_object* v_00_u03b2_4396_, lean_object* v_inst_4397_, lean_object* v_inst_4398_){
_start:
{
lean_object* v___f_4399_; 
v___f_4399_ = lean_alloc_closure((void*)(l_Lean_instQuoteProdMkStr1___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4399_, 0, v_inst_4397_);
lean_closure_set(v___f_4399_, 1, v_inst_4398_);
return v___f_4399_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3(void){
_start:
{
lean_object* v___x_4405_; lean_object* v___x_4406_; 
v___x_4405_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__2));
v___x_4406_ = l_Lean_mkCIdent(v___x_4405_);
return v___x_4406_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(lean_object* v_inst_4411_, lean_object* v_x_4412_){
_start:
{
if (lean_obj_tag(v_x_4412_) == 0)
{
lean_object* v___x_4413_; 
lean_dec_ref(v_inst_4411_);
v___x_4413_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3, &l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3_once, _init_l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__3);
return v___x_4413_;
}
else
{
lean_object* v_head_4414_; lean_object* v_tail_4415_; lean_object* v___x_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; lean_object* v___x_4419_; lean_object* v___x_4420_; lean_object* v___x_4421_; lean_object* v___x_4422_; lean_object* v___x_4423_; 
v_head_4414_ = lean_ctor_get(v_x_4412_, 0);
lean_inc(v_head_4414_);
v_tail_4415_ = lean_ctor_get(v_x_4412_, 1);
lean_inc(v_tail_4415_);
lean_dec_ref_known(v_x_4412_, 2);
v___x_4416_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteList___redArg___closed__5));
lean_inc_ref(v_inst_4411_);
v___x_4417_ = lean_apply_1(v_inst_4411_, v_head_4414_);
v___x_4418_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4411_, v_tail_4415_);
v___x_4419_ = lean_unsigned_to_nat(2u);
v___x_4420_ = lean_mk_empty_array_with_capacity(v___x_4419_);
v___x_4421_ = lean_array_push(v___x_4420_, v___x_4417_);
v___x_4422_ = lean_array_push(v___x_4421_, v___x_4418_);
v___x_4423_ = l_Lean_Syntax_mkCApp(v___x_4416_, v___x_4422_);
return v___x_4423_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList(lean_object* v_00_u03b1_4424_, lean_object* v_inst_4425_, lean_object* v_x_4426_){
_start:
{
lean_object* v___x_4427_; 
v___x_4427_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4425_, v_x_4426_);
return v___x_4427_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1___redArg(lean_object* v_inst_4428_, lean_object* v_a_4429_){
_start:
{
lean_object* v___x_4430_; 
v___x_4430_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4428_, v_a_4429_);
return v___x_4430_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___private__1(lean_object* v_00_u03b1_4431_, lean_object* v_inst_4432_, lean_object* v_a_4433_){
_start:
{
lean_object* v___x_4434_; 
v___x_4434_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4432_, v_a_4433_);
return v___x_4434_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1___redArg(lean_object* v_inst_4435_){
_start:
{
lean_object* v___x_4436_; 
v___x_4436_ = lean_alloc_closure((void*)(l_Lean_instQuoteListMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4436_, 0, lean_box(0));
lean_closure_set(v___x_4436_, 1, v_inst_4435_);
return v___x_4436_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteListMkStr1(lean_object* v_00_u03b1_4437_, lean_object* v_inst_4438_){
_start:
{
lean_object* v___x_4439_; 
v___x_4439_ = lean_alloc_closure((void*)(l_Lean_instQuoteListMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4439_, 0, lean_box(0));
lean_closure_set(v___x_4439_, 1, v_inst_4438_);
return v___x_4439_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize(lean_object* v_inst_4442_, lean_object* v_xs_4443_, size_t v_i_4444_, lean_object* v_args_4445_){
_start:
{
lean_object* v_i_4446_; size_t v___x_4447_; uint8_t v___x_4448_; 
v_i_4446_ = lean_usize_to_nat(v_i_4444_);
v___x_4447_ = lean_array_size(v_xs_4443_);
v___x_4448_ = lean_usize_dec_lt(v_i_4444_, v___x_4447_);
if (v___x_4448_ == 0)
{
lean_object* v___x_4449_; lean_object* v___x_4450_; lean_object* v___x_4451_; lean_object* v___x_4452_; lean_object* v___x_4453_; lean_object* v___x_4454_; lean_object* v___x_4455_; 
lean_dec(v_i_4446_);
lean_dec_ref(v_inst_4442_);
v___x_4449_ = lean_array_get_size(v_xs_4443_);
v___x_4450_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___closed__0));
v___x_4451_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___closed__1));
v___x_4452_ = l_Nat_reprFast(v___x_4449_);
v___x_4453_ = lean_string_append(v___x_4451_, v___x_4452_);
lean_dec_ref(v___x_4452_);
v___x_4454_ = l_Lean_Name_mkStr2(v___x_4450_, v___x_4453_);
v___x_4455_ = l_Lean_Syntax_mkCApp(v___x_4454_, v_args_4445_);
return v___x_4455_;
}
else
{
lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4458_; size_t v___x_4459_; size_t v___x_4460_; 
v___x_4456_ = lean_array_fget_borrowed(v_xs_4443_, v_i_4446_);
lean_dec(v_i_4446_);
lean_inc_ref(v_inst_4442_);
lean_inc(v___x_4456_);
v___x_4457_ = lean_apply_1(v_inst_4442_, v___x_4456_);
v___x_4458_ = lean_array_push(v_args_4445_, v___x_4457_);
v___x_4459_ = ((size_t)1ULL);
v___x_4460_ = lean_usize_add(v_i_4444_, v___x_4459_);
v_i_4444_ = v___x_4460_;
v_args_4445_ = v___x_4458_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(lean_object* v_inst_4462_, lean_object* v_xs_4463_, lean_object* v_i_4464_, lean_object* v_args_4465_){
_start:
{
uint8_t v___x_4466_; 
v___x_4466_ = lean_is_scalar(v_i_4464_);
if (v___x_4466_ == 0)
{
lean_object* v___x_4467_; uint8_t v___x_4468_; 
v___x_4467_ = lean_array_get_size(v_xs_4463_);
v___x_4468_ = lean_nat_dec_lt(v_i_4464_, v___x_4467_);
if (v___x_4468_ == 0)
{
lean_object* v___x_4469_; lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___x_4472_; lean_object* v___x_4473_; lean_object* v___x_4474_; 
lean_dec(v_i_4464_);
lean_dec_ref(v_inst_4462_);
v___x_4469_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___closed__0));
v___x_4470_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___closed__1));
v___x_4471_ = l_Nat_reprFast(v___x_4467_);
v___x_4472_ = lean_string_append(v___x_4470_, v___x_4471_);
lean_dec_ref(v___x_4471_);
v___x_4473_ = l_Lean_Name_mkStr2(v___x_4469_, v___x_4472_);
v___x_4474_ = l_Lean_Syntax_mkCApp(v___x_4473_, v_args_4465_);
return v___x_4474_;
}
else
{
lean_object* v___x_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; lean_object* v___x_4479_; 
v___x_4475_ = lean_unsigned_to_nat(1u);
v___x_4476_ = lean_nat_add(v_i_4464_, v___x_4475_);
v___x_4477_ = lean_array_fget_borrowed(v_xs_4463_, v_i_4464_);
lean_dec(v_i_4464_);
lean_inc_ref(v_inst_4462_);
lean_inc(v___x_4477_);
v___x_4478_ = lean_apply_1(v_inst_4462_, v___x_4477_);
v___x_4479_ = lean_array_push(v_args_4465_, v___x_4478_);
v_i_4464_ = v___x_4476_;
v_args_4465_ = v___x_4479_;
goto _start;
}
}
else
{
size_t v___x_4481_; lean_object* v___x_4482_; 
v___x_4481_ = lean_usize_of_nat(v_i_4464_);
lean_dec(v_i_4464_);
v___x_4482_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize(v_inst_4462_, v_xs_4463_, v___x_4481_, v_args_4465_);
return v___x_4482_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize___boxed(lean_object* v_inst_4483_, lean_object* v_xs_4484_, lean_object* v_i_4485_, lean_object* v_args_4486_){
_start:
{
size_t v_i_boxed_4487_; lean_object* v_res_4488_; 
v_i_boxed_4487_ = lean_unbox_usize(v_i_4485_);
lean_dec(v_i_4485_);
v_res_4488_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___usize(v_inst_4483_, v_xs_4484_, v_i_boxed_4487_, v_args_4486_);
lean_dec_ref(v_xs_4484_);
return v_res_4488_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg___boxed(lean_object* v_inst_4489_, lean_object* v_xs_4490_, lean_object* v_i_4491_, lean_object* v_args_4492_){
_start:
{
lean_object* v_res_4493_; 
v_res_4493_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(v_inst_4489_, v_xs_4490_, v_i_4491_, v_args_4492_);
lean_dec_ref(v_xs_4490_);
return v_res_4493_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go(lean_object* v_00_u03b1_4494_, lean_object* v_inst_4495_, lean_object* v_xs_4496_, lean_object* v_i_4497_, lean_object* v_args_4498_){
_start:
{
lean_object* v___x_4499_; 
v___x_4499_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(v_inst_4495_, v_xs_4496_, v_i_4497_, v_args_4498_);
return v___x_4499_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___boxed(lean_object* v_00_u03b1_4500_, lean_object* v_inst_4501_, lean_object* v_xs_4502_, lean_object* v_i_4503_, lean_object* v_args_4504_){
_start:
{
lean_object* v_res_4505_; 
v_res_4505_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go(v_00_u03b1_4500_, v_inst_4501_, v_xs_4502_, v_i_4503_, v_args_4504_);
lean_dec_ref(v_xs_4502_);
return v_res_4505_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(lean_object* v_inst_4510_, lean_object* v_xs_4511_){
_start:
{
lean_object* v___x_4512_; lean_object* v___x_4513_; uint8_t v___x_4514_; 
v___x_4512_ = lean_array_get_size(v_xs_4511_);
v___x_4513_ = lean_unsigned_to_nat(8u);
v___x_4514_ = lean_nat_dec_le(v___x_4512_, v___x_4513_);
if (v___x_4514_ == 0)
{
lean_object* v___x_4515_; lean_object* v___x_4516_; lean_object* v___x_4517_; lean_object* v___x_4518_; lean_object* v___x_4519_; lean_object* v___x_4520_; lean_object* v___x_4521_; 
v___x_4515_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg___closed__1));
v___x_4516_ = lean_array_to_list(v_xs_4511_);
v___x_4517_ = l___private_Init_Meta_Defs_0__Lean_quoteList___redArg(v_inst_4510_, v___x_4516_);
v___x_4518_ = lean_unsigned_to_nat(1u);
v___x_4519_ = lean_mk_empty_array_with_capacity(v___x_4518_);
v___x_4520_ = lean_array_push(v___x_4519_, v___x_4517_);
v___x_4521_ = l_Lean_Syntax_mkCApp(v___x_4515_, v___x_4520_);
return v___x_4521_;
}
else
{
lean_object* v___x_4522_; lean_object* v___x_4523_; lean_object* v___x_4524_; 
v___x_4522_ = lean_unsigned_to_nat(0u);
v___x_4523_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4524_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___redArg(v_inst_4510_, v_xs_4511_, v___x_4522_, v___x_4523_);
lean_dec_ref(v_xs_4511_);
return v___x_4524_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray(lean_object* v_00_u03b1_4525_, lean_object* v_inst_4526_, lean_object* v_xs_4527_){
_start:
{
lean_object* v___x_4528_; 
v___x_4528_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(v_inst_4526_, v_xs_4527_);
return v___x_4528_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1___redArg(lean_object* v_inst_4529_, lean_object* v_xs_4530_){
_start:
{
lean_object* v___x_4531_; 
v___x_4531_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(v_inst_4529_, v_xs_4530_);
return v___x_4531_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___private__1(lean_object* v_00_u03b1_4532_, lean_object* v_inst_4533_, lean_object* v_xs_4534_){
_start:
{
lean_object* v___x_4535_; 
v___x_4535_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___redArg(v_inst_4533_, v_xs_4534_);
return v___x_4535_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1___redArg(lean_object* v_inst_4536_){
_start:
{
lean_object* v___x_4537_; 
v___x_4537_ = lean_alloc_closure((void*)(l_Lean_instQuoteArrayMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4537_, 0, lean_box(0));
lean_closure_set(v___x_4537_, 1, v_inst_4536_);
return v___x_4537_;
}
}
LEAN_EXPORT lean_object* l_Lean_instQuoteArrayMkStr1(lean_object* v_00_u03b1_4538_, lean_object* v_inst_4539_){
_start:
{
lean_object* v___x_4540_; 
v___x_4540_ = lean_alloc_closure((void*)(l_Lean_instQuoteArrayMkStr1___private__1), 3, 2);
lean_closure_set(v___x_4540_, 0, lean_box(0));
lean_closure_set(v___x_4540_, 1, v_inst_4539_);
return v___x_4540_;
}
}
static lean_object* _init_l_Lean_Option_hasQuote___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4546_; lean_object* v___x_4547_; 
v___x_4546_ = ((lean_object*)(l_Lean_Option_hasQuote___redArg___lam__0___closed__2));
v___x_4547_ = l_Lean_mkIdent(v___x_4546_);
return v___x_4547_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg___lam__0(lean_object* v_inst_4552_, lean_object* v_x_4553_){
_start:
{
if (lean_obj_tag(v_x_4553_) == 0)
{
lean_object* v___x_4554_; 
lean_dec_ref(v_inst_4552_);
v___x_4554_ = lean_obj_once(&l_Lean_Option_hasQuote___redArg___lam__0___closed__3, &l_Lean_Option_hasQuote___redArg___lam__0___closed__3_once, _init_l_Lean_Option_hasQuote___redArg___lam__0___closed__3);
return v___x_4554_;
}
else
{
lean_object* v_val_4555_; lean_object* v___x_4556_; lean_object* v___x_4557_; lean_object* v___x_4558_; lean_object* v___x_4559_; lean_object* v___x_4560_; lean_object* v___x_4561_; 
v_val_4555_ = lean_ctor_get(v_x_4553_, 0);
lean_inc(v_val_4555_);
lean_dec_ref_known(v_x_4553_, 1);
v___x_4556_ = ((lean_object*)(l_Lean_Option_hasQuote___redArg___lam__0___closed__5));
v___x_4557_ = lean_apply_1(v_inst_4552_, v_val_4555_);
v___x_4558_ = lean_unsigned_to_nat(1u);
v___x_4559_ = lean_mk_empty_array_with_capacity(v___x_4558_);
v___x_4560_ = lean_array_push(v___x_4559_, v___x_4557_);
v___x_4561_ = l_Lean_Syntax_mkCApp(v___x_4556_, v___x_4560_);
return v___x_4561_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote___redArg(lean_object* v_inst_4562_){
_start:
{
lean_object* v___f_4563_; 
v___f_4563_ = lean_alloc_closure((void*)(l_Lean_Option_hasQuote___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4563_, 0, v_inst_4562_);
return v___f_4563_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_hasQuote(lean_object* v_00_u03b1_4564_, lean_object* v_inst_4565_){
_start:
{
lean_object* v___f_4566_; 
v___f_4566_ = lean_alloc_closure((void*)(l_Lean_Option_hasQuote___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4566_, 0, v_inst_4565_);
return v___f_4566_;
}
}
LEAN_EXPORT uint8_t l_Lean_evalPrec___lam__0(lean_object* v_k_4567_){
_start:
{
lean_object* v___x_4568_; uint8_t v___x_4569_; 
v___x_4568_ = ((lean_object*)(l_Lean_expandMacros___lam__0___closed__4));
v___x_4569_ = lean_name_eq(v_k_4567_, v___x_4568_);
if (v___x_4569_ == 0)
{
uint8_t v___x_4570_; 
v___x_4570_ = 1;
return v___x_4570_;
}
else
{
uint8_t v___x_4571_; 
v___x_4571_ = 0;
return v___x_4571_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrec___lam__0___boxed(lean_object* v_k_4572_){
_start:
{
uint8_t v_res_4573_; lean_object* v_r_4574_; 
v_res_4573_ = l_Lean_evalPrec___lam__0(v_k_4572_);
lean_dec(v_k_4572_);
v_r_4574_ = lean_box(v_res_4573_);
return v_r_4574_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrec(lean_object* v_stx_4577_, lean_object* v_a_4578_, lean_object* v_a_4579_){
_start:
{
lean_object* v_methods_4580_; lean_object* v_quotContext_4581_; lean_object* v_currMacroScope_4582_; lean_object* v_currRecDepth_4583_; lean_object* v_maxRecDepth_4584_; lean_object* v_ref_4585_; lean_object* v___f_4586_; lean_object* v_methods_4588_; lean_object* v_quotContext_4589_; lean_object* v_currMacroScope_4590_; lean_object* v_currRecDepth_4591_; lean_object* v_maxRecDepth_4592_; lean_object* v_ref_4593_; lean_object* v___y_4594_; lean_object* v___x_4622_; uint8_t v___x_4623_; 
v_methods_4580_ = lean_ctor_get(v_a_4578_, 0);
v_quotContext_4581_ = lean_ctor_get(v_a_4578_, 1);
v_currMacroScope_4582_ = lean_ctor_get(v_a_4578_, 2);
v_currRecDepth_4583_ = lean_ctor_get(v_a_4578_, 3);
v_maxRecDepth_4584_ = lean_ctor_get(v_a_4578_, 4);
v_ref_4585_ = lean_ctor_get(v_a_4578_, 5);
v___f_4586_ = ((lean_object*)(l_Lean_evalPrec___closed__0));
v___x_4622_ = lean_unsigned_to_nat(0u);
v___x_4623_ = lean_nat_dec_eq(v_maxRecDepth_4584_, v___x_4622_);
if (v___x_4623_ == 0)
{
uint8_t v___x_4624_; 
v___x_4624_ = lean_nat_dec_eq(v_currRecDepth_4583_, v_maxRecDepth_4584_);
if (v___x_4624_ == 0)
{
v_methods_4588_ = v_methods_4580_;
v_quotContext_4589_ = v_quotContext_4581_;
v_currMacroScope_4590_ = v_currMacroScope_4582_;
v_currRecDepth_4591_ = v_currRecDepth_4583_;
v_maxRecDepth_4592_ = v_maxRecDepth_4584_;
v_ref_4593_ = v_ref_4585_;
v___y_4594_ = v_a_4579_;
goto v___jp_4587_;
}
else
{
lean_object* v___x_4625_; lean_object* v___x_4626_; lean_object* v___x_4627_; 
v___x_4625_ = ((lean_object*)(l_Lean_expandMacros___closed__0));
v___x_4626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4626_, 0, v_stx_4577_);
lean_ctor_set(v___x_4626_, 1, v___x_4625_);
v___x_4627_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4627_, 0, v___x_4626_);
lean_ctor_set(v___x_4627_, 1, v_a_4579_);
return v___x_4627_;
}
}
else
{
v_methods_4588_ = v_methods_4580_;
v_quotContext_4589_ = v_quotContext_4581_;
v_currMacroScope_4590_ = v_currMacroScope_4582_;
v_currRecDepth_4591_ = v_currRecDepth_4583_;
v_maxRecDepth_4592_ = v_maxRecDepth_4584_;
v_ref_4593_ = v_ref_4585_;
v___y_4594_ = v_a_4579_;
goto v___jp_4587_;
}
v___jp_4587_:
{
lean_object* v___x_4595_; lean_object* v___x_4596_; lean_object* v___x_4597_; lean_object* v___x_4598_; 
v___x_4595_ = lean_unsigned_to_nat(1u);
v___x_4596_ = lean_nat_add(v_currRecDepth_4591_, v___x_4595_);
lean_inc(v_ref_4593_);
lean_inc(v_maxRecDepth_4592_);
lean_inc(v_currMacroScope_4590_);
lean_inc(v_quotContext_4589_);
lean_inc(v_methods_4588_);
v___x_4597_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4597_, 0, v_methods_4588_);
lean_ctor_set(v___x_4597_, 1, v_quotContext_4589_);
lean_ctor_set(v___x_4597_, 2, v_currMacroScope_4590_);
lean_ctor_set(v___x_4597_, 3, v___x_4596_);
lean_ctor_set(v___x_4597_, 4, v_maxRecDepth_4592_);
lean_ctor_set(v___x_4597_, 5, v_ref_4593_);
lean_inc_ref(v___x_4597_);
v___x_4598_ = l_Lean_expandMacros(v_stx_4577_, v___f_4586_, v___x_4597_, v___y_4594_);
if (lean_obj_tag(v___x_4598_) == 0)
{
lean_object* v_a_4599_; lean_object* v_a_4600_; lean_object* v___x_4602_; uint8_t v_isShared_4603_; uint8_t v_isSharedCheck_4612_; 
v_a_4599_ = lean_ctor_get(v___x_4598_, 0);
v_a_4600_ = lean_ctor_get(v___x_4598_, 1);
v_isSharedCheck_4612_ = !lean_is_exclusive(v___x_4598_);
if (v_isSharedCheck_4612_ == 0)
{
v___x_4602_ = v___x_4598_;
v_isShared_4603_ = v_isSharedCheck_4612_;
goto v_resetjp_4601_;
}
else
{
lean_inc(v_a_4600_);
lean_inc(v_a_4599_);
lean_dec(v___x_4598_);
v___x_4602_ = lean_box(0);
v_isShared_4603_ = v_isSharedCheck_4612_;
goto v_resetjp_4601_;
}
v_resetjp_4601_:
{
lean_object* v___x_4604_; uint8_t v___x_4605_; 
v___x_4604_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
lean_inc(v_a_4599_);
v___x_4605_ = l_Lean_Syntax_isOfKind(v_a_4599_, v___x_4604_);
if (v___x_4605_ == 0)
{
lean_object* v___x_4606_; lean_object* v___x_4607_; 
lean_del_object(v___x_4602_);
v___x_4606_ = ((lean_object*)(l_Lean_evalPrec___closed__1));
v___x_4607_ = l_Lean_Macro_throwErrorAt___redArg(v_a_4599_, v___x_4606_, v___x_4597_, v_a_4600_);
lean_dec_ref_known(v___x_4597_, 6);
lean_dec(v_a_4599_);
return v___x_4607_;
}
else
{
lean_object* v___x_4608_; lean_object* v___x_4610_; 
lean_dec_ref_known(v___x_4597_, 6);
v___x_4608_ = l_Lean_TSyntax_getNat(v_a_4599_);
lean_dec(v_a_4599_);
if (v_isShared_4603_ == 0)
{
lean_ctor_set(v___x_4602_, 0, v___x_4608_);
v___x_4610_ = v___x_4602_;
goto v_reusejp_4609_;
}
else
{
lean_object* v_reuseFailAlloc_4611_; 
v_reuseFailAlloc_4611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4611_, 0, v___x_4608_);
lean_ctor_set(v_reuseFailAlloc_4611_, 1, v_a_4600_);
v___x_4610_ = v_reuseFailAlloc_4611_;
goto v_reusejp_4609_;
}
v_reusejp_4609_:
{
return v___x_4610_;
}
}
}
}
else
{
lean_object* v_a_4613_; lean_object* v_a_4614_; lean_object* v___x_4616_; uint8_t v_isShared_4617_; uint8_t v_isSharedCheck_4621_; 
lean_dec_ref_known(v___x_4597_, 6);
v_a_4613_ = lean_ctor_get(v___x_4598_, 0);
v_a_4614_ = lean_ctor_get(v___x_4598_, 1);
v_isSharedCheck_4621_ = !lean_is_exclusive(v___x_4598_);
if (v_isSharedCheck_4621_ == 0)
{
v___x_4616_ = v___x_4598_;
v_isShared_4617_ = v_isSharedCheck_4621_;
goto v_resetjp_4615_;
}
else
{
lean_inc(v_a_4614_);
lean_inc(v_a_4613_);
lean_dec(v___x_4598_);
v___x_4616_ = lean_box(0);
v_isShared_4617_ = v_isSharedCheck_4621_;
goto v_resetjp_4615_;
}
v_resetjp_4615_:
{
lean_object* v___x_4619_; 
if (v_isShared_4617_ == 0)
{
v___x_4619_ = v___x_4616_;
goto v_reusejp_4618_;
}
else
{
lean_object* v_reuseFailAlloc_4620_; 
v_reuseFailAlloc_4620_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4620_, 0, v_a_4613_);
lean_ctor_set(v_reuseFailAlloc_4620_, 1, v_a_4614_);
v___x_4619_ = v_reuseFailAlloc_4620_;
goto v_reusejp_4618_;
}
v_reusejp_4618_:
{
return v___x_4619_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrec___boxed(lean_object* v_stx_4628_, lean_object* v_a_4629_, lean_object* v_a_4630_){
_start:
{
lean_object* v_res_4631_; 
v_res_4631_ = l_Lean_evalPrec(v_stx_4628_, v_a_4629_, v_a_4630_);
lean_dec_ref(v_a_4629_);
return v_res_4631_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrio(lean_object* v_stx_4633_, lean_object* v_a_4634_, lean_object* v_a_4635_){
_start:
{
lean_object* v_methods_4636_; lean_object* v_quotContext_4637_; lean_object* v_currMacroScope_4638_; lean_object* v_currRecDepth_4639_; lean_object* v_maxRecDepth_4640_; lean_object* v_ref_4641_; lean_object* v___f_4642_; lean_object* v_methods_4644_; lean_object* v_quotContext_4645_; lean_object* v_currMacroScope_4646_; lean_object* v_currRecDepth_4647_; lean_object* v_maxRecDepth_4648_; lean_object* v_ref_4649_; lean_object* v___y_4650_; lean_object* v___x_4678_; uint8_t v___x_4679_; 
v_methods_4636_ = lean_ctor_get(v_a_4634_, 0);
v_quotContext_4637_ = lean_ctor_get(v_a_4634_, 1);
v_currMacroScope_4638_ = lean_ctor_get(v_a_4634_, 2);
v_currRecDepth_4639_ = lean_ctor_get(v_a_4634_, 3);
v_maxRecDepth_4640_ = lean_ctor_get(v_a_4634_, 4);
v_ref_4641_ = lean_ctor_get(v_a_4634_, 5);
v___f_4642_ = ((lean_object*)(l_Lean_evalPrec___closed__0));
v___x_4678_ = lean_unsigned_to_nat(0u);
v___x_4679_ = lean_nat_dec_eq(v_maxRecDepth_4640_, v___x_4678_);
if (v___x_4679_ == 0)
{
uint8_t v___x_4680_; 
v___x_4680_ = lean_nat_dec_eq(v_currRecDepth_4639_, v_maxRecDepth_4640_);
if (v___x_4680_ == 0)
{
v_methods_4644_ = v_methods_4636_;
v_quotContext_4645_ = v_quotContext_4637_;
v_currMacroScope_4646_ = v_currMacroScope_4638_;
v_currRecDepth_4647_ = v_currRecDepth_4639_;
v_maxRecDepth_4648_ = v_maxRecDepth_4640_;
v_ref_4649_ = v_ref_4641_;
v___y_4650_ = v_a_4635_;
goto v___jp_4643_;
}
else
{
lean_object* v___x_4681_; lean_object* v___x_4682_; lean_object* v___x_4683_; 
v___x_4681_ = ((lean_object*)(l_Lean_expandMacros___closed__0));
v___x_4682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4682_, 0, v_stx_4633_);
lean_ctor_set(v___x_4682_, 1, v___x_4681_);
v___x_4683_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4683_, 0, v___x_4682_);
lean_ctor_set(v___x_4683_, 1, v_a_4635_);
return v___x_4683_;
}
}
else
{
v_methods_4644_ = v_methods_4636_;
v_quotContext_4645_ = v_quotContext_4637_;
v_currMacroScope_4646_ = v_currMacroScope_4638_;
v_currRecDepth_4647_ = v_currRecDepth_4639_;
v_maxRecDepth_4648_ = v_maxRecDepth_4640_;
v_ref_4649_ = v_ref_4641_;
v___y_4650_ = v_a_4635_;
goto v___jp_4643_;
}
v___jp_4643_:
{
lean_object* v___x_4651_; lean_object* v___x_4652_; lean_object* v___x_4653_; lean_object* v___x_4654_; 
v___x_4651_ = lean_unsigned_to_nat(1u);
v___x_4652_ = lean_nat_add(v_currRecDepth_4647_, v___x_4651_);
lean_inc(v_ref_4649_);
lean_inc(v_maxRecDepth_4648_);
lean_inc(v_currMacroScope_4646_);
lean_inc(v_quotContext_4645_);
lean_inc(v_methods_4644_);
v___x_4653_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4653_, 0, v_methods_4644_);
lean_ctor_set(v___x_4653_, 1, v_quotContext_4645_);
lean_ctor_set(v___x_4653_, 2, v_currMacroScope_4646_);
lean_ctor_set(v___x_4653_, 3, v___x_4652_);
lean_ctor_set(v___x_4653_, 4, v_maxRecDepth_4648_);
lean_ctor_set(v___x_4653_, 5, v_ref_4649_);
lean_inc_ref(v___x_4653_);
v___x_4654_ = l_Lean_expandMacros(v_stx_4633_, v___f_4642_, v___x_4653_, v___y_4650_);
if (lean_obj_tag(v___x_4654_) == 0)
{
lean_object* v_a_4655_; lean_object* v_a_4656_; lean_object* v___x_4658_; uint8_t v_isShared_4659_; uint8_t v_isSharedCheck_4668_; 
v_a_4655_ = lean_ctor_get(v___x_4654_, 0);
v_a_4656_ = lean_ctor_get(v___x_4654_, 1);
v_isSharedCheck_4668_ = !lean_is_exclusive(v___x_4654_);
if (v_isSharedCheck_4668_ == 0)
{
v___x_4658_ = v___x_4654_;
v_isShared_4659_ = v_isSharedCheck_4668_;
goto v_resetjp_4657_;
}
else
{
lean_inc(v_a_4656_);
lean_inc(v_a_4655_);
lean_dec(v___x_4654_);
v___x_4658_ = lean_box(0);
v_isShared_4659_ = v_isSharedCheck_4668_;
goto v_resetjp_4657_;
}
v_resetjp_4657_:
{
lean_object* v___x_4660_; uint8_t v___x_4661_; 
v___x_4660_ = ((lean_object*)(l_Lean_Syntax_mkNumLit___closed__1));
lean_inc(v_a_4655_);
v___x_4661_ = l_Lean_Syntax_isOfKind(v_a_4655_, v___x_4660_);
if (v___x_4661_ == 0)
{
lean_object* v___x_4662_; lean_object* v___x_4663_; 
lean_del_object(v___x_4658_);
v___x_4662_ = ((lean_object*)(l_Lean_evalPrio___closed__0));
v___x_4663_ = l_Lean_Macro_throwErrorAt___redArg(v_a_4655_, v___x_4662_, v___x_4653_, v_a_4656_);
lean_dec_ref_known(v___x_4653_, 6);
lean_dec(v_a_4655_);
return v___x_4663_;
}
else
{
lean_object* v___x_4664_; lean_object* v___x_4666_; 
lean_dec_ref_known(v___x_4653_, 6);
v___x_4664_ = l_Lean_TSyntax_getNat(v_a_4655_);
lean_dec(v_a_4655_);
if (v_isShared_4659_ == 0)
{
lean_ctor_set(v___x_4658_, 0, v___x_4664_);
v___x_4666_ = v___x_4658_;
goto v_reusejp_4665_;
}
else
{
lean_object* v_reuseFailAlloc_4667_; 
v_reuseFailAlloc_4667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4667_, 0, v___x_4664_);
lean_ctor_set(v_reuseFailAlloc_4667_, 1, v_a_4656_);
v___x_4666_ = v_reuseFailAlloc_4667_;
goto v_reusejp_4665_;
}
v_reusejp_4665_:
{
return v___x_4666_;
}
}
}
}
else
{
lean_object* v_a_4669_; lean_object* v_a_4670_; lean_object* v___x_4672_; uint8_t v_isShared_4673_; uint8_t v_isSharedCheck_4677_; 
lean_dec_ref_known(v___x_4653_, 6);
v_a_4669_ = lean_ctor_get(v___x_4654_, 0);
v_a_4670_ = lean_ctor_get(v___x_4654_, 1);
v_isSharedCheck_4677_ = !lean_is_exclusive(v___x_4654_);
if (v_isSharedCheck_4677_ == 0)
{
v___x_4672_ = v___x_4654_;
v_isShared_4673_ = v_isSharedCheck_4677_;
goto v_resetjp_4671_;
}
else
{
lean_inc(v_a_4670_);
lean_inc(v_a_4669_);
lean_dec(v___x_4654_);
v___x_4672_ = lean_box(0);
v_isShared_4673_ = v_isSharedCheck_4677_;
goto v_resetjp_4671_;
}
v_resetjp_4671_:
{
lean_object* v___x_4675_; 
if (v_isShared_4673_ == 0)
{
v___x_4675_ = v___x_4672_;
goto v_reusejp_4674_;
}
else
{
lean_object* v_reuseFailAlloc_4676_; 
v_reuseFailAlloc_4676_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4676_, 0, v_a_4669_);
lean_ctor_set(v_reuseFailAlloc_4676_, 1, v_a_4670_);
v___x_4675_ = v_reuseFailAlloc_4676_;
goto v_reusejp_4674_;
}
v_reusejp_4674_:
{
return v___x_4675_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalPrio___boxed(lean_object* v_stx_4684_, lean_object* v_a_4685_, lean_object* v_a_4686_){
_start:
{
lean_object* v_res_4687_; 
v_res_4687_ = l_Lean_evalPrio(v_stx_4684_, v_a_4685_, v_a_4686_);
lean_dec_ref(v_a_4685_);
return v_res_4687_;
}
}
LEAN_EXPORT lean_object* l_Lean_evalOptPrio(lean_object* v_x_4688_, lean_object* v_a_4689_, lean_object* v_a_4690_){
_start:
{
if (lean_obj_tag(v_x_4688_) == 0)
{
lean_object* v___x_4691_; lean_object* v___x_4692_; 
v___x_4691_ = lean_unsigned_to_nat(1000u);
v___x_4692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4692_, 0, v___x_4691_);
lean_ctor_set(v___x_4692_, 1, v_a_4690_);
return v___x_4692_;
}
else
{
lean_object* v_val_4693_; lean_object* v___x_4694_; 
v_val_4693_ = lean_ctor_get(v_x_4688_, 0);
lean_inc(v_val_4693_);
lean_dec_ref_known(v_x_4688_, 1);
v___x_4694_ = l_Lean_evalPrio(v_val_4693_, v_a_4689_, v_a_4690_);
return v___x_4694_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_evalOptPrio___boxed(lean_object* v_x_4695_, lean_object* v_a_4696_, lean_object* v_a_4697_){
_start:
{
lean_object* v_res_4698_; 
v_res_4698_ = l_Lean_evalOptPrio(v_x_4695_, v_a_4696_, v_a_4697_);
lean_dec_ref(v_a_4696_);
return v_res_4698_;
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0(uint8_t v___x_4699_, lean_object* v_x1_4700_, lean_object* v_x2_4701_){
_start:
{
lean_object* v_fst_4702_; uint8_t v___x_4703_; 
v_fst_4702_ = lean_ctor_get(v_x1_4700_, 0);
v___x_4703_ = lean_unbox(v_fst_4702_);
if (v___x_4703_ == 0)
{
lean_object* v_snd_4704_; lean_object* v___x_4706_; uint8_t v_isShared_4707_; uint8_t v_isSharedCheck_4712_; 
lean_dec(v_x2_4701_);
v_snd_4704_ = lean_ctor_get(v_x1_4700_, 1);
v_isSharedCheck_4712_ = !lean_is_exclusive(v_x1_4700_);
if (v_isSharedCheck_4712_ == 0)
{
lean_object* v_unused_4713_; 
v_unused_4713_ = lean_ctor_get(v_x1_4700_, 0);
lean_dec(v_unused_4713_);
v___x_4706_ = v_x1_4700_;
v_isShared_4707_ = v_isSharedCheck_4712_;
goto v_resetjp_4705_;
}
else
{
lean_inc(v_snd_4704_);
lean_dec(v_x1_4700_);
v___x_4706_ = lean_box(0);
v_isShared_4707_ = v_isSharedCheck_4712_;
goto v_resetjp_4705_;
}
v_resetjp_4705_:
{
lean_object* v___x_4708_; lean_object* v___x_4710_; 
v___x_4708_ = lean_box(v___x_4699_);
if (v_isShared_4707_ == 0)
{
lean_ctor_set(v___x_4706_, 0, v___x_4708_);
v___x_4710_ = v___x_4706_;
goto v_reusejp_4709_;
}
else
{
lean_object* v_reuseFailAlloc_4711_; 
v_reuseFailAlloc_4711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4711_, 0, v___x_4708_);
lean_ctor_set(v_reuseFailAlloc_4711_, 1, v_snd_4704_);
v___x_4710_ = v_reuseFailAlloc_4711_;
goto v_reusejp_4709_;
}
v_reusejp_4709_:
{
return v___x_4710_;
}
}
}
else
{
lean_object* v_snd_4714_; lean_object* v___x_4716_; uint8_t v_isShared_4717_; uint8_t v_isSharedCheck_4724_; 
v_snd_4714_ = lean_ctor_get(v_x1_4700_, 1);
v_isSharedCheck_4724_ = !lean_is_exclusive(v_x1_4700_);
if (v_isSharedCheck_4724_ == 0)
{
lean_object* v_unused_4725_; 
v_unused_4725_ = lean_ctor_get(v_x1_4700_, 0);
lean_dec(v_unused_4725_);
v___x_4716_ = v_x1_4700_;
v_isShared_4717_ = v_isSharedCheck_4724_;
goto v_resetjp_4715_;
}
else
{
lean_inc(v_snd_4714_);
lean_dec(v_x1_4700_);
v___x_4716_ = lean_box(0);
v_isShared_4717_ = v_isSharedCheck_4724_;
goto v_resetjp_4715_;
}
v_resetjp_4715_:
{
uint8_t v___x_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; lean_object* v___x_4722_; 
v___x_4718_ = 0;
v___x_4719_ = lean_array_push(v_snd_4714_, v_x2_4701_);
v___x_4720_ = lean_box(v___x_4718_);
if (v_isShared_4717_ == 0)
{
lean_ctor_set(v___x_4716_, 1, v___x_4719_);
lean_ctor_set(v___x_4716_, 0, v___x_4720_);
v___x_4722_ = v___x_4716_;
goto v_reusejp_4721_;
}
else
{
lean_object* v_reuseFailAlloc_4723_; 
v_reuseFailAlloc_4723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4723_, 0, v___x_4720_);
lean_ctor_set(v_reuseFailAlloc_4723_, 1, v___x_4719_);
v___x_4722_ = v_reuseFailAlloc_4723_;
goto v_reusejp_4721_;
}
v_reusejp_4721_:
{
return v___x_4722_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg___lam__0___boxed(lean_object* v___x_4726_, lean_object* v_x1_4727_, lean_object* v_x2_4728_){
_start:
{
uint8_t v___x_87__boxed_4729_; lean_object* v_res_4730_; 
v___x_87__boxed_4729_ = lean_unbox(v___x_4726_);
v_res_4730_ = l_Array_getSepElems___redArg___lam__0(v___x_87__boxed_4729_, v_x1_4727_, v_x2_4728_);
return v_res_4730_;
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems___redArg(lean_object* v_as_4752_){
_start:
{
lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4755_; lean_object* v___x_4756_; uint8_t v___x_4757_; 
v___x_4753_ = lean_unsigned_to_nat(0u);
v___x_4754_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__0));
v___x_4755_ = lean_array_get_size(v_as_4752_);
v___x_4756_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__10));
v___x_4757_ = lean_nat_dec_lt(v___x_4753_, v___x_4755_);
if (v___x_4757_ == 0)
{
lean_dec_ref(v_as_4752_);
return v___x_4754_;
}
else
{
lean_object* v___x_4758_; lean_object* v___f_4759_; lean_object* v___x_4760_; lean_object* v___x_4761_; size_t v___x_4762_; size_t v___x_4763_; lean_object* v___x_4764_; lean_object* v_snd_4765_; 
v___x_4758_ = lean_box(v___x_4757_);
v___f_4759_ = lean_alloc_closure((void*)(l_Array_getSepElems___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4759_, 0, v___x_4758_);
v___x_4760_ = lean_box(v___x_4757_);
v___x_4761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4761_, 0, v___x_4760_);
lean_ctor_set(v___x_4761_, 1, v___x_4754_);
v___x_4762_ = ((size_t)0ULL);
v___x_4763_ = lean_usize_of_nat(v___x_4755_);
v___x_4764_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4756_, v___f_4759_, v_as_4752_, v___x_4762_, v___x_4763_, v___x_4761_);
v_snd_4765_ = lean_ctor_get(v___x_4764_, 1);
lean_inc(v_snd_4765_);
lean_dec(v___x_4764_);
return v_snd_4765_;
}
}
}
LEAN_EXPORT lean_object* l_Array_getSepElems(lean_object* v_00_u03b1_4766_, lean_object* v_as_4767_){
_start:
{
lean_object* v___x_4768_; lean_object* v___x_4769_; lean_object* v___x_4770_; lean_object* v___x_4771_; uint8_t v___x_4772_; 
v___x_4768_ = lean_unsigned_to_nat(0u);
v___x_4769_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__0));
v___x_4770_ = lean_array_get_size(v_as_4767_);
v___x_4771_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__10));
v___x_4772_ = lean_nat_dec_lt(v___x_4768_, v___x_4770_);
if (v___x_4772_ == 0)
{
lean_dec_ref(v_as_4767_);
return v___x_4769_;
}
else
{
lean_object* v___x_4773_; lean_object* v___f_4774_; lean_object* v___x_4775_; lean_object* v___x_4776_; size_t v___x_4777_; size_t v___x_4778_; lean_object* v___x_4779_; lean_object* v_snd_4780_; 
v___x_4773_ = lean_box(v___x_4772_);
v___f_4774_ = lean_alloc_closure((void*)(l_Array_getSepElems___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4774_, 0, v___x_4773_);
v___x_4775_ = lean_box(v___x_4772_);
v___x_4776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4776_, 0, v___x_4775_);
lean_ctor_set(v___x_4776_, 1, v___x_4769_);
v___x_4777_ = ((size_t)0ULL);
v___x_4778_ = lean_usize_of_nat(v___x_4770_);
v___x_4779_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4771_, v___f_4774_, v_as_4767_, v___x_4777_, v___x_4778_, v___x_4776_);
v_snd_4780_ = lean_ctor_get(v___x_4779_, 1);
lean_inc(v_snd_4780_);
lean_dec(v___x_4779_);
return v_snd_4780_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg___lam__0(lean_object* v_i_4781_, lean_object* v_toFunctor_4782_, lean_object* v_toPure_4783_, lean_object* v_toSeq_4784_, lean_object* v_toSeqLeft_4785_, lean_object* v_toSeqRight_4786_, lean_object* v_toBind_4787_, lean_object* v_a_4788_, lean_object* v_p_4789_, lean_object* v_acc_4790_, lean_object* v_stx_4791_, uint8_t v_____do__lift_4792_){
_start:
{
if (v_____do__lift_4792_ == 0)
{
lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4795_; 
lean_dec(v_stx_4791_);
v___x_4793_ = lean_unsigned_to_nat(2u);
v___x_4794_ = lean_nat_add(v_i_4781_, v___x_4793_);
v___x_4795_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg(v_toFunctor_4782_, v_toPure_4783_, v_toSeq_4784_, v_toSeqLeft_4785_, v_toSeqRight_4786_, v_toBind_4787_, v_a_4788_, v_p_4789_, v___x_4794_, v_acc_4790_);
return v___x_4795_;
}
else
{
lean_object* v___x_4796_; lean_object* v___x_4797_; uint8_t v___x_4798_; 
v___x_4796_ = lean_array_get_size(v_acc_4790_);
v___x_4797_ = lean_unsigned_to_nat(0u);
v___x_4798_ = lean_nat_dec_eq(v___x_4796_, v___x_4797_);
if (v___x_4798_ == 0)
{
uint8_t v___x_4799_; 
v___x_4799_ = lean_nat_dec_eq(v_i_4781_, v___x_4797_);
if (v___x_4799_ == 0)
{
lean_object* v___x_4800_; lean_object* v_sepStx_4801_; lean_object* v___x_4802_; lean_object* v___x_4803_; lean_object* v___x_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; 
v___x_4800_ = lean_nat_pred(v_i_4781_);
v_sepStx_4801_ = lean_array_fget_borrowed(v_a_4788_, v___x_4800_);
lean_dec(v___x_4800_);
v___x_4802_ = lean_unsigned_to_nat(2u);
v___x_4803_ = lean_nat_add(v_i_4781_, v___x_4802_);
lean_inc(v_sepStx_4801_);
v___x_4804_ = lean_array_push(v_acc_4790_, v_sepStx_4801_);
v___x_4805_ = lean_array_push(v___x_4804_, v_stx_4791_);
v___x_4806_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg(v_toFunctor_4782_, v_toPure_4783_, v_toSeq_4784_, v_toSeqLeft_4785_, v_toSeqRight_4786_, v_toBind_4787_, v_a_4788_, v_p_4789_, v___x_4803_, v___x_4805_);
return v___x_4806_;
}
else
{
lean_object* v___x_4807_; lean_object* v___x_4808_; lean_object* v___x_4809_; lean_object* v___x_4810_; 
v___x_4807_ = lean_unsigned_to_nat(2u);
v___x_4808_ = lean_nat_add(v_i_4781_, v___x_4807_);
v___x_4809_ = lean_array_push(v_acc_4790_, v_stx_4791_);
v___x_4810_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg(v_toFunctor_4782_, v_toPure_4783_, v_toSeq_4784_, v_toSeqLeft_4785_, v_toSeqRight_4786_, v_toBind_4787_, v_a_4788_, v_p_4789_, v___x_4808_, v___x_4809_);
return v___x_4810_;
}
}
else
{
lean_object* v___x_4811_; lean_object* v___x_4812_; lean_object* v___x_4813_; lean_object* v___x_4814_; 
v___x_4811_ = lean_unsigned_to_nat(2u);
v___x_4812_ = lean_nat_add(v_i_4781_, v___x_4811_);
v___x_4813_ = lean_array_push(v_acc_4790_, v_stx_4791_);
v___x_4814_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg(v_toFunctor_4782_, v_toPure_4783_, v_toSeq_4784_, v_toSeqLeft_4785_, v_toSeqRight_4786_, v_toBind_4787_, v_a_4788_, v_p_4789_, v___x_4812_, v___x_4813_);
return v___x_4814_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg___lam__0___boxed(lean_object* v_i_4815_, lean_object* v_toFunctor_4816_, lean_object* v_toPure_4817_, lean_object* v_toSeq_4818_, lean_object* v_toSeqLeft_4819_, lean_object* v_toSeqRight_4820_, lean_object* v_toBind_4821_, lean_object* v_a_4822_, lean_object* v_p_4823_, lean_object* v_acc_4824_, lean_object* v_stx_4825_, lean_object* v_____do__lift_4826_){
_start:
{
uint8_t v_____do__lift_225__boxed_4827_; lean_object* v_res_4828_; 
v_____do__lift_225__boxed_4827_ = lean_unbox(v_____do__lift_4826_);
v_res_4828_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg___lam__0(v_i_4815_, v_toFunctor_4816_, v_toPure_4817_, v_toSeq_4818_, v_toSeqLeft_4819_, v_toSeqRight_4820_, v_toBind_4821_, v_a_4822_, v_p_4823_, v_acc_4824_, v_stx_4825_, v_____do__lift_225__boxed_4827_);
lean_dec(v_i_4815_);
return v_res_4828_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg(lean_object* v_toFunctor_4829_, lean_object* v_toPure_4830_, lean_object* v_toSeq_4831_, lean_object* v_toSeqLeft_4832_, lean_object* v_toSeqRight_4833_, lean_object* v_toBind_4834_, lean_object* v_a_4835_, lean_object* v_p_4836_, lean_object* v_i_4837_, lean_object* v_acc_4838_){
_start:
{
lean_object* v___x_4839_; uint8_t v___x_4840_; 
v___x_4839_ = lean_array_get_size(v_a_4835_);
v___x_4840_ = lean_nat_dec_lt(v_i_4837_, v___x_4839_);
if (v___x_4840_ == 0)
{
lean_object* v___x_4841_; 
lean_dec(v_i_4837_);
lean_dec(v_p_4836_);
lean_dec_ref(v_a_4835_);
lean_dec(v_toBind_4834_);
lean_dec(v_toSeqRight_4833_);
lean_dec(v_toSeqLeft_4832_);
lean_dec(v_toSeq_4831_);
lean_dec_ref(v_toFunctor_4829_);
v___x_4841_ = lean_apply_2(v_toPure_4830_, lean_box(0), v_acc_4838_);
return v___x_4841_;
}
else
{
lean_object* v_stx_4842_; lean_object* v___f_4843_; lean_object* v___x_4844_; lean_object* v___x_4845_; 
v_stx_4842_ = lean_array_fget(v_a_4835_, v_i_4837_);
lean_inc(v_stx_4842_);
lean_inc(v_p_4836_);
lean_inc(v_toBind_4834_);
v___f_4843_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_4843_, 0, v_i_4837_);
lean_closure_set(v___f_4843_, 1, v_toFunctor_4829_);
lean_closure_set(v___f_4843_, 2, v_toPure_4830_);
lean_closure_set(v___f_4843_, 3, v_toSeq_4831_);
lean_closure_set(v___f_4843_, 4, v_toSeqLeft_4832_);
lean_closure_set(v___f_4843_, 5, v_toSeqRight_4833_);
lean_closure_set(v___f_4843_, 6, v_toBind_4834_);
lean_closure_set(v___f_4843_, 7, v_a_4835_);
lean_closure_set(v___f_4843_, 8, v_p_4836_);
lean_closure_set(v___f_4843_, 9, v_acc_4838_);
lean_closure_set(v___f_4843_, 10, v_stx_4842_);
v___x_4844_ = lean_apply_1(v_p_4836_, v_stx_4842_);
v___x_4845_ = lean_apply_4(v_toBind_4834_, lean_box(0), lean_box(0), v___x_4844_, v___f_4843_);
return v___x_4845_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat(lean_object* v_m_4846_, lean_object* v_toFunctor_4847_, lean_object* v_toPure_4848_, lean_object* v_toSeq_4849_, lean_object* v_toSeqLeft_4850_, lean_object* v_toSeqRight_4851_, lean_object* v_toBind_4852_, lean_object* v_a_4853_, lean_object* v_p_4854_, lean_object* v_i_4855_, lean_object* v_acc_4856_){
_start:
{
lean_object* v___x_4857_; 
v___x_4857_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg(v_toFunctor_4847_, v_toPure_4848_, v_toSeq_4849_, v_toSeqLeft_4850_, v_toSeqRight_4851_, v_toBind_4852_, v_a_4853_, v_p_4854_, v_i_4855_, v_acc_4856_);
return v___x_4857_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux(lean_object* v_m_4858_, lean_object* v_inst_4859_, lean_object* v_a_4860_, lean_object* v_p_4861_, lean_object* v_i_4862_, lean_object* v_acc_4863_){
_start:
{
lean_object* v___f_4864_; lean_object* v___f_4865_; lean_object* v___f_4866_; lean_object* v___f_4867_; lean_object* v___f_4868_; lean_object* v___f_4869_; lean_object* v___f_4870_; lean_object* v___x_4871_; 
v___f_4864_ = lean_ctor_get(v_inst_4859_, 0);
lean_inc_ref(v___f_4864_);
v___f_4865_ = lean_ctor_get(v_inst_4859_, 1);
lean_inc(v___f_4865_);
lean_dec_ref(v_inst_4859_);
v___f_4866_ = lean_ctor_get(v___f_4864_, 0);
lean_inc_ref(v___f_4866_);
v___f_4867_ = lean_ctor_get(v___f_4864_, 1);
lean_inc(v___f_4867_);
v___f_4868_ = lean_ctor_get(v___f_4864_, 2);
lean_inc(v___f_4868_);
v___f_4869_ = lean_ctor_get(v___f_4864_, 3);
lean_inc(v___f_4869_);
v___f_4870_ = lean_ctor_get(v___f_4864_, 4);
lean_inc(v___f_4870_);
lean_dec_ref(v___f_4864_);
v___x_4871_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg(v___f_4866_, v___f_4867_, v___f_4868_, v___f_4869_, v___f_4870_, v___f_4865_, v_a_4860_, v_p_4861_, v_i_4862_, v_acc_4863_);
return v___x_4871_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___redArg(lean_object* v_inst_4872_, lean_object* v_a_4873_, lean_object* v_p_4874_){
_start:
{
lean_object* v___f_4875_; lean_object* v___f_4876_; lean_object* v___f_4877_; lean_object* v___f_4878_; lean_object* v___f_4879_; lean_object* v___f_4880_; lean_object* v___f_4881_; lean_object* v___x_4882_; lean_object* v___x_4883_; lean_object* v___x_4884_; 
v___f_4875_ = lean_ctor_get(v_inst_4872_, 0);
lean_inc_ref(v___f_4875_);
v___f_4876_ = lean_ctor_get(v_inst_4872_, 1);
lean_inc(v___f_4876_);
lean_dec_ref(v_inst_4872_);
v___f_4877_ = lean_ctor_get(v___f_4875_, 0);
lean_inc_ref(v___f_4877_);
v___f_4878_ = lean_ctor_get(v___f_4875_, 1);
lean_inc(v___f_4878_);
v___f_4879_ = lean_ctor_get(v___f_4875_, 2);
lean_inc(v___f_4879_);
v___f_4880_ = lean_ctor_get(v___f_4875_, 3);
lean_inc(v___f_4880_);
v___f_4881_ = lean_ctor_get(v___f_4875_, 4);
lean_inc(v___f_4881_);
lean_dec_ref(v___f_4875_);
v___x_4882_ = lean_unsigned_to_nat(0u);
v___x_4883_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4884_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___flat___redArg(v___f_4877_, v___f_4878_, v___f_4879_, v___f_4880_, v___f_4881_, v___f_4876_, v_a_4873_, v_p_4874_, v___x_4882_, v___x_4883_);
return v___x_4884_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM(lean_object* v_m_4885_, lean_object* v_inst_4886_, lean_object* v_a_4887_, lean_object* v_p_4888_){
_start:
{
lean_object* v___x_4889_; 
v___x_4889_ = l_Array_filterSepElemsM___redArg(v_inst_4886_, v_a_4887_, v_p_4888_);
return v___x_4889_;
}
}
LEAN_EXPORT uint8_t l_Array_filterSepElems___lam__0(lean_object* v_p_4890_, lean_object* v_x_4891_){
_start:
{
lean_object* v___x_4892_; uint8_t v___x_4893_; 
v___x_4892_ = lean_apply_1(v_p_4890_, v_x_4891_);
v___x_4893_ = lean_unbox(v___x_4892_);
return v___x_4893_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElems___lam__0___boxed(lean_object* v_p_4894_, lean_object* v_x_4895_){
_start:
{
uint8_t v_res_4896_; lean_object* v_r_4897_; 
v_res_4896_ = l_Array_filterSepElems___lam__0(v_p_4894_, v_x_4895_);
v_r_4897_ = lean_box(v_res_4896_);
return v_r_4897_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(lean_object* v_a_4898_, lean_object* v_p_4899_, lean_object* v_i_4900_, lean_object* v_acc_4901_){
_start:
{
lean_object* v___x_4902_; uint8_t v___x_4903_; 
v___x_4902_ = lean_array_get_size(v_a_4898_);
v___x_4903_ = lean_nat_dec_lt(v_i_4900_, v___x_4902_);
if (v___x_4903_ == 0)
{
lean_dec(v_i_4900_);
lean_dec_ref(v_p_4899_);
return v_acc_4901_;
}
else
{
lean_object* v_stx_4904_; lean_object* v___x_4905_; uint8_t v___x_4906_; 
v_stx_4904_ = lean_array_fget_borrowed(v_a_4898_, v_i_4900_);
lean_inc_ref(v_p_4899_);
lean_inc(v_stx_4904_);
v___x_4905_ = lean_apply_1(v_p_4899_, v_stx_4904_);
v___x_4906_ = lean_unbox(v___x_4905_);
if (v___x_4906_ == 0)
{
lean_object* v___x_4907_; lean_object* v___x_4908_; 
v___x_4907_ = lean_unsigned_to_nat(2u);
v___x_4908_ = lean_nat_add(v_i_4900_, v___x_4907_);
lean_dec(v_i_4900_);
v_i_4900_ = v___x_4908_;
goto _start;
}
else
{
lean_object* v___x_4910_; lean_object* v___x_4911_; uint8_t v___x_4912_; 
v___x_4910_ = lean_array_get_size(v_acc_4901_);
v___x_4911_ = lean_unsigned_to_nat(0u);
v___x_4912_ = lean_nat_dec_eq(v___x_4910_, v___x_4911_);
if (v___x_4912_ == 0)
{
uint8_t v___x_4913_; 
v___x_4913_ = lean_nat_dec_eq(v_i_4900_, v___x_4911_);
if (v___x_4913_ == 0)
{
lean_object* v___x_4914_; lean_object* v_sepStx_4915_; lean_object* v___x_4916_; lean_object* v___x_4917_; lean_object* v___x_4918_; lean_object* v___x_4919_; 
v___x_4914_ = lean_nat_pred(v_i_4900_);
v_sepStx_4915_ = lean_array_fget_borrowed(v_a_4898_, v___x_4914_);
lean_dec(v___x_4914_);
v___x_4916_ = lean_unsigned_to_nat(2u);
v___x_4917_ = lean_nat_add(v_i_4900_, v___x_4916_);
lean_dec(v_i_4900_);
lean_inc(v_sepStx_4915_);
v___x_4918_ = lean_array_push(v_acc_4901_, v_sepStx_4915_);
lean_inc(v_stx_4904_);
v___x_4919_ = lean_array_push(v___x_4918_, v_stx_4904_);
v_i_4900_ = v___x_4917_;
v_acc_4901_ = v___x_4919_;
goto _start;
}
else
{
lean_object* v___x_4921_; lean_object* v___x_4922_; lean_object* v___x_4923_; 
v___x_4921_ = lean_unsigned_to_nat(2u);
v___x_4922_ = lean_nat_add(v_i_4900_, v___x_4921_);
lean_dec(v_i_4900_);
lean_inc(v_stx_4904_);
v___x_4923_ = lean_array_push(v_acc_4901_, v_stx_4904_);
v_i_4900_ = v___x_4922_;
v_acc_4901_ = v___x_4923_;
goto _start;
}
}
else
{
lean_object* v___x_4925_; lean_object* v___x_4926_; lean_object* v___x_4927_; 
v___x_4925_ = lean_unsigned_to_nat(2u);
v___x_4926_ = lean_nat_add(v_i_4900_, v___x_4925_);
lean_dec(v_i_4900_);
lean_inc(v_stx_4904_);
v___x_4927_ = lean_array_push(v_acc_4901_, v_stx_4904_);
v_i_4900_ = v___x_4926_;
v_acc_4901_ = v___x_4927_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0___boxed(lean_object* v_a_4929_, lean_object* v_p_4930_, lean_object* v_i_4931_, lean_object* v_acc_4932_){
_start:
{
lean_object* v_res_4933_; 
v_res_4933_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(v_a_4929_, v_p_4930_, v_i_4931_, v_acc_4932_);
lean_dec_ref(v_a_4929_);
return v_res_4933_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(lean_object* v_a_4934_, lean_object* v_p_4935_){
_start:
{
lean_object* v___x_4936_; lean_object* v___x_4937_; lean_object* v___x_4938_; 
v___x_4936_ = lean_unsigned_to_nat(0u);
v___x_4937_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_4938_ = l___private_Init_Meta_Defs_0__Array_filterSepElemsMAux___at___00Array_filterSepElemsM___at___00Array_filterSepElems_spec__0_spec__0(v_a_4934_, v_p_4935_, v___x_4936_, v___x_4937_);
return v___x_4938_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0___boxed(lean_object* v_a_4939_, lean_object* v_p_4940_){
_start:
{
lean_object* v_res_4941_; 
v_res_4941_ = l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(v_a_4939_, v_p_4940_);
lean_dec_ref(v_a_4939_);
return v_res_4941_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElems(lean_object* v_a_4942_, lean_object* v_p_4943_){
_start:
{
lean_object* v___f_4944_; lean_object* v___x_4945_; 
v___f_4944_ = lean_alloc_closure((void*)(l_Array_filterSepElems___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4944_, 0, v_p_4943_);
v___x_4945_ = l_Array_filterSepElemsM___at___00Array_filterSepElems_spec__0(v_a_4942_, v___f_4944_);
return v___x_4945_;
}
}
LEAN_EXPORT lean_object* l_Array_filterSepElems___boxed(lean_object* v_a_4946_, lean_object* v_p_4947_){
_start:
{
lean_object* v_res_4948_; 
v_res_4948_ = l_Array_filterSepElems(v_a_4946_, v_p_4947_);
lean_dec_ref(v_a_4946_);
return v_res_4948_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___lam__0___boxed(lean_object* v_i_4949_, lean_object* v_acc_4950_, lean_object* v_toFunctor_4951_, lean_object* v_toPure_4952_, lean_object* v_toSeq_4953_, lean_object* v_toSeqLeft_4954_, lean_object* v_toSeqRight_4955_, lean_object* v_toBind_4956_, lean_object* v_a_4957_, lean_object* v_f_4958_, lean_object* v_stx_4959_){
_start:
{
lean_object* v_res_4960_; 
v_res_4960_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___lam__0(v_i_4949_, v_acc_4950_, v_toFunctor_4951_, v_toPure_4952_, v_toSeq_4953_, v_toSeqLeft_4954_, v_toSeqRight_4955_, v_toBind_4956_, v_a_4957_, v_f_4958_, v_stx_4959_);
lean_dec(v_i_4949_);
return v_res_4960_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___usize(lean_object* v_toFunctor_4961_, lean_object* v_toPure_4962_, lean_object* v_toSeq_4963_, lean_object* v_toSeqLeft_4964_, lean_object* v_toSeqRight_4965_, lean_object* v_toBind_4966_, lean_object* v_a_4967_, lean_object* v_f_4968_, size_t v_i_4969_, lean_object* v_acc_4970_){
_start:
{
lean_object* v_i_4971_; size_t v___x_4972_; uint8_t v___x_4973_; 
v_i_4971_ = lean_usize_to_nat(v_i_4969_);
v___x_4972_ = lean_array_size(v_a_4967_);
v___x_4973_ = lean_usize_dec_lt(v_i_4969_, v___x_4972_);
if (v___x_4973_ == 0)
{
lean_object* v___x_4974_; 
lean_dec(v_i_4971_);
lean_dec(v_f_4968_);
lean_dec_ref(v_a_4967_);
lean_dec(v_toBind_4966_);
lean_dec(v_toSeqRight_4965_);
lean_dec(v_toSeqLeft_4964_);
lean_dec(v_toSeq_4963_);
lean_dec_ref(v_toFunctor_4961_);
v___x_4974_ = lean_apply_2(v_toPure_4962_, lean_box(0), v_acc_4970_);
return v___x_4974_;
}
else
{
lean_object* v_stx_4975_; lean_object* v___x_4976_; lean_object* v___x_4977_; lean_object* v___x_4978_; uint8_t v___x_4979_; 
v_stx_4975_ = lean_array_fget_borrowed(v_a_4967_, v_i_4971_);
v___x_4976_ = lean_unsigned_to_nat(2u);
v___x_4977_ = lean_nat_mod(v_i_4971_, v___x_4976_);
v___x_4978_ = lean_unsigned_to_nat(0u);
v___x_4979_ = lean_nat_dec_eq(v___x_4977_, v___x_4978_);
lean_dec(v___x_4977_);
if (v___x_4979_ == 0)
{
lean_object* v___x_4980_; size_t v___x_4981_; size_t v___x_4982_; 
lean_dec(v_i_4971_);
lean_inc(v_stx_4975_);
v___x_4980_ = lean_array_push(v_acc_4970_, v_stx_4975_);
v___x_4981_ = ((size_t)1ULL);
v___x_4982_ = lean_usize_add(v_i_4969_, v___x_4981_);
v_i_4969_ = v___x_4982_;
v_acc_4970_ = v___x_4980_;
goto _start;
}
else
{
lean_object* v___f_4984_; lean_object* v___x_4985_; lean_object* v___x_4986_; 
lean_inc(v_stx_4975_);
lean_inc(v_f_4968_);
lean_inc(v_toBind_4966_);
v___f_4984_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_4984_, 0, v_i_4971_);
lean_closure_set(v___f_4984_, 1, v_acc_4970_);
lean_closure_set(v___f_4984_, 2, v_toFunctor_4961_);
lean_closure_set(v___f_4984_, 3, v_toPure_4962_);
lean_closure_set(v___f_4984_, 4, v_toSeq_4963_);
lean_closure_set(v___f_4984_, 5, v_toSeqLeft_4964_);
lean_closure_set(v___f_4984_, 6, v_toSeqRight_4965_);
lean_closure_set(v___f_4984_, 7, v_toBind_4966_);
lean_closure_set(v___f_4984_, 8, v_a_4967_);
lean_closure_set(v___f_4984_, 9, v_f_4968_);
v___x_4985_ = lean_apply_1(v_f_4968_, v_stx_4975_);
v___x_4986_ = lean_apply_4(v_toBind_4966_, lean_box(0), lean_box(0), v___x_4985_, v___f_4984_);
return v___x_4986_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg(lean_object* v_toFunctor_4987_, lean_object* v_toPure_4988_, lean_object* v_toSeq_4989_, lean_object* v_toSeqLeft_4990_, lean_object* v_toSeqRight_4991_, lean_object* v_toBind_4992_, lean_object* v_a_4993_, lean_object* v_f_4994_, lean_object* v_i_4995_, lean_object* v_acc_4996_){
_start:
{
uint8_t v___x_4997_; 
v___x_4997_ = lean_is_scalar(v_i_4995_);
if (v___x_4997_ == 0)
{
lean_object* v___x_4998_; uint8_t v___x_4999_; 
v___x_4998_ = lean_array_get_size(v_a_4993_);
v___x_4999_ = lean_nat_dec_lt(v_i_4995_, v___x_4998_);
if (v___x_4999_ == 0)
{
lean_object* v___x_5000_; 
lean_dec(v_i_4995_);
lean_dec(v_f_4994_);
lean_dec_ref(v_a_4993_);
lean_dec(v_toBind_4992_);
lean_dec(v_toSeqRight_4991_);
lean_dec(v_toSeqLeft_4990_);
lean_dec(v_toSeq_4989_);
lean_dec_ref(v_toFunctor_4987_);
v___x_5000_ = lean_apply_2(v_toPure_4988_, lean_box(0), v_acc_4996_);
return v___x_5000_;
}
else
{
lean_object* v_stx_5001_; lean_object* v___x_5002_; lean_object* v___x_5003_; lean_object* v___x_5004_; uint8_t v___x_5005_; 
v_stx_5001_ = lean_array_fget_borrowed(v_a_4993_, v_i_4995_);
v___x_5002_ = lean_unsigned_to_nat(2u);
v___x_5003_ = lean_nat_mod(v_i_4995_, v___x_5002_);
v___x_5004_ = lean_unsigned_to_nat(0u);
v___x_5005_ = lean_nat_dec_eq(v___x_5003_, v___x_5004_);
lean_dec(v___x_5003_);
if (v___x_5005_ == 0)
{
lean_object* v___x_5006_; lean_object* v___x_5007_; lean_object* v___x_5008_; 
v___x_5006_ = lean_unsigned_to_nat(1u);
v___x_5007_ = lean_nat_add(v_i_4995_, v___x_5006_);
lean_dec(v_i_4995_);
lean_inc(v_stx_5001_);
v___x_5008_ = lean_array_push(v_acc_4996_, v_stx_5001_);
v_i_4995_ = v___x_5007_;
v_acc_4996_ = v___x_5008_;
goto _start;
}
else
{
lean_object* v___f_5010_; lean_object* v___x_5011_; lean_object* v___x_5012_; 
lean_inc(v_stx_5001_);
lean_inc(v_f_4994_);
lean_inc(v_toBind_4992_);
v___f_5010_ = lean_alloc_closure((void*)(l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_5010_, 0, v_i_4995_);
lean_closure_set(v___f_5010_, 1, v_acc_4996_);
lean_closure_set(v___f_5010_, 2, v_toFunctor_4987_);
lean_closure_set(v___f_5010_, 3, v_toPure_4988_);
lean_closure_set(v___f_5010_, 4, v_toSeq_4989_);
lean_closure_set(v___f_5010_, 5, v_toSeqLeft_4990_);
lean_closure_set(v___f_5010_, 6, v_toSeqRight_4991_);
lean_closure_set(v___f_5010_, 7, v_toBind_4992_);
lean_closure_set(v___f_5010_, 8, v_a_4993_);
lean_closure_set(v___f_5010_, 9, v_f_4994_);
v___x_5011_ = lean_apply_1(v_f_4994_, v_stx_5001_);
v___x_5012_ = lean_apply_4(v_toBind_4992_, lean_box(0), lean_box(0), v___x_5011_, v___f_5010_);
return v___x_5012_;
}
}
}
else
{
size_t v___x_5013_; lean_object* v___x_5014_; 
v___x_5013_ = lean_usize_of_nat(v_i_4995_);
lean_dec(v_i_4995_);
v___x_5014_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___usize(v_toFunctor_4987_, v_toPure_4988_, v_toSeq_4989_, v_toSeqLeft_4990_, v_toSeqRight_4991_, v_toBind_4992_, v_a_4993_, v_f_4994_, v___x_5013_, v_acc_4996_);
return v___x_5014_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___lam__0(lean_object* v_i_5015_, lean_object* v_acc_5016_, lean_object* v_toFunctor_5017_, lean_object* v_toPure_5018_, lean_object* v_toSeq_5019_, lean_object* v_toSeqLeft_5020_, lean_object* v_toSeqRight_5021_, lean_object* v_toBind_5022_, lean_object* v_a_5023_, lean_object* v_f_5024_, lean_object* v_stx_5025_){
_start:
{
lean_object* v___x_5026_; lean_object* v___x_5027_; lean_object* v___x_5028_; lean_object* v___x_5029_; 
v___x_5026_ = lean_unsigned_to_nat(1u);
v___x_5027_ = lean_nat_add(v_i_5015_, v___x_5026_);
v___x_5028_ = lean_array_push(v_acc_5016_, v_stx_5025_);
v___x_5029_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg(v_toFunctor_5017_, v_toPure_5018_, v_toSeq_5019_, v_toSeqLeft_5020_, v_toSeqRight_5021_, v_toBind_5022_, v_a_5023_, v_f_5024_, v___x_5027_, v___x_5028_);
return v___x_5029_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___usize___boxed(lean_object* v_toFunctor_5030_, lean_object* v_toPure_5031_, lean_object* v_toSeq_5032_, lean_object* v_toSeqLeft_5033_, lean_object* v_toSeqRight_5034_, lean_object* v_toBind_5035_, lean_object* v_a_5036_, lean_object* v_f_5037_, lean_object* v_i_5038_, lean_object* v_acc_5039_){
_start:
{
size_t v_i_boxed_5040_; lean_object* v_res_5041_; 
v_i_boxed_5040_ = lean_unbox_usize(v_i_5038_);
lean_dec(v_i_5038_);
v_res_5041_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg___usize(v_toFunctor_5030_, v_toPure_5031_, v_toSeq_5032_, v_toSeqLeft_5033_, v_toSeqRight_5034_, v_toBind_5035_, v_a_5036_, v_f_5037_, v_i_boxed_5040_, v_acc_5039_);
return v_res_5041_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat(lean_object* v_m_5042_, lean_object* v_toFunctor_5043_, lean_object* v_toPure_5044_, lean_object* v_toSeq_5045_, lean_object* v_toSeqLeft_5046_, lean_object* v_toSeqRight_5047_, lean_object* v_toBind_5048_, lean_object* v_a_5049_, lean_object* v_f_5050_, lean_object* v_i_5051_, lean_object* v_acc_5052_){
_start:
{
lean_object* v___x_5053_; 
v___x_5053_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg(v_toFunctor_5043_, v_toPure_5044_, v_toSeq_5045_, v_toSeqLeft_5046_, v_toSeqRight_5047_, v_toBind_5048_, v_a_5049_, v_f_5050_, v_i_5051_, v_acc_5052_);
return v___x_5053_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux(lean_object* v_m_5054_, lean_object* v_inst_5055_, lean_object* v_a_5056_, lean_object* v_f_5057_, lean_object* v_i_5058_, lean_object* v_acc_5059_){
_start:
{
lean_object* v___f_5060_; lean_object* v___f_5061_; lean_object* v___f_5062_; lean_object* v___f_5063_; lean_object* v___f_5064_; lean_object* v___f_5065_; lean_object* v___f_5066_; lean_object* v___x_5067_; 
v___f_5060_ = lean_ctor_get(v_inst_5055_, 0);
lean_inc_ref(v___f_5060_);
v___f_5061_ = lean_ctor_get(v_inst_5055_, 1);
lean_inc(v___f_5061_);
lean_dec_ref(v_inst_5055_);
v___f_5062_ = lean_ctor_get(v___f_5060_, 0);
lean_inc_ref(v___f_5062_);
v___f_5063_ = lean_ctor_get(v___f_5060_, 1);
lean_inc(v___f_5063_);
v___f_5064_ = lean_ctor_get(v___f_5060_, 2);
lean_inc(v___f_5064_);
v___f_5065_ = lean_ctor_get(v___f_5060_, 3);
lean_inc(v___f_5065_);
v___f_5066_ = lean_ctor_get(v___f_5060_, 4);
lean_inc(v___f_5066_);
lean_dec_ref(v___f_5060_);
v___x_5067_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg(v___f_5062_, v___f_5063_, v___f_5064_, v___f_5065_, v___f_5066_, v___f_5061_, v_a_5056_, v_f_5057_, v_i_5058_, v_acc_5059_);
return v___x_5067_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___redArg(lean_object* v_inst_5068_, lean_object* v_a_5069_, lean_object* v_f_5070_){
_start:
{
lean_object* v___f_5071_; lean_object* v___f_5072_; lean_object* v___f_5073_; lean_object* v___f_5074_; lean_object* v___f_5075_; lean_object* v___f_5076_; lean_object* v___f_5077_; lean_object* v___x_5078_; lean_object* v___x_5079_; lean_object* v___x_5080_; 
v___f_5071_ = lean_ctor_get(v_inst_5068_, 0);
lean_inc_ref(v___f_5071_);
v___f_5072_ = lean_ctor_get(v_inst_5068_, 1);
lean_inc(v___f_5072_);
lean_dec_ref(v_inst_5068_);
v___f_5073_ = lean_ctor_get(v___f_5071_, 0);
lean_inc_ref(v___f_5073_);
v___f_5074_ = lean_ctor_get(v___f_5071_, 1);
lean_inc(v___f_5074_);
v___f_5075_ = lean_ctor_get(v___f_5071_, 2);
lean_inc(v___f_5075_);
v___f_5076_ = lean_ctor_get(v___f_5071_, 3);
lean_inc(v___f_5076_);
v___f_5077_ = lean_ctor_get(v___f_5071_, 4);
lean_inc(v___f_5077_);
lean_dec_ref(v___f_5071_);
v___x_5078_ = lean_unsigned_to_nat(0u);
v___x_5079_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_5080_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___flat___redArg(v___f_5073_, v___f_5074_, v___f_5075_, v___f_5076_, v___f_5077_, v___f_5072_, v_a_5069_, v_f_5070_, v___x_5078_, v___x_5079_);
return v___x_5080_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM(lean_object* v_m_5081_, lean_object* v_inst_5082_, lean_object* v_a_5083_, lean_object* v_f_5084_){
_start:
{
lean_object* v___x_5085_; 
v___x_5085_ = l_Array_mapSepElemsM___redArg(v_inst_5082_, v_a_5083_, v_f_5084_);
return v___x_5085_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElems___lam__0(lean_object* v_f_5086_, lean_object* v_x_5087_){
_start:
{
lean_object* v___x_5088_; 
v___x_5088_ = lean_apply_1(v_f_5086_, v_x_5087_);
return v___x_5088_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___usize(lean_object* v_a_5089_, lean_object* v_f_5090_, size_t v_i_5091_, lean_object* v_acc_5092_){
_start:
{
lean_object* v_i_5093_; size_t v___x_5094_; uint8_t v___x_5095_; 
v_i_5093_ = lean_usize_to_nat(v_i_5091_);
v___x_5094_ = lean_array_size(v_a_5089_);
v___x_5095_ = lean_usize_dec_lt(v_i_5091_, v___x_5094_);
if (v___x_5095_ == 0)
{
lean_dec(v_i_5093_);
lean_dec_ref(v_f_5090_);
return v_acc_5092_;
}
else
{
lean_object* v_stx_5096_; lean_object* v___x_5097_; lean_object* v___x_5098_; lean_object* v___x_5099_; uint8_t v___x_5100_; 
v_stx_5096_ = lean_array_fget_borrowed(v_a_5089_, v_i_5093_);
v___x_5097_ = lean_unsigned_to_nat(2u);
v___x_5098_ = lean_nat_mod(v_i_5093_, v___x_5097_);
lean_dec(v_i_5093_);
v___x_5099_ = lean_unsigned_to_nat(0u);
v___x_5100_ = lean_nat_dec_eq(v___x_5098_, v___x_5099_);
lean_dec(v___x_5098_);
if (v___x_5100_ == 0)
{
lean_object* v___x_5101_; size_t v___x_5102_; size_t v___x_5103_; 
lean_inc(v_stx_5096_);
v___x_5101_ = lean_array_push(v_acc_5092_, v_stx_5096_);
v___x_5102_ = ((size_t)1ULL);
v___x_5103_ = lean_usize_add(v_i_5091_, v___x_5102_);
v_i_5091_ = v___x_5103_;
v_acc_5092_ = v___x_5101_;
goto _start;
}
else
{
lean_object* v___x_5105_; lean_object* v___x_5106_; size_t v___x_5107_; size_t v___x_5108_; 
lean_inc_ref(v_f_5090_);
lean_inc(v_stx_5096_);
v___x_5105_ = lean_apply_1(v_f_5090_, v_stx_5096_);
v___x_5106_ = lean_array_push(v_acc_5092_, v___x_5105_);
v___x_5107_ = ((size_t)1ULL);
v___x_5108_ = lean_usize_add(v_i_5091_, v___x_5107_);
v_i_5091_ = v___x_5108_;
v_acc_5092_ = v___x_5106_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(lean_object* v_a_5110_, lean_object* v_f_5111_, lean_object* v_i_5112_, lean_object* v_acc_5113_){
_start:
{
uint8_t v___x_5114_; 
v___x_5114_ = lean_is_scalar(v_i_5112_);
if (v___x_5114_ == 0)
{
lean_object* v___x_5115_; uint8_t v___x_5116_; 
v___x_5115_ = lean_array_get_size(v_a_5110_);
v___x_5116_ = lean_nat_dec_lt(v_i_5112_, v___x_5115_);
if (v___x_5116_ == 0)
{
lean_dec(v_i_5112_);
lean_dec_ref(v_f_5111_);
return v_acc_5113_;
}
else
{
lean_object* v_stx_5117_; lean_object* v___x_5118_; lean_object* v___x_5119_; lean_object* v___x_5120_; uint8_t v___x_5121_; 
v_stx_5117_ = lean_array_fget_borrowed(v_a_5110_, v_i_5112_);
v___x_5118_ = lean_unsigned_to_nat(2u);
v___x_5119_ = lean_nat_mod(v_i_5112_, v___x_5118_);
v___x_5120_ = lean_unsigned_to_nat(0u);
v___x_5121_ = lean_nat_dec_eq(v___x_5119_, v___x_5120_);
lean_dec(v___x_5119_);
if (v___x_5121_ == 0)
{
lean_object* v___x_5122_; lean_object* v___x_5123_; lean_object* v___x_5124_; 
v___x_5122_ = lean_unsigned_to_nat(1u);
v___x_5123_ = lean_nat_add(v_i_5112_, v___x_5122_);
lean_dec(v_i_5112_);
lean_inc(v_stx_5117_);
v___x_5124_ = lean_array_push(v_acc_5113_, v_stx_5117_);
v_i_5112_ = v___x_5123_;
v_acc_5113_ = v___x_5124_;
goto _start;
}
else
{
lean_object* v___x_5126_; lean_object* v___x_5127_; lean_object* v___x_5128_; lean_object* v___x_5129_; 
lean_inc_ref(v_f_5111_);
lean_inc(v_stx_5117_);
v___x_5126_ = lean_apply_1(v_f_5111_, v_stx_5117_);
v___x_5127_ = lean_unsigned_to_nat(1u);
v___x_5128_ = lean_nat_add(v_i_5112_, v___x_5127_);
lean_dec(v_i_5112_);
v___x_5129_ = lean_array_push(v_acc_5113_, v___x_5126_);
v_i_5112_ = v___x_5128_;
v_acc_5113_ = v___x_5129_;
goto _start;
}
}
}
else
{
size_t v___x_5131_; lean_object* v___x_5132_; 
v___x_5131_ = lean_usize_of_nat(v_i_5112_);
lean_dec(v_i_5112_);
v___x_5132_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___usize(v_a_5110_, v_f_5111_, v___x_5131_, v_acc_5113_);
return v___x_5132_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___usize___boxed(lean_object* v_a_5133_, lean_object* v_f_5134_, lean_object* v_i_5135_, lean_object* v_acc_5136_){
_start:
{
size_t v_i_boxed_5137_; lean_object* v_res_5138_; 
v_i_boxed_5137_ = lean_unbox_usize(v_i_5135_);
lean_dec(v_i_5135_);
v_res_5138_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___usize(v_a_5133_, v_f_5134_, v_i_boxed_5137_, v_acc_5136_);
lean_dec_ref(v_a_5133_);
return v_res_5138_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0___boxed(lean_object* v_a_5139_, lean_object* v_f_5140_, lean_object* v_i_5141_, lean_object* v_acc_5142_){
_start:
{
lean_object* v_res_5143_; 
v_res_5143_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(v_a_5139_, v_f_5140_, v_i_5141_, v_acc_5142_);
lean_dec_ref(v_a_5139_);
return v_res_5143_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(lean_object* v_a_5144_, lean_object* v_f_5145_){
_start:
{
lean_object* v___x_5146_; lean_object* v___x_5147_; lean_object* v___x_5148_; 
v___x_5146_ = lean_unsigned_to_nat(0u);
v___x_5147_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
v___x_5148_ = l___private_Init_Meta_Defs_0__Array_mapSepElemsMAux___at___00Array_mapSepElemsM___at___00Array_mapSepElems_spec__0_spec__0(v_a_5144_, v_f_5145_, v___x_5146_, v___x_5147_);
return v___x_5148_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0___boxed(lean_object* v_a_5149_, lean_object* v_f_5150_){
_start:
{
lean_object* v_res_5151_; 
v_res_5151_ = l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(v_a_5149_, v_f_5150_);
lean_dec_ref(v_a_5149_);
return v_res_5151_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElems(lean_object* v_a_5152_, lean_object* v_f_5153_){
_start:
{
lean_object* v___f_5154_; lean_object* v___x_5155_; 
v___f_5154_ = lean_alloc_closure((void*)(l_Array_mapSepElems___lam__0), 2, 1);
lean_closure_set(v___f_5154_, 0, v_f_5153_);
v___x_5155_ = l_Array_mapSepElemsM___at___00Array_mapSepElems_spec__0(v_a_5152_, v___f_5154_);
return v___x_5155_;
}
}
LEAN_EXPORT lean_object* l_Array_mapSepElems___boxed(lean_object* v_a_5156_, lean_object* v_f_5157_){
_start:
{
lean_object* v_res_5158_; 
v_res_5158_ = l_Array_mapSepElems(v_a_5156_, v_f_5157_);
lean_dec_ref(v_a_5156_);
return v_res_5158_;
}
}
LEAN_EXPORT lean_struct_u8_o l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___unboxed(lean_object* v_as_5159_, size_t v_i_5160_, size_t v_stop_5161_, uint8_t v_fst_5162_, lean_object* v_snd_5163_){
_start:
{
uint8_t v___x_5164_; 
v___x_5164_ = lean_usize_dec_eq(v_i_5160_, v_stop_5161_);
if (v___x_5164_ == 0)
{
uint8_t v___f_5166_; lean_object* v___f_5167_; 
if (v_fst_5162_ == 0)
{
uint8_t v___x_5171_; 
v___x_5171_ = 1;
v___f_5166_ = v___x_5171_;
v___f_5167_ = v_snd_5163_;
goto v___jp_5165_;
}
else
{
lean_object* v___x_5172_; lean_object* v___x_5173_; 
v___x_5172_ = lean_array_uget_borrowed(v_as_5159_, v_i_5160_);
lean_inc(v___x_5172_);
v___x_5173_ = lean_array_push(v_snd_5163_, v___x_5172_);
v___f_5166_ = v___x_5164_;
v___f_5167_ = v___x_5173_;
goto v___jp_5165_;
}
v___jp_5165_:
{
size_t v___x_5168_; size_t v___x_5169_; 
v___x_5168_ = ((size_t)1ULL);
v___x_5169_ = lean_usize_add(v_i_5160_, v___x_5168_);
v_i_5160_ = v___x_5169_;
v_fst_5162_ = v___f_5166_;
v_snd_5163_ = v___f_5167_;
goto _start;
}
}
else
{
lean_struct_u8_o v___s_5174_; 
v___s_5174_.f0 = v_fst_5162_;
v___s_5174_.f1 = v_snd_5163_;
return v___s_5174_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat(lean_object* v_as_5175_, size_t v_i_5176_, size_t v_stop_5177_, uint8_t v_fst_5178_, lean_object* v_snd_5179_){
_start:
{
lean_struct_u8_o v___r_5180_; uint8_t v___f_5181_; lean_object* v___f_5182_; lean_object* v___x_5183_; lean_object* v___y_5184_; 
v___r_5180_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___unboxed(v_as_5175_, v_i_5176_, v_stop_5177_, v_fst_5178_, v_snd_5179_);
v___f_5181_ = v___r_5180_.f0;
v___f_5182_ = v___r_5180_.f1;
v___x_5183_ = lean_box(v___f_5181_);
v___y_5184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_5184_, 0, v___x_5183_);
lean_ctor_set(v___y_5184_, 1, v___f_5182_);
return v___y_5184_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___unboxed___boxed(lean_object* v_as_5185_, lean_object* v_i_5186_, lean_object* v_stop_5187_, lean_object* v_fst_5188_, lean_object* v_snd_5189_){
_start:
{
size_t v_i_boxed_5190_; size_t v_stop_boxed_5191_; uint8_t v_fst_171__boxed_5192_; lean_struct_u8_o v_res_5193_; lean_object* v_r_5194_; 
v_i_boxed_5190_ = lean_unbox_usize(v_i_5186_);
lean_dec(v_i_5186_);
v_stop_boxed_5191_ = lean_unbox_usize(v_stop_5187_);
lean_dec(v_stop_5187_);
v_fst_171__boxed_5192_ = lean_unbox(v_fst_5188_);
v_res_5193_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___unboxed(v_as_5185_, v_i_boxed_5190_, v_stop_boxed_5191_, v_fst_171__boxed_5192_, v_snd_5189_);
lean_dec_ref(v_as_5185_);
v_r_5194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_5194_, 0, lean_box(v_res_5193_.f0));
lean_ctor_set(v_r_5194_, 1, v_res_5193_.f1);
return v_r_5194_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___boxed(lean_object* v_as_5195_, lean_object* v_i_5196_, lean_object* v_stop_5197_, lean_object* v_fst_5198_, lean_object* v_snd_5199_){
_start:
{
size_t v_i_boxed_5200_; size_t v_stop_boxed_5201_; uint8_t v_fst_181__boxed_5202_; lean_object* v_res_5203_; 
v_i_boxed_5200_ = lean_unbox_usize(v_i_5196_);
lean_dec(v_i_5196_);
v_stop_boxed_5201_ = lean_unbox_usize(v_stop_5197_);
lean_dec(v_stop_5197_);
v_fst_181__boxed_5202_ = lean_unbox(v_fst_5198_);
v_res_5203_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat(v_as_5195_, v_i_boxed_5200_, v_stop_boxed_5201_, v_fst_181__boxed_5202_, v_snd_5199_);
lean_dec_ref(v_as_5195_);
return v_res_5203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg(lean_object* v_sa_5204_){
_start:
{
lean_object* v___x_5205_; lean_object* v___x_5206_; lean_object* v___x_5207_; uint8_t v___x_5208_; 
v___x_5205_ = lean_unsigned_to_nat(0u);
v___x_5206_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_5207_ = lean_array_get_size(v_sa_5204_);
v___x_5208_ = lean_nat_dec_lt(v___x_5205_, v___x_5207_);
if (v___x_5208_ == 0)
{
return v___x_5206_;
}
else
{
size_t v___x_5209_; size_t v___x_5210_; lean_struct_u8_o v___x_5211_; lean_object* v_snd_5212_; 
v___x_5209_ = ((size_t)0ULL);
v___x_5210_ = lean_usize_of_nat(v___x_5207_);
v___x_5211_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___unboxed(v_sa_5204_, v___x_5209_, v___x_5210_, v___x_5208_, v___x_5206_);
v_snd_5212_ = v___x_5211_.f1;
return v_snd_5212_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___redArg___boxed(lean_object* v_sa_5213_){
_start:
{
lean_object* v_res_5214_; 
v_res_5214_ = l_Lean_Syntax_SepArray_getElems___redArg(v_sa_5213_);
lean_dec_ref(v_sa_5213_);
return v_res_5214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems(lean_object* v_sep_5215_, lean_object* v_sa_5216_){
_start:
{
lean_object* v___x_5217_; 
v___x_5217_ = l_Lean_Syntax_SepArray_getElems___redArg(v_sa_5216_);
return v___x_5217_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_SepArray_getElems___boxed(lean_object* v_sep_5218_, lean_object* v_sa_5219_){
_start:
{
lean_object* v_res_5220_; 
v_res_5220_ = l_Lean_Syntax_SepArray_getElems(v_sep_5218_, v_sa_5219_);
lean_dec_ref(v_sa_5219_);
lean_dec_ref(v_sep_5218_);
return v_res_5220_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(lean_object* v_as_5221_, size_t v_i_5222_, size_t v_stop_5223_, lean_object* v_b_5224_){
_start:
{
lean_object* v___f_5225_; lean_object* v___f_5226_; uint8_t v___x_5227_; lean_object* v___x_5228_; 
v___f_5225_ = lean_ctor_get(v_b_5224_, 0);
lean_inc(v___f_5225_);
v___f_5226_ = lean_ctor_get(v_b_5224_, 1);
lean_inc(v___f_5226_);
lean_dec_ref(v_b_5224_);
v___x_5227_ = lean_unbox(v___f_5225_);
lean_dec(v___f_5225_);
v___x_5228_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat(v_as_5221_, v_i_5222_, v_stop_5223_, v___x_5227_, v___f_5226_);
return v___x_5228_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___boxed(lean_object* v_as_5229_, lean_object* v_i_5230_, lean_object* v_stop_5231_, lean_object* v_b_5232_){
_start:
{
size_t v_i_boxed_5233_; size_t v_stop_boxed_5234_; lean_object* v_res_5235_; 
v_i_boxed_5233_ = lean_unbox_usize(v_i_5230_);
lean_dec(v_i_5230_);
v_stop_boxed_5234_ = lean_unbox_usize(v_stop_5231_);
lean_dec(v_stop_5231_);
v_res_5235_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0(v_as_5229_, v_i_boxed_5233_, v_stop_boxed_5234_, v_b_5232_);
lean_dec_ref(v_as_5229_);
return v_res_5235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg(lean_object* v_sa_5236_){
_start:
{
lean_object* v___x_5237_; lean_object* v___x_5238_; lean_object* v___x_5239_; uint8_t v___x_5240_; 
v___x_5237_ = lean_unsigned_to_nat(0u);
v___x_5238_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_5239_ = lean_array_get_size(v_sa_5236_);
v___x_5240_ = lean_nat_dec_lt(v___x_5237_, v___x_5239_);
if (v___x_5240_ == 0)
{
return v___x_5238_;
}
else
{
size_t v___x_5241_; size_t v___x_5242_; lean_struct_u8_o v___x_5243_; lean_object* v_snd_5244_; 
v___x_5241_ = ((size_t)0ULL);
v___x_5242_ = lean_usize_of_nat(v___x_5239_);
v___x_5243_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___unboxed(v_sa_5236_, v___x_5241_, v___x_5242_, v___x_5240_, v___x_5238_);
v_snd_5244_ = v___x_5243_.f1;
return v_snd_5244_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___redArg___boxed(lean_object* v_sa_5245_){
_start:
{
lean_object* v_res_5246_; 
v_res_5246_ = l_Lean_Syntax_TSepArray_getElems___redArg(v_sa_5245_);
lean_dec_ref(v_sa_5245_);
return v_res_5246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems(lean_object* v_k_5247_, lean_object* v_sep_5248_, lean_object* v_sa_5249_){
_start:
{
lean_object* v___x_5250_; 
v___x_5250_ = l_Lean_Syntax_TSepArray_getElems___redArg(v_sa_5249_);
return v___x_5250_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_getElems___boxed(lean_object* v_k_5251_, lean_object* v_sep_5252_, lean_object* v_sa_5253_){
_start:
{
lean_object* v_res_5254_; 
v_res_5254_ = l_Lean_Syntax_TSepArray_getElems(v_k_5251_, v_sep_5252_, v_sa_5253_);
lean_dec_ref(v_sa_5253_);
lean_dec_ref(v_sep_5252_);
lean_dec(v_k_5251_);
return v_res_5254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___redArg(lean_object* v_sep_5255_, lean_object* v_sa_5256_, lean_object* v_e_5257_){
_start:
{
lean_object* v___x_5258_; lean_object* v___x_5259_; uint8_t v___x_5260_; 
v___x_5258_ = lean_array_get_size(v_sa_5256_);
v___x_5259_ = lean_unsigned_to_nat(0u);
v___x_5260_ = lean_nat_dec_eq(v___x_5258_, v___x_5259_);
if (v___x_5260_ == 0)
{
lean_object* v___x_5261_; lean_object* v___x_5262_; lean_object* v___x_5263_; 
v___x_5261_ = l_Lean_mkAtom(v_sep_5255_);
v___x_5262_ = lean_array_push(v_sa_5256_, v___x_5261_);
v___x_5263_ = lean_array_push(v___x_5262_, v_e_5257_);
return v___x_5263_;
}
else
{
lean_object* v___x_5264_; lean_object* v___x_5265_; lean_object* v___x_5266_; 
lean_dec_ref(v_sa_5256_);
lean_dec_ref(v_sep_5255_);
v___x_5264_ = lean_unsigned_to_nat(1u);
v___x_5265_ = lean_mk_empty_array_with_capacity(v___x_5264_);
v___x_5266_ = lean_array_push(v___x_5265_, v_e_5257_);
return v___x_5266_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push(lean_object* v_k_5267_, lean_object* v_sep_5268_, lean_object* v_sa_5269_, lean_object* v_e_5270_){
_start:
{
lean_object* v___x_5271_; 
v___x_5271_ = l_Lean_Syntax_TSepArray_push___redArg(v_sep_5268_, v_sa_5269_, v_e_5270_);
return v___x_5271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_TSepArray_push___boxed(lean_object* v_k_5272_, lean_object* v_sep_5273_, lean_object* v_sa_5274_, lean_object* v_e_5275_){
_start:
{
lean_object* v_res_5276_; 
v_res_5276_ = l_Lean_Syntax_TSepArray_push(v_k_5272_, v_sep_5273_, v_sa_5274_, v_e_5275_);
lean_dec(v_k_5272_);
return v_res_5276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg(){
_start:
{
lean_object* v___x_5278_; 
v___x_5278_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
return v___x_5278_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___redArg___boxed(lean_object* v___dummy_5279_){
_start:
{
lean_object* v_res_5280_; 
v_res_5280_ = l_Lean_Syntax_instEmptyCollectionSepArray___redArg();
return v_res_5280_;
}
}
static lean_object* _init_l_Lean_Syntax_instEmptyCollectionSepArray___closed__0(void){
_start:
{
lean_object* v___x_5281_; 
v___x_5281_ = l_Lean_Syntax_instEmptyCollectionSepArray___redArg();
return v___x_5281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray(lean_object* v_sep_5282_){
_start:
{
lean_object* v___x_5283_; 
v___x_5283_ = lean_obj_once(&l_Lean_Syntax_instEmptyCollectionSepArray___closed__0, &l_Lean_Syntax_instEmptyCollectionSepArray___closed__0_once, _init_l_Lean_Syntax_instEmptyCollectionSepArray___closed__0);
return v___x_5283_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionSepArray___boxed(lean_object* v_sep_5284_){
_start:
{
lean_object* v_res_5285_; 
v_res_5285_ = l_Lean_Syntax_instEmptyCollectionSepArray(v_sep_5284_);
lean_dec_ref(v_sep_5284_);
return v_res_5285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg(){
_start:
{
lean_object* v___x_5287_; 
v___x_5287_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
return v___x_5287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___redArg___boxed(lean_object* v___dummy_5288_){
_start:
{
lean_object* v_res_5289_; 
v_res_5289_ = l_Lean_Syntax_instEmptyCollectionTSepArray___redArg();
return v_res_5289_;
}
}
static lean_object* _init_l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0(void){
_start:
{
lean_object* v___x_5290_; 
v___x_5290_ = l_Lean_Syntax_instEmptyCollectionTSepArray___redArg();
return v___x_5290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray(lean_object* v_sep_5291_, lean_object* v_k_5292_){
_start:
{
lean_object* v___x_5293_; 
v___x_5293_ = lean_obj_once(&l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0, &l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0_once, _init_l_Lean_Syntax_instEmptyCollectionTSepArray___closed__0);
return v___x_5293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instEmptyCollectionTSepArray___boxed(lean_object* v_sep_5294_, lean_object* v_k_5295_){
_start:
{
lean_object* v_res_5296_; 
v_res_5296_ = l_Lean_Syntax_instEmptyCollectionTSepArray(v_sep_5294_, v_k_5295_);
lean_dec_ref(v_k_5295_);
lean_dec(v_sep_5294_);
return v_res_5296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0(lean_object* v_v_5297_){
_start:
{
lean_inc_ref(v_v_5297_);
return v_v_5297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0___boxed(lean_object* v_v_5298_){
_start:
{
lean_object* v_res_5299_; 
v_res_5299_ = l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___lam__0(v_v_5298_);
lean_dec_ref(v_v_5298_);
return v_res_5299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg(){
_start:
{
lean_object* v___f_5302_; 
v___f_5302_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0));
return v___f_5302_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___boxed(lean_object* v___dummy_5303_){
_start:
{
lean_object* v_res_5304_; 
v_res_5304_ = l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg();
return v_res_5304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray(lean_object* v_k_5305_, lean_object* v_sep_5306_){
_start:
{
lean_object* v___f_5307_; 
v___f_5307_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSepArraySepArray___redArg___closed__0));
return v___f_5307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArraySepArray___boxed(lean_object* v_k_5308_, lean_object* v_sep_5309_){
_start:
{
lean_object* v_res_5310_; 
v_res_5310_ = l_Lean_Syntax_instCoeOutTSepArraySepArray(v_k_5308_, v_sep_5309_);
lean_dec_ref(v_sep_5309_);
lean_dec(v_k_5308_);
return v_res_5310_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSepArrayTSyntaxArray(lean_object* v_k_5311_, lean_object* v_sep_5312_){
_start:
{
lean_object* v___x_5313_; 
v___x_5313_ = lean_alloc_closure((void*)(l_Lean_Syntax_TSepArray_getElems___boxed), 3, 2);
lean_closure_set(v___x_5313_, 0, v_k_5311_);
lean_closure_set(v___x_5313_, 1, v_sep_5312_);
return v___x_5313_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__0(lean_object* v_inst_5314_, lean_object* v_x_5315_){
_start:
{
lean_object* v___x_5316_; 
v___x_5316_ = lean_apply_1(v_inst_5314_, v_x_5315_);
return v___x_5316_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__1(lean_object* v___f_5317_, lean_object* v_a_5318_){
_start:
{
lean_object* v___x_5319_; size_t v_sz_5320_; size_t v___x_5321_; lean_object* v___x_5322_; 
v___x_5319_ = ((lean_object*)(l_Array_getSepElems___redArg___closed__10));
v_sz_5320_ = lean_array_size(v_a_5318_);
v___x_5321_ = ((size_t)0ULL);
v___x_5322_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_5319_, v___f_5317_, v_sz_5320_, v___x_5321_, v_a_5318_);
return v___x_5322_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg(lean_object* v_inst_5323_){
_start:
{
lean_object* v___f_5324_; lean_object* v___f_5325_; 
v___f_5324_ = lean_alloc_closure((void*)(l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__0), 2, 1);
lean_closure_set(v___f_5324_, 0, v_inst_5323_);
v___f_5325_ = lean_alloc_closure((void*)(l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg___lam__1), 2, 1);
lean_closure_set(v___f_5325_, 0, v___f_5324_);
return v___f_5325_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax(lean_object* v_k_5326_, lean_object* v_k_x27_5327_, lean_object* v_inst_5328_){
_start:
{
lean_object* v___x_5329_; 
v___x_5329_ = l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___redArg(v_inst_5328_);
return v___x_5329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax___boxed(lean_object* v_k_5330_, lean_object* v_k_x27_5331_, lean_object* v_inst_5332_){
_start:
{
lean_object* v_res_5333_; 
v_res_5333_ = l_Lean_Syntax_instCoeTSyntaxArrayOfTSyntax(v_k_5330_, v_k_x27_5331_, v_inst_5332_);
lean_dec(v_k_x27_5331_);
lean_dec(v_k_5330_);
return v_res_5333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0(lean_object* v_a_5334_){
_start:
{
lean_inc_ref(v_a_5334_);
return v_a_5334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0___boxed(lean_object* v_a_5335_){
_start:
{
lean_object* v_res_5336_; 
v_res_5336_ = l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___lam__0(v_a_5335_);
lean_dec_ref(v_a_5335_);
return v_res_5336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg(){
_start:
{
lean_object* v___f_5339_; 
v___f_5339_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0));
return v___f_5339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___boxed(lean_object* v___dummy_5340_){
_start:
{
lean_object* v_res_5341_; 
v_res_5341_ = l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg();
return v_res_5341_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray(lean_object* v_k_5342_){
_start:
{
lean_object* v___f_5343_; 
v___f_5343_ = ((lean_object*)(l_Lean_Syntax_instCoeOutTSyntaxArrayArray___redArg___closed__0));
return v___f_5343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeOutTSyntaxArrayArray___boxed(lean_object* v_k_5344_){
_start:
{
lean_object* v_res_5345_; 
v_res_5345_ = l_Lean_Syntax_instCoeOutTSyntaxArrayArray(v_k_5344_);
lean_dec(v_k_5344_);
return v_res_5345_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0(lean_object* v_id_5352_){
_start:
{
lean_object* v___x_5353_; lean_object* v___x_5354_; lean_object* v___x_5355_; lean_object* v___x_5356_; lean_object* v___x_5357_; lean_object* v___x_5358_; lean_object* v___x_5359_; lean_object* v___x_5360_; 
v___x_5353_ = ((lean_object*)(l_Lean_Syntax_instCoeIdentTSyntaxConsSyntaxNodeKindMkStr4Nil___lam__0___closed__1));
v___x_5354_ = lean_box(2);
v___x_5355_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__2));
v___x_5356_ = lean_unsigned_to_nat(2u);
v___x_5357_ = lean_mk_empty_array_with_capacity(v___x_5356_);
v___x_5358_ = lean_array_push(v___x_5357_, v_id_5352_);
v___x_5359_ = lean_array_push(v___x_5358_, v___x_5355_);
v___x_5360_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_5360_, 0, v___x_5354_);
lean_ctor_set(v___x_5360_, 1, v___x_5353_);
lean_ctor_set(v___x_5360_, 2, v___x_5359_);
return v___x_5360_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1(void){
_start:
{
uint32_t v___x_5364_; lean_object* v___x_5365_; 
v___x_5364_ = 123;
v___x_5365_ = lean_box_uint32(v___x_5364_);
return v___x_5365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(lean_object* v_s_5366_, lean_object* v_i_5367_){
_start:
{
lean_object* v___x_5368_; 
v___x_5368_ = l_Lean_Syntax_decodeQuotedChar(v_s_5366_, v_i_5367_);
if (lean_obj_tag(v___x_5368_) == 0)
{
uint32_t v_c_5369_; uint32_t v___x_5370_; uint8_t v___x_5371_; 
v_c_5369_ = lean_string_utf8_get(v_s_5366_, v_i_5367_);
v___x_5370_ = 123;
v___x_5371_ = lean_uint32_dec_eq(v_c_5369_, v___x_5370_);
if (v___x_5371_ == 0)
{
return v___x_5368_;
}
else
{
lean_object* v_i_5372_; lean_object* v___x_5373_; lean_object* v___x_5374_; lean_object* v___x_5375_; 
v_i_5372_ = lean_string_utf8_next(v_s_5366_, v_i_5367_);
v___x_5373_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1;
v___x_5374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5374_, 0, v___x_5373_);
lean_ctor_set(v___x_5374_, 1, v_i_5372_);
v___x_5375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5375_, 0, v___x_5374_);
return v___x_5375_;
}
}
else
{
return v___x_5368_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed(lean_object* v_s_5376_, lean_object* v_i_5377_){
_start:
{
lean_object* v_res_5378_; 
v_res_5378_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(v_s_5376_, v_i_5377_);
lean_dec(v_i_5377_);
lean_dec_ref(v_s_5376_);
return v_res_5378_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit_loop(lean_object* v_s_5379_, lean_object* v_i_5380_, lean_object* v_acc_5381_){
_start:
{
uint32_t v_c_5382_; uint32_t v___x_5383_; uint8_t v___x_5384_; 
v_c_5382_ = lean_string_utf8_get(v_s_5379_, v_i_5380_);
v___x_5383_ = 34;
v___x_5384_ = lean_uint32_dec_eq(v_c_5382_, v___x_5383_);
if (v___x_5384_ == 0)
{
uint32_t v___x_5385_; uint8_t v___x_5386_; 
v___x_5385_ = 123;
v___x_5386_ = lean_uint32_dec_eq(v_c_5382_, v___x_5385_);
if (v___x_5386_ == 0)
{
lean_object* v_i_5387_; uint8_t v___x_5388_; 
v_i_5387_ = lean_string_utf8_next(v_s_5379_, v_i_5380_);
lean_dec(v_i_5380_);
v___x_5388_ = lean_string_utf8_at_end(v_s_5379_, v_i_5387_);
if (v___x_5388_ == 0)
{
uint32_t v___x_5389_; uint8_t v___x_5390_; 
v___x_5389_ = 92;
v___x_5390_ = lean_uint32_dec_eq(v_c_5382_, v___x_5389_);
if (v___x_5390_ == 0)
{
lean_object* v___x_5391_; 
v___x_5391_ = lean_string_push(v_acc_5381_, v_c_5382_);
v_i_5380_ = v_i_5387_;
v_acc_5381_ = v___x_5391_;
goto _start;
}
else
{
lean_object* v___x_5393_; 
v___x_5393_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar(v_s_5379_, v_i_5387_);
if (lean_obj_tag(v___x_5393_) == 1)
{
lean_object* v_val_5394_; lean_object* v_fst_5395_; lean_object* v_snd_5396_; uint32_t v___x_5397_; lean_object* v___x_5398_; 
lean_dec(v_i_5387_);
v_val_5394_ = lean_ctor_get(v___x_5393_, 0);
lean_inc(v_val_5394_);
lean_dec_ref_known(v___x_5393_, 1);
v_fst_5395_ = lean_ctor_get(v_val_5394_, 0);
lean_inc(v_fst_5395_);
v_snd_5396_ = lean_ctor_get(v_val_5394_, 1);
lean_inc(v_snd_5396_);
lean_dec(v_val_5394_);
v___x_5397_ = lean_unbox_uint32(v_fst_5395_);
lean_dec(v_fst_5395_);
v___x_5398_ = lean_string_push(v_acc_5381_, v___x_5397_);
v_i_5380_ = v_snd_5396_;
v_acc_5381_ = v___x_5398_;
goto _start;
}
else
{
lean_object* v___x_5400_; 
lean_dec(v___x_5393_);
lean_inc_ref(v_s_5379_);
v___x_5400_ = l_Lean_Syntax_decodeStringGap(v_s_5379_, v_i_5387_);
lean_dec(v_i_5387_);
if (lean_obj_tag(v___x_5400_) == 1)
{
lean_object* v_val_5401_; 
v_val_5401_ = lean_ctor_get(v___x_5400_, 0);
lean_inc(v_val_5401_);
lean_dec_ref_known(v___x_5400_, 1);
v_i_5380_ = v_val_5401_;
goto _start;
}
else
{
lean_object* v___x_5403_; 
lean_dec(v___x_5400_);
lean_dec_ref(v_acc_5381_);
lean_dec_ref(v_s_5379_);
v___x_5403_ = lean_box(0);
return v___x_5403_;
}
}
}
}
else
{
lean_object* v___x_5404_; 
lean_dec(v_i_5387_);
lean_dec_ref(v_acc_5381_);
lean_dec_ref(v_s_5379_);
v___x_5404_ = lean_box(0);
return v___x_5404_;
}
}
else
{
lean_object* v___x_5405_; 
lean_dec(v_i_5380_);
lean_dec_ref(v_s_5379_);
v___x_5405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5405_, 0, v_acc_5381_);
return v___x_5405_;
}
}
else
{
lean_object* v___x_5406_; 
lean_dec(v_i_5380_);
lean_dec_ref(v_s_5379_);
v___x_5406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5406_, 0, v_acc_5381_);
return v___x_5406_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit(lean_object* v_s_5407_){
_start:
{
lean_object* v___x_5408_; lean_object* v___x_5409_; lean_object* v___x_5410_; 
v___x_5408_ = lean_unsigned_to_nat(1u);
v___x_5409_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_5410_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit_loop(v_s_5407_, v___x_5408_, v___x_5409_);
return v___x_5410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f(lean_object* v_stx_5414_){
_start:
{
lean_object* v___x_5415_; lean_object* v___x_5416_; 
v___x_5415_ = ((lean_object*)(l_Lean_Syntax_isInterpolatedStrLit_x3f___closed__1));
v___x_5416_ = l_Lean_Syntax_isLit_x3f(v___x_5415_, v_stx_5414_);
if (lean_obj_tag(v___x_5416_) == 0)
{
return v___x_5416_;
}
else
{
lean_object* v_val_5417_; lean_object* v___x_5418_; 
v_val_5417_ = lean_ctor_get(v___x_5416_, 0);
lean_inc(v_val_5417_);
lean_dec_ref_known(v___x_5416_, 1);
v___x_5418_ = l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrLit(v_val_5417_);
return v___x_5418_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isInterpolatedStrLit_x3f___boxed(lean_object* v_stx_5419_){
_start:
{
lean_object* v_res_5420_; 
v_res_5420_ = l_Lean_Syntax_isInterpolatedStrLit_x3f(v_stx_5419_);
lean_dec(v_stx_5419_);
return v_res_5420_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs(lean_object* v_stx_5421_){
_start:
{
lean_object* v___x_5422_; lean_object* v___x_5423_; lean_object* v___x_5424_; lean_object* v___x_5425_; uint8_t v___x_5426_; 
v___x_5422_ = l_Lean_Syntax_getArgs(v_stx_5421_);
v___x_5423_ = lean_unsigned_to_nat(0u);
v___x_5424_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_5425_ = lean_array_get_size(v___x_5422_);
v___x_5426_ = lean_nat_dec_lt(v___x_5423_, v___x_5425_);
if (v___x_5426_ == 0)
{
lean_dec_ref(v___x_5422_);
return v___x_5424_;
}
else
{
size_t v___x_5427_; size_t v___x_5428_; lean_struct_u8_o v___x_5429_; lean_object* v_snd_5430_; 
v___x_5427_ = ((size_t)0ULL);
v___x_5428_ = lean_usize_of_nat(v___x_5425_);
v___x_5429_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_SepArray_getElems_spec__0___flat___unboxed(v___x_5422_, v___x_5427_, v___x_5428_, v___x_5426_, v___x_5424_);
lean_dec_ref(v___x_5422_);
v_snd_5430_ = v___x_5429_.f1;
return v_snd_5430_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getSepArgs___boxed(lean_object* v_stx_5431_){
_start:
{
lean_object* v_res_5432_; 
v_res_5432_ = l_Lean_Syntax_getSepArgs(v_stx_5431_);
lean_dec(v_stx_5431_);
return v_res_5432_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(lean_object* v_mkAppend_5433_, lean_object* v_mkElem_5434_, lean_object* v_mkLit_5435_, lean_object* v_as_5436_, size_t v_sz_5437_, size_t v_i_5438_, lean_object* v_b_5439_, lean_object* v___y_5440_, lean_object* v___y_5441_){
_start:
{
uint8_t v___x_5442_; 
v___x_5442_ = lean_usize_dec_lt(v_i_5438_, v_sz_5437_);
if (v___x_5442_ == 0)
{
lean_object* v___x_5443_; 
lean_dec_ref(v_mkLit_5435_);
lean_dec_ref(v_mkElem_5434_);
lean_dec_ref(v_mkAppend_5433_);
v___x_5443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5443_, 0, v_b_5439_);
lean_ctor_set(v___x_5443_, 1, v___y_5441_);
return v___x_5443_;
}
else
{
lean_object* v_a_5445_; lean_object* v_a_5446_; lean_object* v_elem_5451_; lean_object* v___y_5452_; lean_object* v___y_5453_; lean_object* v_a_5458_; lean_object* v___x_5459_; 
v_a_5458_ = lean_array_uget_borrowed(v_as_5436_, v_i_5438_);
v___x_5459_ = l_Lean_Syntax_isInterpolatedStrLit_x3f(v_a_5458_);
if (lean_obj_tag(v___x_5459_) == 0)
{
lean_object* v_methods_5460_; lean_object* v_quotContext_5461_; lean_object* v_currMacroScope_5462_; lean_object* v_currRecDepth_5463_; lean_object* v_maxRecDepth_5464_; lean_object* v_ref_5465_; lean_object* v_ref_5466_; lean_object* v___x_5467_; lean_object* v___x_5468_; 
v_methods_5460_ = lean_ctor_get(v___y_5440_, 0);
v_quotContext_5461_ = lean_ctor_get(v___y_5440_, 1);
v_currMacroScope_5462_ = lean_ctor_get(v___y_5440_, 2);
v_currRecDepth_5463_ = lean_ctor_get(v___y_5440_, 3);
v_maxRecDepth_5464_ = lean_ctor_get(v___y_5440_, 4);
v_ref_5465_ = lean_ctor_get(v___y_5440_, 5);
v_ref_5466_ = l_Lean_replaceRef(v_a_5458_, v_ref_5465_);
lean_inc(v_maxRecDepth_5464_);
lean_inc(v_currRecDepth_5463_);
lean_inc(v_currMacroScope_5462_);
lean_inc(v_quotContext_5461_);
lean_inc(v_methods_5460_);
v___x_5467_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_5467_, 0, v_methods_5460_);
lean_ctor_set(v___x_5467_, 1, v_quotContext_5461_);
lean_ctor_set(v___x_5467_, 2, v_currMacroScope_5462_);
lean_ctor_set(v___x_5467_, 3, v_currRecDepth_5463_);
lean_ctor_set(v___x_5467_, 4, v_maxRecDepth_5464_);
lean_ctor_set(v___x_5467_, 5, v_ref_5466_);
lean_inc_ref(v_mkElem_5434_);
lean_inc(v_a_5458_);
v___x_5468_ = lean_apply_3(v_mkElem_5434_, v_a_5458_, v___x_5467_, v___y_5441_);
if (lean_obj_tag(v___x_5468_) == 0)
{
lean_object* v_a_5469_; lean_object* v_a_5470_; 
v_a_5469_ = lean_ctor_get(v___x_5468_, 0);
lean_inc(v_a_5469_);
v_a_5470_ = lean_ctor_get(v___x_5468_, 1);
lean_inc(v_a_5470_);
lean_dec_ref_known(v___x_5468_, 2);
v_elem_5451_ = v_a_5469_;
v___y_5452_ = v___y_5440_;
v___y_5453_ = v_a_5470_;
goto v___jp_5450_;
}
else
{
lean_dec(v_b_5439_);
lean_dec_ref(v_mkLit_5435_);
lean_dec_ref(v_mkElem_5434_);
lean_dec_ref(v_mkAppend_5433_);
return v___x_5468_;
}
}
else
{
lean_object* v_val_5471_; uint8_t v___x_5472_; 
v_val_5471_ = lean_ctor_get(v___x_5459_, 0);
lean_inc_n(v_val_5471_, 2);
lean_dec_ref_known(v___x_5459_, 1);
v___x_5472_ = lean_string_isempty(v_val_5471_);
if (v___x_5472_ == 0)
{
lean_object* v_methods_5473_; lean_object* v_quotContext_5474_; lean_object* v_currMacroScope_5475_; lean_object* v_currRecDepth_5476_; lean_object* v_maxRecDepth_5477_; lean_object* v_ref_5478_; lean_object* v_ref_5479_; lean_object* v___x_5480_; lean_object* v___x_5481_; 
v_methods_5473_ = lean_ctor_get(v___y_5440_, 0);
v_quotContext_5474_ = lean_ctor_get(v___y_5440_, 1);
v_currMacroScope_5475_ = lean_ctor_get(v___y_5440_, 2);
v_currRecDepth_5476_ = lean_ctor_get(v___y_5440_, 3);
v_maxRecDepth_5477_ = lean_ctor_get(v___y_5440_, 4);
v_ref_5478_ = lean_ctor_get(v___y_5440_, 5);
v_ref_5479_ = l_Lean_replaceRef(v_a_5458_, v_ref_5478_);
lean_inc(v_maxRecDepth_5477_);
lean_inc(v_currRecDepth_5476_);
lean_inc(v_currMacroScope_5475_);
lean_inc(v_quotContext_5474_);
lean_inc(v_methods_5473_);
v___x_5480_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_5480_, 0, v_methods_5473_);
lean_ctor_set(v___x_5480_, 1, v_quotContext_5474_);
lean_ctor_set(v___x_5480_, 2, v_currMacroScope_5475_);
lean_ctor_set(v___x_5480_, 3, v_currRecDepth_5476_);
lean_ctor_set(v___x_5480_, 4, v_maxRecDepth_5477_);
lean_ctor_set(v___x_5480_, 5, v_ref_5479_);
lean_inc_ref(v_mkLit_5435_);
v___x_5481_ = lean_apply_3(v_mkLit_5435_, v_val_5471_, v___x_5480_, v___y_5441_);
if (lean_obj_tag(v___x_5481_) == 0)
{
lean_object* v_a_5482_; lean_object* v_a_5483_; 
v_a_5482_ = lean_ctor_get(v___x_5481_, 0);
lean_inc(v_a_5482_);
v_a_5483_ = lean_ctor_get(v___x_5481_, 1);
lean_inc(v_a_5483_);
lean_dec_ref_known(v___x_5481_, 2);
v_elem_5451_ = v_a_5482_;
v___y_5452_ = v___y_5440_;
v___y_5453_ = v_a_5483_;
goto v___jp_5450_;
}
else
{
lean_dec(v_b_5439_);
lean_dec_ref(v_mkLit_5435_);
lean_dec_ref(v_mkElem_5434_);
lean_dec_ref(v_mkAppend_5433_);
return v___x_5481_;
}
}
else
{
lean_dec(v_val_5471_);
v_a_5445_ = v_b_5439_;
v_a_5446_ = v___y_5441_;
goto v___jp_5444_;
}
}
v___jp_5444_:
{
size_t v___x_5447_; size_t v___x_5448_; 
v___x_5447_ = ((size_t)1ULL);
v___x_5448_ = lean_usize_add(v_i_5438_, v___x_5447_);
v_i_5438_ = v___x_5448_;
v_b_5439_ = v_a_5445_;
v___y_5441_ = v_a_5446_;
goto _start;
}
v___jp_5450_:
{
uint8_t v___x_5454_; 
v___x_5454_ = l_Lean_Syntax_isMissing(v_b_5439_);
if (v___x_5454_ == 0)
{
lean_object* v___x_5455_; 
lean_inc_ref(v_mkAppend_5433_);
lean_inc_ref(v___y_5452_);
v___x_5455_ = lean_apply_4(v_mkAppend_5433_, v_b_5439_, v_elem_5451_, v___y_5452_, v___y_5453_);
if (lean_obj_tag(v___x_5455_) == 0)
{
lean_object* v_a_5456_; lean_object* v_a_5457_; 
v_a_5456_ = lean_ctor_get(v___x_5455_, 0);
lean_inc(v_a_5456_);
v_a_5457_ = lean_ctor_get(v___x_5455_, 1);
lean_inc(v_a_5457_);
lean_dec_ref_known(v___x_5455_, 2);
v_a_5445_ = v_a_5456_;
v_a_5446_ = v_a_5457_;
goto v___jp_5444_;
}
else
{
lean_dec_ref(v_mkLit_5435_);
lean_dec_ref(v_mkElem_5434_);
lean_dec_ref(v_mkAppend_5433_);
return v___x_5455_;
}
}
else
{
lean_dec(v_b_5439_);
v_a_5445_ = v_elem_5451_;
v_a_5446_ = v___y_5453_;
goto v___jp_5444_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0___boxed(lean_object* v_mkAppend_5484_, lean_object* v_mkElem_5485_, lean_object* v_mkLit_5486_, lean_object* v_as_5487_, lean_object* v_sz_5488_, lean_object* v_i_5489_, lean_object* v_b_5490_, lean_object* v___y_5491_, lean_object* v___y_5492_){
_start:
{
size_t v_sz_boxed_5493_; size_t v_i_boxed_5494_; lean_object* v_res_5495_; 
v_sz_boxed_5493_ = lean_unbox_usize(v_sz_5488_);
lean_dec(v_sz_5488_);
v_i_boxed_5494_ = lean_unbox_usize(v_i_5489_);
lean_dec(v_i_5489_);
v_res_5495_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(v_mkAppend_5484_, v_mkElem_5485_, v_mkLit_5486_, v_as_5487_, v_sz_boxed_5493_, v_i_boxed_5494_, v_b_5490_, v___y_5491_, v___y_5492_);
lean_dec_ref(v___y_5491_);
lean_dec_ref(v_as_5487_);
return v_res_5495_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks(lean_object* v_chunks_5496_, lean_object* v_mkAppend_5497_, lean_object* v_mkElem_5498_, lean_object* v_mkLit_5499_, lean_object* v_a_5500_, lean_object* v_a_5501_){
_start:
{
lean_object* v_result_5502_; size_t v_sz_5503_; size_t v___x_5504_; lean_object* v___x_5505_; 
v_result_5502_ = lean_box(0);
v_sz_5503_ = lean_array_size(v_chunks_5496_);
v___x_5504_ = ((size_t)0ULL);
lean_inc_ref(v_mkLit_5499_);
v___x_5505_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_TSyntax_expandInterpolatedStrChunks_spec__0(v_mkAppend_5497_, v_mkElem_5498_, v_mkLit_5499_, v_chunks_5496_, v_sz_5503_, v___x_5504_, v_result_5502_, v_a_5500_, v_a_5501_);
if (lean_obj_tag(v___x_5505_) == 0)
{
lean_object* v_a_5506_; lean_object* v_a_5507_; uint8_t v___x_5508_; 
v_a_5506_ = lean_ctor_get(v___x_5505_, 0);
v_a_5507_ = lean_ctor_get(v___x_5505_, 1);
v___x_5508_ = l_Lean_Syntax_isMissing(v_a_5506_);
if (v___x_5508_ == 0)
{
lean_dec_ref(v_mkLit_5499_);
return v___x_5505_;
}
else
{
lean_object* v___x_5509_; lean_object* v___x_5510_; 
lean_inc(v_a_5507_);
lean_dec_ref_known(v___x_5505_, 2);
v___x_5509_ = ((lean_object*)(l_Lean_versionString___closed__0));
lean_inc_ref(v_a_5500_);
v___x_5510_ = lean_apply_3(v_mkLit_5499_, v___x_5509_, v_a_5500_, v_a_5507_);
return v___x_5510_;
}
}
else
{
lean_dec_ref(v_mkLit_5499_);
return v___x_5505_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStrChunks___boxed(lean_object* v_chunks_5511_, lean_object* v_mkAppend_5512_, lean_object* v_mkElem_5513_, lean_object* v_mkLit_5514_, lean_object* v_a_5515_, lean_object* v_a_5516_){
_start:
{
lean_object* v_res_5517_; 
v_res_5517_ = l_Lean_TSyntax_expandInterpolatedStrChunks(v_chunks_5511_, v_mkAppend_5512_, v_mkElem_5513_, v_mkLit_5514_, v_a_5515_, v_a_5516_);
lean_dec_ref(v_a_5515_);
lean_dec_ref(v_chunks_5511_);
return v_res_5517_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0(lean_object* v_a_5522_, lean_object* v_b_5523_, lean_object* v___y_5524_, lean_object* v___y_5525_){
_start:
{
lean_object* v_ref_5526_; uint8_t v___x_5527_; lean_object* v___x_5528_; lean_object* v___x_5529_; lean_object* v___x_5530_; lean_object* v___x_5531_; lean_object* v___x_5532_; lean_object* v___x_5533_; 
v_ref_5526_ = lean_ctor_get(v___y_5524_, 5);
v___x_5527_ = 0;
v___x_5528_ = l_Lean_SourceInfo_fromRef(v_ref_5526_, v___x_5527_);
v___x_5529_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__1));
v___x_5530_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___lam__0___closed__2));
lean_inc(v___x_5528_);
v___x_5531_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5531_, 0, v___x_5528_);
lean_ctor_set(v___x_5531_, 1, v___x_5530_);
v___x_5532_ = l_Lean_Syntax_node3(v___x_5528_, v___x_5529_, v_a_5522_, v___x_5531_, v_b_5523_);
v___x_5533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5533_, 0, v___x_5532_);
lean_ctor_set(v___x_5533_, 1, v___y_5525_);
return v___x_5533_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__0___boxed(lean_object* v_a_5534_, lean_object* v_b_5535_, lean_object* v___y_5536_, lean_object* v___y_5537_){
_start:
{
lean_object* v_res_5538_; 
v_res_5538_ = l_Lean_TSyntax_expandInterpolatedStr___lam__0(v_a_5534_, v_b_5535_, v___y_5536_, v___y_5537_);
lean_dec_ref(v___y_5536_);
return v_res_5538_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1(lean_object* v_ofInterpFn_5539_, lean_object* v_a_5540_, lean_object* v___y_5541_, lean_object* v___y_5542_){
_start:
{
lean_object* v_ref_5543_; uint8_t v___x_5544_; lean_object* v___x_5545_; lean_object* v___x_5546_; lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v___x_5549_; lean_object* v___x_5550_; 
v_ref_5543_ = lean_ctor_get(v___y_5541_, 5);
v___x_5544_ = 0;
v___x_5545_ = l_Lean_SourceInfo_fromRef(v_ref_5543_, v___x_5544_);
v___x_5546_ = ((lean_object*)(l_Lean_Syntax_mkApp___closed__1));
v___x_5547_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
lean_inc(v___x_5545_);
v___x_5548_ = l_Lean_Syntax_node1(v___x_5545_, v___x_5547_, v_a_5540_);
v___x_5549_ = l_Lean_Syntax_node2(v___x_5545_, v___x_5546_, v_ofInterpFn_5539_, v___x_5548_);
v___x_5550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5550_, 0, v___x_5549_);
lean_ctor_set(v___x_5550_, 1, v___y_5542_);
return v___x_5550_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__1___boxed(lean_object* v_ofInterpFn_5551_, lean_object* v_a_5552_, lean_object* v___y_5553_, lean_object* v___y_5554_){
_start:
{
lean_object* v_res_5555_; 
v_res_5555_ = l_Lean_TSyntax_expandInterpolatedStr___lam__1(v_ofInterpFn_5551_, v_a_5552_, v___y_5553_, v___y_5554_);
lean_dec_ref(v___y_5553_);
return v_res_5555_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2(lean_object* v_ofLitFn_5556_, lean_object* v_s_5557_, lean_object* v___y_5558_, lean_object* v___y_5559_){
_start:
{
lean_object* v_ref_5560_; uint8_t v___x_5561_; lean_object* v___x_5562_; lean_object* v___x_5563_; lean_object* v___x_5564_; lean_object* v___x_5565_; lean_object* v___x_5566_; lean_object* v___x_5567_; lean_object* v___x_5568_; lean_object* v___x_5569_; 
v_ref_5560_ = lean_ctor_get(v___y_5558_, 5);
v___x_5561_ = 0;
v___x_5562_ = l_Lean_SourceInfo_fromRef(v_ref_5560_, v___x_5561_);
v___x_5563_ = ((lean_object*)(l_Lean_Syntax_mkApp___closed__1));
v___x_5564_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_5565_ = lean_box(2);
v___x_5566_ = l_Lean_Syntax_mkStrLit(v_s_5557_, v___x_5565_);
lean_inc(v___x_5562_);
v___x_5567_ = l_Lean_Syntax_node1(v___x_5562_, v___x_5564_, v___x_5566_);
v___x_5568_ = l_Lean_Syntax_node2(v___x_5562_, v___x_5563_, v_ofLitFn_5556_, v___x_5567_);
v___x_5569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5569_, 0, v___x_5568_);
lean_ctor_set(v___x_5569_, 1, v___y_5559_);
return v___x_5569_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___lam__2___boxed(lean_object* v_ofLitFn_5570_, lean_object* v_s_5571_, lean_object* v___y_5572_, lean_object* v___y_5573_){
_start:
{
lean_object* v_res_5574_; 
v_res_5574_ = l_Lean_TSyntax_expandInterpolatedStr___lam__2(v_ofLitFn_5570_, v_s_5571_, v___y_5572_, v___y_5573_);
lean_dec_ref(v___y_5572_);
return v_res_5574_;
}
}
static lean_object* _init_l_Lean_TSyntax_expandInterpolatedStr___closed__8(void){
_start:
{
lean_object* v___x_5592_; lean_object* v___x_5593_; 
v___x_5592_ = ((lean_object*)(l_Lean_versionString___closed__0));
v___x_5593_ = l_String_toRawSubstring_x27(v___x_5592_);
return v___x_5593_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr(lean_object* v_interpStr_5614_, lean_object* v_type_5615_, lean_object* v_ofInterpFn_5616_, lean_object* v_ofLitFn_5617_, lean_object* v_a_5618_, lean_object* v_a_5619_){
_start:
{
lean_object* v___f_5620_; lean_object* v___f_5621_; lean_object* v___f_5622_; lean_object* v___x_5623_; lean_object* v___x_5624_; 
v___f_5620_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__0));
v___f_5621_ = lean_alloc_closure((void*)(l_Lean_TSyntax_expandInterpolatedStr___lam__1___boxed), 4, 1);
lean_closure_set(v___f_5621_, 0, v_ofInterpFn_5616_);
v___f_5622_ = lean_alloc_closure((void*)(l_Lean_TSyntax_expandInterpolatedStr___lam__2___boxed), 4, 1);
lean_closure_set(v___f_5622_, 0, v_ofLitFn_5617_);
v___x_5623_ = l_Lean_Syntax_getArgs(v_interpStr_5614_);
v___x_5624_ = l_Lean_TSyntax_expandInterpolatedStrChunks(v___x_5623_, v___f_5620_, v___f_5621_, v___f_5622_, v_a_5618_, v_a_5619_);
lean_dec_ref(v___x_5623_);
if (lean_obj_tag(v___x_5624_) == 0)
{
lean_object* v_a_5625_; lean_object* v_a_5626_; lean_object* v___x_5628_; uint8_t v_isShared_5629_; uint8_t v_isSharedCheck_5657_; 
v_a_5625_ = lean_ctor_get(v___x_5624_, 0);
v_a_5626_ = lean_ctor_get(v___x_5624_, 1);
v_isSharedCheck_5657_ = !lean_is_exclusive(v___x_5624_);
if (v_isSharedCheck_5657_ == 0)
{
v___x_5628_ = v___x_5624_;
v_isShared_5629_ = v_isSharedCheck_5657_;
goto v_resetjp_5627_;
}
else
{
lean_inc(v_a_5626_);
lean_inc(v_a_5625_);
lean_dec(v___x_5624_);
v___x_5628_ = lean_box(0);
v_isShared_5629_ = v_isSharedCheck_5657_;
goto v_resetjp_5627_;
}
v_resetjp_5627_:
{
lean_object* v_quotContext_5630_; lean_object* v_currMacroScope_5631_; lean_object* v_ref_5632_; uint8_t v___x_5633_; lean_object* v___x_5634_; lean_object* v___x_5635_; lean_object* v___x_5636_; lean_object* v___x_5637_; lean_object* v___x_5638_; lean_object* v___x_5639_; lean_object* v___x_5640_; lean_object* v___x_5641_; lean_object* v___x_5642_; lean_object* v___x_5643_; lean_object* v___x_5644_; lean_object* v___x_5645_; lean_object* v___x_5646_; lean_object* v___x_5647_; lean_object* v___x_5648_; lean_object* v___x_5649_; lean_object* v___x_5650_; lean_object* v___x_5651_; lean_object* v___x_5652_; lean_object* v___x_5653_; lean_object* v___x_5655_; 
v_quotContext_5630_ = lean_ctor_get(v_a_5618_, 1);
v_currMacroScope_5631_ = lean_ctor_get(v_a_5618_, 2);
v_ref_5632_ = lean_ctor_get(v_a_5618_, 5);
v___x_5633_ = 0;
v___x_5634_ = l_Lean_SourceInfo_fromRef(v_ref_5632_, v___x_5633_);
v___x_5635_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__2));
v___x_5636_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__4));
v___x_5637_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__5));
lean_inc_n(v___x_5634_, 7);
v___x_5638_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5638_, 0, v___x_5634_);
lean_ctor_set(v___x_5638_, 1, v___x_5637_);
v___x_5639_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__7));
v___x_5640_ = lean_obj_once(&l_Lean_TSyntax_expandInterpolatedStr___closed__8, &l_Lean_TSyntax_expandInterpolatedStr___closed__8_once, _init_l_Lean_TSyntax_expandInterpolatedStr___closed__8);
v___x_5641_ = lean_box(0);
lean_inc(v_currMacroScope_5631_);
lean_inc(v_quotContext_5630_);
v___x_5642_ = l_Lean_addMacroScope(v_quotContext_5630_, v___x_5641_, v_currMacroScope_5631_);
v___x_5643_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__16));
v___x_5644_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_5644_, 0, v___x_5634_);
lean_ctor_set(v___x_5644_, 1, v___x_5640_);
lean_ctor_set(v___x_5644_, 2, v___x_5642_);
lean_ctor_set(v___x_5644_, 3, v___x_5643_);
v___x_5645_ = l_Lean_Syntax_node1(v___x_5634_, v___x_5639_, v___x_5644_);
v___x_5646_ = l_Lean_Syntax_node2(v___x_5634_, v___x_5636_, v___x_5638_, v___x_5645_);
v___x_5647_ = ((lean_object*)(l_Lean_toolchain___closed__0));
v___x_5648_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5648_, 0, v___x_5634_);
lean_ctor_set(v___x_5648_, 1, v___x_5647_);
v___x_5649_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_5650_ = l_Lean_Syntax_node1(v___x_5634_, v___x_5649_, v_type_5615_);
v___x_5651_ = ((lean_object*)(l_Lean_TSyntax_expandInterpolatedStr___closed__17));
v___x_5652_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_5652_, 0, v___x_5634_);
lean_ctor_set(v___x_5652_, 1, v___x_5651_);
v___x_5653_ = l_Lean_Syntax_node5(v___x_5634_, v___x_5635_, v___x_5646_, v_a_5625_, v___x_5648_, v___x_5650_, v___x_5652_);
if (v_isShared_5629_ == 0)
{
lean_ctor_set(v___x_5628_, 0, v___x_5653_);
v___x_5655_ = v___x_5628_;
goto v_reusejp_5654_;
}
else
{
lean_object* v_reuseFailAlloc_5656_; 
v_reuseFailAlloc_5656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5656_, 0, v___x_5653_);
lean_ctor_set(v_reuseFailAlloc_5656_, 1, v_a_5626_);
v___x_5655_ = v_reuseFailAlloc_5656_;
goto v_reusejp_5654_;
}
v_reusejp_5654_:
{
return v___x_5655_;
}
}
}
else
{
lean_object* v_a_5658_; lean_object* v_a_5659_; lean_object* v___x_5661_; uint8_t v_isShared_5662_; uint8_t v_isSharedCheck_5666_; 
lean_dec(v_type_5615_);
v_a_5658_ = lean_ctor_get(v___x_5624_, 0);
v_a_5659_ = lean_ctor_get(v___x_5624_, 1);
v_isSharedCheck_5666_ = !lean_is_exclusive(v___x_5624_);
if (v_isSharedCheck_5666_ == 0)
{
v___x_5661_ = v___x_5624_;
v_isShared_5662_ = v_isSharedCheck_5666_;
goto v_resetjp_5660_;
}
else
{
lean_inc(v_a_5659_);
lean_inc(v_a_5658_);
lean_dec(v___x_5624_);
v___x_5661_ = lean_box(0);
v_isShared_5662_ = v_isSharedCheck_5666_;
goto v_resetjp_5660_;
}
v_resetjp_5660_:
{
lean_object* v___x_5664_; 
if (v_isShared_5662_ == 0)
{
v___x_5664_ = v___x_5661_;
goto v_reusejp_5663_;
}
else
{
lean_object* v_reuseFailAlloc_5665_; 
v_reuseFailAlloc_5665_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5665_, 0, v_a_5658_);
lean_ctor_set(v_reuseFailAlloc_5665_, 1, v_a_5659_);
v___x_5664_ = v_reuseFailAlloc_5665_;
goto v_reusejp_5663_;
}
v_reusejp_5663_:
{
return v___x_5664_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_expandInterpolatedStr___boxed(lean_object* v_interpStr_5667_, lean_object* v_type_5668_, lean_object* v_ofInterpFn_5669_, lean_object* v_ofLitFn_5670_, lean_object* v_a_5671_, lean_object* v_a_5672_){
_start:
{
lean_object* v_res_5673_; 
v_res_5673_ = l_Lean_TSyntax_expandInterpolatedStr(v_interpStr_5667_, v_type_5668_, v_ofInterpFn_5669_, v_ofLitFn_5670_, v_a_5671_, v_a_5672_);
lean_dec_ref(v_a_5671_);
lean_dec(v_interpStr_5667_);
return v_res_5673_;
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString(lean_object* v_stx_5674_){
_start:
{
lean_object* v___x_5675_; lean_object* v___x_5676_; 
v___x_5675_ = lean_unsigned_to_nat(1u);
v___x_5676_ = l_Lean_Syntax_getArg(v_stx_5674_, v___x_5675_);
if (lean_obj_tag(v___x_5676_) == 1)
{
lean_object* v_kind_5677_; 
v_kind_5677_ = lean_ctor_get(v___x_5676_, 1);
lean_inc(v_kind_5677_);
if (lean_obj_tag(v_kind_5677_) == 1)
{
lean_object* v_pre_5678_; 
v_pre_5678_ = lean_ctor_get(v_kind_5677_, 0);
lean_inc(v_pre_5678_);
if (lean_obj_tag(v_pre_5678_) == 1)
{
lean_object* v_pre_5679_; 
v_pre_5679_ = lean_ctor_get(v_pre_5678_, 0);
lean_inc(v_pre_5679_);
if (lean_obj_tag(v_pre_5679_) == 1)
{
lean_object* v_pre_5680_; 
v_pre_5680_ = lean_ctor_get(v_pre_5679_, 0);
lean_inc(v_pre_5680_);
if (lean_obj_tag(v_pre_5680_) == 1)
{
lean_object* v_pre_5681_; 
v_pre_5681_ = lean_ctor_get(v_pre_5680_, 0);
if (lean_obj_tag(v_pre_5681_) == 0)
{
lean_object* v_args_5682_; lean_object* v_str_5683_; lean_object* v_str_5684_; lean_object* v_str_5685_; lean_object* v_str_5686_; lean_object* v___x_5687_; uint8_t v___x_5688_; 
v_args_5682_ = lean_ctor_get(v___x_5676_, 2);
lean_inc_ref(v_args_5682_);
lean_dec_ref_known(v___x_5676_, 3);
v_str_5683_ = lean_ctor_get(v_kind_5677_, 1);
lean_inc_ref(v_str_5683_);
lean_dec_ref_known(v_kind_5677_, 2);
v_str_5684_ = lean_ctor_get(v_pre_5678_, 1);
lean_inc_ref(v_str_5684_);
lean_dec_ref_known(v_pre_5678_, 2);
v_str_5685_ = lean_ctor_get(v_pre_5679_, 1);
lean_inc_ref(v_str_5685_);
lean_dec_ref_known(v_pre_5679_, 2);
v_str_5686_ = lean_ctor_get(v_pre_5680_, 1);
lean_inc_ref(v_str_5686_);
lean_dec_ref_known(v_pre_5680_, 2);
v___x_5687_ = ((lean_object*)(l_Lean_expandMacros___lam__0___closed__0));
v___x_5688_ = lean_string_dec_eq(v_str_5686_, v___x_5687_);
lean_dec_ref(v_str_5686_);
if (v___x_5688_ == 0)
{
lean_object* v___x_5689_; 
lean_dec_ref(v_str_5685_);
lean_dec_ref(v_str_5684_);
lean_dec_ref(v_str_5683_);
lean_dec_ref(v_args_5682_);
v___x_5689_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5689_;
}
else
{
lean_object* v___x_5690_; uint8_t v___x_5691_; 
v___x_5690_ = ((lean_object*)(l_Lean_expandMacros___lam__0___closed__1));
v___x_5691_ = lean_string_dec_eq(v_str_5685_, v___x_5690_);
lean_dec_ref(v_str_5685_);
if (v___x_5691_ == 0)
{
lean_object* v___x_5692_; 
lean_dec_ref(v_str_5684_);
lean_dec_ref(v_str_5683_);
lean_dec_ref(v_args_5682_);
v___x_5692_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5692_;
}
else
{
lean_object* v___x_5693_; uint8_t v___x_5694_; 
v___x_5693_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__0));
v___x_5694_ = lean_string_dec_eq(v_str_5684_, v___x_5693_);
lean_dec_ref(v_str_5684_);
if (v___x_5694_ == 0)
{
lean_object* v___x_5695_; 
lean_dec_ref(v_str_5683_);
lean_dec_ref(v_args_5682_);
v___x_5695_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5695_;
}
else
{
lean_object* v___x_5696_; uint8_t v___x_5697_; 
v___x_5696_ = ((lean_object*)(l_Lean_mkMarkdownDocCommentFrom___closed__1));
v___x_5697_ = lean_string_dec_eq(v_str_5683_, v___x_5696_);
lean_dec_ref(v_str_5683_);
if (v___x_5697_ == 0)
{
lean_object* v___x_5698_; 
lean_dec_ref(v_args_5682_);
v___x_5698_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5698_;
}
else
{
lean_object* v___x_5699_; lean_object* v___x_5700_; uint8_t v___x_5701_; 
v___x_5699_ = lean_array_get_size(v_args_5682_);
v___x_5700_ = lean_unsigned_to_nat(2u);
v___x_5701_ = lean_nat_dec_eq(v___x_5699_, v___x_5700_);
if (v___x_5701_ == 0)
{
lean_object* v___x_5702_; 
lean_dec_ref(v_args_5682_);
v___x_5702_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5702_;
}
else
{
lean_object* v___x_5703_; lean_object* v___x_5704_; 
v___x_5703_ = lean_unsigned_to_nat(0u);
v___x_5704_ = lean_array_fget(v_args_5682_, v___x_5703_);
lean_dec_ref(v_args_5682_);
if (lean_obj_tag(v___x_5704_) == 2)
{
lean_object* v_val_5705_; 
v_val_5705_ = lean_ctor_get(v___x_5704_, 1);
lean_inc_ref(v_val_5705_);
lean_dec_ref_known(v___x_5704_, 2);
return v_val_5705_;
}
else
{
lean_object* v___x_5706_; 
lean_dec(v___x_5704_);
v___x_5706_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5706_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_5707_; 
lean_dec_ref_known(v_pre_5680_, 2);
lean_dec_ref_known(v_pre_5679_, 2);
lean_dec_ref_known(v_pre_5678_, 2);
lean_dec_ref_known(v_kind_5677_, 2);
lean_dec_ref_known(v___x_5676_, 3);
v___x_5707_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5707_;
}
}
else
{
lean_object* v___x_5708_; 
lean_dec_ref_known(v_pre_5679_, 2);
lean_dec(v_pre_5680_);
lean_dec_ref_known(v_pre_5678_, 2);
lean_dec_ref_known(v_kind_5677_, 2);
lean_dec_ref_known(v___x_5676_, 3);
v___x_5708_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5708_;
}
}
else
{
lean_object* v___x_5709_; 
lean_dec(v_pre_5679_);
lean_dec_ref_known(v_pre_5678_, 2);
lean_dec_ref_known(v_kind_5677_, 2);
lean_dec_ref_known(v___x_5676_, 3);
v___x_5709_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5709_;
}
}
else
{
lean_object* v___x_5710_; 
lean_dec(v_pre_5678_);
lean_dec_ref_known(v_kind_5677_, 2);
lean_dec_ref_known(v___x_5676_, 3);
v___x_5710_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5710_;
}
}
else
{
lean_object* v___x_5711_; 
lean_dec_ref_known(v___x_5676_, 3);
lean_dec(v_kind_5677_);
v___x_5711_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5711_;
}
}
else
{
lean_object* v___x_5712_; 
lean_dec(v___x_5676_);
v___x_5712_ = ((lean_object*)(l_Lean_versionString___closed__0));
return v___x_5712_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TSyntax_getDocString___boxed(lean_object* v_stx_5713_){
_start:
{
lean_object* v_res_5714_; 
v_res_5714_ = l_Lean_TSyntax_getDocString(v_stx_5713_);
lean_dec(v_stx_5713_);
return v_res_5714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr(uint8_t v_x_5733_, lean_object* v_prec_5734_){
_start:
{
switch(v_x_5733_)
{
case 0:
{
lean_object* v___y_5736_; lean_object* v___x_5742_; uint8_t v___x_5743_; 
v___x_5742_ = lean_unsigned_to_nat(1024u);
v___x_5743_ = lean_nat_dec_le(v___x_5742_, v_prec_5734_);
if (v___x_5743_ == 0)
{
lean_object* v___x_5744_; 
v___x_5744_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5736_ = v___x_5744_;
goto v___jp_5735_;
}
else
{
lean_object* v___x_5745_; 
v___x_5745_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5736_ = v___x_5745_;
goto v___jp_5735_;
}
v___jp_5735_:
{
lean_object* v___x_5737_; lean_object* v___x_5738_; uint8_t v___x_5739_; lean_object* v___x_5740_; lean_object* v___x_5741_; 
v___x_5737_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__1));
lean_inc(v___y_5736_);
v___x_5738_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5738_, 0, v___y_5736_);
lean_ctor_set(v___x_5738_, 1, v___x_5737_);
v___x_5739_ = 0;
v___x_5740_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5740_, 0, v___x_5738_);
lean_ctor_set_uint8(v___x_5740_, sizeof(void*)*1, v___x_5739_);
v___x_5741_ = l_Repr_addAppParen(v___x_5740_, v_prec_5734_);
return v___x_5741_;
}
}
case 1:
{
lean_object* v___y_5747_; lean_object* v___x_5753_; uint8_t v___x_5754_; 
v___x_5753_ = lean_unsigned_to_nat(1024u);
v___x_5754_ = lean_nat_dec_le(v___x_5753_, v_prec_5734_);
if (v___x_5754_ == 0)
{
lean_object* v___x_5755_; 
v___x_5755_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5747_ = v___x_5755_;
goto v___jp_5746_;
}
else
{
lean_object* v___x_5756_; 
v___x_5756_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5747_ = v___x_5756_;
goto v___jp_5746_;
}
v___jp_5746_:
{
lean_object* v___x_5748_; lean_object* v___x_5749_; uint8_t v___x_5750_; lean_object* v___x_5751_; lean_object* v___x_5752_; 
v___x_5748_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__3));
lean_inc(v___y_5747_);
v___x_5749_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5749_, 0, v___y_5747_);
lean_ctor_set(v___x_5749_, 1, v___x_5748_);
v___x_5750_ = 0;
v___x_5751_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5751_, 0, v___x_5749_);
lean_ctor_set_uint8(v___x_5751_, sizeof(void*)*1, v___x_5750_);
v___x_5752_ = l_Repr_addAppParen(v___x_5751_, v_prec_5734_);
return v___x_5752_;
}
}
case 2:
{
lean_object* v___y_5758_; lean_object* v___x_5764_; uint8_t v___x_5765_; 
v___x_5764_ = lean_unsigned_to_nat(1024u);
v___x_5765_ = lean_nat_dec_le(v___x_5764_, v_prec_5734_);
if (v___x_5765_ == 0)
{
lean_object* v___x_5766_; 
v___x_5766_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5758_ = v___x_5766_;
goto v___jp_5757_;
}
else
{
lean_object* v___x_5767_; 
v___x_5767_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5758_ = v___x_5767_;
goto v___jp_5757_;
}
v___jp_5757_:
{
lean_object* v___x_5759_; lean_object* v___x_5760_; uint8_t v___x_5761_; lean_object* v___x_5762_; lean_object* v___x_5763_; 
v___x_5759_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__5));
lean_inc(v___y_5758_);
v___x_5760_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5760_, 0, v___y_5758_);
lean_ctor_set(v___x_5760_, 1, v___x_5759_);
v___x_5761_ = 0;
v___x_5762_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5762_, 0, v___x_5760_);
lean_ctor_set_uint8(v___x_5762_, sizeof(void*)*1, v___x_5761_);
v___x_5763_ = l_Repr_addAppParen(v___x_5762_, v_prec_5734_);
return v___x_5763_;
}
}
case 3:
{
lean_object* v___y_5769_; lean_object* v___x_5775_; uint8_t v___x_5776_; 
v___x_5775_ = lean_unsigned_to_nat(1024u);
v___x_5776_ = lean_nat_dec_le(v___x_5775_, v_prec_5734_);
if (v___x_5776_ == 0)
{
lean_object* v___x_5777_; 
v___x_5777_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5769_ = v___x_5777_;
goto v___jp_5768_;
}
else
{
lean_object* v___x_5778_; 
v___x_5778_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5769_ = v___x_5778_;
goto v___jp_5768_;
}
v___jp_5768_:
{
lean_object* v___x_5770_; lean_object* v___x_5771_; uint8_t v___x_5772_; lean_object* v___x_5773_; lean_object* v___x_5774_; 
v___x_5770_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__7));
lean_inc(v___y_5769_);
v___x_5771_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5771_, 0, v___y_5769_);
lean_ctor_set(v___x_5771_, 1, v___x_5770_);
v___x_5772_ = 0;
v___x_5773_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5773_, 0, v___x_5771_);
lean_ctor_set_uint8(v___x_5773_, sizeof(void*)*1, v___x_5772_);
v___x_5774_ = l_Repr_addAppParen(v___x_5773_, v_prec_5734_);
return v___x_5774_;
}
}
case 4:
{
lean_object* v___y_5780_; lean_object* v___x_5786_; uint8_t v___x_5787_; 
v___x_5786_ = lean_unsigned_to_nat(1024u);
v___x_5787_ = lean_nat_dec_le(v___x_5786_, v_prec_5734_);
if (v___x_5787_ == 0)
{
lean_object* v___x_5788_; 
v___x_5788_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5780_ = v___x_5788_;
goto v___jp_5779_;
}
else
{
lean_object* v___x_5789_; 
v___x_5789_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5780_ = v___x_5789_;
goto v___jp_5779_;
}
v___jp_5779_:
{
lean_object* v___x_5781_; lean_object* v___x_5782_; uint8_t v___x_5783_; lean_object* v___x_5784_; lean_object* v___x_5785_; 
v___x_5781_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__9));
lean_inc(v___y_5780_);
v___x_5782_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5782_, 0, v___y_5780_);
lean_ctor_set(v___x_5782_, 1, v___x_5781_);
v___x_5783_ = 0;
v___x_5784_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5784_, 0, v___x_5782_);
lean_ctor_set_uint8(v___x_5784_, sizeof(void*)*1, v___x_5783_);
v___x_5785_ = l_Repr_addAppParen(v___x_5784_, v_prec_5734_);
return v___x_5785_;
}
}
default: 
{
lean_object* v___y_5791_; lean_object* v___x_5797_; uint8_t v___x_5798_; 
v___x_5797_ = lean_unsigned_to_nat(1024u);
v___x_5798_ = lean_nat_dec_le(v___x_5797_, v_prec_5734_);
if (v___x_5798_ == 0)
{
lean_object* v___x_5799_; 
v___x_5799_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5791_ = v___x_5799_;
goto v___jp_5790_;
}
else
{
lean_object* v___x_5800_; 
v___x_5800_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5791_ = v___x_5800_;
goto v___jp_5790_;
}
v___jp_5790_:
{
lean_object* v___x_5792_; lean_object* v___x_5793_; uint8_t v___x_5794_; lean_object* v___x_5795_; lean_object* v___x_5796_; 
v___x_5792_ = ((lean_object*)(l_Lean_Meta_instReprTransparencyMode_repr___closed__11));
lean_inc(v___y_5791_);
v___x_5793_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5793_, 0, v___y_5791_);
lean_ctor_set(v___x_5793_, 1, v___x_5792_);
v___x_5794_ = 0;
v___x_5795_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5795_, 0, v___x_5793_);
lean_ctor_set_uint8(v___x_5795_, sizeof(void*)*1, v___x_5794_);
v___x_5796_ = l_Repr_addAppParen(v___x_5795_, v_prec_5734_);
return v___x_5796_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprTransparencyMode_repr___boxed(lean_object* v_x_5801_, lean_object* v_prec_5802_){
_start:
{
uint8_t v_x_329__boxed_5803_; lean_object* v_res_5804_; 
v_x_329__boxed_5803_ = lean_unbox(v_x_5801_);
v_res_5804_ = l_Lean_Meta_instReprTransparencyMode_repr(v_x_329__boxed_5803_, v_prec_5802_);
lean_dec(v_prec_5802_);
return v_res_5804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr(uint8_t v_x_5816_, lean_object* v_prec_5817_){
_start:
{
switch(v_x_5816_)
{
case 0:
{
lean_object* v___y_5819_; lean_object* v___x_5825_; uint8_t v___x_5826_; 
v___x_5825_ = lean_unsigned_to_nat(1024u);
v___x_5826_ = lean_nat_dec_le(v___x_5825_, v_prec_5817_);
if (v___x_5826_ == 0)
{
lean_object* v___x_5827_; 
v___x_5827_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5819_ = v___x_5827_;
goto v___jp_5818_;
}
else
{
lean_object* v___x_5828_; 
v___x_5828_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5819_ = v___x_5828_;
goto v___jp_5818_;
}
v___jp_5818_:
{
lean_object* v___x_5820_; lean_object* v___x_5821_; uint8_t v___x_5822_; lean_object* v___x_5823_; lean_object* v___x_5824_; 
v___x_5820_ = ((lean_object*)(l_Lean_Meta_instReprEtaStructMode_repr___closed__1));
lean_inc(v___y_5819_);
v___x_5821_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5821_, 0, v___y_5819_);
lean_ctor_set(v___x_5821_, 1, v___x_5820_);
v___x_5822_ = 0;
v___x_5823_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5823_, 0, v___x_5821_);
lean_ctor_set_uint8(v___x_5823_, sizeof(void*)*1, v___x_5822_);
v___x_5824_ = l_Repr_addAppParen(v___x_5823_, v_prec_5817_);
return v___x_5824_;
}
}
case 1:
{
lean_object* v___y_5830_; lean_object* v___x_5836_; uint8_t v___x_5837_; 
v___x_5836_ = lean_unsigned_to_nat(1024u);
v___x_5837_ = lean_nat_dec_le(v___x_5836_, v_prec_5817_);
if (v___x_5837_ == 0)
{
lean_object* v___x_5838_; 
v___x_5838_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5830_ = v___x_5838_;
goto v___jp_5829_;
}
else
{
lean_object* v___x_5839_; 
v___x_5839_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5830_ = v___x_5839_;
goto v___jp_5829_;
}
v___jp_5829_:
{
lean_object* v___x_5831_; lean_object* v___x_5832_; uint8_t v___x_5833_; lean_object* v___x_5834_; lean_object* v___x_5835_; 
v___x_5831_ = ((lean_object*)(l_Lean_Meta_instReprEtaStructMode_repr___closed__3));
lean_inc(v___y_5830_);
v___x_5832_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5832_, 0, v___y_5830_);
lean_ctor_set(v___x_5832_, 1, v___x_5831_);
v___x_5833_ = 0;
v___x_5834_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5834_, 0, v___x_5832_);
lean_ctor_set_uint8(v___x_5834_, sizeof(void*)*1, v___x_5833_);
v___x_5835_ = l_Repr_addAppParen(v___x_5834_, v_prec_5817_);
return v___x_5835_;
}
}
default: 
{
lean_object* v___y_5841_; lean_object* v___x_5847_; uint8_t v___x_5848_; 
v___x_5847_ = lean_unsigned_to_nat(1024u);
v___x_5848_ = lean_nat_dec_le(v___x_5847_, v_prec_5817_);
if (v___x_5848_ == 0)
{
lean_object* v___x_5849_; 
v___x_5849_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__3, &l_Lean_Syntax_instReprPreresolved_repr___closed__3_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__3);
v___y_5841_ = v___x_5849_;
goto v___jp_5840_;
}
else
{
lean_object* v___x_5850_; 
v___x_5850_ = lean_obj_once(&l_Lean_Syntax_instReprPreresolved_repr___closed__4, &l_Lean_Syntax_instReprPreresolved_repr___closed__4_once, _init_l_Lean_Syntax_instReprPreresolved_repr___closed__4);
v___y_5841_ = v___x_5850_;
goto v___jp_5840_;
}
v___jp_5840_:
{
lean_object* v___x_5842_; lean_object* v___x_5843_; uint8_t v___x_5844_; lean_object* v___x_5845_; lean_object* v___x_5846_; 
v___x_5842_ = ((lean_object*)(l_Lean_Meta_instReprEtaStructMode_repr___closed__5));
lean_inc(v___y_5841_);
v___x_5843_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5843_, 0, v___y_5841_);
lean_ctor_set(v___x_5843_, 1, v___x_5842_);
v___x_5844_ = 0;
v___x_5845_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5845_, 0, v___x_5843_);
lean_ctor_set_uint8(v___x_5845_, sizeof(void*)*1, v___x_5844_);
v___x_5846_ = l_Repr_addAppParen(v___x_5845_, v_prec_5817_);
return v___x_5846_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprEtaStructMode_repr___boxed(lean_object* v_x_5851_, lean_object* v_prec_5852_){
_start:
{
uint8_t v_x_167__boxed_5853_; lean_object* v_res_5854_; 
v_x_167__boxed_5853_ = lean_unbox(v_x_5851_);
v_res_5854_ = l_Lean_Meta_instReprEtaStructMode_repr(v_x_167__boxed_5853_, v_prec_5852_);
lean_dec(v_prec_5852_);
return v_res_5854_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_5866_; lean_object* v___x_5867_; 
v___x_5866_ = lean_unsigned_to_nat(8u);
v___x_5867_ = lean_nat_to_int(v___x_5866_);
return v___x_5867_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__11(void){
_start:
{
lean_object* v___x_5877_; lean_object* v___x_5878_; 
v___x_5877_ = lean_unsigned_to_nat(13u);
v___x_5878_ = lean_nat_to_int(v___x_5877_);
return v___x_5878_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_5888_; lean_object* v___x_5889_; 
v___x_5888_ = lean_unsigned_to_nat(10u);
v___x_5889_ = lean_nat_to_int(v___x_5888_);
return v___x_5889_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_5893_; lean_object* v___x_5894_; 
v___x_5893_ = lean_unsigned_to_nat(14u);
v___x_5894_ = lean_nat_to_int(v___x_5893_);
return v___x_5894_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__24(void){
_start:
{
lean_object* v___x_5898_; lean_object* v___x_5899_; 
v___x_5898_ = lean_unsigned_to_nat(19u);
v___x_5899_ = lean_nat_to_int(v___x_5898_);
return v___x_5899_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__27(void){
_start:
{
lean_object* v___x_5903_; lean_object* v___x_5904_; 
v___x_5903_ = lean_unsigned_to_nat(20u);
v___x_5904_ = lean_nat_to_int(v___x_5903_);
return v___x_5904_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__32(void){
_start:
{
lean_object* v___x_5911_; lean_object* v___x_5912_; 
v___x_5911_ = lean_unsigned_to_nat(9u);
v___x_5912_ = lean_nat_to_int(v___x_5911_);
return v___x_5912_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__37(void){
_start:
{
lean_object* v___x_5919_; lean_object* v___x_5920_; 
v___x_5919_ = lean_unsigned_to_nat(12u);
v___x_5920_ = lean_nat_to_int(v___x_5919_);
return v___x_5920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg(lean_object* v_x_5927_){
_start:
{
uint8_t v_zeta_5928_; uint8_t v_beta_5929_; uint8_t v_eta_5930_; uint8_t v_etaStruct_5931_; uint8_t v_iota_5932_; uint8_t v_proj_5933_; uint8_t v_decide_5934_; uint8_t v_autoUnfold_5935_; uint8_t v_failIfUnchanged_5936_; uint8_t v_unfoldPartialApp_5937_; uint8_t v_zetaDelta_5938_; uint8_t v_index_5939_; uint8_t v_zetaUnused_5940_; uint8_t v_zetaHave_5941_; uint8_t v_locals_5942_; uint8_t v_instances_5943_; lean_object* v___x_5944_; lean_object* v___x_5945_; lean_object* v___x_5946_; lean_object* v___x_5947_; lean_object* v___x_5948_; lean_object* v___x_5949_; uint8_t v___x_5950_; lean_object* v___x_5951_; lean_object* v___x_5952_; lean_object* v___x_5953_; lean_object* v___x_5954_; lean_object* v___x_5955_; lean_object* v___x_5956_; lean_object* v___x_5957_; lean_object* v___x_5958_; lean_object* v___x_5959_; lean_object* v___x_5960_; lean_object* v___x_5961_; lean_object* v___x_5962_; lean_object* v___x_5963_; lean_object* v___x_5964_; lean_object* v___x_5965_; lean_object* v___x_5966_; lean_object* v___x_5967_; lean_object* v___x_5968_; lean_object* v___x_5969_; lean_object* v___x_5970_; lean_object* v___x_5971_; lean_object* v___x_5972_; lean_object* v___x_5973_; lean_object* v___x_5974_; lean_object* v___x_5975_; lean_object* v___x_5976_; lean_object* v___x_5977_; lean_object* v___x_5978_; lean_object* v___x_5979_; lean_object* v___x_5980_; lean_object* v___x_5981_; lean_object* v___x_5982_; lean_object* v___x_5983_; lean_object* v___x_5984_; lean_object* v___x_5985_; lean_object* v___x_5986_; lean_object* v___x_5987_; lean_object* v___x_5988_; lean_object* v___x_5989_; lean_object* v___x_5990_; lean_object* v___x_5991_; lean_object* v___x_5992_; lean_object* v___x_5993_; lean_object* v___x_5994_; lean_object* v___x_5995_; lean_object* v___x_5996_; lean_object* v___x_5997_; lean_object* v___x_5998_; lean_object* v___x_5999_; lean_object* v___x_6000_; lean_object* v___x_6001_; lean_object* v___x_6002_; lean_object* v___x_6003_; lean_object* v___x_6004_; lean_object* v___x_6005_; lean_object* v___x_6006_; lean_object* v___x_6007_; lean_object* v___x_6008_; lean_object* v___x_6009_; lean_object* v___x_6010_; lean_object* v___x_6011_; lean_object* v___x_6012_; lean_object* v___x_6013_; lean_object* v___x_6014_; lean_object* v___x_6015_; lean_object* v___x_6016_; lean_object* v___x_6017_; lean_object* v___x_6018_; lean_object* v___x_6019_; lean_object* v___x_6020_; lean_object* v___x_6021_; lean_object* v___x_6022_; lean_object* v___x_6023_; lean_object* v___x_6024_; lean_object* v___x_6025_; lean_object* v___x_6026_; lean_object* v___x_6027_; lean_object* v___x_6028_; lean_object* v___x_6029_; lean_object* v___x_6030_; lean_object* v___x_6031_; lean_object* v___x_6032_; lean_object* v___x_6033_; lean_object* v___x_6034_; lean_object* v___x_6035_; lean_object* v___x_6036_; lean_object* v___x_6037_; lean_object* v___x_6038_; lean_object* v___x_6039_; lean_object* v___x_6040_; lean_object* v___x_6041_; lean_object* v___x_6042_; lean_object* v___x_6043_; lean_object* v___x_6044_; lean_object* v___x_6045_; lean_object* v___x_6046_; lean_object* v___x_6047_; lean_object* v___x_6048_; lean_object* v___x_6049_; lean_object* v___x_6050_; lean_object* v___x_6051_; lean_object* v___x_6052_; lean_object* v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; lean_object* v___x_6056_; lean_object* v___x_6057_; lean_object* v___x_6058_; lean_object* v___x_6059_; lean_object* v___x_6060_; lean_object* v___x_6061_; lean_object* v___x_6062_; lean_object* v___x_6063_; lean_object* v___x_6064_; lean_object* v___x_6065_; lean_object* v___x_6066_; lean_object* v___x_6067_; lean_object* v___x_6068_; lean_object* v___x_6069_; lean_object* v___x_6070_; lean_object* v___x_6071_; lean_object* v___x_6072_; lean_object* v___x_6073_; lean_object* v___x_6074_; lean_object* v___x_6075_; lean_object* v___x_6076_; lean_object* v___x_6077_; lean_object* v___x_6078_; lean_object* v___x_6079_; lean_object* v___x_6080_; lean_object* v___x_6081_; lean_object* v___x_6082_; lean_object* v___x_6083_; lean_object* v___x_6084_; lean_object* v___x_6085_; lean_object* v___x_6086_; lean_object* v___x_6087_; lean_object* v___x_6088_; lean_object* v___x_6089_; lean_object* v___x_6090_; lean_object* v___x_6091_; lean_object* v___x_6092_; lean_object* v___x_6093_; lean_object* v___x_6094_; lean_object* v___x_6095_; lean_object* v___x_6096_; lean_object* v___x_6097_; lean_object* v___x_6098_; lean_object* v___x_6099_; lean_object* v___x_6100_; lean_object* v___x_6101_; lean_object* v___x_6102_; lean_object* v___x_6103_; lean_object* v___x_6104_; 
v_zeta_5928_ = lean_ctor_get_uint8(v_x_5927_, 0);
v_beta_5929_ = lean_ctor_get_uint8(v_x_5927_, 1);
v_eta_5930_ = lean_ctor_get_uint8(v_x_5927_, 2);
v_etaStruct_5931_ = lean_ctor_get_uint8(v_x_5927_, 3);
v_iota_5932_ = lean_ctor_get_uint8(v_x_5927_, 4);
v_proj_5933_ = lean_ctor_get_uint8(v_x_5927_, 5);
v_decide_5934_ = lean_ctor_get_uint8(v_x_5927_, 6);
v_autoUnfold_5935_ = lean_ctor_get_uint8(v_x_5927_, 7);
v_failIfUnchanged_5936_ = lean_ctor_get_uint8(v_x_5927_, 8);
v_unfoldPartialApp_5937_ = lean_ctor_get_uint8(v_x_5927_, 9);
v_zetaDelta_5938_ = lean_ctor_get_uint8(v_x_5927_, 10);
v_index_5939_ = lean_ctor_get_uint8(v_x_5927_, 11);
v_zetaUnused_5940_ = lean_ctor_get_uint8(v_x_5927_, 12);
v_zetaHave_5941_ = lean_ctor_get_uint8(v_x_5927_, 13);
v_locals_5942_ = lean_ctor_get_uint8(v_x_5927_, 14);
v_instances_5943_ = lean_ctor_get_uint8(v_x_5927_, 15);
v___x_5944_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5));
v___x_5945_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__3));
v___x_5946_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__4, &l_Lean_Meta_instReprConfig_repr___redArg___closed__4_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__4);
v___x_5947_ = lean_unsigned_to_nat(0u);
v___x_5948_ = l_Bool_repr___redArg(v_zeta_5928_);
v___x_5949_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5949_, 0, v___x_5946_);
lean_ctor_set(v___x_5949_, 1, v___x_5948_);
v___x_5950_ = 0;
v___x_5951_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5951_, 0, v___x_5949_);
lean_ctor_set_uint8(v___x_5951_, sizeof(void*)*1, v___x_5950_);
v___x_5952_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5952_, 0, v___x_5945_);
lean_ctor_set(v___x_5952_, 1, v___x_5951_);
v___x_5953_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4));
v___x_5954_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5954_, 0, v___x_5952_);
lean_ctor_set(v___x_5954_, 1, v___x_5953_);
v___x_5955_ = lean_box(1);
v___x_5956_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5956_, 0, v___x_5954_);
lean_ctor_set(v___x_5956_, 1, v___x_5955_);
v___x_5957_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__6));
v___x_5958_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5958_, 0, v___x_5956_);
lean_ctor_set(v___x_5958_, 1, v___x_5957_);
v___x_5959_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5959_, 0, v___x_5958_);
lean_ctor_set(v___x_5959_, 1, v___x_5944_);
v___x_5960_ = l_Bool_repr___redArg(v_beta_5929_);
v___x_5961_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5961_, 0, v___x_5946_);
lean_ctor_set(v___x_5961_, 1, v___x_5960_);
v___x_5962_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5962_, 0, v___x_5961_);
lean_ctor_set_uint8(v___x_5962_, sizeof(void*)*1, v___x_5950_);
v___x_5963_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5963_, 0, v___x_5959_);
lean_ctor_set(v___x_5963_, 1, v___x_5962_);
v___x_5964_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5964_, 0, v___x_5963_);
lean_ctor_set(v___x_5964_, 1, v___x_5953_);
v___x_5965_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5965_, 0, v___x_5964_);
lean_ctor_set(v___x_5965_, 1, v___x_5955_);
v___x_5966_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__8));
v___x_5967_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5967_, 0, v___x_5965_);
lean_ctor_set(v___x_5967_, 1, v___x_5966_);
v___x_5968_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5968_, 0, v___x_5967_);
lean_ctor_set(v___x_5968_, 1, v___x_5944_);
v___x_5969_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7);
v___x_5970_ = l_Bool_repr___redArg(v_eta_5930_);
v___x_5971_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5971_, 0, v___x_5969_);
lean_ctor_set(v___x_5971_, 1, v___x_5970_);
v___x_5972_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5972_, 0, v___x_5971_);
lean_ctor_set_uint8(v___x_5972_, sizeof(void*)*1, v___x_5950_);
v___x_5973_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5973_, 0, v___x_5968_);
lean_ctor_set(v___x_5973_, 1, v___x_5972_);
v___x_5974_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5974_, 0, v___x_5973_);
lean_ctor_set(v___x_5974_, 1, v___x_5953_);
v___x_5975_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5975_, 0, v___x_5974_);
lean_ctor_set(v___x_5975_, 1, v___x_5955_);
v___x_5976_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__10));
v___x_5977_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5977_, 0, v___x_5975_);
lean_ctor_set(v___x_5977_, 1, v___x_5976_);
v___x_5978_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5978_, 0, v___x_5977_);
lean_ctor_set(v___x_5978_, 1, v___x_5944_);
v___x_5979_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__11, &l_Lean_Meta_instReprConfig_repr___redArg___closed__11_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__11);
v___x_5980_ = l_Lean_Meta_instReprEtaStructMode_repr(v_etaStruct_5931_, v___x_5947_);
v___x_5981_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5981_, 0, v___x_5979_);
lean_ctor_set(v___x_5981_, 1, v___x_5980_);
v___x_5982_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5982_, 0, v___x_5981_);
lean_ctor_set_uint8(v___x_5982_, sizeof(void*)*1, v___x_5950_);
v___x_5983_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5983_, 0, v___x_5978_);
lean_ctor_set(v___x_5983_, 1, v___x_5982_);
v___x_5984_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5984_, 0, v___x_5983_);
lean_ctor_set(v___x_5984_, 1, v___x_5953_);
v___x_5985_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5985_, 0, v___x_5984_);
lean_ctor_set(v___x_5985_, 1, v___x_5955_);
v___x_5986_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__13));
v___x_5987_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5987_, 0, v___x_5985_);
lean_ctor_set(v___x_5987_, 1, v___x_5986_);
v___x_5988_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5988_, 0, v___x_5987_);
lean_ctor_set(v___x_5988_, 1, v___x_5944_);
v___x_5989_ = l_Bool_repr___redArg(v_iota_5932_);
v___x_5990_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5990_, 0, v___x_5946_);
lean_ctor_set(v___x_5990_, 1, v___x_5989_);
v___x_5991_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5991_, 0, v___x_5990_);
lean_ctor_set_uint8(v___x_5991_, sizeof(void*)*1, v___x_5950_);
v___x_5992_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5992_, 0, v___x_5988_);
lean_ctor_set(v___x_5992_, 1, v___x_5991_);
v___x_5993_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5993_, 0, v___x_5992_);
lean_ctor_set(v___x_5993_, 1, v___x_5953_);
v___x_5994_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5994_, 0, v___x_5993_);
lean_ctor_set(v___x_5994_, 1, v___x_5955_);
v___x_5995_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__15));
v___x_5996_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5996_, 0, v___x_5994_);
lean_ctor_set(v___x_5996_, 1, v___x_5995_);
v___x_5997_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_5997_, 0, v___x_5996_);
lean_ctor_set(v___x_5997_, 1, v___x_5944_);
v___x_5998_ = l_Bool_repr___redArg(v_proj_5933_);
v___x_5999_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5999_, 0, v___x_5946_);
lean_ctor_set(v___x_5999_, 1, v___x_5998_);
v___x_6000_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6000_, 0, v___x_5999_);
lean_ctor_set_uint8(v___x_6000_, sizeof(void*)*1, v___x_5950_);
v___x_6001_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6001_, 0, v___x_5997_);
lean_ctor_set(v___x_6001_, 1, v___x_6000_);
v___x_6002_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6002_, 0, v___x_6001_);
lean_ctor_set(v___x_6002_, 1, v___x_5953_);
v___x_6003_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6003_, 0, v___x_6002_);
lean_ctor_set(v___x_6003_, 1, v___x_5955_);
v___x_6004_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__17));
v___x_6005_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6005_, 0, v___x_6003_);
lean_ctor_set(v___x_6005_, 1, v___x_6004_);
v___x_6006_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6006_, 0, v___x_6005_);
lean_ctor_set(v___x_6006_, 1, v___x_5944_);
v___x_6007_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__18, &l_Lean_Meta_instReprConfig_repr___redArg___closed__18_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__18);
v___x_6008_ = l_Bool_repr___redArg(v_decide_5934_);
v___x_6009_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6009_, 0, v___x_6007_);
lean_ctor_set(v___x_6009_, 1, v___x_6008_);
v___x_6010_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6010_, 0, v___x_6009_);
lean_ctor_set_uint8(v___x_6010_, sizeof(void*)*1, v___x_5950_);
v___x_6011_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6011_, 0, v___x_6006_);
lean_ctor_set(v___x_6011_, 1, v___x_6010_);
v___x_6012_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6012_, 0, v___x_6011_);
lean_ctor_set(v___x_6012_, 1, v___x_5953_);
v___x_6013_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6013_, 0, v___x_6012_);
lean_ctor_set(v___x_6013_, 1, v___x_5955_);
v___x_6014_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__20));
v___x_6015_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6015_, 0, v___x_6013_);
lean_ctor_set(v___x_6015_, 1, v___x_6014_);
v___x_6016_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6016_, 0, v___x_6015_);
lean_ctor_set(v___x_6016_, 1, v___x_5944_);
v___x_6017_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__21, &l_Lean_Meta_instReprConfig_repr___redArg___closed__21_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__21);
v___x_6018_ = l_Bool_repr___redArg(v_autoUnfold_5935_);
v___x_6019_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6019_, 0, v___x_6017_);
lean_ctor_set(v___x_6019_, 1, v___x_6018_);
v___x_6020_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6020_, 0, v___x_6019_);
lean_ctor_set_uint8(v___x_6020_, sizeof(void*)*1, v___x_5950_);
v___x_6021_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6021_, 0, v___x_6016_);
lean_ctor_set(v___x_6021_, 1, v___x_6020_);
v___x_6022_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6022_, 0, v___x_6021_);
lean_ctor_set(v___x_6022_, 1, v___x_5953_);
v___x_6023_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6023_, 0, v___x_6022_);
lean_ctor_set(v___x_6023_, 1, v___x_5955_);
v___x_6024_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__23));
v___x_6025_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6025_, 0, v___x_6023_);
lean_ctor_set(v___x_6025_, 1, v___x_6024_);
v___x_6026_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6026_, 0, v___x_6025_);
lean_ctor_set(v___x_6026_, 1, v___x_5944_);
v___x_6027_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__24, &l_Lean_Meta_instReprConfig_repr___redArg___closed__24_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__24);
v___x_6028_ = l_Bool_repr___redArg(v_failIfUnchanged_5936_);
v___x_6029_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6029_, 0, v___x_6027_);
lean_ctor_set(v___x_6029_, 1, v___x_6028_);
v___x_6030_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6030_, 0, v___x_6029_);
lean_ctor_set_uint8(v___x_6030_, sizeof(void*)*1, v___x_5950_);
v___x_6031_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6031_, 0, v___x_6026_);
lean_ctor_set(v___x_6031_, 1, v___x_6030_);
v___x_6032_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6032_, 0, v___x_6031_);
lean_ctor_set(v___x_6032_, 1, v___x_5953_);
v___x_6033_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6033_, 0, v___x_6032_);
lean_ctor_set(v___x_6033_, 1, v___x_5955_);
v___x_6034_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__26));
v___x_6035_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6035_, 0, v___x_6033_);
lean_ctor_set(v___x_6035_, 1, v___x_6034_);
v___x_6036_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6036_, 0, v___x_6035_);
lean_ctor_set(v___x_6036_, 1, v___x_5944_);
v___x_6037_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__27, &l_Lean_Meta_instReprConfig_repr___redArg___closed__27_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__27);
v___x_6038_ = l_Bool_repr___redArg(v_unfoldPartialApp_5937_);
v___x_6039_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6039_, 0, v___x_6037_);
lean_ctor_set(v___x_6039_, 1, v___x_6038_);
v___x_6040_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6040_, 0, v___x_6039_);
lean_ctor_set_uint8(v___x_6040_, sizeof(void*)*1, v___x_5950_);
v___x_6041_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6041_, 0, v___x_6036_);
lean_ctor_set(v___x_6041_, 1, v___x_6040_);
v___x_6042_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6042_, 0, v___x_6041_);
lean_ctor_set(v___x_6042_, 1, v___x_5953_);
v___x_6043_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6043_, 0, v___x_6042_);
lean_ctor_set(v___x_6043_, 1, v___x_5955_);
v___x_6044_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__29));
v___x_6045_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6045_, 0, v___x_6043_);
lean_ctor_set(v___x_6045_, 1, v___x_6044_);
v___x_6046_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6046_, 0, v___x_6045_);
lean_ctor_set(v___x_6046_, 1, v___x_5944_);
v___x_6047_ = l_Bool_repr___redArg(v_zetaDelta_5938_);
v___x_6048_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6048_, 0, v___x_5979_);
lean_ctor_set(v___x_6048_, 1, v___x_6047_);
v___x_6049_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6049_, 0, v___x_6048_);
lean_ctor_set_uint8(v___x_6049_, sizeof(void*)*1, v___x_5950_);
v___x_6050_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6050_, 0, v___x_6046_);
lean_ctor_set(v___x_6050_, 1, v___x_6049_);
v___x_6051_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6051_, 0, v___x_6050_);
lean_ctor_set(v___x_6051_, 1, v___x_5953_);
v___x_6052_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6052_, 0, v___x_6051_);
lean_ctor_set(v___x_6052_, 1, v___x_5955_);
v___x_6053_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__31));
v___x_6054_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6054_, 0, v___x_6052_);
lean_ctor_set(v___x_6054_, 1, v___x_6053_);
v___x_6055_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6055_, 0, v___x_6054_);
lean_ctor_set(v___x_6055_, 1, v___x_5944_);
v___x_6056_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__32, &l_Lean_Meta_instReprConfig_repr___redArg___closed__32_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__32);
v___x_6057_ = l_Bool_repr___redArg(v_index_5939_);
v___x_6058_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6058_, 0, v___x_6056_);
lean_ctor_set(v___x_6058_, 1, v___x_6057_);
v___x_6059_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6059_, 0, v___x_6058_);
lean_ctor_set_uint8(v___x_6059_, sizeof(void*)*1, v___x_5950_);
v___x_6060_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6060_, 0, v___x_6055_);
lean_ctor_set(v___x_6060_, 1, v___x_6059_);
v___x_6061_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6061_, 0, v___x_6060_);
lean_ctor_set(v___x_6061_, 1, v___x_5953_);
v___x_6062_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6062_, 0, v___x_6061_);
lean_ctor_set(v___x_6062_, 1, v___x_5955_);
v___x_6063_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__34));
v___x_6064_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6064_, 0, v___x_6062_);
lean_ctor_set(v___x_6064_, 1, v___x_6063_);
v___x_6065_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6065_, 0, v___x_6064_);
lean_ctor_set(v___x_6065_, 1, v___x_5944_);
v___x_6066_ = l_Bool_repr___redArg(v_zetaUnused_5940_);
v___x_6067_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6067_, 0, v___x_6017_);
lean_ctor_set(v___x_6067_, 1, v___x_6066_);
v___x_6068_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6068_, 0, v___x_6067_);
lean_ctor_set_uint8(v___x_6068_, sizeof(void*)*1, v___x_5950_);
v___x_6069_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6069_, 0, v___x_6065_);
lean_ctor_set(v___x_6069_, 1, v___x_6068_);
v___x_6070_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6070_, 0, v___x_6069_);
lean_ctor_set(v___x_6070_, 1, v___x_5953_);
v___x_6071_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6071_, 0, v___x_6070_);
lean_ctor_set(v___x_6071_, 1, v___x_5955_);
v___x_6072_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__36));
v___x_6073_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6073_, 0, v___x_6071_);
lean_ctor_set(v___x_6073_, 1, v___x_6072_);
v___x_6074_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6074_, 0, v___x_6073_);
lean_ctor_set(v___x_6074_, 1, v___x_5944_);
v___x_6075_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__37, &l_Lean_Meta_instReprConfig_repr___redArg___closed__37_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__37);
v___x_6076_ = l_Bool_repr___redArg(v_zetaHave_5941_);
v___x_6077_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6077_, 0, v___x_6075_);
lean_ctor_set(v___x_6077_, 1, v___x_6076_);
v___x_6078_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6078_, 0, v___x_6077_);
lean_ctor_set_uint8(v___x_6078_, sizeof(void*)*1, v___x_5950_);
v___x_6079_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6079_, 0, v___x_6074_);
lean_ctor_set(v___x_6079_, 1, v___x_6078_);
v___x_6080_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6080_, 0, v___x_6079_);
lean_ctor_set(v___x_6080_, 1, v___x_5953_);
v___x_6081_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6081_, 0, v___x_6080_);
lean_ctor_set(v___x_6081_, 1, v___x_5955_);
v___x_6082_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__39));
v___x_6083_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6083_, 0, v___x_6081_);
lean_ctor_set(v___x_6083_, 1, v___x_6082_);
v___x_6084_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6084_, 0, v___x_6083_);
lean_ctor_set(v___x_6084_, 1, v___x_5944_);
v___x_6085_ = l_Bool_repr___redArg(v_locals_5942_);
v___x_6086_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6086_, 0, v___x_6007_);
lean_ctor_set(v___x_6086_, 1, v___x_6085_);
v___x_6087_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6087_, 0, v___x_6086_);
lean_ctor_set_uint8(v___x_6087_, sizeof(void*)*1, v___x_5950_);
v___x_6088_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6088_, 0, v___x_6084_);
lean_ctor_set(v___x_6088_, 1, v___x_6087_);
v___x_6089_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6089_, 0, v___x_6088_);
lean_ctor_set(v___x_6089_, 1, v___x_5953_);
v___x_6090_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6090_, 0, v___x_6089_);
lean_ctor_set(v___x_6090_, 1, v___x_5955_);
v___x_6091_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__41));
v___x_6092_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6092_, 0, v___x_6090_);
lean_ctor_set(v___x_6092_, 1, v___x_6091_);
v___x_6093_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6093_, 0, v___x_6092_);
lean_ctor_set(v___x_6093_, 1, v___x_5944_);
v___x_6094_ = l_Bool_repr___redArg(v_instances_5943_);
v___x_6095_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6095_, 0, v___x_5979_);
lean_ctor_set(v___x_6095_, 1, v___x_6094_);
v___x_6096_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6096_, 0, v___x_6095_);
lean_ctor_set_uint8(v___x_6096_, sizeof(void*)*1, v___x_5950_);
v___x_6097_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6097_, 0, v___x_6093_);
lean_ctor_set(v___x_6097_, 1, v___x_6096_);
v___x_6098_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10);
v___x_6099_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11));
v___x_6100_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6100_, 0, v___x_6099_);
lean_ctor_set(v___x_6100_, 1, v___x_6097_);
v___x_6101_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12));
v___x_6102_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6102_, 0, v___x_6100_);
lean_ctor_set(v___x_6102_, 1, v___x_6101_);
v___x_6103_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6103_, 0, v___x_6098_);
lean_ctor_set(v___x_6103_, 1, v___x_6102_);
v___x_6104_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6104_, 0, v___x_6103_);
lean_ctor_set_uint8(v___x_6104_, sizeof(void*)*1, v___x_5950_);
return v___x_6104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___redArg___boxed(lean_object* v_x_6105_){
_start:
{
lean_object* v_res_6106_; 
v_res_6106_ = l_Lean_Meta_instReprConfig_repr___redArg(v_x_6105_);
lean_dec_ref(v_x_6105_);
return v_res_6106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr(lean_object* v_x_6107_, lean_object* v_prec_6108_){
_start:
{
lean_object* v___x_6109_; 
v___x_6109_ = l_Lean_Meta_instReprConfig_repr___redArg(v_x_6107_);
return v___x_6109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig_repr___boxed(lean_object* v_x_6110_, lean_object* v_prec_6111_){
_start:
{
lean_object* v_res_6112_; 
v_res_6112_ = l_Lean_Meta_instReprConfig_repr(v_x_6110_, v_prec_6111_);
lean_dec(v_prec_6111_);
lean_dec_ref(v_x_6110_);
return v_res_6112_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(lean_object* v_x_6120_, lean_object* v_x_6121_){
_start:
{
if (lean_obj_tag(v_x_6120_) == 0)
{
lean_object* v___x_6122_; 
v___x_6122_ = ((lean_object*)(l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__0));
return v___x_6122_;
}
else
{
lean_object* v_val_6123_; lean_object* v___x_6125_; uint8_t v_isShared_6126_; uint8_t v_isSharedCheck_6134_; 
v_val_6123_ = lean_ctor_get(v_x_6120_, 0);
v_isSharedCheck_6134_ = !lean_is_exclusive(v_x_6120_);
if (v_isSharedCheck_6134_ == 0)
{
v___x_6125_ = v_x_6120_;
v_isShared_6126_ = v_isSharedCheck_6134_;
goto v_resetjp_6124_;
}
else
{
lean_inc(v_val_6123_);
lean_dec(v_x_6120_);
v___x_6125_ = lean_box(0);
v_isShared_6126_ = v_isSharedCheck_6134_;
goto v_resetjp_6124_;
}
v_resetjp_6124_:
{
lean_object* v___x_6127_; lean_object* v___x_6128_; lean_object* v___x_6130_; 
v___x_6127_ = ((lean_object*)(l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___closed__2));
v___x_6128_ = l_Nat_reprFast(v_val_6123_);
if (v_isShared_6126_ == 0)
{
lean_ctor_set_tag(v___x_6125_, 3);
lean_ctor_set(v___x_6125_, 0, v___x_6128_);
v___x_6130_ = v___x_6125_;
goto v_reusejp_6129_;
}
else
{
lean_object* v_reuseFailAlloc_6133_; 
v_reuseFailAlloc_6133_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6133_, 0, v___x_6128_);
v___x_6130_ = v_reuseFailAlloc_6133_;
goto v_reusejp_6129_;
}
v_reusejp_6129_:
{
lean_object* v___x_6131_; lean_object* v___x_6132_; 
v___x_6131_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6131_, 0, v___x_6127_);
lean_ctor_set(v___x_6131_, 1, v___x_6130_);
v___x_6132_ = l_Repr_addAppParen(v___x_6131_, v_x_6121_);
return v___x_6132_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0___boxed(lean_object* v_x_6135_, lean_object* v_x_6136_){
_start:
{
lean_object* v_res_6137_; 
v_res_6137_ = l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(v_x_6135_, v_x_6136_);
lean_dec(v_x_6136_);
return v_res_6137_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_6150_; lean_object* v___x_6151_; 
v___x_6150_ = lean_unsigned_to_nat(21u);
v___x_6151_ = lean_nat_to_int(v___x_6150_);
return v___x_6151_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11(void){
_start:
{
lean_object* v___x_6158_; lean_object* v___x_6159_; 
v___x_6158_ = lean_unsigned_to_nat(11u);
v___x_6159_ = lean_nat_to_int(v___x_6158_);
return v___x_6159_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22(void){
_start:
{
lean_object* v___x_6175_; lean_object* v___x_6176_; 
v___x_6175_ = lean_unsigned_to_nat(23u);
v___x_6176_ = lean_nat_to_int(v___x_6175_);
return v___x_6176_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25(void){
_start:
{
lean_object* v___x_6180_; lean_object* v___x_6181_; 
v___x_6180_ = lean_unsigned_to_nat(16u);
v___x_6181_ = lean_nat_to_int(v___x_6180_);
return v___x_6181_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30(void){
_start:
{
lean_object* v___x_6188_; lean_object* v___x_6189_; 
v___x_6188_ = lean_unsigned_to_nat(15u);
v___x_6189_ = lean_nat_to_int(v___x_6188_);
return v___x_6189_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35(void){
_start:
{
lean_object* v___x_6196_; lean_object* v___x_6197_; 
v___x_6196_ = lean_unsigned_to_nat(17u);
v___x_6197_ = lean_nat_to_int(v___x_6196_);
return v___x_6197_;
}
}
static lean_object* _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40(void){
_start:
{
lean_object* v___x_6204_; lean_object* v___x_6205_; 
v___x_6204_ = lean_unsigned_to_nat(18u);
v___x_6205_ = lean_nat_to_int(v___x_6204_);
return v___x_6205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___redArg(lean_object* v_x_6206_){
_start:
{
lean_object* v_maxSteps_6207_; lean_object* v_maxDischargeDepth_6208_; uint8_t v_contextual_6209_; uint8_t v_memoize_6210_; uint8_t v_singlePass_6211_; uint8_t v_zeta_6212_; uint8_t v_beta_6213_; uint8_t v_eta_6214_; uint8_t v_etaStruct_6215_; uint8_t v_iota_6216_; uint8_t v_proj_6217_; uint8_t v_decide_6218_; uint8_t v_arith_6219_; uint8_t v_autoUnfold_6220_; uint8_t v_dsimp_6221_; uint8_t v_failIfUnchanged_6222_; uint8_t v_ground_6223_; uint8_t v_unfoldPartialApp_6224_; uint8_t v_zetaDelta_6225_; uint8_t v_index_6226_; uint8_t v_implicitDefEqProofs_6227_; uint8_t v_zetaUnused_6228_; uint8_t v_catchRuntime_6229_; uint8_t v_zetaHave_6230_; uint8_t v_letToHave_6231_; uint8_t v_congrConsts_6232_; uint8_t v_bitVecOfNat_6233_; uint8_t v_warnExponents_6234_; uint8_t v_suggestions_6235_; lean_object* v_maxSuggestions_6236_; uint8_t v_locals_6237_; uint8_t v_instances_6238_; lean_object* v___x_6239_; lean_object* v___x_6240_; lean_object* v___x_6241_; lean_object* v___x_6242_; lean_object* v___x_6243_; lean_object* v___x_6244_; uint8_t v___x_6245_; lean_object* v___x_6246_; lean_object* v___x_6247_; lean_object* v___x_6248_; lean_object* v___x_6249_; lean_object* v___x_6250_; lean_object* v___x_6251_; lean_object* v___x_6252_; lean_object* v___x_6253_; lean_object* v___x_6254_; lean_object* v___x_6255_; lean_object* v___x_6256_; lean_object* v___x_6257_; lean_object* v___x_6258_; lean_object* v___x_6259_; lean_object* v___x_6260_; lean_object* v___x_6261_; lean_object* v___x_6262_; lean_object* v___x_6263_; lean_object* v___x_6264_; lean_object* v___x_6265_; lean_object* v___x_6266_; lean_object* v___x_6267_; lean_object* v___x_6268_; lean_object* v___x_6269_; lean_object* v___x_6270_; lean_object* v___x_6271_; lean_object* v___x_6272_; lean_object* v___x_6273_; lean_object* v___x_6274_; lean_object* v___x_6275_; lean_object* v___x_6276_; lean_object* v___x_6277_; lean_object* v___x_6278_; lean_object* v___x_6279_; lean_object* v___x_6280_; lean_object* v___x_6281_; lean_object* v___x_6282_; lean_object* v___x_6283_; lean_object* v___x_6284_; lean_object* v___x_6285_; lean_object* v___x_6286_; lean_object* v___x_6287_; lean_object* v___x_6288_; lean_object* v___x_6289_; lean_object* v___x_6290_; lean_object* v___x_6291_; lean_object* v___x_6292_; lean_object* v___x_6293_; lean_object* v___x_6294_; lean_object* v___x_6295_; lean_object* v___x_6296_; lean_object* v___x_6297_; lean_object* v___x_6298_; lean_object* v___x_6299_; lean_object* v___x_6300_; lean_object* v___x_6301_; lean_object* v___x_6302_; lean_object* v___x_6303_; lean_object* v___x_6304_; lean_object* v___x_6305_; lean_object* v___x_6306_; lean_object* v___x_6307_; lean_object* v___x_6308_; lean_object* v___x_6309_; lean_object* v___x_6310_; lean_object* v___x_6311_; lean_object* v___x_6312_; lean_object* v___x_6313_; lean_object* v___x_6314_; lean_object* v___x_6315_; lean_object* v___x_6316_; lean_object* v___x_6317_; lean_object* v___x_6318_; lean_object* v___x_6319_; lean_object* v___x_6320_; lean_object* v___x_6321_; lean_object* v___x_6322_; lean_object* v___x_6323_; lean_object* v___x_6324_; lean_object* v___x_6325_; lean_object* v___x_6326_; lean_object* v___x_6327_; lean_object* v___x_6328_; lean_object* v___x_6329_; lean_object* v___x_6330_; lean_object* v___x_6331_; lean_object* v___x_6332_; lean_object* v___x_6333_; lean_object* v___x_6334_; lean_object* v___x_6335_; lean_object* v___x_6336_; lean_object* v___x_6337_; lean_object* v___x_6338_; lean_object* v___x_6339_; lean_object* v___x_6340_; lean_object* v___x_6341_; lean_object* v___x_6342_; lean_object* v___x_6343_; lean_object* v___x_6344_; lean_object* v___x_6345_; lean_object* v___x_6346_; lean_object* v___x_6347_; lean_object* v___x_6348_; lean_object* v___x_6349_; lean_object* v___x_6350_; lean_object* v___x_6351_; lean_object* v___x_6352_; lean_object* v___x_6353_; lean_object* v___x_6354_; lean_object* v___x_6355_; lean_object* v___x_6356_; lean_object* v___x_6357_; lean_object* v___x_6358_; lean_object* v___x_6359_; lean_object* v___x_6360_; lean_object* v___x_6361_; lean_object* v___x_6362_; lean_object* v___x_6363_; lean_object* v___x_6364_; lean_object* v___x_6365_; lean_object* v___x_6366_; lean_object* v___x_6367_; lean_object* v___x_6368_; lean_object* v___x_6369_; lean_object* v___x_6370_; lean_object* v___x_6371_; lean_object* v___x_6372_; lean_object* v___x_6373_; lean_object* v___x_6374_; lean_object* v___x_6375_; lean_object* v___x_6376_; lean_object* v___x_6377_; lean_object* v___x_6378_; lean_object* v___x_6379_; lean_object* v___x_6380_; lean_object* v___x_6381_; lean_object* v___x_6382_; lean_object* v___x_6383_; lean_object* v___x_6384_; lean_object* v___x_6385_; lean_object* v___x_6386_; lean_object* v___x_6387_; lean_object* v___x_6388_; lean_object* v___x_6389_; lean_object* v___x_6390_; lean_object* v___x_6391_; lean_object* v___x_6392_; lean_object* v___x_6393_; lean_object* v___x_6394_; lean_object* v___x_6395_; lean_object* v___x_6396_; lean_object* v___x_6397_; lean_object* v___x_6398_; lean_object* v___x_6399_; lean_object* v___x_6400_; lean_object* v___x_6401_; lean_object* v___x_6402_; lean_object* v___x_6403_; lean_object* v___x_6404_; lean_object* v___x_6405_; lean_object* v___x_6406_; lean_object* v___x_6407_; lean_object* v___x_6408_; lean_object* v___x_6409_; lean_object* v___x_6410_; lean_object* v___x_6411_; lean_object* v___x_6412_; lean_object* v___x_6413_; lean_object* v___x_6414_; lean_object* v___x_6415_; lean_object* v___x_6416_; lean_object* v___x_6417_; lean_object* v___x_6418_; lean_object* v___x_6419_; lean_object* v___x_6420_; lean_object* v___x_6421_; lean_object* v___x_6422_; lean_object* v___x_6423_; lean_object* v___x_6424_; lean_object* v___x_6425_; lean_object* v___x_6426_; lean_object* v___x_6427_; lean_object* v___x_6428_; lean_object* v___x_6429_; lean_object* v___x_6430_; lean_object* v___x_6431_; lean_object* v___x_6432_; lean_object* v___x_6433_; lean_object* v___x_6434_; lean_object* v___x_6435_; lean_object* v___x_6436_; lean_object* v___x_6437_; lean_object* v___x_6438_; lean_object* v___x_6439_; lean_object* v___x_6440_; lean_object* v___x_6441_; lean_object* v___x_6442_; lean_object* v___x_6443_; lean_object* v___x_6444_; lean_object* v___x_6445_; lean_object* v___x_6446_; lean_object* v___x_6447_; lean_object* v___x_6448_; lean_object* v___x_6449_; lean_object* v___x_6450_; lean_object* v___x_6451_; lean_object* v___x_6452_; lean_object* v___x_6453_; lean_object* v___x_6454_; lean_object* v___x_6455_; lean_object* v___x_6456_; lean_object* v___x_6457_; lean_object* v___x_6458_; lean_object* v___x_6459_; lean_object* v___x_6460_; lean_object* v___x_6461_; lean_object* v___x_6462_; lean_object* v___x_6463_; lean_object* v___x_6464_; lean_object* v___x_6465_; lean_object* v___x_6466_; lean_object* v___x_6467_; lean_object* v___x_6468_; lean_object* v___x_6469_; lean_object* v___x_6470_; lean_object* v___x_6471_; lean_object* v___x_6472_; lean_object* v___x_6473_; lean_object* v___x_6474_; lean_object* v___x_6475_; lean_object* v___x_6476_; lean_object* v___x_6477_; lean_object* v___x_6478_; lean_object* v___x_6479_; lean_object* v___x_6480_; lean_object* v___x_6481_; lean_object* v___x_6482_; lean_object* v___x_6483_; lean_object* v___x_6484_; lean_object* v___x_6485_; lean_object* v___x_6486_; lean_object* v___x_6487_; lean_object* v___x_6488_; lean_object* v___x_6489_; lean_object* v___x_6490_; lean_object* v___x_6491_; lean_object* v___x_6492_; lean_object* v___x_6493_; lean_object* v___x_6494_; lean_object* v___x_6495_; lean_object* v___x_6496_; lean_object* v___x_6497_; lean_object* v___x_6498_; lean_object* v___x_6499_; lean_object* v___x_6500_; lean_object* v___x_6501_; lean_object* v___x_6502_; lean_object* v___x_6503_; lean_object* v___x_6504_; lean_object* v___x_6505_; lean_object* v___x_6506_; lean_object* v___x_6507_; lean_object* v___x_6508_; lean_object* v___x_6509_; lean_object* v___x_6510_; lean_object* v___x_6511_; lean_object* v___x_6512_; lean_object* v___x_6513_; lean_object* v___x_6514_; lean_object* v___x_6515_; lean_object* v___x_6516_; lean_object* v___x_6517_; lean_object* v___x_6518_; lean_object* v___x_6519_; lean_object* v___x_6520_; lean_object* v___x_6521_; lean_object* v___x_6522_; lean_object* v___x_6523_; lean_object* v___x_6524_; lean_object* v___x_6525_; lean_object* v___x_6526_; lean_object* v___x_6527_; lean_object* v___x_6528_; lean_object* v___x_6529_; lean_object* v___x_6530_; lean_object* v___x_6531_; lean_object* v___x_6532_; lean_object* v___x_6533_; lean_object* v___x_6534_; lean_object* v___x_6535_; lean_object* v___x_6536_; lean_object* v___x_6537_; lean_object* v___x_6538_; lean_object* v___x_6539_; lean_object* v___x_6540_; lean_object* v___x_6541_; lean_object* v___x_6542_; lean_object* v___x_6543_; lean_object* v___x_6544_; lean_object* v___x_6545_; lean_object* v___x_6546_; lean_object* v___x_6547_; lean_object* v___x_6548_; lean_object* v___x_6549_; lean_object* v___x_6550_; lean_object* v___x_6551_; lean_object* v___x_6552_; 
v_maxSteps_6207_ = lean_ctor_get(v_x_6206_, 0);
lean_inc(v_maxSteps_6207_);
v_maxDischargeDepth_6208_ = lean_ctor_get(v_x_6206_, 1);
lean_inc(v_maxDischargeDepth_6208_);
v_contextual_6209_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3);
v_memoize_6210_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 1);
v_singlePass_6211_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 2);
v_zeta_6212_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 3);
v_beta_6213_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 4);
v_eta_6214_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 5);
v_etaStruct_6215_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 6);
v_iota_6216_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 7);
v_proj_6217_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 8);
v_decide_6218_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 9);
v_arith_6219_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 10);
v_autoUnfold_6220_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 11);
v_dsimp_6221_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 12);
v_failIfUnchanged_6222_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 13);
v_ground_6223_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 14);
v_unfoldPartialApp_6224_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 15);
v_zetaDelta_6225_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 16);
v_index_6226_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 17);
v_implicitDefEqProofs_6227_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 18);
v_zetaUnused_6228_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 19);
v_catchRuntime_6229_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 20);
v_zetaHave_6230_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 21);
v_letToHave_6231_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 22);
v_congrConsts_6232_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 23);
v_bitVecOfNat_6233_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 24);
v_warnExponents_6234_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 25);
v_suggestions_6235_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 26);
v_maxSuggestions_6236_ = lean_ctor_get(v_x_6206_, 2);
lean_inc(v_maxSuggestions_6236_);
v_locals_6237_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 27);
v_instances_6238_ = lean_ctor_get_uint8(v_x_6206_, sizeof(void*)*3 + 28);
lean_dec_ref(v_x_6206_);
v___x_6239_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__5));
v___x_6240_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__3));
v___x_6241_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__37, &l_Lean_Meta_instReprConfig_repr___redArg___closed__37_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__37);
v___x_6242_ = l_Nat_reprFast(v_maxSteps_6207_);
v___x_6243_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_6243_, 0, v___x_6242_);
v___x_6244_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6244_, 0, v___x_6241_);
lean_ctor_set(v___x_6244_, 1, v___x_6243_);
v___x_6245_ = 0;
v___x_6246_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6246_, 0, v___x_6244_);
lean_ctor_set_uint8(v___x_6246_, sizeof(void*)*1, v___x_6245_);
v___x_6247_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6247_, 0, v___x_6240_);
lean_ctor_set(v___x_6247_, 1, v___x_6246_);
v___x_6248_ = ((lean_object*)(l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg___closed__4));
v___x_6249_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6249_, 0, v___x_6247_);
lean_ctor_set(v___x_6249_, 1, v___x_6248_);
v___x_6250_ = lean_box(1);
v___x_6251_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6251_, 0, v___x_6249_);
lean_ctor_set(v___x_6251_, 1, v___x_6250_);
v___x_6252_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__5));
v___x_6253_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6253_, 0, v___x_6251_);
lean_ctor_set(v___x_6253_, 1, v___x_6252_);
v___x_6254_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6254_, 0, v___x_6253_);
lean_ctor_set(v___x_6254_, 1, v___x_6239_);
v___x_6255_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__6);
v___x_6256_ = l_Nat_reprFast(v_maxDischargeDepth_6208_);
v___x_6257_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_6257_, 0, v___x_6256_);
v___x_6258_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6258_, 0, v___x_6255_);
lean_ctor_set(v___x_6258_, 1, v___x_6257_);
v___x_6259_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6259_, 0, v___x_6258_);
lean_ctor_set_uint8(v___x_6259_, sizeof(void*)*1, v___x_6245_);
v___x_6260_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6260_, 0, v___x_6254_);
lean_ctor_set(v___x_6260_, 1, v___x_6259_);
v___x_6261_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6261_, 0, v___x_6260_);
lean_ctor_set(v___x_6261_, 1, v___x_6248_);
v___x_6262_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6262_, 0, v___x_6261_);
lean_ctor_set(v___x_6262_, 1, v___x_6250_);
v___x_6263_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__8));
v___x_6264_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6264_, 0, v___x_6262_);
lean_ctor_set(v___x_6264_, 1, v___x_6263_);
v___x_6265_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6265_, 0, v___x_6264_);
lean_ctor_set(v___x_6265_, 1, v___x_6239_);
v___x_6266_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__21, &l_Lean_Meta_instReprConfig_repr___redArg___closed__21_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__21);
v___x_6267_ = lean_unsigned_to_nat(0u);
v___x_6268_ = l_Bool_repr___redArg(v_contextual_6209_);
v___x_6269_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6269_, 0, v___x_6266_);
lean_ctor_set(v___x_6269_, 1, v___x_6268_);
v___x_6270_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6270_, 0, v___x_6269_);
lean_ctor_set_uint8(v___x_6270_, sizeof(void*)*1, v___x_6245_);
v___x_6271_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6271_, 0, v___x_6265_);
lean_ctor_set(v___x_6271_, 1, v___x_6270_);
v___x_6272_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6272_, 0, v___x_6271_);
lean_ctor_set(v___x_6272_, 1, v___x_6248_);
v___x_6273_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6273_, 0, v___x_6272_);
lean_ctor_set(v___x_6273_, 1, v___x_6250_);
v___x_6274_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__10));
v___x_6275_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6275_, 0, v___x_6273_);
lean_ctor_set(v___x_6275_, 1, v___x_6274_);
v___x_6276_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6276_, 0, v___x_6275_);
lean_ctor_set(v___x_6276_, 1, v___x_6239_);
v___x_6277_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__11);
v___x_6278_ = l_Bool_repr___redArg(v_memoize_6210_);
v___x_6279_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6279_, 0, v___x_6277_);
lean_ctor_set(v___x_6279_, 1, v___x_6278_);
v___x_6280_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6280_, 0, v___x_6279_);
lean_ctor_set_uint8(v___x_6280_, sizeof(void*)*1, v___x_6245_);
v___x_6281_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6281_, 0, v___x_6276_);
lean_ctor_set(v___x_6281_, 1, v___x_6280_);
v___x_6282_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6282_, 0, v___x_6281_);
lean_ctor_set(v___x_6282_, 1, v___x_6248_);
v___x_6283_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6283_, 0, v___x_6282_);
lean_ctor_set(v___x_6283_, 1, v___x_6250_);
v___x_6284_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__13));
v___x_6285_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6285_, 0, v___x_6283_);
lean_ctor_set(v___x_6285_, 1, v___x_6284_);
v___x_6286_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6286_, 0, v___x_6285_);
lean_ctor_set(v___x_6286_, 1, v___x_6239_);
v___x_6287_ = l_Bool_repr___redArg(v_singlePass_6211_);
v___x_6288_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6288_, 0, v___x_6266_);
lean_ctor_set(v___x_6288_, 1, v___x_6287_);
v___x_6289_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6289_, 0, v___x_6288_);
lean_ctor_set_uint8(v___x_6289_, sizeof(void*)*1, v___x_6245_);
v___x_6290_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6290_, 0, v___x_6286_);
lean_ctor_set(v___x_6290_, 1, v___x_6289_);
v___x_6291_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6291_, 0, v___x_6290_);
lean_ctor_set(v___x_6291_, 1, v___x_6248_);
v___x_6292_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6292_, 0, v___x_6291_);
lean_ctor_set(v___x_6292_, 1, v___x_6250_);
v___x_6293_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__1));
v___x_6294_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6294_, 0, v___x_6292_);
lean_ctor_set(v___x_6294_, 1, v___x_6293_);
v___x_6295_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6295_, 0, v___x_6294_);
lean_ctor_set(v___x_6295_, 1, v___x_6239_);
v___x_6296_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__4, &l_Lean_Meta_instReprConfig_repr___redArg___closed__4_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__4);
v___x_6297_ = l_Bool_repr___redArg(v_zeta_6212_);
v___x_6298_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6298_, 0, v___x_6296_);
lean_ctor_set(v___x_6298_, 1, v___x_6297_);
v___x_6299_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6299_, 0, v___x_6298_);
lean_ctor_set_uint8(v___x_6299_, sizeof(void*)*1, v___x_6245_);
v___x_6300_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6300_, 0, v___x_6295_);
lean_ctor_set(v___x_6300_, 1, v___x_6299_);
v___x_6301_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6301_, 0, v___x_6300_);
lean_ctor_set(v___x_6301_, 1, v___x_6248_);
v___x_6302_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6302_, 0, v___x_6301_);
lean_ctor_set(v___x_6302_, 1, v___x_6250_);
v___x_6303_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__6));
v___x_6304_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6304_, 0, v___x_6302_);
lean_ctor_set(v___x_6304_, 1, v___x_6303_);
v___x_6305_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6305_, 0, v___x_6304_);
lean_ctor_set(v___x_6305_, 1, v___x_6239_);
v___x_6306_ = l_Bool_repr___redArg(v_beta_6213_);
v___x_6307_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6307_, 0, v___x_6296_);
lean_ctor_set(v___x_6307_, 1, v___x_6306_);
v___x_6308_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6308_, 0, v___x_6307_);
lean_ctor_set_uint8(v___x_6308_, sizeof(void*)*1, v___x_6245_);
v___x_6309_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6309_, 0, v___x_6305_);
lean_ctor_set(v___x_6309_, 1, v___x_6308_);
v___x_6310_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6310_, 0, v___x_6309_);
lean_ctor_set(v___x_6310_, 1, v___x_6248_);
v___x_6311_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6311_, 0, v___x_6310_);
lean_ctor_set(v___x_6311_, 1, v___x_6250_);
v___x_6312_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__8));
v___x_6313_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6313_, 0, v___x_6311_);
lean_ctor_set(v___x_6313_, 1, v___x_6312_);
v___x_6314_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6314_, 0, v___x_6313_);
lean_ctor_set(v___x_6314_, 1, v___x_6239_);
v___x_6315_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__7);
v___x_6316_ = l_Bool_repr___redArg(v_eta_6214_);
v___x_6317_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6317_, 0, v___x_6315_);
lean_ctor_set(v___x_6317_, 1, v___x_6316_);
v___x_6318_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6318_, 0, v___x_6317_);
lean_ctor_set_uint8(v___x_6318_, sizeof(void*)*1, v___x_6245_);
v___x_6319_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6319_, 0, v___x_6314_);
lean_ctor_set(v___x_6319_, 1, v___x_6318_);
v___x_6320_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6320_, 0, v___x_6319_);
lean_ctor_set(v___x_6320_, 1, v___x_6248_);
v___x_6321_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6321_, 0, v___x_6320_);
lean_ctor_set(v___x_6321_, 1, v___x_6250_);
v___x_6322_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__10));
v___x_6323_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6323_, 0, v___x_6321_);
lean_ctor_set(v___x_6323_, 1, v___x_6322_);
v___x_6324_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6324_, 0, v___x_6323_);
lean_ctor_set(v___x_6324_, 1, v___x_6239_);
v___x_6325_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__11, &l_Lean_Meta_instReprConfig_repr___redArg___closed__11_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__11);
v___x_6326_ = l_Lean_Meta_instReprEtaStructMode_repr(v_etaStruct_6215_, v___x_6267_);
v___x_6327_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6327_, 0, v___x_6325_);
lean_ctor_set(v___x_6327_, 1, v___x_6326_);
v___x_6328_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6328_, 0, v___x_6327_);
lean_ctor_set_uint8(v___x_6328_, sizeof(void*)*1, v___x_6245_);
v___x_6329_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6329_, 0, v___x_6324_);
lean_ctor_set(v___x_6329_, 1, v___x_6328_);
v___x_6330_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6330_, 0, v___x_6329_);
lean_ctor_set(v___x_6330_, 1, v___x_6248_);
v___x_6331_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6331_, 0, v___x_6330_);
lean_ctor_set(v___x_6331_, 1, v___x_6250_);
v___x_6332_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__13));
v___x_6333_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6333_, 0, v___x_6331_);
lean_ctor_set(v___x_6333_, 1, v___x_6332_);
v___x_6334_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6334_, 0, v___x_6333_);
lean_ctor_set(v___x_6334_, 1, v___x_6239_);
v___x_6335_ = l_Bool_repr___redArg(v_iota_6216_);
v___x_6336_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6336_, 0, v___x_6296_);
lean_ctor_set(v___x_6336_, 1, v___x_6335_);
v___x_6337_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6337_, 0, v___x_6336_);
lean_ctor_set_uint8(v___x_6337_, sizeof(void*)*1, v___x_6245_);
v___x_6338_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6338_, 0, v___x_6334_);
lean_ctor_set(v___x_6338_, 1, v___x_6337_);
v___x_6339_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6339_, 0, v___x_6338_);
lean_ctor_set(v___x_6339_, 1, v___x_6248_);
v___x_6340_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6340_, 0, v___x_6339_);
lean_ctor_set(v___x_6340_, 1, v___x_6250_);
v___x_6341_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__15));
v___x_6342_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6342_, 0, v___x_6340_);
lean_ctor_set(v___x_6342_, 1, v___x_6341_);
v___x_6343_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6343_, 0, v___x_6342_);
lean_ctor_set(v___x_6343_, 1, v___x_6239_);
v___x_6344_ = l_Bool_repr___redArg(v_proj_6217_);
v___x_6345_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6345_, 0, v___x_6296_);
lean_ctor_set(v___x_6345_, 1, v___x_6344_);
v___x_6346_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6346_, 0, v___x_6345_);
lean_ctor_set_uint8(v___x_6346_, sizeof(void*)*1, v___x_6245_);
v___x_6347_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6347_, 0, v___x_6343_);
lean_ctor_set(v___x_6347_, 1, v___x_6346_);
v___x_6348_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6348_, 0, v___x_6347_);
lean_ctor_set(v___x_6348_, 1, v___x_6248_);
v___x_6349_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6349_, 0, v___x_6348_);
lean_ctor_set(v___x_6349_, 1, v___x_6250_);
v___x_6350_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__17));
v___x_6351_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6351_, 0, v___x_6349_);
lean_ctor_set(v___x_6351_, 1, v___x_6350_);
v___x_6352_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6352_, 0, v___x_6351_);
lean_ctor_set(v___x_6352_, 1, v___x_6239_);
v___x_6353_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__18, &l_Lean_Meta_instReprConfig_repr___redArg___closed__18_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__18);
v___x_6354_ = l_Bool_repr___redArg(v_decide_6218_);
v___x_6355_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6355_, 0, v___x_6353_);
lean_ctor_set(v___x_6355_, 1, v___x_6354_);
v___x_6356_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6356_, 0, v___x_6355_);
lean_ctor_set_uint8(v___x_6356_, sizeof(void*)*1, v___x_6245_);
v___x_6357_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6357_, 0, v___x_6352_);
lean_ctor_set(v___x_6357_, 1, v___x_6356_);
v___x_6358_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6358_, 0, v___x_6357_);
lean_ctor_set(v___x_6358_, 1, v___x_6248_);
v___x_6359_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6359_, 0, v___x_6358_);
lean_ctor_set(v___x_6359_, 1, v___x_6250_);
v___x_6360_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__15));
v___x_6361_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6361_, 0, v___x_6359_);
lean_ctor_set(v___x_6361_, 1, v___x_6360_);
v___x_6362_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6362_, 0, v___x_6361_);
lean_ctor_set(v___x_6362_, 1, v___x_6239_);
v___x_6363_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__32, &l_Lean_Meta_instReprConfig_repr___redArg___closed__32_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__32);
v___x_6364_ = l_Bool_repr___redArg(v_arith_6219_);
v___x_6365_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6365_, 0, v___x_6363_);
lean_ctor_set(v___x_6365_, 1, v___x_6364_);
v___x_6366_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6366_, 0, v___x_6365_);
lean_ctor_set_uint8(v___x_6366_, sizeof(void*)*1, v___x_6245_);
v___x_6367_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6367_, 0, v___x_6362_);
lean_ctor_set(v___x_6367_, 1, v___x_6366_);
v___x_6368_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6368_, 0, v___x_6367_);
lean_ctor_set(v___x_6368_, 1, v___x_6248_);
v___x_6369_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6369_, 0, v___x_6368_);
lean_ctor_set(v___x_6369_, 1, v___x_6250_);
v___x_6370_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__20));
v___x_6371_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6371_, 0, v___x_6369_);
lean_ctor_set(v___x_6371_, 1, v___x_6370_);
v___x_6372_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6372_, 0, v___x_6371_);
lean_ctor_set(v___x_6372_, 1, v___x_6239_);
v___x_6373_ = l_Bool_repr___redArg(v_autoUnfold_6220_);
v___x_6374_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6374_, 0, v___x_6266_);
lean_ctor_set(v___x_6374_, 1, v___x_6373_);
v___x_6375_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6375_, 0, v___x_6374_);
lean_ctor_set_uint8(v___x_6375_, sizeof(void*)*1, v___x_6245_);
v___x_6376_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6376_, 0, v___x_6372_);
lean_ctor_set(v___x_6376_, 1, v___x_6375_);
v___x_6377_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6377_, 0, v___x_6376_);
lean_ctor_set(v___x_6377_, 1, v___x_6248_);
v___x_6378_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6378_, 0, v___x_6377_);
lean_ctor_set(v___x_6378_, 1, v___x_6250_);
v___x_6379_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__17));
v___x_6380_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6380_, 0, v___x_6378_);
lean_ctor_set(v___x_6380_, 1, v___x_6379_);
v___x_6381_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6381_, 0, v___x_6380_);
lean_ctor_set(v___x_6381_, 1, v___x_6239_);
v___x_6382_ = l_Bool_repr___redArg(v_dsimp_6221_);
v___x_6383_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6383_, 0, v___x_6363_);
lean_ctor_set(v___x_6383_, 1, v___x_6382_);
v___x_6384_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6384_, 0, v___x_6383_);
lean_ctor_set_uint8(v___x_6384_, sizeof(void*)*1, v___x_6245_);
v___x_6385_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6385_, 0, v___x_6381_);
lean_ctor_set(v___x_6385_, 1, v___x_6384_);
v___x_6386_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6386_, 0, v___x_6385_);
lean_ctor_set(v___x_6386_, 1, v___x_6248_);
v___x_6387_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6387_, 0, v___x_6386_);
lean_ctor_set(v___x_6387_, 1, v___x_6250_);
v___x_6388_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__23));
v___x_6389_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6389_, 0, v___x_6387_);
lean_ctor_set(v___x_6389_, 1, v___x_6388_);
v___x_6390_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6390_, 0, v___x_6389_);
lean_ctor_set(v___x_6390_, 1, v___x_6239_);
v___x_6391_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__24, &l_Lean_Meta_instReprConfig_repr___redArg___closed__24_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__24);
v___x_6392_ = l_Bool_repr___redArg(v_failIfUnchanged_6222_);
v___x_6393_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6393_, 0, v___x_6391_);
lean_ctor_set(v___x_6393_, 1, v___x_6392_);
v___x_6394_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6394_, 0, v___x_6393_);
lean_ctor_set_uint8(v___x_6394_, sizeof(void*)*1, v___x_6245_);
v___x_6395_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6395_, 0, v___x_6390_);
lean_ctor_set(v___x_6395_, 1, v___x_6394_);
v___x_6396_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6396_, 0, v___x_6395_);
lean_ctor_set(v___x_6396_, 1, v___x_6248_);
v___x_6397_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6397_, 0, v___x_6396_);
lean_ctor_set(v___x_6397_, 1, v___x_6250_);
v___x_6398_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__19));
v___x_6399_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6399_, 0, v___x_6397_);
lean_ctor_set(v___x_6399_, 1, v___x_6398_);
v___x_6400_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6400_, 0, v___x_6399_);
lean_ctor_set(v___x_6400_, 1, v___x_6239_);
v___x_6401_ = l_Bool_repr___redArg(v_ground_6223_);
v___x_6402_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6402_, 0, v___x_6353_);
lean_ctor_set(v___x_6402_, 1, v___x_6401_);
v___x_6403_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6403_, 0, v___x_6402_);
lean_ctor_set_uint8(v___x_6403_, sizeof(void*)*1, v___x_6245_);
v___x_6404_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6404_, 0, v___x_6400_);
lean_ctor_set(v___x_6404_, 1, v___x_6403_);
v___x_6405_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6405_, 0, v___x_6404_);
lean_ctor_set(v___x_6405_, 1, v___x_6248_);
v___x_6406_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6406_, 0, v___x_6405_);
lean_ctor_set(v___x_6406_, 1, v___x_6250_);
v___x_6407_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__26));
v___x_6408_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6408_, 0, v___x_6406_);
lean_ctor_set(v___x_6408_, 1, v___x_6407_);
v___x_6409_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6409_, 0, v___x_6408_);
lean_ctor_set(v___x_6409_, 1, v___x_6239_);
v___x_6410_ = lean_obj_once(&l_Lean_Meta_instReprConfig_repr___redArg___closed__27, &l_Lean_Meta_instReprConfig_repr___redArg___closed__27_once, _init_l_Lean_Meta_instReprConfig_repr___redArg___closed__27);
v___x_6411_ = l_Bool_repr___redArg(v_unfoldPartialApp_6224_);
v___x_6412_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6412_, 0, v___x_6410_);
lean_ctor_set(v___x_6412_, 1, v___x_6411_);
v___x_6413_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6413_, 0, v___x_6412_);
lean_ctor_set_uint8(v___x_6413_, sizeof(void*)*1, v___x_6245_);
v___x_6414_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6414_, 0, v___x_6409_);
lean_ctor_set(v___x_6414_, 1, v___x_6413_);
v___x_6415_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6415_, 0, v___x_6414_);
lean_ctor_set(v___x_6415_, 1, v___x_6248_);
v___x_6416_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6416_, 0, v___x_6415_);
lean_ctor_set(v___x_6416_, 1, v___x_6250_);
v___x_6417_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__29));
v___x_6418_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6418_, 0, v___x_6416_);
lean_ctor_set(v___x_6418_, 1, v___x_6417_);
v___x_6419_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6419_, 0, v___x_6418_);
lean_ctor_set(v___x_6419_, 1, v___x_6239_);
v___x_6420_ = l_Bool_repr___redArg(v_zetaDelta_6225_);
v___x_6421_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6421_, 0, v___x_6325_);
lean_ctor_set(v___x_6421_, 1, v___x_6420_);
v___x_6422_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6422_, 0, v___x_6421_);
lean_ctor_set_uint8(v___x_6422_, sizeof(void*)*1, v___x_6245_);
v___x_6423_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6423_, 0, v___x_6419_);
lean_ctor_set(v___x_6423_, 1, v___x_6422_);
v___x_6424_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6424_, 0, v___x_6423_);
lean_ctor_set(v___x_6424_, 1, v___x_6248_);
v___x_6425_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6425_, 0, v___x_6424_);
lean_ctor_set(v___x_6425_, 1, v___x_6250_);
v___x_6426_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__31));
v___x_6427_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6427_, 0, v___x_6425_);
lean_ctor_set(v___x_6427_, 1, v___x_6426_);
v___x_6428_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6428_, 0, v___x_6427_);
lean_ctor_set(v___x_6428_, 1, v___x_6239_);
v___x_6429_ = l_Bool_repr___redArg(v_index_6226_);
v___x_6430_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6430_, 0, v___x_6363_);
lean_ctor_set(v___x_6430_, 1, v___x_6429_);
v___x_6431_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6431_, 0, v___x_6430_);
lean_ctor_set_uint8(v___x_6431_, sizeof(void*)*1, v___x_6245_);
v___x_6432_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6432_, 0, v___x_6428_);
lean_ctor_set(v___x_6432_, 1, v___x_6431_);
v___x_6433_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6433_, 0, v___x_6432_);
lean_ctor_set(v___x_6433_, 1, v___x_6248_);
v___x_6434_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6434_, 0, v___x_6433_);
lean_ctor_set(v___x_6434_, 1, v___x_6250_);
v___x_6435_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__21));
v___x_6436_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6436_, 0, v___x_6434_);
lean_ctor_set(v___x_6436_, 1, v___x_6435_);
v___x_6437_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6437_, 0, v___x_6436_);
lean_ctor_set(v___x_6437_, 1, v___x_6239_);
v___x_6438_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__22);
v___x_6439_ = l_Bool_repr___redArg(v_implicitDefEqProofs_6227_);
v___x_6440_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6440_, 0, v___x_6438_);
lean_ctor_set(v___x_6440_, 1, v___x_6439_);
v___x_6441_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6441_, 0, v___x_6440_);
lean_ctor_set_uint8(v___x_6441_, sizeof(void*)*1, v___x_6245_);
v___x_6442_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6442_, 0, v___x_6437_);
lean_ctor_set(v___x_6442_, 1, v___x_6441_);
v___x_6443_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6443_, 0, v___x_6442_);
lean_ctor_set(v___x_6443_, 1, v___x_6248_);
v___x_6444_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6444_, 0, v___x_6443_);
lean_ctor_set(v___x_6444_, 1, v___x_6250_);
v___x_6445_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__34));
v___x_6446_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6446_, 0, v___x_6444_);
lean_ctor_set(v___x_6446_, 1, v___x_6445_);
v___x_6447_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6447_, 0, v___x_6446_);
lean_ctor_set(v___x_6447_, 1, v___x_6239_);
v___x_6448_ = l_Bool_repr___redArg(v_zetaUnused_6228_);
v___x_6449_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6449_, 0, v___x_6266_);
lean_ctor_set(v___x_6449_, 1, v___x_6448_);
v___x_6450_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6450_, 0, v___x_6449_);
lean_ctor_set_uint8(v___x_6450_, sizeof(void*)*1, v___x_6245_);
v___x_6451_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6451_, 0, v___x_6447_);
lean_ctor_set(v___x_6451_, 1, v___x_6450_);
v___x_6452_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6452_, 0, v___x_6451_);
lean_ctor_set(v___x_6452_, 1, v___x_6248_);
v___x_6453_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6453_, 0, v___x_6452_);
lean_ctor_set(v___x_6453_, 1, v___x_6250_);
v___x_6454_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__24));
v___x_6455_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6455_, 0, v___x_6453_);
lean_ctor_set(v___x_6455_, 1, v___x_6454_);
v___x_6456_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6456_, 0, v___x_6455_);
lean_ctor_set(v___x_6456_, 1, v___x_6239_);
v___x_6457_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__25);
v___x_6458_ = l_Bool_repr___redArg(v_catchRuntime_6229_);
v___x_6459_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6459_, 0, v___x_6457_);
lean_ctor_set(v___x_6459_, 1, v___x_6458_);
v___x_6460_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6460_, 0, v___x_6459_);
lean_ctor_set_uint8(v___x_6460_, sizeof(void*)*1, v___x_6245_);
v___x_6461_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6461_, 0, v___x_6456_);
lean_ctor_set(v___x_6461_, 1, v___x_6460_);
v___x_6462_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6462_, 0, v___x_6461_);
lean_ctor_set(v___x_6462_, 1, v___x_6248_);
v___x_6463_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6463_, 0, v___x_6462_);
lean_ctor_set(v___x_6463_, 1, v___x_6250_);
v___x_6464_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__36));
v___x_6465_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6465_, 0, v___x_6463_);
lean_ctor_set(v___x_6465_, 1, v___x_6464_);
v___x_6466_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6466_, 0, v___x_6465_);
lean_ctor_set(v___x_6466_, 1, v___x_6239_);
v___x_6467_ = l_Bool_repr___redArg(v_zetaHave_6230_);
v___x_6468_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6468_, 0, v___x_6241_);
lean_ctor_set(v___x_6468_, 1, v___x_6467_);
v___x_6469_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6469_, 0, v___x_6468_);
lean_ctor_set_uint8(v___x_6469_, sizeof(void*)*1, v___x_6245_);
v___x_6470_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6470_, 0, v___x_6466_);
lean_ctor_set(v___x_6470_, 1, v___x_6469_);
v___x_6471_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6471_, 0, v___x_6470_);
lean_ctor_set(v___x_6471_, 1, v___x_6248_);
v___x_6472_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6472_, 0, v___x_6471_);
lean_ctor_set(v___x_6472_, 1, v___x_6250_);
v___x_6473_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__27));
v___x_6474_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6474_, 0, v___x_6472_);
lean_ctor_set(v___x_6474_, 1, v___x_6473_);
v___x_6475_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6475_, 0, v___x_6474_);
lean_ctor_set(v___x_6475_, 1, v___x_6239_);
v___x_6476_ = l_Bool_repr___redArg(v_letToHave_6231_);
v___x_6477_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6477_, 0, v___x_6325_);
lean_ctor_set(v___x_6477_, 1, v___x_6476_);
v___x_6478_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6478_, 0, v___x_6477_);
lean_ctor_set_uint8(v___x_6478_, sizeof(void*)*1, v___x_6245_);
v___x_6479_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6479_, 0, v___x_6475_);
lean_ctor_set(v___x_6479_, 1, v___x_6478_);
v___x_6480_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6480_, 0, v___x_6479_);
lean_ctor_set(v___x_6480_, 1, v___x_6248_);
v___x_6481_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6481_, 0, v___x_6480_);
lean_ctor_set(v___x_6481_, 1, v___x_6250_);
v___x_6482_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__29));
v___x_6483_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6483_, 0, v___x_6481_);
lean_ctor_set(v___x_6483_, 1, v___x_6482_);
v___x_6484_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6484_, 0, v___x_6483_);
lean_ctor_set(v___x_6484_, 1, v___x_6239_);
v___x_6485_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__30);
v___x_6486_ = l_Bool_repr___redArg(v_congrConsts_6232_);
v___x_6487_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6487_, 0, v___x_6485_);
lean_ctor_set(v___x_6487_, 1, v___x_6486_);
v___x_6488_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6488_, 0, v___x_6487_);
lean_ctor_set_uint8(v___x_6488_, sizeof(void*)*1, v___x_6245_);
v___x_6489_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6489_, 0, v___x_6484_);
lean_ctor_set(v___x_6489_, 1, v___x_6488_);
v___x_6490_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6490_, 0, v___x_6489_);
lean_ctor_set(v___x_6490_, 1, v___x_6248_);
v___x_6491_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6491_, 0, v___x_6490_);
lean_ctor_set(v___x_6491_, 1, v___x_6250_);
v___x_6492_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__32));
v___x_6493_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6493_, 0, v___x_6491_);
lean_ctor_set(v___x_6493_, 1, v___x_6492_);
v___x_6494_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6494_, 0, v___x_6493_);
lean_ctor_set(v___x_6494_, 1, v___x_6239_);
v___x_6495_ = l_Bool_repr___redArg(v_bitVecOfNat_6233_);
v___x_6496_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6496_, 0, v___x_6485_);
lean_ctor_set(v___x_6496_, 1, v___x_6495_);
v___x_6497_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6497_, 0, v___x_6496_);
lean_ctor_set_uint8(v___x_6497_, sizeof(void*)*1, v___x_6245_);
v___x_6498_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6498_, 0, v___x_6494_);
lean_ctor_set(v___x_6498_, 1, v___x_6497_);
v___x_6499_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6499_, 0, v___x_6498_);
lean_ctor_set(v___x_6499_, 1, v___x_6248_);
v___x_6500_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6500_, 0, v___x_6499_);
lean_ctor_set(v___x_6500_, 1, v___x_6250_);
v___x_6501_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__34));
v___x_6502_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6502_, 0, v___x_6500_);
lean_ctor_set(v___x_6502_, 1, v___x_6501_);
v___x_6503_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6503_, 0, v___x_6502_);
lean_ctor_set(v___x_6503_, 1, v___x_6239_);
v___x_6504_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__35);
v___x_6505_ = l_Bool_repr___redArg(v_warnExponents_6234_);
v___x_6506_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6506_, 0, v___x_6504_);
lean_ctor_set(v___x_6506_, 1, v___x_6505_);
v___x_6507_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6507_, 0, v___x_6506_);
lean_ctor_set_uint8(v___x_6507_, sizeof(void*)*1, v___x_6245_);
v___x_6508_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6508_, 0, v___x_6503_);
lean_ctor_set(v___x_6508_, 1, v___x_6507_);
v___x_6509_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6509_, 0, v___x_6508_);
lean_ctor_set(v___x_6509_, 1, v___x_6248_);
v___x_6510_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6510_, 0, v___x_6509_);
lean_ctor_set(v___x_6510_, 1, v___x_6250_);
v___x_6511_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__37));
v___x_6512_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6512_, 0, v___x_6510_);
lean_ctor_set(v___x_6512_, 1, v___x_6511_);
v___x_6513_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6513_, 0, v___x_6512_);
lean_ctor_set(v___x_6513_, 1, v___x_6239_);
v___x_6514_ = l_Bool_repr___redArg(v_suggestions_6235_);
v___x_6515_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6515_, 0, v___x_6485_);
lean_ctor_set(v___x_6515_, 1, v___x_6514_);
v___x_6516_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6516_, 0, v___x_6515_);
lean_ctor_set_uint8(v___x_6516_, sizeof(void*)*1, v___x_6245_);
v___x_6517_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6517_, 0, v___x_6513_);
lean_ctor_set(v___x_6517_, 1, v___x_6516_);
v___x_6518_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6518_, 0, v___x_6517_);
lean_ctor_set(v___x_6518_, 1, v___x_6248_);
v___x_6519_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6519_, 0, v___x_6518_);
lean_ctor_set(v___x_6519_, 1, v___x_6250_);
v___x_6520_ = ((lean_object*)(l_Lean_Meta_instReprConfig__1_repr___redArg___closed__39));
v___x_6521_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6521_, 0, v___x_6519_);
lean_ctor_set(v___x_6521_, 1, v___x_6520_);
v___x_6522_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6522_, 0, v___x_6521_);
lean_ctor_set(v___x_6522_, 1, v___x_6239_);
v___x_6523_ = lean_obj_once(&l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40, &l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40_once, _init_l_Lean_Meta_instReprConfig__1_repr___redArg___closed__40);
v___x_6524_ = l_Option_repr___at___00Lean_Meta_instReprConfig__1_repr_spec__0(v_maxSuggestions_6236_, v___x_6267_);
v___x_6525_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6525_, 0, v___x_6523_);
lean_ctor_set(v___x_6525_, 1, v___x_6524_);
v___x_6526_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6526_, 0, v___x_6525_);
lean_ctor_set_uint8(v___x_6526_, sizeof(void*)*1, v___x_6245_);
v___x_6527_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6527_, 0, v___x_6522_);
lean_ctor_set(v___x_6527_, 1, v___x_6526_);
v___x_6528_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6528_, 0, v___x_6527_);
lean_ctor_set(v___x_6528_, 1, v___x_6248_);
v___x_6529_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6529_, 0, v___x_6528_);
lean_ctor_set(v___x_6529_, 1, v___x_6250_);
v___x_6530_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__39));
v___x_6531_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6531_, 0, v___x_6529_);
lean_ctor_set(v___x_6531_, 1, v___x_6530_);
v___x_6532_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6532_, 0, v___x_6531_);
lean_ctor_set(v___x_6532_, 1, v___x_6239_);
v___x_6533_ = l_Bool_repr___redArg(v_locals_6237_);
v___x_6534_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6534_, 0, v___x_6353_);
lean_ctor_set(v___x_6534_, 1, v___x_6533_);
v___x_6535_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6535_, 0, v___x_6534_);
lean_ctor_set_uint8(v___x_6535_, sizeof(void*)*1, v___x_6245_);
v___x_6536_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6536_, 0, v___x_6532_);
lean_ctor_set(v___x_6536_, 1, v___x_6535_);
v___x_6537_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6537_, 0, v___x_6536_);
lean_ctor_set(v___x_6537_, 1, v___x_6248_);
v___x_6538_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6538_, 0, v___x_6537_);
lean_ctor_set(v___x_6538_, 1, v___x_6250_);
v___x_6539_ = ((lean_object*)(l_Lean_Meta_instReprConfig_repr___redArg___closed__41));
v___x_6540_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6540_, 0, v___x_6538_);
lean_ctor_set(v___x_6540_, 1, v___x_6539_);
v___x_6541_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6541_, 0, v___x_6540_);
lean_ctor_set(v___x_6541_, 1, v___x_6239_);
v___x_6542_ = l_Bool_repr___redArg(v_instances_6238_);
v___x_6543_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6543_, 0, v___x_6325_);
lean_ctor_set(v___x_6543_, 1, v___x_6542_);
v___x_6544_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6544_, 0, v___x_6543_);
lean_ctor_set_uint8(v___x_6544_, sizeof(void*)*1, v___x_6245_);
v___x_6545_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6545_, 0, v___x_6541_);
lean_ctor_set(v___x_6545_, 1, v___x_6544_);
v___x_6546_ = lean_obj_once(&l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10, &l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10_once, _init_l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__10);
v___x_6547_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__11));
v___x_6548_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6548_, 0, v___x_6547_);
lean_ctor_set(v___x_6548_, 1, v___x_6545_);
v___x_6549_ = ((lean_object*)(l_Lean_Syntax_instReprTSyntax_repr___redArg___closed__12));
v___x_6550_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6550_, 0, v___x_6548_);
lean_ctor_set(v___x_6550_, 1, v___x_6549_);
v___x_6551_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6551_, 0, v___x_6546_);
lean_ctor_set(v___x_6551_, 1, v___x_6550_);
v___x_6552_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_6552_, 0, v___x_6551_);
lean_ctor_set_uint8(v___x_6552_, sizeof(void*)*1, v___x_6245_);
return v___x_6552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr(lean_object* v_x_6553_, lean_object* v_prec_6554_){
_start:
{
lean_object* v___x_6555_; 
v___x_6555_ = l_Lean_Meta_instReprConfig__1_repr___redArg(v_x_6553_);
return v___x_6555_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_instReprConfig__1_repr___boxed(lean_object* v_x_6556_, lean_object* v_prec_6557_){
_start:
{
lean_object* v_res_6558_; 
v_res_6558_ = l_Lean_Meta_instReprConfig__1_repr(v_x_6556_, v_prec_6557_);
lean_dec(v_prec_6557_);
return v_res_6558_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(lean_object* v_a_6561_, lean_object* v_x_6562_){
_start:
{
if (lean_obj_tag(v_x_6562_) == 0)
{
uint8_t v___x_6563_; 
v___x_6563_ = 0;
return v___x_6563_;
}
else
{
lean_object* v_head_6564_; lean_object* v_tail_6565_; uint8_t v___x_6566_; 
v_head_6564_ = lean_ctor_get(v_x_6562_, 0);
v_tail_6565_ = lean_ctor_get(v_x_6562_, 1);
v___x_6566_ = lean_nat_dec_eq(v_a_6561_, v_head_6564_);
if (v___x_6566_ == 0)
{
v_x_6562_ = v_tail_6565_;
goto _start;
}
else
{
return v___x_6566_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0___boxed(lean_object* v_a_6568_, lean_object* v_x_6569_){
_start:
{
uint8_t v_res_6570_; lean_object* v_r_6571_; 
v_res_6570_ = l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(v_a_6568_, v_x_6569_);
lean_dec(v_x_6569_);
lean_dec(v_a_6568_);
v_r_6571_ = lean_box(v_res_6570_);
return v_r_6571_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_contains(lean_object* v_x_6572_, lean_object* v_x_6573_){
_start:
{
switch(lean_obj_tag(v_x_6572_))
{
case 0:
{
uint8_t v___x_6574_; 
v___x_6574_ = 1;
return v___x_6574_;
}
case 1:
{
lean_object* v_idxs_6575_; uint8_t v___x_6576_; 
v_idxs_6575_ = lean_ctor_get(v_x_6572_, 0);
v___x_6576_ = l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(v_x_6573_, v_idxs_6575_);
return v___x_6576_;
}
default: 
{
lean_object* v_idxs_6577_; uint8_t v___x_6578_; 
v_idxs_6577_ = lean_ctor_get(v_x_6572_, 0);
v___x_6578_ = l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(v_x_6573_, v_idxs_6577_);
if (v___x_6578_ == 0)
{
uint8_t v___x_6579_; 
v___x_6579_ = 1;
return v___x_6579_;
}
else
{
uint8_t v___x_6580_; 
v___x_6580_ = 0;
return v___x_6580_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_contains___boxed(lean_object* v_x_6581_, lean_object* v_x_6582_){
_start:
{
uint8_t v_res_6583_; lean_object* v_r_6584_; 
v_res_6583_ = l_Lean_Meta_Occurrences_contains(v_x_6581_, v_x_6582_);
lean_dec(v_x_6582_);
lean_dec(v_x_6581_);
v_r_6584_ = lean_box(v_res_6583_);
return v_r_6584_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Occurrences_isAll(lean_object* v_x_6585_){
_start:
{
if (lean_obj_tag(v_x_6585_) == 0)
{
uint8_t v___x_6586_; 
v___x_6586_ = 1;
return v___x_6586_;
}
else
{
uint8_t v___x_6587_; 
v___x_6587_ = 0;
return v___x_6587_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Occurrences_isAll___boxed(lean_object* v_x_6588_){
_start:
{
uint8_t v_res_6589_; lean_object* v_r_6590_; 
v_res_6589_ = l_Lean_Meta_Occurrences_isAll(v_x_6588_);
lean_dec(v_x_6588_);
v_r_6590_ = lean_box(v_res_6589_);
return v_r_6590_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx___impl(uint8_t v_x_6591_){
_start:
{
lean_object* v___x_6592_; lean_object* v___x_6593_; 
v___x_6592_ = lean_box(v_x_6591_);
v___x_6593_ = lean_obj_tag_nat(v___x_6592_);
lean_dec(v___x_6592_);
return v___x_6593_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorIdx___impl___boxed(lean_object* v_x_6594_){
_start:
{
uint8_t v_x_4__boxed_6595_; lean_object* v_res_6596_; 
v_x_4__boxed_6595_ = lean_unbox(v_x_6594_);
v_res_6596_ = l_Lean_Meta_ApplyNewGoals_ctorIdx___impl(v_x_4__boxed_6595_);
return v_res_6596_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg(lean_object* v_k_6597_){
_start:
{
lean_inc(v_k_6597_);
return v_k_6597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___redArg___boxed(lean_object* v_k_6598_){
_start:
{
lean_object* v_res_6599_; 
v_res_6599_ = l_Lean_Meta_ApplyNewGoals_ctorElim___redArg(v_k_6598_);
lean_dec(v_k_6598_);
return v_res_6599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim(lean_object* v_motive_6600_, lean_object* v_ctorIdx_6601_, uint8_t v_t_6602_, lean_object* v_h_6603_, lean_object* v_k_6604_){
_start:
{
lean_inc(v_k_6604_);
return v_k_6604_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_ctorElim___boxed(lean_object* v_motive_6605_, lean_object* v_ctorIdx_6606_, lean_object* v_t_6607_, lean_object* v_h_6608_, lean_object* v_k_6609_){
_start:
{
uint8_t v_t_boxed_6610_; lean_object* v_res_6611_; 
v_t_boxed_6610_ = lean_unbox(v_t_6607_);
v_res_6611_ = l_Lean_Meta_ApplyNewGoals_ctorElim(v_motive_6605_, v_ctorIdx_6606_, v_t_boxed_6610_, v_h_6608_, v_k_6609_);
lean_dec(v_k_6609_);
lean_dec(v_ctorIdx_6606_);
return v_res_6611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg(lean_object* v_nonDependentFirst_6612_){
_start:
{
lean_inc(v_nonDependentFirst_6612_);
return v_nonDependentFirst_6612_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg___boxed(lean_object* v_nonDependentFirst_6613_){
_start:
{
lean_object* v_res_6614_; 
v_res_6614_ = l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___redArg(v_nonDependentFirst_6613_);
lean_dec(v_nonDependentFirst_6613_);
return v_res_6614_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim(lean_object* v_motive_6615_, uint8_t v_t_6616_, lean_object* v_h_6617_, lean_object* v_nonDependentFirst_6618_){
_start:
{
lean_inc(v_nonDependentFirst_6618_);
return v_nonDependentFirst_6618_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim___boxed(lean_object* v_motive_6619_, lean_object* v_t_6620_, lean_object* v_h_6621_, lean_object* v_nonDependentFirst_6622_){
_start:
{
uint8_t v_t_boxed_6623_; lean_object* v_res_6624_; 
v_t_boxed_6623_ = lean_unbox(v_t_6620_);
v_res_6624_ = l_Lean_Meta_ApplyNewGoals_nonDependentFirst_elim(v_motive_6619_, v_t_boxed_6623_, v_h_6621_, v_nonDependentFirst_6622_);
lean_dec(v_nonDependentFirst_6622_);
return v_res_6624_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg(lean_object* v_nonDependentOnly_6625_){
_start:
{
lean_inc(v_nonDependentOnly_6625_);
return v_nonDependentOnly_6625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg___boxed(lean_object* v_nonDependentOnly_6626_){
_start:
{
lean_object* v_res_6627_; 
v_res_6627_ = l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___redArg(v_nonDependentOnly_6626_);
lean_dec(v_nonDependentOnly_6626_);
return v_res_6627_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim(lean_object* v_motive_6628_, uint8_t v_t_6629_, lean_object* v_h_6630_, lean_object* v_nonDependentOnly_6631_){
_start:
{
lean_inc(v_nonDependentOnly_6631_);
return v_nonDependentOnly_6631_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim___boxed(lean_object* v_motive_6632_, lean_object* v_t_6633_, lean_object* v_h_6634_, lean_object* v_nonDependentOnly_6635_){
_start:
{
uint8_t v_t_boxed_6636_; lean_object* v_res_6637_; 
v_t_boxed_6636_ = lean_unbox(v_t_6633_);
v_res_6637_ = l_Lean_Meta_ApplyNewGoals_nonDependentOnly_elim(v_motive_6632_, v_t_boxed_6636_, v_h_6634_, v_nonDependentOnly_6635_);
lean_dec(v_nonDependentOnly_6635_);
return v_res_6637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg(lean_object* v_all_6638_){
_start:
{
lean_inc(v_all_6638_);
return v_all_6638_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___redArg___boxed(lean_object* v_all_6639_){
_start:
{
lean_object* v_res_6640_; 
v_res_6640_ = l_Lean_Meta_ApplyNewGoals_all_elim___redArg(v_all_6639_);
lean_dec(v_all_6639_);
return v_res_6640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim(lean_object* v_motive_6641_, uint8_t v_t_6642_, lean_object* v_h_6643_, lean_object* v_all_6644_){
_start:
{
lean_inc(v_all_6644_);
return v_all_6644_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_ApplyNewGoals_all_elim___boxed(lean_object* v_motive_6645_, lean_object* v_t_6646_, lean_object* v_h_6647_, lean_object* v_all_6648_){
_start:
{
uint8_t v_t_boxed_6649_; lean_object* v_res_6650_; 
v_t_boxed_6649_ = lean_unbox(v_t_6646_);
v_res_6650_ = l_Lean_Meta_ApplyNewGoals_all_elim(v_motive_6645_, v_t_boxed_6649_, v_h_6647_, v_all_6648_);
lean_dec(v_all_6648_);
return v_res_6650_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_getConfigItems(lean_object* v_c_6664_){
_start:
{
lean_object* v___x_6665_; uint8_t v___x_6666_; 
v___x_6665_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
lean_inc(v_c_6664_);
v___x_6666_ = l_Lean_Syntax_isOfKind(v_c_6664_, v___x_6665_);
if (v___x_6666_ == 0)
{
lean_object* v___x_6667_; uint8_t v___x_6668_; 
v___x_6667_ = ((lean_object*)(l_Lean_Parser_Tactic_getConfigItems___closed__2));
lean_inc(v_c_6664_);
v___x_6668_ = l_Lean_Syntax_isOfKind(v_c_6664_, v___x_6667_);
if (v___x_6668_ == 0)
{
lean_object* v___x_6669_; uint8_t v___x_6670_; 
v___x_6669_ = ((lean_object*)(l_Lean_Parser_Tactic_getConfigItems___closed__4));
lean_inc(v_c_6664_);
v___x_6670_ = l_Lean_Syntax_isOfKind(v_c_6664_, v___x_6669_);
if (v___x_6670_ == 0)
{
lean_object* v___x_6671_; 
lean_dec(v_c_6664_);
v___x_6671_ = ((lean_object*)(l_Lean_mkSepArray___closed__0));
return v___x_6671_;
}
else
{
lean_object* v___x_6672_; lean_object* v___x_6673_; lean_object* v___x_6674_; 
v___x_6672_ = lean_unsigned_to_nat(1u);
v___x_6673_ = lean_mk_empty_array_with_capacity(v___x_6672_);
v___x_6674_ = lean_array_push(v___x_6673_, v_c_6664_);
return v___x_6674_;
}
}
else
{
lean_object* v___x_6675_; lean_object* v___x_6676_; lean_object* v___x_6677_; 
v___x_6675_ = lean_unsigned_to_nat(0u);
v___x_6676_ = l_Lean_Syntax_getArg(v_c_6664_, v___x_6675_);
lean_dec(v_c_6664_);
v___x_6677_ = l_Lean_Syntax_getArgs(v___x_6676_);
lean_dec(v___x_6676_);
return v___x_6677_;
}
}
else
{
lean_object* v___x_6678_; lean_object* v___x_6679_; lean_object* v___x_6680_; lean_object* v___x_6681_; uint8_t v___x_6682_; 
v___x_6678_ = l_Lean_Syntax_getArgs(v_c_6664_);
lean_dec(v_c_6664_);
v___x_6679_ = lean_unsigned_to_nat(0u);
v___x_6680_ = ((lean_object*)(l_Lean_Syntax_SepArray_ofElems___closed__0));
v___x_6681_ = lean_array_get_size(v___x_6678_);
v___x_6682_ = lean_nat_dec_lt(v___x_6679_, v___x_6681_);
if (v___x_6682_ == 0)
{
lean_dec_ref(v___x_6678_);
return v___x_6680_;
}
else
{
size_t v___x_6683_; size_t v___x_6684_; lean_object* v___x_6685_; 
v___x_6683_ = ((size_t)0ULL);
v___x_6684_ = lean_usize_of_nat(v___x_6681_);
v___x_6685_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(v___x_6678_, v___x_6683_, v___x_6684_, v___x_6680_);
lean_dec_ref(v___x_6678_);
return v___x_6685_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(lean_object* v_as_6686_, size_t v_i_6687_, size_t v_stop_6688_, lean_object* v_b_6689_){
_start:
{
uint8_t v___x_6690_; 
v___x_6690_ = lean_usize_dec_eq(v_i_6687_, v_stop_6688_);
if (v___x_6690_ == 0)
{
lean_object* v___x_6691_; lean_object* v___x_6692_; lean_object* v___x_6693_; size_t v___x_6694_; size_t v___x_6695_; 
v___x_6691_ = lean_array_uget_borrowed(v_as_6686_, v_i_6687_);
lean_inc(v___x_6691_);
v___x_6692_ = l_Lean_Parser_Tactic_getConfigItems(v___x_6691_);
v___x_6693_ = l_Array_append___redArg(v_b_6689_, v___x_6692_);
lean_dec_ref(v___x_6692_);
v___x_6694_ = ((size_t)1ULL);
v___x_6695_ = lean_usize_add(v_i_6687_, v___x_6694_);
v_i_6687_ = v___x_6695_;
v_b_6689_ = v___x_6693_;
goto _start;
}
else
{
return v_b_6689_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0___boxed(lean_object* v_as_6697_, lean_object* v_i_6698_, lean_object* v_stop_6699_, lean_object* v_b_6700_){
_start:
{
size_t v_i_boxed_6701_; size_t v_stop_boxed_6702_; lean_object* v_res_6703_; 
v_i_boxed_6701_ = lean_unbox_usize(v_i_6698_);
lean_dec(v_i_6698_);
v_stop_boxed_6702_ = lean_unbox_usize(v_stop_6699_);
lean_dec(v_stop_6699_);
v_res_6703_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Parser_Tactic_getConfigItems_spec__0(v_as_6697_, v_i_boxed_6701_, v_stop_boxed_6702_, v_b_6700_);
lean_dec_ref(v_as_6697_);
return v_res_6703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_mkOptConfig(lean_object* v_items_6704_){
_start:
{
lean_object* v___x_6705_; lean_object* v___x_6706_; lean_object* v___x_6707_; lean_object* v___x_6708_; lean_object* v___x_6709_; 
v___x_6705_ = ((lean_object*)(l_Lean_Parser_Tactic_getConfigItems___closed__2));
v___x_6706_ = lean_box(2);
v___x_6707_ = ((lean_object*)(l_Lean_mkOptionalNode___closed__1));
v___x_6708_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_6708_, 0, v___x_6706_);
lean_ctor_set(v___x_6708_, 1, v___x_6707_);
lean_ctor_set(v___x_6708_, 2, v_items_6704_);
v___x_6709_ = l_Lean_Syntax_node1(v___x_6706_, v___x_6705_, v___x_6708_);
return v___x_6709_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Tactic_appendConfig(lean_object* v_cfg_6710_, lean_object* v_cfg_x27_6711_){
_start:
{
lean_object* v___x_6712_; lean_object* v___x_6713_; lean_object* v___x_6714_; lean_object* v___x_6715_; 
v___x_6712_ = l_Lean_Parser_Tactic_getConfigItems(v_cfg_6710_);
v___x_6713_ = l_Lean_Parser_Tactic_getConfigItems(v_cfg_x27_6711_);
v___x_6714_ = l_Array_append___redArg(v___x_6712_, v___x_6713_);
lean_dec_ref(v___x_6713_);
v___x_6715_ = l_Lean_Parser_Tactic_mkOptConfig(v___x_6714_);
return v___x_6715_;
}
}
lean_object* runtime_initialize_Init_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_MetaTypes(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Char_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Meta_Defs(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Char_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_version_major = _init_l_Lean_version_major();
lean_mark_persistent(l_Lean_version_major);
l_Lean_version_minor = _init_l_Lean_version_minor();
lean_mark_persistent(l_Lean_version_minor);
l_Lean_version_patch = _init_l_Lean_version_patch();
lean_mark_persistent(l_Lean_version_patch);
l_Lean_githash = _init_l_Lean_githash();
lean_mark_persistent(l_Lean_githash);
l_Lean_version_isRelease = _init_l_Lean_version_isRelease();
l_Lean_version_specialDesc = _init_l_Lean_version_specialDesc();
lean_mark_persistent(l_Lean_version_specialDesc);
l_Lean_versionStringCore = _init_l_Lean_versionStringCore();
lean_mark_persistent(l_Lean_versionStringCore);
l_Lean_versionString = _init_l_Lean_versionString();
lean_mark_persistent(l_Lean_versionString);
l_Lean_toolchain = _init_l_Lean_toolchain();
lean_mark_persistent(l_Lean_toolchain);
l_Lean_idBeginEscape = _init_l_Lean_idBeginEscape();
l_Lean_idEndEscape = _init_l_Lean_idEndEscape();
l_Lean_Syntax_decodeQuotedChar___boxed__const__1 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__1();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__1);
l_Lean_Syntax_decodeQuotedChar___boxed__const__2 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__2();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__2);
l_Lean_Syntax_decodeQuotedChar___boxed__const__3 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__3();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__3);
l_Lean_Syntax_decodeQuotedChar___boxed__const__4 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__4();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__4);
l_Lean_Syntax_decodeQuotedChar___boxed__const__5 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__5();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__5);
l_Lean_Syntax_decodeQuotedChar___boxed__const__6 = _init_l_Lean_Syntax_decodeQuotedChar___boxed__const__6();
lean_mark_persistent(l_Lean_Syntax_decodeQuotedChar___boxed__const__6);
l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1 = _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1();
lean_mark_persistent(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__1);
l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2 = _init_l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2();
lean_mark_persistent(l___private_Init_Meta_Defs_0__Lean_Syntax_splitNameLitAux___closed__1___boxed__const__2);
l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1 = _init_l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1();
lean_mark_persistent(l___private_Init_Meta_Defs_0__Lean_Syntax_decodeInterpStrQuotedChar___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init_MetaTypes(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Meta_Defs(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Prelude(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_MetaTypes(uint8_t builtin);
lean_object* initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* initialize_Init_Data_Char_Basic(uint8_t builtin);
lean_object* initialize_Init_MetaTypes(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Meta_Defs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Char_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Meta_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Meta_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Meta_Defs(builtin);
}
#ifdef __cplusplus
}
#endif
