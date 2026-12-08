// Lean compiler output
// Module: Lean.Syntax
// Imports: public import Init.Data.Slice public import Init.Data.Hashable public import Lean.Data.Format public import Init.Data.Option.Coe public import Init.Data.String.Hashable import Init.Data.Range.Polymorphic.Iterators import Init.Data.ToString.Macro import Init.Omega import Init.Syntax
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
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isIdent(lean_object*);
uint8_t l_Lean_Syntax_isAtom(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_substring_tostring(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t l_Lean_Syntax_instBEqPreresolved_beq(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_SourceInfo_getTrailingTailPos_x3f(lean_object*, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_Substring_Raw_beq(lean_object*, lean_object*);
uint64_t l_String_instHashableRaw_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_Syntax_getNumArgs(lean_object*);
lean_object* l_Lean_SourceInfo_getTailPos_x3f(lean_object*, uint8_t);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Lean_Syntax_setArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_is_valid_pos(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isMissing(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_formatStx(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_dbg_trace(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
extern lean_object* l_String_instInhabitedSlice;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getTrailingTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_zipWithTR_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailInfo_x3f(lean_object*);
lean_object* l_Lean_Syntax_setTailInfo(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Name_dropLastComponents(lean_object*, lean_object*);
lean_object* l_Lean_Name_revIter(lean_object*);
lean_object* l_Lean_Name_components(lean_object*);
lean_object* l_Lean_Name_getNumParts(lean_object*);
lean_object* l_Lean_Syntax_splitNameLit(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Syntax_instInhabitedRange_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instInhabitedRange_default___closed__0 = (const lean_object*)&l_Lean_Syntax_instInhabitedRange_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instInhabitedRange_default = (const lean_object*)&l_Lean_Syntax_instInhabitedRange_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instInhabitedRange = (const lean_object*)&l_Lean_Syntax_instInhabitedRange_default___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Syntax_instReprRange_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_Syntax_instReprRange_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Syntax_instReprRange_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "start"};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Syntax_instReprRange_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Syntax_instReprRange_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Syntax_instReprRange_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Syntax_instReprRange_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Syntax_instReprRange_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Syntax_instReprRange_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__7;
static const lean_string_object l_Lean_Syntax_instReprRange_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "{ byteIdx := "};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Syntax_instReprRange_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_Syntax_instReprRange_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_Syntax_instReprRange_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__11_value;
static const lean_string_object l_Lean_Syntax_instReprRange_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Syntax_instReprRange_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__13_value;
static const lean_string_object l_Lean_Syntax_instReprRange_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "stop"};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Syntax_instReprRange_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__15_value;
static lean_once_cell_t l_Lean_Syntax_instReprRange_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__16;
static lean_once_cell_t l_Lean_Syntax_instReprRange_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__17;
static lean_once_cell_t l_Lean_Syntax_instReprRange_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__18;
static const lean_ctor_object l_Lean_Syntax_instReprRange_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instReprRange_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Syntax_instReprRange_repr___redArg___closed__19_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprRange_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprRange_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprRange_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instReprRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instReprRange_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instReprRange___closed__0 = (const lean_object*)&l_Lean_Syntax_instReprRange___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instReprRange = (const lean_object*)&l_Lean_Syntax_instReprRange___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Syntax_instBEqRange_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqRange_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_instBEqRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instBEqRange_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instBEqRange___closed__0 = (const lean_object*)&l_Lean_Syntax_instBEqRange___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instBEqRange = (const lean_object*)&l_Lean_Syntax_instBEqRange___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Syntax_instHashableRange_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instHashableRange_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_instHashableRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_instHashableRange_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_instHashableRange___closed__0 = (const lean_object*)&l_Lean_Syntax_instHashableRange___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Syntax_instHashableRange = (const lean_object*)&l_Lean_Syntax_instHashableRange___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Syntax_Range_contains(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_Range_contains___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_Range_includes(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_Range_includes___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_Range_overlaps(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_Range_overlaps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_Range_bsize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_Range_bsize___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SourceInfo_updateTrailing(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SourceInfo_getRange_x3f(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SourceInfo_getRange_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SourceInfo_getRangeWithTrailing_x3f(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SourceInfo_getRangeWithTrailing_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SourceInfo_nonCanonicalSynthetic(lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqSourceInfo__lean_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqSourceInfo__lean_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqSourceInfo__lean___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqSourceInfo__lean_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqSourceInfo__lean___closed__0 = (const lean_object*)&l_Lean_instBEqSourceInfo__lean___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqSourceInfo__lean = (const lean_object*)&l_Lean_instBEqSourceInfo__lean___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeMissing___redArg();
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeMissing___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeMissing(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeAtom___redArg();
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeAtom___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeAtom(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeAtom___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeIdent___redArg();
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeIdent___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeIdent(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeIdent___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_isLitKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_isLitKind___closed__0 = (const lean_object*)&l_Lean_isLitKind___closed__0_value;
static const lean_ctor_object l_Lean_isLitKind___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_isLitKind___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 188, 142, 1, 190, 33, 34, 128)}};
static const lean_object* l_Lean_isLitKind___closed__1 = (const lean_object*)&l_Lean_isLitKind___closed__1_value;
static const lean_string_object l_Lean_isLitKind___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_isLitKind___closed__2 = (const lean_object*)&l_Lean_isLitKind___closed__2_value;
static const lean_ctor_object l_Lean_isLitKind___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_isLitKind___closed__2_value),LEAN_SCALAR_PTR_LITERAL(227, 68, 22, 222, 47, 51, 204, 84)}};
static const lean_object* l_Lean_isLitKind___closed__3 = (const lean_object*)&l_Lean_isLitKind___closed__3_value;
static const lean_string_object l_Lean_isLitKind___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "char"};
static const lean_object* l_Lean_isLitKind___closed__4 = (const lean_object*)&l_Lean_isLitKind___closed__4_value;
static const lean_ctor_object l_Lean_isLitKind___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_isLitKind___closed__4_value),LEAN_SCALAR_PTR_LITERAL(43, 243, 213, 66, 253, 140, 152, 232)}};
static const lean_object* l_Lean_isLitKind___closed__5 = (const lean_object*)&l_Lean_isLitKind___closed__5_value;
static const lean_string_object l_Lean_isLitKind___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_isLitKind___closed__6 = (const lean_object*)&l_Lean_isLitKind___closed__6_value;
static const lean_ctor_object l_Lean_isLitKind___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_isLitKind___closed__6_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l_Lean_isLitKind___closed__7 = (const lean_object*)&l_Lean_isLitKind___closed__7_value;
static const lean_string_object l_Lean_isLitKind___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "scientific"};
static const lean_object* l_Lean_isLitKind___closed__8 = (const lean_object*)&l_Lean_isLitKind___closed__8_value;
static const lean_ctor_object l_Lean_isLitKind___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_isLitKind___closed__8_value),LEAN_SCALAR_PTR_LITERAL(219, 104, 254, 176, 65, 57, 101, 179)}};
static const lean_object* l_Lean_isLitKind___closed__9 = (const lean_object*)&l_Lean_isLitKind___closed__9_value;
LEAN_EXPORT uint8_t l_Lean_isLitKind(lean_object*);
LEAN_EXPORT lean_object* l_Lean_isLitKind___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getKind(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getKind___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_withArgs___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_withArgs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getNumArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getNumArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_modifyArgs(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Syntax_structRangeEq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Syntax_structRangeEq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_structRangeEq_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_structRangeEq_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_structRangeEq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_structRangeEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_structRangeEqWithTraceReuse___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_structRangeEqWithTraceReuse___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_structRangeEqWithTraceReuse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Syntax_structRangeEqWithTraceReuse___closed__0 = (const lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__0_value;
static const lean_string_object l_Lean_Syntax_structRangeEqWithTraceReuse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_Syntax_structRangeEqWithTraceReuse___closed__1 = (const lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__1_value;
static const lean_string_object l_Lean_Syntax_structRangeEqWithTraceReuse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "reuse"};
static const lean_object* l_Lean_Syntax_structRangeEqWithTraceReuse___closed__2 = (const lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__2_value;
static const lean_ctor_object l_Lean_Syntax_structRangeEqWithTraceReuse___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_ctor_object l_Lean_Syntax_structRangeEqWithTraceReuse___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__3_value_aux_0),((lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__1_value),LEAN_SCALAR_PTR_LITERAL(46, 30, 230, 20, 64, 162, 204, 1)}};
static const lean_ctor_object l_Lean_Syntax_structRangeEqWithTraceReuse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__3_value_aux_1),((lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__2_value),LEAN_SCALAR_PTR_LITERAL(32, 17, 142, 189, 192, 166, 31, 124)}};
static const lean_object* l_Lean_Syntax_structRangeEqWithTraceReuse___closed__3 = (const lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__3_value;
static const lean_string_object l_Lean_Syntax_structRangeEqWithTraceReuse___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "reuse stopped:\n"};
static const lean_object* l_Lean_Syntax_structRangeEqWithTraceReuse___closed__4 = (const lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__4_value;
static const lean_string_object l_Lean_Syntax_structRangeEqWithTraceReuse___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " !=\n"};
static const lean_object* l_Lean_Syntax_structRangeEqWithTraceReuse___closed__5 = (const lean_object*)&l_Lean_Syntax_structRangeEqWithTraceReuse___closed__5_value;
LEAN_EXPORT uint8_t l_Lean_Syntax_structRangeEqWithTraceReuse(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_structRangeEqWithTraceReuse___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_eqWithInfo(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_eqWithInfo___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_eqWithInfoAndTraceReuse(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_eqWithInfoAndTraceReuse___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_getAtomVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Syntax_getAtomVal___closed__0 = (const lean_object*)&l_Lean_Syntax_getAtomVal___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_getAtomVal(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getAtomVal___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_setAtomVal(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNode___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNode(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNodeKind___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNodeKind___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNodeKind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNodeKind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Syntax_asNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Syntax_asNode___closed__0 = (const lean_object*)&l_Lean_Syntax_asNode___closed__0_value;
static const lean_string_object l_Lean_Syntax_asNode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Syntax_asNode___closed__1 = (const lean_object*)&l_Lean_Syntax_asNode___closed__1_value;
static const lean_ctor_object l_Lean_Syntax_asNode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_asNode___closed__1_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Syntax_asNode___closed__2 = (const lean_object*)&l_Lean_Syntax_asNode___closed__2_value;
static const lean_ctor_object l_Lean_Syntax_asNode___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_Syntax_asNode___closed__2_value),((lean_object*)&l_Lean_Syntax_asNode___closed__0_value)}};
static const lean_object* l_Lean_Syntax_asNode___closed__3 = (const lean_object*)&l_Lean_Syntax_asNode___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_asNode(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_asNode___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getIdAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getIdAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_hasIdent(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_hasIdent_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_hasIdent_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_hasIdent___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_modifyArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_modifyArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_modifyArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUpM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUpM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUpM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUp___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_rewriteBottomUp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_rewriteBottomUp___closed__0 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__0_value;
static const lean_closure_object l_Lean_Syntax_rewriteBottomUp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_rewriteBottomUp___closed__1 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__1_value;
static const lean_closure_object l_Lean_Syntax_rewriteBottomUp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_rewriteBottomUp___closed__2 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__2_value;
static const lean_closure_object l_Lean_Syntax_rewriteBottomUp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_rewriteBottomUp___closed__3 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__3_value;
static const lean_closure_object l_Lean_Syntax_rewriteBottomUp___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_rewriteBottomUp___closed__4 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__4_value;
static const lean_closure_object l_Lean_Syntax_rewriteBottomUp___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_rewriteBottomUp___closed__5 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__5_value;
static const lean_closure_object l_Lean_Syntax_rewriteBottomUp___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_rewriteBottomUp___closed__6 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__6_value;
static const lean_ctor_object l_Lean_Syntax_rewriteBottomUp___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__0_value),((lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__1_value)}};
static const lean_object* l_Lean_Syntax_rewriteBottomUp___closed__7 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__7_value;
static const lean_ctor_object l_Lean_Syntax_rewriteBottomUp___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__7_value),((lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__2_value),((lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__3_value),((lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__4_value),((lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__5_value)}};
static const lean_object* l_Lean_Syntax_rewriteBottomUp___closed__8 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__8_value;
static const lean_ctor_object l_Lean_Syntax_rewriteBottomUp___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__8_value),((lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__6_value)}};
static const lean_object* l_Lean_Syntax_rewriteBottomUp___closed__9 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUp___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__0(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1___boxed(lean_object*);
static const lean_string_object l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__2 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__2_value;
static const lean_string_object l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__1 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__1_value;
static const lean_string_object l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__0 = (const lean_object*)&l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__0_value;
static lean_once_cell_t l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__3;
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_eraseQuoteMacroScopes(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_updateInfo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_updateLeadingAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0_spec__0(size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_updateLeading(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_updateTrailing(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Syntax_identComponents_x3f_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_identComponents_x3f___lam__0(lean_object*, lean_object*);
static const lean_ctor_object l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Syntax_getAtomVal___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__0_value;
static const lean_string_object l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__1 = (const lean_object*)&l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Syntax_identComponents_x3f_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Syntax_identComponents_x3f_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Syntax_identComponents_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_identComponents_x3f___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_identComponents_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_identComponents_x3f___closed__0_value;
static const lean_array_object l_Lean_Syntax_identComponents_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Syntax_identComponents_x3f___closed__1 = (const lean_object*)&l_Lean_Syntax_identComponents_x3f___closed__1_value;
static const lean_array_object l_Lean_Syntax_identComponents_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Syntax_identComponents_x3f___closed__2 = (const lean_object*)&l_Lean_Syntax_identComponents_x3f___closed__2_value;
static const lean_string_object l_Lean_Syntax_identComponents_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Lean.Syntax"};
static const lean_object* l_Lean_Syntax_identComponents_x3f___closed__3 = (const lean_object*)&l_Lean_Syntax_identComponents_x3f___closed__3_value;
static const lean_string_object l_Lean_Syntax_identComponents_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Syntax.identComponents\?"};
static const lean_object* l_Lean_Syntax_identComponents_x3f___closed__4 = (const lean_object*)&l_Lean_Syntax_identComponents_x3f___closed__4_value;
static const lean_string_object l_Lean_Syntax_identComponents_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Syntax_identComponents_x3f___closed__5 = (const lean_object*)&l_Lean_Syntax_identComponents_x3f___closed__5_value;
static lean_once_cell_t l_Lean_Syntax_identComponents_x3f___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_identComponents_x3f___closed__6;
LEAN_EXPORT lean_object* l_Lean_Syntax_identComponents_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_identComponents_nameComps(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Syntax_identComponents_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_spec__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_identComponents___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.Syntax.identComponents"};
static const lean_object* l_Lean_Syntax_identComponents___closed__0 = (const lean_object*)&l_Lean_Syntax_identComponents___closed__0_value;
static lean_once_cell_t l_Lean_Syntax_identComponents___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_identComponents___closed__1;
LEAN_EXPORT lean_object* l_Lean_Syntax_identComponents(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_Syntax_topDown___unboxed(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_topDown(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_topDown___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_topDown___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__0 = (const lean_object*)&l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__0_value),LEAN_SCALAR_PTR_LITERAL(59, 66, 148, 42, 181, 100, 85, 166)}};
static const lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__1 = (const lean_object*)&l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf___closed__0 = (const lean_object*)&l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg___usize(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_reprint(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___closed__0_value)}};
static const lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0___flat(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_hasMissing(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_hasMissing___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getRange_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_getRange_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getRangeWithTrailing_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_getRangeWithTrailing_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_ofRange(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_ofRange___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Syntax_Traverser_fromSyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Syntax_Traverser_fromSyntax___closed__0 = (const lean_object*)&l_Lean_Syntax_Traverser_fromSyntax___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_fromSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_setCur(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_down(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_up(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_left(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_right(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Syntax_MonadTraverser_getCur___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_MonadTraverser_getCur___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_MonadTraverser_getCur___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_MonadTraverser_getCur___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_setCur___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_setCur___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_setCur(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goDown___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goDown___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goDown(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goUp___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lean_Syntax_MonadTraverser_goUp___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_MonadTraverser_goUp___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_MonadTraverser_goUp___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_MonadTraverser_goUp___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goUp___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goUp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lean_Syntax_MonadTraverser_goLeft___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_MonadTraverser_goLeft___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_MonadTraverser_goLeft___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_MonadTraverser_goLeft___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goRight___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lean_Syntax_MonadTraverser_goRight___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Syntax_MonadTraverser_goRight___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Syntax_MonadTraverser_goRight___redArg___closed__0 = (const lean_object*)&l_Lean_Syntax_MonadTraverser_goRight___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goRight___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goRight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getIdx___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getIdx___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getIdAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getIdAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkListNode(lean_object*);
static const lean_string_object l_Lean_Syntax_isQuot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "quot"};
static const lean_object* l_Lean_Syntax_isQuot___closed__0 = (const lean_object*)&l_Lean_Syntax_isQuot___closed__0_value;
static const lean_string_object l_Lean_Syntax_isQuot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "dynamicQuot"};
static const lean_object* l_Lean_Syntax_isQuot___closed__1 = (const lean_object*)&l_Lean_Syntax_isQuot___closed__1_value;
static const lean_string_object l_Lean_Syntax_isQuot___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Syntax_isQuot___closed__2 = (const lean_object*)&l_Lean_Syntax_isQuot___closed__2_value;
static const lean_string_object l_Lean_Syntax_isQuot___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Syntax_isQuot___closed__3 = (const lean_object*)&l_Lean_Syntax_isQuot___closed__3_value;
static const lean_string_object l_Lean_Syntax_isQuot___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Syntax_isQuot___closed__4 = (const lean_object*)&l_Lean_Syntax_isQuot___closed__4_value;
LEAN_EXPORT uint8_t l_Lean_Syntax_isQuot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isQuot___boxed(lean_object*);
static const lean_ctor_object l_Lean_Syntax_getQuotContent___closed__0_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_isQuot___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Syntax_getQuotContent___closed__0_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_getQuotContent___closed__0_value_aux_0),((lean_object*)&l_Lean_Syntax_isQuot___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Syntax_getQuotContent___closed__0_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_getQuotContent___closed__0_value_aux_1),((lean_object*)&l_Lean_Syntax_isQuot___closed__4_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Syntax_getQuotContent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_getQuotContent___closed__0_value_aux_2),((lean_object*)&l_Lean_Syntax_isQuot___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 123, 139, 164, 173, 191, 116, 242)}};
static const lean_object* l_Lean_Syntax_getQuotContent___closed__0 = (const lean_object*)&l_Lean_Syntax_getQuotContent___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_getQuotContent(lean_object*);
static const lean_string_object l_Lean_Syntax_isAntiquot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "antiquot"};
static const lean_object* l_Lean_Syntax_isAntiquot___closed__0 = (const lean_object*)&l_Lean_Syntax_isAntiquot___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Syntax_isAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isAntiquot___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_isAntiquots_spec__0(lean_object*, uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_isAntiquots_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isAntiquots(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isAntiquots___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getCanonicalAntiquot(lean_object*);
static const lean_string_object l_Lean_Syntax_mkAntiquotNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "$"};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__0 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__0_value;
static lean_once_cell_t l_Lean_Syntax_mkAntiquotNode___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_mkAntiquotNode___closed__1;
static const lean_ctor_object l_Lean_Syntax_mkAntiquotNode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_isAntiquot___closed__0_value),LEAN_SCALAR_PTR_LITERAL(209, 141, 12, 45, 178, 67, 53, 106)}};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__2 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__2_value;
static lean_once_cell_t l_Lean_Syntax_mkAntiquotNode___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_mkAntiquotNode___closed__3;
static const lean_string_object l_Lean_Syntax_mkAntiquotNode___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "pseudo"};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__4 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__4_value;
static const lean_ctor_object l_Lean_Syntax_mkAntiquotNode___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__4_value),LEAN_SCALAR_PTR_LITERAL(246, 255, 48, 87, 29, 98, 48, 237)}};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__5 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__5_value;
static const lean_string_object l_Lean_Syntax_mkAntiquotNode___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "antiquotName"};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__6 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__6_value;
static const lean_ctor_object l_Lean_Syntax_mkAntiquotNode___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__6_value),LEAN_SCALAR_PTR_LITERAL(67, 48, 35, 197, 163, 216, 250, 79)}};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__7 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__7_value;
static const lean_string_object l_Lean_Syntax_mkAntiquotNode___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__8 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__8_value;
static lean_once_cell_t l_Lean_Syntax_mkAntiquotNode___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_mkAntiquotNode___closed__9;
static lean_once_cell_t l_Lean_Syntax_mkAntiquotNode___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_mkAntiquotNode___closed__10;
static const lean_string_object l_Lean_Syntax_mkAntiquotNode___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hole"};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__11 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__11_value;
static const lean_ctor_object l_Lean_Syntax_mkAntiquotNode___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_isQuot___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Syntax_mkAntiquotNode___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__12_value_aux_0),((lean_object*)&l_Lean_Syntax_isQuot___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Syntax_mkAntiquotNode___closed__12_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__12_value_aux_1),((lean_object*)&l_Lean_Syntax_isQuot___closed__4_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Syntax_mkAntiquotNode___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__12_value_aux_2),((lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__11_value),LEAN_SCALAR_PTR_LITERAL(135, 134, 219, 115, 97, 130, 74, 55)}};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__12 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__12_value;
static const lean_string_object l_Lean_Syntax_mkAntiquotNode___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "antiquotNestedExpr"};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__13 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__13_value;
static const lean_ctor_object l_Lean_Syntax_mkAntiquotNode___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__13_value),LEAN_SCALAR_PTR_LITERAL(4, 217, 111, 200, 191, 162, 168, 125)}};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__14 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__14_value;
static const lean_string_object l_Lean_Syntax_mkAntiquotNode___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__15 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__15_value;
static lean_once_cell_t l_Lean_Syntax_mkAntiquotNode___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_mkAntiquotNode___closed__16;
static const lean_string_object l_Lean_Syntax_mkAntiquotNode___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_Syntax_mkAntiquotNode___closed__17 = (const lean_object*)&l_Lean_Syntax_mkAntiquotNode___closed__17_value;
static lean_once_cell_t l_Lean_Syntax_mkAntiquotNode___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_mkAntiquotNode___closed__18;
static lean_once_cell_t l_Lean_Syntax_mkAntiquotNode___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_mkAntiquotNode___closed__19;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkAntiquotNode(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Syntax_mkAntiquotNode___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isEscapedAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isEscapedAntiquot___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_unescapeAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotTerm(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotTerm___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotKind_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotKind_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotKinds(lean_object*);
static const lean_string_object l_Lean_Syntax_antiquotSpliceKind_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "antiquot_scope"};
static const lean_object* l_Lean_Syntax_antiquotSpliceKind_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_antiquotSpliceKind_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotSpliceKind_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotSpliceKind_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isAntiquotSplice(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isAntiquotSplice___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSpliceContents(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSpliceContents___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSpliceSuffix(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSpliceSuffix___boxed(lean_object*);
static const lean_string_object l_Lean_Syntax_mkAntiquotSpliceNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "antiquot_splice"};
static const lean_object* l_Lean_Syntax_mkAntiquotSpliceNode___closed__0 = (const lean_object*)&l_Lean_Syntax_mkAntiquotSpliceNode___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_mkAntiquotSpliceNode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_mkAntiquotSpliceNode___closed__0_value),LEAN_SCALAR_PTR_LITERAL(12, 54, 194, 194, 68, 126, 190, 193)}};
static const lean_object* l_Lean_Syntax_mkAntiquotSpliceNode___closed__1 = (const lean_object*)&l_Lean_Syntax_mkAntiquotSpliceNode___closed__1_value;
static const lean_string_object l_Lean_Syntax_mkAntiquotSpliceNode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Lean_Syntax_mkAntiquotSpliceNode___closed__2 = (const lean_object*)&l_Lean_Syntax_mkAntiquotSpliceNode___closed__2_value;
static lean_once_cell_t l_Lean_Syntax_mkAntiquotSpliceNode___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_mkAntiquotSpliceNode___closed__3;
static const lean_string_object l_Lean_Syntax_mkAntiquotSpliceNode___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_Syntax_mkAntiquotSpliceNode___closed__4 = (const lean_object*)&l_Lean_Syntax_mkAntiquotSpliceNode___closed__4_value;
static lean_once_cell_t l_Lean_Syntax_mkAntiquotSpliceNode___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_mkAntiquotSpliceNode___closed__5;
static lean_once_cell_t l_Lean_Syntax_mkAntiquotSpliceNode___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Syntax_mkAntiquotSpliceNode___closed__6;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkAntiquotSpliceNode(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_antiquotSuffixSplice_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "antiquot_suffix_splice"};
static const lean_object* l_Lean_Syntax_antiquotSuffixSplice_x3f___closed__0 = (const lean_object*)&l_Lean_Syntax_antiquotSuffixSplice_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotSuffixSplice_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotSuffixSplice_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isAntiquotSuffixSplice(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isAntiquotSuffixSplice___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSuffixSpliceInner(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSuffixSpliceInner___boxed(lean_object*);
static const lean_ctor_object l_Lean_Syntax_mkAntiquotSuffixSpliceNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_antiquotSuffixSplice_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 22, 214, 220, 194, 127, 23, 217)}};
static const lean_object* l_Lean_Syntax_mkAntiquotSuffixSpliceNode___closed__0 = (const lean_object*)&l_Lean_Syntax_mkAntiquotSuffixSpliceNode___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_mkAntiquotSuffixSpliceNode(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Syntax_isTokenAntiquot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "token_antiquot"};
static const lean_object* l_Lean_Syntax_isTokenAntiquot___closed__0 = (const lean_object*)&l_Lean_Syntax_isTokenAntiquot___closed__0_value;
static const lean_ctor_object l_Lean_Syntax_isTokenAntiquot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Syntax_isTokenAntiquot___closed__0_value),LEAN_SCALAR_PTR_LITERAL(33, 159, 231, 44, 235, 156, 55, 135)}};
static const lean_object* l_Lean_Syntax_isTokenAntiquot___closed__1 = (const lean_object*)&l_Lean_Syntax_isTokenAntiquot___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Syntax_isTokenAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isTokenAntiquot___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_isAnyAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_isAnyAntiquot___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go___closed__0 = (const lean_object*)&l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_findStack_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Syntax_Stack_matches___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_Stack_matches___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Syntax_Stack_matches_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Syntax_Stack_matches_spec__0___boxed(lean_object*);
static const lean_array_object l_Lean_Syntax_Stack_matches___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Syntax_Stack_matches___closed__0 = (const lean_object*)&l_Lean_Syntax_Stack_matches___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Syntax_Stack_matches(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_Stack_matches___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_addTrailing_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_addTrailing(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Syntax_instReprRange_repr_spec__0(lean_object* v_a_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_nat_to_int(v_a_5_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprRange_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_20_ = lean_unsigned_to_nat(9u);
v___x_21_ = lean_nat_to_int(v___x_20_);
return v___x_21_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprRange_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_34_; lean_object* v___x_35_; 
v___x_34_ = lean_unsigned_to_nat(8u);
v___x_35_ = lean_nat_to_int(v___x_34_);
return v___x_35_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprRange_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_36_ = ((lean_object*)(l_Lean_Syntax_instReprRange_repr___redArg___closed__0));
v___x_37_ = lean_string_length(v___x_36_);
return v___x_37_;
}
}
static lean_object* _init_l_Lean_Syntax_instReprRange_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_38_ = lean_obj_once(&l_Lean_Syntax_instReprRange_repr___redArg___closed__17, &l_Lean_Syntax_instReprRange_repr___redArg___closed__17_once, _init_l_Lean_Syntax_instReprRange_repr___redArg___closed__17);
v___x_39_ = lean_nat_to_int(v___x_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprRange_repr___redArg(lean_object* v_x_42_){
_start:
{
lean_object* v_start_43_; lean_object* v_stop_44_; lean_object* v___x_46_; uint8_t v_isShared_47_; uint8_t v_isSharedCheck_84_; 
v_start_43_ = lean_ctor_get(v_x_42_, 0);
v_stop_44_ = lean_ctor_get(v_x_42_, 1);
v_isSharedCheck_84_ = !lean_is_exclusive(v_x_42_);
if (v_isSharedCheck_84_ == 0)
{
v___x_46_ = v_x_42_;
v_isShared_47_ = v_isSharedCheck_84_;
goto v_resetjp_45_;
}
else
{
lean_inc(v_stop_44_);
lean_inc(v_start_43_);
lean_dec(v_x_42_);
v___x_46_ = lean_box(0);
v_isShared_47_ = v_isSharedCheck_84_;
goto v_resetjp_45_;
}
v_resetjp_45_:
{
lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_55_; 
v___x_48_ = ((lean_object*)(l_Lean_Syntax_instReprRange_repr___redArg___closed__5));
v___x_49_ = ((lean_object*)(l_Lean_Syntax_instReprRange_repr___redArg___closed__6));
v___x_50_ = lean_obj_once(&l_Lean_Syntax_instReprRange_repr___redArg___closed__7, &l_Lean_Syntax_instReprRange_repr___redArg___closed__7_once, _init_l_Lean_Syntax_instReprRange_repr___redArg___closed__7);
v___x_51_ = ((lean_object*)(l_Lean_Syntax_instReprRange_repr___redArg___closed__9));
v___x_52_ = l_Nat_reprFast(v_start_43_);
v___x_53_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_53_, 0, v___x_52_);
if (v_isShared_47_ == 0)
{
lean_ctor_set_tag(v___x_46_, 5);
lean_ctor_set(v___x_46_, 1, v___x_53_);
lean_ctor_set(v___x_46_, 0, v___x_51_);
v___x_55_ = v___x_46_;
goto v_reusejp_54_;
}
else
{
lean_object* v_reuseFailAlloc_83_; 
v_reuseFailAlloc_83_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_83_, 0, v___x_51_);
lean_ctor_set(v_reuseFailAlloc_83_, 1, v___x_53_);
v___x_55_ = v_reuseFailAlloc_83_;
goto v_reusejp_54_;
}
v_reusejp_54_:
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; uint8_t v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_56_ = ((lean_object*)(l_Lean_Syntax_instReprRange_repr___redArg___closed__11));
v___x_57_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_57_, 0, v___x_55_);
lean_ctor_set(v___x_57_, 1, v___x_56_);
v___x_58_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_58_, 0, v___x_50_);
lean_ctor_set(v___x_58_, 1, v___x_57_);
v___x_59_ = 0;
v___x_60_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_60_, 0, v___x_58_);
lean_ctor_set_uint8(v___x_60_, sizeof(void*)*1, v___x_59_);
v___x_61_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_61_, 0, v___x_49_);
lean_ctor_set(v___x_61_, 1, v___x_60_);
v___x_62_ = ((lean_object*)(l_Lean_Syntax_instReprRange_repr___redArg___closed__13));
v___x_63_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_63_, 0, v___x_61_);
lean_ctor_set(v___x_63_, 1, v___x_62_);
v___x_64_ = lean_box(1);
v___x_65_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_65_, 0, v___x_63_);
lean_ctor_set(v___x_65_, 1, v___x_64_);
v___x_66_ = ((lean_object*)(l_Lean_Syntax_instReprRange_repr___redArg___closed__15));
v___x_67_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_67_, 0, v___x_65_);
lean_ctor_set(v___x_67_, 1, v___x_66_);
v___x_68_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_68_, 0, v___x_67_);
lean_ctor_set(v___x_68_, 1, v___x_48_);
v___x_69_ = lean_obj_once(&l_Lean_Syntax_instReprRange_repr___redArg___closed__16, &l_Lean_Syntax_instReprRange_repr___redArg___closed__16_once, _init_l_Lean_Syntax_instReprRange_repr___redArg___closed__16);
v___x_70_ = l_Nat_reprFast(v_stop_44_);
v___x_71_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_71_, 0, v___x_70_);
v___x_72_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_72_, 0, v___x_51_);
lean_ctor_set(v___x_72_, 1, v___x_71_);
v___x_73_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_73_, 0, v___x_72_);
lean_ctor_set(v___x_73_, 1, v___x_56_);
v___x_74_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_74_, 0, v___x_69_);
lean_ctor_set(v___x_74_, 1, v___x_73_);
v___x_75_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_75_, 0, v___x_74_);
lean_ctor_set_uint8(v___x_75_, sizeof(void*)*1, v___x_59_);
v___x_76_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_76_, 0, v___x_68_);
lean_ctor_set(v___x_76_, 1, v___x_75_);
v___x_77_ = lean_obj_once(&l_Lean_Syntax_instReprRange_repr___redArg___closed__18, &l_Lean_Syntax_instReprRange_repr___redArg___closed__18_once, _init_l_Lean_Syntax_instReprRange_repr___redArg___closed__18);
v___x_78_ = ((lean_object*)(l_Lean_Syntax_instReprRange_repr___redArg___closed__19));
v___x_79_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
lean_ctor_set(v___x_79_, 1, v___x_76_);
v___x_80_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_80_, 0, v___x_79_);
lean_ctor_set(v___x_80_, 1, v___x_56_);
v___x_81_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_81_, 0, v___x_77_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
v___x_82_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_82_, 0, v___x_81_);
lean_ctor_set_uint8(v___x_82_, sizeof(void*)*1, v___x_59_);
return v___x_82_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprRange_repr(lean_object* v_x_85_, lean_object* v_prec_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l_Lean_Syntax_instReprRange_repr___redArg(v_x_85_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instReprRange_repr___boxed(lean_object* v_x_88_, lean_object* v_prec_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l_Lean_Syntax_instReprRange_repr(v_x_88_, v_prec_89_);
lean_dec(v_prec_89_);
return v_res_90_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_instBEqRange_beq(lean_object* v_x_93_, lean_object* v_x_94_){
_start:
{
lean_object* v_start_95_; lean_object* v_stop_96_; lean_object* v_start_97_; lean_object* v_stop_98_; uint8_t v_decide_99_; 
v_start_95_ = lean_ctor_get(v_x_93_, 0);
v_stop_96_ = lean_ctor_get(v_x_93_, 1);
v_start_97_ = lean_ctor_get(v_x_94_, 0);
v_stop_98_ = lean_ctor_get(v_x_94_, 1);
v_decide_99_ = lean_nat_dec_eq(v_start_95_, v_start_97_);
if (v_decide_99_ == 0)
{
return v_decide_99_;
}
else
{
uint8_t v_decide_100_; 
v_decide_100_ = lean_nat_dec_eq(v_stop_96_, v_stop_98_);
return v_decide_100_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instBEqRange_beq___boxed(lean_object* v_x_101_, lean_object* v_x_102_){
_start:
{
uint8_t v_res_103_; lean_object* v_r_104_; 
v_res_103_ = l_Lean_Syntax_instBEqRange_beq(v_x_101_, v_x_102_);
lean_dec_ref(v_x_102_);
lean_dec_ref(v_x_101_);
v_r_104_ = lean_box(v_res_103_);
return v_r_104_;
}
}
LEAN_EXPORT uint64_t l_Lean_Syntax_instHashableRange_hash(lean_object* v_x_107_){
_start:
{
lean_object* v_start_108_; lean_object* v_stop_109_; uint64_t v___x_110_; uint64_t v___x_111_; uint64_t v___x_112_; uint64_t v___x_113_; uint64_t v___x_114_; 
v_start_108_ = lean_ctor_get(v_x_107_, 0);
v_stop_109_ = lean_ctor_get(v_x_107_, 1);
v___x_110_ = 0ULL;
v___x_111_ = l_String_instHashableRaw_hash(v_start_108_);
v___x_112_ = lean_uint64_mix_hash(v___x_110_, v___x_111_);
v___x_113_ = l_String_instHashableRaw_hash(v_stop_109_);
v___x_114_ = lean_uint64_mix_hash(v___x_112_, v___x_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instHashableRange_hash___boxed(lean_object* v_x_115_){
_start:
{
uint64_t v_res_116_; lean_object* v_r_117_; 
v_res_116_ = l_Lean_Syntax_instHashableRange_hash(v_x_115_);
lean_dec_ref(v_x_115_);
v_r_117_ = lean_box_uint64(v_res_116_);
return v_r_117_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_Range_contains(lean_object* v_r_120_, lean_object* v_pos_121_, uint8_t v_includeStop_122_){
_start:
{
lean_object* v_start_123_; lean_object* v_stop_124_; uint8_t v___x_125_; 
v_start_123_ = lean_ctor_get(v_r_120_, 0);
v_stop_124_ = lean_ctor_get(v_r_120_, 1);
v___x_125_ = lean_nat_dec_le(v_start_123_, v_pos_121_);
if (v___x_125_ == 0)
{
return v___x_125_;
}
else
{
if (v_includeStop_122_ == 0)
{
lean_object* v___x_126_; lean_object* v___x_127_; uint8_t v___x_128_; 
v___x_126_ = lean_unsigned_to_nat(1u);
v___x_127_ = lean_nat_add(v_pos_121_, v___x_126_);
v___x_128_ = lean_nat_dec_le(v___x_127_, v_stop_124_);
lean_dec(v___x_127_);
return v___x_128_;
}
else
{
uint8_t v___x_129_; 
v___x_129_ = lean_nat_dec_le(v_pos_121_, v_stop_124_);
return v___x_129_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Range_contains___boxed(lean_object* v_r_130_, lean_object* v_pos_131_, lean_object* v_includeStop_132_){
_start:
{
uint8_t v_includeStop_boxed_133_; uint8_t v_res_134_; lean_object* v_r_135_; 
v_includeStop_boxed_133_ = lean_unbox(v_includeStop_132_);
v_res_134_ = l_Lean_Syntax_Range_contains(v_r_130_, v_pos_131_, v_includeStop_boxed_133_);
lean_dec(v_pos_131_);
lean_dec_ref(v_r_130_);
v_r_135_ = lean_box(v_res_134_);
return v_r_135_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_Range_includes(lean_object* v_super_136_, lean_object* v_sub_137_, uint8_t v_includeSuperStop_138_, uint8_t v_includeSubStop_139_){
_start:
{
lean_object* v_start_140_; lean_object* v_stop_141_; lean_object* v_start_142_; lean_object* v_stop_143_; uint8_t v___x_144_; 
v_start_140_ = lean_ctor_get(v_super_136_, 0);
v_stop_141_ = lean_ctor_get(v_super_136_, 1);
v_start_142_ = lean_ctor_get(v_sub_137_, 0);
v_stop_143_ = lean_ctor_get(v_sub_137_, 1);
v___x_144_ = lean_nat_dec_le(v_start_140_, v_start_142_);
if (v___x_144_ == 0)
{
return v___x_144_;
}
else
{
uint8_t v___y_151_; 
if (v_includeSuperStop_138_ == 0)
{
v___y_151_ = v_includeSuperStop_138_;
goto v___jp_150_;
}
else
{
if (v_includeSubStop_139_ == 0)
{
lean_object* v___x_153_; lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_153_ = lean_unsigned_to_nat(1u);
v___x_154_ = lean_nat_add(v_stop_141_, v___x_153_);
v___x_155_ = lean_nat_dec_le(v_stop_143_, v___x_154_);
lean_dec(v___x_154_);
return v___x_155_;
}
else
{
uint8_t v___x_156_; 
v___x_156_ = 0;
v___y_151_ = v___x_156_;
goto v___jp_150_;
}
}
v___jp_145_:
{
if (v_includeSubStop_139_ == 0)
{
uint8_t v___x_146_; 
v___x_146_ = lean_nat_dec_le(v_stop_143_, v_stop_141_);
return v___x_146_;
}
else
{
lean_object* v___x_147_; lean_object* v___x_148_; uint8_t v___x_149_; 
v___x_147_ = lean_unsigned_to_nat(1u);
v___x_148_ = lean_nat_add(v_stop_143_, v___x_147_);
v___x_149_ = lean_nat_dec_le(v___x_148_, v_stop_141_);
lean_dec(v___x_148_);
return v___x_149_;
}
}
v___jp_150_:
{
if (v_includeSuperStop_138_ == 0)
{
goto v___jp_145_;
}
else
{
if (v___y_151_ == 0)
{
uint8_t v___x_152_; 
v___x_152_ = lean_nat_dec_le(v_stop_143_, v_stop_141_);
return v___x_152_;
}
else
{
goto v___jp_145_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Range_includes___boxed(lean_object* v_super_157_, lean_object* v_sub_158_, lean_object* v_includeSuperStop_159_, lean_object* v_includeSubStop_160_){
_start:
{
uint8_t v_includeSuperStop_boxed_161_; uint8_t v_includeSubStop_boxed_162_; uint8_t v_res_163_; lean_object* v_r_164_; 
v_includeSuperStop_boxed_161_ = lean_unbox(v_includeSuperStop_159_);
v_includeSubStop_boxed_162_ = lean_unbox(v_includeSubStop_160_);
v_res_163_ = l_Lean_Syntax_Range_includes(v_super_157_, v_sub_158_, v_includeSuperStop_boxed_161_, v_includeSubStop_boxed_162_);
lean_dec_ref(v_sub_158_);
lean_dec_ref(v_super_157_);
v_r_164_ = lean_box(v_res_163_);
return v_r_164_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_Range_overlaps(lean_object* v_first_165_, lean_object* v_second_166_, uint8_t v_includeFirstStop_167_, uint8_t v_includeSecondStop_168_){
_start:
{
uint8_t v___y_170_; 
if (v_includeFirstStop_167_ == 0)
{
lean_object* v_start_179_; lean_object* v_stop_180_; lean_object* v___x_181_; lean_object* v___x_182_; uint8_t v___x_183_; 
v_start_179_ = lean_ctor_get(v_second_166_, 0);
v_stop_180_ = lean_ctor_get(v_first_165_, 1);
v___x_181_ = lean_unsigned_to_nat(1u);
v___x_182_ = lean_nat_add(v_start_179_, v___x_181_);
v___x_183_ = lean_nat_dec_le(v___x_182_, v_stop_180_);
lean_dec(v___x_182_);
v___y_170_ = v___x_183_;
goto v___jp_169_;
}
else
{
lean_object* v_start_184_; lean_object* v_stop_185_; uint8_t v___x_186_; 
v_start_184_ = lean_ctor_get(v_second_166_, 0);
v_stop_185_ = lean_ctor_get(v_first_165_, 1);
v___x_186_ = lean_nat_dec_le(v_start_184_, v_stop_185_);
v___y_170_ = v___x_186_;
goto v___jp_169_;
}
v___jp_169_:
{
if (v___y_170_ == 0)
{
return v___y_170_;
}
else
{
if (v_includeSecondStop_168_ == 0)
{
lean_object* v_start_171_; lean_object* v_stop_172_; lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; 
v_start_171_ = lean_ctor_get(v_first_165_, 0);
v_stop_172_ = lean_ctor_get(v_second_166_, 1);
v___x_173_ = lean_unsigned_to_nat(1u);
v___x_174_ = lean_nat_add(v_start_171_, v___x_173_);
v___x_175_ = lean_nat_dec_le(v___x_174_, v_stop_172_);
lean_dec(v___x_174_);
return v___x_175_;
}
else
{
lean_object* v_start_176_; lean_object* v_stop_177_; uint8_t v___x_178_; 
v_start_176_ = lean_ctor_get(v_first_165_, 0);
v_stop_177_ = lean_ctor_get(v_second_166_, 1);
v___x_178_ = lean_nat_dec_le(v_start_176_, v_stop_177_);
return v___x_178_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Range_overlaps___boxed(lean_object* v_first_187_, lean_object* v_second_188_, lean_object* v_includeFirstStop_189_, lean_object* v_includeSecondStop_190_){
_start:
{
uint8_t v_includeFirstStop_boxed_191_; uint8_t v_includeSecondStop_boxed_192_; uint8_t v_res_193_; lean_object* v_r_194_; 
v_includeFirstStop_boxed_191_ = lean_unbox(v_includeFirstStop_189_);
v_includeSecondStop_boxed_192_ = lean_unbox(v_includeSecondStop_190_);
v_res_193_ = l_Lean_Syntax_Range_overlaps(v_first_187_, v_second_188_, v_includeFirstStop_boxed_191_, v_includeSecondStop_boxed_192_);
lean_dec_ref(v_second_188_);
lean_dec_ref(v_first_187_);
v_r_194_ = lean_box(v_res_193_);
return v_r_194_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Range_bsize(lean_object* v_r_195_){
_start:
{
lean_object* v_start_196_; lean_object* v_stop_197_; lean_object* v___x_198_; 
v_start_196_ = lean_ctor_get(v_r_195_, 0);
v_stop_197_ = lean_ctor_get(v_r_195_, 1);
v___x_198_ = lean_nat_sub(v_stop_197_, v_start_196_);
return v___x_198_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Range_bsize___boxed(lean_object* v_r_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l_Lean_Syntax_Range_bsize(v_r_199_);
lean_dec_ref(v_r_199_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_SourceInfo_updateTrailing(lean_object* v_trailing_201_, lean_object* v_x_202_){
_start:
{
if (lean_obj_tag(v_x_202_) == 0)
{
lean_object* v_leading_203_; lean_object* v_pos_204_; lean_object* v_endPos_205_; lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_212_; 
v_leading_203_ = lean_ctor_get(v_x_202_, 0);
v_pos_204_ = lean_ctor_get(v_x_202_, 1);
v_endPos_205_ = lean_ctor_get(v_x_202_, 3);
v_isSharedCheck_212_ = !lean_is_exclusive(v_x_202_);
if (v_isSharedCheck_212_ == 0)
{
lean_object* v_unused_213_; 
v_unused_213_ = lean_ctor_get(v_x_202_, 2);
lean_dec(v_unused_213_);
v___x_207_ = v_x_202_;
v_isShared_208_ = v_isSharedCheck_212_;
goto v_resetjp_206_;
}
else
{
lean_inc(v_endPos_205_);
lean_inc(v_pos_204_);
lean_inc(v_leading_203_);
lean_dec(v_x_202_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_212_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
lean_object* v___x_210_; 
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 2, v_trailing_201_);
v___x_210_ = v___x_207_;
goto v_reusejp_209_;
}
else
{
lean_object* v_reuseFailAlloc_211_; 
v_reuseFailAlloc_211_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_211_, 0, v_leading_203_);
lean_ctor_set(v_reuseFailAlloc_211_, 1, v_pos_204_);
lean_ctor_set(v_reuseFailAlloc_211_, 2, v_trailing_201_);
lean_ctor_set(v_reuseFailAlloc_211_, 3, v_endPos_205_);
v___x_210_ = v_reuseFailAlloc_211_;
goto v_reusejp_209_;
}
v_reusejp_209_:
{
return v___x_210_;
}
}
}
else
{
lean_dec_ref(v_trailing_201_);
return v_x_202_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SourceInfo_getRange_x3f(uint8_t v_canonicalOnly_214_, lean_object* v_info_215_){
_start:
{
lean_object* v___x_216_; 
v___x_216_ = l_Lean_SourceInfo_getPos_x3f(v_info_215_, v_canonicalOnly_214_);
if (lean_obj_tag(v___x_216_) == 0)
{
lean_object* v___x_217_; 
v___x_217_ = lean_box(0);
return v___x_217_;
}
else
{
lean_object* v_val_218_; lean_object* v___x_219_; 
v_val_218_ = lean_ctor_get(v___x_216_, 0);
lean_inc(v_val_218_);
lean_dec_ref_known(v___x_216_, 1);
v___x_219_ = l_Lean_SourceInfo_getTailPos_x3f(v_info_215_, v_canonicalOnly_214_);
if (lean_obj_tag(v___x_219_) == 0)
{
lean_object* v___x_220_; 
lean_dec(v_val_218_);
v___x_220_ = lean_box(0);
return v___x_220_;
}
else
{
lean_object* v_val_221_; lean_object* v___x_223_; uint8_t v_isShared_224_; uint8_t v_isSharedCheck_229_; 
v_val_221_ = lean_ctor_get(v___x_219_, 0);
v_isSharedCheck_229_ = !lean_is_exclusive(v___x_219_);
if (v_isSharedCheck_229_ == 0)
{
v___x_223_ = v___x_219_;
v_isShared_224_ = v_isSharedCheck_229_;
goto v_resetjp_222_;
}
else
{
lean_inc(v_val_221_);
lean_dec(v___x_219_);
v___x_223_ = lean_box(0);
v_isShared_224_ = v_isSharedCheck_229_;
goto v_resetjp_222_;
}
v_resetjp_222_:
{
lean_object* v___x_225_; lean_object* v___x_227_; 
v___x_225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_225_, 0, v_val_218_);
lean_ctor_set(v___x_225_, 1, v_val_221_);
if (v_isShared_224_ == 0)
{
lean_ctor_set(v___x_223_, 0, v___x_225_);
v___x_227_ = v___x_223_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_228_; 
v_reuseFailAlloc_228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_228_, 0, v___x_225_);
v___x_227_ = v_reuseFailAlloc_228_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
return v___x_227_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SourceInfo_getRange_x3f___boxed(lean_object* v_canonicalOnly_230_, lean_object* v_info_231_){
_start:
{
uint8_t v_canonicalOnly_boxed_232_; lean_object* v_res_233_; 
v_canonicalOnly_boxed_232_ = lean_unbox(v_canonicalOnly_230_);
v_res_233_ = l_Lean_SourceInfo_getRange_x3f(v_canonicalOnly_boxed_232_, v_info_231_);
lean_dec(v_info_231_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_SourceInfo_getRangeWithTrailing_x3f(uint8_t v_canonicalOnly_234_, lean_object* v_info_235_){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = l_Lean_SourceInfo_getPos_x3f(v_info_235_, v_canonicalOnly_234_);
if (lean_obj_tag(v___x_236_) == 0)
{
lean_object* v___x_237_; 
v___x_237_ = lean_box(0);
return v___x_237_;
}
else
{
lean_object* v_val_238_; lean_object* v___x_239_; 
v_val_238_ = lean_ctor_get(v___x_236_, 0);
lean_inc(v_val_238_);
lean_dec_ref_known(v___x_236_, 1);
v___x_239_ = l_Lean_SourceInfo_getTrailingTailPos_x3f(v_info_235_, v_canonicalOnly_234_);
if (lean_obj_tag(v___x_239_) == 0)
{
lean_object* v___x_240_; 
lean_dec(v_val_238_);
v___x_240_ = lean_box(0);
return v___x_240_;
}
else
{
lean_object* v_val_241_; lean_object* v___x_243_; uint8_t v_isShared_244_; uint8_t v_isSharedCheck_249_; 
v_val_241_ = lean_ctor_get(v___x_239_, 0);
v_isSharedCheck_249_ = !lean_is_exclusive(v___x_239_);
if (v_isSharedCheck_249_ == 0)
{
v___x_243_ = v___x_239_;
v_isShared_244_ = v_isSharedCheck_249_;
goto v_resetjp_242_;
}
else
{
lean_inc(v_val_241_);
lean_dec(v___x_239_);
v___x_243_ = lean_box(0);
v_isShared_244_ = v_isSharedCheck_249_;
goto v_resetjp_242_;
}
v_resetjp_242_:
{
lean_object* v___x_245_; lean_object* v___x_247_; 
v___x_245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_245_, 0, v_val_238_);
lean_ctor_set(v___x_245_, 1, v_val_241_);
if (v_isShared_244_ == 0)
{
lean_ctor_set(v___x_243_, 0, v___x_245_);
v___x_247_ = v___x_243_;
goto v_reusejp_246_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v___x_245_);
v___x_247_ = v_reuseFailAlloc_248_;
goto v_reusejp_246_;
}
v_reusejp_246_:
{
return v___x_247_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SourceInfo_getRangeWithTrailing_x3f___boxed(lean_object* v_canonicalOnly_250_, lean_object* v_info_251_){
_start:
{
uint8_t v_canonicalOnly_boxed_252_; lean_object* v_res_253_; 
v_canonicalOnly_boxed_252_ = lean_unbox(v_canonicalOnly_250_);
v_res_253_ = l_Lean_SourceInfo_getRangeWithTrailing_x3f(v_canonicalOnly_boxed_252_, v_info_251_);
lean_dec(v_info_251_);
return v_res_253_;
}
}
LEAN_EXPORT lean_object* l_Lean_SourceInfo_nonCanonicalSynthetic(lean_object* v_x_254_){
_start:
{
switch(lean_obj_tag(v_x_254_))
{
case 0:
{
lean_object* v_pos_255_; lean_object* v_endPos_256_; uint8_t v___x_257_; lean_object* v___x_258_; 
v_pos_255_ = lean_ctor_get(v_x_254_, 1);
lean_inc(v_pos_255_);
v_endPos_256_ = lean_ctor_get(v_x_254_, 3);
lean_inc(v_endPos_256_);
lean_dec_ref_known(v_x_254_, 4);
v___x_257_ = 0;
v___x_258_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v___x_258_, 0, v_pos_255_);
lean_ctor_set(v___x_258_, 1, v_endPos_256_);
lean_ctor_set_uint8(v___x_258_, sizeof(void*)*2, v___x_257_);
return v___x_258_;
}
case 1:
{
lean_object* v_pos_259_; lean_object* v_endPos_260_; lean_object* v___x_262_; uint8_t v_isShared_263_; uint8_t v_isSharedCheck_268_; 
v_pos_259_ = lean_ctor_get(v_x_254_, 0);
v_endPos_260_ = lean_ctor_get(v_x_254_, 1);
v_isSharedCheck_268_ = !lean_is_exclusive(v_x_254_);
if (v_isSharedCheck_268_ == 0)
{
v___x_262_ = v_x_254_;
v_isShared_263_ = v_isSharedCheck_268_;
goto v_resetjp_261_;
}
else
{
lean_inc(v_endPos_260_);
lean_inc(v_pos_259_);
lean_dec(v_x_254_);
v___x_262_ = lean_box(0);
v_isShared_263_ = v_isSharedCheck_268_;
goto v_resetjp_261_;
}
v_resetjp_261_:
{
uint8_t v___x_264_; lean_object* v___x_266_; 
v___x_264_ = 0;
if (v_isShared_263_ == 0)
{
v___x_266_ = v___x_262_;
goto v_reusejp_265_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v_pos_259_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v_endPos_260_);
v___x_266_ = v_reuseFailAlloc_267_;
goto v_reusejp_265_;
}
v_reusejp_265_:
{
lean_ctor_set_uint8(v___x_266_, sizeof(void*)*2, v___x_264_);
return v___x_266_;
}
}
}
default: 
{
return v_x_254_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqSourceInfo__lean_beq(lean_object* v_x_269_, lean_object* v_x_270_){
_start:
{
switch(lean_obj_tag(v_x_269_))
{
case 0:
{
if (lean_obj_tag(v_x_270_) == 0)
{
lean_object* v_leading_271_; lean_object* v_pos_272_; lean_object* v_trailing_273_; lean_object* v_endPos_274_; lean_object* v_leading_275_; lean_object* v_pos_276_; lean_object* v_trailing_277_; lean_object* v_endPos_278_; uint8_t v___x_279_; 
v_leading_271_ = lean_ctor_get(v_x_269_, 0);
lean_inc_ref(v_leading_271_);
v_pos_272_ = lean_ctor_get(v_x_269_, 1);
lean_inc(v_pos_272_);
v_trailing_273_ = lean_ctor_get(v_x_269_, 2);
lean_inc_ref(v_trailing_273_);
v_endPos_274_ = lean_ctor_get(v_x_269_, 3);
lean_inc(v_endPos_274_);
lean_dec_ref_known(v_x_269_, 4);
v_leading_275_ = lean_ctor_get(v_x_270_, 0);
lean_inc_ref(v_leading_275_);
v_pos_276_ = lean_ctor_get(v_x_270_, 1);
lean_inc(v_pos_276_);
v_trailing_277_ = lean_ctor_get(v_x_270_, 2);
lean_inc_ref(v_trailing_277_);
v_endPos_278_ = lean_ctor_get(v_x_270_, 3);
lean_inc(v_endPos_278_);
lean_dec_ref_known(v_x_270_, 4);
v___x_279_ = l_Substring_Raw_beq(v_leading_271_, v_leading_275_);
if (v___x_279_ == 0)
{
lean_dec(v_endPos_278_);
lean_dec_ref(v_trailing_277_);
lean_dec(v_pos_276_);
lean_dec(v_endPos_274_);
lean_dec_ref(v_trailing_273_);
lean_dec(v_pos_272_);
return v___x_279_;
}
else
{
uint8_t v_decide_280_; 
v_decide_280_ = lean_nat_dec_eq(v_pos_272_, v_pos_276_);
lean_dec(v_pos_276_);
lean_dec(v_pos_272_);
if (v_decide_280_ == 0)
{
lean_dec(v_endPos_278_);
lean_dec_ref(v_trailing_277_);
lean_dec(v_endPos_274_);
lean_dec_ref(v_trailing_273_);
return v_decide_280_;
}
else
{
uint8_t v___x_281_; 
v___x_281_ = l_Substring_Raw_beq(v_trailing_273_, v_trailing_277_);
if (v___x_281_ == 0)
{
lean_dec(v_endPos_278_);
lean_dec(v_endPos_274_);
return v___x_281_;
}
else
{
uint8_t v_decide_282_; 
v_decide_282_ = lean_nat_dec_eq(v_endPos_274_, v_endPos_278_);
lean_dec(v_endPos_278_);
lean_dec(v_endPos_274_);
return v_decide_282_;
}
}
}
}
else
{
uint8_t v___x_283_; 
lean_dec_ref_known(v_x_269_, 4);
lean_dec(v_x_270_);
v___x_283_ = 0;
return v___x_283_;
}
}
case 1:
{
if (lean_obj_tag(v_x_270_) == 1)
{
lean_object* v_pos_284_; lean_object* v_endPos_285_; uint8_t v_canonical_286_; lean_object* v_pos_287_; lean_object* v_endPos_288_; uint8_t v_canonical_289_; uint8_t v_decide_290_; 
v_pos_284_ = lean_ctor_get(v_x_269_, 0);
lean_inc(v_pos_284_);
v_endPos_285_ = lean_ctor_get(v_x_269_, 1);
lean_inc(v_endPos_285_);
v_canonical_286_ = lean_ctor_get_uint8(v_x_269_, sizeof(void*)*2);
lean_dec_ref_known(v_x_269_, 2);
v_pos_287_ = lean_ctor_get(v_x_270_, 0);
lean_inc(v_pos_287_);
v_endPos_288_ = lean_ctor_get(v_x_270_, 1);
lean_inc(v_endPos_288_);
v_canonical_289_ = lean_ctor_get_uint8(v_x_270_, sizeof(void*)*2);
lean_dec_ref_known(v_x_270_, 2);
v_decide_290_ = lean_nat_dec_eq(v_pos_284_, v_pos_287_);
lean_dec(v_pos_287_);
lean_dec(v_pos_284_);
if (v_decide_290_ == 0)
{
lean_dec(v_endPos_288_);
lean_dec(v_endPos_285_);
return v_decide_290_;
}
else
{
uint8_t v_decide_291_; 
v_decide_291_ = lean_nat_dec_eq(v_endPos_285_, v_endPos_288_);
lean_dec(v_endPos_288_);
lean_dec(v_endPos_285_);
if (v_decide_291_ == 0)
{
return v_decide_291_;
}
else
{
if (v_canonical_289_ == 0)
{
if (v_canonical_286_ == 0)
{
return v_decide_291_;
}
else
{
return v_canonical_289_;
}
}
else
{
return v_canonical_286_;
}
}
}
}
else
{
uint8_t v___x_292_; 
lean_dec_ref_known(v_x_269_, 2);
lean_dec(v_x_270_);
v___x_292_ = 0;
return v___x_292_;
}
}
default: 
{
if (lean_obj_tag(v_x_270_) == 2)
{
uint8_t v___x_293_; 
v___x_293_ = 1;
return v___x_293_;
}
else
{
uint8_t v___x_294_; 
lean_dec(v_x_270_);
v___x_294_ = 0;
return v___x_294_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqSourceInfo__lean_beq___boxed(lean_object* v_x_295_, lean_object* v_x_296_){
_start:
{
uint8_t v_res_297_; lean_object* v_r_298_; 
v_res_297_ = l_Lean_instBEqSourceInfo__lean_beq(v_x_295_, v_x_296_);
v_r_298_ = lean_box(v_res_297_);
return v_r_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeMissing___redArg(){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeMissing___redArg___boxed(lean_object* v___dummy_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_Lean_unreachIsNodeMissing___redArg();
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeMissing(lean_object* v_00_u03b2_304_, lean_object* v_a_305_){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeAtom___redArg(){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeAtom___redArg___boxed(lean_object* v___dummy_307_){
_start:
{
lean_object* v_res_308_; 
v_res_308_ = l_Lean_unreachIsNodeAtom___redArg();
return v_res_308_;
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeAtom(lean_object* v_00_u03b2_309_, lean_object* v_info_310_, lean_object* v_val_311_, lean_object* v_a_312_){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeAtom___boxed(lean_object* v_00_u03b2_313_, lean_object* v_info_314_, lean_object* v_val_315_, lean_object* v_a_316_){
_start:
{
lean_object* v_res_317_; 
v_res_317_ = l_Lean_unreachIsNodeAtom(v_00_u03b2_313_, v_info_314_, v_val_315_, v_a_316_);
lean_dec_ref(v_val_315_);
lean_dec(v_info_314_);
return v_res_317_;
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeIdent___redArg(){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeIdent___redArg___boxed(lean_object* v___dummy_319_){
_start:
{
lean_object* v_res_320_; 
v_res_320_ = l_Lean_unreachIsNodeIdent___redArg();
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeIdent(lean_object* v_00_u03b2_321_, lean_object* v_info_322_, lean_object* v_rawVal_323_, lean_object* v_val_324_, lean_object* v_preresolved_325_, lean_object* v_a_326_){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_unreachIsNodeIdent___boxed(lean_object* v_00_u03b2_327_, lean_object* v_info_328_, lean_object* v_rawVal_329_, lean_object* v_val_330_, lean_object* v_preresolved_331_, lean_object* v_a_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l_Lean_unreachIsNodeIdent(v_00_u03b2_327_, v_info_328_, v_rawVal_329_, v_val_330_, v_preresolved_331_, v_a_332_);
lean_dec(v_preresolved_331_);
lean_dec(v_val_330_);
lean_dec_ref(v_rawVal_329_);
lean_dec(v_info_328_);
return v_res_333_;
}
}
LEAN_EXPORT uint8_t l_Lean_isLitKind(lean_object* v_k_349_){
_start:
{
lean_object* v___x_350_; uint8_t v___x_351_; 
v___x_350_ = ((lean_object*)(l_Lean_isLitKind___closed__1));
v___x_351_ = lean_name_eq(v_k_349_, v___x_350_);
if (v___x_351_ == 0)
{
lean_object* v___x_352_; uint8_t v___x_353_; 
v___x_352_ = ((lean_object*)(l_Lean_isLitKind___closed__3));
v___x_353_ = lean_name_eq(v_k_349_, v___x_352_);
if (v___x_353_ == 0)
{
lean_object* v___x_354_; uint8_t v___x_355_; 
v___x_354_ = ((lean_object*)(l_Lean_isLitKind___closed__5));
v___x_355_ = lean_name_eq(v_k_349_, v___x_354_);
if (v___x_355_ == 0)
{
lean_object* v___x_356_; uint8_t v___x_357_; 
v___x_356_ = ((lean_object*)(l_Lean_isLitKind___closed__7));
v___x_357_ = lean_name_eq(v_k_349_, v___x_356_);
if (v___x_357_ == 0)
{
lean_object* v___x_358_; uint8_t v___x_359_; 
v___x_358_ = ((lean_object*)(l_Lean_isLitKind___closed__9));
v___x_359_ = lean_name_eq(v_k_349_, v___x_358_);
return v___x_359_;
}
else
{
return v___x_357_;
}
}
else
{
return v___x_355_;
}
}
else
{
return v___x_353_;
}
}
else
{
return v___x_351_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isLitKind___boxed(lean_object* v_k_360_){
_start:
{
uint8_t v_res_361_; lean_object* v_r_362_; 
v_res_361_ = l_Lean_isLitKind(v_k_360_);
lean_dec(v_k_360_);
v_r_362_ = lean_box(v_res_361_);
return v_r_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getKind(lean_object* v_n_363_){
_start:
{
lean_object* v_kind_364_; 
v_kind_364_ = lean_ctor_get(v_n_363_, 1);
lean_inc(v_kind_364_);
return v_kind_364_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getKind___boxed(lean_object* v_n_365_){
_start:
{
lean_object* v_res_366_; 
v_res_366_ = l_Lean_SyntaxNode_getKind(v_n_365_);
lean_dec(v_n_365_);
return v_res_366_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_withArgs___redArg(lean_object* v_n_367_, lean_object* v_fn_368_){
_start:
{
lean_object* v_args_369_; lean_object* v___x_370_; 
v_args_369_ = lean_ctor_get(v_n_367_, 2);
lean_inc_ref(v_args_369_);
lean_dec(v_n_367_);
v___x_370_ = lean_apply_1(v_fn_368_, v_args_369_);
return v___x_370_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_withArgs(lean_object* v_00_u03b2_371_, lean_object* v_n_372_, lean_object* v_fn_373_){
_start:
{
lean_object* v_args_374_; lean_object* v___x_375_; 
v_args_374_ = lean_ctor_get(v_n_372_, 2);
lean_inc_ref(v_args_374_);
lean_dec(v_n_372_);
v___x_375_ = lean_apply_1(v_fn_373_, v_args_374_);
return v___x_375_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getNumArgs(lean_object* v_n_376_){
_start:
{
lean_object* v_args_377_; lean_object* v___x_378_; 
v_args_377_ = lean_ctor_get(v_n_376_, 2);
v___x_378_ = lean_array_get_size(v_args_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getNumArgs___boxed(lean_object* v_n_379_){
_start:
{
lean_object* v_res_380_; 
v_res_380_ = l_Lean_SyntaxNode_getNumArgs(v_n_379_);
lean_dec(v_n_379_);
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getArg(lean_object* v_n_381_, lean_object* v_i_382_){
_start:
{
lean_object* v_args_383_; lean_object* v___x_384_; lean_object* v___x_385_; 
v_args_383_ = lean_ctor_get(v_n_381_, 2);
v___x_384_ = lean_box(0);
v___x_385_ = lean_array_get_borrowed(v___x_384_, v_args_383_, v_i_382_);
lean_inc(v___x_385_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getArg___boxed(lean_object* v_n_386_, lean_object* v_i_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l_Lean_SyntaxNode_getArg(v_n_386_, v_i_387_);
lean_dec(v_i_387_);
lean_dec(v_n_386_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getArgs(lean_object* v_n_389_){
_start:
{
lean_object* v_args_390_; 
v_args_390_ = lean_ctor_get(v_n_389_, 2);
lean_inc_ref(v_args_390_);
return v_args_390_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getArgs___boxed(lean_object* v_n_391_){
_start:
{
lean_object* v_res_392_; 
v_res_392_ = l_Lean_SyntaxNode_getArgs(v_n_391_);
lean_dec(v_n_391_);
return v_res_392_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_modifyArgs(lean_object* v_n_393_, lean_object* v_fn_394_){
_start:
{
lean_object* v_info_395_; lean_object* v_kind_396_; lean_object* v_args_397_; lean_object* v___x_399_; uint8_t v_isShared_400_; uint8_t v_isSharedCheck_405_; 
v_info_395_ = lean_ctor_get(v_n_393_, 0);
v_kind_396_ = lean_ctor_get(v_n_393_, 1);
v_args_397_ = lean_ctor_get(v_n_393_, 2);
v_isSharedCheck_405_ = !lean_is_exclusive(v_n_393_);
if (v_isSharedCheck_405_ == 0)
{
v___x_399_ = v_n_393_;
v_isShared_400_ = v_isSharedCheck_405_;
goto v_resetjp_398_;
}
else
{
lean_inc(v_args_397_);
lean_inc(v_kind_396_);
lean_inc(v_info_395_);
lean_dec(v_n_393_);
v___x_399_ = lean_box(0);
v_isShared_400_ = v_isSharedCheck_405_;
goto v_resetjp_398_;
}
v_resetjp_398_:
{
lean_object* v___x_401_; lean_object* v___x_403_; 
v___x_401_ = lean_apply_1(v_fn_394_, v_args_397_);
if (v_isShared_400_ == 0)
{
lean_ctor_set(v___x_399_, 2, v___x_401_);
v___x_403_ = v___x_399_;
goto v_reusejp_402_;
}
else
{
lean_object* v_reuseFailAlloc_404_; 
v_reuseFailAlloc_404_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_404_, 0, v_info_395_);
lean_ctor_set(v_reuseFailAlloc_404_, 1, v_kind_396_);
lean_ctor_set(v_reuseFailAlloc_404_, 2, v___x_401_);
v___x_403_ = v_reuseFailAlloc_404_;
goto v_reusejp_402_;
}
v_reusejp_402_:
{
return v___x_403_;
}
}
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Syntax_structRangeEq_spec__0(lean_object* v_x_406_, lean_object* v_x_407_){
_start:
{
if (lean_obj_tag(v_x_406_) == 0)
{
if (lean_obj_tag(v_x_407_) == 0)
{
uint8_t v___x_408_; 
v___x_408_ = 1;
return v___x_408_;
}
else
{
uint8_t v___x_409_; 
v___x_409_ = 0;
return v___x_409_;
}
}
else
{
if (lean_obj_tag(v_x_407_) == 0)
{
uint8_t v___x_410_; 
v___x_410_ = 0;
return v___x_410_;
}
else
{
lean_object* v_val_411_; lean_object* v_val_412_; uint8_t v___x_413_; 
v_val_411_ = lean_ctor_get(v_x_406_, 0);
v_val_412_ = lean_ctor_get(v_x_407_, 0);
v___x_413_ = l_Lean_Syntax_instBEqRange_beq(v_val_411_, v_val_412_);
return v___x_413_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Syntax_structRangeEq_spec__0___boxed(lean_object* v_x_414_, lean_object* v_x_415_){
_start:
{
uint8_t v_res_416_; lean_object* v_r_417_; 
v_res_416_ = l_instBEqOption_beq___at___00Lean_Syntax_structRangeEq_spec__0(v_x_414_, v_x_415_);
lean_dec(v_x_415_);
lean_dec(v_x_414_);
v_r_417_ = lean_box(v_res_416_);
return v_r_417_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Syntax_structRangeEq_spec__2(lean_object* v_x_418_, lean_object* v_x_419_){
_start:
{
if (lean_obj_tag(v_x_418_) == 0)
{
if (lean_obj_tag(v_x_419_) == 0)
{
uint8_t v___x_420_; 
v___x_420_ = 1;
return v___x_420_;
}
else
{
uint8_t v___x_421_; 
v___x_421_ = 0;
return v___x_421_;
}
}
else
{
if (lean_obj_tag(v_x_419_) == 0)
{
uint8_t v___x_422_; 
v___x_422_ = 0;
return v___x_422_;
}
else
{
lean_object* v_head_423_; lean_object* v_tail_424_; lean_object* v_head_425_; lean_object* v_tail_426_; uint8_t v___x_427_; 
v_head_423_ = lean_ctor_get(v_x_418_, 0);
v_tail_424_ = lean_ctor_get(v_x_418_, 1);
v_head_425_ = lean_ctor_get(v_x_419_, 0);
v_tail_426_ = lean_ctor_get(v_x_419_, 1);
v___x_427_ = l_Lean_Syntax_instBEqPreresolved_beq(v_head_423_, v_head_425_);
if (v___x_427_ == 0)
{
return v___x_427_;
}
else
{
v_x_418_ = v_tail_424_;
v_x_419_ = v_tail_426_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Syntax_structRangeEq_spec__2___boxed(lean_object* v_x_429_, lean_object* v_x_430_){
_start:
{
uint8_t v_res_431_; lean_object* v_r_432_; 
v_res_431_ = l_List_beq___at___00Lean_Syntax_structRangeEq_spec__2(v_x_429_, v_x_430_);
lean_dec(v_x_430_);
lean_dec(v_x_429_);
v_r_432_ = lean_box(v_res_431_);
return v_r_432_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_structRangeEq(lean_object* v_x_433_, lean_object* v_x_434_){
_start:
{
switch(lean_obj_tag(v_x_433_))
{
case 0:
{
if (lean_obj_tag(v_x_434_) == 0)
{
uint8_t v___x_435_; 
v___x_435_ = 1;
return v___x_435_;
}
else
{
uint8_t v___x_436_; 
lean_dec(v_x_434_);
v___x_436_ = 0;
return v___x_436_;
}
}
case 1:
{
if (lean_obj_tag(v_x_434_) == 1)
{
lean_object* v_info_437_; lean_object* v_kind_438_; lean_object* v_args_439_; lean_object* v_info_440_; lean_object* v_kind_441_; lean_object* v_args_442_; uint8_t v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; uint8_t v___x_446_; 
v_info_437_ = lean_ctor_get(v_x_433_, 0);
lean_inc(v_info_437_);
v_kind_438_ = lean_ctor_get(v_x_433_, 1);
lean_inc(v_kind_438_);
v_args_439_ = lean_ctor_get(v_x_433_, 2);
lean_inc_ref(v_args_439_);
lean_dec_ref_known(v_x_433_, 3);
v_info_440_ = lean_ctor_get(v_x_434_, 0);
lean_inc(v_info_440_);
v_kind_441_ = lean_ctor_get(v_x_434_, 1);
lean_inc(v_kind_441_);
v_args_442_ = lean_ctor_get(v_x_434_, 2);
lean_inc_ref(v_args_442_);
lean_dec_ref_known(v_x_434_, 3);
v___x_443_ = 0;
v___x_444_ = l_Lean_SourceInfo_getRange_x3f(v___x_443_, v_info_437_);
lean_dec(v_info_437_);
v___x_445_ = l_Lean_SourceInfo_getRange_x3f(v___x_443_, v_info_440_);
lean_dec(v_info_440_);
v___x_446_ = l_instBEqOption_beq___at___00Lean_Syntax_structRangeEq_spec__0(v___x_444_, v___x_445_);
lean_dec(v___x_445_);
lean_dec(v___x_444_);
if (v___x_446_ == 0)
{
lean_dec_ref(v_args_442_);
lean_dec(v_kind_441_);
lean_dec_ref(v_args_439_);
lean_dec(v_kind_438_);
return v___x_446_;
}
else
{
uint8_t v___x_447_; 
v___x_447_ = lean_name_eq(v_kind_438_, v_kind_441_);
lean_dec(v_kind_441_);
lean_dec(v_kind_438_);
if (v___x_447_ == 0)
{
lean_dec_ref(v_args_442_);
lean_dec_ref(v_args_439_);
return v___x_447_;
}
else
{
lean_object* v___x_448_; lean_object* v___x_449_; uint8_t v___x_450_; 
v___x_448_ = lean_array_get_size(v_args_439_);
v___x_449_ = lean_array_get_size(v_args_442_);
v___x_450_ = lean_nat_dec_eq(v___x_448_, v___x_449_);
if (v___x_450_ == 0)
{
lean_dec_ref(v_args_442_);
lean_dec_ref(v_args_439_);
return v___x_450_;
}
else
{
uint8_t v___x_451_; 
v___x_451_ = l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1___redArg(v_args_439_, v_args_442_, v___x_448_);
lean_dec_ref(v_args_442_);
lean_dec_ref(v_args_439_);
return v___x_451_;
}
}
}
}
else
{
uint8_t v___x_452_; 
lean_dec_ref_known(v_x_433_, 3);
lean_dec(v_x_434_);
v___x_452_ = 0;
return v___x_452_;
}
}
case 2:
{
if (lean_obj_tag(v_x_434_) == 2)
{
lean_object* v_info_453_; lean_object* v_val_454_; lean_object* v_info_455_; lean_object* v_val_456_; uint8_t v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; uint8_t v___x_460_; 
v_info_453_ = lean_ctor_get(v_x_433_, 0);
lean_inc(v_info_453_);
v_val_454_ = lean_ctor_get(v_x_433_, 1);
lean_inc_ref(v_val_454_);
lean_dec_ref_known(v_x_433_, 2);
v_info_455_ = lean_ctor_get(v_x_434_, 0);
lean_inc(v_info_455_);
v_val_456_ = lean_ctor_get(v_x_434_, 1);
lean_inc_ref(v_val_456_);
lean_dec_ref_known(v_x_434_, 2);
v___x_457_ = 0;
v___x_458_ = l_Lean_SourceInfo_getRange_x3f(v___x_457_, v_info_453_);
lean_dec(v_info_453_);
v___x_459_ = l_Lean_SourceInfo_getRange_x3f(v___x_457_, v_info_455_);
lean_dec(v_info_455_);
v___x_460_ = l_instBEqOption_beq___at___00Lean_Syntax_structRangeEq_spec__0(v___x_458_, v___x_459_);
lean_dec(v___x_459_);
lean_dec(v___x_458_);
if (v___x_460_ == 0)
{
lean_dec_ref(v_val_456_);
lean_dec_ref(v_val_454_);
return v___x_460_;
}
else
{
uint8_t v___x_461_; 
v___x_461_ = lean_string_dec_eq(v_val_454_, v_val_456_);
lean_dec_ref(v_val_456_);
lean_dec_ref(v_val_454_);
return v___x_461_;
}
}
else
{
uint8_t v___x_462_; 
lean_dec_ref_known(v_x_433_, 2);
lean_dec(v_x_434_);
v___x_462_ = 0;
return v___x_462_;
}
}
default: 
{
if (lean_obj_tag(v_x_434_) == 3)
{
lean_object* v_info_463_; lean_object* v_rawVal_464_; lean_object* v_val_465_; lean_object* v_preresolved_466_; lean_object* v_info_467_; lean_object* v_rawVal_468_; lean_object* v_val_469_; lean_object* v_preresolved_470_; uint8_t v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; uint8_t v___x_474_; 
v_info_463_ = lean_ctor_get(v_x_433_, 0);
lean_inc(v_info_463_);
v_rawVal_464_ = lean_ctor_get(v_x_433_, 1);
lean_inc_ref(v_rawVal_464_);
v_val_465_ = lean_ctor_get(v_x_433_, 2);
lean_inc(v_val_465_);
v_preresolved_466_ = lean_ctor_get(v_x_433_, 3);
lean_inc(v_preresolved_466_);
lean_dec_ref_known(v_x_433_, 4);
v_info_467_ = lean_ctor_get(v_x_434_, 0);
lean_inc(v_info_467_);
v_rawVal_468_ = lean_ctor_get(v_x_434_, 1);
lean_inc_ref(v_rawVal_468_);
v_val_469_ = lean_ctor_get(v_x_434_, 2);
lean_inc(v_val_469_);
v_preresolved_470_ = lean_ctor_get(v_x_434_, 3);
lean_inc(v_preresolved_470_);
lean_dec_ref_known(v_x_434_, 4);
v___x_471_ = 0;
v___x_472_ = l_Lean_SourceInfo_getRange_x3f(v___x_471_, v_info_463_);
lean_dec(v_info_463_);
v___x_473_ = l_Lean_SourceInfo_getRange_x3f(v___x_471_, v_info_467_);
lean_dec(v_info_467_);
v___x_474_ = l_instBEqOption_beq___at___00Lean_Syntax_structRangeEq_spec__0(v___x_472_, v___x_473_);
lean_dec(v___x_473_);
lean_dec(v___x_472_);
if (v___x_474_ == 0)
{
lean_dec(v_preresolved_470_);
lean_dec(v_val_469_);
lean_dec_ref(v_rawVal_468_);
lean_dec(v_preresolved_466_);
lean_dec(v_val_465_);
lean_dec_ref(v_rawVal_464_);
return v___x_474_;
}
else
{
uint8_t v___x_475_; 
v___x_475_ = l_Substring_Raw_beq(v_rawVal_464_, v_rawVal_468_);
if (v___x_475_ == 0)
{
lean_dec(v_preresolved_470_);
lean_dec(v_val_469_);
lean_dec(v_preresolved_466_);
lean_dec(v_val_465_);
return v___x_475_;
}
else
{
uint8_t v___x_476_; 
v___x_476_ = lean_name_eq(v_val_465_, v_val_469_);
lean_dec(v_val_469_);
lean_dec(v_val_465_);
if (v___x_476_ == 0)
{
lean_dec(v_preresolved_470_);
lean_dec(v_preresolved_466_);
return v___x_476_;
}
else
{
uint8_t v___x_477_; 
v___x_477_ = l_List_beq___at___00Lean_Syntax_structRangeEq_spec__2(v_preresolved_466_, v_preresolved_470_);
lean_dec(v_preresolved_470_);
lean_dec(v_preresolved_466_);
return v___x_477_;
}
}
}
}
else
{
uint8_t v___x_478_; 
lean_dec_ref_known(v_x_433_, 4);
lean_dec(v_x_434_);
v___x_478_ = 0;
return v___x_478_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1___redArg(lean_object* v_xs_479_, lean_object* v_ys_480_, lean_object* v_x_481_){
_start:
{
lean_object* v_zero_482_; uint8_t v_isZero_483_; 
v_zero_482_ = lean_unsigned_to_nat(0u);
v_isZero_483_ = lean_nat_dec_eq(v_x_481_, v_zero_482_);
if (v_isZero_483_ == 1)
{
lean_dec(v_x_481_);
return v_isZero_483_;
}
else
{
lean_object* v_one_484_; lean_object* v_n_485_; lean_object* v___x_486_; lean_object* v___x_487_; uint8_t v___x_488_; 
v_one_484_ = lean_unsigned_to_nat(1u);
v_n_485_ = lean_nat_sub(v_x_481_, v_one_484_);
lean_dec(v_x_481_);
v___x_486_ = lean_array_fget_borrowed(v_xs_479_, v_n_485_);
v___x_487_ = lean_array_fget_borrowed(v_ys_480_, v_n_485_);
lean_inc(v___x_487_);
lean_inc(v___x_486_);
v___x_488_ = l_Lean_Syntax_structRangeEq(v___x_486_, v___x_487_);
if (v___x_488_ == 0)
{
lean_dec(v_n_485_);
return v___x_488_;
}
else
{
v_x_481_ = v_n_485_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1___redArg___boxed(lean_object* v_xs_490_, lean_object* v_ys_491_, lean_object* v_x_492_){
_start:
{
uint8_t v_res_493_; lean_object* v_r_494_; 
v_res_493_ = l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1___redArg(v_xs_490_, v_ys_491_, v_x_492_);
lean_dec_ref(v_ys_491_);
lean_dec_ref(v_xs_490_);
v_r_494_ = lean_box(v_res_493_);
return v_r_494_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_structRangeEq___boxed(lean_object* v_x_495_, lean_object* v_x_496_){
_start:
{
uint8_t v_res_497_; lean_object* v_r_498_; 
v_res_497_ = l_Lean_Syntax_structRangeEq(v_x_495_, v_x_496_);
v_r_498_ = lean_box(v_res_497_);
return v_r_498_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1(lean_object* v_xs_499_, lean_object* v_ys_500_, lean_object* v_hsz_501_, lean_object* v_x_502_, lean_object* v_x_503_){
_start:
{
uint8_t v___x_504_; 
v___x_504_ = l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1___redArg(v_xs_499_, v_ys_500_, v_x_502_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1___boxed(lean_object* v_xs_505_, lean_object* v_ys_506_, lean_object* v_hsz_507_, lean_object* v_x_508_, lean_object* v_x_509_){
_start:
{
uint8_t v_res_510_; lean_object* v_r_511_; 
v_res_510_ = l_Array_isEqvAux___at___00Lean_Syntax_structRangeEq_spec__1(v_xs_505_, v_ys_506_, v_hsz_507_, v_x_508_, v_x_509_);
lean_dec_ref(v_ys_506_);
lean_dec_ref(v_xs_505_);
v_r_511_ = lean_box(v_res_510_);
return v_r_511_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_structRangeEqWithTraceReuse___lam__0(uint8_t v___x_512_, lean_object* v_x_513_){
_start:
{
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_structRangeEqWithTraceReuse___lam__0___boxed(lean_object* v___x_514_, lean_object* v_x_515_){
_start:
{
uint8_t v___x_113__boxed_516_; uint8_t v_res_517_; lean_object* v_r_518_; 
v___x_113__boxed_516_ = lean_unbox(v___x_514_);
v_res_517_ = l_Lean_Syntax_structRangeEqWithTraceReuse___lam__0(v___x_113__boxed_516_, v_x_515_);
v_r_518_ = lean_box(v_res_517_);
return v_r_518_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_structRangeEqWithTraceReuse(lean_object* v_opts_528_, lean_object* v_stx1_529_, lean_object* v_stx2_530_){
_start:
{
uint8_t v___x_531_; uint8_t v___x_532_; 
lean_inc(v_stx2_530_);
lean_inc(v_stx1_529_);
v___x_531_ = l_Lean_Syntax_structRangeEq(v_stx1_529_, v_stx2_530_);
v___x_532_ = 1;
if (v___x_531_ == 0)
{
lean_object* v_map_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v_map_533_ = lean_ctor_get(v_opts_528_, 0);
v___x_534_ = ((lean_object*)(l_Lean_Syntax_structRangeEqWithTraceReuse___closed__3));
v___x_535_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_533_, v___x_534_);
if (lean_obj_tag(v___x_535_) == 0)
{
lean_dec(v_stx2_530_);
lean_dec(v_stx1_529_);
return v___x_531_;
}
else
{
lean_object* v_val_536_; 
v_val_536_ = lean_ctor_get(v___x_535_, 0);
lean_inc(v_val_536_);
lean_dec_ref_known(v___x_535_, 1);
if (lean_obj_tag(v_val_536_) == 1)
{
uint8_t v_v_537_; 
v_v_537_ = lean_ctor_get_uint8(v_val_536_, 0);
lean_dec_ref_known(v_val_536_, 0);
if (v_v_537_ == 0)
{
lean_dec(v_stx2_530_);
lean_dec(v_stx1_529_);
return v___x_531_;
}
else
{
lean_object* v___x_538_; lean_object* v___f_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_538_ = lean_box(v___x_531_);
v___f_539_ = lean_alloc_closure((void*)(l_Lean_Syntax_structRangeEqWithTraceReuse___lam__0___boxed), 2, 1);
lean_closure_set(v___f_539_, 0, v___x_538_);
v___x_540_ = ((lean_object*)(l_Lean_Syntax_structRangeEqWithTraceReuse___closed__4));
v___x_541_ = lean_box(0);
v___x_542_ = l_Lean_Syntax_formatStx(v_stx1_529_, v___x_541_, v___x_532_);
v___x_543_ = l_Std_Format_defWidth;
v___x_544_ = lean_unsigned_to_nat(0u);
v___x_545_ = l_Std_Format_pretty(v___x_542_, v___x_543_, v___x_544_, v___x_544_);
v___x_546_ = lean_string_append(v___x_540_, v___x_545_);
lean_dec_ref(v___x_545_);
v___x_547_ = ((lean_object*)(l_Lean_Syntax_structRangeEqWithTraceReuse___closed__5));
v___x_548_ = lean_string_append(v___x_546_, v___x_547_);
v___x_549_ = l_Lean_Syntax_formatStx(v_stx2_530_, v___x_541_, v___x_532_);
v___x_550_ = l_Std_Format_pretty(v___x_549_, v___x_543_, v___x_544_, v___x_544_);
v___x_551_ = lean_string_append(v___x_548_, v___x_550_);
lean_dec_ref(v___x_550_);
v___x_552_ = lean_dbg_trace(v___x_551_, v___f_539_);
v___x_553_ = lean_unbox(v___x_552_);
lean_dec(v___x_552_);
return v___x_553_;
}
}
else
{
lean_dec(v_val_536_);
lean_dec(v_stx2_530_);
lean_dec(v_stx1_529_);
return v___x_531_;
}
}
}
else
{
lean_dec(v_stx2_530_);
lean_dec(v_stx1_529_);
return v___x_532_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_structRangeEqWithTraceReuse___boxed(lean_object* v_opts_554_, lean_object* v_stx1_555_, lean_object* v_stx2_556_){
_start:
{
uint8_t v_res_557_; lean_object* v_r_558_; 
v_res_557_ = l_Lean_Syntax_structRangeEqWithTraceReuse(v_opts_554_, v_stx1_555_, v_stx2_556_);
lean_dec_ref(v_opts_554_);
v_r_558_ = lean_box(v_res_557_);
return v_r_558_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_eqWithInfo(lean_object* v_x_559_, lean_object* v_x_560_){
_start:
{
switch(lean_obj_tag(v_x_559_))
{
case 0:
{
if (lean_obj_tag(v_x_560_) == 0)
{
uint8_t v___x_561_; 
v___x_561_ = 1;
return v___x_561_;
}
else
{
uint8_t v___x_562_; 
lean_dec(v_x_560_);
v___x_562_ = 0;
return v___x_562_;
}
}
case 1:
{
if (lean_obj_tag(v_x_560_) == 1)
{
lean_object* v_info_563_; lean_object* v_kind_564_; lean_object* v_args_565_; lean_object* v_info_566_; lean_object* v_kind_567_; lean_object* v_args_568_; uint8_t v___x_569_; 
v_info_563_ = lean_ctor_get(v_x_559_, 0);
lean_inc(v_info_563_);
v_kind_564_ = lean_ctor_get(v_x_559_, 1);
lean_inc(v_kind_564_);
v_args_565_ = lean_ctor_get(v_x_559_, 2);
lean_inc_ref(v_args_565_);
lean_dec_ref_known(v_x_559_, 3);
v_info_566_ = lean_ctor_get(v_x_560_, 0);
lean_inc(v_info_566_);
v_kind_567_ = lean_ctor_get(v_x_560_, 1);
lean_inc(v_kind_567_);
v_args_568_ = lean_ctor_get(v_x_560_, 2);
lean_inc_ref(v_args_568_);
lean_dec_ref_known(v_x_560_, 3);
v___x_569_ = l_Lean_instBEqSourceInfo__lean_beq(v_info_563_, v_info_566_);
if (v___x_569_ == 0)
{
lean_dec_ref(v_args_568_);
lean_dec(v_kind_567_);
lean_dec_ref(v_args_565_);
lean_dec(v_kind_564_);
return v___x_569_;
}
else
{
uint8_t v___x_570_; 
v___x_570_ = lean_name_eq(v_kind_564_, v_kind_567_);
lean_dec(v_kind_567_);
lean_dec(v_kind_564_);
if (v___x_570_ == 0)
{
lean_dec_ref(v_args_568_);
lean_dec_ref(v_args_565_);
return v___x_570_;
}
else
{
lean_object* v___x_571_; lean_object* v___x_572_; uint8_t v___x_573_; 
v___x_571_ = lean_array_get_size(v_args_565_);
v___x_572_ = lean_array_get_size(v_args_568_);
v___x_573_ = lean_nat_dec_eq(v___x_571_, v___x_572_);
if (v___x_573_ == 0)
{
lean_dec_ref(v_args_568_);
lean_dec_ref(v_args_565_);
return v___x_573_;
}
else
{
uint8_t v___x_574_; 
v___x_574_ = l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0___redArg(v_args_565_, v_args_568_, v___x_571_);
lean_dec_ref(v_args_568_);
lean_dec_ref(v_args_565_);
return v___x_574_;
}
}
}
}
else
{
uint8_t v___x_575_; 
lean_dec_ref_known(v_x_559_, 3);
lean_dec(v_x_560_);
v___x_575_ = 0;
return v___x_575_;
}
}
case 2:
{
if (lean_obj_tag(v_x_560_) == 2)
{
lean_object* v_info_576_; lean_object* v_val_577_; lean_object* v_info_578_; lean_object* v_val_579_; uint8_t v___x_580_; 
v_info_576_ = lean_ctor_get(v_x_559_, 0);
lean_inc(v_info_576_);
v_val_577_ = lean_ctor_get(v_x_559_, 1);
lean_inc_ref(v_val_577_);
lean_dec_ref_known(v_x_559_, 2);
v_info_578_ = lean_ctor_get(v_x_560_, 0);
lean_inc(v_info_578_);
v_val_579_ = lean_ctor_get(v_x_560_, 1);
lean_inc_ref(v_val_579_);
lean_dec_ref_known(v_x_560_, 2);
v___x_580_ = l_Lean_instBEqSourceInfo__lean_beq(v_info_576_, v_info_578_);
if (v___x_580_ == 0)
{
lean_dec_ref(v_val_579_);
lean_dec_ref(v_val_577_);
return v___x_580_;
}
else
{
uint8_t v___x_581_; 
v___x_581_ = lean_string_dec_eq(v_val_577_, v_val_579_);
lean_dec_ref(v_val_579_);
lean_dec_ref(v_val_577_);
return v___x_581_;
}
}
else
{
uint8_t v___x_582_; 
lean_dec_ref_known(v_x_559_, 2);
lean_dec(v_x_560_);
v___x_582_ = 0;
return v___x_582_;
}
}
default: 
{
if (lean_obj_tag(v_x_560_) == 3)
{
lean_object* v_info_583_; lean_object* v_rawVal_584_; lean_object* v_val_585_; lean_object* v_preresolved_586_; lean_object* v_info_587_; lean_object* v_rawVal_588_; lean_object* v_val_589_; lean_object* v_preresolved_590_; uint8_t v___x_591_; 
v_info_583_ = lean_ctor_get(v_x_559_, 0);
lean_inc(v_info_583_);
v_rawVal_584_ = lean_ctor_get(v_x_559_, 1);
lean_inc_ref(v_rawVal_584_);
v_val_585_ = lean_ctor_get(v_x_559_, 2);
lean_inc(v_val_585_);
v_preresolved_586_ = lean_ctor_get(v_x_559_, 3);
lean_inc(v_preresolved_586_);
lean_dec_ref_known(v_x_559_, 4);
v_info_587_ = lean_ctor_get(v_x_560_, 0);
lean_inc(v_info_587_);
v_rawVal_588_ = lean_ctor_get(v_x_560_, 1);
lean_inc_ref(v_rawVal_588_);
v_val_589_ = lean_ctor_get(v_x_560_, 2);
lean_inc(v_val_589_);
v_preresolved_590_ = lean_ctor_get(v_x_560_, 3);
lean_inc(v_preresolved_590_);
lean_dec_ref_known(v_x_560_, 4);
v___x_591_ = l_Lean_instBEqSourceInfo__lean_beq(v_info_583_, v_info_587_);
if (v___x_591_ == 0)
{
lean_dec(v_preresolved_590_);
lean_dec(v_val_589_);
lean_dec_ref(v_rawVal_588_);
lean_dec(v_preresolved_586_);
lean_dec(v_val_585_);
lean_dec_ref(v_rawVal_584_);
return v___x_591_;
}
else
{
uint8_t v___x_592_; 
v___x_592_ = l_Substring_Raw_beq(v_rawVal_584_, v_rawVal_588_);
if (v___x_592_ == 0)
{
lean_dec(v_preresolved_590_);
lean_dec(v_val_589_);
lean_dec(v_preresolved_586_);
lean_dec(v_val_585_);
return v___x_592_;
}
else
{
uint8_t v___x_593_; 
v___x_593_ = lean_name_eq(v_val_585_, v_val_589_);
lean_dec(v_val_589_);
lean_dec(v_val_585_);
if (v___x_593_ == 0)
{
lean_dec(v_preresolved_590_);
lean_dec(v_preresolved_586_);
return v___x_593_;
}
else
{
uint8_t v___x_594_; 
v___x_594_ = l_List_beq___at___00Lean_Syntax_structRangeEq_spec__2(v_preresolved_586_, v_preresolved_590_);
lean_dec(v_preresolved_590_);
lean_dec(v_preresolved_586_);
return v___x_594_;
}
}
}
}
else
{
uint8_t v___x_595_; 
lean_dec_ref_known(v_x_559_, 4);
lean_dec(v_x_560_);
v___x_595_ = 0;
return v___x_595_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0___redArg(lean_object* v_xs_596_, lean_object* v_ys_597_, lean_object* v_x_598_){
_start:
{
lean_object* v_zero_599_; uint8_t v_isZero_600_; 
v_zero_599_ = lean_unsigned_to_nat(0u);
v_isZero_600_ = lean_nat_dec_eq(v_x_598_, v_zero_599_);
if (v_isZero_600_ == 1)
{
lean_dec(v_x_598_);
return v_isZero_600_;
}
else
{
lean_object* v_one_601_; lean_object* v_n_602_; lean_object* v___x_603_; lean_object* v___x_604_; uint8_t v___x_605_; 
v_one_601_ = lean_unsigned_to_nat(1u);
v_n_602_ = lean_nat_sub(v_x_598_, v_one_601_);
lean_dec(v_x_598_);
v___x_603_ = lean_array_fget_borrowed(v_xs_596_, v_n_602_);
v___x_604_ = lean_array_fget_borrowed(v_ys_597_, v_n_602_);
lean_inc(v___x_604_);
lean_inc(v___x_603_);
v___x_605_ = l_Lean_Syntax_eqWithInfo(v___x_603_, v___x_604_);
if (v___x_605_ == 0)
{
lean_dec(v_n_602_);
return v___x_605_;
}
else
{
v_x_598_ = v_n_602_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0___redArg___boxed(lean_object* v_xs_607_, lean_object* v_ys_608_, lean_object* v_x_609_){
_start:
{
uint8_t v_res_610_; lean_object* v_r_611_; 
v_res_610_ = l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0___redArg(v_xs_607_, v_ys_608_, v_x_609_);
lean_dec_ref(v_ys_608_);
lean_dec_ref(v_xs_607_);
v_r_611_ = lean_box(v_res_610_);
return v_r_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_eqWithInfo___boxed(lean_object* v_x_612_, lean_object* v_x_613_){
_start:
{
uint8_t v_res_614_; lean_object* v_r_615_; 
v_res_614_ = l_Lean_Syntax_eqWithInfo(v_x_612_, v_x_613_);
v_r_615_ = lean_box(v_res_614_);
return v_r_615_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0(lean_object* v_xs_616_, lean_object* v_ys_617_, lean_object* v_hsz_618_, lean_object* v_x_619_, lean_object* v_x_620_){
_start:
{
uint8_t v___x_621_; 
v___x_621_ = l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0___redArg(v_xs_616_, v_ys_617_, v_x_619_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0___boxed(lean_object* v_xs_622_, lean_object* v_ys_623_, lean_object* v_hsz_624_, lean_object* v_x_625_, lean_object* v_x_626_){
_start:
{
uint8_t v_res_627_; lean_object* v_r_628_; 
v_res_627_ = l_Array_isEqvAux___at___00Lean_Syntax_eqWithInfo_spec__0(v_xs_622_, v_ys_623_, v_hsz_624_, v_x_625_, v_x_626_);
lean_dec_ref(v_ys_623_);
lean_dec_ref(v_xs_622_);
v_r_628_ = lean_box(v_res_627_);
return v_r_628_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_eqWithInfoAndTraceReuse(lean_object* v_opts_629_, lean_object* v_stx1_630_, lean_object* v_stx2_631_){
_start:
{
uint8_t v___x_632_; uint8_t v___x_633_; 
lean_inc(v_stx2_631_);
lean_inc(v_stx1_630_);
v___x_632_ = l_Lean_Syntax_eqWithInfo(v_stx1_630_, v_stx2_631_);
v___x_633_ = 1;
if (v___x_632_ == 0)
{
lean_object* v_map_634_; lean_object* v___x_635_; lean_object* v___x_636_; 
v_map_634_ = lean_ctor_get(v_opts_629_, 0);
v___x_635_ = ((lean_object*)(l_Lean_Syntax_structRangeEqWithTraceReuse___closed__3));
v___x_636_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_634_, v___x_635_);
if (lean_obj_tag(v___x_636_) == 0)
{
lean_dec(v_stx2_631_);
lean_dec(v_stx1_630_);
return v___x_632_;
}
else
{
lean_object* v_val_637_; 
v_val_637_ = lean_ctor_get(v___x_636_, 0);
lean_inc(v_val_637_);
lean_dec_ref_known(v___x_636_, 1);
if (lean_obj_tag(v_val_637_) == 1)
{
uint8_t v_v_638_; 
v_v_638_ = lean_ctor_get_uint8(v_val_637_, 0);
lean_dec_ref_known(v_val_637_, 0);
if (v_v_638_ == 0)
{
lean_dec(v_stx2_631_);
lean_dec(v_stx1_630_);
return v___x_632_;
}
else
{
lean_object* v___x_639_; lean_object* v___f_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; uint8_t v___x_654_; 
v___x_639_ = lean_box(v___x_632_);
v___f_640_ = lean_alloc_closure((void*)(l_Lean_Syntax_structRangeEqWithTraceReuse___lam__0___boxed), 2, 1);
lean_closure_set(v___f_640_, 0, v___x_639_);
v___x_641_ = ((lean_object*)(l_Lean_Syntax_structRangeEqWithTraceReuse___closed__4));
v___x_642_ = lean_box(0);
v___x_643_ = l_Lean_Syntax_formatStx(v_stx1_630_, v___x_642_, v___x_633_);
v___x_644_ = l_Std_Format_defWidth;
v___x_645_ = lean_unsigned_to_nat(0u);
v___x_646_ = l_Std_Format_pretty(v___x_643_, v___x_644_, v___x_645_, v___x_645_);
v___x_647_ = lean_string_append(v___x_641_, v___x_646_);
lean_dec_ref(v___x_646_);
v___x_648_ = ((lean_object*)(l_Lean_Syntax_structRangeEqWithTraceReuse___closed__5));
v___x_649_ = lean_string_append(v___x_647_, v___x_648_);
v___x_650_ = l_Lean_Syntax_formatStx(v_stx2_631_, v___x_642_, v___x_633_);
v___x_651_ = l_Std_Format_pretty(v___x_650_, v___x_644_, v___x_645_, v___x_645_);
v___x_652_ = lean_string_append(v___x_649_, v___x_651_);
lean_dec_ref(v___x_651_);
v___x_653_ = lean_dbg_trace(v___x_652_, v___f_640_);
v___x_654_ = lean_unbox(v___x_653_);
lean_dec(v___x_653_);
return v___x_654_;
}
}
else
{
lean_dec(v_val_637_);
lean_dec(v_stx2_631_);
lean_dec(v_stx1_630_);
return v___x_632_;
}
}
}
else
{
lean_dec(v_stx2_631_);
lean_dec(v_stx1_630_);
return v___x_633_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_eqWithInfoAndTraceReuse___boxed(lean_object* v_opts_655_, lean_object* v_stx1_656_, lean_object* v_stx2_657_){
_start:
{
uint8_t v_res_658_; lean_object* v_r_659_; 
v_res_658_ = l_Lean_Syntax_eqWithInfoAndTraceReuse(v_opts_655_, v_stx1_656_, v_stx2_657_);
lean_dec_ref(v_opts_655_);
v_r_659_ = lean_box(v_res_658_);
return v_r_659_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getAtomVal(lean_object* v_x_661_){
_start:
{
if (lean_obj_tag(v_x_661_) == 2)
{
lean_object* v_val_662_; 
v_val_662_ = lean_ctor_get(v_x_661_, 1);
lean_inc_ref(v_val_662_);
return v_val_662_;
}
else
{
lean_object* v___x_663_; 
v___x_663_ = ((lean_object*)(l_Lean_Syntax_getAtomVal___closed__0));
return v___x_663_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getAtomVal___boxed(lean_object* v_x_664_){
_start:
{
lean_object* v_res_665_; 
v_res_665_ = l_Lean_Syntax_getAtomVal(v_x_664_);
lean_dec(v_x_664_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_setAtomVal(lean_object* v_x_666_, lean_object* v_x_667_){
_start:
{
if (lean_obj_tag(v_x_666_) == 2)
{
lean_object* v_info_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_675_; 
v_info_668_ = lean_ctor_get(v_x_666_, 0);
v_isSharedCheck_675_ = !lean_is_exclusive(v_x_666_);
if (v_isSharedCheck_675_ == 0)
{
lean_object* v_unused_676_; 
v_unused_676_ = lean_ctor_get(v_x_666_, 1);
lean_dec(v_unused_676_);
v___x_670_ = v_x_666_;
v_isShared_671_ = v_isSharedCheck_675_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_info_668_);
lean_dec(v_x_666_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_675_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v___x_673_; 
if (v_isShared_671_ == 0)
{
lean_ctor_set(v___x_670_, 1, v_x_667_);
v___x_673_ = v___x_670_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_674_; 
v_reuseFailAlloc_674_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_674_, 0, v_info_668_);
lean_ctor_set(v_reuseFailAlloc_674_, 1, v_x_667_);
v___x_673_ = v_reuseFailAlloc_674_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
return v___x_673_;
}
}
}
else
{
lean_dec_ref(v_x_667_);
return v_x_666_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNode___redArg(lean_object* v_stx_677_, lean_object* v_hyes_678_, lean_object* v_hno_679_){
_start:
{
if (lean_obj_tag(v_stx_677_) == 1)
{
lean_object* v___x_680_; 
lean_dec(v_hno_679_);
v___x_680_ = lean_apply_1(v_hyes_678_, v_stx_677_);
return v___x_680_;
}
else
{
lean_object* v___x_681_; lean_object* v___x_682_; 
lean_dec(v_hyes_678_);
lean_dec(v_stx_677_);
v___x_681_ = lean_box(0);
v___x_682_ = lean_apply_1(v_hno_679_, v___x_681_);
return v___x_682_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNode(lean_object* v_00_u03b2_683_, lean_object* v_stx_684_, lean_object* v_hyes_685_, lean_object* v_hno_686_){
_start:
{
if (lean_obj_tag(v_stx_684_) == 1)
{
lean_object* v___x_687_; 
lean_dec(v_hno_686_);
v___x_687_ = lean_apply_1(v_hyes_685_, v_stx_684_);
return v___x_687_;
}
else
{
lean_object* v___x_688_; lean_object* v___x_689_; 
lean_dec(v_hyes_685_);
lean_dec(v_stx_684_);
v___x_688_ = lean_box(0);
v___x_689_ = lean_apply_1(v_hno_686_, v___x_688_);
return v___x_689_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNodeKind___redArg(lean_object* v_stx_690_, lean_object* v_kind_691_, lean_object* v_hyes_692_, lean_object* v_hno_693_){
_start:
{
if (lean_obj_tag(v_stx_690_) == 1)
{
lean_object* v_kind_694_; uint8_t v___x_695_; 
v_kind_694_ = lean_ctor_get(v_stx_690_, 1);
v___x_695_ = lean_name_eq(v_kind_694_, v_kind_691_);
if (v___x_695_ == 0)
{
lean_object* v___x_696_; lean_object* v___x_697_; 
lean_dec_ref_known(v_stx_690_, 3);
lean_dec(v_hyes_692_);
v___x_696_ = lean_box(0);
v___x_697_ = lean_apply_1(v_hno_693_, v___x_696_);
return v___x_697_;
}
else
{
lean_object* v___x_698_; 
lean_dec(v_hno_693_);
v___x_698_ = lean_apply_1(v_hyes_692_, v_stx_690_);
return v___x_698_;
}
}
else
{
lean_object* v___x_699_; lean_object* v___x_700_; 
lean_dec(v_hyes_692_);
lean_dec(v_stx_690_);
v___x_699_ = lean_box(0);
v___x_700_ = lean_apply_1(v_hno_693_, v___x_699_);
return v___x_700_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNodeKind___redArg___boxed(lean_object* v_stx_701_, lean_object* v_kind_702_, lean_object* v_hyes_703_, lean_object* v_hno_704_){
_start:
{
lean_object* v_res_705_; 
v_res_705_ = l_Lean_Syntax_ifNodeKind___redArg(v_stx_701_, v_kind_702_, v_hyes_703_, v_hno_704_);
lean_dec(v_kind_702_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNodeKind(lean_object* v_00_u03b2_706_, lean_object* v_stx_707_, lean_object* v_kind_708_, lean_object* v_hyes_709_, lean_object* v_hno_710_){
_start:
{
if (lean_obj_tag(v_stx_707_) == 1)
{
lean_object* v_kind_711_; uint8_t v___x_712_; 
v_kind_711_ = lean_ctor_get(v_stx_707_, 1);
v___x_712_ = lean_name_eq(v_kind_711_, v_kind_708_);
if (v___x_712_ == 0)
{
lean_object* v___x_713_; lean_object* v___x_714_; 
lean_dec_ref_known(v_stx_707_, 3);
lean_dec(v_hyes_709_);
v___x_713_ = lean_box(0);
v___x_714_ = lean_apply_1(v_hno_710_, v___x_713_);
return v___x_714_;
}
else
{
lean_object* v___x_715_; 
lean_dec(v_hno_710_);
v___x_715_ = lean_apply_1(v_hyes_709_, v_stx_707_);
return v___x_715_;
}
}
else
{
lean_object* v___x_716_; lean_object* v___x_717_; 
lean_dec(v_hyes_709_);
lean_dec(v_stx_707_);
v___x_716_ = lean_box(0);
v___x_717_ = lean_apply_1(v_hno_710_, v___x_716_);
return v___x_717_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_ifNodeKind___boxed(lean_object* v_00_u03b2_718_, lean_object* v_stx_719_, lean_object* v_kind_720_, lean_object* v_hyes_721_, lean_object* v_hno_722_){
_start:
{
lean_object* v_res_723_; 
v_res_723_ = l_Lean_Syntax_ifNodeKind(v_00_u03b2_718_, v_stx_719_, v_kind_720_, v_hyes_721_, v_hno_722_);
lean_dec(v_kind_720_);
return v_res_723_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_asNode(lean_object* v_x_733_){
_start:
{
if (lean_obj_tag(v_x_733_) == 1)
{
lean_inc_ref(v_x_733_);
return v_x_733_;
}
else
{
lean_object* v___x_734_; 
v___x_734_ = ((lean_object*)(l_Lean_Syntax_asNode___closed__3));
return v___x_734_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_asNode___boxed(lean_object* v_x_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = l_Lean_Syntax_asNode(v_x_735_);
lean_dec(v_x_735_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getIdAt(lean_object* v_stx_737_, lean_object* v_i_738_){
_start:
{
lean_object* v___x_739_; lean_object* v___x_740_; 
v___x_739_ = l_Lean_Syntax_getArg(v_stx_737_, v_i_738_);
v___x_740_ = l_Lean_Syntax_getId(v___x_739_);
lean_dec(v___x_739_);
return v___x_740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getIdAt___boxed(lean_object* v_stx_741_, lean_object* v_i_742_){
_start:
{
lean_object* v_res_743_; 
v_res_743_ = l_Lean_Syntax_getIdAt(v_stx_741_, v_i_742_);
lean_dec(v_i_742_);
lean_dec(v_stx_741_);
return v_res_743_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_hasIdent(lean_object* v_id_744_, lean_object* v_x_745_){
_start:
{
switch(lean_obj_tag(v_x_745_))
{
case 3:
{
lean_object* v_val_746_; uint8_t v___x_747_; 
v_val_746_ = lean_ctor_get(v_x_745_, 2);
v___x_747_ = lean_name_eq(v_id_744_, v_val_746_);
return v___x_747_;
}
case 1:
{
lean_object* v_args_748_; lean_object* v___x_749_; lean_object* v___x_750_; uint8_t v___x_751_; 
v_args_748_ = lean_ctor_get(v_x_745_, 2);
v___x_749_ = lean_unsigned_to_nat(0u);
v___x_750_ = lean_array_get_size(v_args_748_);
v___x_751_ = lean_nat_dec_lt(v___x_749_, v___x_750_);
if (v___x_751_ == 0)
{
if (v___x_751_ == 0)
{
return v___x_751_;
}
else
{
if (v___x_751_ == 0)
{
return v___x_751_;
}
else
{
size_t v___x_752_; size_t v___x_753_; uint8_t v___x_754_; 
v___x_752_ = ((size_t)0ULL);
v___x_753_ = lean_usize_of_nat(v___x_750_);
v___x_754_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_hasIdent_spec__0(v_id_744_, v_args_748_, v___x_752_, v___x_753_);
return v___x_754_;
}
}
}
else
{
size_t v___x_755_; size_t v___x_756_; uint8_t v___x_757_; 
v___x_755_ = ((size_t)0ULL);
v___x_756_ = lean_usize_of_nat(v___x_750_);
v___x_757_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_hasIdent_spec__0(v_id_744_, v_args_748_, v___x_755_, v___x_756_);
return v___x_757_;
}
}
default: 
{
uint8_t v___x_758_; 
v___x_758_ = 0;
return v___x_758_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_hasIdent_spec__0(lean_object* v_id_759_, lean_object* v_as_760_, size_t v_i_761_, size_t v_stop_762_){
_start:
{
uint8_t v___x_763_; 
v___x_763_ = lean_usize_dec_eq(v_i_761_, v_stop_762_);
if (v___x_763_ == 0)
{
lean_object* v___x_764_; uint8_t v___x_765_; 
v___x_764_ = lean_array_uget_borrowed(v_as_760_, v_i_761_);
v___x_765_ = l_Lean_Syntax_hasIdent(v_id_759_, v___x_764_);
if (v___x_765_ == 0)
{
size_t v___x_766_; size_t v___x_767_; 
v___x_766_ = ((size_t)1ULL);
v___x_767_ = lean_usize_add(v_i_761_, v___x_766_);
v_i_761_ = v___x_767_;
goto _start;
}
else
{
return v___x_765_;
}
}
else
{
uint8_t v___x_769_; 
v___x_769_ = 0;
return v___x_769_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_hasIdent_spec__0___boxed(lean_object* v_id_770_, lean_object* v_as_771_, lean_object* v_i_772_, lean_object* v_stop_773_){
_start:
{
size_t v_i_boxed_774_; size_t v_stop_boxed_775_; uint8_t v_res_776_; lean_object* v_r_777_; 
v_i_boxed_774_ = lean_unbox_usize(v_i_772_);
lean_dec(v_i_772_);
v_stop_boxed_775_ = lean_unbox_usize(v_stop_773_);
lean_dec(v_stop_773_);
v_res_776_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_hasIdent_spec__0(v_id_770_, v_as_771_, v_i_boxed_774_, v_stop_boxed_775_);
lean_dec_ref(v_as_771_);
lean_dec(v_id_770_);
v_r_777_ = lean_box(v_res_776_);
return v_r_777_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_hasIdent___boxed(lean_object* v_id_778_, lean_object* v_x_779_){
_start:
{
uint8_t v_res_780_; lean_object* v_r_781_; 
v_res_780_ = l_Lean_Syntax_hasIdent(v_id_778_, v_x_779_);
lean_dec(v_x_779_);
lean_dec(v_id_778_);
v_r_781_ = lean_box(v_res_780_);
return v_r_781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_modifyArgs(lean_object* v_stx_782_, lean_object* v_fn_783_){
_start:
{
if (lean_obj_tag(v_stx_782_) == 1)
{
lean_object* v_info_784_; lean_object* v_kind_785_; lean_object* v_args_786_; lean_object* v___x_788_; uint8_t v_isShared_789_; uint8_t v_isSharedCheck_794_; 
v_info_784_ = lean_ctor_get(v_stx_782_, 0);
v_kind_785_ = lean_ctor_get(v_stx_782_, 1);
v_args_786_ = lean_ctor_get(v_stx_782_, 2);
v_isSharedCheck_794_ = !lean_is_exclusive(v_stx_782_);
if (v_isSharedCheck_794_ == 0)
{
v___x_788_ = v_stx_782_;
v_isShared_789_ = v_isSharedCheck_794_;
goto v_resetjp_787_;
}
else
{
lean_inc(v_args_786_);
lean_inc(v_kind_785_);
lean_inc(v_info_784_);
lean_dec(v_stx_782_);
v___x_788_ = lean_box(0);
v_isShared_789_ = v_isSharedCheck_794_;
goto v_resetjp_787_;
}
v_resetjp_787_:
{
lean_object* v___x_790_; lean_object* v___x_792_; 
v___x_790_ = lean_apply_1(v_fn_783_, v_args_786_);
if (v_isShared_789_ == 0)
{
lean_ctor_set(v___x_788_, 2, v___x_790_);
v___x_792_ = v___x_788_;
goto v_reusejp_791_;
}
else
{
lean_object* v_reuseFailAlloc_793_; 
v_reuseFailAlloc_793_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_793_, 0, v_info_784_);
lean_ctor_set(v_reuseFailAlloc_793_, 1, v_kind_785_);
lean_ctor_set(v_reuseFailAlloc_793_, 2, v___x_790_);
v___x_792_ = v_reuseFailAlloc_793_;
goto v_reusejp_791_;
}
v_reusejp_791_:
{
return v___x_792_;
}
}
}
else
{
lean_dec_ref(v_fn_783_);
return v_stx_782_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_modifyArg(lean_object* v_stx_795_, lean_object* v_i_796_, lean_object* v_fn_797_){
_start:
{
if (lean_obj_tag(v_stx_795_) == 1)
{
lean_object* v_info_798_; lean_object* v_kind_799_; lean_object* v_args_800_; lean_object* v___x_801_; uint8_t v___x_802_; 
v_info_798_ = lean_ctor_get(v_stx_795_, 0);
v_kind_799_ = lean_ctor_get(v_stx_795_, 1);
v_args_800_ = lean_ctor_get(v_stx_795_, 2);
v___x_801_ = lean_array_get_size(v_args_800_);
v___x_802_ = lean_nat_dec_lt(v_i_796_, v___x_801_);
if (v___x_802_ == 0)
{
lean_dec_ref(v_fn_797_);
return v_stx_795_;
}
else
{
lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_814_; 
lean_inc_ref(v_args_800_);
lean_inc(v_kind_799_);
lean_inc(v_info_798_);
v_isSharedCheck_814_ = !lean_is_exclusive(v_stx_795_);
if (v_isSharedCheck_814_ == 0)
{
lean_object* v_unused_815_; lean_object* v_unused_816_; lean_object* v_unused_817_; 
v_unused_815_ = lean_ctor_get(v_stx_795_, 2);
lean_dec(v_unused_815_);
v_unused_816_ = lean_ctor_get(v_stx_795_, 1);
lean_dec(v_unused_816_);
v_unused_817_ = lean_ctor_get(v_stx_795_, 0);
lean_dec(v_unused_817_);
v___x_804_ = v_stx_795_;
v_isShared_805_ = v_isSharedCheck_814_;
goto v_resetjp_803_;
}
else
{
lean_dec(v_stx_795_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_814_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
lean_object* v_v_806_; lean_object* v___x_807_; lean_object* v_xs_x27_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_812_; 
v_v_806_ = lean_array_fget(v_args_800_, v_i_796_);
v___x_807_ = lean_box(0);
v_xs_x27_808_ = lean_array_fset(v_args_800_, v_i_796_, v___x_807_);
v___x_809_ = lean_apply_1(v_fn_797_, v_v_806_);
v___x_810_ = lean_array_fset(v_xs_x27_808_, v_i_796_, v___x_809_);
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 2, v___x_810_);
v___x_812_ = v___x_804_;
goto v_reusejp_811_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v_info_798_);
lean_ctor_set(v_reuseFailAlloc_813_, 1, v_kind_799_);
lean_ctor_set(v_reuseFailAlloc_813_, 2, v___x_810_);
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
else
{
lean_dec_ref(v_fn_797_);
return v_stx_795_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_modifyArg___boxed(lean_object* v_stx_818_, lean_object* v_i_819_, lean_object* v_fn_820_){
_start:
{
lean_object* v_res_821_; 
v_res_821_ = l_Lean_Syntax_modifyArg(v_stx_818_, v_i_819_, v_fn_820_);
lean_dec(v_i_819_);
return v_res_821_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___redArg___lam__0(lean_object* v_info_822_, lean_object* v_kind_823_, lean_object* v_toPure_824_, lean_object* v_____do__lift_825_){
_start:
{
lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_826_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_826_, 0, v_info_822_);
lean_ctor_set(v___x_826_, 1, v_kind_823_);
lean_ctor_set(v___x_826_, 2, v_____do__lift_825_);
v___x_827_ = lean_apply_2(v_toPure_824_, lean_box(0), v___x_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___redArg___lam__2(lean_object* v_toPure_828_, lean_object* v_x_829_, lean_object* v_o_830_){
_start:
{
if (lean_obj_tag(v_o_830_) == 0)
{
lean_object* v___x_831_; 
v___x_831_ = lean_apply_2(v_toPure_828_, lean_box(0), v_x_829_);
return v___x_831_;
}
else
{
lean_object* v_val_832_; lean_object* v___x_833_; 
lean_dec(v_x_829_);
v_val_832_ = lean_ctor_get(v_o_830_, 0);
lean_inc(v_val_832_);
lean_dec_ref_known(v_o_830_, 1);
v___x_833_ = lean_apply_2(v_toPure_828_, lean_box(0), v_val_832_);
return v___x_833_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___redArg(lean_object* v_inst_834_, lean_object* v_fn_835_, lean_object* v_x_836_){
_start:
{
if (lean_obj_tag(v_x_836_) == 1)
{
lean_object* v_toApplicative_837_; lean_object* v_toBind_838_; lean_object* v_toPure_839_; lean_object* v_info_840_; lean_object* v_kind_841_; lean_object* v_args_842_; lean_object* v___f_843_; lean_object* v___f_844_; lean_object* v___x_845_; lean_object* v___x_846_; 
v_toApplicative_837_ = lean_ctor_get(v_inst_834_, 0);
v_toBind_838_ = lean_ctor_get(v_inst_834_, 1);
lean_inc_n(v_toBind_838_, 2);
v_toPure_839_ = lean_ctor_get(v_toApplicative_837_, 1);
lean_inc_n(v_toPure_839_, 2);
v_info_840_ = lean_ctor_get(v_x_836_, 0);
v_kind_841_ = lean_ctor_get(v_x_836_, 1);
v_args_842_ = lean_ctor_get(v_x_836_, 2);
lean_inc(v_kind_841_);
lean_inc(v_info_840_);
v___f_843_ = lean_alloc_closure((void*)(l_Lean_Syntax_replaceM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_843_, 0, v_info_840_);
lean_closure_set(v___f_843_, 1, v_kind_841_);
lean_closure_set(v___f_843_, 2, v_toPure_839_);
lean_inc_ref(v_args_842_);
lean_inc(v_fn_835_);
v___f_844_ = lean_alloc_closure((void*)(l_Lean_Syntax_replaceM___redArg___lam__1), 7, 6);
lean_closure_set(v___f_844_, 0, v_inst_834_);
lean_closure_set(v___f_844_, 1, v_fn_835_);
lean_closure_set(v___f_844_, 2, v_args_842_);
lean_closure_set(v___f_844_, 3, v_toBind_838_);
lean_closure_set(v___f_844_, 4, v___f_843_);
lean_closure_set(v___f_844_, 5, v_toPure_839_);
v___x_845_ = lean_apply_1(v_fn_835_, v_x_836_);
v___x_846_ = lean_apply_4(v_toBind_838_, lean_box(0), lean_box(0), v___x_845_, v___f_844_);
return v___x_846_;
}
else
{
lean_object* v_toApplicative_847_; lean_object* v_toBind_848_; lean_object* v_toPure_849_; lean_object* v___f_850_; lean_object* v___x_851_; lean_object* v___x_852_; 
v_toApplicative_847_ = lean_ctor_get(v_inst_834_, 0);
lean_inc_ref(v_toApplicative_847_);
v_toBind_848_ = lean_ctor_get(v_inst_834_, 1);
lean_inc(v_toBind_848_);
lean_dec_ref(v_inst_834_);
v_toPure_849_ = lean_ctor_get(v_toApplicative_847_, 1);
lean_inc(v_toPure_849_);
lean_dec_ref(v_toApplicative_847_);
lean_inc(v_x_836_);
v___f_850_ = lean_alloc_closure((void*)(l_Lean_Syntax_replaceM___redArg___lam__2), 3, 2);
lean_closure_set(v___f_850_, 0, v_toPure_849_);
lean_closure_set(v___f_850_, 1, v_x_836_);
v___x_851_ = lean_apply_1(v_fn_835_, v_x_836_);
v___x_852_ = lean_apply_4(v_toBind_848_, lean_box(0), lean_box(0), v___x_851_, v___f_850_);
return v___x_852_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___redArg___lam__1(lean_object* v_inst_853_, lean_object* v_fn_854_, lean_object* v_args_855_, lean_object* v_toBind_856_, lean_object* v___f_857_, lean_object* v_toPure_858_, lean_object* v_____do__lift_859_){
_start:
{
if (lean_obj_tag(v_____do__lift_859_) == 0)
{
lean_object* v___x_860_; size_t v_sz_861_; size_t v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; 
lean_dec(v_toPure_858_);
lean_inc_ref(v_inst_853_);
v___x_860_ = lean_alloc_closure((void*)(l_Lean_Syntax_replaceM___redArg), 3, 2);
lean_closure_set(v___x_860_, 0, v_inst_853_);
lean_closure_set(v___x_860_, 1, v_fn_854_);
v_sz_861_ = lean_array_size(v_args_855_);
v___x_862_ = ((size_t)0ULL);
v___x_863_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_853_, v___x_860_, v_sz_861_, v___x_862_, v_args_855_);
v___x_864_ = lean_apply_4(v_toBind_856_, lean_box(0), lean_box(0), v___x_863_, v___f_857_);
return v___x_864_;
}
else
{
lean_object* v_val_865_; lean_object* v___x_866_; 
lean_dec(v___f_857_);
lean_dec(v_toBind_856_);
lean_dec_ref(v_args_855_);
lean_dec(v_fn_854_);
lean_dec_ref(v_inst_853_);
v_val_865_ = lean_ctor_get(v_____do__lift_859_, 0);
lean_inc(v_val_865_);
lean_dec_ref_known(v_____do__lift_859_, 1);
v___x_866_ = lean_apply_2(v_toPure_858_, lean_box(0), v_val_865_);
return v___x_866_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM(lean_object* v_m_867_, lean_object* v_inst_868_, lean_object* v_fn_869_, lean_object* v_x_870_){
_start:
{
lean_object* v___x_871_; 
v___x_871_ = l_Lean_Syntax_replaceM___redArg(v_inst_868_, v_fn_869_, v_x_870_);
return v___x_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUpM___redArg___lam__0(lean_object* v_info_872_, lean_object* v_kind_873_, lean_object* v_fn_874_, lean_object* v_args_875_){
_start:
{
lean_object* v___x_876_; lean_object* v___x_877_; 
v___x_876_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_876_, 0, v_info_872_);
lean_ctor_set(v___x_876_, 1, v_kind_873_);
lean_ctor_set(v___x_876_, 2, v_args_875_);
v___x_877_ = lean_apply_1(v_fn_874_, v___x_876_);
return v___x_877_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUpM___redArg(lean_object* v_inst_878_, lean_object* v_fn_879_, lean_object* v_x_880_){
_start:
{
if (lean_obj_tag(v_x_880_) == 1)
{
lean_object* v_toBind_881_; lean_object* v_info_882_; lean_object* v_kind_883_; lean_object* v_args_884_; lean_object* v___f_885_; lean_object* v___x_886_; size_t v_sz_887_; size_t v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; 
v_toBind_881_ = lean_ctor_get(v_inst_878_, 1);
lean_inc(v_toBind_881_);
v_info_882_ = lean_ctor_get(v_x_880_, 0);
lean_inc(v_info_882_);
v_kind_883_ = lean_ctor_get(v_x_880_, 1);
lean_inc(v_kind_883_);
v_args_884_ = lean_ctor_get(v_x_880_, 2);
lean_inc_ref(v_args_884_);
lean_dec_ref_known(v_x_880_, 3);
lean_inc(v_fn_879_);
v___f_885_ = lean_alloc_closure((void*)(l_Lean_Syntax_rewriteBottomUpM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_885_, 0, v_info_882_);
lean_closure_set(v___f_885_, 1, v_kind_883_);
lean_closure_set(v___f_885_, 2, v_fn_879_);
lean_inc_ref(v_inst_878_);
v___x_886_ = lean_alloc_closure((void*)(l_Lean_Syntax_rewriteBottomUpM___redArg), 3, 2);
lean_closure_set(v___x_886_, 0, v_inst_878_);
lean_closure_set(v___x_886_, 1, v_fn_879_);
v_sz_887_ = lean_array_size(v_args_884_);
v___x_888_ = ((size_t)0ULL);
v___x_889_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_878_, v___x_886_, v_sz_887_, v___x_888_, v_args_884_);
v___x_890_ = lean_apply_4(v_toBind_881_, lean_box(0), lean_box(0), v___x_889_, v___f_885_);
return v___x_890_;
}
else
{
lean_object* v___x_891_; 
lean_dec_ref(v_inst_878_);
v___x_891_ = lean_apply_1(v_fn_879_, v_x_880_);
return v___x_891_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUpM(lean_object* v_m_892_, lean_object* v_inst_893_, lean_object* v_fn_894_, lean_object* v_x_895_){
_start:
{
lean_object* v___x_896_; 
v___x_896_ = l_Lean_Syntax_rewriteBottomUpM___redArg(v_inst_893_, v_fn_894_, v_x_895_);
return v___x_896_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUp___lam__0(lean_object* v_fn_897_, lean_object* v_x_898_){
_start:
{
lean_object* v___x_899_; 
v___x_899_ = lean_apply_1(v_fn_897_, v_x_898_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUp(lean_object* v_fn_919_, lean_object* v_stx_920_){
_start:
{
lean_object* v___f_921_; lean_object* v___x_922_; lean_object* v___x_923_; 
v___f_921_ = lean_alloc_closure((void*)(l_Lean_Syntax_rewriteBottomUp___lam__0), 2, 1);
lean_closure_set(v___f_921_, 0, v_fn_919_);
v___x_922_ = ((lean_object*)(l_Lean_Syntax_rewriteBottomUp___closed__9));
v___x_923_ = l_Lean_Syntax_rewriteBottomUpM___redArg(v___x_922_, v___f_921_, v_stx_920_);
return v___x_923_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__0(lean_object* v_msg_924_){
_start:
{
lean_object* v___x_925_; lean_object* v___x_926_; 
v___x_925_ = l_String_instInhabitedSlice;
v___x_926_ = lean_panic_fn_borrowed(v___x_925_, v_msg_924_);
return v___x_926_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat___redArg(lean_object* v_str_927_, lean_object* v_startInclusive_928_, lean_object* v_endExclusive_929_, lean_object* v_a_930_, uint8_t v_b_931_){
_start:
{
lean_object* v___x_932_; uint8_t v_decide_933_; 
v___x_932_ = lean_nat_sub(v_endExclusive_929_, v_startInclusive_928_);
v_decide_933_ = lean_nat_dec_eq(v_a_930_, v___x_932_);
lean_dec(v___x_932_);
if (v_decide_933_ == 0)
{
uint32_t v___x_934_; lean_object* v___x_935_; uint32_t v___x_936_; uint8_t v___x_937_; 
v___x_934_ = 64;
v___x_935_ = lean_nat_add(v_startInclusive_928_, v_a_930_);
lean_dec(v_a_930_);
v___x_936_ = lean_string_utf8_get_fast(v_str_927_, v___x_935_);
v___x_937_ = lean_uint32_dec_eq(v___x_936_, v___x_934_);
if (v___x_937_ == 0)
{
lean_object* v___x_938_; lean_object* v___x_939_; 
v___x_938_ = lean_string_utf8_next_fast(v_str_927_, v___x_935_);
lean_dec(v___x_935_);
v___x_939_ = lean_nat_sub(v___x_938_, v_startInclusive_928_);
v_a_930_ = v___x_939_;
v_b_931_ = v___x_937_;
goto _start;
}
else
{
lean_dec(v___x_935_);
return v___x_937_;
}
}
else
{
lean_dec(v_a_930_);
return v_b_931_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat___redArg___boxed(lean_object* v_str_941_, lean_object* v_startInclusive_942_, lean_object* v_endExclusive_943_, lean_object* v_a_944_, lean_object* v_b_945_){
_start:
{
uint8_t v_b_boxed_946_; uint8_t v_res_947_; lean_object* v_r_948_; 
v_b_boxed_946_ = lean_unbox(v_b_945_);
v_res_947_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat___redArg(v_str_941_, v_startInclusive_942_, v_endExclusive_943_, v_a_944_, v_b_boxed_946_);
lean_dec(v_endExclusive_943_);
lean_dec(v_startInclusive_942_);
lean_dec_ref(v_str_941_);
v_r_948_ = lean_box(v_res_947_);
return v_r_948_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1(lean_object* v_s_949_){
_start:
{
lean_object* v___f_950_; lean_object* v___f_951_; lean_object* v___f_952_; lean_object* v_searcher_953_; uint8_t v___x_954_; uint8_t v___x_955_; 
v___f_950_ = lean_ctor_get(v_s_949_, 0);
v___f_951_ = lean_ctor_get(v_s_949_, 1);
v___f_952_ = lean_ctor_get(v_s_949_, 2);
v_searcher_953_ = lean_unsigned_to_nat(0u);
v___x_954_ = 0;
v___x_955_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat___redArg(v___f_950_, v___f_951_, v___f_952_, v_searcher_953_, v___x_954_);
return v___x_955_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1___boxed(lean_object* v_s_956_){
_start:
{
uint8_t v_res_957_; lean_object* v_r_958_; 
v_res_957_ = l_String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1(v_s_956_);
lean_dec_ref(v_s_956_);
v_r_958_ = lean_box(v_res_957_);
return v_r_958_;
}
}
static lean_object* _init_l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__3(void){
_start:
{
lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; 
v___x_962_ = ((lean_object*)(l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__2));
v___x_963_ = lean_unsigned_to_nat(14u);
v___x_964_ = lean_unsigned_to_nat(22u);
v___x_965_ = ((lean_object*)(l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__1));
v___x_966_ = ((lean_object*)(l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__0));
v___x_967_ = l_mkPanicMessageWithDecl(v___x_966_, v___x_965_, v___x_964_, v___x_963_, v___x_962_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2(lean_object* v_x_968_){
_start:
{
if (lean_obj_tag(v_x_968_) == 1)
{
lean_object* v_info_969_; lean_object* v_kind_970_; lean_object* v_args_971_; lean_object* v___x_973_; uint8_t v_isShared_974_; uint8_t v_isSharedCheck_981_; 
v_info_969_ = lean_ctor_get(v_x_968_, 0);
v_kind_970_ = lean_ctor_get(v_x_968_, 1);
v_args_971_ = lean_ctor_get(v_x_968_, 2);
v_isSharedCheck_981_ = !lean_is_exclusive(v_x_968_);
if (v_isSharedCheck_981_ == 0)
{
v___x_973_ = v_x_968_;
v_isShared_974_ = v_isSharedCheck_981_;
goto v_resetjp_972_;
}
else
{
lean_inc(v_args_971_);
lean_inc(v_kind_970_);
lean_inc(v_info_969_);
lean_dec(v_x_968_);
v___x_973_ = lean_box(0);
v_isShared_974_ = v_isSharedCheck_981_;
goto v_resetjp_972_;
}
v_resetjp_972_:
{
size_t v_sz_975_; size_t v___x_976_; lean_object* v___x_977_; lean_object* v___x_979_; 
v_sz_975_ = lean_array_size(v_args_971_);
v___x_976_ = ((size_t)0ULL);
v___x_977_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2_spec__3(v_sz_975_, v___x_976_, v_args_971_);
if (v_isShared_974_ == 0)
{
lean_ctor_set(v___x_973_, 2, v___x_977_);
v___x_979_ = v___x_973_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_980_; 
v_reuseFailAlloc_980_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_980_, 0, v_info_969_);
lean_ctor_set(v_reuseFailAlloc_980_, 1, v_kind_970_);
lean_ctor_set(v_reuseFailAlloc_980_, 2, v___x_977_);
v___x_979_ = v_reuseFailAlloc_980_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
return v___x_979_;
}
}
}
else
{
if (lean_obj_tag(v_x_968_) == 3)
{
lean_object* v_rawVal_982_; lean_object* v_info_983_; lean_object* v_val_984_; lean_object* v_preresolved_985_; lean_object* v_str_986_; lean_object* v_startPos_987_; lean_object* v_stopPos_988_; uint8_t v___y_990_; uint8_t v___x_997_; 
v_rawVal_982_ = lean_ctor_get(v_x_968_, 1);
v_info_983_ = lean_ctor_get(v_x_968_, 0);
v_val_984_ = lean_ctor_get(v_x_968_, 2);
v_preresolved_985_ = lean_ctor_get(v_x_968_, 3);
v_str_986_ = lean_ctor_get(v_rawVal_982_, 0);
v_startPos_987_ = lean_ctor_get(v_rawVal_982_, 1);
v_stopPos_988_ = lean_ctor_get(v_rawVal_982_, 2);
v___x_997_ = lean_string_is_valid_pos(v_str_986_, v_startPos_987_);
if (v___x_997_ == 0)
{
goto v___jp_993_;
}
else
{
uint8_t v___x_998_; 
v___x_998_ = lean_string_is_valid_pos(v_str_986_, v_stopPos_988_);
if (v___x_998_ == 0)
{
goto v___jp_993_;
}
else
{
uint8_t v___x_999_; 
v___x_999_ = lean_nat_dec_le(v_startPos_987_, v_stopPos_988_);
if (v___x_999_ == 0)
{
goto v___jp_993_;
}
else
{
lean_object* v___x_1000_; uint8_t v___x_1001_; 
lean_inc(v_stopPos_988_);
lean_inc(v_startPos_987_);
lean_inc_ref(v_str_986_);
v___x_1000_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1000_, 0, v_str_986_);
lean_ctor_set(v___x_1000_, 1, v_startPos_987_);
lean_ctor_set(v___x_1000_, 2, v_stopPos_988_);
v___x_1001_ = l_String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1(v___x_1000_);
lean_dec_ref_known(v___x_1000_, 3);
v___y_990_ = v___x_1001_;
goto v___jp_989_;
}
}
}
v___jp_989_:
{
if (v___y_990_ == 0)
{
lean_object* v___x_991_; lean_object* v___x_992_; 
lean_inc(v_preresolved_985_);
lean_inc(v_val_984_);
lean_inc(v_info_983_);
lean_inc_ref(v_rawVal_982_);
lean_dec_ref_known(v_x_968_, 4);
v___x_991_ = l_Lean_Name_eraseMacroScopes(v_val_984_);
lean_dec(v_val_984_);
v___x_992_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_992_, 0, v_info_983_);
lean_ctor_set(v___x_992_, 1, v_rawVal_982_);
lean_ctor_set(v___x_992_, 2, v___x_991_);
lean_ctor_set(v___x_992_, 3, v_preresolved_985_);
return v___x_992_;
}
else
{
return v_x_968_;
}
}
v___jp_993_:
{
lean_object* v___x_994_; lean_object* v___x_995_; uint8_t v___x_996_; 
v___x_994_ = lean_obj_once(&l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__3, &l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__3_once, _init_l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2___closed__3);
v___x_995_ = l_panic___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__0(v___x_994_);
v___x_996_ = l_String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1(v___x_995_);
lean_dec_ref(v___x_995_);
v___y_990_ = v___x_996_;
goto v___jp_989_;
}
}
else
{
return v_x_968_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2_spec__3(size_t v_sz_1002_, size_t v_i_1003_, lean_object* v_bs_1004_){
_start:
{
uint8_t v___x_1005_; 
v___x_1005_ = lean_usize_dec_lt(v_i_1003_, v_sz_1002_);
if (v___x_1005_ == 0)
{
return v_bs_1004_;
}
else
{
lean_object* v_v_1006_; lean_object* v___x_1007_; lean_object* v_bs_x27_1008_; lean_object* v___x_1009_; size_t v___x_1010_; size_t v___x_1011_; lean_object* v___x_1012_; 
v_v_1006_ = lean_array_uget(v_bs_1004_, v_i_1003_);
v___x_1007_ = lean_unsigned_to_nat(0u);
v_bs_x27_1008_ = lean_array_uset(v_bs_1004_, v_i_1003_, v___x_1007_);
v___x_1009_ = l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2(v_v_1006_);
v___x_1010_ = ((size_t)1ULL);
v___x_1011_ = lean_usize_add(v_i_1003_, v___x_1010_);
v___x_1012_ = lean_array_uset(v_bs_x27_1008_, v_i_1003_, v___x_1009_);
v_i_1003_ = v___x_1011_;
v_bs_1004_ = v___x_1012_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2_spec__3___boxed(lean_object* v_sz_1014_, lean_object* v_i_1015_, lean_object* v_bs_1016_){
_start:
{
size_t v_sz_boxed_1017_; size_t v_i_boxed_1018_; lean_object* v_res_1019_; 
v_sz_boxed_1017_ = lean_unbox_usize(v_sz_1014_);
lean_dec(v_sz_1014_);
v_i_boxed_1018_ = lean_unbox_usize(v_i_1015_);
lean_dec(v_i_1015_);
v_res_1019_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2_spec__3(v_sz_boxed_1017_, v_i_boxed_1018_, v_bs_1016_);
return v_res_1019_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_eraseQuoteMacroScopes(lean_object* v_stx_1020_){
_start:
{
lean_object* v___x_1021_; 
v___x_1021_ = l_Lean_Syntax_rewriteBottomUpM___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__2(v_stx_1020_);
return v___x_1021_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat(lean_object* v_str_1022_, lean_object* v_startInclusive_1023_, lean_object* v_endExclusive_1024_, lean_object* v_inst_1025_, lean_object* v_R_1026_, lean_object* v_a_1027_, uint8_t v_b_1028_, lean_object* v_c_1029_){
_start:
{
uint8_t v___x_1030_; 
v___x_1030_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat___redArg(v_str_1022_, v_startInclusive_1023_, v_endExclusive_1024_, v_a_1027_, v_b_1028_);
return v___x_1030_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat___boxed(lean_object* v_str_1031_, lean_object* v_startInclusive_1032_, lean_object* v_endExclusive_1033_, lean_object* v_inst_1034_, lean_object* v_R_1035_, lean_object* v_a_1036_, lean_object* v_b_1037_, lean_object* v_c_1038_){
_start:
{
uint8_t v_b_boxed_1039_; uint8_t v_res_1040_; lean_object* v_r_1041_; 
v_b_boxed_1039_ = lean_unbox(v_b_1037_);
v_res_1040_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat(v_str_1031_, v_startInclusive_1032_, v_endExclusive_1033_, v_inst_1034_, v_R_1035_, v_a_1036_, v_b_boxed_1039_, v_c_1038_);
lean_dec(v_endExclusive_1033_);
lean_dec(v_startInclusive_1032_);
lean_dec_ref(v_str_1031_);
v_r_1041_ = lean_box(v_res_1040_);
return v_r_1041_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1(lean_object* v_s_1042_, lean_object* v_inst_1043_, lean_object* v_R_1044_, lean_object* v_a_1045_, uint8_t v_b_1046_, lean_object* v_c_1047_){
_start:
{
lean_object* v___f_1048_; lean_object* v___f_1049_; lean_object* v___f_1050_; uint8_t v___x_1051_; 
v___f_1048_ = lean_ctor_get(v_s_1042_, 0);
v___f_1049_ = lean_ctor_get(v_s_1042_, 1);
v___f_1050_ = lean_ctor_get(v_s_1042_, 2);
v___x_1051_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___flat___redArg(v___f_1048_, v___f_1049_, v___f_1050_, v_a_1045_, v_b_1046_);
return v___x_1051_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1___boxed(lean_object* v_s_1052_, lean_object* v_inst_1053_, lean_object* v_R_1054_, lean_object* v_a_1055_, lean_object* v_b_1056_, lean_object* v_c_1057_){
_start:
{
uint8_t v_b_boxed_1058_; uint8_t v_res_1059_; lean_object* v_r_1060_; 
v_b_boxed_1058_ = lean_unbox(v_b_1056_);
v_res_1059_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Syntax_eraseQuoteMacroScopes_spec__1_spec__1(v_s_1052_, v_inst_1053_, v_R_1054_, v_a_1055_, v_b_boxed_1058_, v_c_1057_);
lean_dec_ref(v_s_1052_);
v_r_1060_ = lean_box(v_res_1059_);
return v_r_1060_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_updateInfo(lean_object* v_x_1061_, lean_object* v_x_1062_, lean_object* v_x_1063_){
_start:
{
if (lean_obj_tag(v_x_1061_) == 0)
{
lean_object* v_leading_1064_; lean_object* v_trailing_1065_; lean_object* v_pos_1066_; lean_object* v_endPos_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1094_; 
v_leading_1064_ = lean_ctor_get(v_x_1061_, 0);
v_trailing_1065_ = lean_ctor_get(v_x_1061_, 2);
v_pos_1066_ = lean_ctor_get(v_x_1061_, 1);
v_endPos_1067_ = lean_ctor_get(v_x_1061_, 3);
v_isSharedCheck_1094_ = !lean_is_exclusive(v_x_1061_);
if (v_isSharedCheck_1094_ == 0)
{
v___x_1069_ = v_x_1061_;
v_isShared_1070_ = v_isSharedCheck_1094_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_endPos_1067_);
lean_inc(v_trailing_1065_);
lean_inc(v_pos_1066_);
lean_inc(v_leading_1064_);
lean_dec(v_x_1061_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1094_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v_str_1071_; lean_object* v_stopPos_1072_; lean_object* v___x_1074_; uint8_t v_isShared_1075_; uint8_t v_isSharedCheck_1092_; 
v_str_1071_ = lean_ctor_get(v_leading_1064_, 0);
v_stopPos_1072_ = lean_ctor_get(v_leading_1064_, 2);
v_isSharedCheck_1092_ = !lean_is_exclusive(v_leading_1064_);
if (v_isSharedCheck_1092_ == 0)
{
lean_object* v_unused_1093_; 
v_unused_1093_ = lean_ctor_get(v_leading_1064_, 1);
lean_dec(v_unused_1093_);
v___x_1074_ = v_leading_1064_;
v_isShared_1075_ = v_isSharedCheck_1092_;
goto v_resetjp_1073_;
}
else
{
lean_inc(v_stopPos_1072_);
lean_inc(v_str_1071_);
lean_dec(v_leading_1064_);
v___x_1074_ = lean_box(0);
v_isShared_1075_ = v_isSharedCheck_1092_;
goto v_resetjp_1073_;
}
v_resetjp_1073_:
{
lean_object* v_str_1076_; lean_object* v_startPos_1077_; lean_object* v___x_1079_; uint8_t v_isShared_1080_; uint8_t v_isSharedCheck_1090_; 
v_str_1076_ = lean_ctor_get(v_trailing_1065_, 0);
v_startPos_1077_ = lean_ctor_get(v_trailing_1065_, 1);
v_isSharedCheck_1090_ = !lean_is_exclusive(v_trailing_1065_);
if (v_isSharedCheck_1090_ == 0)
{
lean_object* v_unused_1091_; 
v_unused_1091_ = lean_ctor_get(v_trailing_1065_, 2);
lean_dec(v_unused_1091_);
v___x_1079_ = v_trailing_1065_;
v_isShared_1080_ = v_isSharedCheck_1090_;
goto v_resetjp_1078_;
}
else
{
lean_inc(v_startPos_1077_);
lean_inc(v_str_1076_);
lean_dec(v_trailing_1065_);
v___x_1079_ = lean_box(0);
v_isShared_1080_ = v_isSharedCheck_1090_;
goto v_resetjp_1078_;
}
v_resetjp_1078_:
{
lean_object* v___x_1082_; 
if (v_isShared_1080_ == 0)
{
lean_ctor_set(v___x_1079_, 2, v_stopPos_1072_);
lean_ctor_set(v___x_1079_, 1, v_x_1062_);
lean_ctor_set(v___x_1079_, 0, v_str_1071_);
v___x_1082_ = v___x_1079_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1089_; 
v_reuseFailAlloc_1089_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1089_, 0, v_str_1071_);
lean_ctor_set(v_reuseFailAlloc_1089_, 1, v_x_1062_);
lean_ctor_set(v_reuseFailAlloc_1089_, 2, v_stopPos_1072_);
v___x_1082_ = v_reuseFailAlloc_1089_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
lean_object* v___x_1084_; 
if (v_isShared_1075_ == 0)
{
lean_ctor_set(v___x_1074_, 2, v_x_1063_);
lean_ctor_set(v___x_1074_, 1, v_startPos_1077_);
lean_ctor_set(v___x_1074_, 0, v_str_1076_);
v___x_1084_ = v___x_1074_;
goto v_reusejp_1083_;
}
else
{
lean_object* v_reuseFailAlloc_1088_; 
v_reuseFailAlloc_1088_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1088_, 0, v_str_1076_);
lean_ctor_set(v_reuseFailAlloc_1088_, 1, v_startPos_1077_);
lean_ctor_set(v_reuseFailAlloc_1088_, 2, v_x_1063_);
v___x_1084_ = v_reuseFailAlloc_1088_;
goto v_reusejp_1083_;
}
v_reusejp_1083_:
{
lean_object* v___x_1086_; 
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 2, v___x_1084_);
lean_ctor_set(v___x_1069_, 0, v___x_1082_);
v___x_1086_ = v___x_1069_;
goto v_reusejp_1085_;
}
else
{
lean_object* v_reuseFailAlloc_1087_; 
v_reuseFailAlloc_1087_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1087_, 0, v___x_1082_);
lean_ctor_set(v_reuseFailAlloc_1087_, 1, v_pos_1066_);
lean_ctor_set(v_reuseFailAlloc_1087_, 2, v___x_1084_);
lean_ctor_set(v_reuseFailAlloc_1087_, 3, v_endPos_1067_);
v___x_1086_ = v_reuseFailAlloc_1087_;
goto v_reusejp_1085_;
}
v_reusejp_1085_:
{
return v___x_1086_;
}
}
}
}
}
}
}
else
{
lean_dec(v_x_1063_);
lean_dec(v_x_1062_);
return v_x_1061_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0___redArg(lean_object* v___x_1095_, lean_object* v___x_1096_, lean_object* v___x_1097_, lean_object* v_a_1098_, lean_object* v_b_1099_){
_start:
{
lean_object* v___x_1100_; uint8_t v_decide_1101_; 
v___x_1100_ = lean_nat_sub(v___x_1095_, v___x_1096_);
v_decide_1101_ = lean_nat_dec_eq(v_a_1098_, v___x_1100_);
lean_dec(v___x_1100_);
if (v_decide_1101_ == 0)
{
uint32_t v___x_1102_; lean_object* v___x_1103_; uint32_t v___x_1104_; uint8_t v___x_1105_; 
v___x_1102_ = 10;
v___x_1103_ = lean_nat_add(v___x_1096_, v_a_1098_);
v___x_1104_ = lean_string_utf8_get_fast(v___x_1097_, v___x_1103_);
v___x_1105_ = lean_uint32_dec_eq(v___x_1104_, v___x_1102_);
if (v___x_1105_ == 0)
{
lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
lean_dec(v_a_1098_);
v___x_1106_ = lean_box(0);
v___x_1107_ = lean_string_utf8_next_fast(v___x_1097_, v___x_1103_);
lean_dec(v___x_1103_);
v___x_1108_ = lean_nat_sub(v___x_1107_, v___x_1096_);
v_a_1098_ = v___x_1108_;
v_b_1099_ = v___x_1106_;
goto _start;
}
else
{
lean_object* v___x_1110_; 
lean_dec(v___x_1103_);
v___x_1110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1110_, 0, v_a_1098_);
return v___x_1110_;
}
}
else
{
lean_dec(v_a_1098_);
lean_inc(v_b_1099_);
return v_b_1099_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0___redArg___boxed(lean_object* v___x_1111_, lean_object* v___x_1112_, lean_object* v___x_1113_, lean_object* v_a_1114_, lean_object* v_b_1115_){
_start:
{
lean_object* v_res_1116_; 
v_res_1116_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0___redArg(v___x_1111_, v___x_1112_, v___x_1113_, v_a_1114_, v_b_1115_);
lean_dec(v_b_1115_);
lean_dec_ref(v___x_1113_);
lean_dec(v___x_1112_);
lean_dec(v___x_1111_);
return v_res_1116_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop(lean_object* v_trail_1117_){
_start:
{
lean_object* v_str_1118_; lean_object* v_startPos_1119_; lean_object* v_stopPos_1120_; uint8_t v___x_1124_; 
v_str_1118_ = lean_ctor_get(v_trail_1117_, 0);
v_startPos_1119_ = lean_ctor_get(v_trail_1117_, 1);
v_stopPos_1120_ = lean_ctor_get(v_trail_1117_, 2);
v___x_1124_ = lean_string_is_valid_pos(v_str_1118_, v_startPos_1119_);
if (v___x_1124_ == 0)
{
goto v___jp_1121_;
}
else
{
uint8_t v___x_1125_; 
v___x_1125_ = lean_string_is_valid_pos(v_str_1118_, v_stopPos_1120_);
if (v___x_1125_ == 0)
{
goto v___jp_1121_;
}
else
{
uint8_t v___x_1126_; 
v___x_1126_ = lean_nat_dec_le(v_startPos_1119_, v_stopPos_1120_);
if (v___x_1126_ == 0)
{
goto v___jp_1121_;
}
else
{
lean_object* v_searcher_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; 
v_searcher_1127_ = lean_unsigned_to_nat(0u);
v___x_1128_ = lean_box(0);
v___x_1129_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0___redArg(v_stopPos_1120_, v_startPos_1119_, v_str_1118_, v_searcher_1127_, v___x_1128_);
if (lean_obj_tag(v___x_1129_) == 0)
{
lean_object* v___x_1130_; lean_object* v___x_1131_; 
v___x_1130_ = lean_nat_sub(v_stopPos_1120_, v_startPos_1119_);
v___x_1131_ = lean_nat_add(v_startPos_1119_, v___x_1130_);
lean_dec(v___x_1130_);
return v___x_1131_;
}
else
{
lean_object* v_val_1132_; lean_object* v___x_1133_; 
v_val_1132_ = lean_ctor_get(v___x_1129_, 0);
lean_inc(v_val_1132_);
lean_dec_ref_known(v___x_1129_, 1);
v___x_1133_ = lean_nat_add(v_startPos_1119_, v_val_1132_);
lean_dec(v_val_1132_);
return v___x_1133_;
}
}
}
}
v___jp_1121_:
{
lean_object* v___x_1122_; lean_object* v___x_1123_; 
v___x_1122_ = lean_nat_sub(v_stopPos_1120_, v_startPos_1119_);
v___x_1123_ = lean_nat_add(v_startPos_1119_, v___x_1122_);
lean_dec(v___x_1122_);
return v___x_1123_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop___boxed(lean_object* v_trail_1134_){
_start:
{
lean_object* v_res_1135_; 
v_res_1135_ = l___private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop(v_trail_1134_);
lean_dec_ref(v_trail_1134_);
return v_res_1135_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0(lean_object* v___x_1136_, lean_object* v___x_1137_, lean_object* v___x_1138_, lean_object* v___x_1139_, lean_object* v_inst_1140_, lean_object* v_R_1141_, lean_object* v_a_1142_, lean_object* v_b_1143_, lean_object* v_c_1144_){
_start:
{
lean_object* v___x_1145_; 
v___x_1145_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0___redArg(v___x_1136_, v___x_1137_, v___x_1139_, v_a_1142_, v_b_1143_);
return v___x_1145_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0___boxed(lean_object* v___x_1146_, lean_object* v___x_1147_, lean_object* v___x_1148_, lean_object* v___x_1149_, lean_object* v_inst_1150_, lean_object* v_R_1151_, lean_object* v_a_1152_, lean_object* v_b_1153_, lean_object* v_c_1154_){
_start:
{
lean_object* v_res_1155_; 
v_res_1155_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop_spec__0(v___x_1146_, v___x_1147_, v___x_1148_, v___x_1149_, v_inst_1150_, v_R_1151_, v_a_1152_, v_b_1153_, v_c_1154_);
lean_dec(v_b_1153_);
lean_dec_ref(v___x_1149_);
lean_dec_ref(v___x_1148_);
lean_dec(v___x_1147_);
lean_dec(v___x_1146_);
return v_res_1155_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_updateLeadingAux(lean_object* v_x_1156_, lean_object* v_a_1157_){
_start:
{
lean_object* v___y_1159_; 
switch(lean_obj_tag(v_x_1156_))
{
case 2:
{
lean_object* v_info_1162_; 
v_info_1162_ = lean_ctor_get(v_x_1156_, 0);
lean_inc(v_info_1162_);
if (lean_obj_tag(v_info_1162_) == 0)
{
lean_object* v_val_1163_; lean_object* v___x_1165_; uint8_t v_isShared_1166_; uint8_t v_isSharedCheck_1175_; 
v_val_1163_ = lean_ctor_get(v_x_1156_, 1);
v_isSharedCheck_1175_ = !lean_is_exclusive(v_x_1156_);
if (v_isSharedCheck_1175_ == 0)
{
lean_object* v_unused_1176_; 
v_unused_1176_ = lean_ctor_get(v_x_1156_, 0);
lean_dec(v_unused_1176_);
v___x_1165_ = v_x_1156_;
v_isShared_1166_ = v_isSharedCheck_1175_;
goto v_resetjp_1164_;
}
else
{
lean_inc(v_val_1163_);
lean_dec(v_x_1156_);
v___x_1165_ = lean_box(0);
v_isShared_1166_ = v_isSharedCheck_1175_;
goto v_resetjp_1164_;
}
v_resetjp_1164_:
{
lean_object* v_trailing_1167_; lean_object* v_trailStop_1168_; lean_object* v___x_1169_; lean_object* v___x_1171_; 
v_trailing_1167_ = lean_ctor_get(v_info_1162_, 2);
v_trailStop_1168_ = l___private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop(v_trailing_1167_);
lean_inc(v_trailStop_1168_);
v___x_1169_ = l___private_Lean_Syntax_0__Lean_Syntax_updateInfo(v_info_1162_, v_a_1157_, v_trailStop_1168_);
if (v_isShared_1166_ == 0)
{
lean_ctor_set(v___x_1165_, 0, v___x_1169_);
v___x_1171_ = v___x_1165_;
goto v_reusejp_1170_;
}
else
{
lean_object* v_reuseFailAlloc_1174_; 
v_reuseFailAlloc_1174_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1174_, 0, v___x_1169_);
lean_ctor_set(v_reuseFailAlloc_1174_, 1, v_val_1163_);
v___x_1171_ = v_reuseFailAlloc_1174_;
goto v_reusejp_1170_;
}
v_reusejp_1170_:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; 
v___x_1172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1172_, 0, v___x_1171_);
v___x_1173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1173_, 0, v___x_1172_);
lean_ctor_set(v___x_1173_, 1, v_trailStop_1168_);
return v___x_1173_;
}
}
}
else
{
lean_dec(v_info_1162_);
lean_dec_ref_known(v_x_1156_, 2);
v___y_1159_ = v_a_1157_;
goto v___jp_1158_;
}
}
case 3:
{
lean_object* v_info_1177_; 
v_info_1177_ = lean_ctor_get(v_x_1156_, 0);
lean_inc(v_info_1177_);
if (lean_obj_tag(v_info_1177_) == 0)
{
lean_object* v_rawVal_1178_; lean_object* v_val_1179_; lean_object* v_preresolved_1180_; lean_object* v___x_1182_; uint8_t v_isShared_1183_; uint8_t v_isSharedCheck_1192_; 
v_rawVal_1178_ = lean_ctor_get(v_x_1156_, 1);
v_val_1179_ = lean_ctor_get(v_x_1156_, 2);
v_preresolved_1180_ = lean_ctor_get(v_x_1156_, 3);
v_isSharedCheck_1192_ = !lean_is_exclusive(v_x_1156_);
if (v_isSharedCheck_1192_ == 0)
{
lean_object* v_unused_1193_; 
v_unused_1193_ = lean_ctor_get(v_x_1156_, 0);
lean_dec(v_unused_1193_);
v___x_1182_ = v_x_1156_;
v_isShared_1183_ = v_isSharedCheck_1192_;
goto v_resetjp_1181_;
}
else
{
lean_inc(v_preresolved_1180_);
lean_inc(v_val_1179_);
lean_inc(v_rawVal_1178_);
lean_dec(v_x_1156_);
v___x_1182_ = lean_box(0);
v_isShared_1183_ = v_isSharedCheck_1192_;
goto v_resetjp_1181_;
}
v_resetjp_1181_:
{
lean_object* v_trailing_1184_; lean_object* v_trailStop_1185_; lean_object* v___x_1186_; lean_object* v___x_1188_; 
v_trailing_1184_ = lean_ctor_get(v_info_1177_, 2);
v_trailStop_1185_ = l___private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop(v_trailing_1184_);
lean_inc(v_trailStop_1185_);
v___x_1186_ = l___private_Lean_Syntax_0__Lean_Syntax_updateInfo(v_info_1177_, v_a_1157_, v_trailStop_1185_);
if (v_isShared_1183_ == 0)
{
lean_ctor_set(v___x_1182_, 0, v___x_1186_);
v___x_1188_ = v___x_1182_;
goto v_reusejp_1187_;
}
else
{
lean_object* v_reuseFailAlloc_1191_; 
v_reuseFailAlloc_1191_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1191_, 0, v___x_1186_);
lean_ctor_set(v_reuseFailAlloc_1191_, 1, v_rawVal_1178_);
lean_ctor_set(v_reuseFailAlloc_1191_, 2, v_val_1179_);
lean_ctor_set(v_reuseFailAlloc_1191_, 3, v_preresolved_1180_);
v___x_1188_ = v_reuseFailAlloc_1191_;
goto v_reusejp_1187_;
}
v_reusejp_1187_:
{
lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1188_);
v___x_1190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1190_, 0, v___x_1189_);
lean_ctor_set(v___x_1190_, 1, v_trailStop_1185_);
return v___x_1190_;
}
}
}
else
{
lean_dec_ref_known(v_x_1156_, 4);
lean_dec(v_info_1177_);
v___y_1159_ = v_a_1157_;
goto v___jp_1158_;
}
}
default: 
{
lean_dec(v_x_1156_);
v___y_1159_ = v_a_1157_;
goto v___jp_1158_;
}
}
v___jp_1158_:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; 
v___x_1160_ = lean_box(0);
v___x_1161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1161_, 0, v___x_1160_);
lean_ctor_set(v___x_1161_, 1, v___y_1159_);
return v___x_1161_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0___lam__0(lean_object* v___y_1194_, lean_object* v___y_1195_){
_start:
{
switch(lean_obj_tag(v___y_1194_))
{
case 2:
{
lean_object* v_info_1199_; 
v_info_1199_ = lean_ctor_get(v___y_1194_, 0);
lean_inc(v_info_1199_);
if (lean_obj_tag(v_info_1199_) == 0)
{
lean_object* v_val_1200_; lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1212_; 
v_val_1200_ = lean_ctor_get(v___y_1194_, 1);
v_isSharedCheck_1212_ = !lean_is_exclusive(v___y_1194_);
if (v_isSharedCheck_1212_ == 0)
{
lean_object* v_unused_1213_; 
v_unused_1213_ = lean_ctor_get(v___y_1194_, 0);
lean_dec(v_unused_1213_);
v___x_1202_ = v___y_1194_;
v_isShared_1203_ = v_isSharedCheck_1212_;
goto v_resetjp_1201_;
}
else
{
lean_inc(v_val_1200_);
lean_dec(v___y_1194_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1212_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
lean_object* v_trailing_1204_; lean_object* v_trailStop_1205_; lean_object* v___x_1206_; lean_object* v___x_1208_; 
v_trailing_1204_ = lean_ctor_get(v_info_1199_, 2);
v_trailStop_1205_ = l___private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop(v_trailing_1204_);
lean_inc(v_trailStop_1205_);
v___x_1206_ = l___private_Lean_Syntax_0__Lean_Syntax_updateInfo(v_info_1199_, v___y_1195_, v_trailStop_1205_);
if (v_isShared_1203_ == 0)
{
lean_ctor_set(v___x_1202_, 0, v___x_1206_);
v___x_1208_ = v___x_1202_;
goto v_reusejp_1207_;
}
else
{
lean_object* v_reuseFailAlloc_1211_; 
v_reuseFailAlloc_1211_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1211_, 0, v___x_1206_);
lean_ctor_set(v_reuseFailAlloc_1211_, 1, v_val_1200_);
v___x_1208_ = v_reuseFailAlloc_1211_;
goto v_reusejp_1207_;
}
v_reusejp_1207_:
{
lean_object* v___x_1209_; lean_object* v___x_1210_; 
v___x_1209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1209_, 0, v___x_1208_);
v___x_1210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1210_, 0, v___x_1209_);
lean_ctor_set(v___x_1210_, 1, v_trailStop_1205_);
return v___x_1210_;
}
}
}
else
{
lean_dec_ref_known(v___y_1194_, 2);
lean_dec(v_info_1199_);
goto v___jp_1196_;
}
}
case 3:
{
lean_object* v_info_1214_; 
v_info_1214_ = lean_ctor_get(v___y_1194_, 0);
lean_inc(v_info_1214_);
if (lean_obj_tag(v_info_1214_) == 0)
{
lean_object* v_rawVal_1215_; lean_object* v_val_1216_; lean_object* v_preresolved_1217_; lean_object* v___x_1219_; uint8_t v_isShared_1220_; uint8_t v_isSharedCheck_1229_; 
v_rawVal_1215_ = lean_ctor_get(v___y_1194_, 1);
v_val_1216_ = lean_ctor_get(v___y_1194_, 2);
v_preresolved_1217_ = lean_ctor_get(v___y_1194_, 3);
v_isSharedCheck_1229_ = !lean_is_exclusive(v___y_1194_);
if (v_isSharedCheck_1229_ == 0)
{
lean_object* v_unused_1230_; 
v_unused_1230_ = lean_ctor_get(v___y_1194_, 0);
lean_dec(v_unused_1230_);
v___x_1219_ = v___y_1194_;
v_isShared_1220_ = v_isSharedCheck_1229_;
goto v_resetjp_1218_;
}
else
{
lean_inc(v_preresolved_1217_);
lean_inc(v_val_1216_);
lean_inc(v_rawVal_1215_);
lean_dec(v___y_1194_);
v___x_1219_ = lean_box(0);
v_isShared_1220_ = v_isSharedCheck_1229_;
goto v_resetjp_1218_;
}
v_resetjp_1218_:
{
lean_object* v_trailing_1221_; lean_object* v_trailStop_1222_; lean_object* v___x_1223_; lean_object* v___x_1225_; 
v_trailing_1221_ = lean_ctor_get(v_info_1214_, 2);
v_trailStop_1222_ = l___private_Lean_Syntax_0__Lean_Syntax_chooseNiceTrailStop(v_trailing_1221_);
lean_inc(v_trailStop_1222_);
v___x_1223_ = l___private_Lean_Syntax_0__Lean_Syntax_updateInfo(v_info_1214_, v___y_1195_, v_trailStop_1222_);
if (v_isShared_1220_ == 0)
{
lean_ctor_set(v___x_1219_, 0, v___x_1223_);
v___x_1225_ = v___x_1219_;
goto v_reusejp_1224_;
}
else
{
lean_object* v_reuseFailAlloc_1228_; 
v_reuseFailAlloc_1228_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1228_, 0, v___x_1223_);
lean_ctor_set(v_reuseFailAlloc_1228_, 1, v_rawVal_1215_);
lean_ctor_set(v_reuseFailAlloc_1228_, 2, v_val_1216_);
lean_ctor_set(v_reuseFailAlloc_1228_, 3, v_preresolved_1217_);
v___x_1225_ = v_reuseFailAlloc_1228_;
goto v_reusejp_1224_;
}
v_reusejp_1224_:
{
lean_object* v___x_1226_; lean_object* v___x_1227_; 
v___x_1226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1226_, 0, v___x_1225_);
v___x_1227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1227_, 0, v___x_1226_);
lean_ctor_set(v___x_1227_, 1, v_trailStop_1222_);
return v___x_1227_;
}
}
}
else
{
lean_dec_ref_known(v___y_1194_, 4);
lean_dec(v_info_1214_);
goto v___jp_1196_;
}
}
default: 
{
lean_dec(v___y_1194_);
goto v___jp_1196_;
}
}
v___jp_1196_:
{
lean_object* v___x_1197_; lean_object* v___x_1198_; 
v___x_1197_ = lean_box(0);
v___x_1198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1198_, 0, v___x_1197_);
lean_ctor_set(v___x_1198_, 1, v___y_1195_);
return v___x_1198_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0(lean_object* v_x_1231_, lean_object* v___y_1232_){
_start:
{
if (lean_obj_tag(v_x_1231_) == 1)
{
lean_object* v_info_1233_; lean_object* v_kind_1234_; lean_object* v_args_1235_; lean_object* v___x_1236_; lean_object* v_fst_1237_; 
v_info_1233_ = lean_ctor_get(v_x_1231_, 0);
lean_inc(v_info_1233_);
v_kind_1234_ = lean_ctor_get(v_x_1231_, 1);
lean_inc(v_kind_1234_);
v_args_1235_ = lean_ctor_get(v_x_1231_, 2);
lean_inc_ref(v_args_1235_);
v___x_1236_ = l_Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0___lam__0(v_x_1231_, v___y_1232_);
v_fst_1237_ = lean_ctor_get(v___x_1236_, 0);
if (lean_obj_tag(v_fst_1237_) == 0)
{
lean_object* v_snd_1238_; size_t v_sz_1239_; size_t v___x_1240_; lean_object* v___x_1241_; lean_object* v_fst_1242_; lean_object* v_snd_1243_; lean_object* v___x_1245_; uint8_t v_isShared_1246_; uint8_t v_isSharedCheck_1251_; 
v_snd_1238_ = lean_ctor_get(v___x_1236_, 1);
lean_inc(v_snd_1238_);
lean_dec_ref(v___x_1236_);
v_sz_1239_ = lean_array_size(v_args_1235_);
v___x_1240_ = ((size_t)0ULL);
v___x_1241_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0_spec__0(v_sz_1239_, v___x_1240_, v_args_1235_, v_snd_1238_);
v_fst_1242_ = lean_ctor_get(v___x_1241_, 0);
v_snd_1243_ = lean_ctor_get(v___x_1241_, 1);
v_isSharedCheck_1251_ = !lean_is_exclusive(v___x_1241_);
if (v_isSharedCheck_1251_ == 0)
{
v___x_1245_ = v___x_1241_;
v_isShared_1246_ = v_isSharedCheck_1251_;
goto v_resetjp_1244_;
}
else
{
lean_inc(v_snd_1243_);
lean_inc(v_fst_1242_);
lean_dec(v___x_1241_);
v___x_1245_ = lean_box(0);
v_isShared_1246_ = v_isSharedCheck_1251_;
goto v_resetjp_1244_;
}
v_resetjp_1244_:
{
lean_object* v___x_1247_; lean_object* v___x_1249_; 
v___x_1247_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1247_, 0, v_info_1233_);
lean_ctor_set(v___x_1247_, 1, v_kind_1234_);
lean_ctor_set(v___x_1247_, 2, v_fst_1242_);
if (v_isShared_1246_ == 0)
{
lean_ctor_set(v___x_1245_, 0, v___x_1247_);
v___x_1249_ = v___x_1245_;
goto v_reusejp_1248_;
}
else
{
lean_object* v_reuseFailAlloc_1250_; 
v_reuseFailAlloc_1250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1250_, 0, v___x_1247_);
lean_ctor_set(v_reuseFailAlloc_1250_, 1, v_snd_1243_);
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
lean_object* v_snd_1252_; lean_object* v___x_1254_; uint8_t v_isShared_1255_; uint8_t v_isSharedCheck_1260_; 
lean_inc_ref(v_fst_1237_);
lean_dec_ref(v_args_1235_);
lean_dec(v_kind_1234_);
lean_dec(v_info_1233_);
v_snd_1252_ = lean_ctor_get(v___x_1236_, 1);
v_isSharedCheck_1260_ = !lean_is_exclusive(v___x_1236_);
if (v_isSharedCheck_1260_ == 0)
{
lean_object* v_unused_1261_; 
v_unused_1261_ = lean_ctor_get(v___x_1236_, 0);
lean_dec(v_unused_1261_);
v___x_1254_ = v___x_1236_;
v_isShared_1255_ = v_isSharedCheck_1260_;
goto v_resetjp_1253_;
}
else
{
lean_inc(v_snd_1252_);
lean_dec(v___x_1236_);
v___x_1254_ = lean_box(0);
v_isShared_1255_ = v_isSharedCheck_1260_;
goto v_resetjp_1253_;
}
v_resetjp_1253_:
{
lean_object* v_val_1256_; lean_object* v___x_1258_; 
v_val_1256_ = lean_ctor_get(v_fst_1237_, 0);
lean_inc(v_val_1256_);
lean_dec_ref_known(v_fst_1237_, 1);
if (v_isShared_1255_ == 0)
{
lean_ctor_set(v___x_1254_, 0, v_val_1256_);
v___x_1258_ = v___x_1254_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1259_; 
v_reuseFailAlloc_1259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1259_, 0, v_val_1256_);
lean_ctor_set(v_reuseFailAlloc_1259_, 1, v_snd_1252_);
v___x_1258_ = v_reuseFailAlloc_1259_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
return v___x_1258_;
}
}
}
}
else
{
lean_object* v___x_1262_; lean_object* v_fst_1263_; 
lean_inc(v_x_1231_);
v___x_1262_ = l_Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0___lam__0(v_x_1231_, v___y_1232_);
v_fst_1263_ = lean_ctor_get(v___x_1262_, 0);
if (lean_obj_tag(v_fst_1263_) == 0)
{
lean_object* v_snd_1264_; lean_object* v___x_1266_; uint8_t v_isShared_1267_; uint8_t v_isSharedCheck_1271_; 
v_snd_1264_ = lean_ctor_get(v___x_1262_, 1);
v_isSharedCheck_1271_ = !lean_is_exclusive(v___x_1262_);
if (v_isSharedCheck_1271_ == 0)
{
lean_object* v_unused_1272_; 
v_unused_1272_ = lean_ctor_get(v___x_1262_, 0);
lean_dec(v_unused_1272_);
v___x_1266_ = v___x_1262_;
v_isShared_1267_ = v_isSharedCheck_1271_;
goto v_resetjp_1265_;
}
else
{
lean_inc(v_snd_1264_);
lean_dec(v___x_1262_);
v___x_1266_ = lean_box(0);
v_isShared_1267_ = v_isSharedCheck_1271_;
goto v_resetjp_1265_;
}
v_resetjp_1265_:
{
lean_object* v___x_1269_; 
if (v_isShared_1267_ == 0)
{
lean_ctor_set(v___x_1266_, 0, v_x_1231_);
v___x_1269_ = v___x_1266_;
goto v_reusejp_1268_;
}
else
{
lean_object* v_reuseFailAlloc_1270_; 
v_reuseFailAlloc_1270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1270_, 0, v_x_1231_);
lean_ctor_set(v_reuseFailAlloc_1270_, 1, v_snd_1264_);
v___x_1269_ = v_reuseFailAlloc_1270_;
goto v_reusejp_1268_;
}
v_reusejp_1268_:
{
return v___x_1269_;
}
}
}
else
{
lean_object* v_snd_1273_; lean_object* v___x_1275_; uint8_t v_isShared_1276_; uint8_t v_isSharedCheck_1281_; 
lean_inc_ref(v_fst_1263_);
lean_dec(v_x_1231_);
v_snd_1273_ = lean_ctor_get(v___x_1262_, 1);
v_isSharedCheck_1281_ = !lean_is_exclusive(v___x_1262_);
if (v_isSharedCheck_1281_ == 0)
{
lean_object* v_unused_1282_; 
v_unused_1282_ = lean_ctor_get(v___x_1262_, 0);
lean_dec(v_unused_1282_);
v___x_1275_ = v___x_1262_;
v_isShared_1276_ = v_isSharedCheck_1281_;
goto v_resetjp_1274_;
}
else
{
lean_inc(v_snd_1273_);
lean_dec(v___x_1262_);
v___x_1275_ = lean_box(0);
v_isShared_1276_ = v_isSharedCheck_1281_;
goto v_resetjp_1274_;
}
v_resetjp_1274_:
{
lean_object* v_val_1277_; lean_object* v___x_1279_; 
v_val_1277_ = lean_ctor_get(v_fst_1263_, 0);
lean_inc(v_val_1277_);
lean_dec_ref_known(v_fst_1263_, 1);
if (v_isShared_1276_ == 0)
{
lean_ctor_set(v___x_1275_, 0, v_val_1277_);
v___x_1279_ = v___x_1275_;
goto v_reusejp_1278_;
}
else
{
lean_object* v_reuseFailAlloc_1280_; 
v_reuseFailAlloc_1280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1280_, 0, v_val_1277_);
lean_ctor_set(v_reuseFailAlloc_1280_, 1, v_snd_1273_);
v___x_1279_ = v_reuseFailAlloc_1280_;
goto v_reusejp_1278_;
}
v_reusejp_1278_:
{
return v___x_1279_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0_spec__0(size_t v_sz_1283_, size_t v_i_1284_, lean_object* v_bs_1285_, lean_object* v___y_1286_){
_start:
{
uint8_t v___x_1287_; 
v___x_1287_ = lean_usize_dec_lt(v_i_1284_, v_sz_1283_);
if (v___x_1287_ == 0)
{
lean_object* v___x_1288_; 
v___x_1288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1288_, 0, v_bs_1285_);
lean_ctor_set(v___x_1288_, 1, v___y_1286_);
return v___x_1288_;
}
else
{
lean_object* v_v_1289_; lean_object* v___x_1290_; lean_object* v_fst_1291_; lean_object* v_snd_1292_; lean_object* v___x_1293_; lean_object* v_bs_x27_1294_; size_t v___x_1295_; size_t v___x_1296_; lean_object* v___x_1297_; 
v_v_1289_ = lean_array_uget_borrowed(v_bs_1285_, v_i_1284_);
lean_inc(v_v_1289_);
v___x_1290_ = l_Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0(v_v_1289_, v___y_1286_);
v_fst_1291_ = lean_ctor_get(v___x_1290_, 0);
lean_inc(v_fst_1291_);
v_snd_1292_ = lean_ctor_get(v___x_1290_, 1);
lean_inc(v_snd_1292_);
lean_dec_ref(v___x_1290_);
v___x_1293_ = lean_unsigned_to_nat(0u);
v_bs_x27_1294_ = lean_array_uset(v_bs_1285_, v_i_1284_, v___x_1293_);
v___x_1295_ = ((size_t)1ULL);
v___x_1296_ = lean_usize_add(v_i_1284_, v___x_1295_);
v___x_1297_ = lean_array_uset(v_bs_x27_1294_, v_i_1284_, v_fst_1291_);
v_i_1284_ = v___x_1296_;
v_bs_1285_ = v___x_1297_;
v___y_1286_ = v_snd_1292_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0_spec__0___boxed(lean_object* v_sz_1299_, lean_object* v_i_1300_, lean_object* v_bs_1301_, lean_object* v___y_1302_){
_start:
{
size_t v_sz_boxed_1303_; size_t v_i_boxed_1304_; lean_object* v_res_1305_; 
v_sz_boxed_1303_ = lean_unbox_usize(v_sz_1299_);
lean_dec(v_sz_1299_);
v_i_boxed_1304_ = lean_unbox_usize(v_i_1300_);
lean_dec(v_i_1300_);
v_res_1305_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0_spec__0(v_sz_boxed_1303_, v_i_boxed_1304_, v_bs_1301_, v___y_1302_);
return v_res_1305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_updateLeading(lean_object* v_stx_1306_){
_start:
{
lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v_fst_1309_; 
v___x_1307_ = lean_unsigned_to_nat(0u);
v___x_1308_ = l_Lean_Syntax_replaceM___at___00Lean_Syntax_updateLeading_spec__0(v_stx_1306_, v___x_1307_);
v_fst_1309_ = lean_ctor_get(v___x_1308_, 0);
lean_inc(v_fst_1309_);
lean_dec_ref(v___x_1308_);
return v_fst_1309_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_updateTrailing(lean_object* v_trailing_1310_, lean_object* v_x_1311_){
_start:
{
switch(lean_obj_tag(v_x_1311_))
{
case 2:
{
lean_object* v_info_1312_; lean_object* v_val_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1321_; 
v_info_1312_ = lean_ctor_get(v_x_1311_, 0);
v_val_1313_ = lean_ctor_get(v_x_1311_, 1);
v_isSharedCheck_1321_ = !lean_is_exclusive(v_x_1311_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1315_ = v_x_1311_;
v_isShared_1316_ = v_isSharedCheck_1321_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_val_1313_);
lean_inc(v_info_1312_);
lean_dec(v_x_1311_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1321_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v___x_1317_; lean_object* v___x_1319_; 
v___x_1317_ = l_Lean_SourceInfo_updateTrailing(v_trailing_1310_, v_info_1312_);
if (v_isShared_1316_ == 0)
{
lean_ctor_set(v___x_1315_, 0, v___x_1317_);
v___x_1319_ = v___x_1315_;
goto v_reusejp_1318_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v___x_1317_);
lean_ctor_set(v_reuseFailAlloc_1320_, 1, v_val_1313_);
v___x_1319_ = v_reuseFailAlloc_1320_;
goto v_reusejp_1318_;
}
v_reusejp_1318_:
{
return v___x_1319_;
}
}
}
case 3:
{
lean_object* v_info_1322_; lean_object* v_rawVal_1323_; lean_object* v_val_1324_; lean_object* v_preresolved_1325_; lean_object* v___x_1327_; uint8_t v_isShared_1328_; uint8_t v_isSharedCheck_1333_; 
v_info_1322_ = lean_ctor_get(v_x_1311_, 0);
v_rawVal_1323_ = lean_ctor_get(v_x_1311_, 1);
v_val_1324_ = lean_ctor_get(v_x_1311_, 2);
v_preresolved_1325_ = lean_ctor_get(v_x_1311_, 3);
v_isSharedCheck_1333_ = !lean_is_exclusive(v_x_1311_);
if (v_isSharedCheck_1333_ == 0)
{
v___x_1327_ = v_x_1311_;
v_isShared_1328_ = v_isSharedCheck_1333_;
goto v_resetjp_1326_;
}
else
{
lean_inc(v_preresolved_1325_);
lean_inc(v_val_1324_);
lean_inc(v_rawVal_1323_);
lean_inc(v_info_1322_);
lean_dec(v_x_1311_);
v___x_1327_ = lean_box(0);
v_isShared_1328_ = v_isSharedCheck_1333_;
goto v_resetjp_1326_;
}
v_resetjp_1326_:
{
lean_object* v___x_1329_; lean_object* v___x_1331_; 
v___x_1329_ = l_Lean_SourceInfo_updateTrailing(v_trailing_1310_, v_info_1322_);
if (v_isShared_1328_ == 0)
{
lean_ctor_set(v___x_1327_, 0, v___x_1329_);
v___x_1331_ = v___x_1327_;
goto v_reusejp_1330_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v___x_1329_);
lean_ctor_set(v_reuseFailAlloc_1332_, 1, v_rawVal_1323_);
lean_ctor_set(v_reuseFailAlloc_1332_, 2, v_val_1324_);
lean_ctor_set(v_reuseFailAlloc_1332_, 3, v_preresolved_1325_);
v___x_1331_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1330_;
}
v_reusejp_1330_:
{
return v___x_1331_;
}
}
}
case 1:
{
lean_object* v_info_1334_; lean_object* v_kind_1335_; lean_object* v_args_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; uint8_t v___x_1339_; 
v_info_1334_ = lean_ctor_get(v_x_1311_, 0);
v_kind_1335_ = lean_ctor_get(v_x_1311_, 1);
v_args_1336_ = lean_ctor_get(v_x_1311_, 2);
v___x_1337_ = lean_array_get_size(v_args_1336_);
v___x_1338_ = lean_unsigned_to_nat(0u);
v___x_1339_ = lean_nat_dec_eq(v___x_1337_, v___x_1338_);
if (v___x_1339_ == 0)
{
lean_object* v___x_1341_; uint8_t v_isShared_1342_; uint8_t v_isSharedCheck_1351_; 
lean_inc_ref(v_args_1336_);
lean_inc(v_kind_1335_);
lean_inc(v_info_1334_);
v_isSharedCheck_1351_ = !lean_is_exclusive(v_x_1311_);
if (v_isSharedCheck_1351_ == 0)
{
lean_object* v_unused_1352_; lean_object* v_unused_1353_; lean_object* v_unused_1354_; 
v_unused_1352_ = lean_ctor_get(v_x_1311_, 2);
lean_dec(v_unused_1352_);
v_unused_1353_ = lean_ctor_get(v_x_1311_, 1);
lean_dec(v_unused_1353_);
v_unused_1354_ = lean_ctor_get(v_x_1311_, 0);
lean_dec(v_unused_1354_);
v___x_1341_ = v_x_1311_;
v_isShared_1342_ = v_isSharedCheck_1351_;
goto v_resetjp_1340_;
}
else
{
lean_dec(v_x_1311_);
v___x_1341_ = lean_box(0);
v_isShared_1342_ = v_isSharedCheck_1351_;
goto v_resetjp_1340_;
}
v_resetjp_1340_:
{
lean_object* v___x_1343_; lean_object* v_i_1344_; lean_object* v___x_1345_; lean_object* v_last_1346_; lean_object* v_args_1347_; lean_object* v___x_1349_; 
v___x_1343_ = lean_unsigned_to_nat(1u);
v_i_1344_ = lean_nat_sub(v___x_1337_, v___x_1343_);
v___x_1345_ = lean_array_fget_borrowed(v_args_1336_, v_i_1344_);
lean_inc(v___x_1345_);
v_last_1346_ = l_Lean_Syntax_updateTrailing(v_trailing_1310_, v___x_1345_);
v_args_1347_ = lean_array_fset(v_args_1336_, v_i_1344_, v_last_1346_);
lean_dec(v_i_1344_);
if (v_isShared_1342_ == 0)
{
lean_ctor_set(v___x_1341_, 2, v_args_1347_);
v___x_1349_ = v___x_1341_;
goto v_reusejp_1348_;
}
else
{
lean_object* v_reuseFailAlloc_1350_; 
v_reuseFailAlloc_1350_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1350_, 0, v_info_1334_);
lean_ctor_set(v_reuseFailAlloc_1350_, 1, v_kind_1335_);
lean_ctor_set(v_reuseFailAlloc_1350_, 2, v_args_1347_);
v___x_1349_ = v_reuseFailAlloc_1350_;
goto v_reusejp_1348_;
}
v_reusejp_1348_:
{
return v___x_1349_;
}
}
}
else
{
lean_dec_ref(v_trailing_1310_);
return v_x_1311_;
}
}
default: 
{
lean_dec_ref(v_trailing_1310_);
return v_x_1311_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps_spec__0___flat___redArg(lean_object* v_countdown_1355_, lean_object* v_inner_1356_, lean_object* v_b_1357_){
_start:
{
lean_object* v___x_1358_; uint8_t v___x_1359_; 
v___x_1358_ = lean_unsigned_to_nat(1u);
v___x_1359_ = lean_nat_dec_eq(v_countdown_1355_, v___x_1358_);
if (v___x_1359_ == 0)
{
lean_object* v_it_1361_; lean_object* v_out_1362_; 
switch(lean_obj_tag(v_inner_1356_))
{
case 0:
{
lean_dec(v_countdown_1355_);
return v_b_1357_;
}
case 1:
{
lean_object* v_pre_1366_; lean_object* v_str_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; 
v_pre_1366_ = lean_ctor_get(v_inner_1356_, 0);
lean_inc(v_pre_1366_);
v_str_1367_ = lean_ctor_get(v_inner_1356_, 1);
lean_inc_ref(v_str_1367_);
lean_dec_ref_known(v_inner_1356_, 2);
v___x_1368_ = lean_box(0);
v___x_1369_ = l_Lean_Name_str___override(v___x_1368_, v_str_1367_);
v_it_1361_ = v_pre_1366_;
v_out_1362_ = v___x_1369_;
goto v___jp_1360_;
}
default: 
{
lean_object* v_pre_1370_; lean_object* v_i_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; 
v_pre_1370_ = lean_ctor_get(v_inner_1356_, 0);
lean_inc(v_pre_1370_);
v_i_1371_ = lean_ctor_get(v_inner_1356_, 1);
lean_inc(v_i_1371_);
lean_dec_ref_known(v_inner_1356_, 2);
v___x_1372_ = lean_box(0);
v___x_1373_ = l_Lean_Name_num___override(v___x_1372_, v_i_1371_);
v_it_1361_ = v_pre_1370_;
v_out_1362_ = v___x_1373_;
goto v___jp_1360_;
}
}
v___jp_1360_:
{
lean_object* v___x_1363_; lean_object* v___x_1364_; 
v___x_1363_ = lean_nat_sub(v_countdown_1355_, v___x_1358_);
lean_dec(v_countdown_1355_);
v___x_1364_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1364_, 0, v_out_1362_);
lean_ctor_set(v___x_1364_, 1, v_b_1357_);
v_countdown_1355_ = v___x_1363_;
v_inner_1356_ = v_it_1361_;
v_b_1357_ = v___x_1364_;
goto _start;
}
}
else
{
lean_dec(v_inner_1356_);
lean_dec(v_countdown_1355_);
return v_b_1357_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps(lean_object* v_n_1374_, lean_object* v_nFields_x3f_1375_){
_start:
{
if (lean_obj_tag(v_nFields_x3f_1375_) == 1)
{
lean_object* v_val_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; 
v_val_1376_ = lean_ctor_get(v_nFields_x3f_1375_, 0);
lean_inc_n(v_val_1376_, 2);
lean_dec_ref_known(v_nFields_x3f_1375_, 1);
v___x_1377_ = l_Lean_Name_dropLastComponents(v_n_1374_, v_val_1376_);
v___x_1378_ = l_Lean_Name_revIter(v_n_1374_);
lean_dec(v_n_1374_);
v___x_1379_ = lean_unsigned_to_nat(1u);
v___x_1380_ = lean_nat_add(v_val_1376_, v___x_1379_);
lean_dec(v_val_1376_);
v___x_1381_ = lean_box(0);
v___x_1382_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps_spec__0___flat___redArg(v___x_1380_, v___x_1378_, v___x_1381_);
v___x_1383_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1383_, 0, v___x_1377_);
lean_ctor_set(v___x_1383_, 1, v___x_1382_);
return v___x_1383_;
}
else
{
lean_object* v___x_1384_; 
lean_dec(v_nFields_x3f_1375_);
v___x_1384_ = l_Lean_Name_components(v_n_1374_);
return v___x_1384_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps_spec__0___flat(lean_object* v_inst_1385_, lean_object* v_R_1386_, lean_object* v_countdown_1387_, lean_object* v_inner_1388_, lean_object* v_b_1389_){
_start:
{
lean_object* v___x_1390_; 
v___x_1390_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps_spec__0___flat___redArg(v_countdown_1387_, v_inner_1388_, v_b_1389_);
return v___x_1390_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps_spec__0(lean_object* v_inst_1391_, lean_object* v_R_1392_, lean_object* v_a_1393_, lean_object* v_b_1394_){
_start:
{
lean_object* v___f_1395_; lean_object* v___f_1396_; lean_object* v___x_1397_; 
v___f_1395_ = lean_ctor_get(v_a_1393_, 0);
lean_inc(v___f_1395_);
v___f_1396_ = lean_ctor_get(v_a_1393_, 1);
lean_inc(v___f_1396_);
lean_dec_ref(v_a_1393_);
v___x_1397_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps_spec__0___flat___redArg(v___f_1395_, v___f_1396_, v_b_1394_);
return v___x_1397_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Syntax_identComponents_x3f_spec__3(lean_object* v_msg_1398_){
_start:
{
lean_object* v___x_1399_; lean_object* v___x_1400_; 
v___x_1399_ = lean_box(0);
v___x_1400_ = lean_panic_fn_borrowed(v___x_1399_, v_msg_1398_);
return v___x_1400_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_identComponents_x3f___lam__0(lean_object* v_fst_1401_, lean_object* v_snd_1402_){
_start:
{
lean_object* v___x_1403_; 
v___x_1403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1403_, 0, v_fst_1401_);
lean_ctor_set(v___x_1403_, 1, v_snd_1402_);
return v___x_1403_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat(lean_object* v_str_1408_, lean_object* v_startPos_1409_, lean_object* v_stopPos_1410_, lean_object* v_pos_1411_, lean_object* v_a_1412_, lean_object* v_a_1413_){
_start:
{
if (lean_obj_tag(v_a_1412_) == 0)
{
lean_object* v___x_1414_; 
v___x_1414_ = l_List_reverse___redArg(v_a_1413_);
return v___x_1414_;
}
else
{
lean_object* v_head_1415_; lean_object* v_tail_1416_; lean_object* v___x_1418_; uint8_t v_isShared_1419_; uint8_t v_isSharedCheck_1433_; 
v_head_1415_ = lean_ctor_get(v_a_1412_, 0);
v_tail_1416_ = lean_ctor_get(v_a_1412_, 1);
v_isSharedCheck_1433_ = !lean_is_exclusive(v_a_1412_);
if (v_isSharedCheck_1433_ == 0)
{
v___x_1418_ = v_a_1412_;
v_isShared_1419_ = v_isSharedCheck_1433_;
goto v_resetjp_1417_;
}
else
{
lean_inc(v_tail_1416_);
lean_inc(v_head_1415_);
lean_dec(v_a_1412_);
v___x_1418_ = lean_box(0);
v_isShared_1419_ = v_isSharedCheck_1433_;
goto v_resetjp_1417_;
}
v_resetjp_1417_:
{
lean_object* v_stopPos_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v_info_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1430_; 
v_stopPos_1420_ = lean_ctor_get(v_head_1415_, 2);
lean_inc(v_stopPos_1420_);
lean_dec(v_head_1415_);
v___x_1421_ = lean_nat_sub(v_stopPos_1420_, v_startPos_1409_);
lean_dec(v_stopPos_1420_);
v___x_1422_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__0));
v___x_1423_ = lean_nat_add(v___x_1421_, v_pos_1411_);
lean_dec(v___x_1421_);
v___x_1424_ = lean_unsigned_to_nat(1u);
v___x_1425_ = lean_nat_add(v___x_1424_, v___x_1423_);
v_info_1426_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_info_1426_, 0, v___x_1422_);
lean_ctor_set(v_info_1426_, 1, v___x_1423_);
lean_ctor_set(v_info_1426_, 2, v___x_1422_);
lean_ctor_set(v_info_1426_, 3, v___x_1425_);
v___x_1427_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__1));
v___x_1428_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1428_, 0, v_info_1426_);
lean_ctor_set(v___x_1428_, 1, v___x_1427_);
if (v_isShared_1419_ == 0)
{
lean_ctor_set(v___x_1418_, 1, v_a_1413_);
lean_ctor_set(v___x_1418_, 0, v___x_1428_);
v___x_1430_ = v___x_1418_;
goto v_reusejp_1429_;
}
else
{
lean_object* v_reuseFailAlloc_1432_; 
v_reuseFailAlloc_1432_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1432_, 0, v___x_1428_);
lean_ctor_set(v_reuseFailAlloc_1432_, 1, v_a_1413_);
v___x_1430_ = v_reuseFailAlloc_1432_;
goto v_reusejp_1429_;
}
v_reusejp_1429_:
{
v_a_1412_ = v_tail_1416_;
v_a_1413_ = v___x_1430_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___boxed(lean_object* v_str_1434_, lean_object* v_startPos_1435_, lean_object* v_stopPos_1436_, lean_object* v_pos_1437_, lean_object* v_a_1438_, lean_object* v_a_1439_){
_start:
{
lean_object* v_res_1440_; 
v_res_1440_ = l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat(v_str_1434_, v_startPos_1435_, v_stopPos_1436_, v_pos_1437_, v_a_1438_, v_a_1439_);
lean_dec(v_pos_1437_);
lean_dec(v_stopPos_1436_);
lean_dec(v_startPos_1435_);
lean_dec_ref(v_str_1434_);
return v_res_1440_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Syntax_identComponents_x3f_spec__2(lean_object* v_x_1441_, lean_object* v_x_1442_){
_start:
{
if (lean_obj_tag(v_x_1442_) == 0)
{
return v_x_1441_;
}
else
{
lean_object* v_head_1443_; lean_object* v_tail_1444_; lean_object* v_startPos_1445_; lean_object* v_stopPos_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; 
v_head_1443_ = lean_ctor_get(v_x_1442_, 0);
v_tail_1444_ = lean_ctor_get(v_x_1442_, 1);
v_startPos_1445_ = lean_ctor_get(v_head_1443_, 1);
v_stopPos_1446_ = lean_ctor_get(v_head_1443_, 2);
v___x_1447_ = lean_nat_sub(v_stopPos_1446_, v_startPos_1445_);
v___x_1448_ = lean_nat_add(v_x_1441_, v___x_1447_);
lean_dec(v___x_1447_);
lean_dec(v_x_1441_);
v___x_1449_ = lean_unsigned_to_nat(1u);
v___x_1450_ = lean_nat_add(v___x_1448_, v___x_1449_);
lean_dec(v___x_1448_);
v_x_1441_ = v___x_1450_;
v_x_1442_ = v_tail_1444_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Syntax_identComponents_x3f_spec__2___boxed(lean_object* v_x_1452_, lean_object* v_x_1453_){
_start:
{
lean_object* v_res_1454_; 
v_res_1454_ = l_List_foldl___at___00Lean_Syntax_identComponents_x3f_spec__2(v_x_1452_, v_x_1453_);
lean_dec(v_x_1453_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0___flat(lean_object* v_str_1455_, lean_object* v_startPos_1456_, lean_object* v_stopPos_1457_, lean_object* v_pos_1458_, lean_object* v_trailing_1459_, lean_object* v_leading_1460_, lean_object* v_a_1461_, lean_object* v_a_1462_){
_start:
{
if (lean_obj_tag(v_a_1461_) == 0)
{
lean_object* v___x_1463_; 
lean_dec_ref(v_leading_1460_);
lean_dec_ref(v_trailing_1459_);
v___x_1463_ = l_List_reverse___redArg(v_a_1462_);
return v___x_1463_;
}
else
{
lean_object* v_head_1464_; lean_object* v_snd_1465_; lean_object* v_tail_1466_; lean_object* v___x_1468_; uint8_t v_isShared_1469_; uint8_t v_isSharedCheck_1494_; 
v_head_1464_ = lean_ctor_get(v_a_1461_, 0);
lean_inc(v_head_1464_);
v_snd_1465_ = lean_ctor_get(v_head_1464_, 1);
lean_inc(v_snd_1465_);
v_tail_1466_ = lean_ctor_get(v_a_1461_, 1);
v_isSharedCheck_1494_ = !lean_is_exclusive(v_a_1461_);
if (v_isSharedCheck_1494_ == 0)
{
lean_object* v_unused_1495_; 
v_unused_1495_ = lean_ctor_get(v_a_1461_, 0);
lean_dec(v_unused_1495_);
v___x_1468_ = v_a_1461_;
v_isShared_1469_ = v_isSharedCheck_1494_;
goto v_resetjp_1467_;
}
else
{
lean_inc(v_tail_1466_);
lean_dec(v_a_1461_);
v___x_1468_ = lean_box(0);
v_isShared_1469_ = v_isSharedCheck_1494_;
goto v_resetjp_1467_;
}
v_resetjp_1467_:
{
lean_object* v_fst_1470_; lean_object* v_startPos_1471_; lean_object* v_stopPos_1472_; lean_object* v_off_1473_; lean_object* v___y_1475_; lean_object* v___y_1476_; lean_object* v___y_1488_; lean_object* v___x_1491_; uint8_t v_decide_1492_; 
v_fst_1470_ = lean_ctor_get(v_head_1464_, 0);
lean_inc(v_fst_1470_);
lean_dec(v_head_1464_);
v_startPos_1471_ = lean_ctor_get(v_snd_1465_, 1);
v_stopPos_1472_ = lean_ctor_get(v_snd_1465_, 2);
v_off_1473_ = lean_nat_sub(v_startPos_1471_, v_startPos_1456_);
v___x_1491_ = lean_unsigned_to_nat(0u);
v_decide_1492_ = lean_nat_dec_eq(v_off_1473_, v___x_1491_);
if (v_decide_1492_ == 0)
{
lean_object* v___x_1493_; 
v___x_1493_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__0));
v___y_1488_ = v___x_1493_;
goto v___jp_1487_;
}
else
{
lean_inc_ref(v_leading_1460_);
v___y_1488_ = v_leading_1460_;
goto v___jp_1487_;
}
v___jp_1474_:
{
lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v_info_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1484_; 
v___x_1477_ = lean_nat_add(v_off_1473_, v_pos_1458_);
lean_dec(v_off_1473_);
v___x_1478_ = lean_nat_sub(v_stopPos_1472_, v_startPos_1471_);
v___x_1479_ = lean_nat_add(v___x_1478_, v___x_1477_);
lean_dec(v___x_1478_);
v_info_1480_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_info_1480_, 0, v___y_1475_);
lean_ctor_set(v_info_1480_, 1, v___x_1477_);
lean_ctor_set(v_info_1480_, 2, v___y_1476_);
lean_ctor_set(v_info_1480_, 3, v___x_1479_);
v___x_1481_ = lean_box(0);
v___x_1482_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1482_, 0, v_info_1480_);
lean_ctor_set(v___x_1482_, 1, v_snd_1465_);
lean_ctor_set(v___x_1482_, 2, v_fst_1470_);
lean_ctor_set(v___x_1482_, 3, v___x_1481_);
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 1, v_a_1462_);
lean_ctor_set(v___x_1468_, 0, v___x_1482_);
v___x_1484_ = v___x_1468_;
goto v_reusejp_1483_;
}
else
{
lean_object* v_reuseFailAlloc_1486_; 
v_reuseFailAlloc_1486_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1486_, 0, v___x_1482_);
lean_ctor_set(v_reuseFailAlloc_1486_, 1, v_a_1462_);
v___x_1484_ = v_reuseFailAlloc_1486_;
goto v_reusejp_1483_;
}
v_reusejp_1483_:
{
v_a_1461_ = v_tail_1466_;
v_a_1462_ = v___x_1484_;
goto _start;
}
}
v___jp_1487_:
{
uint8_t v_decide_1489_; 
v_decide_1489_ = lean_nat_dec_eq(v_stopPos_1472_, v_stopPos_1457_);
if (v_decide_1489_ == 0)
{
lean_object* v___x_1490_; 
v___x_1490_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__0));
v___y_1475_ = v___y_1488_;
v___y_1476_ = v___x_1490_;
goto v___jp_1474_;
}
else
{
lean_inc_ref(v_trailing_1459_);
v___y_1475_ = v___y_1488_;
v___y_1476_ = v_trailing_1459_;
goto v___jp_1474_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0___flat___boxed(lean_object* v_str_1496_, lean_object* v_startPos_1497_, lean_object* v_stopPos_1498_, lean_object* v_pos_1499_, lean_object* v_trailing_1500_, lean_object* v_leading_1501_, lean_object* v_a_1502_, lean_object* v_a_1503_){
_start:
{
lean_object* v_res_1504_; 
v_res_1504_ = l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0___flat(v_str_1496_, v_startPos_1497_, v_stopPos_1498_, v_pos_1499_, v_trailing_1500_, v_leading_1501_, v_a_1502_, v_a_1503_);
lean_dec(v_pos_1499_);
lean_dec(v_stopPos_1498_);
lean_dec(v_startPos_1497_);
lean_dec_ref(v_str_1496_);
return v_res_1504_;
}
}
static lean_object* _init_l_Lean_Syntax_identComponents_x3f___closed__6(void){
_start:
{
lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; 
v___x_1513_ = ((lean_object*)(l_Lean_Syntax_identComponents_x3f___closed__5));
v___x_1514_ = lean_unsigned_to_nat(9u);
v___x_1515_ = lean_unsigned_to_nat(358u);
v___x_1516_ = ((lean_object*)(l_Lean_Syntax_identComponents_x3f___closed__4));
v___x_1517_ = ((lean_object*)(l_Lean_Syntax_identComponents_x3f___closed__3));
v___x_1518_ = l_mkPanicMessageWithDecl(v___x_1517_, v___x_1516_, v___x_1515_, v___x_1514_, v___x_1513_);
return v___x_1518_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_identComponents_x3f(lean_object* v_stx_1519_, lean_object* v_nFields_x3f_1520_){
_start:
{
if (lean_obj_tag(v_stx_1519_) == 3)
{
lean_object* v_info_1521_; 
v_info_1521_ = lean_ctor_get(v_stx_1519_, 0);
lean_inc(v_info_1521_);
if (lean_obj_tag(v_info_1521_) == 0)
{
lean_object* v_rawVal_1522_; lean_object* v_val_1523_; lean_object* v_leading_1524_; lean_object* v_pos_1525_; lean_object* v_trailing_1526_; lean_object* v_rawComps_1527_; uint8_t v___x_1528_; 
v_rawVal_1522_ = lean_ctor_get(v_stx_1519_, 1);
lean_inc_ref_n(v_rawVal_1522_, 2);
v_val_1523_ = lean_ctor_get(v_stx_1519_, 2);
lean_inc(v_val_1523_);
lean_dec_ref_known(v_stx_1519_, 4);
v_leading_1524_ = lean_ctor_get(v_info_1521_, 0);
lean_inc_ref(v_leading_1524_);
v_pos_1525_ = lean_ctor_get(v_info_1521_, 1);
lean_inc(v_pos_1525_);
v_trailing_1526_ = lean_ctor_get(v_info_1521_, 2);
lean_inc_ref(v_trailing_1526_);
lean_dec_ref_known(v_info_1521_, 4);
v_rawComps_1527_ = l_Lean_Syntax_splitNameLit(v_rawVal_1522_);
v___x_1528_ = l_List_isEmpty___redArg(v_rawComps_1527_);
if (v___x_1528_ == 0)
{
lean_object* v___f_1529_; lean_object* v_val_1530_; lean_object* v_nameComps_1531_; lean_object* v___y_1533_; 
v___f_1529_ = ((lean_object*)(l_Lean_Syntax_identComponents_x3f___closed__0));
v_val_1530_ = l_Lean_Name_eraseMacroScopes(v_val_1523_);
lean_dec(v_val_1523_);
lean_inc(v_nFields_x3f_1520_);
v_nameComps_1531_ = l___private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps(v_val_1530_, v_nFields_x3f_1520_);
if (lean_obj_tag(v_nFields_x3f_1520_) == 1)
{
lean_object* v_val_1551_; lean_object* v_str_1552_; lean_object* v_startPos_1553_; lean_object* v_stopPos_1554_; lean_object* v___x_1555_; lean_object* v_nPrefix_1556_; lean_object* v___y_1558_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v_prefixSz_1564_; lean_object* v___x_1565_; lean_object* v_prefixSz_1566_; uint8_t v___x_1567_; 
v_val_1551_ = lean_ctor_get(v_nFields_x3f_1520_, 0);
lean_inc(v_val_1551_);
lean_dec_ref_known(v_nFields_x3f_1520_, 1);
v_str_1552_ = lean_ctor_get(v_rawVal_1522_, 0);
v_startPos_1553_ = lean_ctor_get(v_rawVal_1522_, 1);
v_stopPos_1554_ = lean_ctor_get(v_rawVal_1522_, 2);
v___x_1555_ = l_List_lengthTR___redArg(v_rawComps_1527_);
v_nPrefix_1556_ = lean_nat_sub(v___x_1555_, v_val_1551_);
lean_dec(v_val_1551_);
lean_dec(v___x_1555_);
v___x_1561_ = lean_unsigned_to_nat(0u);
v___x_1562_ = ((lean_object*)(l_Lean_Syntax_identComponents_x3f___closed__2));
lean_inc(v_nPrefix_1556_);
lean_inc(v_rawComps_1527_);
v___x_1563_ = l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_box(0), v_rawComps_1527_, v_rawComps_1527_, v_nPrefix_1556_, v___x_1562_);
v_prefixSz_1564_ = l_List_foldl___at___00Lean_Syntax_identComponents_x3f_spec__2(v___x_1561_, v___x_1563_);
lean_dec(v___x_1563_);
v___x_1565_ = lean_unsigned_to_nat(1u);
v_prefixSz_1566_ = lean_nat_sub(v_prefixSz_1564_, v___x_1565_);
lean_dec(v_prefixSz_1564_);
v___x_1567_ = lean_nat_dec_le(v_prefixSz_1566_, v___x_1561_);
if (v___x_1567_ == 0)
{
lean_object* v___y_1569_; uint8_t v___x_1574_; 
v___x_1574_ = lean_nat_dec_le(v_stopPos_1554_, v_startPos_1553_);
if (v___x_1574_ == 0)
{
lean_inc(v_startPos_1553_);
v___y_1569_ = v_startPos_1553_;
goto v___jp_1568_;
}
else
{
lean_inc(v_stopPos_1554_);
v___y_1569_ = v_stopPos_1554_;
goto v___jp_1568_;
}
v___jp_1568_:
{
lean_object* v___x_1570_; uint8_t v___x_1571_; 
v___x_1570_ = lean_nat_add(v_startPos_1553_, v_prefixSz_1566_);
lean_dec(v_prefixSz_1566_);
v___x_1571_ = lean_nat_dec_le(v_stopPos_1554_, v___x_1570_);
if (v___x_1571_ == 0)
{
lean_object* v___x_1572_; 
lean_inc_ref(v_str_1552_);
v___x_1572_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1572_, 0, v_str_1552_);
lean_ctor_set(v___x_1572_, 1, v___y_1569_);
lean_ctor_set(v___x_1572_, 2, v___x_1570_);
v___y_1558_ = v___x_1572_;
goto v___jp_1557_;
}
else
{
lean_object* v___x_1573_; 
lean_dec(v___x_1570_);
lean_inc(v_stopPos_1554_);
lean_inc_ref(v_str_1552_);
v___x_1573_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1573_, 0, v_str_1552_);
lean_ctor_set(v___x_1573_, 1, v___y_1569_);
lean_ctor_set(v___x_1573_, 2, v_stopPos_1554_);
v___y_1558_ = v___x_1573_;
goto v___jp_1557_;
}
}
}
else
{
lean_object* v___x_1575_; 
lean_dec(v_prefixSz_1566_);
v___x_1575_ = ((lean_object*)(l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat___closed__0));
v___y_1558_ = v___x_1575_;
goto v___jp_1557_;
}
v___jp_1557_:
{
lean_object* v___x_1559_; lean_object* v___x_1560_; 
v___x_1559_ = l_List_drop___redArg(v_nPrefix_1556_, v_rawComps_1527_);
lean_dec(v_rawComps_1527_);
v___x_1560_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1560_, 0, v___y_1558_);
lean_ctor_set(v___x_1560_, 1, v___x_1559_);
v___y_1533_ = v___x_1560_;
goto v___jp_1532_;
}
}
else
{
lean_dec(v_nFields_x3f_1520_);
v___y_1533_ = v_rawComps_1527_;
goto v___jp_1532_;
}
v___jp_1532_:
{
lean_object* v___x_1534_; lean_object* v___x_1535_; uint8_t v___x_1536_; 
v___x_1534_ = l_List_lengthTR___redArg(v_nameComps_1531_);
v___x_1535_ = l_List_lengthTR___redArg(v___y_1533_);
v___x_1536_ = lean_nat_dec_eq(v___x_1534_, v___x_1535_);
lean_dec(v___x_1535_);
lean_dec(v___x_1534_);
if (v___x_1536_ == 0)
{
lean_object* v___x_1537_; 
lean_dec(v___y_1533_);
lean_dec(v_nameComps_1531_);
lean_dec_ref(v_trailing_1526_);
lean_dec(v_pos_1525_);
lean_dec_ref(v_leading_1524_);
lean_dec_ref(v_rawVal_1522_);
v___x_1537_ = lean_box(0);
return v___x_1537_;
}
else
{
lean_object* v___f_1538_; lean_object* v___f_1539_; lean_object* v___f_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v_comps_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v_seps_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; 
v___f_1538_ = lean_ctor_get(v_rawVal_1522_, 0);
lean_inc_ref(v___f_1538_);
v___f_1539_ = lean_ctor_get(v_rawVal_1522_, 1);
lean_inc(v___f_1539_);
v___f_1540_ = lean_ctor_get(v_rawVal_1522_, 2);
lean_inc(v___f_1540_);
lean_dec_ref(v_rawVal_1522_);
v___x_1541_ = ((lean_object*)(l_Lean_Syntax_identComponents_x3f___closed__1));
lean_inc(v___y_1533_);
v___x_1542_ = l___private_Init_Data_List_Impl_0__List_zipWithTR_go(lean_box(0), lean_box(0), lean_box(0), v___f_1529_, v_nameComps_1531_, v___y_1533_, v___x_1541_);
v___x_1543_ = lean_box(0);
v_comps_1544_ = l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0___flat(v___f_1538_, v___f_1539_, v___f_1540_, v_pos_1525_, v_trailing_1526_, v_leading_1524_, v___x_1542_, v___x_1543_);
v___x_1545_ = lean_array_mk(v___y_1533_);
v___x_1546_ = lean_array_pop(v___x_1545_);
v___x_1547_ = lean_array_to_list(v___x_1546_);
v_seps_1548_ = l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat(v___f_1538_, v___f_1539_, v___f_1540_, v_pos_1525_, v___x_1547_, v___x_1543_);
lean_dec(v_pos_1525_);
lean_dec(v___f_1540_);
lean_dec(v___f_1539_);
lean_dec_ref(v___f_1538_);
v___x_1549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1549_, 0, v_comps_1544_);
lean_ctor_set(v___x_1549_, 1, v_seps_1548_);
v___x_1550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1550_, 0, v___x_1549_);
return v___x_1550_;
}
}
}
else
{
lean_object* v___x_1576_; 
lean_dec(v_rawComps_1527_);
lean_dec_ref(v_trailing_1526_);
lean_dec(v_pos_1525_);
lean_dec_ref(v_leading_1524_);
lean_dec(v_val_1523_);
lean_dec_ref(v_rawVal_1522_);
lean_dec(v_nFields_x3f_1520_);
v___x_1576_ = lean_box(0);
return v___x_1576_;
}
}
else
{
lean_object* v___x_1577_; 
lean_dec_ref_known(v_stx_1519_, 4);
lean_dec(v_info_1521_);
lean_dec(v_nFields_x3f_1520_);
v___x_1577_ = lean_box(0);
return v___x_1577_;
}
}
else
{
lean_object* v___x_1578_; lean_object* v___x_1579_; 
lean_dec(v_nFields_x3f_1520_);
lean_dec(v_stx_1519_);
v___x_1578_ = lean_obj_once(&l_Lean_Syntax_identComponents_x3f___closed__6, &l_Lean_Syntax_identComponents_x3f___closed__6_once, _init_l_Lean_Syntax_identComponents_x3f___closed__6);
v___x_1579_ = l_panic___at___00Lean_Syntax_identComponents_x3f_spec__3(v___x_1578_);
return v___x_1579_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0(lean_object* v_rawVal_1580_, lean_object* v_pos_1581_, lean_object* v_trailing_1582_, lean_object* v_leading_1583_, lean_object* v_a_1584_, lean_object* v_a_1585_){
_start:
{
lean_object* v___f_1586_; lean_object* v___f_1587_; lean_object* v___f_1588_; lean_object* v___x_1589_; 
v___f_1586_ = lean_ctor_get(v_rawVal_1580_, 0);
v___f_1587_ = lean_ctor_get(v_rawVal_1580_, 1);
v___f_1588_ = lean_ctor_get(v_rawVal_1580_, 2);
v___x_1589_ = l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0___flat(v___f_1586_, v___f_1587_, v___f_1588_, v_pos_1581_, v_trailing_1582_, v_leading_1583_, v_a_1584_, v_a_1585_);
return v___x_1589_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0___boxed(lean_object* v_rawVal_1590_, lean_object* v_pos_1591_, lean_object* v_trailing_1592_, lean_object* v_leading_1593_, lean_object* v_a_1594_, lean_object* v_a_1595_){
_start:
{
lean_object* v_res_1596_; 
v_res_1596_ = l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__0(v_rawVal_1590_, v_pos_1591_, v_trailing_1592_, v_leading_1593_, v_a_1594_, v_a_1595_);
lean_dec(v_pos_1591_);
lean_dec_ref(v_rawVal_1590_);
return v_res_1596_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1(lean_object* v_rawVal_1597_, lean_object* v_pos_1598_, lean_object* v_a_1599_, lean_object* v_a_1600_){
_start:
{
lean_object* v___f_1601_; lean_object* v___f_1602_; lean_object* v___f_1603_; lean_object* v___x_1604_; 
v___f_1601_ = lean_ctor_get(v_rawVal_1597_, 0);
v___f_1602_ = lean_ctor_get(v_rawVal_1597_, 1);
v___f_1603_ = lean_ctor_get(v_rawVal_1597_, 2);
v___x_1604_ = l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___flat(v___f_1601_, v___f_1602_, v___f_1603_, v_pos_1598_, v_a_1599_, v_a_1600_);
return v___x_1604_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1___boxed(lean_object* v_rawVal_1605_, lean_object* v_pos_1606_, lean_object* v_a_1607_, lean_object* v_a_1608_){
_start:
{
lean_object* v_res_1609_; 
v_res_1609_ = l_List_mapTR_loop___at___00Lean_Syntax_identComponents_x3f_spec__1(v_rawVal_1605_, v_pos_1606_, v_a_1607_, v_a_1608_);
lean_dec(v_pos_1606_);
lean_dec_ref(v_rawVal_1605_);
return v_res_1609_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_identComponents_nameComps(lean_object* v_n_1610_, lean_object* v_nFields_x3f_1611_){
_start:
{
if (lean_obj_tag(v_nFields_x3f_1611_) == 1)
{
lean_object* v_val_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; 
v_val_1612_ = lean_ctor_get(v_nFields_x3f_1611_, 0);
lean_inc_n(v_val_1612_, 2);
lean_dec_ref_known(v_nFields_x3f_1611_, 1);
v___x_1613_ = l_Lean_Name_dropLastComponents(v_n_1610_, v_val_1612_);
v___x_1614_ = l_Lean_Name_revIter(v_n_1610_);
lean_dec(v_n_1610_);
v___x_1615_ = lean_unsigned_to_nat(1u);
v___x_1616_ = lean_nat_add(v_val_1612_, v___x_1615_);
lean_dec(v_val_1612_);
v___x_1617_ = lean_box(0);
v___x_1618_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Syntax_0__Lean_Syntax_identComponents_x3f_nameComps_spec__0___flat___redArg(v___x_1616_, v___x_1614_, v___x_1617_);
v___x_1619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1619_, 0, v___x_1613_);
lean_ctor_set(v___x_1619_, 1, v___x_1618_);
return v___x_1619_;
}
else
{
lean_object* v___x_1620_; 
lean_dec(v_nFields_x3f_1611_);
v___x_1620_ = l_Lean_Name_components(v_n_1610_);
return v___x_1620_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Syntax_identComponents_spec__1(lean_object* v_msg_1621_){
_start:
{
lean_object* v___x_1622_; lean_object* v___x_1623_; 
v___x_1622_ = lean_box(0);
v___x_1623_ = lean_panic_fn_borrowed(v___x_1622_, v_msg_1621_);
return v___x_1623_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Syntax_identComponents_spec__0(lean_object* v_info_1624_, lean_object* v_a_1625_, lean_object* v_a_1626_){
_start:
{
if (lean_obj_tag(v_a_1625_) == 0)
{
lean_object* v___x_1627_; 
lean_dec(v_info_1624_);
v___x_1627_ = l_List_reverse___redArg(v_a_1626_);
return v___x_1627_;
}
else
{
lean_object* v_head_1628_; lean_object* v_tail_1629_; lean_object* v___x_1631_; uint8_t v_isShared_1632_; uint8_t v_isSharedCheck_1644_; 
v_head_1628_ = lean_ctor_get(v_a_1625_, 0);
v_tail_1629_ = lean_ctor_get(v_a_1625_, 1);
v_isSharedCheck_1644_ = !lean_is_exclusive(v_a_1625_);
if (v_isSharedCheck_1644_ == 0)
{
v___x_1631_ = v_a_1625_;
v_isShared_1632_ = v_isSharedCheck_1644_;
goto v_resetjp_1630_;
}
else
{
lean_inc(v_tail_1629_);
lean_inc(v_head_1628_);
lean_dec(v_a_1625_);
v___x_1631_ = lean_box(0);
v_isShared_1632_ = v_isSharedCheck_1644_;
goto v_resetjp_1630_;
}
v_resetjp_1630_:
{
uint8_t v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1641_; 
v___x_1633_ = 1;
lean_inc(v_head_1628_);
v___x_1634_ = l_Lean_Name_toString(v_head_1628_, v___x_1633_);
v___x_1635_ = lean_unsigned_to_nat(0u);
v___x_1636_ = lean_string_utf8_byte_size(v___x_1634_);
v___x_1637_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1637_, 0, v___x_1634_);
lean_ctor_set(v___x_1637_, 1, v___x_1635_);
lean_ctor_set(v___x_1637_, 2, v___x_1636_);
v___x_1638_ = lean_box(0);
lean_inc(v_info_1624_);
v___x_1639_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1639_, 0, v_info_1624_);
lean_ctor_set(v___x_1639_, 1, v___x_1637_);
lean_ctor_set(v___x_1639_, 2, v_head_1628_);
lean_ctor_set(v___x_1639_, 3, v___x_1638_);
if (v_isShared_1632_ == 0)
{
lean_ctor_set(v___x_1631_, 1, v_a_1626_);
lean_ctor_set(v___x_1631_, 0, v___x_1639_);
v___x_1641_ = v___x_1631_;
goto v_reusejp_1640_;
}
else
{
lean_object* v_reuseFailAlloc_1643_; 
v_reuseFailAlloc_1643_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1643_, 0, v___x_1639_);
lean_ctor_set(v_reuseFailAlloc_1643_, 1, v_a_1626_);
v___x_1641_ = v_reuseFailAlloc_1643_;
goto v_reusejp_1640_;
}
v_reusejp_1640_:
{
v_a_1625_ = v_tail_1629_;
v_a_1626_ = v___x_1641_;
goto _start;
}
}
}
}
}
static lean_object* _init_l_Lean_Syntax_identComponents___closed__1(void){
_start:
{
lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; 
v___x_1646_ = ((lean_object*)(l_Lean_Syntax_identComponents_x3f___closed__5));
v___x_1647_ = lean_unsigned_to_nat(9u);
v___x_1648_ = lean_unsigned_to_nat(390u);
v___x_1649_ = ((lean_object*)(l_Lean_Syntax_identComponents___closed__0));
v___x_1650_ = ((lean_object*)(l_Lean_Syntax_identComponents_x3f___closed__3));
v___x_1651_ = l_mkPanicMessageWithDecl(v___x_1650_, v___x_1649_, v___x_1648_, v___x_1647_, v___x_1646_);
return v___x_1651_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_identComponents(lean_object* v_stx_1652_, lean_object* v_nFields_x3f_1653_){
_start:
{
if (lean_obj_tag(v_stx_1652_) == 3)
{
lean_object* v_info_1654_; lean_object* v_rawVal_1655_; lean_object* v_val_1656_; lean_object* v_val_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; uint8_t v___x_1660_; 
v_info_1654_ = lean_ctor_get(v_stx_1652_, 0);
lean_inc(v_info_1654_);
v_rawVal_1655_ = lean_ctor_get(v_stx_1652_, 1);
v_val_1656_ = lean_ctor_get(v_stx_1652_, 2);
v_val_1657_ = l_Lean_Name_eraseMacroScopes(v_val_1656_);
v___x_1658_ = l_Lean_Name_getNumParts(v_val_1657_);
v___x_1659_ = lean_unsigned_to_nat(1u);
v___x_1660_ = lean_nat_dec_le(v___x_1658_, v___x_1659_);
lean_dec(v___x_1658_);
if (v___x_1660_ == 0)
{
if (lean_obj_tag(v_info_1654_) == 0)
{
lean_object* v___x_1661_; 
lean_inc(v_nFields_x3f_1653_);
v___x_1661_ = l_Lean_Syntax_identComponents_x3f(v_stx_1652_, v_nFields_x3f_1653_);
if (lean_obj_tag(v___x_1661_) == 1)
{
lean_object* v_val_1662_; lean_object* v_fst_1663_; 
lean_dec_ref_known(v_info_1654_, 4);
lean_dec(v_val_1657_);
lean_dec(v_nFields_x3f_1653_);
v_val_1662_ = lean_ctor_get(v___x_1661_, 0);
lean_inc(v_val_1662_);
lean_dec_ref_known(v___x_1661_, 1);
v_fst_1663_ = lean_ctor_get(v_val_1662_, 0);
lean_inc(v_fst_1663_);
lean_dec(v_val_1662_);
return v_fst_1663_;
}
else
{
lean_object* v_nameComps_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; 
lean_dec(v___x_1661_);
v_nameComps_1664_ = l___private_Lean_Syntax_0__Lean_Syntax_identComponents_nameComps(v_val_1657_, v_nFields_x3f_1653_);
v___x_1665_ = lean_box(0);
v___x_1666_ = l_List_mapTR_loop___at___00Lean_Syntax_identComponents_spec__0(v_info_1654_, v_nameComps_1664_, v___x_1665_);
return v___x_1666_;
}
}
else
{
lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; 
lean_dec_ref_known(v_stx_1652_, 4);
v___x_1667_ = l___private_Lean_Syntax_0__Lean_Syntax_identComponents_nameComps(v_val_1657_, v_nFields_x3f_1653_);
v___x_1668_ = lean_box(0);
v___x_1669_ = l_List_mapTR_loop___at___00Lean_Syntax_identComponents_spec__0(v_info_1654_, v___x_1667_, v___x_1668_);
return v___x_1669_;
}
}
else
{
lean_object* v___x_1671_; uint8_t v_isShared_1672_; uint8_t v_isSharedCheck_1678_; 
lean_inc_ref(v_rawVal_1655_);
lean_dec(v_nFields_x3f_1653_);
v_isSharedCheck_1678_ = !lean_is_exclusive(v_stx_1652_);
if (v_isSharedCheck_1678_ == 0)
{
lean_object* v_unused_1679_; lean_object* v_unused_1680_; lean_object* v_unused_1681_; lean_object* v_unused_1682_; 
v_unused_1679_ = lean_ctor_get(v_stx_1652_, 3);
lean_dec(v_unused_1679_);
v_unused_1680_ = lean_ctor_get(v_stx_1652_, 2);
lean_dec(v_unused_1680_);
v_unused_1681_ = lean_ctor_get(v_stx_1652_, 1);
lean_dec(v_unused_1681_);
v_unused_1682_ = lean_ctor_get(v_stx_1652_, 0);
lean_dec(v_unused_1682_);
v___x_1671_ = v_stx_1652_;
v_isShared_1672_ = v_isSharedCheck_1678_;
goto v_resetjp_1670_;
}
else
{
lean_dec(v_stx_1652_);
v___x_1671_ = lean_box(0);
v_isShared_1672_ = v_isSharedCheck_1678_;
goto v_resetjp_1670_;
}
v_resetjp_1670_:
{
lean_object* v___x_1673_; lean_object* v___x_1675_; 
v___x_1673_ = lean_box(0);
if (v_isShared_1672_ == 0)
{
lean_ctor_set(v___x_1671_, 3, v___x_1673_);
lean_ctor_set(v___x_1671_, 2, v_val_1657_);
v___x_1675_ = v___x_1671_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v_info_1654_);
lean_ctor_set(v_reuseFailAlloc_1677_, 1, v_rawVal_1655_);
lean_ctor_set(v_reuseFailAlloc_1677_, 2, v_val_1657_);
lean_ctor_set(v_reuseFailAlloc_1677_, 3, v___x_1673_);
v___x_1675_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
lean_object* v___x_1676_; 
v___x_1676_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1676_, 0, v___x_1675_);
lean_ctor_set(v___x_1676_, 1, v___x_1673_);
return v___x_1676_;
}
}
}
}
else
{
lean_object* v___x_1683_; lean_object* v___x_1684_; 
lean_dec(v_nFields_x3f_1653_);
lean_dec(v_stx_1652_);
v___x_1683_ = lean_obj_once(&l_Lean_Syntax_identComponents___closed__1, &l_Lean_Syntax_identComponents___closed__1_once, _init_l_Lean_Syntax_identComponents___closed__1);
v___x_1684_ = l_panic___at___00Lean_Syntax_identComponents_spec__1(v___x_1683_);
return v___x_1684_;
}
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_Syntax_topDown___unboxed(lean_object* v_stx_1685_, uint8_t v_firstChoiceOnly_1686_){
_start:
{
lean_struct_u8_o v___s_1687_; 
v___s_1687_.f0 = v_firstChoiceOnly_1686_;
v___s_1687_.f1 = v_stx_1685_;
return v___s_1687_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_topDown(lean_object* v_stx_1688_, uint8_t v_firstChoiceOnly_1689_){
_start:
{
lean_struct_u8_o v___r_1690_; uint8_t v___f_1691_; lean_object* v___f_1692_; lean_object* v___y_1693_; 
v___r_1690_ = l_Lean_Syntax_topDown___unboxed(v_stx_1688_, v_firstChoiceOnly_1689_);
v___f_1691_ = v___r_1690_.f0;
v___f_1692_ = v___r_1690_.f1;
v___y_1693_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_1693_, 0, v___f_1692_);
lean_ctor_set_uint8(v___y_1693_, sizeof(void*)*1, v___f_1691_);
return v___y_1693_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_topDown___unboxed___boxed(lean_object* v_stx_1694_, lean_object* v_firstChoiceOnly_1695_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_1696_; lean_struct_u8_o v_res_1697_; lean_object* v_r_1698_; 
v_firstChoiceOnly_boxed_1696_ = lean_unbox(v_firstChoiceOnly_1695_);
v_res_1697_ = l_Lean_Syntax_topDown___unboxed(v_stx_1694_, v_firstChoiceOnly_boxed_1696_);
v_r_1698_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_1698_, 0, lean_box(v_res_1697_.f0));
lean_ctor_set(v_r_1698_, 1, v_res_1697_.f1);
return v_r_1698_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_topDown___boxed(lean_object* v_stx_1699_, lean_object* v_firstChoiceOnly_1700_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_1701_; lean_object* v_res_1702_; 
v_firstChoiceOnly_boxed_1701_ = lean_unbox(v_firstChoiceOnly_1700_);
v_res_1702_ = l_Lean_Syntax_topDown(v_stx_1699_, v_firstChoiceOnly_boxed_1701_);
return v_res_1702_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__0(lean_object* v_toPure_1703_, lean_object* v_____r_1704_, lean_object* v_b_1705_){
_start:
{
lean_object* v___x_1706_; lean_object* v___x_1707_; 
v___x_1706_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1706_, 0, v_b_1705_);
v___x_1707_ = lean_apply_2(v_toPure_1703_, lean_box(0), v___x_1706_);
return v___x_1707_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__1(lean_object* v___f_1708_, lean_object* v_toPure_1709_, lean_object* v_____s_1710_){
_start:
{
lean_object* v_fst_1711_; 
v_fst_1711_ = lean_ctor_get(v_____s_1710_, 0);
if (lean_obj_tag(v_fst_1711_) == 0)
{
lean_object* v_snd_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; 
lean_dec(v_toPure_1709_);
v_snd_1712_ = lean_ctor_get(v_____s_1710_, 1);
lean_inc(v_snd_1712_);
lean_dec_ref(v_____s_1710_);
v___x_1713_ = lean_box(0);
v___x_1714_ = lean_apply_2(v___f_1708_, v___x_1713_, v_snd_1712_);
return v___x_1714_;
}
else
{
lean_object* v_val_1715_; lean_object* v___x_1716_; 
lean_inc_ref(v_fst_1711_);
lean_dec_ref(v_____s_1710_);
lean_dec(v___f_1708_);
v_val_1715_ = lean_ctor_get(v_fst_1711_, 0);
lean_inc(v_val_1715_);
lean_dec_ref_known(v_fst_1711_, 1);
v___x_1716_ = lean_apply_2(v_toPure_1709_, lean_box(0), v_val_1715_);
return v___x_1716_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__2(lean_object* v_snd_1717_, lean_object* v_toPure_1718_, lean_object* v___x_1719_, lean_object* v_____do__lift_1720_){
_start:
{
if (lean_obj_tag(v_____do__lift_1720_) == 0)
{
lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; 
lean_dec(v___x_1719_);
v___x_1721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1721_, 0, v_____do__lift_1720_);
v___x_1722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1722_, 0, v___x_1721_);
lean_ctor_set(v___x_1722_, 1, v_snd_1717_);
v___x_1723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1723_, 0, v___x_1722_);
v___x_1724_ = lean_apply_2(v_toPure_1718_, lean_box(0), v___x_1723_);
return v___x_1724_;
}
else
{
lean_object* v_a_1725_; lean_object* v___x_1727_; uint8_t v_isShared_1728_; uint8_t v_isSharedCheck_1734_; 
lean_dec(v_snd_1717_);
v_a_1725_ = lean_ctor_get(v_____do__lift_1720_, 0);
v_isSharedCheck_1734_ = !lean_is_exclusive(v_____do__lift_1720_);
if (v_isSharedCheck_1734_ == 0)
{
v___x_1727_ = v_____do__lift_1720_;
v_isShared_1728_ = v_isSharedCheck_1734_;
goto v_resetjp_1726_;
}
else
{
lean_inc(v_a_1725_);
lean_dec(v_____do__lift_1720_);
v___x_1727_ = lean_box(0);
v_isShared_1728_ = v_isSharedCheck_1734_;
goto v_resetjp_1726_;
}
v_resetjp_1726_:
{
lean_object* v___x_1729_; lean_object* v___x_1731_; 
v___x_1729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1729_, 0, v___x_1719_);
lean_ctor_set(v___x_1729_, 1, v_a_1725_);
if (v_isShared_1728_ == 0)
{
lean_ctor_set(v___x_1727_, 0, v___x_1729_);
v___x_1731_ = v___x_1727_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v___x_1729_);
v___x_1731_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
lean_object* v___x_1732_; 
v___x_1732_ = lean_apply_2(v_toPure_1718_, lean_box(0), v___x_1731_);
return v___x_1732_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__3___boxed(lean_object* v_toPure_1735_, lean_object* v___x_1736_, lean_object* v_inst_1737_, lean_object* v_f_1738_, lean_object* v_firstChoiceOnly_1739_, lean_object* v_toBind_1740_, lean_object* v_a_1741_, lean_object* v_x_1742_, lean_object* v___y_1743_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_1744_; lean_object* v_res_1745_; 
v_firstChoiceOnly_boxed_1744_ = lean_unbox(v_firstChoiceOnly_1739_);
v_res_1745_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__3(v_toPure_1735_, v___x_1736_, v_inst_1737_, v_f_1738_, v_firstChoiceOnly_boxed_1744_, v_toBind_1740_, v_a_1741_, v_x_1742_, v___y_1743_);
return v_res_1745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4(lean_object* v_toPure_1749_, lean_object* v_stx_1750_, lean_object* v_inst_1751_, lean_object* v_f_1752_, uint8_t v_firstChoiceOnly_1753_, lean_object* v_toBind_1754_, lean_object* v___f_1755_, lean_object* v___x_1756_, lean_object* v___f_1757_, lean_object* v_____do__lift_1758_){
_start:
{
if (lean_obj_tag(v_____do__lift_1758_) == 0)
{
lean_object* v___x_1759_; 
lean_dec(v___f_1757_);
lean_dec(v___f_1755_);
lean_dec(v_toBind_1754_);
lean_dec(v_f_1752_);
lean_dec_ref(v_inst_1751_);
lean_dec(v_stx_1750_);
v___x_1759_ = lean_apply_2(v_toPure_1749_, lean_box(0), v_____do__lift_1758_);
return v___x_1759_;
}
else
{
if (lean_obj_tag(v_stx_1750_) == 1)
{
lean_object* v_a_1760_; lean_object* v_kind_1761_; lean_object* v_args_1762_; 
lean_dec(v___f_1757_);
v_a_1760_ = lean_ctor_get(v_____do__lift_1758_, 0);
lean_inc(v_a_1760_);
lean_dec_ref_known(v_____do__lift_1758_, 1);
v_kind_1761_ = lean_ctor_get(v_stx_1750_, 1);
lean_inc(v_kind_1761_);
v_args_1762_ = lean_ctor_get(v_stx_1750_, 2);
lean_inc_ref(v_args_1762_);
lean_dec_ref_known(v_stx_1750_, 3);
if (v_firstChoiceOnly_1753_ == 0)
{
lean_dec(v_kind_1761_);
goto v___jp_1763_;
}
else
{
lean_object* v___x_1772_; uint8_t v___x_1773_; 
v___x_1772_ = ((lean_object*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__1));
v___x_1773_ = lean_name_eq(v_kind_1761_, v___x_1772_);
lean_dec(v_kind_1761_);
if (v___x_1773_ == 0)
{
goto v___jp_1763_;
}
else
{
lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; 
lean_dec(v___f_1755_);
lean_dec(v_toBind_1754_);
lean_dec(v_toPure_1749_);
v___x_1774_ = lean_unsigned_to_nat(0u);
v___x_1775_ = lean_array_get(v___x_1756_, v_args_1762_, v___x_1774_);
lean_dec_ref(v_args_1762_);
v___x_1776_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg(v_inst_1751_, v_f_1752_, v_firstChoiceOnly_1753_, v___x_1775_, v_a_1760_);
return v___x_1776_;
}
}
v___jp_1763_:
{
lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___f_1766_; lean_object* v___x_1767_; size_t v_sz_1768_; size_t v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; 
v___x_1764_ = lean_box(0);
v___x_1765_ = lean_box(v_firstChoiceOnly_1753_);
lean_inc(v_toBind_1754_);
lean_inc_ref(v_inst_1751_);
v___f_1766_ = lean_alloc_closure((void*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__3___boxed), 9, 6);
lean_closure_set(v___f_1766_, 0, v_toPure_1749_);
lean_closure_set(v___f_1766_, 1, v___x_1764_);
lean_closure_set(v___f_1766_, 2, v_inst_1751_);
lean_closure_set(v___f_1766_, 3, v_f_1752_);
lean_closure_set(v___f_1766_, 4, v___x_1765_);
lean_closure_set(v___f_1766_, 5, v_toBind_1754_);
v___x_1767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1767_, 0, v___x_1764_);
lean_ctor_set(v___x_1767_, 1, v_a_1760_);
v_sz_1768_ = lean_array_size(v_args_1762_);
v___x_1769_ = ((size_t)0ULL);
v___x_1770_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1751_, v_args_1762_, v___f_1766_, v_sz_1768_, v___x_1769_, v___x_1767_);
v___x_1771_ = lean_apply_4(v_toBind_1754_, lean_box(0), lean_box(0), v___x_1770_, v___f_1755_);
return v___x_1771_;
}
}
else
{
lean_object* v_a_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; 
lean_dec(v___f_1755_);
lean_dec(v_toBind_1754_);
lean_dec(v_f_1752_);
lean_dec_ref(v_inst_1751_);
lean_dec(v_stx_1750_);
lean_dec(v_toPure_1749_);
v_a_1777_ = lean_ctor_get(v_____do__lift_1758_, 0);
lean_inc(v_a_1777_);
lean_dec_ref_known(v_____do__lift_1758_, 1);
v___x_1778_ = lean_box(0);
v___x_1779_ = lean_apply_2(v___f_1757_, v___x_1778_, v_a_1777_);
return v___x_1779_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___boxed(lean_object* v_toPure_1780_, lean_object* v_stx_1781_, lean_object* v_inst_1782_, lean_object* v_f_1783_, lean_object* v_firstChoiceOnly_1784_, lean_object* v_toBind_1785_, lean_object* v___f_1786_, lean_object* v___x_1787_, lean_object* v___f_1788_, lean_object* v_____do__lift_1789_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_1790_; lean_object* v_res_1791_; 
v_firstChoiceOnly_boxed_1790_ = lean_unbox(v_firstChoiceOnly_1784_);
v_res_1791_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4(v_toPure_1780_, v_stx_1781_, v_inst_1782_, v_f_1783_, v_firstChoiceOnly_boxed_1790_, v_toBind_1785_, v___f_1786_, v___x_1787_, v___f_1788_, v_____do__lift_1789_);
lean_dec(v___x_1787_);
return v_res_1791_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg(lean_object* v_inst_1792_, lean_object* v_f_1793_, uint8_t v_firstChoiceOnly_1794_, lean_object* v_stx_1795_, lean_object* v_b_1796_){
_start:
{
lean_object* v_toApplicative_1797_; lean_object* v_toBind_1798_; lean_object* v_toPure_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___f_1802_; lean_object* v___f_1803_; lean_object* v___x_1804_; lean_object* v___f_1805_; lean_object* v___x_1806_; 
v_toApplicative_1797_ = lean_ctor_get(v_inst_1792_, 0);
v_toBind_1798_ = lean_ctor_get(v_inst_1792_, 1);
lean_inc_n(v_toBind_1798_, 2);
v_toPure_1799_ = lean_ctor_get(v_toApplicative_1797_, 1);
lean_inc_n(v_toPure_1799_, 3);
v___x_1800_ = lean_box(0);
lean_inc(v_f_1793_);
lean_inc(v_stx_1795_);
v___x_1801_ = lean_apply_2(v_f_1793_, v_stx_1795_, v_b_1796_);
v___f_1802_ = lean_alloc_closure((void*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1802_, 0, v_toPure_1799_);
lean_inc_ref(v___f_1802_);
v___f_1803_ = lean_alloc_closure((void*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1803_, 0, v___f_1802_);
lean_closure_set(v___f_1803_, 1, v_toPure_1799_);
v___x_1804_ = lean_box(v_firstChoiceOnly_1794_);
v___f_1805_ = lean_alloc_closure((void*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___boxed), 10, 9);
lean_closure_set(v___f_1805_, 0, v_toPure_1799_);
lean_closure_set(v___f_1805_, 1, v_stx_1795_);
lean_closure_set(v___f_1805_, 2, v_inst_1792_);
lean_closure_set(v___f_1805_, 3, v_f_1793_);
lean_closure_set(v___f_1805_, 4, v___x_1804_);
lean_closure_set(v___f_1805_, 5, v_toBind_1798_);
lean_closure_set(v___f_1805_, 6, v___f_1803_);
lean_closure_set(v___f_1805_, 7, v___x_1800_);
lean_closure_set(v___f_1805_, 8, v___f_1802_);
v___x_1806_ = lean_apply_4(v_toBind_1798_, lean_box(0), lean_box(0), v___x_1801_, v___f_1805_);
return v___x_1806_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__3(lean_object* v_toPure_1807_, lean_object* v___x_1808_, lean_object* v_inst_1809_, lean_object* v_f_1810_, uint8_t v_firstChoiceOnly_1811_, lean_object* v_toBind_1812_, lean_object* v_a_1813_, lean_object* v_x_1814_, lean_object* v___y_1815_){
_start:
{
lean_object* v_snd_1816_; lean_object* v___f_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; 
v_snd_1816_ = lean_ctor_get(v___y_1815_, 1);
lean_inc_n(v_snd_1816_, 2);
lean_dec_ref(v___y_1815_);
v___f_1817_ = lean_alloc_closure((void*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1817_, 0, v_snd_1816_);
lean_closure_set(v___f_1817_, 1, v_toPure_1807_);
lean_closure_set(v___f_1817_, 2, v___x_1808_);
v___x_1818_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg(v_inst_1809_, v_f_1810_, v_firstChoiceOnly_1811_, v_a_1813_, v_snd_1816_);
v___x_1819_ = lean_apply_4(v_toBind_1812_, lean_box(0), lean_box(0), v___x_1818_, v___f_1817_);
return v___x_1819_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___boxed(lean_object* v_inst_1820_, lean_object* v_f_1821_, lean_object* v_firstChoiceOnly_1822_, lean_object* v_stx_1823_, lean_object* v_b_1824_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_1825_; lean_object* v_res_1826_; 
v_firstChoiceOnly_boxed_1825_ = lean_unbox(v_firstChoiceOnly_1822_);
v_res_1826_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg(v_inst_1820_, v_f_1821_, v_firstChoiceOnly_boxed_1825_, v_stx_1823_, v_b_1824_);
return v_res_1826_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop(lean_object* v_m_1827_, lean_object* v_inst_1828_, lean_object* v_00_u03b2_1829_, lean_object* v_f_1830_, uint8_t v_firstChoiceOnly_1831_, lean_object* v_stx_1832_, lean_object* v_b_1833_, lean_object* v_inst_1834_){
_start:
{
lean_object* v___x_1835_; 
v___x_1835_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg(v_inst_1828_, v_f_1830_, v_firstChoiceOnly_1831_, v_stx_1832_, v_b_1833_);
return v___x_1835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___boxed(lean_object* v_m_1836_, lean_object* v_inst_1837_, lean_object* v_00_u03b2_1838_, lean_object* v_f_1839_, lean_object* v_firstChoiceOnly_1840_, lean_object* v_stx_1841_, lean_object* v_b_1842_, lean_object* v_inst_1843_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_1844_; lean_object* v_res_1845_; 
v_firstChoiceOnly_boxed_1844_ = lean_unbox(v_firstChoiceOnly_1840_);
v_res_1845_ = l_Lean_Syntax_instForInTopDownOfMonad_loop(v_m_1836_, v_inst_1837_, v_00_u03b2_1838_, v_f_1839_, v_firstChoiceOnly_boxed_1844_, v_stx_1841_, v_b_1842_, v_inst_1843_);
lean_dec(v_inst_1843_);
return v_res_1845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad___redArg___lam__0(lean_object* v_toPure_1846_, lean_object* v_____do__lift_1847_){
_start:
{
lean_object* v_a_1848_; lean_object* v___x_1849_; 
v_a_1848_ = lean_ctor_get(v_____do__lift_1847_, 0);
lean_inc(v_a_1848_);
lean_dec_ref(v_____do__lift_1847_);
v___x_1849_ = lean_apply_2(v_toPure_1846_, lean_box(0), v_a_1848_);
return v___x_1849_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad___redArg___lam__1(lean_object* v_inst_1850_, lean_object* v_toBind_1851_, lean_object* v___f_1852_, lean_object* v_00_u03b2_1853_, lean_object* v_x_1854_, lean_object* v_init_1855_, lean_object* v_f_1856_){
_start:
{
uint8_t v_firstChoiceOnly_1857_; lean_object* v_stx_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; 
v_firstChoiceOnly_1857_ = lean_ctor_get_uint8(v_x_1854_, sizeof(void*)*1);
v_stx_1858_ = lean_ctor_get(v_x_1854_, 0);
lean_inc(v_stx_1858_);
lean_dec_ref(v_x_1854_);
v___x_1859_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg(v_inst_1850_, v_f_1856_, v_firstChoiceOnly_1857_, v_stx_1858_, v_init_1855_);
v___x_1860_ = lean_apply_4(v_toBind_1851_, lean_box(0), lean_box(0), v___x_1859_, v___f_1852_);
return v___x_1860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad___redArg(lean_object* v_inst_1861_){
_start:
{
lean_object* v_toApplicative_1862_; lean_object* v_toBind_1863_; lean_object* v_toPure_1864_; lean_object* v___f_1865_; lean_object* v___f_1866_; 
v_toApplicative_1862_ = lean_ctor_get(v_inst_1861_, 0);
v_toBind_1863_ = lean_ctor_get(v_inst_1861_, 1);
lean_inc(v_toBind_1863_);
v_toPure_1864_ = lean_ctor_get(v_toApplicative_1862_, 1);
lean_inc(v_toPure_1864_);
v___f_1865_ = lean_alloc_closure((void*)(l_Lean_Syntax_instForInTopDownOfMonad___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1865_, 0, v_toPure_1864_);
v___f_1866_ = lean_alloc_closure((void*)(l_Lean_Syntax_instForInTopDownOfMonad___redArg___lam__1), 7, 3);
lean_closure_set(v___f_1866_, 0, v_inst_1861_);
lean_closure_set(v___f_1866_, 1, v_toBind_1863_);
lean_closure_set(v___f_1866_, 2, v___f_1865_);
return v___f_1866_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad(lean_object* v_m_1867_, lean_object* v_inst_1868_){
_start:
{
lean_object* v___x_1869_; 
v___x_1869_ = l_Lean_Syntax_instForInTopDownOfMonad___redArg(v_inst_1868_);
return v___x_1869_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf(lean_object* v_info_1871_, lean_object* v_val_1872_){
_start:
{
if (lean_obj_tag(v_info_1871_) == 0)
{
lean_object* v_leading_1873_; lean_object* v_trailing_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; 
v_leading_1873_ = lean_ctor_get(v_info_1871_, 0);
lean_inc_ref(v_leading_1873_);
v_trailing_1874_ = lean_ctor_get(v_info_1871_, 2);
lean_inc_ref(v_trailing_1874_);
lean_dec_ref_known(v_info_1871_, 4);
v___x_1875_ = lean_substring_tostring(v_leading_1873_);
v___x_1876_ = lean_string_append(v___x_1875_, v_val_1872_);
v___x_1877_ = lean_substring_tostring(v_trailing_1874_);
v___x_1878_ = lean_string_append(v___x_1876_, v___x_1877_);
lean_dec_ref(v___x_1877_);
return v___x_1878_;
}
else
{
lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; 
lean_dec(v_info_1871_);
v___x_1879_ = ((lean_object*)(l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf___closed__0));
v___x_1880_ = lean_string_append(v___x_1879_, v_val_1872_);
v___x_1881_ = lean_string_append(v___x_1880_, v___x_1879_);
return v___x_1881_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf___boxed(lean_object* v_info_1882_, lean_object* v_val_1883_){
_start:
{
lean_object* v_res_1884_; 
v_res_1884_ = l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf(v_info_1882_, v_val_1883_);
lean_dec_ref(v_val_1883_);
return v_res_1884_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1_spec__1(uint8_t v_firstChoiceOnly_1885_, lean_object* v_as_1886_, size_t v_sz_1887_, size_t v_i_1888_, lean_object* v_b_1889_){
_start:
{
uint8_t v___x_1890_; 
v___x_1890_ = lean_usize_dec_lt(v_i_1888_, v_sz_1887_);
if (v___x_1890_ == 0)
{
lean_object* v___x_1891_; 
v___x_1891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1891_, 0, v_b_1889_);
return v___x_1891_;
}
else
{
lean_object* v_snd_1892_; lean_object* v___x_1894_; uint8_t v_isShared_1895_; uint8_t v_isSharedCheck_1919_; 
v_snd_1892_ = lean_ctor_get(v_b_1889_, 1);
v_isSharedCheck_1919_ = !lean_is_exclusive(v_b_1889_);
if (v_isSharedCheck_1919_ == 0)
{
lean_object* v_unused_1920_; 
v_unused_1920_ = lean_ctor_get(v_b_1889_, 0);
lean_dec(v_unused_1920_);
v___x_1894_ = v_b_1889_;
v_isShared_1895_ = v_isSharedCheck_1919_;
goto v_resetjp_1893_;
}
else
{
lean_inc(v_snd_1892_);
lean_dec(v_b_1889_);
v___x_1894_ = lean_box(0);
v_isShared_1895_ = v_isSharedCheck_1919_;
goto v_resetjp_1893_;
}
v_resetjp_1893_:
{
lean_object* v_a_1896_; lean_object* v___x_1897_; 
v_a_1896_ = lean_array_uget_borrowed(v_as_1886_, v_i_1888_);
lean_inc(v_snd_1892_);
lean_inc(v_a_1896_);
v___x_1897_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1(v_firstChoiceOnly_1885_, v_a_1896_, v_snd_1892_);
if (lean_obj_tag(v___x_1897_) == 0)
{
lean_object* v___x_1898_; 
lean_del_object(v___x_1894_);
lean_dec(v_snd_1892_);
v___x_1898_ = lean_box(0);
return v___x_1898_;
}
else
{
lean_object* v_val_1899_; 
v_val_1899_ = lean_ctor_get(v___x_1897_, 0);
lean_inc(v_val_1899_);
if (lean_obj_tag(v_val_1899_) == 0)
{
lean_object* v___x_1901_; uint8_t v_isShared_1902_; uint8_t v_isSharedCheck_1909_; 
v_isSharedCheck_1909_ = !lean_is_exclusive(v_val_1899_);
if (v_isSharedCheck_1909_ == 0)
{
lean_object* v_unused_1910_; 
v_unused_1910_ = lean_ctor_get(v_val_1899_, 0);
lean_dec(v_unused_1910_);
v___x_1901_ = v_val_1899_;
v_isShared_1902_ = v_isSharedCheck_1909_;
goto v_resetjp_1900_;
}
else
{
lean_dec(v_val_1899_);
v___x_1901_ = lean_box(0);
v_isShared_1902_ = v_isSharedCheck_1909_;
goto v_resetjp_1900_;
}
v_resetjp_1900_:
{
lean_object* v___x_1904_; 
if (v_isShared_1895_ == 0)
{
lean_ctor_set(v___x_1894_, 0, v___x_1897_);
v___x_1904_ = v___x_1894_;
goto v_reusejp_1903_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v___x_1897_);
lean_ctor_set(v_reuseFailAlloc_1908_, 1, v_snd_1892_);
v___x_1904_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1903_;
}
v_reusejp_1903_:
{
lean_object* v___x_1906_; 
if (v_isShared_1902_ == 0)
{
lean_ctor_set_tag(v___x_1901_, 1);
lean_ctor_set(v___x_1901_, 0, v___x_1904_);
v___x_1906_ = v___x_1901_;
goto v_reusejp_1905_;
}
else
{
lean_object* v_reuseFailAlloc_1907_; 
v_reuseFailAlloc_1907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1907_, 0, v___x_1904_);
v___x_1906_ = v_reuseFailAlloc_1907_;
goto v_reusejp_1905_;
}
v_reusejp_1905_:
{
return v___x_1906_;
}
}
}
}
else
{
lean_object* v_a_1911_; lean_object* v___x_1912_; lean_object* v___x_1914_; 
lean_dec_ref_known(v___x_1897_, 1);
lean_dec(v_snd_1892_);
v_a_1911_ = lean_ctor_get(v_val_1899_, 0);
lean_inc(v_a_1911_);
lean_dec_ref_known(v_val_1899_, 1);
v___x_1912_ = lean_box(0);
if (v_isShared_1895_ == 0)
{
lean_ctor_set(v___x_1894_, 1, v_a_1911_);
lean_ctor_set(v___x_1894_, 0, v___x_1912_);
v___x_1914_ = v___x_1894_;
goto v_reusejp_1913_;
}
else
{
lean_object* v_reuseFailAlloc_1918_; 
v_reuseFailAlloc_1918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1918_, 0, v___x_1912_);
lean_ctor_set(v_reuseFailAlloc_1918_, 1, v_a_1911_);
v___x_1914_ = v_reuseFailAlloc_1918_;
goto v_reusejp_1913_;
}
v_reusejp_1913_:
{
size_t v___x_1915_; size_t v___x_1916_; 
v___x_1915_ = ((size_t)1ULL);
v___x_1916_ = lean_usize_add(v_i_1888_, v___x_1915_);
v_i_1888_ = v___x_1916_;
v_b_1889_ = v___x_1914_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg___usize(lean_object* v_val_1921_, lean_object* v_array_1922_, size_t v_start_1923_, size_t v_stop_1924_, lean_object* v_b_1925_){
_start:
{
uint8_t v___x_1926_; 
v___x_1926_ = lean_usize_dec_lt(v_start_1923_, v_stop_1924_);
if (v___x_1926_ == 0)
{
lean_object* v___x_1927_; 
v___x_1927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1927_, 0, v_b_1925_);
return v___x_1927_;
}
else
{
lean_object* v___x_1928_; lean_object* v___x_1929_; 
v___x_1928_ = lean_array_uget_borrowed(v_array_1922_, v_start_1923_);
lean_inc(v___x_1928_);
v___x_1929_ = l_Lean_Syntax_reprint(v___x_1928_);
if (lean_obj_tag(v___x_1929_) == 0)
{
lean_object* v___x_1930_; 
v___x_1930_ = lean_box(0);
return v___x_1930_;
}
else
{
lean_object* v_val_1931_; uint8_t v___x_1932_; 
v_val_1931_ = lean_ctor_get(v___x_1929_, 0);
lean_inc(v_val_1931_);
lean_dec_ref_known(v___x_1929_, 1);
v___x_1932_ = lean_string_dec_eq(v_val_1921_, v_val_1931_);
lean_dec(v_val_1931_);
if (v___x_1932_ == 0)
{
lean_object* v___x_1933_; 
v___x_1933_ = lean_box(0);
return v___x_1933_;
}
else
{
lean_object* v___x_1934_; size_t v___x_1935_; size_t v___x_1936_; 
v___x_1934_ = lean_box(0);
v___x_1935_ = ((size_t)1ULL);
v___x_1936_ = lean_usize_add(v_start_1923_, v___x_1935_);
v_start_1923_ = v___x_1936_;
v_b_1925_ = v___x_1934_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg(lean_object* v_val_1938_, lean_object* v_array_1939_, lean_object* v_start_1940_, lean_object* v_stop_1941_, lean_object* v_b_1942_){
_start:
{
uint8_t v___x_1956_; 
v___x_1956_ = lean_is_scalar(v_start_1940_);
if (v___x_1956_ == 0)
{
goto v___jp_1943_;
}
else
{
uint8_t v___x_1957_; 
v___x_1957_ = lean_is_scalar(v_stop_1941_);
if (v___x_1957_ == 0)
{
goto v___jp_1943_;
}
else
{
size_t v___x_1958_; size_t v___x_1959_; lean_object* v___x_1960_; 
v___x_1958_ = lean_usize_of_nat(v_start_1940_);
lean_dec(v_start_1940_);
v___x_1959_ = lean_usize_of_nat(v_stop_1941_);
v___x_1960_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg___usize(v_val_1938_, v_array_1939_, v___x_1958_, v___x_1959_, v_b_1942_);
return v___x_1960_;
}
}
v___jp_1943_:
{
uint8_t v___x_1944_; 
v___x_1944_ = lean_nat_dec_lt(v_start_1940_, v_stop_1941_);
if (v___x_1944_ == 0)
{
lean_object* v___x_1945_; 
lean_dec(v_start_1940_);
v___x_1945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1945_, 0, v_b_1942_);
return v___x_1945_;
}
else
{
lean_object* v___x_1946_; lean_object* v___x_1947_; 
v___x_1946_ = lean_array_fget_borrowed(v_array_1939_, v_start_1940_);
lean_inc(v___x_1946_);
v___x_1947_ = l_Lean_Syntax_reprint(v___x_1946_);
if (lean_obj_tag(v___x_1947_) == 0)
{
lean_object* v___x_1948_; 
lean_dec(v_start_1940_);
v___x_1948_ = lean_box(0);
return v___x_1948_;
}
else
{
lean_object* v_val_1949_; uint8_t v___x_1950_; 
v_val_1949_ = lean_ctor_get(v___x_1947_, 0);
lean_inc(v_val_1949_);
lean_dec_ref_known(v___x_1947_, 1);
v___x_1950_ = lean_string_dec_eq(v_val_1938_, v_val_1949_);
lean_dec(v_val_1949_);
if (v___x_1950_ == 0)
{
lean_object* v___x_1951_; 
lean_dec(v_start_1940_);
v___x_1951_ = lean_box(0);
return v___x_1951_;
}
else
{
lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; 
v___x_1952_ = lean_box(0);
v___x_1953_ = lean_unsigned_to_nat(1u);
v___x_1954_ = lean_nat_add(v_start_1940_, v___x_1953_);
lean_dec(v_start_1940_);
v_start_1940_ = v___x_1954_;
v_b_1942_ = v___x_1952_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1(uint8_t v_firstChoiceOnly_1961_, lean_object* v_stx_1962_, lean_object* v_b_1963_){
_start:
{
lean_object* v_b_1965_; lean_object* v___y_1969_; lean_object* v___y_1970_; lean_object* v___x_1979_; lean_object* v_a_1981_; 
v___x_1979_ = lean_box(0);
switch(lean_obj_tag(v_stx_1962_))
{
case 2:
{
lean_object* v_info_1990_; lean_object* v_val_1991_; lean_object* v___x_1992_; lean_object* v_s_1993_; 
v_info_1990_ = lean_ctor_get(v_stx_1962_, 0);
v_val_1991_ = lean_ctor_get(v_stx_1962_, 1);
lean_inc(v_info_1990_);
v___x_1992_ = l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf(v_info_1990_, v_val_1991_);
v_s_1993_ = lean_string_append(v_b_1963_, v___x_1992_);
lean_dec_ref(v___x_1992_);
v_a_1981_ = v_s_1993_;
goto v___jp_1980_;
}
case 3:
{
lean_object* v_rawVal_1994_; lean_object* v_info_1995_; lean_object* v_str_1996_; lean_object* v_startPos_1997_; lean_object* v_stopPos_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v_s_2001_; 
v_rawVal_1994_ = lean_ctor_get(v_stx_1962_, 1);
v_info_1995_ = lean_ctor_get(v_stx_1962_, 0);
v_str_1996_ = lean_ctor_get(v_rawVal_1994_, 0);
v_startPos_1997_ = lean_ctor_get(v_rawVal_1994_, 1);
v_stopPos_1998_ = lean_ctor_get(v_rawVal_1994_, 2);
v___x_1999_ = lean_string_utf8_extract(v_str_1996_, v_startPos_1997_, v_stopPos_1998_);
lean_inc(v_info_1995_);
v___x_2000_ = l___private_Lean_Syntax_0__Lean_Syntax_reprint_reprintLeaf(v_info_1995_, v___x_1999_);
lean_dec_ref(v___x_1999_);
v_s_2001_ = lean_string_append(v_b_1963_, v___x_2000_);
lean_dec_ref(v___x_2000_);
v_a_1981_ = v_s_2001_;
goto v___jp_1980_;
}
case 1:
{
lean_object* v_kind_2002_; lean_object* v_args_2003_; lean_object* v___x_2004_; uint8_t v___x_2005_; 
v_kind_2002_ = lean_ctor_get(v_stx_1962_, 1);
v_args_2003_ = lean_ctor_get(v_stx_1962_, 2);
v___x_2004_ = ((lean_object*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__1));
v___x_2005_ = lean_name_eq(v_kind_2002_, v___x_2004_);
if (v___x_2005_ == 0)
{
v_a_1981_ = v_b_1963_;
goto v___jp_1980_;
}
else
{
lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; 
v___x_2006_ = lean_unsigned_to_nat(0u);
v___x_2007_ = lean_array_get_borrowed(v___x_1979_, v_args_2003_, v___x_2006_);
lean_inc(v___x_2007_);
v___x_2008_ = l_Lean_Syntax_reprint(v___x_2007_);
if (lean_obj_tag(v___x_2008_) == 0)
{
lean_object* v___x_2009_; 
lean_dec_ref_known(v_stx_1962_, 3);
lean_dec_ref(v_b_1963_);
v___x_2009_ = lean_box(0);
return v___x_2009_;
}
else
{
lean_object* v_val_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v___f_2014_; lean_object* v___f_2015_; lean_object* v___f_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; 
v_val_2010_ = lean_ctor_get(v___x_2008_, 0);
lean_inc(v_val_2010_);
lean_dec_ref_known(v___x_2008_, 1);
v___x_2011_ = lean_unsigned_to_nat(1u);
v___x_2012_ = lean_array_get_size(v_args_2003_);
lean_inc_ref(v_args_2003_);
v___x_2013_ = l_Array_toSubarray___redArg(v_args_2003_, v___x_2011_, v___x_2012_);
v___f_2014_ = lean_ctor_get(v___x_2013_, 0);
lean_inc_ref(v___f_2014_);
v___f_2015_ = lean_ctor_get(v___x_2013_, 1);
lean_inc(v___f_2015_);
v___f_2016_ = lean_ctor_get(v___x_2013_, 2);
lean_inc(v___f_2016_);
lean_dec_ref(v___x_2013_);
v___x_2017_ = lean_box(0);
v___x_2018_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg(v_val_2010_, v___f_2014_, v___f_2015_, v___f_2016_, v___x_2017_);
lean_dec(v___f_2016_);
lean_dec_ref(v___f_2014_);
lean_dec(v_val_2010_);
if (lean_obj_tag(v___x_2018_) == 0)
{
lean_object* v___x_2019_; 
lean_dec_ref_known(v_stx_1962_, 3);
lean_dec_ref(v_b_1963_);
v___x_2019_ = lean_box(0);
return v___x_2019_;
}
else
{
lean_dec_ref_known(v___x_2018_, 1);
v_a_1981_ = v_b_1963_;
goto v___jp_1980_;
}
}
}
}
default: 
{
v_a_1981_ = v_b_1963_;
goto v___jp_1980_;
}
}
v___jp_1964_:
{
lean_object* v___x_1966_; lean_object* v___x_1967_; 
v___x_1966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1966_, 0, v_b_1965_);
v___x_1967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1967_, 0, v___x_1966_);
return v___x_1967_;
}
v___jp_1968_:
{
lean_object* v___x_1971_; lean_object* v___x_1972_; size_t v_sz_1973_; size_t v___x_1974_; lean_object* v___x_1975_; 
v___x_1971_ = lean_box(0);
v___x_1972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1972_, 0, v___x_1971_);
lean_ctor_set(v___x_1972_, 1, v___y_1969_);
v_sz_1973_ = lean_array_size(v___y_1970_);
v___x_1974_ = ((size_t)0ULL);
v___x_1975_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1_spec__1(v_firstChoiceOnly_1961_, v___y_1970_, v_sz_1973_, v___x_1974_, v___x_1972_);
lean_dec_ref(v___y_1970_);
if (lean_obj_tag(v___x_1975_) == 0)
{
return v___x_1971_;
}
else
{
lean_object* v_val_1976_; lean_object* v_fst_1977_; 
v_val_1976_ = lean_ctor_get(v___x_1975_, 0);
lean_inc(v_val_1976_);
lean_dec_ref_known(v___x_1975_, 1);
v_fst_1977_ = lean_ctor_get(v_val_1976_, 0);
if (lean_obj_tag(v_fst_1977_) == 0)
{
lean_object* v_snd_1978_; 
v_snd_1978_ = lean_ctor_get(v_val_1976_, 1);
lean_inc(v_snd_1978_);
lean_dec(v_val_1976_);
v_b_1965_ = v_snd_1978_;
goto v___jp_1964_;
}
else
{
lean_inc_ref(v_fst_1977_);
lean_dec(v_val_1976_);
return v_fst_1977_;
}
}
}
v___jp_1980_:
{
if (lean_obj_tag(v_stx_1962_) == 1)
{
if (v_firstChoiceOnly_1961_ == 0)
{
lean_object* v_args_1982_; 
v_args_1982_ = lean_ctor_get(v_stx_1962_, 2);
lean_inc_ref(v_args_1982_);
lean_dec_ref_known(v_stx_1962_, 3);
v___y_1969_ = v_a_1981_;
v___y_1970_ = v_args_1982_;
goto v___jp_1968_;
}
else
{
lean_object* v_kind_1983_; lean_object* v_args_1984_; lean_object* v___x_1985_; uint8_t v___x_1986_; 
v_kind_1983_ = lean_ctor_get(v_stx_1962_, 1);
lean_inc(v_kind_1983_);
v_args_1984_ = lean_ctor_get(v_stx_1962_, 2);
lean_inc_ref(v_args_1984_);
lean_dec_ref_known(v_stx_1962_, 3);
v___x_1985_ = ((lean_object*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__1));
v___x_1986_ = lean_name_eq(v_kind_1983_, v___x_1985_);
lean_dec(v_kind_1983_);
if (v___x_1986_ == 0)
{
v___y_1969_ = v_a_1981_;
v___y_1970_ = v_args_1984_;
goto v___jp_1968_;
}
else
{
lean_object* v___x_1987_; lean_object* v___x_1988_; 
v___x_1987_ = lean_unsigned_to_nat(0u);
v___x_1988_ = lean_array_get(v___x_1979_, v_args_1984_, v___x_1987_);
lean_dec_ref(v_args_1984_);
v_stx_1962_ = v___x_1988_;
v_b_1963_ = v_a_1981_;
goto _start;
}
}
}
else
{
lean_dec(v_stx_1962_);
v_b_1965_ = v_a_1981_;
goto v___jp_1964_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_reprint(lean_object* v_stx_2020_){
_start:
{
lean_object* v_s_2021_; uint8_t v___x_2022_; lean_object* v___x_2023_; 
v_s_2021_ = ((lean_object*)(l_Lean_Syntax_getAtomVal___closed__0));
v___x_2022_ = 1;
v___x_2023_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1(v___x_2022_, v_stx_2020_, v_s_2021_);
if (lean_obj_tag(v___x_2023_) == 0)
{
lean_object* v___x_2024_; 
v___x_2024_ = lean_box(0);
return v___x_2024_;
}
else
{
lean_object* v_val_2025_; lean_object* v___x_2027_; uint8_t v_isShared_2028_; uint8_t v_isSharedCheck_2033_; 
v_val_2025_ = lean_ctor_get(v___x_2023_, 0);
v_isSharedCheck_2033_ = !lean_is_exclusive(v___x_2023_);
if (v_isSharedCheck_2033_ == 0)
{
v___x_2027_ = v___x_2023_;
v_isShared_2028_ = v_isSharedCheck_2033_;
goto v_resetjp_2026_;
}
else
{
lean_inc(v_val_2025_);
lean_dec(v___x_2023_);
v___x_2027_ = lean_box(0);
v_isShared_2028_ = v_isSharedCheck_2033_;
goto v_resetjp_2026_;
}
v_resetjp_2026_:
{
lean_object* v_a_2029_; lean_object* v___x_2031_; 
v_a_2029_ = lean_ctor_get(v_val_2025_, 0);
lean_inc(v_a_2029_);
lean_dec(v_val_2025_);
if (v_isShared_2028_ == 0)
{
lean_ctor_set(v___x_2027_, 0, v_a_2029_);
v___x_2031_ = v___x_2027_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v_a_2029_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg___usize___boxed(lean_object* v_val_2034_, lean_object* v_array_2035_, lean_object* v_start_2036_, lean_object* v_stop_2037_, lean_object* v_b_2038_){
_start:
{
size_t v_start_boxed_2039_; size_t v_stop_boxed_2040_; lean_object* v_res_2041_; 
v_start_boxed_2039_ = lean_unbox_usize(v_start_2036_);
lean_dec(v_start_2036_);
v_stop_boxed_2040_ = lean_unbox_usize(v_stop_2037_);
lean_dec(v_stop_2037_);
v_res_2041_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg___usize(v_val_2034_, v_array_2035_, v_start_boxed_2039_, v_stop_boxed_2040_, v_b_2038_);
lean_dec_ref(v_array_2035_);
lean_dec_ref(v_val_2034_);
return v_res_2041_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1_spec__1___boxed(lean_object* v_firstChoiceOnly_2042_, lean_object* v_as_2043_, lean_object* v_sz_2044_, lean_object* v_i_2045_, lean_object* v_b_2046_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_2047_; size_t v_sz_boxed_2048_; size_t v_i_boxed_2049_; lean_object* v_res_2050_; 
v_firstChoiceOnly_boxed_2047_ = lean_unbox(v_firstChoiceOnly_2042_);
v_sz_boxed_2048_ = lean_unbox_usize(v_sz_2044_);
lean_dec(v_sz_2044_);
v_i_boxed_2049_ = lean_unbox_usize(v_i_2045_);
lean_dec(v_i_2045_);
v_res_2050_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1_spec__1(v_firstChoiceOnly_boxed_2047_, v_as_2043_, v_sz_boxed_2048_, v_i_boxed_2049_, v_b_2046_);
lean_dec_ref(v_as_2043_);
return v_res_2050_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg___boxed(lean_object* v_val_2051_, lean_object* v_array_2052_, lean_object* v_start_2053_, lean_object* v_stop_2054_, lean_object* v_b_2055_){
_start:
{
lean_object* v_res_2056_; 
v_res_2056_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg(v_val_2051_, v_array_2052_, v_start_2053_, v_stop_2054_, v_b_2055_);
lean_dec(v_stop_2054_);
lean_dec_ref(v_array_2052_);
lean_dec_ref(v_val_2051_);
return v_res_2056_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1___boxed(lean_object* v_firstChoiceOnly_2057_, lean_object* v_stx_2058_, lean_object* v_b_2059_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_2060_; lean_object* v_res_2061_; 
v_firstChoiceOnly_boxed_2060_ = lean_unbox(v_firstChoiceOnly_2057_);
v_res_2061_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_reprint_spec__1(v_firstChoiceOnly_boxed_2060_, v_stx_2058_, v_b_2059_);
return v_res_2061_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat(lean_object* v_val_2062_, lean_object* v_inst_2063_, lean_object* v_R_2064_, lean_object* v_array_2065_, lean_object* v_start_2066_, lean_object* v_stop_2067_, lean_object* v_b_2068_, lean_object* v_c_2069_){
_start:
{
lean_object* v___x_2070_; 
v___x_2070_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg(v_val_2062_, v_array_2065_, v_start_2066_, v_stop_2067_, v_b_2068_);
return v___x_2070_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___boxed(lean_object* v_val_2071_, lean_object* v_inst_2072_, lean_object* v_R_2073_, lean_object* v_array_2074_, lean_object* v_start_2075_, lean_object* v_stop_2076_, lean_object* v_b_2077_, lean_object* v_c_2078_){
_start:
{
lean_object* v_res_2079_; 
v_res_2079_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat(v_val_2071_, v_inst_2072_, v_R_2073_, v_array_2074_, v_start_2075_, v_stop_2076_, v_b_2077_, v_c_2078_);
lean_dec(v_stop_2076_);
lean_dec_ref(v_array_2074_);
lean_dec_ref(v_val_2071_);
return v_res_2079_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0(lean_object* v_val_2080_, lean_object* v_inst_2081_, lean_object* v_R_2082_, lean_object* v_a_2083_, lean_object* v_b_2084_, lean_object* v_c_2085_){
_start:
{
lean_object* v___f_2086_; lean_object* v___f_2087_; lean_object* v___f_2088_; lean_object* v___x_2089_; 
v___f_2086_ = lean_ctor_get(v_a_2083_, 0);
lean_inc_ref(v___f_2086_);
v___f_2087_ = lean_ctor_get(v_a_2083_, 1);
lean_inc(v___f_2087_);
v___f_2088_ = lean_ctor_get(v_a_2083_, 2);
lean_inc(v___f_2088_);
lean_dec_ref(v_a_2083_);
v___x_2089_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___flat___redArg(v_val_2080_, v___f_2086_, v___f_2087_, v___f_2088_, v_b_2084_);
lean_dec(v___f_2088_);
lean_dec_ref(v___f_2086_);
return v___x_2089_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0___boxed(lean_object* v_val_2090_, lean_object* v_inst_2091_, lean_object* v_R_2092_, lean_object* v_a_2093_, lean_object* v_b_2094_, lean_object* v_c_2095_){
_start:
{
lean_object* v_res_2096_; 
v_res_2096_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Syntax_reprint_spec__0(v_val_2090_, v_inst_2091_, v_R_2092_, v_a_2093_, v_b_2094_, v_c_2095_);
lean_dec_ref(v_val_2090_);
return v_res_2096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg(uint8_t v_firstChoiceOnly_2102_, lean_object* v_stx_2103_){
_start:
{
lean_object* v___x_2104_; uint8_t v___x_2105_; 
v___x_2104_ = lean_box(0);
v___x_2105_ = l_Lean_Syntax_isMissing(v_stx_2103_);
if (v___x_2105_ == 0)
{
lean_object* v___x_2106_; lean_object* v___x_2107_; 
v___x_2106_ = lean_box(0);
v___x_2107_ = ((lean_object*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___closed__0));
if (lean_obj_tag(v_stx_2103_) == 1)
{
lean_object* v_kind_2108_; lean_object* v_args_2109_; 
v_kind_2108_ = lean_ctor_get(v_stx_2103_, 1);
v_args_2109_ = lean_ctor_get(v_stx_2103_, 2);
if (v_firstChoiceOnly_2102_ == 0)
{
goto v___jp_2110_;
}
else
{
lean_object* v___x_2118_; uint8_t v___x_2119_; 
v___x_2118_ = ((lean_object*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__1));
v___x_2119_ = lean_name_eq(v_kind_2108_, v___x_2118_);
if (v___x_2119_ == 0)
{
goto v___jp_2110_;
}
else
{
lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; 
v___x_2120_ = lean_box(0);
v___x_2121_ = lean_unsigned_to_nat(0u);
v___x_2122_ = lean_array_get_borrowed(v___x_2120_, v_args_2109_, v___x_2121_);
v_stx_2103_ = v___x_2122_;
goto _start;
}
}
v___jp_2110_:
{
size_t v_sz_2111_; size_t v___x_2112_; lean_object* v___x_2113_; lean_object* v_fst_2114_; 
v_sz_2111_ = lean_array_size(v_args_2109_);
v___x_2112_ = ((size_t)0ULL);
v___x_2113_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0___flat(v_firstChoiceOnly_2102_, v_args_2109_, v_sz_2111_, v___x_2112_, v___x_2106_, v___x_2107_);
v_fst_2114_ = lean_ctor_get(v___x_2113_, 0);
if (lean_obj_tag(v_fst_2114_) == 0)
{
lean_object* v_snd_2115_; lean_object* v___x_2116_; 
v_snd_2115_ = lean_ctor_get(v___x_2113_, 1);
lean_inc(v_snd_2115_);
lean_dec_ref(v___x_2113_);
v___x_2116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2116_, 0, v_snd_2115_);
return v___x_2116_;
}
else
{
lean_object* v_val_2117_; 
lean_inc_ref(v_fst_2114_);
lean_dec_ref(v___x_2113_);
v_val_2117_ = lean_ctor_get(v_fst_2114_, 0);
lean_inc(v_val_2117_);
lean_dec_ref_known(v_fst_2114_, 1);
return v_val_2117_;
}
}
}
else
{
lean_object* v___x_2124_; 
v___x_2124_ = ((lean_object*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___closed__1));
return v___x_2124_;
}
}
else
{
lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; 
v___x_2125_ = lean_box(v___x_2105_);
v___x_2126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2126_, 0, v___x_2125_);
v___x_2127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2127_, 0, v___x_2126_);
lean_ctor_set(v___x_2127_, 1, v___x_2104_);
v___x_2128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2128_, 0, v___x_2127_);
return v___x_2128_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0___flat(uint8_t v_firstChoiceOnly_2129_, lean_object* v_as_2130_, size_t v_sz_2131_, size_t v_i_2132_, lean_object* v_fst_2133_, lean_object* v_snd_2134_){
_start:
{
uint8_t v___x_2135_; 
v___x_2135_ = lean_usize_dec_lt(v_i_2132_, v_sz_2131_);
if (v___x_2135_ == 0)
{
lean_object* v___s_2136_; 
v___s_2136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2136_, 0, v_fst_2133_);
lean_ctor_set(v___s_2136_, 1, v_snd_2134_);
return v___s_2136_;
}
else
{
lean_object* v_a_2137_; lean_object* v___x_2138_; 
lean_dec(v_fst_2133_);
v_a_2137_ = lean_array_uget_borrowed(v_as_2130_, v_i_2132_);
v___x_2138_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg(v_firstChoiceOnly_2129_, v_a_2137_);
if (lean_obj_tag(v___x_2138_) == 0)
{
lean_object* v___x_2139_; lean_object* v___x_2140_; 
v___x_2139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2139_, 0, v___x_2138_);
v___x_2140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2140_, 0, v___x_2139_);
lean_ctor_set(v___x_2140_, 1, v_snd_2134_);
return v___x_2140_;
}
else
{
lean_object* v_a_2141_; lean_object* v___x_2142_; size_t v___x_2143_; size_t v___x_2144_; 
lean_dec_ref(v_snd_2134_);
v_a_2141_ = lean_ctor_get(v___x_2138_, 0);
lean_inc(v_a_2141_);
lean_dec_ref_known(v___x_2138_, 1);
v___x_2142_ = lean_box(0);
v___x_2143_ = ((size_t)1ULL);
v___x_2144_ = lean_usize_add(v_i_2132_, v___x_2143_);
v_i_2132_ = v___x_2144_;
v_fst_2133_ = v___x_2142_;
v_snd_2134_ = v_a_2141_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0___flat___boxed(lean_object* v_firstChoiceOnly_2146_, lean_object* v_as_2147_, lean_object* v_sz_2148_, lean_object* v_i_2149_, lean_object* v_fst_2150_, lean_object* v_snd_2151_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_2152_; size_t v_sz_boxed_2153_; size_t v_i_boxed_2154_; lean_object* v_res_2155_; 
v_firstChoiceOnly_boxed_2152_ = lean_unbox(v_firstChoiceOnly_2146_);
v_sz_boxed_2153_ = lean_unbox_usize(v_sz_2148_);
lean_dec(v_sz_2148_);
v_i_boxed_2154_ = lean_unbox_usize(v_i_2149_);
lean_dec(v_i_2149_);
v_res_2155_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0___flat(v_firstChoiceOnly_boxed_2152_, v_as_2147_, v_sz_boxed_2153_, v_i_boxed_2154_, v_fst_2150_, v_snd_2151_);
lean_dec_ref(v_as_2147_);
return v_res_2155_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg___boxed(lean_object* v_firstChoiceOnly_2156_, lean_object* v_stx_2157_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_2158_; lean_object* v_res_2159_; 
v_firstChoiceOnly_boxed_2158_ = lean_unbox(v_firstChoiceOnly_2156_);
v_res_2159_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg(v_firstChoiceOnly_boxed_2158_, v_stx_2157_);
lean_dec(v_stx_2157_);
return v_res_2159_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_hasMissing(lean_object* v_stx_2160_){
_start:
{
uint8_t v___x_2161_; lean_object* v___y_2163_; lean_object* v___x_2167_; lean_object* v_a_2168_; 
v___x_2161_ = 0;
v___x_2167_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg(v___x_2161_, v_stx_2160_);
v_a_2168_ = lean_ctor_get(v___x_2167_, 0);
lean_inc(v_a_2168_);
lean_dec_ref(v___x_2167_);
v___y_2163_ = v_a_2168_;
goto v___jp_2162_;
v___jp_2162_:
{
lean_object* v_fst_2164_; 
v_fst_2164_ = lean_ctor_get(v___y_2163_, 0);
lean_inc(v_fst_2164_);
lean_dec_ref(v___y_2163_);
if (lean_obj_tag(v_fst_2164_) == 0)
{
return v___x_2161_;
}
else
{
lean_object* v_val_2165_; uint8_t v___x_2166_; 
v_val_2165_ = lean_ctor_get(v_fst_2164_, 0);
lean_inc(v_val_2165_);
lean_dec_ref_known(v_fst_2164_, 1);
v___x_2166_ = lean_unbox(v_val_2165_);
lean_dec(v_val_2165_);
return v___x_2166_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_hasMissing___boxed(lean_object* v_stx_2169_){
_start:
{
uint8_t v_res_2170_; lean_object* v_r_2171_; 
v_res_2170_ = l_Lean_Syntax_hasMissing(v_stx_2169_);
lean_dec(v_stx_2169_);
v_r_2171_ = lean_box(v_res_2170_);
return v_r_2171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0(uint8_t v_firstChoiceOnly_2172_, lean_object* v_stx_2173_, lean_object* v_b_2174_){
_start:
{
lean_object* v___x_2175_; 
v___x_2175_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___redArg(v_firstChoiceOnly_2172_, v_stx_2173_);
return v___x_2175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0___boxed(lean_object* v_firstChoiceOnly_2176_, lean_object* v_stx_2177_, lean_object* v_b_2178_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_2179_; lean_object* v_res_2180_; 
v_firstChoiceOnly_boxed_2179_ = lean_unbox(v_firstChoiceOnly_2176_);
v_res_2180_ = l_Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0(v_firstChoiceOnly_boxed_2179_, v_stx_2177_, v_b_2178_);
lean_dec_ref(v_b_2178_);
lean_dec(v_stx_2177_);
return v_res_2180_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0(uint8_t v_firstChoiceOnly_2181_, lean_object* v_as_2182_, size_t v_sz_2183_, size_t v_i_2184_, lean_object* v_b_2185_){
_start:
{
lean_object* v___f_2186_; lean_object* v___f_2187_; lean_object* v___x_2188_; 
v___f_2186_ = lean_ctor_get(v_b_2185_, 0);
lean_inc(v___f_2186_);
v___f_2187_ = lean_ctor_get(v_b_2185_, 1);
lean_inc(v___f_2187_);
lean_dec_ref(v_b_2185_);
v___x_2188_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0___flat(v_firstChoiceOnly_2181_, v_as_2182_, v_sz_2183_, v_i_2184_, v___f_2186_, v___f_2187_);
return v___x_2188_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0___boxed(lean_object* v_firstChoiceOnly_2189_, lean_object* v_as_2190_, lean_object* v_sz_2191_, lean_object* v_i_2192_, lean_object* v_b_2193_){
_start:
{
uint8_t v_firstChoiceOnly_boxed_2194_; size_t v_sz_boxed_2195_; size_t v_i_boxed_2196_; lean_object* v_res_2197_; 
v_firstChoiceOnly_boxed_2194_ = lean_unbox(v_firstChoiceOnly_2189_);
v_sz_boxed_2195_ = lean_unbox_usize(v_sz_2191_);
lean_dec(v_sz_2191_);
v_i_boxed_2196_ = lean_unbox_usize(v_i_2192_);
lean_dec(v_i_2192_);
v_res_2197_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Syntax_instForInTopDownOfMonad_loop___at___00Lean_Syntax_hasMissing_spec__0_spec__0(v_firstChoiceOnly_boxed_2194_, v_as_2190_, v_sz_boxed_2195_, v_i_boxed_2196_, v_b_2193_);
lean_dec_ref(v_as_2190_);
return v_res_2197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getRange_x3f(lean_object* v_stx_2198_, uint8_t v_canonicalOnly_2199_){
_start:
{
lean_object* v___x_2200_; 
v___x_2200_ = l_Lean_Syntax_getPos_x3f(v_stx_2198_, v_canonicalOnly_2199_);
if (lean_obj_tag(v___x_2200_) == 1)
{
lean_object* v_val_2201_; lean_object* v___x_2202_; 
v_val_2201_ = lean_ctor_get(v___x_2200_, 0);
lean_inc(v_val_2201_);
lean_dec_ref_known(v___x_2200_, 1);
v___x_2202_ = l_Lean_Syntax_getTailPos_x3f(v_stx_2198_, v_canonicalOnly_2199_);
if (lean_obj_tag(v___x_2202_) == 1)
{
lean_object* v_val_2203_; lean_object* v___x_2205_; uint8_t v_isShared_2206_; uint8_t v_isSharedCheck_2211_; 
v_val_2203_ = lean_ctor_get(v___x_2202_, 0);
v_isSharedCheck_2211_ = !lean_is_exclusive(v___x_2202_);
if (v_isSharedCheck_2211_ == 0)
{
v___x_2205_ = v___x_2202_;
v_isShared_2206_ = v_isSharedCheck_2211_;
goto v_resetjp_2204_;
}
else
{
lean_inc(v_val_2203_);
lean_dec(v___x_2202_);
v___x_2205_ = lean_box(0);
v_isShared_2206_ = v_isSharedCheck_2211_;
goto v_resetjp_2204_;
}
v_resetjp_2204_:
{
lean_object* v___x_2207_; lean_object* v___x_2209_; 
v___x_2207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2207_, 0, v_val_2201_);
lean_ctor_set(v___x_2207_, 1, v_val_2203_);
if (v_isShared_2206_ == 0)
{
lean_ctor_set(v___x_2205_, 0, v___x_2207_);
v___x_2209_ = v___x_2205_;
goto v_reusejp_2208_;
}
else
{
lean_object* v_reuseFailAlloc_2210_; 
v_reuseFailAlloc_2210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2210_, 0, v___x_2207_);
v___x_2209_ = v_reuseFailAlloc_2210_;
goto v_reusejp_2208_;
}
v_reusejp_2208_:
{
return v___x_2209_;
}
}
}
else
{
lean_object* v___x_2212_; 
lean_dec(v___x_2202_);
lean_dec(v_val_2201_);
v___x_2212_ = lean_box(0);
return v___x_2212_;
}
}
else
{
lean_object* v___x_2213_; 
lean_dec(v___x_2200_);
v___x_2213_ = lean_box(0);
return v___x_2213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getRange_x3f___boxed(lean_object* v_stx_2214_, lean_object* v_canonicalOnly_2215_){
_start:
{
uint8_t v_canonicalOnly_boxed_2216_; lean_object* v_res_2217_; 
v_canonicalOnly_boxed_2216_ = lean_unbox(v_canonicalOnly_2215_);
v_res_2217_ = l_Lean_Syntax_getRange_x3f(v_stx_2214_, v_canonicalOnly_boxed_2216_);
lean_dec(v_stx_2214_);
return v_res_2217_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getRangeWithTrailing_x3f(lean_object* v_stx_2218_, uint8_t v_canonicalOnly_2219_){
_start:
{
lean_object* v___x_2220_; 
v___x_2220_ = l_Lean_Syntax_getPos_x3f(v_stx_2218_, v_canonicalOnly_2219_);
if (lean_obj_tag(v___x_2220_) == 0)
{
lean_object* v___x_2221_; 
v___x_2221_ = lean_box(0);
return v___x_2221_;
}
else
{
lean_object* v_val_2222_; lean_object* v___x_2223_; 
v_val_2222_ = lean_ctor_get(v___x_2220_, 0);
lean_inc(v_val_2222_);
lean_dec_ref_known(v___x_2220_, 1);
v___x_2223_ = l_Lean_Syntax_getTrailingTailPos_x3f(v_stx_2218_, v_canonicalOnly_2219_);
if (lean_obj_tag(v___x_2223_) == 0)
{
lean_object* v___x_2224_; 
lean_dec(v_val_2222_);
v___x_2224_ = lean_box(0);
return v___x_2224_;
}
else
{
lean_object* v_val_2225_; lean_object* v___x_2227_; uint8_t v_isShared_2228_; uint8_t v_isSharedCheck_2233_; 
v_val_2225_ = lean_ctor_get(v___x_2223_, 0);
v_isSharedCheck_2233_ = !lean_is_exclusive(v___x_2223_);
if (v_isSharedCheck_2233_ == 0)
{
v___x_2227_ = v___x_2223_;
v_isShared_2228_ = v_isSharedCheck_2233_;
goto v_resetjp_2226_;
}
else
{
lean_inc(v_val_2225_);
lean_dec(v___x_2223_);
v___x_2227_ = lean_box(0);
v_isShared_2228_ = v_isSharedCheck_2233_;
goto v_resetjp_2226_;
}
v_resetjp_2226_:
{
lean_object* v___x_2229_; lean_object* v___x_2231_; 
v___x_2229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2229_, 0, v_val_2222_);
lean_ctor_set(v___x_2229_, 1, v_val_2225_);
if (v_isShared_2228_ == 0)
{
lean_ctor_set(v___x_2227_, 0, v___x_2229_);
v___x_2231_ = v___x_2227_;
goto v_reusejp_2230_;
}
else
{
lean_object* v_reuseFailAlloc_2232_; 
v_reuseFailAlloc_2232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2232_, 0, v___x_2229_);
v___x_2231_ = v_reuseFailAlloc_2232_;
goto v_reusejp_2230_;
}
v_reusejp_2230_:
{
return v___x_2231_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getRangeWithTrailing_x3f___boxed(lean_object* v_stx_2234_, lean_object* v_canonicalOnly_2235_){
_start:
{
uint8_t v_canonicalOnly_boxed_2236_; lean_object* v_res_2237_; 
v_canonicalOnly_boxed_2236_ = lean_unbox(v_canonicalOnly_2235_);
v_res_2237_ = l_Lean_Syntax_getRangeWithTrailing_x3f(v_stx_2234_, v_canonicalOnly_boxed_2236_);
lean_dec(v_stx_2234_);
return v_res_2237_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_ofRange(lean_object* v_range_2238_, uint8_t v_canonical_2239_){
_start:
{
lean_object* v_start_2240_; lean_object* v_stop_2241_; lean_object* v___x_2243_; uint8_t v_isShared_2244_; uint8_t v_isSharedCheck_2250_; 
v_start_2240_ = lean_ctor_get(v_range_2238_, 0);
v_stop_2241_ = lean_ctor_get(v_range_2238_, 1);
v_isSharedCheck_2250_ = !lean_is_exclusive(v_range_2238_);
if (v_isSharedCheck_2250_ == 0)
{
v___x_2243_ = v_range_2238_;
v_isShared_2244_ = v_isSharedCheck_2250_;
goto v_resetjp_2242_;
}
else
{
lean_inc(v_stop_2241_);
lean_inc(v_start_2240_);
lean_dec(v_range_2238_);
v___x_2243_ = lean_box(0);
v_isShared_2244_ = v_isSharedCheck_2250_;
goto v_resetjp_2242_;
}
v_resetjp_2242_:
{
lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2248_; 
v___x_2245_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v___x_2245_, 0, v_start_2240_);
lean_ctor_set(v___x_2245_, 1, v_stop_2241_);
lean_ctor_set_uint8(v___x_2245_, sizeof(void*)*2, v_canonical_2239_);
v___x_2246_ = ((lean_object*)(l_Lean_Syntax_getAtomVal___closed__0));
if (v_isShared_2244_ == 0)
{
lean_ctor_set_tag(v___x_2243_, 2);
lean_ctor_set(v___x_2243_, 1, v___x_2246_);
lean_ctor_set(v___x_2243_, 0, v___x_2245_);
v___x_2248_ = v___x_2243_;
goto v_reusejp_2247_;
}
else
{
lean_object* v_reuseFailAlloc_2249_; 
v_reuseFailAlloc_2249_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2249_, 0, v___x_2245_);
lean_ctor_set(v_reuseFailAlloc_2249_, 1, v___x_2246_);
v___x_2248_ = v_reuseFailAlloc_2249_;
goto v_reusejp_2247_;
}
v_reusejp_2247_:
{
return v___x_2248_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_ofRange___boxed(lean_object* v_range_2251_, lean_object* v_canonical_2252_){
_start:
{
uint8_t v_canonical_boxed_2253_; lean_object* v_res_2254_; 
v_canonical_boxed_2253_ = lean_unbox(v_canonical_2252_);
v_res_2254_ = l_Lean_Syntax_ofRange(v_range_2251_, v_canonical_boxed_2253_);
return v_res_2254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_fromSyntax(lean_object* v_stx_2257_){
_start:
{
lean_object* v___x_2258_; lean_object* v___x_2259_; 
v___x_2258_ = ((lean_object*)(l_Lean_Syntax_Traverser_fromSyntax___closed__0));
v___x_2259_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2259_, 0, v_stx_2257_);
lean_ctor_set(v___x_2259_, 1, v___x_2258_);
lean_ctor_set(v___x_2259_, 2, v___x_2258_);
return v___x_2259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_setCur(lean_object* v_t_2260_, lean_object* v_stx_2261_){
_start:
{
lean_object* v_parents_2262_; lean_object* v_idxs_2263_; lean_object* v___x_2265_; uint8_t v_isShared_2266_; uint8_t v_isSharedCheck_2270_; 
v_parents_2262_ = lean_ctor_get(v_t_2260_, 1);
v_idxs_2263_ = lean_ctor_get(v_t_2260_, 2);
v_isSharedCheck_2270_ = !lean_is_exclusive(v_t_2260_);
if (v_isSharedCheck_2270_ == 0)
{
lean_object* v_unused_2271_; 
v_unused_2271_ = lean_ctor_get(v_t_2260_, 0);
lean_dec(v_unused_2271_);
v___x_2265_ = v_t_2260_;
v_isShared_2266_ = v_isSharedCheck_2270_;
goto v_resetjp_2264_;
}
else
{
lean_inc(v_idxs_2263_);
lean_inc(v_parents_2262_);
lean_dec(v_t_2260_);
v___x_2265_ = lean_box(0);
v_isShared_2266_ = v_isSharedCheck_2270_;
goto v_resetjp_2264_;
}
v_resetjp_2264_:
{
lean_object* v___x_2268_; 
if (v_isShared_2266_ == 0)
{
lean_ctor_set(v___x_2265_, 0, v_stx_2261_);
v___x_2268_ = v___x_2265_;
goto v_reusejp_2267_;
}
else
{
lean_object* v_reuseFailAlloc_2269_; 
v_reuseFailAlloc_2269_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2269_, 0, v_stx_2261_);
lean_ctor_set(v_reuseFailAlloc_2269_, 1, v_parents_2262_);
lean_ctor_set(v_reuseFailAlloc_2269_, 2, v_idxs_2263_);
v___x_2268_ = v_reuseFailAlloc_2269_;
goto v_reusejp_2267_;
}
v_reusejp_2267_:
{
return v___x_2268_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_down(lean_object* v_t_2272_, lean_object* v_idx_2273_){
_start:
{
lean_object* v_cur_2274_; lean_object* v_parents_2275_; lean_object* v_idxs_2276_; lean_object* v___x_2278_; uint8_t v_isShared_2279_; uint8_t v_isSharedCheck_2296_; 
v_cur_2274_ = lean_ctor_get(v_t_2272_, 0);
v_parents_2275_ = lean_ctor_get(v_t_2272_, 1);
v_idxs_2276_ = lean_ctor_get(v_t_2272_, 2);
v_isSharedCheck_2296_ = !lean_is_exclusive(v_t_2272_);
if (v_isSharedCheck_2296_ == 0)
{
v___x_2278_ = v_t_2272_;
v_isShared_2279_ = v_isSharedCheck_2296_;
goto v_resetjp_2277_;
}
else
{
lean_inc(v_idxs_2276_);
lean_inc(v_parents_2275_);
lean_inc(v_cur_2274_);
lean_dec(v_t_2272_);
v___x_2278_ = lean_box(0);
v_isShared_2279_ = v_isSharedCheck_2296_;
goto v_resetjp_2277_;
}
v_resetjp_2277_:
{
lean_object* v___x_2280_; uint8_t v___x_2281_; 
v___x_2280_ = l_Lean_Syntax_getNumArgs(v_cur_2274_);
v___x_2281_ = lean_nat_dec_lt(v_idx_2273_, v___x_2280_);
lean_dec(v___x_2280_);
if (v___x_2281_ == 0)
{
lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2286_; 
v___x_2282_ = lean_box(0);
v___x_2283_ = lean_array_push(v_parents_2275_, v_cur_2274_);
v___x_2284_ = lean_array_push(v_idxs_2276_, v_idx_2273_);
if (v_isShared_2279_ == 0)
{
lean_ctor_set(v___x_2278_, 2, v___x_2284_);
lean_ctor_set(v___x_2278_, 1, v___x_2283_);
lean_ctor_set(v___x_2278_, 0, v___x_2282_);
v___x_2286_ = v___x_2278_;
goto v_reusejp_2285_;
}
else
{
lean_object* v_reuseFailAlloc_2287_; 
v_reuseFailAlloc_2287_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2287_, 0, v___x_2282_);
lean_ctor_set(v_reuseFailAlloc_2287_, 1, v___x_2283_);
lean_ctor_set(v_reuseFailAlloc_2287_, 2, v___x_2284_);
v___x_2286_ = v_reuseFailAlloc_2287_;
goto v_reusejp_2285_;
}
v_reusejp_2285_:
{
return v___x_2286_;
}
}
else
{
lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2294_; 
v___x_2288_ = l_Lean_Syntax_getArg(v_cur_2274_, v_idx_2273_);
v___x_2289_ = lean_box(0);
v___x_2290_ = l_Lean_Syntax_setArg(v_cur_2274_, v_idx_2273_, v___x_2289_);
v___x_2291_ = lean_array_push(v_parents_2275_, v___x_2290_);
v___x_2292_ = lean_array_push(v_idxs_2276_, v_idx_2273_);
if (v_isShared_2279_ == 0)
{
lean_ctor_set(v___x_2278_, 2, v___x_2292_);
lean_ctor_set(v___x_2278_, 1, v___x_2291_);
lean_ctor_set(v___x_2278_, 0, v___x_2288_);
v___x_2294_ = v___x_2278_;
goto v_reusejp_2293_;
}
else
{
lean_object* v_reuseFailAlloc_2295_; 
v_reuseFailAlloc_2295_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2295_, 0, v___x_2288_);
lean_ctor_set(v_reuseFailAlloc_2295_, 1, v___x_2291_);
lean_ctor_set(v_reuseFailAlloc_2295_, 2, v___x_2292_);
v___x_2294_ = v_reuseFailAlloc_2295_;
goto v_reusejp_2293_;
}
v_reusejp_2293_:
{
return v___x_2294_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_up(lean_object* v_t_2297_){
_start:
{
lean_object* v_cur_2298_; lean_object* v_parents_2299_; lean_object* v_idxs_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; uint8_t v___x_2303_; 
v_cur_2298_ = lean_ctor_get(v_t_2297_, 0);
v_parents_2299_ = lean_ctor_get(v_t_2297_, 1);
v_idxs_2300_ = lean_ctor_get(v_t_2297_, 2);
v___x_2301_ = lean_unsigned_to_nat(0u);
v___x_2302_ = lean_array_get_size(v_parents_2299_);
v___x_2303_ = lean_nat_dec_lt(v___x_2301_, v___x_2302_);
if (v___x_2303_ == 0)
{
return v_t_2297_;
}
else
{
lean_object* v___x_2305_; uint8_t v_isShared_2306_; uint8_t v_isSharedCheck_2324_; 
lean_inc_ref(v_idxs_2300_);
lean_inc_ref(v_parents_2299_);
lean_inc(v_cur_2298_);
v_isSharedCheck_2324_ = !lean_is_exclusive(v_t_2297_);
if (v_isSharedCheck_2324_ == 0)
{
lean_object* v_unused_2325_; lean_object* v_unused_2326_; lean_object* v_unused_2327_; 
v_unused_2325_ = lean_ctor_get(v_t_2297_, 2);
lean_dec(v_unused_2325_);
v_unused_2326_ = lean_ctor_get(v_t_2297_, 1);
lean_dec(v_unused_2326_);
v_unused_2327_ = lean_ctor_get(v_t_2297_, 0);
lean_dec(v_unused_2327_);
v___x_2305_ = v_t_2297_;
v_isShared_2306_ = v_isSharedCheck_2324_;
goto v_resetjp_2304_;
}
else
{
lean_dec(v_t_2297_);
v___x_2305_ = lean_box(0);
v_isShared_2306_ = v_isSharedCheck_2324_;
goto v_resetjp_2304_;
}
v_resetjp_2304_:
{
lean_object* v___y_2308_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; uint8_t v___x_2322_; 
v___x_2314_ = lean_box(0);
v___x_2315_ = lean_array_get_size(v_idxs_2300_);
v___x_2316_ = lean_unsigned_to_nat(1u);
v___x_2317_ = lean_nat_sub(v___x_2315_, v___x_2316_);
v___x_2318_ = lean_array_get_borrowed(v___x_2301_, v_idxs_2300_, v___x_2317_);
lean_dec(v___x_2317_);
v___x_2319_ = lean_nat_sub(v___x_2302_, v___x_2316_);
v___x_2320_ = lean_array_get_borrowed(v___x_2314_, v_parents_2299_, v___x_2319_);
lean_dec(v___x_2319_);
v___x_2321_ = l_Lean_Syntax_getNumArgs(v___x_2320_);
v___x_2322_ = lean_nat_dec_lt(v___x_2318_, v___x_2321_);
lean_dec(v___x_2321_);
if (v___x_2322_ == 0)
{
lean_dec(v_cur_2298_);
lean_inc(v___x_2320_);
v___y_2308_ = v___x_2320_;
goto v___jp_2307_;
}
else
{
lean_object* v___x_2323_; 
lean_inc(v___x_2320_);
v___x_2323_ = l_Lean_Syntax_setArg(v___x_2320_, v___x_2318_, v_cur_2298_);
v___y_2308_ = v___x_2323_;
goto v___jp_2307_;
}
v___jp_2307_:
{
lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2312_; 
v___x_2309_ = lean_array_pop(v_parents_2299_);
v___x_2310_ = lean_array_pop(v_idxs_2300_);
if (v_isShared_2306_ == 0)
{
lean_ctor_set(v___x_2305_, 2, v___x_2310_);
lean_ctor_set(v___x_2305_, 1, v___x_2309_);
lean_ctor_set(v___x_2305_, 0, v___y_2308_);
v___x_2312_ = v___x_2305_;
goto v_reusejp_2311_;
}
else
{
lean_object* v_reuseFailAlloc_2313_; 
v_reuseFailAlloc_2313_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2313_, 0, v___y_2308_);
lean_ctor_set(v_reuseFailAlloc_2313_, 1, v___x_2309_);
lean_ctor_set(v_reuseFailAlloc_2313_, 2, v___x_2310_);
v___x_2312_ = v_reuseFailAlloc_2313_;
goto v_reusejp_2311_;
}
v_reusejp_2311_:
{
return v___x_2312_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_left(lean_object* v_t_2328_){
_start:
{
lean_object* v_parents_2329_; lean_object* v_idxs_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; uint8_t v___x_2333_; 
v_parents_2329_ = lean_ctor_get(v_t_2328_, 1);
v_idxs_2330_ = lean_ctor_get(v_t_2328_, 2);
v___x_2331_ = lean_unsigned_to_nat(0u);
v___x_2332_ = lean_array_get_size(v_parents_2329_);
v___x_2333_ = lean_nat_dec_lt(v___x_2331_, v___x_2332_);
if (v___x_2333_ == 0)
{
return v_t_2328_;
}
else
{
lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; 
lean_inc_ref(v_idxs_2330_);
v___x_2334_ = l_Lean_Syntax_Traverser_up(v_t_2328_);
v___x_2335_ = lean_array_get_size(v_idxs_2330_);
v___x_2336_ = lean_unsigned_to_nat(1u);
v___x_2337_ = lean_nat_sub(v___x_2335_, v___x_2336_);
v___x_2338_ = lean_array_get(v___x_2331_, v_idxs_2330_, v___x_2337_);
lean_dec(v___x_2337_);
lean_dec_ref(v_idxs_2330_);
v___x_2339_ = lean_nat_sub(v___x_2338_, v___x_2336_);
lean_dec(v___x_2338_);
v___x_2340_ = l_Lean_Syntax_Traverser_down(v___x_2334_, v___x_2339_);
return v___x_2340_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Traverser_right(lean_object* v_t_2341_){
_start:
{
lean_object* v_parents_2342_; lean_object* v_idxs_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; uint8_t v___x_2346_; 
v_parents_2342_ = lean_ctor_get(v_t_2341_, 1);
v_idxs_2343_ = lean_ctor_get(v_t_2341_, 2);
v___x_2344_ = lean_unsigned_to_nat(0u);
v___x_2345_ = lean_array_get_size(v_parents_2342_);
v___x_2346_ = lean_nat_dec_lt(v___x_2344_, v___x_2345_);
if (v___x_2346_ == 0)
{
return v_t_2341_;
}
else
{
lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; 
lean_inc_ref(v_idxs_2343_);
v___x_2347_ = l_Lean_Syntax_Traverser_up(v_t_2341_);
v___x_2348_ = lean_array_get_size(v_idxs_2343_);
v___x_2349_ = lean_unsigned_to_nat(1u);
v___x_2350_ = lean_nat_sub(v___x_2348_, v___x_2349_);
v___x_2351_ = lean_array_get(v___x_2344_, v_idxs_2343_, v___x_2350_);
lean_dec(v___x_2350_);
lean_dec_ref(v_idxs_2343_);
v___x_2352_ = lean_nat_add(v___x_2351_, v___x_2349_);
lean_dec(v___x_2351_);
v___x_2353_ = l_Lean_Syntax_Traverser_down(v___x_2347_, v___x_2352_);
return v___x_2353_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___redArg___lam__0(lean_object* v_self_2354_){
_start:
{
lean_object* v_cur_2355_; 
v_cur_2355_ = lean_ctor_get(v_self_2354_, 0);
lean_inc(v_cur_2355_);
return v_cur_2355_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___redArg___lam__0___boxed(lean_object* v_self_2356_){
_start:
{
lean_object* v_res_2357_; 
v_res_2357_ = l_Lean_Syntax_MonadTraverser_getCur___redArg___lam__0(v_self_2356_);
lean_dec_ref(v_self_2356_);
return v_res_2357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur___redArg(lean_object* v_inst_2359_, lean_object* v_t_2360_){
_start:
{
lean_object* v_toApplicative_2361_; lean_object* v_toFunctor_2362_; lean_object* v_map_2363_; lean_object* v_get_2364_; lean_object* v___f_2365_; lean_object* v___x_2366_; 
v_toApplicative_2361_ = lean_ctor_get(v_inst_2359_, 0);
lean_inc_ref(v_toApplicative_2361_);
lean_dec_ref(v_inst_2359_);
v_toFunctor_2362_ = lean_ctor_get(v_toApplicative_2361_, 0);
lean_inc_ref(v_toFunctor_2362_);
lean_dec_ref(v_toApplicative_2361_);
v_map_2363_ = lean_ctor_get(v_toFunctor_2362_, 0);
lean_inc(v_map_2363_);
lean_dec_ref(v_toFunctor_2362_);
v_get_2364_ = lean_ctor_get(v_t_2360_, 0);
lean_inc(v_get_2364_);
lean_dec_ref(v_t_2360_);
v___f_2365_ = ((lean_object*)(l_Lean_Syntax_MonadTraverser_getCur___redArg___closed__0));
v___x_2366_ = lean_apply_4(v_map_2363_, lean_box(0), lean_box(0), v___f_2365_, v_get_2364_);
return v___x_2366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getCur(lean_object* v_m_2367_, lean_object* v_inst_2368_, lean_object* v_t_2369_){
_start:
{
lean_object* v___x_2370_; 
v___x_2370_ = l_Lean_Syntax_MonadTraverser_getCur___redArg(v_inst_2368_, v_t_2369_);
return v___x_2370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_setCur___redArg___lam__0(lean_object* v_stx_2371_, lean_object* v_s_2372_){
_start:
{
lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; 
v___x_2373_ = lean_box(0);
v___x_2374_ = l_Lean_Syntax_Traverser_setCur(v_s_2372_, v_stx_2371_);
v___x_2375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2375_, 0, v___x_2373_);
lean_ctor_set(v___x_2375_, 1, v___x_2374_);
return v___x_2375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_setCur___redArg(lean_object* v_t_2376_, lean_object* v_stx_2377_){
_start:
{
lean_object* v_modifyGet_2378_; lean_object* v___f_2379_; lean_object* v___x_2380_; 
v_modifyGet_2378_ = lean_ctor_get(v_t_2376_, 2);
lean_inc(v_modifyGet_2378_);
lean_dec_ref(v_t_2376_);
v___f_2379_ = lean_alloc_closure((void*)(l_Lean_Syntax_MonadTraverser_setCur___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2379_, 0, v_stx_2377_);
v___x_2380_ = lean_apply_2(v_modifyGet_2378_, lean_box(0), v___f_2379_);
return v___x_2380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_setCur(lean_object* v_m_2381_, lean_object* v_t_2382_, lean_object* v_stx_2383_){
_start:
{
lean_object* v___x_2384_; 
v___x_2384_ = l_Lean_Syntax_MonadTraverser_setCur___redArg(v_t_2382_, v_stx_2383_);
return v___x_2384_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goDown___redArg___lam__0(lean_object* v_idx_2385_, lean_object* v_s_2386_){
_start:
{
lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; 
v___x_2387_ = lean_box(0);
v___x_2388_ = l_Lean_Syntax_Traverser_down(v_s_2386_, v_idx_2385_);
v___x_2389_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2389_, 0, v___x_2387_);
lean_ctor_set(v___x_2389_, 1, v___x_2388_);
return v___x_2389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goDown___redArg(lean_object* v_t_2390_, lean_object* v_idx_2391_){
_start:
{
lean_object* v_modifyGet_2392_; lean_object* v___f_2393_; lean_object* v___x_2394_; 
v_modifyGet_2392_ = lean_ctor_get(v_t_2390_, 2);
lean_inc(v_modifyGet_2392_);
lean_dec_ref(v_t_2390_);
v___f_2393_ = lean_alloc_closure((void*)(l_Lean_Syntax_MonadTraverser_goDown___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2393_, 0, v_idx_2391_);
v___x_2394_ = lean_apply_2(v_modifyGet_2392_, lean_box(0), v___f_2393_);
return v___x_2394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goDown(lean_object* v_m_2395_, lean_object* v_t_2396_, lean_object* v_idx_2397_){
_start:
{
lean_object* v___x_2398_; 
v___x_2398_ = l_Lean_Syntax_MonadTraverser_goDown___redArg(v_t_2396_, v_idx_2397_);
return v___x_2398_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goUp___redArg___lam__0(lean_object* v_s_2399_){
_start:
{
lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; 
v___x_2400_ = lean_box(0);
v___x_2401_ = l_Lean_Syntax_Traverser_up(v_s_2399_);
v___x_2402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2402_, 0, v___x_2400_);
lean_ctor_set(v___x_2402_, 1, v___x_2401_);
return v___x_2402_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goUp___redArg(lean_object* v_t_2404_){
_start:
{
lean_object* v_modifyGet_2405_; lean_object* v___f_2406_; lean_object* v___x_2407_; 
v_modifyGet_2405_ = lean_ctor_get(v_t_2404_, 2);
lean_inc(v_modifyGet_2405_);
lean_dec_ref(v_t_2404_);
v___f_2406_ = ((lean_object*)(l_Lean_Syntax_MonadTraverser_goUp___redArg___closed__0));
v___x_2407_ = lean_apply_2(v_modifyGet_2405_, lean_box(0), v___f_2406_);
return v___x_2407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goUp(lean_object* v_m_2408_, lean_object* v_t_2409_){
_start:
{
lean_object* v___x_2410_; 
v___x_2410_ = l_Lean_Syntax_MonadTraverser_goUp___redArg(v_t_2409_);
return v___x_2410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___redArg___lam__0(lean_object* v_s_2411_){
_start:
{
lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; 
v___x_2412_ = lean_box(0);
v___x_2413_ = l_Lean_Syntax_Traverser_left(v_s_2411_);
v___x_2414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2414_, 0, v___x_2412_);
lean_ctor_set(v___x_2414_, 1, v___x_2413_);
return v___x_2414_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft___redArg(lean_object* v_t_2416_){
_start:
{
lean_object* v_modifyGet_2417_; lean_object* v___f_2418_; lean_object* v___x_2419_; 
v_modifyGet_2417_ = lean_ctor_get(v_t_2416_, 2);
lean_inc(v_modifyGet_2417_);
lean_dec_ref(v_t_2416_);
v___f_2418_ = ((lean_object*)(l_Lean_Syntax_MonadTraverser_goLeft___redArg___closed__0));
v___x_2419_ = lean_apply_2(v_modifyGet_2417_, lean_box(0), v___f_2418_);
return v___x_2419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goLeft(lean_object* v_m_2420_, lean_object* v_t_2421_){
_start:
{
lean_object* v___x_2422_; 
v___x_2422_ = l_Lean_Syntax_MonadTraverser_goLeft___redArg(v_t_2421_);
return v___x_2422_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goRight___redArg___lam__0(lean_object* v_s_2423_){
_start:
{
lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; 
v___x_2424_ = lean_box(0);
v___x_2425_ = l_Lean_Syntax_Traverser_right(v_s_2423_);
v___x_2426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2426_, 0, v___x_2424_);
lean_ctor_set(v___x_2426_, 1, v___x_2425_);
return v___x_2426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goRight___redArg(lean_object* v_t_2428_){
_start:
{
lean_object* v_modifyGet_2429_; lean_object* v___f_2430_; lean_object* v___x_2431_; 
v_modifyGet_2429_ = lean_ctor_get(v_t_2428_, 2);
lean_inc(v_modifyGet_2429_);
lean_dec_ref(v_t_2428_);
v___f_2430_ = ((lean_object*)(l_Lean_Syntax_MonadTraverser_goRight___redArg___closed__0));
v___x_2431_ = lean_apply_2(v_modifyGet_2429_, lean_box(0), v___f_2430_);
return v___x_2431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_goRight(lean_object* v_m_2432_, lean_object* v_t_2433_){
_start:
{
lean_object* v___x_2434_; 
v___x_2434_ = l_Lean_Syntax_MonadTraverser_goRight___redArg(v_t_2433_);
return v___x_2434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getIdx___redArg___lam__0(lean_object* v_toPure_2435_, lean_object* v_st_2436_){
_start:
{
lean_object* v_idxs_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; uint8_t v___x_2441_; 
v_idxs_2437_ = lean_ctor_get(v_st_2436_, 2);
v___x_2438_ = lean_array_get_size(v_idxs_2437_);
v___x_2439_ = lean_unsigned_to_nat(1u);
v___x_2440_ = lean_nat_sub(v___x_2438_, v___x_2439_);
v___x_2441_ = lean_nat_dec_lt(v___x_2440_, v___x_2438_);
if (v___x_2441_ == 0)
{
lean_object* v___x_2442_; lean_object* v___x_2443_; 
lean_dec(v___x_2440_);
v___x_2442_ = lean_unsigned_to_nat(0u);
v___x_2443_ = lean_apply_2(v_toPure_2435_, lean_box(0), v___x_2442_);
return v___x_2443_;
}
else
{
lean_object* v___x_2444_; lean_object* v___x_2445_; 
v___x_2444_ = lean_array_fget_borrowed(v_idxs_2437_, v___x_2440_);
lean_dec(v___x_2440_);
lean_inc(v___x_2444_);
v___x_2445_ = lean_apply_2(v_toPure_2435_, lean_box(0), v___x_2444_);
return v___x_2445_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getIdx___redArg___lam__0___boxed(lean_object* v_toPure_2446_, lean_object* v_st_2447_){
_start:
{
lean_object* v_res_2448_; 
v_res_2448_ = l_Lean_Syntax_MonadTraverser_getIdx___redArg___lam__0(v_toPure_2446_, v_st_2447_);
lean_dec_ref(v_st_2447_);
return v_res_2448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getIdx___redArg(lean_object* v_inst_2449_, lean_object* v_t_2450_){
_start:
{
lean_object* v_toApplicative_2451_; lean_object* v_toBind_2452_; lean_object* v_get_2453_; lean_object* v_toPure_2454_; lean_object* v___f_2455_; lean_object* v___x_2456_; 
v_toApplicative_2451_ = lean_ctor_get(v_inst_2449_, 0);
lean_inc_ref(v_toApplicative_2451_);
v_toBind_2452_ = lean_ctor_get(v_inst_2449_, 1);
lean_inc(v_toBind_2452_);
lean_dec_ref(v_inst_2449_);
v_get_2453_ = lean_ctor_get(v_t_2450_, 0);
lean_inc(v_get_2453_);
lean_dec_ref(v_t_2450_);
v_toPure_2454_ = lean_ctor_get(v_toApplicative_2451_, 1);
lean_inc(v_toPure_2454_);
lean_dec_ref(v_toApplicative_2451_);
v___f_2455_ = lean_alloc_closure((void*)(l_Lean_Syntax_MonadTraverser_getIdx___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2455_, 0, v_toPure_2454_);
v___x_2456_ = lean_apply_4(v_toBind_2452_, lean_box(0), lean_box(0), v_get_2453_, v___f_2455_);
return v___x_2456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_MonadTraverser_getIdx(lean_object* v_m_2457_, lean_object* v_inst_2458_, lean_object* v_t_2459_){
_start:
{
lean_object* v___x_2460_; 
v___x_2460_ = l_Lean_Syntax_MonadTraverser_getIdx___redArg(v_inst_2458_, v_t_2459_);
return v___x_2460_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getIdAt(lean_object* v_n_2461_, lean_object* v_i_2462_){
_start:
{
lean_object* v_args_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; 
v_args_2463_ = lean_ctor_get(v_n_2461_, 2);
v___x_2464_ = lean_box(0);
v___x_2465_ = lean_array_get_borrowed(v___x_2464_, v_args_2463_, v_i_2462_);
v___x_2466_ = l_Lean_Syntax_getId(v___x_2465_);
return v___x_2466_;
}
}
LEAN_EXPORT lean_object* l_Lean_SyntaxNode_getIdAt___boxed(lean_object* v_n_2467_, lean_object* v_i_2468_){
_start:
{
lean_object* v_res_2469_; 
v_res_2469_ = l_Lean_SyntaxNode_getIdAt(v_n_2467_, v_i_2468_);
lean_dec(v_i_2468_);
lean_dec(v_n_2467_);
return v_res_2469_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkListNode(lean_object* v_args_2470_){
_start:
{
lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; 
v___x_2471_ = ((lean_object*)(l_Lean_Syntax_asNode___closed__2));
v___x_2472_ = lean_box(2);
v___x_2473_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2473_, 0, v___x_2472_);
lean_ctor_set(v___x_2473_, 1, v___x_2471_);
lean_ctor_set(v___x_2473_, 2, v_args_2470_);
return v___x_2473_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isQuot(lean_object* v_x_2479_){
_start:
{
if (lean_obj_tag(v_x_2479_) == 1)
{
lean_object* v_kind_2480_; 
v_kind_2480_ = lean_ctor_get(v_x_2479_, 1);
if (lean_obj_tag(v_kind_2480_) == 1)
{
lean_object* v_pre_2481_; lean_object* v_str_2482_; lean_object* v___x_2483_; uint8_t v___x_2484_; 
v_pre_2481_ = lean_ctor_get(v_kind_2480_, 0);
v_str_2482_ = lean_ctor_get(v_kind_2480_, 1);
v___x_2483_ = ((lean_object*)(l_Lean_Syntax_isQuot___closed__0));
v___x_2484_ = lean_string_dec_eq(v_str_2482_, v___x_2483_);
if (v___x_2484_ == 0)
{
lean_object* v___x_2485_; uint8_t v___x_2486_; 
v___x_2485_ = ((lean_object*)(l_Lean_Syntax_isQuot___closed__1));
v___x_2486_ = lean_string_dec_eq(v_str_2482_, v___x_2485_);
if (v___x_2486_ == 0)
{
return v___x_2486_;
}
else
{
if (lean_obj_tag(v_pre_2481_) == 1)
{
lean_object* v_pre_2487_; 
v_pre_2487_ = lean_ctor_get(v_pre_2481_, 0);
if (lean_obj_tag(v_pre_2487_) == 1)
{
lean_object* v_pre_2488_; 
v_pre_2488_ = lean_ctor_get(v_pre_2487_, 0);
if (lean_obj_tag(v_pre_2488_) == 1)
{
lean_object* v_pre_2489_; 
v_pre_2489_ = lean_ctor_get(v_pre_2488_, 0);
if (lean_obj_tag(v_pre_2489_) == 0)
{
lean_object* v_str_2490_; lean_object* v_str_2491_; lean_object* v_str_2492_; lean_object* v___x_2493_; uint8_t v___x_2494_; 
v_str_2490_ = lean_ctor_get(v_pre_2481_, 1);
v_str_2491_ = lean_ctor_get(v_pre_2487_, 1);
v_str_2492_ = lean_ctor_get(v_pre_2488_, 1);
v___x_2493_ = ((lean_object*)(l_Lean_Syntax_isQuot___closed__2));
v___x_2494_ = lean_string_dec_eq(v_str_2492_, v___x_2493_);
if (v___x_2494_ == 0)
{
return v___x_2484_;
}
else
{
lean_object* v___x_2495_; uint8_t v___x_2496_; 
v___x_2495_ = ((lean_object*)(l_Lean_Syntax_isQuot___closed__3));
v___x_2496_ = lean_string_dec_eq(v_str_2491_, v___x_2495_);
if (v___x_2496_ == 0)
{
return v___x_2496_;
}
else
{
lean_object* v___x_2497_; uint8_t v___x_2498_; 
v___x_2497_ = ((lean_object*)(l_Lean_Syntax_isQuot___closed__4));
v___x_2498_ = lean_string_dec_eq(v_str_2490_, v___x_2497_);
return v___x_2498_;
}
}
}
else
{
return v___x_2484_;
}
}
else
{
return v___x_2484_;
}
}
else
{
return v___x_2484_;
}
}
else
{
return v___x_2484_;
}
}
}
else
{
return v___x_2484_;
}
}
else
{
uint8_t v___x_2499_; 
v___x_2499_ = 0;
return v___x_2499_;
}
}
else
{
uint8_t v___x_2500_; 
v___x_2500_ = 0;
return v___x_2500_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isQuot___boxed(lean_object* v_x_2501_){
_start:
{
uint8_t v_res_2502_; lean_object* v_r_2503_; 
v_res_2502_ = l_Lean_Syntax_isQuot(v_x_2501_);
lean_dec(v_x_2501_);
v_r_2503_ = lean_box(v_res_2502_);
return v_r_2503_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getQuotContent(lean_object* v_stx_2509_){
_start:
{
lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v___y_2513_; uint8_t v___x_2519_; 
v___x_2510_ = l_Lean_Syntax_getNumArgs(v_stx_2509_);
v___x_2511_ = lean_unsigned_to_nat(1u);
v___x_2519_ = lean_nat_dec_eq(v___x_2510_, v___x_2511_);
lean_dec(v___x_2510_);
if (v___x_2519_ == 0)
{
v___y_2513_ = v_stx_2509_;
goto v___jp_2512_;
}
else
{
lean_object* v___x_2520_; lean_object* v___x_2521_; 
v___x_2520_ = lean_unsigned_to_nat(0u);
v___x_2521_ = l_Lean_Syntax_getArg(v_stx_2509_, v___x_2520_);
lean_dec(v_stx_2509_);
v___y_2513_ = v___x_2521_;
goto v___jp_2512_;
}
v___jp_2512_:
{
lean_object* v___x_2514_; uint8_t v___x_2515_; 
v___x_2514_ = ((lean_object*)(l_Lean_Syntax_getQuotContent___closed__0));
lean_inc(v___y_2513_);
v___x_2515_ = l_Lean_Syntax_isOfKind(v___y_2513_, v___x_2514_);
if (v___x_2515_ == 0)
{
lean_object* v___x_2516_; 
v___x_2516_ = l_Lean_Syntax_getArg(v___y_2513_, v___x_2511_);
lean_dec(v___y_2513_);
return v___x_2516_;
}
else
{
lean_object* v___x_2517_; lean_object* v___x_2518_; 
v___x_2517_ = lean_unsigned_to_nat(3u);
v___x_2518_ = l_Lean_Syntax_getArg(v___y_2513_, v___x_2517_);
lean_dec(v___y_2513_);
return v___x_2518_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isAntiquot(lean_object* v_x_2523_){
_start:
{
if (lean_obj_tag(v_x_2523_) == 1)
{
lean_object* v_kind_2524_; 
v_kind_2524_ = lean_ctor_get(v_x_2523_, 1);
if (lean_obj_tag(v_kind_2524_) == 1)
{
lean_object* v_str_2525_; lean_object* v___x_2526_; uint8_t v___x_2527_; 
v_str_2525_ = lean_ctor_get(v_kind_2524_, 1);
v___x_2526_ = ((lean_object*)(l_Lean_Syntax_isAntiquot___closed__0));
v___x_2527_ = lean_string_dec_eq(v_str_2525_, v___x_2526_);
return v___x_2527_;
}
else
{
uint8_t v___x_2528_; 
v___x_2528_ = 0;
return v___x_2528_;
}
}
else
{
uint8_t v___x_2529_; 
v___x_2529_ = 0;
return v___x_2529_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isAntiquot___boxed(lean_object* v_x_2530_){
_start:
{
uint8_t v_res_2531_; lean_object* v_r_2532_; 
v_res_2531_ = l_Lean_Syntax_isAntiquot(v_x_2530_);
lean_dec(v_x_2530_);
v_r_2532_ = lean_box(v_res_2531_);
return v_r_2532_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_isAntiquots_spec__0(lean_object* v___x_2533_, uint8_t v___x_2534_, lean_object* v_as_2535_, size_t v_i_2536_, size_t v_stop_2537_){
_start:
{
uint8_t v___x_2538_; 
v___x_2538_ = lean_usize_dec_eq(v_i_2536_, v_stop_2537_);
if (v___x_2538_ == 0)
{
uint8_t v___x_2539_; uint8_t v___y_2541_; lean_object* v___x_2545_; uint8_t v___x_2546_; 
v___x_2539_ = 1;
v___x_2545_ = lean_array_uget_borrowed(v_as_2535_, v_i_2536_);
v___x_2546_ = l_Lean_Syntax_isAntiquot(v___x_2545_);
if (v___x_2546_ == 0)
{
lean_object* v___x_2547_; uint8_t v___x_2548_; 
v___x_2547_ = lean_unsigned_to_nat(0u);
v___x_2548_ = lean_nat_dec_lt(v___x_2547_, v___x_2533_);
v___y_2541_ = v___x_2548_;
goto v___jp_2540_;
}
else
{
v___y_2541_ = v___x_2534_;
goto v___jp_2540_;
}
v___jp_2540_:
{
if (v___y_2541_ == 0)
{
size_t v___x_2542_; size_t v___x_2543_; 
v___x_2542_ = ((size_t)1ULL);
v___x_2543_ = lean_usize_add(v_i_2536_, v___x_2542_);
v_i_2536_ = v___x_2543_;
goto _start;
}
else
{
return v___x_2539_;
}
}
}
else
{
uint8_t v___x_2549_; 
v___x_2549_ = 0;
return v___x_2549_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_isAntiquots_spec__0___boxed(lean_object* v___x_2550_, lean_object* v___x_2551_, lean_object* v_as_2552_, lean_object* v_i_2553_, lean_object* v_stop_2554_){
_start:
{
uint8_t v___x_348__boxed_2555_; size_t v_i_boxed_2556_; size_t v_stop_boxed_2557_; uint8_t v_res_2558_; lean_object* v_r_2559_; 
v___x_348__boxed_2555_ = lean_unbox(v___x_2551_);
v_i_boxed_2556_ = lean_unbox_usize(v_i_2553_);
lean_dec(v_i_2553_);
v_stop_boxed_2557_ = lean_unbox_usize(v_stop_2554_);
lean_dec(v_stop_2554_);
v_res_2558_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_isAntiquots_spec__0(v___x_2550_, v___x_348__boxed_2555_, v_as_2552_, v_i_boxed_2556_, v_stop_boxed_2557_);
lean_dec_ref(v_as_2552_);
lean_dec(v___x_2550_);
v_r_2559_ = lean_box(v_res_2558_);
return v_r_2559_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isAntiquots(lean_object* v_stx_2560_){
_start:
{
uint8_t v___x_2561_; 
v___x_2561_ = l_Lean_Syntax_isAntiquot(v_stx_2560_);
if (v___x_2561_ == 0)
{
lean_object* v___x_2562_; uint8_t v___x_2563_; 
v___x_2562_ = ((lean_object*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__1));
lean_inc(v_stx_2560_);
v___x_2563_ = l_Lean_Syntax_isOfKind(v_stx_2560_, v___x_2562_);
if (v___x_2563_ == 0)
{
lean_dec(v_stx_2560_);
return v___x_2563_;
}
else
{
lean_object* v___x_2564_; lean_object* v___x_2565_; uint8_t v___x_2566_; 
v___x_2564_ = lean_unsigned_to_nat(0u);
v___x_2565_ = l_Lean_Syntax_getNumArgs(v_stx_2560_);
v___x_2566_ = lean_nat_dec_lt(v___x_2564_, v___x_2565_);
if (v___x_2566_ == 0)
{
lean_dec(v___x_2565_);
lean_dec(v_stx_2560_);
return v___x_2566_;
}
else
{
lean_object* v___x_2567_; lean_object* v___x_2568_; uint8_t v___x_2569_; 
v___x_2567_ = l_Lean_Syntax_getArgs(v_stx_2560_);
lean_dec(v_stx_2560_);
v___x_2568_ = lean_array_get_size(v___x_2567_);
v___x_2569_ = lean_nat_dec_lt(v___x_2564_, v___x_2568_);
if (v___x_2569_ == 0)
{
if (v___x_2569_ == 0)
{
lean_dec_ref(v___x_2567_);
lean_dec(v___x_2565_);
return v___x_2566_;
}
else
{
if (v___x_2569_ == 0)
{
lean_dec_ref(v___x_2567_);
lean_dec(v___x_2565_);
return v___x_2566_;
}
else
{
size_t v___x_2570_; size_t v___x_2571_; uint8_t v___x_2572_; 
v___x_2570_ = ((size_t)0ULL);
v___x_2571_ = lean_usize_of_nat(v___x_2568_);
v___x_2572_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_isAntiquots_spec__0(v___x_2565_, v___x_2561_, v___x_2567_, v___x_2570_, v___x_2571_);
lean_dec_ref(v___x_2567_);
lean_dec(v___x_2565_);
if (v___x_2572_ == 0)
{
return v___x_2569_;
}
else
{
return v___x_2561_;
}
}
}
}
else
{
size_t v___x_2573_; size_t v___x_2574_; uint8_t v___x_2575_; 
v___x_2573_ = ((size_t)0ULL);
v___x_2574_ = lean_usize_of_nat(v___x_2568_);
v___x_2575_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Syntax_isAntiquots_spec__0(v___x_2565_, v___x_2561_, v___x_2567_, v___x_2573_, v___x_2574_);
lean_dec_ref(v___x_2567_);
lean_dec(v___x_2565_);
if (v___x_2575_ == 0)
{
return v___x_2569_;
}
else
{
return v___x_2561_;
}
}
}
}
}
else
{
lean_dec(v_stx_2560_);
return v___x_2561_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isAntiquots___boxed(lean_object* v_stx_2576_){
_start:
{
uint8_t v_res_2577_; lean_object* v_r_2578_; 
v_res_2577_ = l_Lean_Syntax_isAntiquots(v_stx_2576_);
v_r_2578_ = lean_box(v_res_2577_);
return v_r_2578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getCanonicalAntiquot(lean_object* v_stx_2579_){
_start:
{
lean_object* v___x_2580_; uint8_t v___x_2581_; 
v___x_2580_ = ((lean_object*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__1));
lean_inc(v_stx_2579_);
v___x_2581_ = l_Lean_Syntax_isOfKind(v_stx_2579_, v___x_2580_);
if (v___x_2581_ == 0)
{
return v_stx_2579_;
}
else
{
lean_object* v___x_2582_; lean_object* v___x_2583_; 
v___x_2582_ = lean_unsigned_to_nat(0u);
v___x_2583_ = l_Lean_Syntax_getArg(v_stx_2579_, v___x_2582_);
lean_dec(v_stx_2579_);
return v___x_2583_;
}
}
}
static lean_object* _init_l_Lean_Syntax_mkAntiquotNode___closed__1(void){
_start:
{
lean_object* v___x_2585_; lean_object* v___x_2586_; 
v___x_2585_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__0));
v___x_2586_ = l_Lean_mkAtom(v___x_2585_);
return v___x_2586_;
}
}
static lean_object* _init_l_Lean_Syntax_mkAntiquotNode___closed__3(void){
_start:
{
lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; 
v___x_2589_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotNode___closed__1, &l_Lean_Syntax_mkAntiquotNode___closed__1_once, _init_l_Lean_Syntax_mkAntiquotNode___closed__1);
v___x_2590_ = lean_unsigned_to_nat(4u);
v___x_2591_ = lean_mk_empty_array_with_capacity(v___x_2590_);
v___x_2592_ = lean_array_push(v___x_2591_, v___x_2589_);
return v___x_2592_;
}
}
static lean_object* _init_l_Lean_Syntax_mkAntiquotNode___closed__9(void){
_start:
{
lean_object* v___x_2600_; lean_object* v___x_2601_; 
v___x_2600_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__8));
v___x_2601_ = l_Lean_mkAtom(v___x_2600_);
return v___x_2601_;
}
}
static lean_object* _init_l_Lean_Syntax_mkAntiquotNode___closed__10(void){
_start:
{
lean_object* v___x_2602_; lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; 
v___x_2602_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotNode___closed__9, &l_Lean_Syntax_mkAntiquotNode___closed__9_once, _init_l_Lean_Syntax_mkAntiquotNode___closed__9);
v___x_2603_ = lean_unsigned_to_nat(2u);
v___x_2604_ = lean_mk_empty_array_with_capacity(v___x_2603_);
v___x_2605_ = lean_array_push(v___x_2604_, v___x_2602_);
return v___x_2605_;
}
}
static lean_object* _init_l_Lean_Syntax_mkAntiquotNode___closed__16(void){
_start:
{
lean_object* v___x_2616_; lean_object* v___x_2617_; 
v___x_2616_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__15));
v___x_2617_ = l_Lean_mkAtom(v___x_2616_);
return v___x_2617_;
}
}
static lean_object* _init_l_Lean_Syntax_mkAntiquotNode___closed__18(void){
_start:
{
lean_object* v___x_2619_; lean_object* v___x_2620_; 
v___x_2619_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__17));
v___x_2620_ = l_Lean_mkAtom(v___x_2619_);
return v___x_2620_;
}
}
static lean_object* _init_l_Lean_Syntax_mkAntiquotNode___closed__19(void){
_start:
{
lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; 
v___x_2621_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotNode___closed__16, &l_Lean_Syntax_mkAntiquotNode___closed__16_once, _init_l_Lean_Syntax_mkAntiquotNode___closed__16);
v___x_2622_ = lean_unsigned_to_nat(3u);
v___x_2623_ = lean_mk_empty_array_with_capacity(v___x_2622_);
v___x_2624_ = lean_array_push(v___x_2623_, v___x_2621_);
return v___x_2624_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkAntiquotNode(lean_object* v_kind_2625_, lean_object* v_term_2626_, lean_object* v_nesting_2627_, lean_object* v_name_2628_, uint8_t v_isPseudoKind_2629_){
_start:
{
lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v_nesting_2634_; lean_object* v___y_2636_; lean_object* v___y_2637_; lean_object* v___y_2638_; lean_object* v___y_2648_; lean_object* v___y_2649_; lean_object* v___y_2653_; uint8_t v___x_2661_; 
v___x_2630_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotNode___closed__1, &l_Lean_Syntax_mkAntiquotNode___closed__1_once, _init_l_Lean_Syntax_mkAntiquotNode___closed__1);
v___x_2631_ = lean_mk_array(v_nesting_2627_, v___x_2630_);
v___x_2632_ = ((lean_object*)(l_Lean_Syntax_asNode___closed__2));
v___x_2633_ = lean_box(2);
v_nesting_2634_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_nesting_2634_, 0, v___x_2633_);
lean_ctor_set(v_nesting_2634_, 1, v___x_2632_);
lean_ctor_set(v_nesting_2634_, 2, v___x_2631_);
v___x_2661_ = l_Lean_Syntax_isIdent(v_term_2626_);
if (v___x_2661_ == 0)
{
lean_object* v___x_2662_; uint8_t v___x_2663_; 
v___x_2662_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__12));
lean_inc(v_term_2626_);
v___x_2663_ = l_Lean_Syntax_isOfKind(v_term_2626_, v___x_2662_);
if (v___x_2663_ == 0)
{
lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; 
v___x_2664_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__14));
v___x_2665_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotNode___closed__18, &l_Lean_Syntax_mkAntiquotNode___closed__18_once, _init_l_Lean_Syntax_mkAntiquotNode___closed__18);
v___x_2666_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotNode___closed__19, &l_Lean_Syntax_mkAntiquotNode___closed__19_once, _init_l_Lean_Syntax_mkAntiquotNode___closed__19);
v___x_2667_ = lean_array_push(v___x_2666_, v_term_2626_);
v___x_2668_ = lean_array_push(v___x_2667_, v___x_2665_);
v___x_2669_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2669_, 0, v___x_2633_);
lean_ctor_set(v___x_2669_, 1, v___x_2664_);
lean_ctor_set(v___x_2669_, 2, v___x_2668_);
v___y_2653_ = v___x_2669_;
goto v___jp_2652_;
}
else
{
lean_object* v___x_2670_; lean_object* v___x_2671_; 
v___x_2670_ = lean_unsigned_to_nat(0u);
v___x_2671_ = l_Lean_Syntax_getArg(v_term_2626_, v___x_2670_);
lean_dec(v_term_2626_);
v___y_2653_ = v___x_2671_;
goto v___jp_2652_;
}
}
else
{
v___y_2653_ = v_term_2626_;
goto v___jp_2652_;
}
v___jp_2635_:
{
lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; 
lean_inc(v___y_2638_);
v___x_2639_ = l_Lean_Name_append(v_kind_2625_, v___y_2638_);
v___x_2640_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__2));
v___x_2641_ = l_Lean_Name_append(v___x_2639_, v___x_2640_);
v___x_2642_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotNode___closed__3, &l_Lean_Syntax_mkAntiquotNode___closed__3_once, _init_l_Lean_Syntax_mkAntiquotNode___closed__3);
v___x_2643_ = lean_array_push(v___x_2642_, v_nesting_2634_);
v___x_2644_ = lean_array_push(v___x_2643_, v___y_2636_);
v___x_2645_ = lean_array_push(v___x_2644_, v___y_2637_);
v___x_2646_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2646_, 0, v___x_2633_);
lean_ctor_set(v___x_2646_, 1, v___x_2641_);
lean_ctor_set(v___x_2646_, 2, v___x_2645_);
return v___x_2646_;
}
v___jp_2647_:
{
if (v_isPseudoKind_2629_ == 0)
{
lean_object* v___x_2650_; 
v___x_2650_ = lean_box(0);
v___y_2636_ = v___y_2648_;
v___y_2637_ = v___y_2649_;
v___y_2638_ = v___x_2650_;
goto v___jp_2635_;
}
else
{
lean_object* v___x_2651_; 
v___x_2651_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__5));
v___y_2636_ = v___y_2648_;
v___y_2637_ = v___y_2649_;
v___y_2638_ = v___x_2651_;
goto v___jp_2635_;
}
}
v___jp_2652_:
{
if (lean_obj_tag(v_name_2628_) == 0)
{
lean_object* v___x_2654_; 
v___x_2654_ = ((lean_object*)(l_Lean_Syntax_asNode___closed__3));
v___y_2648_ = v___y_2653_;
v___y_2649_ = v___x_2654_;
goto v___jp_2647_;
}
else
{
lean_object* v_val_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; 
v_val_2655_ = lean_ctor_get(v_name_2628_, 0);
lean_inc(v_val_2655_);
lean_dec_ref_known(v_name_2628_, 1);
v___x_2656_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__7));
v___x_2657_ = l_Lean_mkAtom(v_val_2655_);
v___x_2658_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotNode___closed__10, &l_Lean_Syntax_mkAntiquotNode___closed__10_once, _init_l_Lean_Syntax_mkAntiquotNode___closed__10);
v___x_2659_ = lean_array_push(v___x_2658_, v___x_2657_);
v___x_2660_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2660_, 0, v___x_2633_);
lean_ctor_set(v___x_2660_, 1, v___x_2656_);
lean_ctor_set(v___x_2660_, 2, v___x_2659_);
v___y_2648_ = v___y_2653_;
v___y_2649_ = v___x_2660_;
goto v___jp_2647_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkAntiquotNode___boxed(lean_object* v_kind_2672_, lean_object* v_term_2673_, lean_object* v_nesting_2674_, lean_object* v_name_2675_, lean_object* v_isPseudoKind_2676_){
_start:
{
uint8_t v_isPseudoKind_boxed_2677_; lean_object* v_res_2678_; 
v_isPseudoKind_boxed_2677_ = lean_unbox(v_isPseudoKind_2676_);
v_res_2678_ = l_Lean_Syntax_mkAntiquotNode(v_kind_2672_, v_term_2673_, v_nesting_2674_, v_name_2675_, v_isPseudoKind_boxed_2677_);
return v_res_2678_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isEscapedAntiquot(lean_object* v_stx_2679_){
_start:
{
lean_object* v___x_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; uint8_t v___x_2685_; 
v___x_2680_ = lean_unsigned_to_nat(1u);
v___x_2681_ = l_Lean_Syntax_getArg(v_stx_2679_, v___x_2680_);
v___x_2682_ = l_Lean_Syntax_getArgs(v___x_2681_);
lean_dec(v___x_2681_);
v___x_2683_ = lean_array_get_size(v___x_2682_);
lean_dec_ref(v___x_2682_);
v___x_2684_ = lean_unsigned_to_nat(0u);
v___x_2685_ = lean_nat_dec_eq(v___x_2683_, v___x_2684_);
if (v___x_2685_ == 0)
{
uint8_t v___x_2686_; 
v___x_2686_ = 1;
return v___x_2686_;
}
else
{
uint8_t v___x_2687_; 
v___x_2687_ = 0;
return v___x_2687_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isEscapedAntiquot___boxed(lean_object* v_stx_2688_){
_start:
{
uint8_t v_res_2689_; lean_object* v_r_2690_; 
v_res_2689_ = l_Lean_Syntax_isEscapedAntiquot(v_stx_2688_);
lean_dec(v_stx_2688_);
v_r_2690_ = lean_box(v_res_2689_);
return v_r_2690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_unescapeAntiquot(lean_object* v_stx_2691_){
_start:
{
uint8_t v___x_2692_; 
v___x_2692_ = l_Lean_Syntax_isAntiquot(v_stx_2691_);
if (v___x_2692_ == 0)
{
return v_stx_2691_;
}
else
{
lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; 
v___x_2693_ = lean_unsigned_to_nat(1u);
v___x_2694_ = l_Lean_Syntax_getArg(v_stx_2691_, v___x_2693_);
v___x_2695_ = l_Lean_Syntax_getArgs(v___x_2694_);
lean_dec(v___x_2694_);
v___x_2696_ = lean_array_pop(v___x_2695_);
v___x_2697_ = ((lean_object*)(l_Lean_Syntax_asNode___closed__2));
v___x_2698_ = lean_box(2);
v___x_2699_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2699_, 0, v___x_2698_);
lean_ctor_set(v___x_2699_, 1, v___x_2697_);
lean_ctor_set(v___x_2699_, 2, v___x_2696_);
v___x_2700_ = l_Lean_Syntax_setArg(v_stx_2691_, v___x_2693_, v___x_2699_);
return v___x_2700_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotTerm(lean_object* v_stx_2701_){
_start:
{
lean_object* v___y_2703_; uint8_t v___x_2714_; 
v___x_2714_ = l_Lean_Syntax_isAntiquot(v_stx_2701_);
if (v___x_2714_ == 0)
{
lean_object* v___x_2715_; lean_object* v___x_2716_; 
v___x_2715_ = lean_unsigned_to_nat(3u);
v___x_2716_ = l_Lean_Syntax_getArg(v_stx_2701_, v___x_2715_);
v___y_2703_ = v___x_2716_;
goto v___jp_2702_;
}
else
{
lean_object* v___x_2717_; lean_object* v___x_2718_; 
v___x_2717_ = lean_unsigned_to_nat(2u);
v___x_2718_ = l_Lean_Syntax_getArg(v_stx_2701_, v___x_2717_);
v___y_2703_ = v___x_2718_;
goto v___jp_2702_;
}
v___jp_2702_:
{
uint8_t v___x_2704_; 
v___x_2704_ = l_Lean_Syntax_isIdent(v___y_2703_);
if (v___x_2704_ == 0)
{
uint8_t v___x_2705_; 
v___x_2705_ = l_Lean_Syntax_isAtom(v___y_2703_);
if (v___x_2705_ == 0)
{
lean_object* v___x_2706_; lean_object* v___x_2707_; 
v___x_2706_ = lean_unsigned_to_nat(1u);
v___x_2707_ = l_Lean_Syntax_getArg(v___y_2703_, v___x_2706_);
lean_dec(v___y_2703_);
return v___x_2707_;
}
else
{
lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; 
v___x_2708_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__12));
v___x_2709_ = lean_unsigned_to_nat(1u);
v___x_2710_ = lean_mk_empty_array_with_capacity(v___x_2709_);
v___x_2711_ = lean_array_push(v___x_2710_, v___y_2703_);
v___x_2712_ = lean_box(2);
v___x_2713_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2713_, 0, v___x_2712_);
lean_ctor_set(v___x_2713_, 1, v___x_2708_);
lean_ctor_set(v___x_2713_, 2, v___x_2711_);
return v___x_2713_;
}
}
else
{
return v___y_2703_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotTerm___boxed(lean_object* v_stx_2719_){
_start:
{
lean_object* v_res_2720_; 
v_res_2720_ = l_Lean_Syntax_getAntiquotTerm(v_stx_2719_);
lean_dec(v_stx_2719_);
return v_res_2720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotKind_x3f(lean_object* v_x_2721_){
_start:
{
if (lean_obj_tag(v_x_2721_) == 1)
{
lean_object* v_kind_2722_; 
v_kind_2722_ = lean_ctor_get(v_x_2721_, 1);
if (lean_obj_tag(v_kind_2722_) == 1)
{
lean_object* v_pre_2723_; lean_object* v_str_2724_; 
v_pre_2723_ = lean_ctor_get(v_kind_2722_, 0);
v_str_2724_ = lean_ctor_get(v_kind_2722_, 1);
if (lean_obj_tag(v_pre_2723_) == 1)
{
lean_object* v_pre_2730_; lean_object* v_str_2731_; lean_object* v___x_2732_; uint8_t v___x_2733_; 
v_pre_2730_ = lean_ctor_get(v_pre_2723_, 0);
v_str_2731_ = lean_ctor_get(v_pre_2723_, 1);
v___x_2732_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotNode___closed__4));
v___x_2733_ = lean_string_dec_eq(v_str_2731_, v___x_2732_);
if (v___x_2733_ == 0)
{
lean_object* v___x_2734_; uint8_t v___x_2735_; 
v___x_2734_ = ((lean_object*)(l_Lean_Syntax_isAntiquot___closed__0));
v___x_2735_ = lean_string_dec_eq(v_str_2724_, v___x_2734_);
if (v___x_2735_ == 0)
{
lean_object* v___x_2736_; 
v___x_2736_ = lean_box(0);
return v___x_2736_;
}
else
{
goto v___jp_2725_;
}
}
else
{
lean_object* v___x_2737_; uint8_t v___x_2738_; 
v___x_2737_ = ((lean_object*)(l_Lean_Syntax_isAntiquot___closed__0));
v___x_2738_ = lean_string_dec_eq(v_str_2724_, v___x_2737_);
if (v___x_2738_ == 0)
{
lean_object* v___x_2739_; 
v___x_2739_ = lean_box(0);
return v___x_2739_;
}
else
{
lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; 
v___x_2740_ = lean_box(v___x_2738_);
lean_inc(v_pre_2730_);
v___x_2741_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2741_, 0, v_pre_2730_);
lean_ctor_set(v___x_2741_, 1, v___x_2740_);
v___x_2742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2742_, 0, v___x_2741_);
return v___x_2742_;
}
}
}
else
{
lean_object* v___x_2743_; uint8_t v___x_2744_; 
v___x_2743_ = ((lean_object*)(l_Lean_Syntax_isAntiquot___closed__0));
v___x_2744_ = lean_string_dec_eq(v_str_2724_, v___x_2743_);
if (v___x_2744_ == 0)
{
lean_object* v___x_2745_; 
v___x_2745_ = lean_box(0);
return v___x_2745_;
}
else
{
goto v___jp_2725_;
}
}
v___jp_2725_:
{
uint8_t v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; 
v___x_2726_ = 0;
v___x_2727_ = lean_box(v___x_2726_);
lean_inc(v_pre_2723_);
v___x_2728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2728_, 0, v_pre_2723_);
lean_ctor_set(v___x_2728_, 1, v___x_2727_);
v___x_2729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2729_, 0, v___x_2728_);
return v___x_2729_;
}
}
else
{
lean_object* v___x_2746_; 
v___x_2746_ = lean_box(0);
return v___x_2746_;
}
}
else
{
lean_object* v___x_2747_; 
v___x_2747_ = lean_box(0);
return v___x_2747_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotKind_x3f___boxed(lean_object* v_x_2748_){
_start:
{
lean_object* v_res_2749_; 
v_res_2749_ = l_Lean_Syntax_antiquotKind_x3f(v_x_2748_);
lean_dec(v_x_2748_);
return v_res_2749_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0_spec__0(lean_object* v_as_2750_, size_t v_i_2751_, size_t v_stop_2752_, lean_object* v_b_2753_){
_start:
{
uint8_t v___x_2754_; 
v___x_2754_ = lean_usize_dec_eq(v_i_2751_, v_stop_2752_);
if (v___x_2754_ == 0)
{
lean_object* v___y_2756_; lean_object* v___x_2760_; lean_object* v___x_2761_; 
v___x_2760_ = lean_array_uget_borrowed(v_as_2750_, v_i_2751_);
v___x_2761_ = l_Lean_Syntax_antiquotKind_x3f(v___x_2760_);
if (lean_obj_tag(v___x_2761_) == 0)
{
v___y_2756_ = v_b_2753_;
goto v___jp_2755_;
}
else
{
lean_object* v_val_2762_; lean_object* v___x_2763_; 
v_val_2762_ = lean_ctor_get(v___x_2761_, 0);
lean_inc(v_val_2762_);
lean_dec_ref_known(v___x_2761_, 1);
v___x_2763_ = lean_array_push(v_b_2753_, v_val_2762_);
v___y_2756_ = v___x_2763_;
goto v___jp_2755_;
}
v___jp_2755_:
{
size_t v___x_2757_; size_t v___x_2758_; 
v___x_2757_ = ((size_t)1ULL);
v___x_2758_ = lean_usize_add(v_i_2751_, v___x_2757_);
v_i_2751_ = v___x_2758_;
v_b_2753_ = v___y_2756_;
goto _start;
}
}
else
{
return v_b_2753_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0_spec__0___boxed(lean_object* v_as_2764_, lean_object* v_i_2765_, lean_object* v_stop_2766_, lean_object* v_b_2767_){
_start:
{
size_t v_i_boxed_2768_; size_t v_stop_boxed_2769_; lean_object* v_res_2770_; 
v_i_boxed_2768_ = lean_unbox_usize(v_i_2765_);
lean_dec(v_i_2765_);
v_stop_boxed_2769_ = lean_unbox_usize(v_stop_2766_);
lean_dec(v_stop_2766_);
v_res_2770_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0_spec__0(v_as_2764_, v_i_boxed_2768_, v_stop_boxed_2769_, v_b_2767_);
lean_dec_ref(v_as_2764_);
return v_res_2770_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0(lean_object* v_as_2773_, lean_object* v_start_2774_, lean_object* v_stop_2775_){
_start:
{
lean_object* v___x_2776_; uint8_t v___x_2777_; 
v___x_2776_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0___closed__0));
v___x_2777_ = lean_nat_dec_lt(v_start_2774_, v_stop_2775_);
if (v___x_2777_ == 0)
{
return v___x_2776_;
}
else
{
lean_object* v___x_2778_; uint8_t v___x_2779_; 
v___x_2778_ = lean_array_get_size(v_as_2773_);
v___x_2779_ = lean_nat_dec_le(v_stop_2775_, v___x_2778_);
if (v___x_2779_ == 0)
{
uint8_t v___x_2780_; 
v___x_2780_ = lean_nat_dec_lt(v_start_2774_, v___x_2778_);
if (v___x_2780_ == 0)
{
return v___x_2776_;
}
else
{
size_t v___x_2781_; size_t v___x_2782_; lean_object* v___x_2783_; 
v___x_2781_ = lean_usize_of_nat(v_start_2774_);
v___x_2782_ = lean_usize_of_nat(v___x_2778_);
v___x_2783_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0_spec__0(v_as_2773_, v___x_2781_, v___x_2782_, v___x_2776_);
return v___x_2783_;
}
}
else
{
size_t v___x_2784_; size_t v___x_2785_; lean_object* v___x_2786_; 
v___x_2784_ = lean_usize_of_nat(v_start_2774_);
v___x_2785_ = lean_usize_of_nat(v_stop_2775_);
v___x_2786_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0_spec__0(v_as_2773_, v___x_2784_, v___x_2785_, v___x_2776_);
return v___x_2786_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0___boxed(lean_object* v_as_2787_, lean_object* v_start_2788_, lean_object* v_stop_2789_){
_start:
{
lean_object* v_res_2790_; 
v_res_2790_ = l_Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0(v_as_2787_, v_start_2788_, v_stop_2789_);
lean_dec(v_stop_2789_);
lean_dec(v_start_2788_);
lean_dec_ref(v_as_2787_);
return v_res_2790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotKinds(lean_object* v_stx_2791_){
_start:
{
lean_object* v___x_2792_; uint8_t v___x_2793_; 
v___x_2792_ = ((lean_object*)(l_Lean_Syntax_instForInTopDownOfMonad_loop___redArg___lam__4___closed__1));
lean_inc(v_stx_2791_);
v___x_2793_ = l_Lean_Syntax_isOfKind(v_stx_2791_, v___x_2792_);
if (v___x_2793_ == 0)
{
lean_object* v___x_2794_; 
v___x_2794_ = l_Lean_Syntax_antiquotKind_x3f(v_stx_2791_);
lean_dec(v_stx_2791_);
if (lean_obj_tag(v___x_2794_) == 0)
{
lean_object* v___x_2795_; 
v___x_2795_ = lean_box(0);
return v___x_2795_;
}
else
{
lean_object* v_val_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; 
v_val_2796_ = lean_ctor_get(v___x_2794_, 0);
lean_inc(v_val_2796_);
lean_dec_ref_known(v___x_2794_, 1);
v___x_2797_ = lean_box(0);
v___x_2798_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2798_, 0, v_val_2796_);
lean_ctor_set(v___x_2798_, 1, v___x_2797_);
return v___x_2798_;
}
}
else
{
lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; 
v___x_2799_ = l_Lean_Syntax_getArgs(v_stx_2791_);
lean_dec(v_stx_2791_);
v___x_2800_ = lean_unsigned_to_nat(0u);
v___x_2801_ = lean_array_get_size(v___x_2799_);
v___x_2802_ = l_Array_filterMapM___at___00Lean_Syntax_antiquotKinds_spec__0(v___x_2799_, v___x_2800_, v___x_2801_);
lean_dec_ref(v___x_2799_);
v___x_2803_ = lean_array_to_list(v___x_2802_);
return v___x_2803_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotSpliceKind_x3f(lean_object* v_x_2805_){
_start:
{
if (lean_obj_tag(v_x_2805_) == 1)
{
lean_object* v_kind_2806_; 
v_kind_2806_ = lean_ctor_get(v_x_2805_, 1);
if (lean_obj_tag(v_kind_2806_) == 1)
{
lean_object* v_pre_2807_; lean_object* v_str_2808_; lean_object* v___x_2809_; uint8_t v___x_2810_; 
v_pre_2807_ = lean_ctor_get(v_kind_2806_, 0);
v_str_2808_ = lean_ctor_get(v_kind_2806_, 1);
v___x_2809_ = ((lean_object*)(l_Lean_Syntax_antiquotSpliceKind_x3f___closed__0));
v___x_2810_ = lean_string_dec_eq(v_str_2808_, v___x_2809_);
if (v___x_2810_ == 0)
{
lean_object* v___x_2811_; 
v___x_2811_ = lean_box(0);
return v___x_2811_;
}
else
{
lean_object* v___x_2812_; 
lean_inc(v_pre_2807_);
v___x_2812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2812_, 0, v_pre_2807_);
return v___x_2812_;
}
}
else
{
lean_object* v___x_2813_; 
v___x_2813_ = lean_box(0);
return v___x_2813_;
}
}
else
{
lean_object* v___x_2814_; 
v___x_2814_ = lean_box(0);
return v___x_2814_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotSpliceKind_x3f___boxed(lean_object* v_x_2815_){
_start:
{
lean_object* v_res_2816_; 
v_res_2816_ = l_Lean_Syntax_antiquotSpliceKind_x3f(v_x_2815_);
lean_dec(v_x_2815_);
return v_res_2816_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isAntiquotSplice(lean_object* v_stx_2817_){
_start:
{
lean_object* v___x_2818_; 
v___x_2818_ = l_Lean_Syntax_antiquotSpliceKind_x3f(v_stx_2817_);
if (lean_obj_tag(v___x_2818_) == 0)
{
uint8_t v___x_2819_; 
v___x_2819_ = 0;
return v___x_2819_;
}
else
{
uint8_t v___x_2820_; 
lean_dec_ref_known(v___x_2818_, 1);
v___x_2820_ = 1;
return v___x_2820_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isAntiquotSplice___boxed(lean_object* v_stx_2821_){
_start:
{
uint8_t v_res_2822_; lean_object* v_r_2823_; 
v_res_2822_ = l_Lean_Syntax_isAntiquotSplice(v_stx_2821_);
lean_dec(v_stx_2821_);
v_r_2823_ = lean_box(v_res_2822_);
return v_r_2823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSpliceContents(lean_object* v_stx_2824_){
_start:
{
lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; 
v___x_2825_ = lean_unsigned_to_nat(3u);
v___x_2826_ = l_Lean_Syntax_getArg(v_stx_2824_, v___x_2825_);
v___x_2827_ = l_Lean_Syntax_getArgs(v___x_2826_);
lean_dec(v___x_2826_);
return v___x_2827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSpliceContents___boxed(lean_object* v_stx_2828_){
_start:
{
lean_object* v_res_2829_; 
v_res_2829_ = l_Lean_Syntax_getAntiquotSpliceContents(v_stx_2828_);
lean_dec(v_stx_2828_);
return v_res_2829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSpliceSuffix(lean_object* v_stx_2830_){
_start:
{
uint8_t v___x_2831_; 
v___x_2831_ = l_Lean_Syntax_isAntiquotSplice(v_stx_2830_);
if (v___x_2831_ == 0)
{
lean_object* v___x_2832_; lean_object* v___x_2833_; 
v___x_2832_ = lean_unsigned_to_nat(1u);
v___x_2833_ = l_Lean_Syntax_getArg(v_stx_2830_, v___x_2832_);
return v___x_2833_;
}
else
{
lean_object* v___x_2834_; lean_object* v___x_2835_; 
v___x_2834_ = lean_unsigned_to_nat(5u);
v___x_2835_ = l_Lean_Syntax_getArg(v_stx_2830_, v___x_2834_);
return v___x_2835_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSpliceSuffix___boxed(lean_object* v_stx_2836_){
_start:
{
lean_object* v_res_2837_; 
v_res_2837_ = l_Lean_Syntax_getAntiquotSpliceSuffix(v_stx_2836_);
lean_dec(v_stx_2836_);
return v_res_2837_;
}
}
static lean_object* _init_l_Lean_Syntax_mkAntiquotSpliceNode___closed__3(void){
_start:
{
lean_object* v___x_2842_; lean_object* v___x_2843_; 
v___x_2842_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotSpliceNode___closed__2));
v___x_2843_ = l_Lean_mkAtom(v___x_2842_);
return v___x_2843_;
}
}
static lean_object* _init_l_Lean_Syntax_mkAntiquotSpliceNode___closed__5(void){
_start:
{
lean_object* v___x_2845_; lean_object* v___x_2846_; 
v___x_2845_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotSpliceNode___closed__4));
v___x_2846_ = l_Lean_mkAtom(v___x_2845_);
return v___x_2846_;
}
}
static lean_object* _init_l_Lean_Syntax_mkAntiquotSpliceNode___closed__6(void){
_start:
{
lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; 
v___x_2847_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotNode___closed__1, &l_Lean_Syntax_mkAntiquotNode___closed__1_once, _init_l_Lean_Syntax_mkAntiquotNode___closed__1);
v___x_2848_ = lean_unsigned_to_nat(6u);
v___x_2849_ = lean_mk_empty_array_with_capacity(v___x_2848_);
v___x_2850_ = lean_array_push(v___x_2849_, v___x_2847_);
return v___x_2850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkAntiquotSpliceNode(lean_object* v_kind_2851_, lean_object* v_contents_2852_, lean_object* v_suffix_2853_, lean_object* v_nesting_2854_){
_start:
{
lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; lean_object* v_nesting_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; 
v___x_2855_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotNode___closed__1, &l_Lean_Syntax_mkAntiquotNode___closed__1_once, _init_l_Lean_Syntax_mkAntiquotNode___closed__1);
v___x_2856_ = lean_mk_array(v_nesting_2854_, v___x_2855_);
v___x_2857_ = ((lean_object*)(l_Lean_Syntax_asNode___closed__2));
v___x_2858_ = lean_box(2);
v_nesting_2859_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_nesting_2859_, 0, v___x_2858_);
lean_ctor_set(v_nesting_2859_, 1, v___x_2857_);
lean_ctor_set(v_nesting_2859_, 2, v___x_2856_);
v___x_2860_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotSpliceNode___closed__1));
v___x_2861_ = l_Lean_Name_append(v_kind_2851_, v___x_2860_);
v___x_2862_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotSpliceNode___closed__3, &l_Lean_Syntax_mkAntiquotSpliceNode___closed__3_once, _init_l_Lean_Syntax_mkAntiquotSpliceNode___closed__3);
v___x_2863_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2863_, 0, v___x_2858_);
lean_ctor_set(v___x_2863_, 1, v___x_2857_);
lean_ctor_set(v___x_2863_, 2, v_contents_2852_);
v___x_2864_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotSpliceNode___closed__5, &l_Lean_Syntax_mkAntiquotSpliceNode___closed__5_once, _init_l_Lean_Syntax_mkAntiquotSpliceNode___closed__5);
v___x_2865_ = l_Lean_mkAtom(v_suffix_2853_);
v___x_2866_ = lean_obj_once(&l_Lean_Syntax_mkAntiquotSpliceNode___closed__6, &l_Lean_Syntax_mkAntiquotSpliceNode___closed__6_once, _init_l_Lean_Syntax_mkAntiquotSpliceNode___closed__6);
v___x_2867_ = lean_array_push(v___x_2866_, v_nesting_2859_);
v___x_2868_ = lean_array_push(v___x_2867_, v___x_2862_);
v___x_2869_ = lean_array_push(v___x_2868_, v___x_2863_);
v___x_2870_ = lean_array_push(v___x_2869_, v___x_2864_);
v___x_2871_ = lean_array_push(v___x_2870_, v___x_2865_);
v___x_2872_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2872_, 0, v___x_2858_);
lean_ctor_set(v___x_2872_, 1, v___x_2861_);
lean_ctor_set(v___x_2872_, 2, v___x_2871_);
return v___x_2872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotSuffixSplice_x3f(lean_object* v_x_2874_){
_start:
{
if (lean_obj_tag(v_x_2874_) == 1)
{
lean_object* v_kind_2875_; 
v_kind_2875_ = lean_ctor_get(v_x_2874_, 1);
if (lean_obj_tag(v_kind_2875_) == 1)
{
lean_object* v_pre_2876_; lean_object* v_str_2877_; lean_object* v___x_2878_; uint8_t v___x_2879_; 
v_pre_2876_ = lean_ctor_get(v_kind_2875_, 0);
v_str_2877_ = lean_ctor_get(v_kind_2875_, 1);
v___x_2878_ = ((lean_object*)(l_Lean_Syntax_antiquotSuffixSplice_x3f___closed__0));
v___x_2879_ = lean_string_dec_eq(v_str_2877_, v___x_2878_);
if (v___x_2879_ == 0)
{
lean_object* v___x_2880_; 
v___x_2880_ = lean_box(0);
return v___x_2880_;
}
else
{
lean_object* v___x_2881_; 
lean_inc(v_pre_2876_);
v___x_2881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2881_, 0, v_pre_2876_);
return v___x_2881_;
}
}
else
{
lean_object* v___x_2882_; 
v___x_2882_ = lean_box(0);
return v___x_2882_;
}
}
else
{
lean_object* v___x_2883_; 
v___x_2883_ = lean_box(0);
return v___x_2883_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_antiquotSuffixSplice_x3f___boxed(lean_object* v_x_2884_){
_start:
{
lean_object* v_res_2885_; 
v_res_2885_ = l_Lean_Syntax_antiquotSuffixSplice_x3f(v_x_2884_);
lean_dec(v_x_2884_);
return v_res_2885_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isAntiquotSuffixSplice(lean_object* v_stx_2886_){
_start:
{
lean_object* v___x_2887_; 
v___x_2887_ = l_Lean_Syntax_antiquotSuffixSplice_x3f(v_stx_2886_);
if (lean_obj_tag(v___x_2887_) == 0)
{
uint8_t v___x_2888_; 
v___x_2888_ = 0;
return v___x_2888_;
}
else
{
uint8_t v___x_2889_; 
lean_dec_ref_known(v___x_2887_, 1);
v___x_2889_ = 1;
return v___x_2889_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isAntiquotSuffixSplice___boxed(lean_object* v_stx_2890_){
_start:
{
uint8_t v_res_2891_; lean_object* v_r_2892_; 
v_res_2891_ = l_Lean_Syntax_isAntiquotSuffixSplice(v_stx_2890_);
lean_dec(v_stx_2890_);
v_r_2892_ = lean_box(v_res_2891_);
return v_r_2892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSuffixSpliceInner(lean_object* v_stx_2893_){
_start:
{
lean_object* v___x_2894_; lean_object* v___x_2895_; 
v___x_2894_ = lean_unsigned_to_nat(0u);
v___x_2895_ = l_Lean_Syntax_getArg(v_stx_2893_, v___x_2894_);
return v___x_2895_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_getAntiquotSuffixSpliceInner___boxed(lean_object* v_stx_2896_){
_start:
{
lean_object* v_res_2897_; 
v_res_2897_ = l_Lean_Syntax_getAntiquotSuffixSpliceInner(v_stx_2896_);
lean_dec(v_stx_2896_);
return v_res_2897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_mkAntiquotSuffixSpliceNode(lean_object* v_kind_2900_, lean_object* v_inner_2901_, lean_object* v_suffix_2902_){
_start:
{
lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; 
v___x_2903_ = ((lean_object*)(l_Lean_Syntax_mkAntiquotSuffixSpliceNode___closed__0));
v___x_2904_ = l_Lean_Name_append(v_kind_2900_, v___x_2903_);
v___x_2905_ = l_Lean_mkAtom(v_suffix_2902_);
v___x_2906_ = lean_unsigned_to_nat(2u);
v___x_2907_ = lean_mk_empty_array_with_capacity(v___x_2906_);
v___x_2908_ = lean_array_push(v___x_2907_, v_inner_2901_);
v___x_2909_ = lean_array_push(v___x_2908_, v___x_2905_);
v___x_2910_ = lean_box(2);
v___x_2911_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2911_, 0, v___x_2910_);
lean_ctor_set(v___x_2911_, 1, v___x_2904_);
lean_ctor_set(v___x_2911_, 2, v___x_2909_);
return v___x_2911_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isTokenAntiquot(lean_object* v_stx_2915_){
_start:
{
lean_object* v___x_2916_; uint8_t v___x_2917_; 
v___x_2916_ = ((lean_object*)(l_Lean_Syntax_isTokenAntiquot___closed__1));
v___x_2917_ = l_Lean_Syntax_isOfKind(v_stx_2915_, v___x_2916_);
return v___x_2917_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isTokenAntiquot___boxed(lean_object* v_stx_2918_){
_start:
{
uint8_t v_res_2919_; lean_object* v_r_2920_; 
v_res_2919_ = l_Lean_Syntax_isTokenAntiquot(v_stx_2918_);
v_r_2920_ = lean_box(v_res_2919_);
return v_r_2920_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_isAnyAntiquot(lean_object* v_stx_2921_){
_start:
{
uint8_t v___x_2922_; 
v___x_2922_ = l_Lean_Syntax_isAntiquot(v_stx_2921_);
if (v___x_2922_ == 0)
{
uint8_t v___x_2923_; 
v___x_2923_ = l_Lean_Syntax_isAntiquotSplice(v_stx_2921_);
if (v___x_2923_ == 0)
{
uint8_t v___x_2924_; 
v___x_2924_ = l_Lean_Syntax_isAntiquotSuffixSplice(v_stx_2921_);
if (v___x_2924_ == 0)
{
uint8_t v___x_2925_; 
v___x_2925_ = l_Lean_Syntax_isTokenAntiquot(v_stx_2921_);
return v___x_2925_;
}
else
{
lean_dec(v_stx_2921_);
return v___x_2924_;
}
}
else
{
lean_dec(v_stx_2921_);
return v___x_2923_;
}
}
else
{
lean_dec(v_stx_2921_);
return v___x_2922_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_isAnyAntiquot___boxed(lean_object* v_stx_2926_){
_start:
{
uint8_t v_res_2927_; lean_object* v_r_2928_; 
v_res_2927_ = l_Lean_Syntax_isAnyAntiquot(v_stx_2926_);
v_r_2928_ = lean_box(v_res_2927_);
return v_r_2928_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg___usize(size_t v_upperBound_2932_, lean_object* v_stx_2933_, lean_object* v_visit_2934_, lean_object* v_stack_2935_, lean_object* v_accept_2936_, size_t v_a_2937_, lean_object* v_b_2938_){
_start:
{
lean_object* v_a_2939_; uint8_t v___x_2940_; 
v_a_2939_ = lean_usize_to_nat(v_a_2937_);
v___x_2940_ = lean_usize_dec_lt(v_a_2937_, v_upperBound_2932_);
if (v___x_2940_ == 0)
{
lean_dec(v_a_2939_);
lean_dec_ref(v_accept_2936_);
lean_dec(v_stack_2935_);
lean_dec_ref(v_visit_2934_);
lean_dec(v_stx_2933_);
lean_inc_ref(v_b_2938_);
return v_b_2938_;
}
else
{
lean_object* v_a_2942_; lean_object* v___x_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; lean_object* v___x_2949_; uint8_t v___x_2950_; 
v___x_2946_ = lean_box(0);
v___x_2947_ = ((lean_object*)(l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go___closed__0));
v___x_2948_ = l_Lean_Syntax_getArg(v_stx_2933_, v_a_2939_);
lean_inc_ref(v_visit_2934_);
lean_inc(v___x_2948_);
v___x_2949_ = lean_apply_1(v_visit_2934_, v___x_2948_);
v___x_2950_ = lean_unbox(v___x_2949_);
if (v___x_2950_ == 0)
{
lean_dec(v___x_2948_);
lean_dec(v_a_2939_);
v_a_2942_ = v___x_2947_;
goto v___jp_2941_;
}
else
{
lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; 
lean_inc(v_stx_2933_);
v___x_2951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2951_, 0, v_stx_2933_);
lean_ctor_set(v___x_2951_, 1, v_a_2939_);
lean_inc(v_stack_2935_);
v___x_2952_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2952_, 0, v___x_2951_);
lean_ctor_set(v___x_2952_, 1, v_stack_2935_);
lean_inc_ref(v_accept_2936_);
lean_inc_ref(v_visit_2934_);
v___x_2953_ = l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go(v_visit_2934_, v_accept_2936_, v___x_2952_, v___x_2948_);
if (lean_obj_tag(v___x_2953_) == 1)
{
lean_object* v___x_2954_; lean_object* v___x_2955_; 
lean_dec_ref(v_accept_2936_);
lean_dec(v_stack_2935_);
lean_dec_ref(v_visit_2934_);
lean_dec(v_stx_2933_);
v___x_2954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2954_, 0, v___x_2953_);
v___x_2955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2955_, 0, v___x_2954_);
lean_ctor_set(v___x_2955_, 1, v___x_2946_);
return v___x_2955_;
}
else
{
lean_dec(v___x_2953_);
v_a_2942_ = v___x_2947_;
goto v___jp_2941_;
}
}
v___jp_2941_:
{
size_t v___x_2943_; size_t v___x_2944_; 
v___x_2943_ = ((size_t)1ULL);
v___x_2944_ = lean_usize_add(v_a_2937_, v___x_2943_);
v_a_2937_ = v___x_2944_;
v_b_2938_ = v_a_2942_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg(lean_object* v_upperBound_2956_, lean_object* v_stx_2957_, lean_object* v_visit_2958_, lean_object* v_stack_2959_, lean_object* v_accept_2960_, lean_object* v_a_2961_, lean_object* v_b_2962_){
_start:
{
uint8_t v___x_2980_; 
v___x_2980_ = lean_is_scalar(v_upperBound_2956_);
if (v___x_2980_ == 0)
{
goto v___jp_2963_;
}
else
{
uint8_t v___x_2981_; 
v___x_2981_ = lean_is_scalar(v_a_2961_);
if (v___x_2981_ == 0)
{
goto v___jp_2963_;
}
else
{
size_t v___x_2982_; size_t v___x_2983_; lean_object* v___x_2984_; 
v___x_2982_ = lean_usize_of_nat(v_upperBound_2956_);
v___x_2983_ = lean_usize_of_nat(v_a_2961_);
lean_dec(v_a_2961_);
v___x_2984_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg___usize(v___x_2982_, v_stx_2957_, v_visit_2958_, v_stack_2959_, v_accept_2960_, v___x_2983_, v_b_2962_);
return v___x_2984_;
}
}
v___jp_2963_:
{
uint8_t v___x_2964_; 
v___x_2964_ = lean_nat_dec_lt(v_a_2961_, v_upperBound_2956_);
if (v___x_2964_ == 0)
{
lean_dec(v_a_2961_);
lean_dec_ref(v_accept_2960_);
lean_dec(v_stack_2959_);
lean_dec_ref(v_visit_2958_);
lean_dec(v_stx_2957_);
lean_inc_ref(v_b_2962_);
return v_b_2962_;
}
else
{
lean_object* v_a_2966_; lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; uint8_t v___x_2974_; 
v___x_2970_ = lean_box(0);
v___x_2971_ = ((lean_object*)(l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go___closed__0));
v___x_2972_ = l_Lean_Syntax_getArg(v_stx_2957_, v_a_2961_);
lean_inc_ref(v_visit_2958_);
lean_inc(v___x_2972_);
v___x_2973_ = lean_apply_1(v_visit_2958_, v___x_2972_);
v___x_2974_ = lean_unbox(v___x_2973_);
if (v___x_2974_ == 0)
{
lean_dec(v___x_2972_);
v_a_2966_ = v___x_2971_;
goto v___jp_2965_;
}
else
{
lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; 
lean_inc(v_a_2961_);
lean_inc(v_stx_2957_);
v___x_2975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2975_, 0, v_stx_2957_);
lean_ctor_set(v___x_2975_, 1, v_a_2961_);
lean_inc(v_stack_2959_);
v___x_2976_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2976_, 0, v___x_2975_);
lean_ctor_set(v___x_2976_, 1, v_stack_2959_);
lean_inc_ref(v_accept_2960_);
lean_inc_ref(v_visit_2958_);
v___x_2977_ = l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go(v_visit_2958_, v_accept_2960_, v___x_2976_, v___x_2972_);
if (lean_obj_tag(v___x_2977_) == 1)
{
lean_object* v___x_2978_; lean_object* v___x_2979_; 
lean_dec(v_a_2961_);
lean_dec_ref(v_accept_2960_);
lean_dec(v_stack_2959_);
lean_dec_ref(v_visit_2958_);
lean_dec(v_stx_2957_);
v___x_2978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2978_, 0, v___x_2977_);
v___x_2979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2979_, 0, v___x_2978_);
lean_ctor_set(v___x_2979_, 1, v___x_2970_);
return v___x_2979_;
}
else
{
lean_dec(v___x_2977_);
v_a_2966_ = v___x_2971_;
goto v___jp_2965_;
}
}
v___jp_2965_:
{
lean_object* v___x_2967_; lean_object* v___x_2968_; 
v___x_2967_ = lean_unsigned_to_nat(1u);
v___x_2968_ = lean_nat_add(v_a_2961_, v___x_2967_);
lean_dec(v_a_2961_);
v_a_2961_ = v___x_2968_;
v_b_2962_ = v_a_2966_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go(lean_object* v_visit_2985_, lean_object* v_accept_2986_, lean_object* v_stack_2987_, lean_object* v_stx_2988_){
_start:
{
lean_object* v___x_2989_; uint8_t v___x_2990_; 
lean_inc_ref(v_accept_2986_);
lean_inc(v_stx_2988_);
v___x_2989_ = lean_apply_1(v_accept_2986_, v_stx_2988_);
v___x_2990_ = lean_unbox(v___x_2989_);
if (v___x_2990_ == 0)
{
lean_object* v___x_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v_fst_2996_; 
v___x_2991_ = l_Lean_Syntax_getNumArgs(v_stx_2988_);
v___x_2992_ = lean_unsigned_to_nat(0u);
v___x_2993_ = lean_box(0);
v___x_2994_ = ((lean_object*)(l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go___closed__0));
v___x_2995_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg(v___x_2991_, v_stx_2988_, v_visit_2985_, v_stack_2987_, v_accept_2986_, v___x_2992_, v___x_2994_);
lean_dec(v___x_2991_);
v_fst_2996_ = lean_ctor_get(v___x_2995_, 0);
lean_inc(v_fst_2996_);
lean_dec_ref(v___x_2995_);
if (lean_obj_tag(v_fst_2996_) == 0)
{
return v___x_2993_;
}
else
{
lean_object* v_val_2997_; 
v_val_2997_ = lean_ctor_get(v_fst_2996_, 0);
lean_inc(v_val_2997_);
lean_dec_ref_known(v_fst_2996_, 1);
return v_val_2997_;
}
}
else
{
lean_object* v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; 
lean_dec_ref(v_accept_2986_);
lean_dec_ref(v_visit_2985_);
v___x_2998_ = lean_unsigned_to_nat(0u);
v___x_2999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2999_, 0, v_stx_2988_);
lean_ctor_set(v___x_2999_, 1, v___x_2998_);
v___x_3000_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3000_, 0, v___x_2999_);
lean_ctor_set(v___x_3000_, 1, v_stack_2987_);
v___x_3001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3001_, 0, v___x_3000_);
return v___x_3001_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg___usize___boxed(lean_object* v_upperBound_3002_, lean_object* v_stx_3003_, lean_object* v_visit_3004_, lean_object* v_stack_3005_, lean_object* v_accept_3006_, lean_object* v_a_3007_, lean_object* v_b_3008_){
_start:
{
size_t v_upperBound_844__boxed_3009_; size_t v_a_boxed_3010_; lean_object* v_res_3011_; 
v_upperBound_844__boxed_3009_ = lean_unbox_usize(v_upperBound_3002_);
lean_dec(v_upperBound_3002_);
v_a_boxed_3010_ = lean_unbox_usize(v_a_3007_);
lean_dec(v_a_3007_);
v_res_3011_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg___usize(v_upperBound_844__boxed_3009_, v_stx_3003_, v_visit_3004_, v_stack_3005_, v_accept_3006_, v_a_boxed_3010_, v_b_3008_);
lean_dec_ref(v_b_3008_);
return v_res_3011_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg___boxed(lean_object* v_upperBound_3012_, lean_object* v_stx_3013_, lean_object* v_visit_3014_, lean_object* v_stack_3015_, lean_object* v_accept_3016_, lean_object* v_a_3017_, lean_object* v_b_3018_){
_start:
{
lean_object* v_res_3019_; 
v_res_3019_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg(v_upperBound_3012_, v_stx_3013_, v_visit_3014_, v_stack_3015_, v_accept_3016_, v_a_3017_, v_b_3018_);
lean_dec_ref(v_b_3018_);
lean_dec(v_upperBound_3012_);
return v_res_3019_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0(lean_object* v_upperBound_3020_, lean_object* v_stx_3021_, lean_object* v_visit_3022_, lean_object* v_stack_3023_, lean_object* v_accept_3024_, lean_object* v_inst_3025_, lean_object* v_R_3026_, lean_object* v_a_3027_, lean_object* v_b_3028_, lean_object* v_c_3029_){
_start:
{
lean_object* v___x_3030_; 
v___x_3030_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___redArg(v_upperBound_3020_, v_stx_3021_, v_visit_3022_, v_stack_3023_, v_accept_3024_, v_a_3027_, v_b_3028_);
return v___x_3030_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0___boxed(lean_object* v_upperBound_3031_, lean_object* v_stx_3032_, lean_object* v_visit_3033_, lean_object* v_stack_3034_, lean_object* v_accept_3035_, lean_object* v_inst_3036_, lean_object* v_R_3037_, lean_object* v_a_3038_, lean_object* v_b_3039_, lean_object* v_c_3040_){
_start:
{
lean_object* v_res_3041_; 
v_res_3041_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go_spec__0(v_upperBound_3031_, v_stx_3032_, v_visit_3033_, v_stack_3034_, v_accept_3035_, v_inst_3036_, v_R_3037_, v_a_3038_, v_b_3039_, v_c_3040_);
lean_dec_ref(v_b_3039_);
lean_dec(v_upperBound_3031_);
return v_res_3041_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_findStack_x3f(lean_object* v_root_3042_, lean_object* v_visit_3043_, lean_object* v_accept_3044_){
_start:
{
lean_object* v___x_3045_; uint8_t v___x_3046_; 
lean_inc_ref(v_visit_3043_);
lean_inc(v_root_3042_);
v___x_3045_ = lean_apply_1(v_visit_3043_, v_root_3042_);
v___x_3046_ = lean_unbox(v___x_3045_);
if (v___x_3046_ == 0)
{
lean_object* v___x_3047_; 
lean_dec_ref(v_accept_3044_);
lean_dec_ref(v_visit_3043_);
lean_dec(v_root_3042_);
v___x_3047_ = lean_box(0);
return v___x_3047_;
}
else
{
lean_object* v___x_3048_; lean_object* v___x_3049_; 
v___x_3048_ = lean_box(0);
v___x_3049_ = l___private_Lean_Syntax_0__Lean_Syntax_findStack_x3f_go(v_visit_3043_, v_accept_3044_, v___x_3048_, v_root_3042_);
return v___x_3049_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_Stack_matches___lam__0(uint8_t v___x_3050_, lean_object* v_x_3051_, lean_object* v_p_3052_){
_start:
{
if (lean_obj_tag(v_p_3052_) == 0)
{
lean_dec_ref(v_x_3051_);
return v___x_3050_;
}
else
{
lean_object* v_fst_3053_; lean_object* v_val_3054_; uint8_t v___x_3055_; 
v_fst_3053_ = lean_ctor_get(v_x_3051_, 0);
lean_inc(v_fst_3053_);
lean_dec_ref(v_x_3051_);
v_val_3054_ = lean_ctor_get(v_p_3052_, 0);
v___x_3055_ = l_Lean_Syntax_isOfKind(v_fst_3053_, v_val_3054_);
return v___x_3055_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Stack_matches___lam__0___boxed(lean_object* v___x_3056_, lean_object* v_x_3057_, lean_object* v_p_3058_){
_start:
{
uint8_t v___x_123__boxed_3059_; uint8_t v_res_3060_; lean_object* v_r_3061_; 
v___x_123__boxed_3059_ = lean_unbox(v___x_3056_);
v_res_3060_ = l_Lean_Syntax_Stack_matches___lam__0(v___x_123__boxed_3059_, v_x_3057_, v_p_3058_);
lean_dec(v_p_3058_);
v_r_3061_ = lean_box(v_res_3060_);
return v_r_3061_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Syntax_Stack_matches_spec__0(lean_object* v_x_3062_){
_start:
{
if (lean_obj_tag(v_x_3062_) == 0)
{
uint8_t v___x_3063_; 
v___x_3063_ = 1;
return v___x_3063_;
}
else
{
lean_object* v_head_3064_; uint8_t v___x_3065_; 
v_head_3064_ = lean_ctor_get(v_x_3062_, 0);
v___x_3065_ = lean_unbox(v_head_3064_);
if (v___x_3065_ == 0)
{
uint8_t v___x_3066_; 
v___x_3066_ = lean_unbox(v_head_3064_);
return v___x_3066_;
}
else
{
lean_object* v_tail_3067_; 
v_tail_3067_ = lean_ctor_get(v_x_3062_, 1);
v_x_3062_ = v_tail_3067_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Syntax_Stack_matches_spec__0___boxed(lean_object* v_x_3069_){
_start:
{
uint8_t v_res_3070_; lean_object* v_r_3071_; 
v_res_3070_ = l_List_all___at___00Lean_Syntax_Stack_matches_spec__0(v_x_3069_);
lean_dec(v_x_3069_);
v_r_3071_ = lean_box(v_res_3070_);
return v_r_3071_;
}
}
LEAN_EXPORT uint8_t l_Lean_Syntax_Stack_matches(lean_object* v_stack_3074_, lean_object* v_pattern_3075_){
_start:
{
lean_object* v___x_3076_; lean_object* v___x_3077_; uint8_t v___x_3078_; 
v___x_3076_ = l_List_lengthTR___redArg(v_pattern_3075_);
v___x_3077_ = l_List_lengthTR___redArg(v_stack_3074_);
v___x_3078_ = lean_nat_dec_le(v___x_3076_, v___x_3077_);
lean_dec(v___x_3077_);
lean_dec(v___x_3076_);
if (v___x_3078_ == 0)
{
lean_dec(v_pattern_3075_);
lean_dec(v_stack_3074_);
return v___x_3078_;
}
else
{
lean_object* v___x_3079_; lean_object* v___f_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; uint8_t v___x_3083_; 
v___x_3079_ = lean_box(v___x_3078_);
v___f_3080_ = lean_alloc_closure((void*)(l_Lean_Syntax_Stack_matches___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3080_, 0, v___x_3079_);
v___x_3081_ = ((lean_object*)(l_Lean_Syntax_Stack_matches___closed__0));
v___x_3082_ = l___private_Init_Data_List_Impl_0__List_zipWithTR_go(lean_box(0), lean_box(0), lean_box(0), v___f_3080_, v_stack_3074_, v_pattern_3075_, v___x_3081_);
v___x_3083_ = l_List_all___at___00Lean_Syntax_Stack_matches_spec__0(v___x_3082_);
lean_dec(v___x_3082_);
return v___x_3083_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_Stack_matches___boxed(lean_object* v_stack_3084_, lean_object* v_pattern_3085_){
_start:
{
uint8_t v_res_3086_; lean_object* v_r_3087_; 
v_res_3086_ = l_Lean_Syntax_Stack_matches(v_stack_3084_, v_pattern_3085_);
v_r_3087_ = lean_box(v_res_3086_);
return v_r_3087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_addTrailing_x3f(lean_object* v_stx_3088_, lean_object* v_trailing_3089_){
_start:
{
lean_object* v___x_3090_; 
v___x_3090_ = l_Lean_Syntax_getTailInfo_x3f(v_stx_3088_);
if (lean_obj_tag(v___x_3090_) == 1)
{
lean_object* v_val_3091_; lean_object* v___x_3093_; uint8_t v_isShared_3094_; uint8_t v_isSharedCheck_3126_; 
v_val_3091_ = lean_ctor_get(v___x_3090_, 0);
v_isSharedCheck_3126_ = !lean_is_exclusive(v___x_3090_);
if (v_isSharedCheck_3126_ == 0)
{
v___x_3093_ = v___x_3090_;
v_isShared_3094_ = v_isSharedCheck_3126_;
goto v_resetjp_3092_;
}
else
{
lean_inc(v_val_3091_);
lean_dec(v___x_3090_);
v___x_3093_ = lean_box(0);
v_isShared_3094_ = v_isSharedCheck_3126_;
goto v_resetjp_3092_;
}
v_resetjp_3092_:
{
if (lean_obj_tag(v_val_3091_) == 0)
{
lean_object* v_trailing_3095_; lean_object* v_leading_3096_; lean_object* v_pos_3097_; lean_object* v_endPos_3098_; lean_object* v___x_3100_; uint8_t v_isShared_3101_; uint8_t v_isSharedCheck_3124_; 
v_trailing_3095_ = lean_ctor_get(v_val_3091_, 2);
v_leading_3096_ = lean_ctor_get(v_val_3091_, 0);
v_pos_3097_ = lean_ctor_get(v_val_3091_, 1);
v_endPos_3098_ = lean_ctor_get(v_val_3091_, 3);
v_isSharedCheck_3124_ = !lean_is_exclusive(v_val_3091_);
if (v_isSharedCheck_3124_ == 0)
{
v___x_3100_ = v_val_3091_;
v_isShared_3101_ = v_isSharedCheck_3124_;
goto v_resetjp_3099_;
}
else
{
lean_inc(v_endPos_3098_);
lean_inc(v_trailing_3095_);
lean_inc(v_pos_3097_);
lean_inc(v_leading_3096_);
lean_dec(v_val_3091_);
v___x_3100_ = lean_box(0);
v_isShared_3101_ = v_isSharedCheck_3124_;
goto v_resetjp_3099_;
}
v_resetjp_3099_:
{
lean_object* v_str_3102_; lean_object* v_startPos_3103_; lean_object* v_stopPos_3104_; lean_object* v_startPos_3105_; lean_object* v_stopPos_3106_; lean_object* v___x_3108_; uint8_t v_isShared_3109_; uint8_t v_isSharedCheck_3122_; 
v_str_3102_ = lean_ctor_get(v_trailing_3095_, 0);
lean_inc_ref(v_str_3102_);
v_startPos_3103_ = lean_ctor_get(v_trailing_3095_, 1);
lean_inc(v_startPos_3103_);
v_stopPos_3104_ = lean_ctor_get(v_trailing_3095_, 2);
lean_inc(v_stopPos_3104_);
lean_dec_ref(v_trailing_3095_);
v_startPos_3105_ = lean_ctor_get(v_trailing_3089_, 1);
v_stopPos_3106_ = lean_ctor_get(v_trailing_3089_, 2);
v_isSharedCheck_3122_ = !lean_is_exclusive(v_trailing_3089_);
if (v_isSharedCheck_3122_ == 0)
{
lean_object* v_unused_3123_; 
v_unused_3123_ = lean_ctor_get(v_trailing_3089_, 0);
lean_dec(v_unused_3123_);
v___x_3108_ = v_trailing_3089_;
v_isShared_3109_ = v_isSharedCheck_3122_;
goto v_resetjp_3107_;
}
else
{
lean_inc(v_stopPos_3106_);
lean_inc(v_startPos_3105_);
lean_dec(v_trailing_3089_);
v___x_3108_ = lean_box(0);
v_isShared_3109_ = v_isSharedCheck_3122_;
goto v_resetjp_3107_;
}
v_resetjp_3107_:
{
uint8_t v_decide_3110_; 
v_decide_3110_ = lean_nat_dec_eq(v_stopPos_3104_, v_startPos_3105_);
lean_dec(v_startPos_3105_);
lean_dec(v_stopPos_3104_);
if (v_decide_3110_ == 0)
{
lean_object* v___x_3111_; 
lean_del_object(v___x_3108_);
lean_dec(v_stopPos_3106_);
lean_dec(v_startPos_3103_);
lean_dec_ref(v_str_3102_);
lean_del_object(v___x_3100_);
lean_dec(v_endPos_3098_);
lean_dec(v_pos_3097_);
lean_dec_ref(v_leading_3096_);
lean_del_object(v___x_3093_);
lean_dec(v_stx_3088_);
v___x_3111_ = lean_box(0);
return v___x_3111_;
}
else
{
lean_object* v_trailing_3113_; 
if (v_isShared_3109_ == 0)
{
lean_ctor_set(v___x_3108_, 1, v_startPos_3103_);
lean_ctor_set(v___x_3108_, 0, v_str_3102_);
v_trailing_3113_ = v___x_3108_;
goto v_reusejp_3112_;
}
else
{
lean_object* v_reuseFailAlloc_3121_; 
v_reuseFailAlloc_3121_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3121_, 0, v_str_3102_);
lean_ctor_set(v_reuseFailAlloc_3121_, 1, v_startPos_3103_);
lean_ctor_set(v_reuseFailAlloc_3121_, 2, v_stopPos_3106_);
v_trailing_3113_ = v_reuseFailAlloc_3121_;
goto v_reusejp_3112_;
}
v_reusejp_3112_:
{
lean_object* v___x_3115_; 
if (v_isShared_3101_ == 0)
{
lean_ctor_set(v___x_3100_, 2, v_trailing_3113_);
v___x_3115_ = v___x_3100_;
goto v_reusejp_3114_;
}
else
{
lean_object* v_reuseFailAlloc_3120_; 
v_reuseFailAlloc_3120_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3120_, 0, v_leading_3096_);
lean_ctor_set(v_reuseFailAlloc_3120_, 1, v_pos_3097_);
lean_ctor_set(v_reuseFailAlloc_3120_, 2, v_trailing_3113_);
lean_ctor_set(v_reuseFailAlloc_3120_, 3, v_endPos_3098_);
v___x_3115_ = v_reuseFailAlloc_3120_;
goto v_reusejp_3114_;
}
v_reusejp_3114_:
{
lean_object* v___x_3116_; lean_object* v___x_3118_; 
v___x_3116_ = l_Lean_Syntax_setTailInfo(v_stx_3088_, v___x_3115_);
if (v_isShared_3094_ == 0)
{
lean_ctor_set(v___x_3093_, 0, v___x_3116_);
v___x_3118_ = v___x_3093_;
goto v_reusejp_3117_;
}
else
{
lean_object* v_reuseFailAlloc_3119_; 
v_reuseFailAlloc_3119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3119_, 0, v___x_3116_);
v___x_3118_ = v_reuseFailAlloc_3119_;
goto v_reusejp_3117_;
}
v_reusejp_3117_:
{
return v___x_3118_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3125_; 
lean_del_object(v___x_3093_);
lean_dec(v_val_3091_);
lean_dec_ref(v_trailing_3089_);
lean_dec(v_stx_3088_);
v___x_3125_ = lean_box(0);
return v___x_3125_;
}
}
}
else
{
lean_object* v___x_3127_; 
lean_dec(v___x_3090_);
lean_dec_ref(v_trailing_3089_);
lean_dec(v_stx_3088_);
v___x_3127_ = lean_box(0);
return v___x_3127_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_addTrailing(lean_object* v_stx_3128_, lean_object* v_trailing_3129_){
_start:
{
lean_object* v___x_3130_; 
lean_inc(v_stx_3128_);
v___x_3130_ = l_Lean_Syntax_addTrailing_x3f(v_stx_3128_, v_trailing_3129_);
if (lean_obj_tag(v___x_3130_) == 0)
{
return v_stx_3128_;
}
else
{
lean_object* v_val_3131_; 
lean_dec(v_stx_3128_);
v_val_3131_ = lean_ctor_get(v___x_3130_, 0);
lean_inc(v_val_3131_);
lean_dec_ref_known(v___x_3130_, 1);
return v_val_3131_;
}
}
}
lean_object* runtime_initialize_Init_Data_Slice(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Format(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Hashable(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_Syntax(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Syntax(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Slice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Format(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Syntax(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Slice(uint8_t builtin);
lean_object* initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* initialize_Lean_Data_Format(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* initialize_Init_Data_String_Hashable(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_Syntax(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Syntax(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Slice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Format(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Syntax(builtin);
}
#ifdef __cplusplus
}
#endif
