// Lean compiler output
// Module: Lean.Fmt.Core.Basic
// Imports: public import Init.Data.Hashable public import Init.Data.Ord.Basic public import Std.Data.HashMap.Basic import Init.Data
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
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
typedef struct lean_struct_usize_o { size_t f0; lean_object* f1; } lean_struct_usize_o;
typedef struct lean_struct_u8_o { uint8_t f0; lean_object* f1; } lean_struct_u8_o;
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint16_t lean_uint16_of_nat(lean_object*);
uint16_t lean_uint16_shift_left(uint16_t, uint16_t);
uint16_t lean_uint16_lor(uint16_t, uint16_t);
uint8_t lean_uint8_of_nat(lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_bool_to_uint8(uint8_t);
uint8_t lean_uint8_lor(uint8_t, uint8_t);
uint8_t lean_uint8_shift_left(uint8_t, uint8_t);
uint16_t lean_uint8_to_uint16(uint8_t);
uint16_t lean_uint16_shift_right(uint16_t, uint16_t);
uint16_t lean_uint16_land(uint16_t, uint16_t);
lean_object* l_Nat_add___boxed(lean_object*, lean_object*);
lean_object* l_Option_merge___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint16_t lean_uint16_complement(uint16_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_UInt8_toUInt64___boxed(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_UInt8_decEq___boxed(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Nat_decEq___boxed(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Array_zipIdx___redArg(lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_UInt64_ofNat___boxed(lean_object*);
uint64_t lean_uint8_to_uint64(uint8_t);
lean_object* lean_array_to_list(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_instInhabitedFullnessState___aux__1;
LEAN_EXPORT uint8_t l_Lean_Fmt_instInhabitedFullnessState;
LEAN_EXPORT uint8_t l_Lean_Fmt_instBEqFullnessState___aux__1(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqFullnessState___aux__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_instBEqFullnessState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt8_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instBEqFullnessState___closed__0 = (const lean_object*)&l_Lean_Fmt_instBEqFullnessState___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instBEqFullnessState = (const lean_object*)&l_Lean_Fmt_instBEqFullnessState___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Fmt_instHashableFullnessState___aux__1(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableFullnessState___aux__1___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_instHashableFullnessState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt8_toUInt64___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instHashableFullnessState___closed__0 = (const lean_object*)&l_Lean_Fmt_instHashableFullnessState___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instHashableFullnessState = (const lean_object*)&l_Lean_Fmt_instHashableFullnessState___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_mk(uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_mk___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_isFullBefore(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_isFullBefore___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_isFullAfter(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_isFullAfter___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_isInitialBefore(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_isInitialBefore___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_isInitialAfter(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_isInitialAfter___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_setFullBefore(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_setFullBefore___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_setFullAfter(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_setFullAfter___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_setInitialBefore(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_setInitialBefore___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_setInitialAfter(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_setInitialAfter___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessStateSet_contains(uint16_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow(lean_object*, lean_object*, uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPred(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPred___boxed(lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_finalAny(uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_finalAny___boxed(lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_finalAll(uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_finalAll___boxed(lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_initialAny(uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_initialAny___boxed(lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_initialAll(uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_initialAll___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessStateSet_anySplit___lam__0(uint8_t, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessStateSet_anySplit___lam__1(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_anySplit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___boxed(lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_newlineFailureSet_spec__0(lean_object*, uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_newlineFailureSet_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_newlineFailureSet___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l_Lean_Fmt_newlineFailureSet___closed__0;
LEAN_EXPORT uint16_t l_Lean_Fmt_newlineFailureSet;
LEAN_EXPORT uint8_t l_Lean_Fmt_textFails___lam__0(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_textFails___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_textFails(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_textFails___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet_spec__0(lean_object*, uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet___closed__0;
LEAN_EXPORT uint16_t l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet;
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet_spec__0(lean_object*, uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet___closed__0;
LEAN_EXPORT uint16_t l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet;
LEAN_EXPORT uint16_t l_Lean_Fmt_textFailureSet(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_textFailureSet___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedTagId___aux__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedTagId;
LEAN_EXPORT uint8_t l_Lean_Fmt_instBEqTagId___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqTagId___aux__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_instBEqTagId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instBEqTagId___closed__0 = (const lean_object*)&l_Lean_Fmt_instBEqTagId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instBEqTagId = (const lean_object*)&l_Lean_Fmt_instBEqTagId___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Fmt_instHashableTagId___aux__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableTagId___aux__1___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_instHashableTagId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt64_ofNat___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instHashableTagId___closed__0 = (const lean_object*)&l_Lean_Fmt_instHashableTagId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instHashableTagId = (const lean_object*)&l_Lean_Fmt_instHashableTagId___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Fmt_instOrdTagId___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instOrdTagId___aux__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_instOrdTagId___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instOrdTagId___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_instOrdTagId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_instOrdTagId___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instOrdTagId___closed__0 = (const lean_object*)&l_Lean_Fmt_instOrdTagId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instOrdTagId = (const lean_object*)&l_Lean_Fmt_instOrdTagId___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprTagId___aux__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprTagId___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprTagId___aux__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprTagId___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprTagId___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_instReprTagId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_instReprTagId___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instReprTagId___closed__0 = (const lean_object*)&l_Lean_Fmt_instReprTagId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instReprTagId = (const lean_object*)&l_Lean_Fmt_instReprTagId___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instToStringTagId___aux__1(lean_object*);
static const lean_closure_object l_Lean_Fmt_instToStringTagId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_reprFast, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instToStringTagId___closed__0 = (const lean_object*)&l_Lean_Fmt_instToStringTagId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instToStringTagId = (const lean_object*)&l_Lean_Fmt_instToStringTagId___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instHAddTagIdNat___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instHAddTagIdNat___aux__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_instHAddTagIdNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_add___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instHAddTagIdNat___closed__0 = (const lean_object*)&l_Lean_Fmt_instHAddTagIdNat___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instHAddTagIdNat = (const lean_object*)&l_Lean_Fmt_instHAddTagIdNat___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmpty_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmpty_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmpty_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmpty_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmptyIfFlattened_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmptyIfFlattened_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmptyIfFlattened_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmptyIfFlattened_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_sometimesNonEmpty_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_sometimesNonEmpty_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_sometimesNonEmpty_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_sometimesNonEmpty_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_max___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_max___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_AlwaysEmptiness_max(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_max___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_alwaysNonEmpty_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_alwaysNonEmpty_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_alwaysNonEmpty_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_alwaysNonEmpty_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_sometimesEmpty_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_sometimesEmpty_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_sometimesEmpty_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_sometimesEmpty_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_max___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_max___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_AlwaysNonEmptiness_max(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_max___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomic_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomic_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomic_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomic_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomicIfFlattened_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomicIfFlattened_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomicIfFlattened_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomicIfFlattened_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomic_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomic_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomic_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomic_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomicIfFlattened_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomicIfFlattened_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomicIfFlattened_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomicIfFlattened_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_nonAtomic_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_nonAtomic_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_nonAtomic_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_nonAtomic_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_max___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_max___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_Atomicness_max(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_max___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_instReprAssertion___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "<assertion>"};
static const lean_object* l_Lean_Fmt_instReprAssertion___lam__0___closed__0 = (const lean_object*)&l_Lean_Fmt_instReprAssertion___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_instReprAssertion___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprAssertion___lam__0___closed__0_value)}};
static const lean_object* l_Lean_Fmt_instReprAssertion___lam__0___closed__1 = (const lean_object*)&l_Lean_Fmt_instReprAssertion___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprAssertion___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprAssertion___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_instReprAssertion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_instReprAssertion___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instReprAssertion___closed__0 = (const lean_object*)&l_Lean_Fmt_instReprAssertion___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instReprAssertion = (const lean_object*)&l_Lean_Fmt_instReprAssertion___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failure_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failure_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_newline_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_newline_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_text_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_text_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_tagged_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_tagged_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_flattened_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_flattened_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unflattenable_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unflattenable_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_aligned_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_aligned_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_final_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_final_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_initial_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_initial_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_free_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_free_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_guarded_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_guarded_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_costing_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_costing_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_append_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_append_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_failureSet_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_failureSet_match__1_splitter___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_failureSet_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_failureSet_match__1_splitter___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_maxNewlineCount_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_maxNewlineCount_x3f_match__1_splitter___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_maxNewlineCount_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_maxNewlineCount_x3f_match__1_splitter___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_alwaysEmptiness_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_alwaysEmptiness_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_alwaysEmptiness_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_alwaysEmptiness_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__4_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__4_splitter___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__4_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__4_splitter___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_containsGuarded_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_containsGuarded_match__1_splitter___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_containsGuarded_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_containsGuarded_match__1_splitter___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_casesOn___override___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_casesOn___override___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_casesOn___override(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_casesOn___override___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failure___override___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failure___override___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failure___override(lean_object*);
static const lean_ctor_object l_Lean_Fmt_Doc_newline___override___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_Doc_newline___override___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_Doc_newline___override___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Fmt_Doc_newline___override___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l_Lean_Fmt_Doc_newline___override___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_newline___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_newline___override(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_atomicness___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_atomicness___override___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg___boxed(lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_Doc_neverFailsSet___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_neverFailsSet___override___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_containsGuarded___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_containsGuarded___override___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg___boxed(lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_Doc_failureSet___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failureSet___override___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_tagged___override___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_tagged___override(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Doc_flattened___override___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_Doc_flattened___override___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_Doc_flattened___override___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_flattened___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_flattened___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unflattenable___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unflattenable___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented___override___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented___override___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented___override(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented___override___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_aligned___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_aligned___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented___override___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented___override___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented___override(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented___override___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_final___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_final___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_initial___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_initial___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_free___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_free___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_guarded___override___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_guarded___override(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_costing___override___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_costing___override(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either___override___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either___override___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_Doc_either___override___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_either___override___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_Doc_either___override___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_Doc_either___override___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either___override___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either___override(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_Doc_failureSet___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failureSet___override___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maxNewlineCount_x3f___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_alwaysEmptiness___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_alwaysEmptiness___override___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_alwaysNonEmptiness___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_alwaysNonEmptiness___override___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_atomicness___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_atomicness___override___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_Doc_neverFailsSet___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_neverFailsSet___override___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_containsGuarded___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_containsGuarded___override___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_text___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_text___override(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___lam__0(uint8_t, uint16_t, uint8_t, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg(uint16_t, uint8_t, lean_object*, lean_object*, uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17___redArg(uint16_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___lam__0(uint8_t, uint16_t, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg(uint16_t, lean_object*, uint8_t, lean_object*, uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16___redArg(uint16_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_append___override___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_append___override(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16(uint16_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17(uint16_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23(uint16_t, lean_object*, lean_object*, uint8_t, lean_object*, uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25(uint16_t, uint8_t, lean_object*, lean_object*, lean_object*, uint16_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc_default___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc(lean_object*);
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Fmt.Doc.failure"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__2;
static lean_once_cell_t l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__3;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Fmt.Doc.newline"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__5_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__6_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Fmt.Doc.text"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__7 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__7_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__8_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Fmt.Doc.tagged"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__11_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__12_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Fmt.Doc.flattened"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__14_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__15_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lean.Fmt.Doc.unflattenable"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__16 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__17 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__17_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__17_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__18 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__18_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Fmt.Doc.indented"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__19_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__19_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__20 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__20_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__20_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__21 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__21_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Fmt.Doc.aligned"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__22 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__22_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__22_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__23 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__23_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__23_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__24 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__24_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Fmt.Doc.unindented"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__25 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__25_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__25_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__26 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__26_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__26_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__27 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__27_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lean.Fmt.Doc.final"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__28 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__28_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__28_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__29 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__29_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__29_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__30 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__30_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Fmt.Doc.initial"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__31 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__31_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__31_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__32 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__32_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__32_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__33 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__33_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Fmt.Doc.free"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__34 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__34_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__34_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__35 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__35_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__35_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__36 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__36_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Fmt.Doc.guarded"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__37 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__37_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__37_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__38 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__38_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__38_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__39 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__39_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__39_value),((lean_object*)&l_Lean_Fmt_instReprAssertion___lam__0___closed__1_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__40 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__40_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__40_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__41 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__41_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Fmt.Doc.costing"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__42 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__42_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__42_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__43 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__43_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__43_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__44 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__44_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Fmt.Doc.either"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__45 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__45_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__45_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__46 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__46_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__46_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__47 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__47_value;
static const lean_string_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Fmt.Doc.append"};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__48 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__48_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__48_value)}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__49 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__49_value;
static const lean_ctor_object l_Lean_Fmt_instReprDoc_repr___redArg___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__49_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___closed__50 = (const lean_object*)&l_Lean_Fmt_instReprDoc_repr___redArg___closed__50_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isFailure___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isFailure___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isFailure(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isFailure___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_neverFails___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_neverFails___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_neverFails(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_neverFails___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_hasContextDependentFailure___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hasContextDependentFailure___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_hasContextDependentFailure(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hasContextDependentFailure___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAlwaysEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAlwaysEmpty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAlwaysEmpty___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAlwaysNonEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAlwaysNonEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAlwaysNonEmpty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAlwaysNonEmpty___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isCompoundAtomic___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isCompoundAtomic___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isCompoundAtomic(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isCompoundAtomic___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAtomic___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAtomic___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAtomic(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAtomic___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_Doc_empty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Fmt_Doc_empty___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_Doc_empty___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Fmt_Doc_empty___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_empty___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_empty___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_empty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maybeFlattened___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maybeFlattened(lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_Doc_nl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Fmt_Doc_nl___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_Doc_nl___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Fmt_Doc_nl___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_nl___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_nl___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_nl___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_nl___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_nl___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_nl(lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_break___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_break___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_break___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_break___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_break___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_break___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_break(lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_hardNl___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_hardNl___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hardNl___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hardNl___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_hardNl___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_hardNl___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hardNl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_nested___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_nested(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hardNested___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hardNested(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_oneOf___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_oneOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instAppendDoc___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_instAppendDoc___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_instAppendDoc___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instAppendDoc___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_instAppendDoc___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instAppendDoc___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_instAppendDoc___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instAppendDoc(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_join___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_join(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg___usize(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_joinUsing___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_joinUsing(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWith___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWith___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWith(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWith___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_fill___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_fill___redArg___lam__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_Doc_fill___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_fill___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_Doc_fill___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_Doc_fill___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0;
static lean_once_cell_t l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_Doc_fillUsingSpace___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_Doc_fillUsingSpace___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___closed__0_value;
static const lean_array_object l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___closed__1 = (const lean_object*)&l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__0;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrappingWith___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrappingWith(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_Doc_fillWrapping___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_Doc_fillWrapping___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_Doc_fillWrapping___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrapping___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrapping(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8 l_Lean_Fmt_instInhabitedFillable_default___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable_default(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8 l_Lean_Fmt_instInhabitedFillable___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Fmt_Doc_splitFillGroups_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_splitBy_loop___at___00List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_splitFillGroups___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_splitFillGroups(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Fmt_Doc_splitFillGroups_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_splitBy_loop___at___00List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpace___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_instInhabitedPtrKey_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lean_Fmt_instInhabitedPtrKey_default___redArg___closed__0;
LEAN_EXPORT lean_struct_usize_o l_Lean_Fmt_instInhabitedPtrKey_default___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey_default(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_usize_o l_Lean_Fmt_instInhabitedPtrKey___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_usize_o l_Lean_Fmt_PtrKey_ofKey___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_PtrKey_ofKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_PtrKey_ofKey___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_PtrKey_ofKey(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_instBEqPtrKey___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqPtrKey___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_instBEqPtrKey___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_instBEqPtrKey___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instBEqPtrKey___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_instBEqPtrKey___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqPtrKey___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqPtrKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqPtrKey(lean_object*);
LEAN_EXPORT uint64_t l_Lean_Fmt_instHashablePtrKey___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashablePtrKey___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_instHashablePtrKey___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_instHashablePtrKey___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instHashablePtrKey___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_instHashablePtrKey___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashablePtrKey___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashablePtrKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashablePtrKey(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_instBEqBEqCacheKey_beq___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqBEqCacheKey_beq___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_instBEqBEqCacheKey_beq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqBEqCacheKey_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqBEqCacheKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqBEqCacheKey(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_Fmt_instHashableBEqCacheKey_hash___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableBEqCacheKey_hash___redArg___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lean_Fmt_instHashableBEqCacheKey_hash(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableBEqCacheKey_hash___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableBEqCacheKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableBEqCacheKey(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized_unsafe__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized_unsafe__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized_unsafe__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized_unsafe__4(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Doc_beq___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_beq___redArg___closed__0;
static lean_once_cell_t l_Lean_Fmt_Doc_beq___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Doc_beq___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqDocOfHashable___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqDocOfHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqDocOfHashable(lean_object*, lean_object*, lean_object*);
static uint8_t _init_l_Lean_Fmt_instInhabitedFullnessState___aux__1(void){
_start:
{
uint8_t v___x_1_; 
v___x_1_ = 0;
return v___x_1_;
}
}
static uint8_t _init_l_Lean_Fmt_instInhabitedFullnessState(void){
_start:
{
uint8_t v___x_2_; 
v___x_2_ = 0;
return v___x_2_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_instBEqFullnessState___aux__1(uint8_t v_a_3_, uint8_t v_b_4_){
_start:
{
uint8_t v___x_5_; 
v___x_5_ = lean_uint8_dec_eq(v_a_3_, v_b_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqFullnessState___aux__1___boxed(lean_object* v_a_6_, lean_object* v_b_7_){
_start:
{
uint8_t v_a_boxed_8_; uint8_t v_b_boxed_9_; uint8_t v_res_10_; lean_object* v_r_11_; 
v_a_boxed_8_ = lean_unbox(v_a_6_);
v_b_boxed_9_ = lean_unbox(v_b_7_);
v_res_10_ = l_Lean_Fmt_instBEqFullnessState___aux__1(v_a_boxed_8_, v_b_boxed_9_);
v_r_11_ = lean_box(v_res_10_);
return v_r_11_;
}
}
LEAN_EXPORT uint64_t l_Lean_Fmt_instHashableFullnessState___aux__1(uint8_t v_n_14_){
_start:
{
uint64_t v___x_15_; 
v___x_15_ = lean_uint8_to_uint64(v_n_14_);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableFullnessState___aux__1___boxed(lean_object* v_n_16_){
_start:
{
uint8_t v_n_boxed_17_; uint64_t v_res_18_; lean_object* v_r_19_; 
v_n_boxed_17_ = lean_unbox(v_n_16_);
v_res_18_ = l_Lean_Fmt_instHashableFullnessState___aux__1(v_n_boxed_17_);
v_r_19_ = lean_box_uint64(v_res_18_);
return v_r_19_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_mk(uint8_t v_isFullBefore_22_, uint8_t v_isFullAfter_23_, uint8_t v_isInitialBefore_24_, uint8_t v_isInitialAfter_25_){
_start:
{
uint8_t v___x_26_; uint8_t v___x_27_; uint8_t v___x_28_; uint8_t v___x_29_; uint8_t v___x_30_; uint8_t v___x_31_; uint8_t v___x_32_; uint8_t v___x_33_; uint8_t v___x_34_; uint8_t v___x_35_; uint8_t v___x_36_; uint8_t v___x_37_; uint8_t v___x_38_; 
v___x_26_ = lean_bool_to_uint8(v_isInitialBefore_24_);
v___x_27_ = 3;
v___x_28_ = lean_uint8_shift_left(v___x_26_, v___x_27_);
v___x_29_ = lean_bool_to_uint8(v_isInitialAfter_25_);
v___x_30_ = 2;
v___x_31_ = lean_uint8_shift_left(v___x_29_, v___x_30_);
v___x_32_ = lean_uint8_lor(v___x_28_, v___x_31_);
v___x_33_ = lean_bool_to_uint8(v_isFullBefore_22_);
v___x_34_ = 1;
v___x_35_ = lean_uint8_shift_left(v___x_33_, v___x_34_);
v___x_36_ = lean_uint8_lor(v___x_32_, v___x_35_);
v___x_37_ = lean_bool_to_uint8(v_isFullAfter_23_);
v___x_38_ = lean_uint8_lor(v___x_36_, v___x_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_mk___boxed(lean_object* v_isFullBefore_39_, lean_object* v_isFullAfter_40_, lean_object* v_isInitialBefore_41_, lean_object* v_isInitialAfter_42_){
_start:
{
uint8_t v_isFullBefore_boxed_43_; uint8_t v_isFullAfter_boxed_44_; uint8_t v_isInitialBefore_boxed_45_; uint8_t v_isInitialAfter_boxed_46_; uint8_t v_res_47_; lean_object* v_r_48_; 
v_isFullBefore_boxed_43_ = lean_unbox(v_isFullBefore_39_);
v_isFullAfter_boxed_44_ = lean_unbox(v_isFullAfter_40_);
v_isInitialBefore_boxed_45_ = lean_unbox(v_isInitialBefore_41_);
v_isInitialAfter_boxed_46_ = lean_unbox(v_isInitialAfter_42_);
v_res_47_ = l_Lean_Fmt_FullnessState_mk(v_isFullBefore_boxed_43_, v_isFullAfter_boxed_44_, v_isInitialBefore_boxed_45_, v_isInitialAfter_boxed_46_);
v_r_48_ = lean_box(v_res_47_);
return v_r_48_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_isFullBefore(uint8_t v_s_49_){
_start:
{
uint8_t v___x_50_; uint8_t v___x_51_; uint8_t v___x_52_; uint8_t v___x_53_; 
v___x_50_ = 2;
v___x_51_ = lean_uint8_land(v_s_49_, v___x_50_);
v___x_52_ = 0;
v___x_53_ = lean_uint8_dec_eq(v___x_51_, v___x_52_);
if (v___x_53_ == 0)
{
uint8_t v___x_54_; 
v___x_54_ = 1;
return v___x_54_;
}
else
{
uint8_t v___x_55_; 
v___x_55_ = 0;
return v___x_55_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_isFullBefore___boxed(lean_object* v_s_56_){
_start:
{
uint8_t v_s_boxed_57_; uint8_t v_res_58_; lean_object* v_r_59_; 
v_s_boxed_57_ = lean_unbox(v_s_56_);
v_res_58_ = l_Lean_Fmt_FullnessState_isFullBefore(v_s_boxed_57_);
v_r_59_ = lean_box(v_res_58_);
return v_r_59_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_isFullAfter(uint8_t v_s_60_){
_start:
{
uint8_t v___x_61_; uint8_t v___x_62_; uint8_t v___x_63_; uint8_t v___x_64_; 
v___x_61_ = 1;
v___x_62_ = lean_uint8_land(v_s_60_, v___x_61_);
v___x_63_ = 0;
v___x_64_ = lean_uint8_dec_eq(v___x_62_, v___x_63_);
if (v___x_64_ == 0)
{
uint8_t v___x_65_; 
v___x_65_ = 1;
return v___x_65_;
}
else
{
uint8_t v___x_66_; 
v___x_66_ = 0;
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_isFullAfter___boxed(lean_object* v_s_67_){
_start:
{
uint8_t v_s_boxed_68_; uint8_t v_res_69_; lean_object* v_r_70_; 
v_s_boxed_68_ = lean_unbox(v_s_67_);
v_res_69_ = l_Lean_Fmt_FullnessState_isFullAfter(v_s_boxed_68_);
v_r_70_ = lean_box(v_res_69_);
return v_r_70_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_isInitialBefore(uint8_t v_s_71_){
_start:
{
uint8_t v___x_72_; uint8_t v___x_73_; uint8_t v___x_74_; uint8_t v___x_75_; 
v___x_72_ = 8;
v___x_73_ = lean_uint8_land(v_s_71_, v___x_72_);
v___x_74_ = 0;
v___x_75_ = lean_uint8_dec_eq(v___x_73_, v___x_74_);
if (v___x_75_ == 0)
{
uint8_t v___x_76_; 
v___x_76_ = 1;
return v___x_76_;
}
else
{
uint8_t v___x_77_; 
v___x_77_ = 0;
return v___x_77_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_isInitialBefore___boxed(lean_object* v_s_78_){
_start:
{
uint8_t v_s_boxed_79_; uint8_t v_res_80_; lean_object* v_r_81_; 
v_s_boxed_79_ = lean_unbox(v_s_78_);
v_res_80_ = l_Lean_Fmt_FullnessState_isInitialBefore(v_s_boxed_79_);
v_r_81_ = lean_box(v_res_80_);
return v_r_81_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_isInitialAfter(uint8_t v_s_82_){
_start:
{
uint8_t v___x_83_; uint8_t v___x_84_; uint8_t v___x_85_; uint8_t v___x_86_; 
v___x_83_ = 4;
v___x_84_ = lean_uint8_land(v_s_82_, v___x_83_);
v___x_85_ = 0;
v___x_86_ = lean_uint8_dec_eq(v___x_84_, v___x_85_);
if (v___x_86_ == 0)
{
uint8_t v___x_87_; 
v___x_87_ = 1;
return v___x_87_;
}
else
{
uint8_t v___x_88_; 
v___x_88_ = 0;
return v___x_88_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_isInitialAfter___boxed(lean_object* v_s_89_){
_start:
{
uint8_t v_s_boxed_90_; uint8_t v_res_91_; lean_object* v_r_92_; 
v_s_boxed_90_ = lean_unbox(v_s_89_);
v_res_91_ = l_Lean_Fmt_FullnessState_isInitialAfter(v_s_boxed_90_);
v_r_92_ = lean_box(v_res_91_);
return v_r_92_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_setFullBefore(uint8_t v_s_93_, uint8_t v_isFullBefore_94_){
_start:
{
uint8_t v___x_95_; uint8_t v___x_96_; uint8_t v___x_97_; uint8_t v___x_98_; uint8_t v___x_99_; uint8_t v___x_100_; 
v___x_95_ = 253;
v___x_96_ = lean_uint8_land(v_s_93_, v___x_95_);
v___x_97_ = lean_bool_to_uint8(v_isFullBefore_94_);
v___x_98_ = 1;
v___x_99_ = lean_uint8_shift_left(v___x_97_, v___x_98_);
v___x_100_ = lean_uint8_lor(v___x_96_, v___x_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_setFullBefore___boxed(lean_object* v_s_101_, lean_object* v_isFullBefore_102_){
_start:
{
uint8_t v_s_boxed_103_; uint8_t v_isFullBefore_boxed_104_; uint8_t v_res_105_; lean_object* v_r_106_; 
v_s_boxed_103_ = lean_unbox(v_s_101_);
v_isFullBefore_boxed_104_ = lean_unbox(v_isFullBefore_102_);
v_res_105_ = l_Lean_Fmt_FullnessState_setFullBefore(v_s_boxed_103_, v_isFullBefore_boxed_104_);
v_r_106_ = lean_box(v_res_105_);
return v_r_106_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_setFullAfter(uint8_t v_s_107_, uint8_t v_isFullAfter_108_){
_start:
{
uint8_t v___x_109_; uint8_t v___x_110_; uint8_t v___x_111_; uint8_t v___x_112_; 
v___x_109_ = 254;
v___x_110_ = lean_uint8_land(v_s_107_, v___x_109_);
v___x_111_ = lean_bool_to_uint8(v_isFullAfter_108_);
v___x_112_ = lean_uint8_lor(v___x_110_, v___x_111_);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_setFullAfter___boxed(lean_object* v_s_113_, lean_object* v_isFullAfter_114_){
_start:
{
uint8_t v_s_boxed_115_; uint8_t v_isFullAfter_boxed_116_; uint8_t v_res_117_; lean_object* v_r_118_; 
v_s_boxed_115_ = lean_unbox(v_s_113_);
v_isFullAfter_boxed_116_ = lean_unbox(v_isFullAfter_114_);
v_res_117_ = l_Lean_Fmt_FullnessState_setFullAfter(v_s_boxed_115_, v_isFullAfter_boxed_116_);
v_r_118_ = lean_box(v_res_117_);
return v_r_118_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_setInitialBefore(uint8_t v_s_119_, uint8_t v_isInitialBefore_120_){
_start:
{
uint8_t v___x_121_; uint8_t v___x_122_; uint8_t v___x_123_; uint8_t v___x_124_; uint8_t v___x_125_; uint8_t v___x_126_; 
v___x_121_ = 247;
v___x_122_ = lean_uint8_land(v_s_119_, v___x_121_);
v___x_123_ = lean_bool_to_uint8(v_isInitialBefore_120_);
v___x_124_ = 3;
v___x_125_ = lean_uint8_shift_left(v___x_123_, v___x_124_);
v___x_126_ = lean_uint8_lor(v___x_122_, v___x_125_);
return v___x_126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_setInitialBefore___boxed(lean_object* v_s_127_, lean_object* v_isInitialBefore_128_){
_start:
{
uint8_t v_s_boxed_129_; uint8_t v_isInitialBefore_boxed_130_; uint8_t v_res_131_; lean_object* v_r_132_; 
v_s_boxed_129_ = lean_unbox(v_s_127_);
v_isInitialBefore_boxed_130_ = lean_unbox(v_isInitialBefore_128_);
v_res_131_ = l_Lean_Fmt_FullnessState_setInitialBefore(v_s_boxed_129_, v_isInitialBefore_boxed_130_);
v_r_132_ = lean_box(v_res_131_);
return v_r_132_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessState_setInitialAfter(uint8_t v_s_133_, uint8_t v_isInitialAfter_134_){
_start:
{
uint8_t v___x_135_; uint8_t v___x_136_; uint8_t v___x_137_; uint8_t v___x_138_; uint8_t v___x_139_; uint8_t v___x_140_; 
v___x_135_ = 251;
v___x_136_ = lean_uint8_land(v_s_133_, v___x_135_);
v___x_137_ = lean_bool_to_uint8(v_isInitialAfter_134_);
v___x_138_ = 2;
v___x_139_ = lean_uint8_shift_left(v___x_137_, v___x_138_);
v___x_140_ = lean_uint8_lor(v___x_136_, v___x_139_);
return v___x_140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessState_setInitialAfter___boxed(lean_object* v_s_141_, lean_object* v_isInitialAfter_142_){
_start:
{
uint8_t v_s_boxed_143_; uint8_t v_isInitialAfter_boxed_144_; uint8_t v_res_145_; lean_object* v_r_146_; 
v_s_boxed_143_ = lean_unbox(v_s_141_);
v_isInitialAfter_boxed_144_ = lean_unbox(v_isInitialAfter_142_);
v_res_145_ = l_Lean_Fmt_FullnessState_setInitialAfter(v_s_boxed_143_, v_isInitialAfter_boxed_144_);
v_r_146_ = lean_box(v_res_145_);
return v_r_146_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessStateSet_contains(uint16_t v_set_147_, uint8_t v_s_148_){
_start:
{
uint16_t v___x_149_; uint16_t v___x_150_; uint16_t v___x_151_; uint16_t v___x_152_; uint16_t v___x_153_; uint8_t v___x_154_; 
v___x_149_ = lean_uint8_to_uint16(v_s_148_);
v___x_150_ = lean_uint16_shift_right(v_set_147_, v___x_149_);
v___x_151_ = 1;
v___x_152_ = lean_uint16_land(v___x_150_, v___x_151_);
v___x_153_ = 0;
v___x_154_ = lean_uint16_dec_eq(v___x_152_, v___x_153_);
if (v___x_154_ == 0)
{
uint8_t v___x_155_; 
v___x_155_ = 1;
return v___x_155_;
}
else
{
uint8_t v___x_156_; 
v___x_156_ = 0;
return v___x_156_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_contains___boxed(lean_object* v_set_157_, lean_object* v_s_158_){
_start:
{
uint16_t v_set_boxed_159_; uint8_t v_s_boxed_160_; uint8_t v_res_161_; lean_object* v_r_162_; 
v_set_boxed_159_ = lean_unbox(v_set_157_);
v_s_boxed_160_ = lean_unbox(v_s_158_);
v_res_161_ = l_Lean_Fmt_FullnessStateSet_contains(v_set_boxed_159_, v_s_boxed_160_);
v_r_162_ = lean_box(v_res_161_);
return v_r_162_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow(lean_object* v_p_163_, lean_object* v_x_164_, uint16_t v_x_165_){
_start:
{
lean_object* v_zero_166_; uint8_t v_isZero_167_; 
v_zero_166_ = lean_unsigned_to_nat(0u);
v_isZero_167_ = lean_nat_dec_eq(v_x_164_, v_zero_166_);
if (v_isZero_167_ == 1)
{
lean_dec(v_x_164_);
lean_dec_ref(v_p_163_);
return v_x_165_;
}
else
{
lean_object* v_one_168_; lean_object* v_n_169_; uint8_t v_s_170_; lean_object* v___x_171_; lean_object* v___x_172_; uint8_t v___x_173_; 
v_one_168_ = lean_unsigned_to_nat(1u);
v_n_169_ = lean_nat_sub(v_x_164_, v_one_168_);
lean_dec(v_x_164_);
v_s_170_ = lean_uint8_of_nat(v_n_169_);
v___x_171_ = lean_box(v_s_170_);
lean_inc_ref(v_p_163_);
v___x_172_ = lean_apply_1(v_p_163_, v___x_171_);
v___x_173_ = lean_unbox(v___x_172_);
if (v___x_173_ == 0)
{
v_x_164_ = v_n_169_;
goto _start;
}
else
{
uint16_t v___x_175_; uint16_t v___x_176_; uint16_t v___x_177_; uint16_t v___x_178_; 
v___x_175_ = 1;
v___x_176_ = lean_uint16_of_nat(v_n_169_);
v___x_177_ = lean_uint16_shift_left(v___x_175_, v___x_176_);
v___x_178_ = lean_uint16_lor(v_x_165_, v___x_177_);
v_x_164_ = v_n_169_;
v_x_165_ = v___x_178_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___boxed(lean_object* v_p_180_, lean_object* v_x_181_, lean_object* v_x_182_){
_start:
{
uint16_t v_x_68__boxed_183_; uint16_t v_res_184_; lean_object* v_r_185_; 
v_x_68__boxed_183_ = lean_unbox(v_x_182_);
v_res_184_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow(v_p_180_, v_x_181_, v_x_68__boxed_183_);
v_r_185_ = lean_box(v_res_184_);
return v_r_185_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPred(lean_object* v_p_186_){
_start:
{
lean_object* v___x_187_; uint16_t v___x_188_; uint16_t v___x_189_; 
v___x_187_ = lean_unsigned_to_nat(16u);
v___x_188_ = 0;
v___x_189_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow(v_p_186_, v___x_187_, v___x_188_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPred___boxed(lean_object* v_p_190_){
_start:
{
uint16_t v_res_191_; lean_object* v_r_192_; 
v_res_191_ = l_Lean_Fmt_FullnessStateSet_ofPred(v_p_190_);
v_r_192_ = lean_box(v_res_191_);
return v_r_192_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_finalAny(uint16_t v_inner_193_){
_start:
{
uint16_t v___x_194_; uint16_t v___x_195_; uint16_t v___x_196_; uint16_t v___x_197_; uint16_t v___x_198_; 
v___x_194_ = 1;
v___x_195_ = lean_uint16_shift_left(v_inner_193_, v___x_194_);
v___x_196_ = lean_uint16_lor(v___x_195_, v_inner_193_);
v___x_197_ = 43690;
v___x_198_ = lean_uint16_land(v___x_196_, v___x_197_);
return v___x_198_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_finalAny___boxed(lean_object* v_inner_199_){
_start:
{
uint16_t v_inner_boxed_200_; uint16_t v_res_201_; lean_object* v_r_202_; 
v_inner_boxed_200_ = lean_unbox(v_inner_199_);
v_res_201_ = l_Lean_Fmt_FullnessStateSet_finalAny(v_inner_boxed_200_);
v_r_202_ = lean_box(v_res_201_);
return v_r_202_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_finalAll(uint16_t v_inner_203_){
_start:
{
uint16_t v___x_204_; uint16_t v___x_205_; uint16_t v___x_206_; uint16_t v___x_207_; uint16_t v___x_208_; 
v___x_204_ = 1;
v___x_205_ = lean_uint16_shift_left(v_inner_203_, v___x_204_);
v___x_206_ = lean_uint16_land(v___x_205_, v_inner_203_);
v___x_207_ = 43690;
v___x_208_ = lean_uint16_land(v___x_206_, v___x_207_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_finalAll___boxed(lean_object* v_inner_209_){
_start:
{
uint16_t v_inner_boxed_210_; uint16_t v_res_211_; lean_object* v_r_212_; 
v_inner_boxed_210_ = lean_unbox(v_inner_209_);
v_res_211_ = l_Lean_Fmt_FullnessStateSet_finalAll(v_inner_boxed_210_);
v_r_212_ = lean_box(v_res_211_);
return v_r_212_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_initialAny(uint16_t v_inner_213_){
_start:
{
uint16_t v___x_214_; uint16_t v___x_215_; uint16_t v___x_216_; uint16_t v___x_217_; uint16_t v___x_218_; 
v___x_214_ = 8;
v___x_215_ = lean_uint16_shift_left(v_inner_213_, v___x_214_);
v___x_216_ = lean_uint16_lor(v___x_215_, v_inner_213_);
v___x_217_ = 65280;
v___x_218_ = lean_uint16_land(v___x_216_, v___x_217_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_initialAny___boxed(lean_object* v_inner_219_){
_start:
{
uint16_t v_inner_boxed_220_; uint16_t v_res_221_; lean_object* v_r_222_; 
v_inner_boxed_220_ = lean_unbox(v_inner_219_);
v_res_221_ = l_Lean_Fmt_FullnessStateSet_initialAny(v_inner_boxed_220_);
v_r_222_ = lean_box(v_res_221_);
return v_r_222_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_initialAll(uint16_t v_inner_223_){
_start:
{
uint16_t v___x_224_; uint16_t v___x_225_; uint16_t v___x_226_; uint16_t v___x_227_; uint16_t v___x_228_; 
v___x_224_ = 8;
v___x_225_ = lean_uint16_shift_left(v_inner_223_, v___x_224_);
v___x_226_ = lean_uint16_land(v___x_225_, v_inner_223_);
v___x_227_ = 65280;
v___x_228_ = lean_uint16_land(v___x_226_, v___x_227_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_initialAll___boxed(lean_object* v_inner_229_){
_start:
{
uint16_t v_inner_boxed_230_; uint16_t v_res_231_; lean_object* v_r_232_; 
v_inner_boxed_230_ = lean_unbox(v_inner_229_);
v_res_231_ = l_Lean_Fmt_FullnessStateSet_initialAll(v_inner_boxed_230_);
v_r_232_ = lean_box(v_res_231_);
return v_r_232_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessStateSet_anySplit___lam__0(uint8_t v_s_233_, lean_object* v_p_234_, uint8_t v_isMidFull_235_, uint8_t v_isMidInitial_236_){
_start:
{
uint8_t v___x_237_; uint8_t v___x_238_; uint8_t v___x_239_; uint8_t v___x_240_; uint8_t v___x_241_; uint8_t v___x_242_; uint8_t v___x_243_; uint8_t v___x_244_; uint8_t v___x_245_; uint8_t v___x_246_; uint8_t v___x_247_; uint8_t v___x_248_; uint8_t v___x_249_; uint8_t v___x_250_; uint8_t v___x_251_; uint8_t v___x_252_; uint8_t v___x_253_; uint8_t v___x_254_; uint8_t v___x_255_; uint8_t v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; uint8_t v___x_260_; 
v___x_237_ = 254;
v___x_238_ = lean_uint8_land(v_s_233_, v___x_237_);
v___x_239_ = lean_bool_to_uint8(v_isMidFull_235_);
v___x_240_ = lean_uint8_lor(v___x_238_, v___x_239_);
v___x_241_ = 251;
v___x_242_ = lean_uint8_land(v___x_240_, v___x_241_);
v___x_243_ = lean_bool_to_uint8(v_isMidInitial_236_);
v___x_244_ = 2;
v___x_245_ = lean_uint8_shift_left(v___x_243_, v___x_244_);
v___x_246_ = lean_uint8_lor(v___x_242_, v___x_245_);
v___x_247_ = 253;
v___x_248_ = lean_uint8_land(v_s_233_, v___x_247_);
v___x_249_ = 1;
v___x_250_ = lean_uint8_shift_left(v___x_239_, v___x_249_);
v___x_251_ = lean_uint8_lor(v___x_248_, v___x_250_);
v___x_252_ = 247;
v___x_253_ = lean_uint8_land(v___x_251_, v___x_252_);
v___x_254_ = 3;
v___x_255_ = lean_uint8_shift_left(v___x_243_, v___x_254_);
v___x_256_ = lean_uint8_lor(v___x_253_, v___x_255_);
v___x_257_ = lean_box(v___x_246_);
v___x_258_ = lean_box(v___x_256_);
v___x_259_ = lean_apply_2(v_p_234_, v___x_257_, v___x_258_);
v___x_260_ = lean_unbox(v___x_259_);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___lam__0___boxed(lean_object* v_s_261_, lean_object* v_p_262_, lean_object* v_isMidFull_263_, lean_object* v_isMidInitial_264_){
_start:
{
uint8_t v_s_boxed_265_; uint8_t v_isMidFull_boxed_266_; uint8_t v_isMidInitial_boxed_267_; uint8_t v_res_268_; lean_object* v_r_269_; 
v_s_boxed_265_ = lean_unbox(v_s_261_);
v_isMidFull_boxed_266_ = lean_unbox(v_isMidFull_263_);
v_isMidInitial_boxed_267_ = lean_unbox(v_isMidInitial_264_);
v_res_268_ = l_Lean_Fmt_FullnessStateSet_anySplit___lam__0(v_s_boxed_265_, v_p_262_, v_isMidFull_boxed_266_, v_isMidInitial_boxed_267_);
v_r_269_ = lean_box(v_res_268_);
return v_r_269_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessStateSet_anySplit___lam__1(lean_object* v_p_270_, uint8_t v_s_271_){
_start:
{
uint8_t v___x_272_; uint8_t v___x_273_; 
v___x_272_ = 0;
lean_inc_ref(v_p_270_);
v___x_273_ = l_Lean_Fmt_FullnessStateSet_anySplit___lam__0(v_s_271_, v_p_270_, v___x_272_, v___x_272_);
if (v___x_273_ == 0)
{
uint8_t v___x_274_; uint8_t v___x_275_; 
v___x_274_ = 1;
lean_inc_ref(v_p_270_);
v___x_275_ = l_Lean_Fmt_FullnessStateSet_anySplit___lam__0(v_s_271_, v_p_270_, v___x_273_, v___x_274_);
if (v___x_275_ == 0)
{
uint8_t v___x_276_; 
lean_inc_ref(v_p_270_);
v___x_276_ = l_Lean_Fmt_FullnessStateSet_anySplit___lam__0(v_s_271_, v_p_270_, v___x_274_, v___x_275_);
if (v___x_276_ == 0)
{
uint8_t v___x_277_; 
v___x_277_ = l_Lean_Fmt_FullnessStateSet_anySplit___lam__0(v_s_271_, v_p_270_, v___x_274_, v___x_274_);
return v___x_277_;
}
else
{
lean_dec_ref(v_p_270_);
return v___x_276_;
}
}
else
{
lean_dec_ref(v_p_270_);
return v___x_275_;
}
}
else
{
lean_dec_ref(v_p_270_);
return v___x_273_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___lam__1___boxed(lean_object* v_p_278_, lean_object* v_s_279_){
_start:
{
uint8_t v_s_boxed_280_; uint8_t v_res_281_; lean_object* v_r_282_; 
v_s_boxed_280_ = lean_unbox(v_s_279_);
v_res_281_ = l_Lean_Fmt_FullnessStateSet_anySplit___lam__1(v_p_278_, v_s_boxed_280_);
v_r_282_ = lean_box(v_res_281_);
return v_r_282_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_anySplit(lean_object* v_p_283_){
_start:
{
lean_object* v___f_284_; lean_object* v___x_285_; uint16_t v___x_286_; uint16_t v___x_287_; 
v___f_284_ = lean_alloc_closure((void*)(l_Lean_Fmt_FullnessStateSet_anySplit___lam__1___boxed), 2, 1);
lean_closure_set(v___f_284_, 0, v_p_283_);
v___x_285_ = lean_unsigned_to_nat(16u);
v___x_286_ = 0;
v___x_287_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow(v___f_284_, v___x_285_, v___x_286_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___boxed(lean_object* v_p_288_){
_start:
{
uint16_t v_res_289_; lean_object* v_r_290_; 
v_res_289_ = l_Lean_Fmt_FullnessStateSet_anySplit(v_p_288_);
v_r_290_ = lean_box(v_res_289_);
return v_r_290_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_newlineFailureSet_spec__0(lean_object* v_x_291_, uint16_t v_x_292_){
_start:
{
lean_object* v_zero_293_; uint8_t v_isZero_294_; 
v_zero_293_ = lean_unsigned_to_nat(0u);
v_isZero_294_ = lean_nat_dec_eq(v_x_291_, v_zero_293_);
if (v_isZero_294_ == 1)
{
lean_dec(v_x_291_);
return v_x_292_;
}
else
{
lean_object* v_one_295_; lean_object* v_n_296_; uint8_t v_s_303_; uint8_t v___x_304_; uint8_t v___x_305_; uint8_t v___x_306_; uint8_t v___x_307_; 
v_one_295_ = lean_unsigned_to_nat(1u);
v_n_296_ = lean_nat_sub(v_x_291_, v_one_295_);
lean_dec(v_x_291_);
v_s_303_ = lean_uint8_of_nat(v_n_296_);
v___x_304_ = 1;
v___x_305_ = lean_uint8_land(v_s_303_, v___x_304_);
v___x_306_ = 0;
v___x_307_ = lean_uint8_dec_eq(v___x_305_, v___x_306_);
if (v___x_307_ == 0)
{
goto v___jp_297_;
}
else
{
uint8_t v___x_308_; uint8_t v___x_309_; uint8_t v___x_310_; 
v___x_308_ = 8;
v___x_309_ = lean_uint8_land(v_s_303_, v___x_308_);
v___x_310_ = lean_uint8_dec_eq(v___x_309_, v___x_306_);
if (v___x_310_ == 0)
{
goto v___jp_297_;
}
else
{
v_x_291_ = v_n_296_;
goto _start;
}
}
v___jp_297_:
{
uint16_t v___x_298_; uint16_t v___x_299_; uint16_t v___x_300_; uint16_t v___x_301_; 
v___x_298_ = 1;
v___x_299_ = lean_uint16_of_nat(v_n_296_);
v___x_300_ = lean_uint16_shift_left(v___x_298_, v___x_299_);
v___x_301_ = lean_uint16_lor(v_x_292_, v___x_300_);
v_x_291_ = v_n_296_;
v_x_292_ = v___x_301_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_newlineFailureSet_spec__0___boxed(lean_object* v_x_312_, lean_object* v_x_313_){
_start:
{
uint16_t v_x_141__boxed_314_; uint16_t v_res_315_; lean_object* v_r_316_; 
v_x_141__boxed_314_ = lean_unbox(v_x_313_);
v_res_315_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_newlineFailureSet_spec__0(v_x_312_, v_x_141__boxed_314_);
v_r_316_ = lean_box(v_res_315_);
return v_r_316_;
}
}
static uint16_t _init_l_Lean_Fmt_newlineFailureSet___closed__0(void){
_start:
{
uint16_t v___x_317_; lean_object* v___x_318_; uint16_t v___x_319_; 
v___x_317_ = 0;
v___x_318_ = lean_unsigned_to_nat(16u);
v___x_319_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_newlineFailureSet_spec__0(v___x_318_, v___x_317_);
return v___x_319_;
}
}
static uint16_t _init_l_Lean_Fmt_newlineFailureSet(void){
_start:
{
uint16_t v___x_320_; 
v___x_320_ = lean_uint16_once(&l_Lean_Fmt_newlineFailureSet___closed__0, &l_Lean_Fmt_newlineFailureSet___closed__0_once, _init_l_Lean_Fmt_newlineFailureSet___closed__0);
return v___x_320_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_textFails___lam__0(uint8_t v_isEmpty_321_, uint8_t v_before_322_, uint8_t v_after_323_){
_start:
{
if (v_before_322_ == 0)
{
return v_after_323_;
}
else
{
if (v_after_323_ == 0)
{
return v_before_322_;
}
else
{
if (v_isEmpty_321_ == 0)
{
return v_after_323_;
}
else
{
uint8_t v___x_324_; 
v___x_324_ = 0;
return v___x_324_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_textFails___lam__0___boxed(lean_object* v_isEmpty_325_, lean_object* v_before_326_, lean_object* v_after_327_){
_start:
{
uint8_t v_isEmpty_boxed_328_; uint8_t v_before_boxed_329_; uint8_t v_after_boxed_330_; uint8_t v_res_331_; lean_object* v_r_332_; 
v_isEmpty_boxed_328_ = lean_unbox(v_isEmpty_325_);
v_before_boxed_329_ = lean_unbox(v_before_326_);
v_after_boxed_330_ = lean_unbox(v_after_327_);
v_res_331_ = l_Lean_Fmt_textFails___lam__0(v_isEmpty_boxed_328_, v_before_boxed_329_, v_after_boxed_330_);
v_r_332_ = lean_box(v_res_331_);
return v_r_332_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_textFails(uint8_t v_isEmpty_333_, uint8_t v_state_334_){
_start:
{
uint8_t v___y_336_; uint8_t v___y_337_; uint8_t v___y_346_; uint8_t v___y_347_; uint8_t v___y_355_; uint8_t v___x_362_; uint8_t v___x_363_; uint8_t v___x_364_; uint8_t v___x_365_; 
v___x_362_ = 2;
v___x_363_ = lean_uint8_land(v_state_334_, v___x_362_);
v___x_364_ = 0;
v___x_365_ = lean_uint8_dec_eq(v___x_363_, v___x_364_);
if (v___x_365_ == 0)
{
uint8_t v___x_366_; 
v___x_366_ = 1;
v___y_355_ = v___x_366_;
goto v___jp_354_;
}
else
{
uint8_t v___x_367_; 
v___x_367_ = 0;
v___y_355_ = v___x_367_;
goto v___jp_354_;
}
v___jp_335_:
{
uint8_t v___x_338_; uint8_t v___x_339_; uint8_t v___x_340_; uint8_t v___x_341_; 
v___x_338_ = 4;
v___x_339_ = lean_uint8_land(v_state_334_, v___x_338_);
v___x_340_ = 0;
v___x_341_ = lean_uint8_dec_eq(v___x_339_, v___x_340_);
if (v___x_341_ == 0)
{
uint8_t v___x_342_; uint8_t v___x_343_; 
v___x_342_ = 1;
v___x_343_ = l_Lean_Fmt_textFails___lam__0(v_isEmpty_333_, v___y_337_, v___x_342_);
return v___x_343_;
}
else
{
uint8_t v___x_344_; 
v___x_344_ = l_Lean_Fmt_textFails___lam__0(v_isEmpty_333_, v___y_337_, v___y_336_);
return v___x_344_;
}
}
v___jp_345_:
{
uint8_t v___x_348_; 
v___x_348_ = l_Lean_Fmt_textFails___lam__0(v_isEmpty_333_, v___y_346_, v___y_347_);
if (v___x_348_ == 0)
{
uint8_t v___x_349_; uint8_t v___x_350_; uint8_t v___x_351_; uint8_t v___x_352_; 
v___x_349_ = 8;
v___x_350_ = lean_uint8_land(v_state_334_, v___x_349_);
v___x_351_ = 0;
v___x_352_ = lean_uint8_dec_eq(v___x_350_, v___x_351_);
if (v___x_352_ == 0)
{
uint8_t v___x_353_; 
v___x_353_ = 1;
v___y_336_ = v___x_348_;
v___y_337_ = v___x_353_;
goto v___jp_335_;
}
else
{
v___y_336_ = v___x_348_;
v___y_337_ = v___x_348_;
goto v___jp_335_;
}
}
else
{
return v___x_348_;
}
}
v___jp_354_:
{
uint8_t v___x_356_; uint8_t v___x_357_; uint8_t v___x_358_; uint8_t v___x_359_; 
v___x_356_ = 1;
v___x_357_ = lean_uint8_land(v_state_334_, v___x_356_);
v___x_358_ = 0;
v___x_359_ = lean_uint8_dec_eq(v___x_357_, v___x_358_);
if (v___x_359_ == 0)
{
uint8_t v___x_360_; 
v___x_360_ = 1;
v___y_346_ = v___y_355_;
v___y_347_ = v___x_360_;
goto v___jp_345_;
}
else
{
uint8_t v___x_361_; 
v___x_361_ = 0;
v___y_346_ = v___y_355_;
v___y_347_ = v___x_361_;
goto v___jp_345_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_textFails___boxed(lean_object* v_isEmpty_368_, lean_object* v_state_369_){
_start:
{
uint8_t v_isEmpty_boxed_370_; uint8_t v_state_boxed_371_; uint8_t v_res_372_; lean_object* v_r_373_; 
v_isEmpty_boxed_370_ = lean_unbox(v_isEmpty_368_);
v_state_boxed_371_ = lean_unbox(v_state_369_);
v_res_372_ = l_Lean_Fmt_textFails(v_isEmpty_boxed_370_, v_state_boxed_371_);
v_r_373_ = lean_box(v_res_372_);
return v_r_373_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet_spec__0(lean_object* v_x_374_, uint16_t v_x_375_){
_start:
{
lean_object* v_zero_376_; uint8_t v_isZero_377_; 
v_zero_376_ = lean_unsigned_to_nat(0u);
v_isZero_377_ = lean_nat_dec_eq(v_x_374_, v_zero_376_);
if (v_isZero_377_ == 1)
{
lean_dec(v_x_374_);
return v_x_375_;
}
else
{
uint8_t v___x_378_; lean_object* v_one_379_; lean_object* v_n_380_; uint8_t v_s_381_; uint8_t v___x_382_; 
v___x_378_ = 1;
v_one_379_ = lean_unsigned_to_nat(1u);
v_n_380_ = lean_nat_sub(v_x_374_, v_one_379_);
lean_dec(v_x_374_);
v_s_381_ = lean_uint8_of_nat(v_n_380_);
v___x_382_ = l_Lean_Fmt_textFails(v___x_378_, v_s_381_);
if (v___x_382_ == 0)
{
v_x_374_ = v_n_380_;
goto _start;
}
else
{
uint16_t v___x_384_; uint16_t v___x_385_; uint16_t v___x_386_; uint16_t v___x_387_; 
v___x_384_ = 1;
v___x_385_ = lean_uint16_of_nat(v_n_380_);
v___x_386_ = lean_uint16_shift_left(v___x_384_, v___x_385_);
v___x_387_ = lean_uint16_lor(v_x_375_, v___x_386_);
v_x_374_ = v_n_380_;
v_x_375_ = v___x_387_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet_spec__0___boxed(lean_object* v_x_389_, lean_object* v_x_390_){
_start:
{
uint16_t v_x_30__boxed_391_; uint16_t v_res_392_; lean_object* v_r_393_; 
v_x_30__boxed_391_ = lean_unbox(v_x_390_);
v_res_392_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet_spec__0(v_x_389_, v_x_30__boxed_391_);
v_r_393_ = lean_box(v_res_392_);
return v_r_393_;
}
}
static uint16_t _init_l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet___closed__0(void){
_start:
{
uint16_t v___x_394_; lean_object* v___x_395_; uint16_t v___x_396_; 
v___x_394_ = 0;
v___x_395_ = lean_unsigned_to_nat(16u);
v___x_396_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet_spec__0(v___x_395_, v___x_394_);
return v___x_396_;
}
}
static uint16_t _init_l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet(void){
_start:
{
uint16_t v___x_397_; 
v___x_397_ = lean_uint16_once(&l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet___closed__0, &l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet___closed__0_once, _init_l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet___closed__0);
return v___x_397_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet_spec__0(lean_object* v_x_398_, uint16_t v_x_399_){
_start:
{
lean_object* v_zero_400_; uint8_t v_isZero_401_; 
v_zero_400_ = lean_unsigned_to_nat(0u);
v_isZero_401_ = lean_nat_dec_eq(v_x_398_, v_zero_400_);
if (v_isZero_401_ == 1)
{
lean_dec(v_x_398_);
return v_x_399_;
}
else
{
lean_object* v_one_402_; lean_object* v_n_403_; uint8_t v_s_404_; uint8_t v___x_405_; 
v_one_402_ = lean_unsigned_to_nat(1u);
v_n_403_ = lean_nat_sub(v_x_398_, v_one_402_);
lean_dec(v_x_398_);
v_s_404_ = lean_uint8_of_nat(v_n_403_);
v___x_405_ = l_Lean_Fmt_textFails(v_isZero_401_, v_s_404_);
if (v___x_405_ == 0)
{
v_x_398_ = v_n_403_;
goto _start;
}
else
{
uint16_t v___x_407_; uint16_t v___x_408_; uint16_t v___x_409_; uint16_t v___x_410_; 
v___x_407_ = 1;
v___x_408_ = lean_uint16_of_nat(v_n_403_);
v___x_409_ = lean_uint16_shift_left(v___x_407_, v___x_408_);
v___x_410_ = lean_uint16_lor(v_x_399_, v___x_409_);
v_x_398_ = v_n_403_;
v_x_399_ = v___x_410_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet_spec__0___boxed(lean_object* v_x_412_, lean_object* v_x_413_){
_start:
{
uint16_t v_x_30__boxed_414_; uint16_t v_res_415_; lean_object* v_r_416_; 
v_x_30__boxed_414_ = lean_unbox(v_x_413_);
v_res_415_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet_spec__0(v_x_412_, v_x_30__boxed_414_);
v_r_416_ = lean_box(v_res_415_);
return v_r_416_;
}
}
static uint16_t _init_l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet___closed__0(void){
_start:
{
uint16_t v___x_417_; lean_object* v___x_418_; uint16_t v___x_419_; 
v___x_417_ = 0;
v___x_418_ = lean_unsigned_to_nat(16u);
v___x_419_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00__private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet_spec__0(v___x_418_, v___x_417_);
return v___x_419_;
}
}
static uint16_t _init_l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet(void){
_start:
{
uint16_t v___x_420_; 
v___x_420_ = lean_uint16_once(&l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet___closed__0, &l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet___closed__0_once, _init_l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet___closed__0);
return v___x_420_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_textFailureSet(uint8_t v_isEmpty_421_){
_start:
{
if (v_isEmpty_421_ == 0)
{
uint16_t v___x_422_; 
v___x_422_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet;
return v___x_422_;
}
else
{
uint16_t v___x_423_; 
v___x_423_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet;
return v___x_423_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_textFailureSet___boxed(lean_object* v_isEmpty_424_){
_start:
{
uint8_t v_isEmpty_boxed_425_; uint16_t v_res_426_; lean_object* v_r_427_; 
v_isEmpty_boxed_425_ = lean_unbox(v_isEmpty_424_);
v_res_426_ = l_Lean_Fmt_textFailureSet(v_isEmpty_boxed_425_);
v_r_427_ = lean_box(v_res_426_);
return v_r_427_;
}
}
static lean_object* _init_l_Lean_Fmt_instInhabitedTagId___aux__1(void){
_start:
{
lean_object* v___x_428_; 
v___x_428_ = lean_unsigned_to_nat(0u);
return v___x_428_;
}
}
static lean_object* _init_l_Lean_Fmt_instInhabitedTagId(void){
_start:
{
lean_object* v___x_429_; 
v___x_429_ = lean_unsigned_to_nat(0u);
return v___x_429_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_instBEqTagId___aux__1(lean_object* v_a_430_, lean_object* v_b_431_){
_start:
{
uint8_t v___x_432_; 
v___x_432_ = lean_nat_dec_eq(v_a_430_, v_b_431_);
return v___x_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqTagId___aux__1___boxed(lean_object* v_a_433_, lean_object* v_b_434_){
_start:
{
uint8_t v_res_435_; lean_object* v_r_436_; 
v_res_435_ = l_Lean_Fmt_instBEqTagId___aux__1(v_a_433_, v_b_434_);
lean_dec(v_b_434_);
lean_dec(v_a_433_);
v_r_436_ = lean_box(v_res_435_);
return v_r_436_;
}
}
LEAN_EXPORT uint64_t l_Lean_Fmt_instHashableTagId___aux__1(lean_object* v_n_439_){
_start:
{
uint64_t v___x_440_; 
v___x_440_ = lean_uint64_of_nat(v_n_439_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableTagId___aux__1___boxed(lean_object* v_n_441_){
_start:
{
uint64_t v_res_442_; lean_object* v_r_443_; 
v_res_442_ = l_Lean_Fmt_instHashableTagId___aux__1(v_n_441_);
lean_dec(v_n_441_);
v_r_443_ = lean_box_uint64(v_res_442_);
return v_r_443_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_instOrdTagId___aux__1(lean_object* v_x_446_, lean_object* v_y_447_){
_start:
{
uint8_t v___x_448_; 
v___x_448_ = lean_nat_dec_lt(v_x_446_, v_y_447_);
if (v___x_448_ == 0)
{
uint8_t v___x_449_; 
v___x_449_ = lean_nat_dec_eq(v_x_446_, v_y_447_);
if (v___x_449_ == 0)
{
uint8_t v___x_450_; 
v___x_450_ = 2;
return v___x_450_;
}
else
{
uint8_t v___x_451_; 
v___x_451_ = 1;
return v___x_451_;
}
}
else
{
uint8_t v___x_452_; 
v___x_452_ = 0;
return v___x_452_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instOrdTagId___aux__1___boxed(lean_object* v_x_453_, lean_object* v_y_454_){
_start:
{
uint8_t v_res_455_; lean_object* v_r_456_; 
v_res_455_ = l_Lean_Fmt_instOrdTagId___aux__1(v_x_453_, v_y_454_);
lean_dec(v_y_454_);
lean_dec(v_x_453_);
v_r_456_ = lean_box(v_res_455_);
return v_r_456_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_instOrdTagId___lam__0(lean_object* v___y_457_, lean_object* v___y_458_){
_start:
{
uint8_t v___x_459_; 
v___x_459_ = lean_nat_dec_lt(v___y_457_, v___y_458_);
if (v___x_459_ == 0)
{
uint8_t v___x_460_; 
v___x_460_ = lean_nat_dec_eq(v___y_457_, v___y_458_);
if (v___x_460_ == 0)
{
uint8_t v___x_461_; 
v___x_461_ = 2;
return v___x_461_;
}
else
{
uint8_t v___x_462_; 
v___x_462_ = 1;
return v___x_462_;
}
}
else
{
uint8_t v___x_463_; 
v___x_463_ = 0;
return v___x_463_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instOrdTagId___lam__0___boxed(lean_object* v___y_464_, lean_object* v___y_465_){
_start:
{
uint8_t v_res_466_; lean_object* v_r_467_; 
v_res_466_ = l_Lean_Fmt_instOrdTagId___lam__0(v___y_464_, v___y_465_);
lean_dec(v___y_465_);
lean_dec(v___y_464_);
v_r_467_ = lean_box(v_res_466_);
return v_r_467_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprTagId___aux__1___redArg(lean_object* v_n_470_){
_start:
{
lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_471_ = l_Nat_reprFast(v_n_470_);
v___x_472_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_472_, 0, v___x_471_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprTagId___aux__1(lean_object* v_n_473_, lean_object* v_x_474_){
_start:
{
lean_object* v___x_475_; lean_object* v___x_476_; 
v___x_475_ = l_Nat_reprFast(v_n_473_);
v___x_476_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_476_, 0, v___x_475_);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprTagId___aux__1___boxed(lean_object* v_n_477_, lean_object* v_x_478_){
_start:
{
lean_object* v_res_479_; 
v_res_479_ = l_Lean_Fmt_instReprTagId___aux__1(v_n_477_, v_x_478_);
lean_dec(v_x_478_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprTagId___lam__0(lean_object* v___y_480_, lean_object* v___y_481_){
_start:
{
lean_object* v___x_482_; lean_object* v___x_483_; 
v___x_482_ = l_Nat_reprFast(v___y_480_);
v___x_483_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_483_, 0, v___x_482_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprTagId___lam__0___boxed(lean_object* v___y_484_, lean_object* v___y_485_){
_start:
{
lean_object* v_res_486_; 
v_res_486_ = l_Lean_Fmt_instReprTagId___lam__0(v___y_484_, v___y_485_);
lean_dec(v___y_485_);
return v_res_486_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instToStringTagId___aux__1(lean_object* v_n_489_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = l_Nat_reprFast(v_n_489_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHAddTagIdNat___aux__1(lean_object* v_a_493_, lean_object* v_b_494_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = lean_nat_add(v_a_493_, v_b_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHAddTagIdNat___aux__1___boxed(lean_object* v_a_496_, lean_object* v_b_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l_Lean_Fmt_instHAddTagIdNat___aux__1(v_a_496_, v_b_497_);
lean_dec(v_b_497_);
lean_dec(v_a_496_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorIdx___impl(uint8_t v_x_501_){
_start:
{
lean_object* v___x_502_; lean_object* v___x_503_; 
v___x_502_ = lean_box(v_x_501_);
v___x_503_ = lean_obj_tag_nat(v___x_502_);
lean_dec(v___x_502_);
return v___x_503_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorIdx___impl___boxed(lean_object* v_x_504_){
_start:
{
uint8_t v_x_4__boxed_505_; lean_object* v_res_506_; 
v_x_4__boxed_505_ = lean_unbox(v_x_504_);
v_res_506_ = l_Lean_Fmt_Doc_AlwaysEmptiness_ctorIdx___impl(v_x_4__boxed_505_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorElim___redArg(lean_object* v_k_507_){
_start:
{
lean_inc(v_k_507_);
return v_k_507_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorElim___redArg___boxed(lean_object* v_k_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_Lean_Fmt_Doc_AlwaysEmptiness_ctorElim___redArg(v_k_508_);
lean_dec(v_k_508_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorElim(lean_object* v_motive_510_, lean_object* v_ctorIdx_511_, uint8_t v_t_512_, lean_object* v_h_513_, lean_object* v_k_514_){
_start:
{
lean_inc(v_k_514_);
return v_k_514_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_ctorElim___boxed(lean_object* v_motive_515_, lean_object* v_ctorIdx_516_, lean_object* v_t_517_, lean_object* v_h_518_, lean_object* v_k_519_){
_start:
{
uint8_t v_t_boxed_520_; lean_object* v_res_521_; 
v_t_boxed_520_ = lean_unbox(v_t_517_);
v_res_521_ = l_Lean_Fmt_Doc_AlwaysEmptiness_ctorElim(v_motive_515_, v_ctorIdx_516_, v_t_boxed_520_, v_h_518_, v_k_519_);
lean_dec(v_k_519_);
lean_dec(v_ctorIdx_516_);
return v_res_521_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmpty_elim___redArg(lean_object* v_alwaysEmpty_522_){
_start:
{
lean_inc(v_alwaysEmpty_522_);
return v_alwaysEmpty_522_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmpty_elim___redArg___boxed(lean_object* v_alwaysEmpty_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmpty_elim___redArg(v_alwaysEmpty_523_);
lean_dec(v_alwaysEmpty_523_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmpty_elim(lean_object* v_motive_525_, uint8_t v_t_526_, lean_object* v_h_527_, lean_object* v_alwaysEmpty_528_){
_start:
{
lean_inc(v_alwaysEmpty_528_);
return v_alwaysEmpty_528_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmpty_elim___boxed(lean_object* v_motive_529_, lean_object* v_t_530_, lean_object* v_h_531_, lean_object* v_alwaysEmpty_532_){
_start:
{
uint8_t v_t_boxed_533_; lean_object* v_res_534_; 
v_t_boxed_533_ = lean_unbox(v_t_530_);
v_res_534_ = l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmpty_elim(v_motive_529_, v_t_boxed_533_, v_h_531_, v_alwaysEmpty_532_);
lean_dec(v_alwaysEmpty_532_);
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmptyIfFlattened_elim___redArg(lean_object* v_alwaysEmptyIfFlattened_535_){
_start:
{
lean_inc(v_alwaysEmptyIfFlattened_535_);
return v_alwaysEmptyIfFlattened_535_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmptyIfFlattened_elim___redArg___boxed(lean_object* v_alwaysEmptyIfFlattened_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmptyIfFlattened_elim___redArg(v_alwaysEmptyIfFlattened_536_);
lean_dec(v_alwaysEmptyIfFlattened_536_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmptyIfFlattened_elim(lean_object* v_motive_538_, uint8_t v_t_539_, lean_object* v_h_540_, lean_object* v_alwaysEmptyIfFlattened_541_){
_start:
{
lean_inc(v_alwaysEmptyIfFlattened_541_);
return v_alwaysEmptyIfFlattened_541_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmptyIfFlattened_elim___boxed(lean_object* v_motive_542_, lean_object* v_t_543_, lean_object* v_h_544_, lean_object* v_alwaysEmptyIfFlattened_545_){
_start:
{
uint8_t v_t_boxed_546_; lean_object* v_res_547_; 
v_t_boxed_546_ = lean_unbox(v_t_543_);
v_res_547_ = l_Lean_Fmt_Doc_AlwaysEmptiness_alwaysEmptyIfFlattened_elim(v_motive_542_, v_t_boxed_546_, v_h_544_, v_alwaysEmptyIfFlattened_545_);
lean_dec(v_alwaysEmptyIfFlattened_545_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_sometimesNonEmpty_elim___redArg(lean_object* v_sometimesNonEmpty_548_){
_start:
{
lean_inc(v_sometimesNonEmpty_548_);
return v_sometimesNonEmpty_548_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_sometimesNonEmpty_elim___redArg___boxed(lean_object* v_sometimesNonEmpty_549_){
_start:
{
lean_object* v_res_550_; 
v_res_550_ = l_Lean_Fmt_Doc_AlwaysEmptiness_sometimesNonEmpty_elim___redArg(v_sometimesNonEmpty_549_);
lean_dec(v_sometimesNonEmpty_549_);
return v_res_550_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_sometimesNonEmpty_elim(lean_object* v_motive_551_, uint8_t v_t_552_, lean_object* v_h_553_, lean_object* v_sometimesNonEmpty_554_){
_start:
{
lean_inc(v_sometimesNonEmpty_554_);
return v_sometimesNonEmpty_554_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_sometimesNonEmpty_elim___boxed(lean_object* v_motive_555_, lean_object* v_t_556_, lean_object* v_h_557_, lean_object* v_sometimesNonEmpty_558_){
_start:
{
uint8_t v_t_boxed_559_; lean_object* v_res_560_; 
v_t_boxed_559_ = lean_unbox(v_t_556_);
v_res_560_ = l_Lean_Fmt_Doc_AlwaysEmptiness_sometimesNonEmpty_elim(v_motive_555_, v_t_boxed_559_, v_h_557_, v_sometimesNonEmpty_558_);
lean_dec(v_sometimesNonEmpty_558_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_max___lam__0(uint8_t v_x_561_){
_start:
{
switch(v_x_561_)
{
case 0:
{
lean_object* v___x_562_; 
v___x_562_ = lean_unsigned_to_nat(0u);
return v___x_562_;
}
case 1:
{
lean_object* v___x_563_; 
v___x_563_ = lean_unsigned_to_nat(1u);
return v___x_563_;
}
default: 
{
lean_object* v___x_564_; 
v___x_564_ = lean_unsigned_to_nat(2u);
return v___x_564_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_max___lam__0___boxed(lean_object* v_x_565_){
_start:
{
uint8_t v_x_68__boxed_566_; lean_object* v_res_567_; 
v_x_68__boxed_566_ = lean_unbox(v_x_565_);
v_res_567_ = l_Lean_Fmt_Doc_AlwaysEmptiness_max___lam__0(v_x_68__boxed_566_);
return v_res_567_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_AlwaysEmptiness_max(uint8_t v_e1_568_, uint8_t v_e2_569_){
_start:
{
lean_object* v___x_570_; lean_object* v___x_571_; uint8_t v___x_572_; 
v___x_570_ = l_Lean_Fmt_Doc_AlwaysEmptiness_max___lam__0(v_e2_569_);
v___x_571_ = l_Lean_Fmt_Doc_AlwaysEmptiness_max___lam__0(v_e1_568_);
v___x_572_ = lean_nat_dec_le(v___x_570_, v___x_571_);
lean_dec(v___x_571_);
lean_dec(v___x_570_);
if (v___x_572_ == 0)
{
return v_e2_569_;
}
else
{
return v_e1_568_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysEmptiness_max___boxed(lean_object* v_e1_573_, lean_object* v_e2_574_){
_start:
{
uint8_t v_e1_boxed_575_; uint8_t v_e2_boxed_576_; uint8_t v_res_577_; lean_object* v_r_578_; 
v_e1_boxed_575_ = lean_unbox(v_e1_573_);
v_e2_boxed_576_ = lean_unbox(v_e2_574_);
v_res_577_ = l_Lean_Fmt_Doc_AlwaysEmptiness_max(v_e1_boxed_575_, v_e2_boxed_576_);
v_r_578_ = lean_box(v_res_577_);
return v_r_578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorIdx___impl(uint8_t v_x_579_){
_start:
{
lean_object* v___x_580_; lean_object* v___x_581_; 
v___x_580_ = lean_box(v_x_579_);
v___x_581_ = lean_obj_tag_nat(v___x_580_);
lean_dec(v___x_580_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorIdx___impl___boxed(lean_object* v_x_582_){
_start:
{
uint8_t v_x_4__boxed_583_; lean_object* v_res_584_; 
v_x_4__boxed_583_ = lean_unbox(v_x_582_);
v_res_584_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorIdx___impl(v_x_4__boxed_583_);
return v_res_584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorElim___redArg(lean_object* v_k_585_){
_start:
{
lean_inc(v_k_585_);
return v_k_585_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorElim___redArg___boxed(lean_object* v_k_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorElim___redArg(v_k_586_);
lean_dec(v_k_586_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorElim(lean_object* v_motive_588_, lean_object* v_ctorIdx_589_, uint8_t v_t_590_, lean_object* v_h_591_, lean_object* v_k_592_){
_start:
{
lean_inc(v_k_592_);
return v_k_592_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorElim___boxed(lean_object* v_motive_593_, lean_object* v_ctorIdx_594_, lean_object* v_t_595_, lean_object* v_h_596_, lean_object* v_k_597_){
_start:
{
uint8_t v_t_boxed_598_; lean_object* v_res_599_; 
v_t_boxed_598_ = lean_unbox(v_t_595_);
v_res_599_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_ctorElim(v_motive_593_, v_ctorIdx_594_, v_t_boxed_598_, v_h_596_, v_k_597_);
lean_dec(v_k_597_);
lean_dec(v_ctorIdx_594_);
return v_res_599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_alwaysNonEmpty_elim___redArg(lean_object* v_alwaysNonEmpty_600_){
_start:
{
lean_inc(v_alwaysNonEmpty_600_);
return v_alwaysNonEmpty_600_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_alwaysNonEmpty_elim___redArg___boxed(lean_object* v_alwaysNonEmpty_601_){
_start:
{
lean_object* v_res_602_; 
v_res_602_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_alwaysNonEmpty_elim___redArg(v_alwaysNonEmpty_601_);
lean_dec(v_alwaysNonEmpty_601_);
return v_res_602_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_alwaysNonEmpty_elim(lean_object* v_motive_603_, uint8_t v_t_604_, lean_object* v_h_605_, lean_object* v_alwaysNonEmpty_606_){
_start:
{
lean_inc(v_alwaysNonEmpty_606_);
return v_alwaysNonEmpty_606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_alwaysNonEmpty_elim___boxed(lean_object* v_motive_607_, lean_object* v_t_608_, lean_object* v_h_609_, lean_object* v_alwaysNonEmpty_610_){
_start:
{
uint8_t v_t_boxed_611_; lean_object* v_res_612_; 
v_t_boxed_611_ = lean_unbox(v_t_608_);
v_res_612_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_alwaysNonEmpty_elim(v_motive_607_, v_t_boxed_611_, v_h_609_, v_alwaysNonEmpty_610_);
lean_dec(v_alwaysNonEmpty_610_);
return v_res_612_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_sometimesEmpty_elim___redArg(lean_object* v_sometimesEmpty_613_){
_start:
{
lean_inc(v_sometimesEmpty_613_);
return v_sometimesEmpty_613_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_sometimesEmpty_elim___redArg___boxed(lean_object* v_sometimesEmpty_614_){
_start:
{
lean_object* v_res_615_; 
v_res_615_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_sometimesEmpty_elim___redArg(v_sometimesEmpty_614_);
lean_dec(v_sometimesEmpty_614_);
return v_res_615_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_sometimesEmpty_elim(lean_object* v_motive_616_, uint8_t v_t_617_, lean_object* v_h_618_, lean_object* v_sometimesEmpty_619_){
_start:
{
lean_inc(v_sometimesEmpty_619_);
return v_sometimesEmpty_619_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_sometimesEmpty_elim___boxed(lean_object* v_motive_620_, lean_object* v_t_621_, lean_object* v_h_622_, lean_object* v_sometimesEmpty_623_){
_start:
{
uint8_t v_t_boxed_624_; lean_object* v_res_625_; 
v_t_boxed_624_ = lean_unbox(v_t_621_);
v_res_625_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_sometimesEmpty_elim(v_motive_620_, v_t_boxed_624_, v_h_622_, v_sometimesEmpty_623_);
lean_dec(v_sometimesEmpty_623_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_max___lam__0(uint8_t v_x_626_){
_start:
{
if (v_x_626_ == 0)
{
lean_object* v___x_627_; 
v___x_627_ = lean_unsigned_to_nat(0u);
return v___x_627_;
}
else
{
lean_object* v___x_628_; 
v___x_628_ = lean_unsigned_to_nat(1u);
return v___x_628_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_max___lam__0___boxed(lean_object* v_x_629_){
_start:
{
uint8_t v_x_50__boxed_630_; lean_object* v_res_631_; 
v_x_50__boxed_630_ = lean_unbox(v_x_629_);
v_res_631_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_max___lam__0(v_x_50__boxed_630_);
return v_res_631_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_AlwaysNonEmptiness_max(uint8_t v_e1_632_, uint8_t v_e2_633_){
_start:
{
lean_object* v___x_634_; lean_object* v___x_635_; uint8_t v___x_636_; 
v___x_634_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_max___lam__0(v_e2_633_);
v___x_635_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_max___lam__0(v_e1_632_);
v___x_636_ = lean_nat_dec_le(v___x_634_, v___x_635_);
lean_dec(v___x_635_);
lean_dec(v___x_634_);
if (v___x_636_ == 0)
{
return v_e2_633_;
}
else
{
return v_e1_632_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_AlwaysNonEmptiness_max___boxed(lean_object* v_e1_637_, lean_object* v_e2_638_){
_start:
{
uint8_t v_e1_boxed_639_; uint8_t v_e2_boxed_640_; uint8_t v_res_641_; lean_object* v_r_642_; 
v_e1_boxed_639_ = lean_unbox(v_e1_637_);
v_e2_boxed_640_ = lean_unbox(v_e2_638_);
v_res_641_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_max(v_e1_boxed_639_, v_e2_boxed_640_);
v_r_642_ = lean_box(v_res_641_);
return v_r_642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorIdx___impl(uint8_t v_x_643_){
_start:
{
lean_object* v___x_644_; lean_object* v___x_645_; 
v___x_644_ = lean_box(v_x_643_);
v___x_645_ = lean_obj_tag_nat(v___x_644_);
lean_dec(v___x_644_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorIdx___impl___boxed(lean_object* v_x_646_){
_start:
{
uint8_t v_x_4__boxed_647_; lean_object* v_res_648_; 
v_x_4__boxed_647_ = lean_unbox(v_x_646_);
v_res_648_ = l_Lean_Fmt_Doc_Atomicness_ctorIdx___impl(v_x_4__boxed_647_);
return v_res_648_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorElim___redArg(lean_object* v_k_649_){
_start:
{
lean_inc(v_k_649_);
return v_k_649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorElim___redArg___boxed(lean_object* v_k_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_Lean_Fmt_Doc_Atomicness_ctorElim___redArg(v_k_650_);
lean_dec(v_k_650_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorElim(lean_object* v_motive_652_, lean_object* v_ctorIdx_653_, uint8_t v_t_654_, lean_object* v_h_655_, lean_object* v_k_656_){
_start:
{
lean_inc(v_k_656_);
return v_k_656_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_ctorElim___boxed(lean_object* v_motive_657_, lean_object* v_ctorIdx_658_, lean_object* v_t_659_, lean_object* v_h_660_, lean_object* v_k_661_){
_start:
{
uint8_t v_t_boxed_662_; lean_object* v_res_663_; 
v_t_boxed_662_ = lean_unbox(v_t_659_);
v_res_663_ = l_Lean_Fmt_Doc_Atomicness_ctorElim(v_motive_657_, v_ctorIdx_658_, v_t_boxed_662_, v_h_660_, v_k_661_);
lean_dec(v_k_661_);
lean_dec(v_ctorIdx_658_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomic_elim___redArg(lean_object* v_atomic_664_){
_start:
{
lean_inc(v_atomic_664_);
return v_atomic_664_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomic_elim___redArg___boxed(lean_object* v_atomic_665_){
_start:
{
lean_object* v_res_666_; 
v_res_666_ = l_Lean_Fmt_Doc_Atomicness_atomic_elim___redArg(v_atomic_665_);
lean_dec(v_atomic_665_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomic_elim(lean_object* v_motive_667_, uint8_t v_t_668_, lean_object* v_h_669_, lean_object* v_atomic_670_){
_start:
{
lean_inc(v_atomic_670_);
return v_atomic_670_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomic_elim___boxed(lean_object* v_motive_671_, lean_object* v_t_672_, lean_object* v_h_673_, lean_object* v_atomic_674_){
_start:
{
uint8_t v_t_boxed_675_; lean_object* v_res_676_; 
v_t_boxed_675_ = lean_unbox(v_t_672_);
v_res_676_ = l_Lean_Fmt_Doc_Atomicness_atomic_elim(v_motive_671_, v_t_boxed_675_, v_h_673_, v_atomic_674_);
lean_dec(v_atomic_674_);
return v_res_676_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomicIfFlattened_elim___redArg(lean_object* v_atomicIfFlattened_677_){
_start:
{
lean_inc(v_atomicIfFlattened_677_);
return v_atomicIfFlattened_677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomicIfFlattened_elim___redArg___boxed(lean_object* v_atomicIfFlattened_678_){
_start:
{
lean_object* v_res_679_; 
v_res_679_ = l_Lean_Fmt_Doc_Atomicness_atomicIfFlattened_elim___redArg(v_atomicIfFlattened_678_);
lean_dec(v_atomicIfFlattened_678_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomicIfFlattened_elim(lean_object* v_motive_680_, uint8_t v_t_681_, lean_object* v_h_682_, lean_object* v_atomicIfFlattened_683_){
_start:
{
lean_inc(v_atomicIfFlattened_683_);
return v_atomicIfFlattened_683_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_atomicIfFlattened_elim___boxed(lean_object* v_motive_684_, lean_object* v_t_685_, lean_object* v_h_686_, lean_object* v_atomicIfFlattened_687_){
_start:
{
uint8_t v_t_boxed_688_; lean_object* v_res_689_; 
v_t_boxed_688_ = lean_unbox(v_t_685_);
v_res_689_ = l_Lean_Fmt_Doc_Atomicness_atomicIfFlattened_elim(v_motive_684_, v_t_boxed_688_, v_h_686_, v_atomicIfFlattened_687_);
lean_dec(v_atomicIfFlattened_687_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomic_elim___redArg(lean_object* v_compoundAtomic_690_){
_start:
{
lean_inc(v_compoundAtomic_690_);
return v_compoundAtomic_690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomic_elim___redArg___boxed(lean_object* v_compoundAtomic_691_){
_start:
{
lean_object* v_res_692_; 
v_res_692_ = l_Lean_Fmt_Doc_Atomicness_compoundAtomic_elim___redArg(v_compoundAtomic_691_);
lean_dec(v_compoundAtomic_691_);
return v_res_692_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomic_elim(lean_object* v_motive_693_, uint8_t v_t_694_, lean_object* v_h_695_, lean_object* v_compoundAtomic_696_){
_start:
{
lean_inc(v_compoundAtomic_696_);
return v_compoundAtomic_696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomic_elim___boxed(lean_object* v_motive_697_, lean_object* v_t_698_, lean_object* v_h_699_, lean_object* v_compoundAtomic_700_){
_start:
{
uint8_t v_t_boxed_701_; lean_object* v_res_702_; 
v_t_boxed_701_ = lean_unbox(v_t_698_);
v_res_702_ = l_Lean_Fmt_Doc_Atomicness_compoundAtomic_elim(v_motive_697_, v_t_boxed_701_, v_h_699_, v_compoundAtomic_700_);
lean_dec(v_compoundAtomic_700_);
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomicIfFlattened_elim___redArg(lean_object* v_compoundAtomicIfFlattened_703_){
_start:
{
lean_inc(v_compoundAtomicIfFlattened_703_);
return v_compoundAtomicIfFlattened_703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomicIfFlattened_elim___redArg___boxed(lean_object* v_compoundAtomicIfFlattened_704_){
_start:
{
lean_object* v_res_705_; 
v_res_705_ = l_Lean_Fmt_Doc_Atomicness_compoundAtomicIfFlattened_elim___redArg(v_compoundAtomicIfFlattened_704_);
lean_dec(v_compoundAtomicIfFlattened_704_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomicIfFlattened_elim(lean_object* v_motive_706_, uint8_t v_t_707_, lean_object* v_h_708_, lean_object* v_compoundAtomicIfFlattened_709_){
_start:
{
lean_inc(v_compoundAtomicIfFlattened_709_);
return v_compoundAtomicIfFlattened_709_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_compoundAtomicIfFlattened_elim___boxed(lean_object* v_motive_710_, lean_object* v_t_711_, lean_object* v_h_712_, lean_object* v_compoundAtomicIfFlattened_713_){
_start:
{
uint8_t v_t_boxed_714_; lean_object* v_res_715_; 
v_t_boxed_714_ = lean_unbox(v_t_711_);
v_res_715_ = l_Lean_Fmt_Doc_Atomicness_compoundAtomicIfFlattened_elim(v_motive_710_, v_t_boxed_714_, v_h_712_, v_compoundAtomicIfFlattened_713_);
lean_dec(v_compoundAtomicIfFlattened_713_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_nonAtomic_elim___redArg(lean_object* v_nonAtomic_716_){
_start:
{
lean_inc(v_nonAtomic_716_);
return v_nonAtomic_716_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_nonAtomic_elim___redArg___boxed(lean_object* v_nonAtomic_717_){
_start:
{
lean_object* v_res_718_; 
v_res_718_ = l_Lean_Fmt_Doc_Atomicness_nonAtomic_elim___redArg(v_nonAtomic_717_);
lean_dec(v_nonAtomic_717_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_nonAtomic_elim(lean_object* v_motive_719_, uint8_t v_t_720_, lean_object* v_h_721_, lean_object* v_nonAtomic_722_){
_start:
{
lean_inc(v_nonAtomic_722_);
return v_nonAtomic_722_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_nonAtomic_elim___boxed(lean_object* v_motive_723_, lean_object* v_t_724_, lean_object* v_h_725_, lean_object* v_nonAtomic_726_){
_start:
{
uint8_t v_t_boxed_727_; lean_object* v_res_728_; 
v_t_boxed_727_ = lean_unbox(v_t_724_);
v_res_728_ = l_Lean_Fmt_Doc_Atomicness_nonAtomic_elim(v_motive_723_, v_t_boxed_727_, v_h_725_, v_nonAtomic_726_);
lean_dec(v_nonAtomic_726_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_max___lam__0(uint8_t v_x_729_){
_start:
{
switch(v_x_729_)
{
case 0:
{
lean_object* v___x_730_; 
v___x_730_ = lean_unsigned_to_nat(0u);
return v___x_730_;
}
case 1:
{
lean_object* v___x_731_; 
v___x_731_ = lean_unsigned_to_nat(1u);
return v___x_731_;
}
case 2:
{
lean_object* v___x_732_; 
v___x_732_ = lean_unsigned_to_nat(2u);
return v___x_732_;
}
case 3:
{
lean_object* v___x_733_; 
v___x_733_ = lean_unsigned_to_nat(3u);
return v___x_733_;
}
default: 
{
lean_object* v___x_734_; 
v___x_734_ = lean_unsigned_to_nat(4u);
return v___x_734_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_max___lam__0___boxed(lean_object* v_x_735_){
_start:
{
uint8_t v_x_104__boxed_736_; lean_object* v_res_737_; 
v_x_104__boxed_736_ = lean_unbox(v_x_735_);
v_res_737_ = l_Lean_Fmt_Doc_Atomicness_max___lam__0(v_x_104__boxed_736_);
return v_res_737_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_Atomicness_max(uint8_t v_e1_738_, uint8_t v_e2_739_){
_start:
{
lean_object* v___x_740_; lean_object* v___x_741_; uint8_t v___x_742_; 
v___x_740_ = l_Lean_Fmt_Doc_Atomicness_max___lam__0(v_e2_739_);
v___x_741_ = l_Lean_Fmt_Doc_Atomicness_max___lam__0(v_e1_738_);
v___x_742_ = lean_nat_dec_le(v___x_740_, v___x_741_);
lean_dec(v___x_741_);
lean_dec(v___x_740_);
if (v___x_742_ == 0)
{
return v_e2_739_;
}
else
{
return v_e1_738_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_Atomicness_max___boxed(lean_object* v_e1_743_, lean_object* v_e2_744_){
_start:
{
uint8_t v_e1_boxed_745_; uint8_t v_e2_boxed_746_; uint8_t v_res_747_; lean_object* v_r_748_; 
v_e1_boxed_745_ = lean_unbox(v_e1_743_);
v_e2_boxed_746_ = lean_unbox(v_e2_744_);
v_res_747_ = l_Lean_Fmt_Doc_Atomicness_max(v_e1_boxed_745_, v_e2_boxed_746_);
v_r_748_ = lean_box(v_res_747_);
return v_r_748_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprAssertion___lam__0(lean_object* v_x_752_, lean_object* v_x_753_){
_start:
{
lean_object* v___x_754_; 
v___x_754_ = ((lean_object*)(l_Lean_Fmt_instReprAssertion___lam__0___closed__1));
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprAssertion___lam__0___boxed(lean_object* v_x_755_, lean_object* v_x_756_){
_start:
{
lean_object* v_res_757_; 
v_res_757_ = l_Lean_Fmt_instReprAssertion___lam__0(v_x_755_, v_x_756_);
lean_dec(v_x_756_);
lean_dec_ref(v_x_755_);
return v_res_757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorIdx___impl___redArg(lean_object* v_x_760_){
_start:
{
lean_object* v___x_761_; 
v___x_761_ = lean_obj_tag_nat(v_x_760_);
return v___x_761_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorIdx___impl___redArg___boxed(lean_object* v_x_762_){
_start:
{
lean_object* v_res_763_; 
v_res_763_ = l_Lean_Fmt_Doc_ctorIdx___impl___redArg(v_x_762_);
lean_dec(v_x_762_);
return v_res_763_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorIdx___impl(lean_object* v_00_u03c4_764_, lean_object* v_x_765_){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = lean_obj_tag_nat(v_x_765_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorIdx___impl___boxed(lean_object* v_00_u03c4_767_, lean_object* v_x_768_){
_start:
{
lean_object* v_res_769_; 
v_res_769_ = l_Lean_Fmt_Doc_ctorIdx___impl(v_00_u03c4_767_, v_x_768_);
lean_dec(v_x_768_);
return v_res_769_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorElim___redArg(lean_object* v_t_770_, lean_object* v_k_771_){
_start:
{
switch(lean_obj_tag(v_t_770_))
{
case 0:
{
return v_k_771_;
}
case 1:
{
lean_object* v_f_772_; lean_object* v___x_773_; 
v_f_772_ = lean_ctor_get(v_t_770_, 0);
lean_inc_ref(v_f_772_);
lean_dec_ref_known(v_t_770_, 1);
v___x_773_ = lean_apply_1(v_k_771_, v_f_772_);
return v___x_773_;
}
case 2:
{
lean_object* v_s_774_; lean_object* v___x_775_; 
v_s_774_ = lean_ctor_get(v_t_770_, 0);
lean_inc_ref(v_s_774_);
lean_dec_ref_known(v_t_770_, 1);
v___x_775_ = lean_apply_1(v_k_771_, v_s_774_);
return v___x_775_;
}
case 3:
{
lean_object* v_id_776_; lean_object* v_d_777_; lean_object* v___x_778_; 
v_id_776_ = lean_ctor_get(v_t_770_, 0);
lean_inc(v_id_776_);
v_d_777_ = lean_ctor_get(v_t_770_, 1);
lean_inc(v_d_777_);
lean_dec_ref_known(v_t_770_, 2);
v___x_778_ = lean_apply_2(v_k_771_, v_id_776_, v_d_777_);
return v___x_778_;
}
case 6:
{
lean_object* v_n_779_; uint8_t v_isCumulative_780_; lean_object* v_d_781_; lean_object* v___x_782_; lean_object* v___x_783_; 
v_n_779_ = lean_ctor_get(v_t_770_, 0);
lean_inc(v_n_779_);
v_isCumulative_780_ = lean_ctor_get_uint8(v_t_770_, sizeof(void*)*2);
v_d_781_ = lean_ctor_get(v_t_770_, 1);
lean_inc(v_d_781_);
lean_dec_ref_known(v_t_770_, 2);
v___x_782_ = lean_box(v_isCumulative_780_);
v___x_783_ = lean_apply_3(v_k_771_, v_n_779_, v___x_782_, v_d_781_);
return v___x_783_;
}
case 8:
{
uint8_t v_onlyNonCumulative_784_; lean_object* v_d_785_; lean_object* v___x_786_; lean_object* v___x_787_; 
v_onlyNonCumulative_784_ = lean_ctor_get_uint8(v_t_770_, sizeof(void*)*1);
v_d_785_ = lean_ctor_get(v_t_770_, 0);
lean_inc(v_d_785_);
lean_dec_ref_known(v_t_770_, 1);
v___x_786_ = lean_box(v_onlyNonCumulative_784_);
v___x_787_ = lean_apply_2(v_k_771_, v___x_786_, v_d_785_);
return v___x_787_;
}
case 12:
{
lean_object* v_p_788_; lean_object* v_d_789_; lean_object* v___x_790_; 
v_p_788_ = lean_ctor_get(v_t_770_, 0);
lean_inc_ref(v_p_788_);
v_d_789_ = lean_ctor_get(v_t_770_, 1);
lean_inc(v_d_789_);
lean_dec_ref_known(v_t_770_, 2);
v___x_790_ = lean_apply_2(v_k_771_, v_p_788_, v_d_789_);
return v___x_790_;
}
case 13:
{
lean_object* v_cost_791_; lean_object* v_d_792_; lean_object* v___x_793_; 
v_cost_791_ = lean_ctor_get(v_t_770_, 0);
lean_inc(v_cost_791_);
v_d_792_ = lean_ctor_get(v_t_770_, 1);
lean_inc(v_d_792_);
lean_dec_ref_known(v_t_770_, 2);
v___x_793_ = lean_apply_2(v_k_771_, v_cost_791_, v_d_792_);
return v___x_793_;
}
case 14:
{
lean_object* v_a_794_; lean_object* v_b_795_; lean_object* v___x_796_; 
v_a_794_ = lean_ctor_get(v_t_770_, 0);
lean_inc(v_a_794_);
v_b_795_ = lean_ctor_get(v_t_770_, 1);
lean_inc(v_b_795_);
lean_dec_ref_known(v_t_770_, 2);
v___x_796_ = lean_apply_2(v_k_771_, v_a_794_, v_b_795_);
return v___x_796_;
}
case 15:
{
lean_object* v_a_797_; lean_object* v_b_798_; lean_object* v___x_799_; 
v_a_797_ = lean_ctor_get(v_t_770_, 0);
lean_inc(v_a_797_);
v_b_798_ = lean_ctor_get(v_t_770_, 1);
lean_inc(v_b_798_);
lean_dec_ref_known(v_t_770_, 2);
v___x_799_ = lean_apply_2(v_k_771_, v_a_797_, v_b_798_);
return v___x_799_;
}
default: 
{
lean_object* v_d_800_; lean_object* v___x_801_; 
v_d_800_ = lean_ctor_get(v_t_770_, 0);
lean_inc(v_d_800_);
lean_dec(v_t_770_);
v___x_801_ = lean_apply_1(v_k_771_, v_d_800_);
return v___x_801_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorElim(lean_object* v_00_u03c4_802_, lean_object* v_motive_803_, lean_object* v_ctorIdx_804_, lean_object* v_t_805_, lean_object* v_h_806_, lean_object* v_k_807_){
_start:
{
lean_object* v___x_808_; 
v___x_808_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_805_, v_k_807_);
return v___x_808_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_ctorElim___boxed(lean_object* v_00_u03c4_809_, lean_object* v_motive_810_, lean_object* v_ctorIdx_811_, lean_object* v_t_812_, lean_object* v_h_813_, lean_object* v_k_814_){
_start:
{
lean_object* v_res_815_; 
v_res_815_ = l_Lean_Fmt_Doc_ctorElim(v_00_u03c4_809_, v_motive_810_, v_ctorIdx_811_, v_t_812_, v_h_813_, v_k_814_);
lean_dec(v_ctorIdx_811_);
return v_res_815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failure_elim___redArg(lean_object* v_t_816_, lean_object* v_failure_817_){
_start:
{
lean_object* v___x_818_; 
v___x_818_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_816_, v_failure_817_);
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failure_elim(lean_object* v_00_u03c4_819_, lean_object* v_motive_820_, lean_object* v_t_821_, lean_object* v_h_822_, lean_object* v_failure_823_){
_start:
{
lean_object* v___x_824_; 
v___x_824_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_821_, v_failure_823_);
return v___x_824_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_newline_elim___redArg(lean_object* v_t_825_, lean_object* v_newline_826_){
_start:
{
lean_object* v___x_827_; 
v___x_827_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_825_, v_newline_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_newline_elim(lean_object* v_00_u03c4_828_, lean_object* v_motive_829_, lean_object* v_t_830_, lean_object* v_h_831_, lean_object* v_newline_832_){
_start:
{
lean_object* v___x_833_; 
v___x_833_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_830_, v_newline_832_);
return v___x_833_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_text_elim___redArg(lean_object* v_t_834_, lean_object* v_text_835_){
_start:
{
lean_object* v___x_836_; 
v___x_836_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_834_, v_text_835_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_text_elim(lean_object* v_00_u03c4_837_, lean_object* v_motive_838_, lean_object* v_t_839_, lean_object* v_h_840_, lean_object* v_text_841_){
_start:
{
lean_object* v___x_842_; 
v___x_842_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_839_, v_text_841_);
return v___x_842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_tagged_elim___redArg(lean_object* v_t_843_, lean_object* v_tagged_844_){
_start:
{
lean_object* v___x_845_; 
v___x_845_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_843_, v_tagged_844_);
return v___x_845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_tagged_elim(lean_object* v_00_u03c4_846_, lean_object* v_motive_847_, lean_object* v_t_848_, lean_object* v_h_849_, lean_object* v_tagged_850_){
_start:
{
lean_object* v___x_851_; 
v___x_851_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_848_, v_tagged_850_);
return v___x_851_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_flattened_elim___redArg(lean_object* v_t_852_, lean_object* v_flattened_853_){
_start:
{
lean_object* v___x_854_; 
v___x_854_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_852_, v_flattened_853_);
return v___x_854_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_flattened_elim(lean_object* v_00_u03c4_855_, lean_object* v_motive_856_, lean_object* v_t_857_, lean_object* v_h_858_, lean_object* v_flattened_859_){
_start:
{
lean_object* v___x_860_; 
v___x_860_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_857_, v_flattened_859_);
return v___x_860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unflattenable_elim___redArg(lean_object* v_t_861_, lean_object* v_unflattenable_862_){
_start:
{
lean_object* v___x_863_; 
v___x_863_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_861_, v_unflattenable_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unflattenable_elim(lean_object* v_00_u03c4_864_, lean_object* v_motive_865_, lean_object* v_t_866_, lean_object* v_h_867_, lean_object* v_unflattenable_868_){
_start:
{
lean_object* v___x_869_; 
v___x_869_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_866_, v_unflattenable_868_);
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented_elim___redArg(lean_object* v_t_870_, lean_object* v_indented_871_){
_start:
{
lean_object* v___x_872_; 
v___x_872_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_870_, v_indented_871_);
return v___x_872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented_elim(lean_object* v_00_u03c4_873_, lean_object* v_motive_874_, lean_object* v_t_875_, lean_object* v_h_876_, lean_object* v_indented_877_){
_start:
{
lean_object* v___x_878_; 
v___x_878_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_875_, v_indented_877_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_aligned_elim___redArg(lean_object* v_t_879_, lean_object* v_aligned_880_){
_start:
{
lean_object* v___x_881_; 
v___x_881_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_879_, v_aligned_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_aligned_elim(lean_object* v_00_u03c4_882_, lean_object* v_motive_883_, lean_object* v_t_884_, lean_object* v_h_885_, lean_object* v_aligned_886_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_884_, v_aligned_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented_elim___redArg(lean_object* v_t_888_, lean_object* v_unindented_889_){
_start:
{
lean_object* v___x_890_; 
v___x_890_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_888_, v_unindented_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented_elim(lean_object* v_00_u03c4_891_, lean_object* v_motive_892_, lean_object* v_t_893_, lean_object* v_h_894_, lean_object* v_unindented_895_){
_start:
{
lean_object* v___x_896_; 
v___x_896_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_893_, v_unindented_895_);
return v___x_896_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_final_elim___redArg(lean_object* v_t_897_, lean_object* v_final_898_){
_start:
{
lean_object* v___x_899_; 
v___x_899_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_897_, v_final_898_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_final_elim(lean_object* v_00_u03c4_900_, lean_object* v_motive_901_, lean_object* v_t_902_, lean_object* v_h_903_, lean_object* v_final_904_){
_start:
{
lean_object* v___x_905_; 
v___x_905_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_902_, v_final_904_);
return v___x_905_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_initial_elim___redArg(lean_object* v_t_906_, lean_object* v_initial_907_){
_start:
{
lean_object* v___x_908_; 
v___x_908_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_906_, v_initial_907_);
return v___x_908_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_initial_elim(lean_object* v_00_u03c4_909_, lean_object* v_motive_910_, lean_object* v_t_911_, lean_object* v_h_912_, lean_object* v_initial_913_){
_start:
{
lean_object* v___x_914_; 
v___x_914_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_911_, v_initial_913_);
return v___x_914_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_free_elim___redArg(lean_object* v_t_915_, lean_object* v_free_916_){
_start:
{
lean_object* v___x_917_; 
v___x_917_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_915_, v_free_916_);
return v___x_917_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_free_elim(lean_object* v_00_u03c4_918_, lean_object* v_motive_919_, lean_object* v_t_920_, lean_object* v_h_921_, lean_object* v_free_922_){
_start:
{
lean_object* v___x_923_; 
v___x_923_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_920_, v_free_922_);
return v___x_923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_guarded_elim___redArg(lean_object* v_t_924_, lean_object* v_guarded_925_){
_start:
{
lean_object* v___x_926_; 
v___x_926_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_924_, v_guarded_925_);
return v___x_926_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_guarded_elim(lean_object* v_00_u03c4_927_, lean_object* v_motive_928_, lean_object* v_t_929_, lean_object* v_h_930_, lean_object* v_guarded_931_){
_start:
{
lean_object* v___x_932_; 
v___x_932_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_929_, v_guarded_931_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_costing_elim___redArg(lean_object* v_t_933_, lean_object* v_costing_934_){
_start:
{
lean_object* v___x_935_; 
v___x_935_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_933_, v_costing_934_);
return v___x_935_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_costing_elim(lean_object* v_00_u03c4_936_, lean_object* v_motive_937_, lean_object* v_t_938_, lean_object* v_h_939_, lean_object* v_costing_940_){
_start:
{
lean_object* v___x_941_; 
v___x_941_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_938_, v_costing_940_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either_elim___redArg(lean_object* v_t_942_, lean_object* v_either_943_){
_start:
{
lean_object* v___x_944_; 
v___x_944_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_942_, v_either_943_);
return v___x_944_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either_elim(lean_object* v_00_u03c4_945_, lean_object* v_motive_946_, lean_object* v_t_947_, lean_object* v_h_948_, lean_object* v_either_949_){
_start:
{
lean_object* v___x_950_; 
v___x_950_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_947_, v_either_949_);
return v___x_950_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_append_elim___redArg(lean_object* v_t_951_, lean_object* v_append_952_){
_start:
{
lean_object* v___x_953_; 
v___x_953_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_951_, v_append_952_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_append_elim(lean_object* v_00_u03c4_954_, lean_object* v_motive_955_, lean_object* v_t_956_, lean_object* v_h_957_, lean_object* v_append_958_){
_start:
{
lean_object* v___x_959_; 
v___x_959_ = l_Lean_Fmt_Doc_ctorElim___redArg(v_t_956_, v_append_958_);
return v___x_959_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_failureSet_match__1_splitter___redArg(lean_object* v_x_960_, lean_object* v_h__1_961_, lean_object* v_h__2_962_, lean_object* v_h__3_963_, lean_object* v_h__4_964_, lean_object* v_h__5_965_, lean_object* v_h__6_966_, lean_object* v_h__7_967_, lean_object* v_h__8_968_, lean_object* v_h__9_969_, lean_object* v_h__10_970_, lean_object* v_h__11_971_, lean_object* v_h__12_972_, lean_object* v_h__13_973_, lean_object* v_h__14_974_, lean_object* v_h__15_975_, lean_object* v_h__16_976_){
_start:
{
switch(lean_obj_tag(v_x_960_))
{
case 0:
{
lean_object* v___x_977_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
v___x_977_ = lean_apply_1(v_h__1_961_, lean_box(0));
return v___x_977_;
}
case 1:
{
lean_object* v_f_978_; lean_object* v___x_979_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__1_961_);
v_f_978_ = lean_ctor_get(v_x_960_, 0);
lean_inc_ref(v_f_978_);
lean_dec_ref_known(v_x_960_, 1);
v___x_979_ = lean_apply_2(v_h__2_962_, lean_box(0), v_f_978_);
return v___x_979_;
}
case 2:
{
lean_object* v_s_980_; lean_object* v___x_981_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_s_980_ = lean_ctor_get(v_x_960_, 0);
lean_inc_ref(v_s_980_);
lean_dec_ref_known(v_x_960_, 1);
v___x_981_ = lean_apply_2(v_h__3_963_, lean_box(0), v_s_980_);
return v___x_981_;
}
case 3:
{
lean_object* v_id_982_; lean_object* v_d_983_; lean_object* v___x_984_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_id_982_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_id_982_);
v_d_983_ = lean_ctor_get(v_x_960_, 1);
lean_inc(v_d_983_);
lean_dec_ref_known(v_x_960_, 2);
v___x_984_ = lean_apply_3(v_h__7_967_, lean_box(0), v_id_982_, v_d_983_);
return v___x_984_;
}
case 4:
{
lean_object* v_d_985_; lean_object* v___x_986_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_d_985_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_d_985_);
lean_dec_ref_known(v_x_960_, 1);
v___x_986_ = lean_apply_2(v_h__4_964_, lean_box(0), v_d_985_);
return v___x_986_;
}
case 5:
{
lean_object* v_d_987_; lean_object* v___x_988_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_d_987_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_d_987_);
lean_dec_ref_known(v_x_960_, 1);
v___x_988_ = lean_apply_2(v_h__5_965_, lean_box(0), v_d_987_);
return v___x_988_;
}
case 6:
{
lean_object* v_n_989_; uint8_t v_isCumulative_990_; lean_object* v_d_991_; lean_object* v___x_992_; lean_object* v___x_993_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_n_989_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_n_989_);
v_isCumulative_990_ = lean_ctor_get_uint8(v_x_960_, sizeof(void*)*2);
v_d_991_ = lean_ctor_get(v_x_960_, 1);
lean_inc(v_d_991_);
lean_dec_ref_known(v_x_960_, 2);
v___x_992_ = lean_box(v_isCumulative_990_);
v___x_993_ = lean_apply_4(v_h__8_968_, lean_box(0), v_n_989_, v___x_992_, v_d_991_);
return v___x_993_;
}
case 7:
{
lean_object* v_d_994_; lean_object* v___x_995_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_d_994_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_d_994_);
lean_dec_ref_known(v_x_960_, 1);
v___x_995_ = lean_apply_2(v_h__9_969_, lean_box(0), v_d_994_);
return v___x_995_;
}
case 8:
{
uint8_t v_onlyNonCumulative_996_; lean_object* v_d_997_; lean_object* v___x_998_; lean_object* v___x_999_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_onlyNonCumulative_996_ = lean_ctor_get_uint8(v_x_960_, sizeof(void*)*1);
v_d_997_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_d_997_);
lean_dec_ref_known(v_x_960_, 1);
v___x_998_ = lean_box(v_onlyNonCumulative_996_);
v___x_999_ = lean_apply_3(v_h__10_970_, lean_box(0), v___x_998_, v_d_997_);
return v___x_999_;
}
case 9:
{
lean_object* v_d_1000_; lean_object* v___x_1001_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_d_1000_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_d_1000_);
lean_dec_ref_known(v_x_960_, 1);
v___x_1001_ = lean_apply_2(v_h__13_973_, lean_box(0), v_d_1000_);
return v___x_1001_;
}
case 10:
{
lean_object* v_d_1002_; lean_object* v___x_1003_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_d_1002_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_d_1002_);
lean_dec_ref_known(v_x_960_, 1);
v___x_1003_ = lean_apply_2(v_h__14_974_, lean_box(0), v_d_1002_);
return v___x_1003_;
}
case 11:
{
lean_object* v_d_1004_; lean_object* v___x_1005_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_d_1004_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_d_1004_);
lean_dec_ref_known(v_x_960_, 1);
v___x_1005_ = lean_apply_2(v_h__11_971_, lean_box(0), v_d_1004_);
return v___x_1005_;
}
case 12:
{
lean_object* v_p_1006_; lean_object* v_d_1007_; lean_object* v___x_1008_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_p_1006_ = lean_ctor_get(v_x_960_, 0);
lean_inc_ref(v_p_1006_);
v_d_1007_ = lean_ctor_get(v_x_960_, 1);
lean_inc(v_d_1007_);
lean_dec_ref_known(v_x_960_, 2);
v___x_1008_ = lean_apply_3(v_h__6_966_, lean_box(0), v_p_1006_, v_d_1007_);
return v___x_1008_;
}
case 13:
{
lean_object* v_cost_1009_; lean_object* v_d_1010_; lean_object* v___x_1011_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_cost_1009_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_cost_1009_);
v_d_1010_ = lean_ctor_get(v_x_960_, 1);
lean_inc(v_d_1010_);
lean_dec_ref_known(v_x_960_, 2);
v___x_1011_ = lean_apply_3(v_h__12_972_, lean_box(0), v_cost_1009_, v_d_1010_);
return v___x_1011_;
}
case 14:
{
lean_object* v_a_1012_; lean_object* v_b_1013_; lean_object* v___x_1014_; 
lean_dec(v_h__16_976_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_a_1012_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_a_1012_);
v_b_1013_ = lean_ctor_get(v_x_960_, 1);
lean_inc(v_b_1013_);
lean_dec_ref_known(v_x_960_, 2);
v___x_1014_ = lean_apply_3(v_h__15_975_, lean_box(0), v_a_1012_, v_b_1013_);
return v___x_1014_;
}
default: 
{
lean_object* v_a_1015_; lean_object* v_b_1016_; lean_object* v___x_1017_; 
lean_dec(v_h__15_975_);
lean_dec(v_h__14_974_);
lean_dec(v_h__13_973_);
lean_dec(v_h__12_972_);
lean_dec(v_h__11_971_);
lean_dec(v_h__10_970_);
lean_dec(v_h__9_969_);
lean_dec(v_h__8_968_);
lean_dec(v_h__7_967_);
lean_dec(v_h__6_966_);
lean_dec(v_h__5_965_);
lean_dec(v_h__4_964_);
lean_dec(v_h__3_963_);
lean_dec(v_h__2_962_);
lean_dec(v_h__1_961_);
v_a_1015_ = lean_ctor_get(v_x_960_, 0);
lean_inc(v_a_1015_);
v_b_1016_ = lean_ctor_get(v_x_960_, 1);
lean_inc(v_b_1016_);
lean_dec_ref_known(v_x_960_, 2);
v___x_1017_ = lean_apply_3(v_h__16_976_, lean_box(0), v_a_1015_, v_b_1016_);
return v___x_1017_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_failureSet_match__1_splitter___redArg___boxed(lean_object** _args){
lean_object* v_x_1018_ = _args[0];
lean_object* v_h__1_1019_ = _args[1];
lean_object* v_h__2_1020_ = _args[2];
lean_object* v_h__3_1021_ = _args[3];
lean_object* v_h__4_1022_ = _args[4];
lean_object* v_h__5_1023_ = _args[5];
lean_object* v_h__6_1024_ = _args[6];
lean_object* v_h__7_1025_ = _args[7];
lean_object* v_h__8_1026_ = _args[8];
lean_object* v_h__9_1027_ = _args[9];
lean_object* v_h__10_1028_ = _args[10];
lean_object* v_h__11_1029_ = _args[11];
lean_object* v_h__12_1030_ = _args[12];
lean_object* v_h__13_1031_ = _args[13];
lean_object* v_h__14_1032_ = _args[14];
lean_object* v_h__15_1033_ = _args[15];
lean_object* v_h__16_1034_ = _args[16];
_start:
{
lean_object* v_res_1035_; 
v_res_1035_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_failureSet_match__1_splitter___redArg(v_x_1018_, v_h__1_1019_, v_h__2_1020_, v_h__3_1021_, v_h__4_1022_, v_h__5_1023_, v_h__6_1024_, v_h__7_1025_, v_h__8_1026_, v_h__9_1027_, v_h__10_1028_, v_h__11_1029_, v_h__12_1030_, v_h__13_1031_, v_h__14_1032_, v_h__15_1033_, v_h__16_1034_);
return v_res_1035_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_failureSet_match__1_splitter(lean_object* v_motive_1036_, lean_object* v_x_1037_, lean_object* v_x_1038_, lean_object* v_h__1_1039_, lean_object* v_h__2_1040_, lean_object* v_h__3_1041_, lean_object* v_h__4_1042_, lean_object* v_h__5_1043_, lean_object* v_h__6_1044_, lean_object* v_h__7_1045_, lean_object* v_h__8_1046_, lean_object* v_h__9_1047_, lean_object* v_h__10_1048_, lean_object* v_h__11_1049_, lean_object* v_h__12_1050_, lean_object* v_h__13_1051_, lean_object* v_h__14_1052_, lean_object* v_h__15_1053_, lean_object* v_h__16_1054_){
_start:
{
switch(lean_obj_tag(v_x_1038_))
{
case 0:
{
lean_object* v___x_1055_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
v___x_1055_ = lean_apply_1(v_h__1_1039_, lean_box(0));
return v___x_1055_;
}
case 1:
{
lean_object* v_f_1056_; lean_object* v___x_1057_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__1_1039_);
v_f_1056_ = lean_ctor_get(v_x_1038_, 0);
lean_inc_ref(v_f_1056_);
lean_dec_ref_known(v_x_1038_, 1);
v___x_1057_ = lean_apply_2(v_h__2_1040_, lean_box(0), v_f_1056_);
return v___x_1057_;
}
case 2:
{
lean_object* v_s_1058_; lean_object* v___x_1059_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_s_1058_ = lean_ctor_get(v_x_1038_, 0);
lean_inc_ref(v_s_1058_);
lean_dec_ref_known(v_x_1038_, 1);
v___x_1059_ = lean_apply_2(v_h__3_1041_, lean_box(0), v_s_1058_);
return v___x_1059_;
}
case 3:
{
lean_object* v_id_1060_; lean_object* v_d_1061_; lean_object* v___x_1062_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_id_1060_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_id_1060_);
v_d_1061_ = lean_ctor_get(v_x_1038_, 1);
lean_inc(v_d_1061_);
lean_dec_ref_known(v_x_1038_, 2);
v___x_1062_ = lean_apply_3(v_h__7_1045_, lean_box(0), v_id_1060_, v_d_1061_);
return v___x_1062_;
}
case 4:
{
lean_object* v_d_1063_; lean_object* v___x_1064_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_d_1063_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_d_1063_);
lean_dec_ref_known(v_x_1038_, 1);
v___x_1064_ = lean_apply_2(v_h__4_1042_, lean_box(0), v_d_1063_);
return v___x_1064_;
}
case 5:
{
lean_object* v_d_1065_; lean_object* v___x_1066_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_d_1065_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_d_1065_);
lean_dec_ref_known(v_x_1038_, 1);
v___x_1066_ = lean_apply_2(v_h__5_1043_, lean_box(0), v_d_1065_);
return v___x_1066_;
}
case 6:
{
lean_object* v_n_1067_; uint8_t v_isCumulative_1068_; lean_object* v_d_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_n_1067_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_n_1067_);
v_isCumulative_1068_ = lean_ctor_get_uint8(v_x_1038_, sizeof(void*)*2);
v_d_1069_ = lean_ctor_get(v_x_1038_, 1);
lean_inc(v_d_1069_);
lean_dec_ref_known(v_x_1038_, 2);
v___x_1070_ = lean_box(v_isCumulative_1068_);
v___x_1071_ = lean_apply_4(v_h__8_1046_, lean_box(0), v_n_1067_, v___x_1070_, v_d_1069_);
return v___x_1071_;
}
case 7:
{
lean_object* v_d_1072_; lean_object* v___x_1073_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_d_1072_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_d_1072_);
lean_dec_ref_known(v_x_1038_, 1);
v___x_1073_ = lean_apply_2(v_h__9_1047_, lean_box(0), v_d_1072_);
return v___x_1073_;
}
case 8:
{
uint8_t v_onlyNonCumulative_1074_; lean_object* v_d_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_onlyNonCumulative_1074_ = lean_ctor_get_uint8(v_x_1038_, sizeof(void*)*1);
v_d_1075_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_d_1075_);
lean_dec_ref_known(v_x_1038_, 1);
v___x_1076_ = lean_box(v_onlyNonCumulative_1074_);
v___x_1077_ = lean_apply_3(v_h__10_1048_, lean_box(0), v___x_1076_, v_d_1075_);
return v___x_1077_;
}
case 9:
{
lean_object* v_d_1078_; lean_object* v___x_1079_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_d_1078_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_d_1078_);
lean_dec_ref_known(v_x_1038_, 1);
v___x_1079_ = lean_apply_2(v_h__13_1051_, lean_box(0), v_d_1078_);
return v___x_1079_;
}
case 10:
{
lean_object* v_d_1080_; lean_object* v___x_1081_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_d_1080_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_d_1080_);
lean_dec_ref_known(v_x_1038_, 1);
v___x_1081_ = lean_apply_2(v_h__14_1052_, lean_box(0), v_d_1080_);
return v___x_1081_;
}
case 11:
{
lean_object* v_d_1082_; lean_object* v___x_1083_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_d_1082_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_d_1082_);
lean_dec_ref_known(v_x_1038_, 1);
v___x_1083_ = lean_apply_2(v_h__11_1049_, lean_box(0), v_d_1082_);
return v___x_1083_;
}
case 12:
{
lean_object* v_p_1084_; lean_object* v_d_1085_; lean_object* v___x_1086_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_p_1084_ = lean_ctor_get(v_x_1038_, 0);
lean_inc_ref(v_p_1084_);
v_d_1085_ = lean_ctor_get(v_x_1038_, 1);
lean_inc(v_d_1085_);
lean_dec_ref_known(v_x_1038_, 2);
v___x_1086_ = lean_apply_3(v_h__6_1044_, lean_box(0), v_p_1084_, v_d_1085_);
return v___x_1086_;
}
case 13:
{
lean_object* v_cost_1087_; lean_object* v_d_1088_; lean_object* v___x_1089_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_cost_1087_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_cost_1087_);
v_d_1088_ = lean_ctor_get(v_x_1038_, 1);
lean_inc(v_d_1088_);
lean_dec_ref_known(v_x_1038_, 2);
v___x_1089_ = lean_apply_3(v_h__12_1050_, lean_box(0), v_cost_1087_, v_d_1088_);
return v___x_1089_;
}
case 14:
{
lean_object* v_a_1090_; lean_object* v_b_1091_; lean_object* v___x_1092_; 
lean_dec(v_h__16_1054_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_a_1090_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_a_1090_);
v_b_1091_ = lean_ctor_get(v_x_1038_, 1);
lean_inc(v_b_1091_);
lean_dec_ref_known(v_x_1038_, 2);
v___x_1092_ = lean_apply_3(v_h__15_1053_, lean_box(0), v_a_1090_, v_b_1091_);
return v___x_1092_;
}
default: 
{
lean_object* v_a_1093_; lean_object* v_b_1094_; lean_object* v___x_1095_; 
lean_dec(v_h__15_1053_);
lean_dec(v_h__14_1052_);
lean_dec(v_h__13_1051_);
lean_dec(v_h__12_1050_);
lean_dec(v_h__11_1049_);
lean_dec(v_h__10_1048_);
lean_dec(v_h__9_1047_);
lean_dec(v_h__8_1046_);
lean_dec(v_h__7_1045_);
lean_dec(v_h__6_1044_);
lean_dec(v_h__5_1043_);
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_a_1093_ = lean_ctor_get(v_x_1038_, 0);
lean_inc(v_a_1093_);
v_b_1094_ = lean_ctor_get(v_x_1038_, 1);
lean_inc(v_b_1094_);
lean_dec_ref_known(v_x_1038_, 2);
v___x_1095_ = lean_apply_3(v_h__16_1054_, lean_box(0), v_a_1093_, v_b_1094_);
return v___x_1095_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_failureSet_match__1_splitter___boxed(lean_object** _args){
lean_object* v_motive_1096_ = _args[0];
lean_object* v_x_1097_ = _args[1];
lean_object* v_x_1098_ = _args[2];
lean_object* v_h__1_1099_ = _args[3];
lean_object* v_h__2_1100_ = _args[4];
lean_object* v_h__3_1101_ = _args[5];
lean_object* v_h__4_1102_ = _args[6];
lean_object* v_h__5_1103_ = _args[7];
lean_object* v_h__6_1104_ = _args[8];
lean_object* v_h__7_1105_ = _args[9];
lean_object* v_h__8_1106_ = _args[10];
lean_object* v_h__9_1107_ = _args[11];
lean_object* v_h__10_1108_ = _args[12];
lean_object* v_h__11_1109_ = _args[13];
lean_object* v_h__12_1110_ = _args[14];
lean_object* v_h__13_1111_ = _args[15];
lean_object* v_h__14_1112_ = _args[16];
lean_object* v_h__15_1113_ = _args[17];
lean_object* v_h__16_1114_ = _args[18];
_start:
{
lean_object* v_res_1115_; 
v_res_1115_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_failureSet_match__1_splitter(v_motive_1096_, v_x_1097_, v_x_1098_, v_h__1_1099_, v_h__2_1100_, v_h__3_1101_, v_h__4_1102_, v_h__5_1103_, v_h__6_1104_, v_h__7_1105_, v_h__8_1106_, v_h__9_1107_, v_h__10_1108_, v_h__11_1109_, v_h__12_1110_, v_h__13_1111_, v_h__14_1112_, v_h__15_1113_, v_h__16_1114_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_maxNewlineCount_x3f_match__1_splitter___redArg(lean_object* v_x_1116_, lean_object* v_h__1_1117_, lean_object* v_h__2_1118_, lean_object* v_h__3_1119_, lean_object* v_h__4_1120_, lean_object* v_h__5_1121_, lean_object* v_h__6_1122_, lean_object* v_h__7_1123_, lean_object* v_h__8_1124_, lean_object* v_h__9_1125_, lean_object* v_h__10_1126_, lean_object* v_h__11_1127_, lean_object* v_h__12_1128_, lean_object* v_h__13_1129_, lean_object* v_h__14_1130_, lean_object* v_h__15_1131_, lean_object* v_h__16_1132_){
_start:
{
switch(lean_obj_tag(v_x_1116_))
{
case 0:
{
lean_object* v___x_1133_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
v___x_1133_ = lean_apply_1(v_h__1_1117_, lean_box(0));
return v___x_1133_;
}
case 1:
{
lean_object* v_f_1134_; lean_object* v___x_1135_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__1_1117_);
v_f_1134_ = lean_ctor_get(v_x_1116_, 0);
lean_inc_ref(v_f_1134_);
lean_dec_ref_known(v_x_1116_, 1);
v___x_1135_ = lean_apply_2(v_h__2_1118_, lean_box(0), v_f_1134_);
return v___x_1135_;
}
case 2:
{
lean_object* v_s_1136_; lean_object* v___x_1137_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_s_1136_ = lean_ctor_get(v_x_1116_, 0);
lean_inc_ref(v_s_1136_);
lean_dec_ref_known(v_x_1116_, 1);
v___x_1137_ = lean_apply_2(v_h__3_1119_, lean_box(0), v_s_1136_);
return v___x_1137_;
}
case 3:
{
lean_object* v_id_1138_; lean_object* v_d_1139_; lean_object* v___x_1140_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_id_1138_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_id_1138_);
v_d_1139_ = lean_ctor_get(v_x_1116_, 1);
lean_inc(v_d_1139_);
lean_dec_ref_known(v_x_1116_, 2);
v___x_1140_ = lean_apply_3(v_h__6_1122_, lean_box(0), v_id_1138_, v_d_1139_);
return v___x_1140_;
}
case 4:
{
lean_object* v_d_1141_; lean_object* v___x_1142_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_d_1141_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_d_1141_);
lean_dec_ref_known(v_x_1116_, 1);
v___x_1142_ = lean_apply_2(v_h__4_1120_, lean_box(0), v_d_1141_);
return v___x_1142_;
}
case 5:
{
lean_object* v_d_1143_; lean_object* v___x_1144_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_d_1143_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_d_1143_);
lean_dec_ref_known(v_x_1116_, 1);
v___x_1144_ = lean_apply_2(v_h__5_1121_, lean_box(0), v_d_1143_);
return v___x_1144_;
}
case 6:
{
lean_object* v_n_1145_; uint8_t v_isCumulative_1146_; lean_object* v_d_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_n_1145_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_n_1145_);
v_isCumulative_1146_ = lean_ctor_get_uint8(v_x_1116_, sizeof(void*)*2);
v_d_1147_ = lean_ctor_get(v_x_1116_, 1);
lean_inc(v_d_1147_);
lean_dec_ref_known(v_x_1116_, 2);
v___x_1148_ = lean_box(v_isCumulative_1146_);
v___x_1149_ = lean_apply_4(v_h__7_1123_, lean_box(0), v_n_1145_, v___x_1148_, v_d_1147_);
return v___x_1149_;
}
case 7:
{
lean_object* v_d_1150_; lean_object* v___x_1151_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_d_1150_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_d_1150_);
lean_dec_ref_known(v_x_1116_, 1);
v___x_1151_ = lean_apply_2(v_h__8_1124_, lean_box(0), v_d_1150_);
return v___x_1151_;
}
case 8:
{
uint8_t v_onlyNonCumulative_1152_; lean_object* v_d_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_onlyNonCumulative_1152_ = lean_ctor_get_uint8(v_x_1116_, sizeof(void*)*1);
v_d_1153_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_d_1153_);
lean_dec_ref_known(v_x_1116_, 1);
v___x_1154_ = lean_box(v_onlyNonCumulative_1152_);
v___x_1155_ = lean_apply_3(v_h__9_1125_, lean_box(0), v___x_1154_, v_d_1153_);
return v___x_1155_;
}
case 9:
{
lean_object* v_d_1156_; lean_object* v___x_1157_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_d_1156_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_d_1156_);
lean_dec_ref_known(v_x_1116_, 1);
v___x_1157_ = lean_apply_2(v_h__10_1126_, lean_box(0), v_d_1156_);
return v___x_1157_;
}
case 10:
{
lean_object* v_d_1158_; lean_object* v___x_1159_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_d_1158_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_d_1158_);
lean_dec_ref_known(v_x_1116_, 1);
v___x_1159_ = lean_apply_2(v_h__11_1127_, lean_box(0), v_d_1158_);
return v___x_1159_;
}
case 11:
{
lean_object* v_d_1160_; lean_object* v___x_1161_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_d_1160_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_d_1160_);
lean_dec_ref_known(v_x_1116_, 1);
v___x_1161_ = lean_apply_2(v_h__12_1128_, lean_box(0), v_d_1160_);
return v___x_1161_;
}
case 12:
{
lean_object* v_p_1162_; lean_object* v_d_1163_; lean_object* v___x_1164_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_p_1162_ = lean_ctor_get(v_x_1116_, 0);
lean_inc_ref(v_p_1162_);
v_d_1163_ = lean_ctor_get(v_x_1116_, 1);
lean_inc(v_d_1163_);
lean_dec_ref_known(v_x_1116_, 2);
v___x_1164_ = lean_apply_3(v_h__13_1129_, lean_box(0), v_p_1162_, v_d_1163_);
return v___x_1164_;
}
case 13:
{
lean_object* v_cost_1165_; lean_object* v_d_1166_; lean_object* v___x_1167_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__15_1131_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_cost_1165_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_cost_1165_);
v_d_1166_ = lean_ctor_get(v_x_1116_, 1);
lean_inc(v_d_1166_);
lean_dec_ref_known(v_x_1116_, 2);
v___x_1167_ = lean_apply_3(v_h__14_1130_, lean_box(0), v_cost_1165_, v_d_1166_);
return v___x_1167_;
}
case 14:
{
lean_object* v_a_1168_; lean_object* v_b_1169_; lean_object* v___x_1170_; 
lean_dec(v_h__16_1132_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_a_1168_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_a_1168_);
v_b_1169_ = lean_ctor_get(v_x_1116_, 1);
lean_inc(v_b_1169_);
lean_dec_ref_known(v_x_1116_, 2);
v___x_1170_ = lean_apply_3(v_h__15_1131_, lean_box(0), v_a_1168_, v_b_1169_);
return v___x_1170_;
}
default: 
{
lean_object* v_a_1171_; lean_object* v_b_1172_; lean_object* v___x_1173_; 
lean_dec(v_h__15_1131_);
lean_dec(v_h__14_1130_);
lean_dec(v_h__13_1129_);
lean_dec(v_h__12_1128_);
lean_dec(v_h__11_1127_);
lean_dec(v_h__10_1126_);
lean_dec(v_h__9_1125_);
lean_dec(v_h__8_1124_);
lean_dec(v_h__7_1123_);
lean_dec(v_h__6_1122_);
lean_dec(v_h__5_1121_);
lean_dec(v_h__4_1120_);
lean_dec(v_h__3_1119_);
lean_dec(v_h__2_1118_);
lean_dec(v_h__1_1117_);
v_a_1171_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_a_1171_);
v_b_1172_ = lean_ctor_get(v_x_1116_, 1);
lean_inc(v_b_1172_);
lean_dec_ref_known(v_x_1116_, 2);
v___x_1173_ = lean_apply_3(v_h__16_1132_, lean_box(0), v_a_1171_, v_b_1172_);
return v___x_1173_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_maxNewlineCount_x3f_match__1_splitter___redArg___boxed(lean_object** _args){
lean_object* v_x_1174_ = _args[0];
lean_object* v_h__1_1175_ = _args[1];
lean_object* v_h__2_1176_ = _args[2];
lean_object* v_h__3_1177_ = _args[3];
lean_object* v_h__4_1178_ = _args[4];
lean_object* v_h__5_1179_ = _args[5];
lean_object* v_h__6_1180_ = _args[6];
lean_object* v_h__7_1181_ = _args[7];
lean_object* v_h__8_1182_ = _args[8];
lean_object* v_h__9_1183_ = _args[9];
lean_object* v_h__10_1184_ = _args[10];
lean_object* v_h__11_1185_ = _args[11];
lean_object* v_h__12_1186_ = _args[12];
lean_object* v_h__13_1187_ = _args[13];
lean_object* v_h__14_1188_ = _args[14];
lean_object* v_h__15_1189_ = _args[15];
lean_object* v_h__16_1190_ = _args[16];
_start:
{
lean_object* v_res_1191_; 
v_res_1191_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_maxNewlineCount_x3f_match__1_splitter___redArg(v_x_1174_, v_h__1_1175_, v_h__2_1176_, v_h__3_1177_, v_h__4_1178_, v_h__5_1179_, v_h__6_1180_, v_h__7_1181_, v_h__8_1182_, v_h__9_1183_, v_h__10_1184_, v_h__11_1185_, v_h__12_1186_, v_h__13_1187_, v_h__14_1188_, v_h__15_1189_, v_h__16_1190_);
return v_res_1191_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_maxNewlineCount_x3f_match__1_splitter(lean_object* v_motive_1192_, lean_object* v_x_1193_, lean_object* v_x_1194_, lean_object* v_h__1_1195_, lean_object* v_h__2_1196_, lean_object* v_h__3_1197_, lean_object* v_h__4_1198_, lean_object* v_h__5_1199_, lean_object* v_h__6_1200_, lean_object* v_h__7_1201_, lean_object* v_h__8_1202_, lean_object* v_h__9_1203_, lean_object* v_h__10_1204_, lean_object* v_h__11_1205_, lean_object* v_h__12_1206_, lean_object* v_h__13_1207_, lean_object* v_h__14_1208_, lean_object* v_h__15_1209_, lean_object* v_h__16_1210_){
_start:
{
switch(lean_obj_tag(v_x_1194_))
{
case 0:
{
lean_object* v___x_1211_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
v___x_1211_ = lean_apply_1(v_h__1_1195_, lean_box(0));
return v___x_1211_;
}
case 1:
{
lean_object* v_f_1212_; lean_object* v___x_1213_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__1_1195_);
v_f_1212_ = lean_ctor_get(v_x_1194_, 0);
lean_inc_ref(v_f_1212_);
lean_dec_ref_known(v_x_1194_, 1);
v___x_1213_ = lean_apply_2(v_h__2_1196_, lean_box(0), v_f_1212_);
return v___x_1213_;
}
case 2:
{
lean_object* v_s_1214_; lean_object* v___x_1215_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_s_1214_ = lean_ctor_get(v_x_1194_, 0);
lean_inc_ref(v_s_1214_);
lean_dec_ref_known(v_x_1194_, 1);
v___x_1215_ = lean_apply_2(v_h__3_1197_, lean_box(0), v_s_1214_);
return v___x_1215_;
}
case 3:
{
lean_object* v_id_1216_; lean_object* v_d_1217_; lean_object* v___x_1218_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_id_1216_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_id_1216_);
v_d_1217_ = lean_ctor_get(v_x_1194_, 1);
lean_inc(v_d_1217_);
lean_dec_ref_known(v_x_1194_, 2);
v___x_1218_ = lean_apply_3(v_h__6_1200_, lean_box(0), v_id_1216_, v_d_1217_);
return v___x_1218_;
}
case 4:
{
lean_object* v_d_1219_; lean_object* v___x_1220_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_d_1219_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_d_1219_);
lean_dec_ref_known(v_x_1194_, 1);
v___x_1220_ = lean_apply_2(v_h__4_1198_, lean_box(0), v_d_1219_);
return v___x_1220_;
}
case 5:
{
lean_object* v_d_1221_; lean_object* v___x_1222_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_d_1221_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_d_1221_);
lean_dec_ref_known(v_x_1194_, 1);
v___x_1222_ = lean_apply_2(v_h__5_1199_, lean_box(0), v_d_1221_);
return v___x_1222_;
}
case 6:
{
lean_object* v_n_1223_; uint8_t v_isCumulative_1224_; lean_object* v_d_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_n_1223_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_n_1223_);
v_isCumulative_1224_ = lean_ctor_get_uint8(v_x_1194_, sizeof(void*)*2);
v_d_1225_ = lean_ctor_get(v_x_1194_, 1);
lean_inc(v_d_1225_);
lean_dec_ref_known(v_x_1194_, 2);
v___x_1226_ = lean_box(v_isCumulative_1224_);
v___x_1227_ = lean_apply_4(v_h__7_1201_, lean_box(0), v_n_1223_, v___x_1226_, v_d_1225_);
return v___x_1227_;
}
case 7:
{
lean_object* v_d_1228_; lean_object* v___x_1229_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_d_1228_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_d_1228_);
lean_dec_ref_known(v_x_1194_, 1);
v___x_1229_ = lean_apply_2(v_h__8_1202_, lean_box(0), v_d_1228_);
return v___x_1229_;
}
case 8:
{
uint8_t v_onlyNonCumulative_1230_; lean_object* v_d_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_onlyNonCumulative_1230_ = lean_ctor_get_uint8(v_x_1194_, sizeof(void*)*1);
v_d_1231_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_d_1231_);
lean_dec_ref_known(v_x_1194_, 1);
v___x_1232_ = lean_box(v_onlyNonCumulative_1230_);
v___x_1233_ = lean_apply_3(v_h__9_1203_, lean_box(0), v___x_1232_, v_d_1231_);
return v___x_1233_;
}
case 9:
{
lean_object* v_d_1234_; lean_object* v___x_1235_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_d_1234_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_d_1234_);
lean_dec_ref_known(v_x_1194_, 1);
v___x_1235_ = lean_apply_2(v_h__10_1204_, lean_box(0), v_d_1234_);
return v___x_1235_;
}
case 10:
{
lean_object* v_d_1236_; lean_object* v___x_1237_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_d_1236_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_d_1236_);
lean_dec_ref_known(v_x_1194_, 1);
v___x_1237_ = lean_apply_2(v_h__11_1205_, lean_box(0), v_d_1236_);
return v___x_1237_;
}
case 11:
{
lean_object* v_d_1238_; lean_object* v___x_1239_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_d_1238_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_d_1238_);
lean_dec_ref_known(v_x_1194_, 1);
v___x_1239_ = lean_apply_2(v_h__12_1206_, lean_box(0), v_d_1238_);
return v___x_1239_;
}
case 12:
{
lean_object* v_p_1240_; lean_object* v_d_1241_; lean_object* v___x_1242_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_p_1240_ = lean_ctor_get(v_x_1194_, 0);
lean_inc_ref(v_p_1240_);
v_d_1241_ = lean_ctor_get(v_x_1194_, 1);
lean_inc(v_d_1241_);
lean_dec_ref_known(v_x_1194_, 2);
v___x_1242_ = lean_apply_3(v_h__13_1207_, lean_box(0), v_p_1240_, v_d_1241_);
return v___x_1242_;
}
case 13:
{
lean_object* v_cost_1243_; lean_object* v_d_1244_; lean_object* v___x_1245_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__15_1209_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_cost_1243_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_cost_1243_);
v_d_1244_ = lean_ctor_get(v_x_1194_, 1);
lean_inc(v_d_1244_);
lean_dec_ref_known(v_x_1194_, 2);
v___x_1245_ = lean_apply_3(v_h__14_1208_, lean_box(0), v_cost_1243_, v_d_1244_);
return v___x_1245_;
}
case 14:
{
lean_object* v_a_1246_; lean_object* v_b_1247_; lean_object* v___x_1248_; 
lean_dec(v_h__16_1210_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_a_1246_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_a_1246_);
v_b_1247_ = lean_ctor_get(v_x_1194_, 1);
lean_inc(v_b_1247_);
lean_dec_ref_known(v_x_1194_, 2);
v___x_1248_ = lean_apply_3(v_h__15_1209_, lean_box(0), v_a_1246_, v_b_1247_);
return v___x_1248_;
}
default: 
{
lean_object* v_a_1249_; lean_object* v_b_1250_; lean_object* v___x_1251_; 
lean_dec(v_h__15_1209_);
lean_dec(v_h__14_1208_);
lean_dec(v_h__13_1207_);
lean_dec(v_h__12_1206_);
lean_dec(v_h__11_1205_);
lean_dec(v_h__10_1204_);
lean_dec(v_h__9_1203_);
lean_dec(v_h__8_1202_);
lean_dec(v_h__7_1201_);
lean_dec(v_h__6_1200_);
lean_dec(v_h__5_1199_);
lean_dec(v_h__4_1198_);
lean_dec(v_h__3_1197_);
lean_dec(v_h__2_1196_);
lean_dec(v_h__1_1195_);
v_a_1249_ = lean_ctor_get(v_x_1194_, 0);
lean_inc(v_a_1249_);
v_b_1250_ = lean_ctor_get(v_x_1194_, 1);
lean_inc(v_b_1250_);
lean_dec_ref_known(v_x_1194_, 2);
v___x_1251_ = lean_apply_3(v_h__16_1210_, lean_box(0), v_a_1249_, v_b_1250_);
return v___x_1251_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_maxNewlineCount_x3f_match__1_splitter___boxed(lean_object** _args){
lean_object* v_motive_1252_ = _args[0];
lean_object* v_x_1253_ = _args[1];
lean_object* v_x_1254_ = _args[2];
lean_object* v_h__1_1255_ = _args[3];
lean_object* v_h__2_1256_ = _args[4];
lean_object* v_h__3_1257_ = _args[5];
lean_object* v_h__4_1258_ = _args[6];
lean_object* v_h__5_1259_ = _args[7];
lean_object* v_h__6_1260_ = _args[8];
lean_object* v_h__7_1261_ = _args[9];
lean_object* v_h__8_1262_ = _args[10];
lean_object* v_h__9_1263_ = _args[11];
lean_object* v_h__10_1264_ = _args[12];
lean_object* v_h__11_1265_ = _args[13];
lean_object* v_h__12_1266_ = _args[14];
lean_object* v_h__13_1267_ = _args[15];
lean_object* v_h__14_1268_ = _args[16];
lean_object* v_h__15_1269_ = _args[17];
lean_object* v_h__16_1270_ = _args[18];
_start:
{
lean_object* v_res_1271_; 
v_res_1271_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_maxNewlineCount_x3f_match__1_splitter(v_motive_1252_, v_x_1253_, v_x_1254_, v_h__1_1255_, v_h__2_1256_, v_h__3_1257_, v_h__4_1258_, v_h__5_1259_, v_h__6_1260_, v_h__7_1261_, v_h__8_1262_, v_h__9_1263_, v_h__10_1264_, v_h__11_1265_, v_h__12_1266_, v_h__13_1267_, v_h__14_1268_, v_h__15_1269_, v_h__16_1270_);
return v_res_1271_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_alwaysEmptiness_match__1_splitter___redArg(uint8_t v_x_1272_, lean_object* v_h__1_1273_, lean_object* v_h__2_1274_, lean_object* v_h__3_1275_){
_start:
{
switch(v_x_1272_)
{
case 0:
{
lean_object* v___x_1276_; lean_object* v___x_1277_; 
lean_dec(v_h__3_1275_);
lean_dec(v_h__2_1274_);
v___x_1276_ = lean_box(0);
v___x_1277_ = lean_apply_1(v_h__1_1273_, v___x_1276_);
return v___x_1277_;
}
case 1:
{
lean_object* v___x_1278_; lean_object* v___x_1279_; 
lean_dec(v_h__3_1275_);
lean_dec(v_h__1_1273_);
v___x_1278_ = lean_box(0);
v___x_1279_ = lean_apply_1(v_h__2_1274_, v___x_1278_);
return v___x_1279_;
}
default: 
{
lean_object* v___x_1280_; lean_object* v___x_1281_; 
lean_dec(v_h__2_1274_);
lean_dec(v_h__1_1273_);
v___x_1280_ = lean_box(0);
v___x_1281_ = lean_apply_1(v_h__3_1275_, v___x_1280_);
return v___x_1281_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_alwaysEmptiness_match__1_splitter___redArg___boxed(lean_object* v_x_1282_, lean_object* v_h__1_1283_, lean_object* v_h__2_1284_, lean_object* v_h__3_1285_){
_start:
{
uint8_t v_x_33__boxed_1286_; lean_object* v_res_1287_; 
v_x_33__boxed_1286_ = lean_unbox(v_x_1282_);
v_res_1287_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_alwaysEmptiness_match__1_splitter___redArg(v_x_33__boxed_1286_, v_h__1_1283_, v_h__2_1284_, v_h__3_1285_);
return v_res_1287_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_alwaysEmptiness_match__1_splitter(lean_object* v_motive_1288_, uint8_t v_x_1289_, lean_object* v_h__1_1290_, lean_object* v_h__2_1291_, lean_object* v_h__3_1292_){
_start:
{
switch(v_x_1289_)
{
case 0:
{
lean_object* v___x_1293_; lean_object* v___x_1294_; 
lean_dec(v_h__3_1292_);
lean_dec(v_h__2_1291_);
v___x_1293_ = lean_box(0);
v___x_1294_ = lean_apply_1(v_h__1_1290_, v___x_1293_);
return v___x_1294_;
}
case 1:
{
lean_object* v___x_1295_; lean_object* v___x_1296_; 
lean_dec(v_h__3_1292_);
lean_dec(v_h__1_1290_);
v___x_1295_ = lean_box(0);
v___x_1296_ = lean_apply_1(v_h__2_1291_, v___x_1295_);
return v___x_1296_;
}
default: 
{
lean_object* v___x_1297_; lean_object* v___x_1298_; 
lean_dec(v_h__2_1291_);
lean_dec(v_h__1_1290_);
v___x_1297_ = lean_box(0);
v___x_1298_ = lean_apply_1(v_h__3_1292_, v___x_1297_);
return v___x_1298_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_alwaysEmptiness_match__1_splitter___boxed(lean_object* v_motive_1299_, lean_object* v_x_1300_, lean_object* v_h__1_1301_, lean_object* v_h__2_1302_, lean_object* v_h__3_1303_){
_start:
{
uint8_t v_x_48__boxed_1304_; lean_object* v_res_1305_; 
v_x_48__boxed_1304_ = lean_unbox(v_x_1300_);
v_res_1305_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_alwaysEmptiness_match__1_splitter(v_motive_1299_, v_x_48__boxed_1304_, v_h__1_1301_, v_h__2_1302_, v_h__3_1303_);
return v_res_1305_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__4_splitter___redArg(lean_object* v_x_1306_, lean_object* v_h__1_1307_, lean_object* v_h__2_1308_, lean_object* v_h__3_1309_, lean_object* v_h__4_1310_, lean_object* v_h__5_1311_, lean_object* v_h__6_1312_, lean_object* v_h__7_1313_, lean_object* v_h__8_1314_, lean_object* v_h__9_1315_, lean_object* v_h__10_1316_, lean_object* v_h__11_1317_, lean_object* v_h__12_1318_, lean_object* v_h__13_1319_, lean_object* v_h__14_1320_, lean_object* v_h__15_1321_, lean_object* v_h__16_1322_){
_start:
{
switch(lean_obj_tag(v_x_1306_))
{
case 0:
{
lean_object* v___x_1323_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
v___x_1323_ = lean_apply_1(v_h__1_1307_, lean_box(0));
return v___x_1323_;
}
case 1:
{
lean_object* v_f_1324_; lean_object* v___x_1325_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_f_1324_ = lean_ctor_get(v_x_1306_, 0);
lean_inc_ref(v_f_1324_);
lean_dec_ref_known(v_x_1306_, 1);
v___x_1325_ = lean_apply_2(v_h__3_1309_, lean_box(0), v_f_1324_);
return v___x_1325_;
}
case 2:
{
lean_object* v_s_1326_; lean_object* v___x_1327_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__1_1307_);
v_s_1326_ = lean_ctor_get(v_x_1306_, 0);
lean_inc_ref(v_s_1326_);
lean_dec_ref_known(v_x_1306_, 1);
v___x_1327_ = lean_apply_2(v_h__2_1308_, lean_box(0), v_s_1326_);
return v___x_1327_;
}
case 3:
{
lean_object* v_id_1328_; lean_object* v_d_1329_; lean_object* v___x_1330_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_id_1328_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_id_1328_);
v_d_1329_ = lean_ctor_get(v_x_1306_, 1);
lean_inc(v_d_1329_);
lean_dec_ref_known(v_x_1306_, 2);
v___x_1330_ = lean_apply_3(v_h__6_1312_, lean_box(0), v_id_1328_, v_d_1329_);
return v___x_1330_;
}
case 4:
{
lean_object* v_d_1331_; lean_object* v___x_1332_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_d_1331_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_d_1331_);
lean_dec_ref_known(v_x_1306_, 1);
v___x_1332_ = lean_apply_2(v_h__4_1310_, lean_box(0), v_d_1331_);
return v___x_1332_;
}
case 5:
{
lean_object* v_d_1333_; lean_object* v___x_1334_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_d_1333_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_d_1333_);
lean_dec_ref_known(v_x_1306_, 1);
v___x_1334_ = lean_apply_2(v_h__5_1311_, lean_box(0), v_d_1333_);
return v___x_1334_;
}
case 6:
{
lean_object* v_n_1335_; uint8_t v_isCumulative_1336_; lean_object* v_d_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_n_1335_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_n_1335_);
v_isCumulative_1336_ = lean_ctor_get_uint8(v_x_1306_, sizeof(void*)*2);
v_d_1337_ = lean_ctor_get(v_x_1306_, 1);
lean_inc(v_d_1337_);
lean_dec_ref_known(v_x_1306_, 2);
v___x_1338_ = lean_box(v_isCumulative_1336_);
v___x_1339_ = lean_apply_4(v_h__7_1313_, lean_box(0), v_n_1335_, v___x_1338_, v_d_1337_);
return v___x_1339_;
}
case 7:
{
lean_object* v_d_1340_; lean_object* v___x_1341_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_d_1340_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_d_1340_);
lean_dec_ref_known(v_x_1306_, 1);
v___x_1341_ = lean_apply_2(v_h__8_1314_, lean_box(0), v_d_1340_);
return v___x_1341_;
}
case 8:
{
uint8_t v_onlyNonCumulative_1342_; lean_object* v_d_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_onlyNonCumulative_1342_ = lean_ctor_get_uint8(v_x_1306_, sizeof(void*)*1);
v_d_1343_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_d_1343_);
lean_dec_ref_known(v_x_1306_, 1);
v___x_1344_ = lean_box(v_onlyNonCumulative_1342_);
v___x_1345_ = lean_apply_3(v_h__9_1315_, lean_box(0), v___x_1344_, v_d_1343_);
return v___x_1345_;
}
case 9:
{
lean_object* v_d_1346_; lean_object* v___x_1347_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_d_1346_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_d_1346_);
lean_dec_ref_known(v_x_1306_, 1);
v___x_1347_ = lean_apply_2(v_h__10_1316_, lean_box(0), v_d_1346_);
return v___x_1347_;
}
case 10:
{
lean_object* v_d_1348_; lean_object* v___x_1349_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_d_1348_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_d_1348_);
lean_dec_ref_known(v_x_1306_, 1);
v___x_1349_ = lean_apply_2(v_h__11_1317_, lean_box(0), v_d_1348_);
return v___x_1349_;
}
case 11:
{
lean_object* v_d_1350_; lean_object* v___x_1351_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_d_1350_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_d_1350_);
lean_dec_ref_known(v_x_1306_, 1);
v___x_1351_ = lean_apply_2(v_h__12_1318_, lean_box(0), v_d_1350_);
return v___x_1351_;
}
case 12:
{
lean_object* v_p_1352_; lean_object* v_d_1353_; lean_object* v___x_1354_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_p_1352_ = lean_ctor_get(v_x_1306_, 0);
lean_inc_ref(v_p_1352_);
v_d_1353_ = lean_ctor_get(v_x_1306_, 1);
lean_inc(v_d_1353_);
lean_dec_ref_known(v_x_1306_, 2);
v___x_1354_ = lean_apply_3(v_h__13_1319_, lean_box(0), v_p_1352_, v_d_1353_);
return v___x_1354_;
}
case 13:
{
lean_object* v_cost_1355_; lean_object* v_d_1356_; lean_object* v___x_1357_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__15_1321_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_cost_1355_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_cost_1355_);
v_d_1356_ = lean_ctor_get(v_x_1306_, 1);
lean_inc(v_d_1356_);
lean_dec_ref_known(v_x_1306_, 2);
v___x_1357_ = lean_apply_3(v_h__14_1320_, lean_box(0), v_cost_1355_, v_d_1356_);
return v___x_1357_;
}
case 14:
{
lean_object* v_a_1358_; lean_object* v_b_1359_; lean_object* v___x_1360_; 
lean_dec(v_h__16_1322_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_a_1358_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_a_1358_);
v_b_1359_ = lean_ctor_get(v_x_1306_, 1);
lean_inc(v_b_1359_);
lean_dec_ref_known(v_x_1306_, 2);
v___x_1360_ = lean_apply_3(v_h__15_1321_, lean_box(0), v_a_1358_, v_b_1359_);
return v___x_1360_;
}
default: 
{
lean_object* v_a_1361_; lean_object* v_b_1362_; lean_object* v___x_1363_; 
lean_dec(v_h__15_1321_);
lean_dec(v_h__14_1320_);
lean_dec(v_h__13_1319_);
lean_dec(v_h__12_1318_);
lean_dec(v_h__11_1317_);
lean_dec(v_h__10_1316_);
lean_dec(v_h__9_1315_);
lean_dec(v_h__8_1314_);
lean_dec(v_h__7_1313_);
lean_dec(v_h__6_1312_);
lean_dec(v_h__5_1311_);
lean_dec(v_h__4_1310_);
lean_dec(v_h__3_1309_);
lean_dec(v_h__2_1308_);
lean_dec(v_h__1_1307_);
v_a_1361_ = lean_ctor_get(v_x_1306_, 0);
lean_inc(v_a_1361_);
v_b_1362_ = lean_ctor_get(v_x_1306_, 1);
lean_inc(v_b_1362_);
lean_dec_ref_known(v_x_1306_, 2);
v___x_1363_ = lean_apply_3(v_h__16_1322_, lean_box(0), v_a_1361_, v_b_1362_);
return v___x_1363_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__4_splitter___redArg___boxed(lean_object** _args){
lean_object* v_x_1364_ = _args[0];
lean_object* v_h__1_1365_ = _args[1];
lean_object* v_h__2_1366_ = _args[2];
lean_object* v_h__3_1367_ = _args[3];
lean_object* v_h__4_1368_ = _args[4];
lean_object* v_h__5_1369_ = _args[5];
lean_object* v_h__6_1370_ = _args[6];
lean_object* v_h__7_1371_ = _args[7];
lean_object* v_h__8_1372_ = _args[8];
lean_object* v_h__9_1373_ = _args[9];
lean_object* v_h__10_1374_ = _args[10];
lean_object* v_h__11_1375_ = _args[11];
lean_object* v_h__12_1376_ = _args[12];
lean_object* v_h__13_1377_ = _args[13];
lean_object* v_h__14_1378_ = _args[14];
lean_object* v_h__15_1379_ = _args[15];
lean_object* v_h__16_1380_ = _args[16];
_start:
{
lean_object* v_res_1381_; 
v_res_1381_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__4_splitter___redArg(v_x_1364_, v_h__1_1365_, v_h__2_1366_, v_h__3_1367_, v_h__4_1368_, v_h__5_1369_, v_h__6_1370_, v_h__7_1371_, v_h__8_1372_, v_h__9_1373_, v_h__10_1374_, v_h__11_1375_, v_h__12_1376_, v_h__13_1377_, v_h__14_1378_, v_h__15_1379_, v_h__16_1380_);
return v_res_1381_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__4_splitter(lean_object* v_motive_1382_, lean_object* v_x_1383_, lean_object* v_x_1384_, lean_object* v_h__1_1385_, lean_object* v_h__2_1386_, lean_object* v_h__3_1387_, lean_object* v_h__4_1388_, lean_object* v_h__5_1389_, lean_object* v_h__6_1390_, lean_object* v_h__7_1391_, lean_object* v_h__8_1392_, lean_object* v_h__9_1393_, lean_object* v_h__10_1394_, lean_object* v_h__11_1395_, lean_object* v_h__12_1396_, lean_object* v_h__13_1397_, lean_object* v_h__14_1398_, lean_object* v_h__15_1399_, lean_object* v_h__16_1400_){
_start:
{
switch(lean_obj_tag(v_x_1384_))
{
case 0:
{
lean_object* v___x_1401_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
v___x_1401_ = lean_apply_1(v_h__1_1385_, lean_box(0));
return v___x_1401_;
}
case 1:
{
lean_object* v_f_1402_; lean_object* v___x_1403_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_f_1402_ = lean_ctor_get(v_x_1384_, 0);
lean_inc_ref(v_f_1402_);
lean_dec_ref_known(v_x_1384_, 1);
v___x_1403_ = lean_apply_2(v_h__3_1387_, lean_box(0), v_f_1402_);
return v___x_1403_;
}
case 2:
{
lean_object* v_s_1404_; lean_object* v___x_1405_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__1_1385_);
v_s_1404_ = lean_ctor_get(v_x_1384_, 0);
lean_inc_ref(v_s_1404_);
lean_dec_ref_known(v_x_1384_, 1);
v___x_1405_ = lean_apply_2(v_h__2_1386_, lean_box(0), v_s_1404_);
return v___x_1405_;
}
case 3:
{
lean_object* v_id_1406_; lean_object* v_d_1407_; lean_object* v___x_1408_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_id_1406_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_id_1406_);
v_d_1407_ = lean_ctor_get(v_x_1384_, 1);
lean_inc(v_d_1407_);
lean_dec_ref_known(v_x_1384_, 2);
v___x_1408_ = lean_apply_3(v_h__6_1390_, lean_box(0), v_id_1406_, v_d_1407_);
return v___x_1408_;
}
case 4:
{
lean_object* v_d_1409_; lean_object* v___x_1410_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_d_1409_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_d_1409_);
lean_dec_ref_known(v_x_1384_, 1);
v___x_1410_ = lean_apply_2(v_h__4_1388_, lean_box(0), v_d_1409_);
return v___x_1410_;
}
case 5:
{
lean_object* v_d_1411_; lean_object* v___x_1412_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_d_1411_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_d_1411_);
lean_dec_ref_known(v_x_1384_, 1);
v___x_1412_ = lean_apply_2(v_h__5_1389_, lean_box(0), v_d_1411_);
return v___x_1412_;
}
case 6:
{
lean_object* v_n_1413_; uint8_t v_isCumulative_1414_; lean_object* v_d_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_n_1413_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_n_1413_);
v_isCumulative_1414_ = lean_ctor_get_uint8(v_x_1384_, sizeof(void*)*2);
v_d_1415_ = lean_ctor_get(v_x_1384_, 1);
lean_inc(v_d_1415_);
lean_dec_ref_known(v_x_1384_, 2);
v___x_1416_ = lean_box(v_isCumulative_1414_);
v___x_1417_ = lean_apply_4(v_h__7_1391_, lean_box(0), v_n_1413_, v___x_1416_, v_d_1415_);
return v___x_1417_;
}
case 7:
{
lean_object* v_d_1418_; lean_object* v___x_1419_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_d_1418_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_d_1418_);
lean_dec_ref_known(v_x_1384_, 1);
v___x_1419_ = lean_apply_2(v_h__8_1392_, lean_box(0), v_d_1418_);
return v___x_1419_;
}
case 8:
{
uint8_t v_onlyNonCumulative_1420_; lean_object* v_d_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_onlyNonCumulative_1420_ = lean_ctor_get_uint8(v_x_1384_, sizeof(void*)*1);
v_d_1421_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_d_1421_);
lean_dec_ref_known(v_x_1384_, 1);
v___x_1422_ = lean_box(v_onlyNonCumulative_1420_);
v___x_1423_ = lean_apply_3(v_h__9_1393_, lean_box(0), v___x_1422_, v_d_1421_);
return v___x_1423_;
}
case 9:
{
lean_object* v_d_1424_; lean_object* v___x_1425_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_d_1424_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_d_1424_);
lean_dec_ref_known(v_x_1384_, 1);
v___x_1425_ = lean_apply_2(v_h__10_1394_, lean_box(0), v_d_1424_);
return v___x_1425_;
}
case 10:
{
lean_object* v_d_1426_; lean_object* v___x_1427_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_d_1426_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_d_1426_);
lean_dec_ref_known(v_x_1384_, 1);
v___x_1427_ = lean_apply_2(v_h__11_1395_, lean_box(0), v_d_1426_);
return v___x_1427_;
}
case 11:
{
lean_object* v_d_1428_; lean_object* v___x_1429_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_d_1428_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_d_1428_);
lean_dec_ref_known(v_x_1384_, 1);
v___x_1429_ = lean_apply_2(v_h__12_1396_, lean_box(0), v_d_1428_);
return v___x_1429_;
}
case 12:
{
lean_object* v_p_1430_; lean_object* v_d_1431_; lean_object* v___x_1432_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_p_1430_ = lean_ctor_get(v_x_1384_, 0);
lean_inc_ref(v_p_1430_);
v_d_1431_ = lean_ctor_get(v_x_1384_, 1);
lean_inc(v_d_1431_);
lean_dec_ref_known(v_x_1384_, 2);
v___x_1432_ = lean_apply_3(v_h__13_1397_, lean_box(0), v_p_1430_, v_d_1431_);
return v___x_1432_;
}
case 13:
{
lean_object* v_cost_1433_; lean_object* v_d_1434_; lean_object* v___x_1435_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__15_1399_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_cost_1433_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_cost_1433_);
v_d_1434_ = lean_ctor_get(v_x_1384_, 1);
lean_inc(v_d_1434_);
lean_dec_ref_known(v_x_1384_, 2);
v___x_1435_ = lean_apply_3(v_h__14_1398_, lean_box(0), v_cost_1433_, v_d_1434_);
return v___x_1435_;
}
case 14:
{
lean_object* v_a_1436_; lean_object* v_b_1437_; lean_object* v___x_1438_; 
lean_dec(v_h__16_1400_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_a_1436_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_a_1436_);
v_b_1437_ = lean_ctor_get(v_x_1384_, 1);
lean_inc(v_b_1437_);
lean_dec_ref_known(v_x_1384_, 2);
v___x_1438_ = lean_apply_3(v_h__15_1399_, lean_box(0), v_a_1436_, v_b_1437_);
return v___x_1438_;
}
default: 
{
lean_object* v_a_1439_; lean_object* v_b_1440_; lean_object* v___x_1441_; 
lean_dec(v_h__15_1399_);
lean_dec(v_h__14_1398_);
lean_dec(v_h__13_1397_);
lean_dec(v_h__12_1396_);
lean_dec(v_h__11_1395_);
lean_dec(v_h__10_1394_);
lean_dec(v_h__9_1393_);
lean_dec(v_h__8_1392_);
lean_dec(v_h__7_1391_);
lean_dec(v_h__6_1390_);
lean_dec(v_h__5_1389_);
lean_dec(v_h__4_1388_);
lean_dec(v_h__3_1387_);
lean_dec(v_h__2_1386_);
lean_dec(v_h__1_1385_);
v_a_1439_ = lean_ctor_get(v_x_1384_, 0);
lean_inc(v_a_1439_);
v_b_1440_ = lean_ctor_get(v_x_1384_, 1);
lean_inc(v_b_1440_);
lean_dec_ref_known(v_x_1384_, 2);
v___x_1441_ = lean_apply_3(v_h__16_1400_, lean_box(0), v_a_1439_, v_b_1440_);
return v___x_1441_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__4_splitter___boxed(lean_object** _args){
lean_object* v_motive_1442_ = _args[0];
lean_object* v_x_1443_ = _args[1];
lean_object* v_x_1444_ = _args[2];
lean_object* v_h__1_1445_ = _args[3];
lean_object* v_h__2_1446_ = _args[4];
lean_object* v_h__3_1447_ = _args[5];
lean_object* v_h__4_1448_ = _args[6];
lean_object* v_h__5_1449_ = _args[7];
lean_object* v_h__6_1450_ = _args[8];
lean_object* v_h__7_1451_ = _args[9];
lean_object* v_h__8_1452_ = _args[10];
lean_object* v_h__9_1453_ = _args[11];
lean_object* v_h__10_1454_ = _args[12];
lean_object* v_h__11_1455_ = _args[13];
lean_object* v_h__12_1456_ = _args[14];
lean_object* v_h__13_1457_ = _args[15];
lean_object* v_h__14_1458_ = _args[16];
lean_object* v_h__15_1459_ = _args[17];
lean_object* v_h__16_1460_ = _args[18];
_start:
{
lean_object* v_res_1461_; 
v_res_1461_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__4_splitter(v_motive_1442_, v_x_1443_, v_x_1444_, v_h__1_1445_, v_h__2_1446_, v_h__3_1447_, v_h__4_1448_, v_h__5_1449_, v_h__6_1450_, v_h__7_1451_, v_h__8_1452_, v_h__9_1453_, v_h__10_1454_, v_h__11_1455_, v_h__12_1456_, v_h__13_1457_, v_h__14_1458_, v_h__15_1459_, v_h__16_1460_);
return v_res_1461_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__1_splitter___redArg(uint8_t v_x_1462_, lean_object* v_h__1_1463_, lean_object* v_h__2_1464_, lean_object* v_h__3_1465_, lean_object* v_h__4_1466_, lean_object* v_h__5_1467_){
_start:
{
switch(v_x_1462_)
{
case 0:
{
lean_object* v___x_1468_; lean_object* v___x_1469_; 
lean_dec(v_h__5_1467_);
lean_dec(v_h__4_1466_);
lean_dec(v_h__3_1465_);
lean_dec(v_h__2_1464_);
v___x_1468_ = lean_box(0);
v___x_1469_ = lean_apply_1(v_h__1_1463_, v___x_1468_);
return v___x_1469_;
}
case 1:
{
lean_object* v___x_1470_; lean_object* v___x_1471_; 
lean_dec(v_h__5_1467_);
lean_dec(v_h__4_1466_);
lean_dec(v_h__3_1465_);
lean_dec(v_h__1_1463_);
v___x_1470_ = lean_box(0);
v___x_1471_ = lean_apply_1(v_h__2_1464_, v___x_1470_);
return v___x_1471_;
}
case 2:
{
lean_object* v___x_1472_; lean_object* v___x_1473_; 
lean_dec(v_h__5_1467_);
lean_dec(v_h__4_1466_);
lean_dec(v_h__2_1464_);
lean_dec(v_h__1_1463_);
v___x_1472_ = lean_box(0);
v___x_1473_ = lean_apply_1(v_h__3_1465_, v___x_1472_);
return v___x_1473_;
}
case 3:
{
lean_object* v___x_1474_; lean_object* v___x_1475_; 
lean_dec(v_h__5_1467_);
lean_dec(v_h__3_1465_);
lean_dec(v_h__2_1464_);
lean_dec(v_h__1_1463_);
v___x_1474_ = lean_box(0);
v___x_1475_ = lean_apply_1(v_h__4_1466_, v___x_1474_);
return v___x_1475_;
}
default: 
{
lean_object* v___x_1476_; lean_object* v___x_1477_; 
lean_dec(v_h__4_1466_);
lean_dec(v_h__3_1465_);
lean_dec(v_h__2_1464_);
lean_dec(v_h__1_1463_);
v___x_1476_ = lean_box(0);
v___x_1477_ = lean_apply_1(v_h__5_1467_, v___x_1476_);
return v___x_1477_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__1_splitter___redArg___boxed(lean_object* v_x_1478_, lean_object* v_h__1_1479_, lean_object* v_h__2_1480_, lean_object* v_h__3_1481_, lean_object* v_h__4_1482_, lean_object* v_h__5_1483_){
_start:
{
uint8_t v_x_51__boxed_1484_; lean_object* v_res_1485_; 
v_x_51__boxed_1484_ = lean_unbox(v_x_1478_);
v_res_1485_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__1_splitter___redArg(v_x_51__boxed_1484_, v_h__1_1479_, v_h__2_1480_, v_h__3_1481_, v_h__4_1482_, v_h__5_1483_);
return v_res_1485_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__1_splitter(lean_object* v_motive_1486_, uint8_t v_x_1487_, lean_object* v_h__1_1488_, lean_object* v_h__2_1489_, lean_object* v_h__3_1490_, lean_object* v_h__4_1491_, lean_object* v_h__5_1492_){
_start:
{
switch(v_x_1487_)
{
case 0:
{
lean_object* v___x_1493_; lean_object* v___x_1494_; 
lean_dec(v_h__5_1492_);
lean_dec(v_h__4_1491_);
lean_dec(v_h__3_1490_);
lean_dec(v_h__2_1489_);
v___x_1493_ = lean_box(0);
v___x_1494_ = lean_apply_1(v_h__1_1488_, v___x_1493_);
return v___x_1494_;
}
case 1:
{
lean_object* v___x_1495_; lean_object* v___x_1496_; 
lean_dec(v_h__5_1492_);
lean_dec(v_h__4_1491_);
lean_dec(v_h__3_1490_);
lean_dec(v_h__1_1488_);
v___x_1495_ = lean_box(0);
v___x_1496_ = lean_apply_1(v_h__2_1489_, v___x_1495_);
return v___x_1496_;
}
case 2:
{
lean_object* v___x_1497_; lean_object* v___x_1498_; 
lean_dec(v_h__5_1492_);
lean_dec(v_h__4_1491_);
lean_dec(v_h__2_1489_);
lean_dec(v_h__1_1488_);
v___x_1497_ = lean_box(0);
v___x_1498_ = lean_apply_1(v_h__3_1490_, v___x_1497_);
return v___x_1498_;
}
case 3:
{
lean_object* v___x_1499_; lean_object* v___x_1500_; 
lean_dec(v_h__5_1492_);
lean_dec(v_h__3_1490_);
lean_dec(v_h__2_1489_);
lean_dec(v_h__1_1488_);
v___x_1499_ = lean_box(0);
v___x_1500_ = lean_apply_1(v_h__4_1491_, v___x_1499_);
return v___x_1500_;
}
default: 
{
lean_object* v___x_1501_; lean_object* v___x_1502_; 
lean_dec(v_h__4_1491_);
lean_dec(v_h__3_1490_);
lean_dec(v_h__2_1489_);
lean_dec(v_h__1_1488_);
v___x_1501_ = lean_box(0);
v___x_1502_ = lean_apply_1(v_h__5_1492_, v___x_1501_);
return v___x_1502_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__1_splitter___boxed(lean_object* v_motive_1503_, lean_object* v_x_1504_, lean_object* v_h__1_1505_, lean_object* v_h__2_1506_, lean_object* v_h__3_1507_, lean_object* v_h__4_1508_, lean_object* v_h__5_1509_){
_start:
{
uint8_t v_x_74__boxed_1510_; lean_object* v_res_1511_; 
v_x_74__boxed_1510_ = lean_unbox(v_x_1504_);
v_res_1511_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_atomicness_match__1_splitter(v_motive_1503_, v_x_74__boxed_1510_, v_h__1_1505_, v_h__2_1506_, v_h__3_1507_, v_h__4_1508_, v_h__5_1509_);
return v_res_1511_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_containsGuarded_match__1_splitter___redArg(lean_object* v_x_1512_, lean_object* v_h__1_1513_, lean_object* v_h__2_1514_, lean_object* v_h__3_1515_, lean_object* v_h__4_1516_, lean_object* v_h__5_1517_, lean_object* v_h__6_1518_, lean_object* v_h__7_1519_, lean_object* v_h__8_1520_, lean_object* v_h__9_1521_, lean_object* v_h__10_1522_, lean_object* v_h__11_1523_, lean_object* v_h__12_1524_, lean_object* v_h__13_1525_, lean_object* v_h__14_1526_, lean_object* v_h__15_1527_, lean_object* v_h__16_1528_){
_start:
{
switch(lean_obj_tag(v_x_1512_))
{
case 0:
{
lean_object* v___x_1529_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__1_1513_);
v___x_1529_ = lean_apply_1(v_h__2_1514_, lean_box(0));
return v___x_1529_;
}
case 1:
{
lean_object* v_f_1530_; lean_object* v___x_1531_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_f_1530_ = lean_ctor_get(v_x_1512_, 0);
lean_inc_ref(v_f_1530_);
lean_dec_ref_known(v_x_1512_, 1);
v___x_1531_ = lean_apply_2(v_h__3_1515_, lean_box(0), v_f_1530_);
return v___x_1531_;
}
case 2:
{
lean_object* v_s_1532_; lean_object* v___x_1533_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_s_1532_ = lean_ctor_get(v_x_1512_, 0);
lean_inc_ref(v_s_1532_);
lean_dec_ref_known(v_x_1512_, 1);
v___x_1533_ = lean_apply_2(v_h__4_1516_, lean_box(0), v_s_1532_);
return v___x_1533_;
}
case 3:
{
lean_object* v_id_1534_; lean_object* v_d_1535_; lean_object* v___x_1536_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_id_1534_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_id_1534_);
v_d_1535_ = lean_ctor_get(v_x_1512_, 1);
lean_inc(v_d_1535_);
lean_dec_ref_known(v_x_1512_, 2);
v___x_1536_ = lean_apply_3(v_h__5_1517_, lean_box(0), v_id_1534_, v_d_1535_);
return v___x_1536_;
}
case 4:
{
lean_object* v_d_1537_; lean_object* v___x_1538_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_d_1537_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_d_1537_);
lean_dec_ref_known(v_x_1512_, 1);
v___x_1538_ = lean_apply_2(v_h__6_1518_, lean_box(0), v_d_1537_);
return v___x_1538_;
}
case 5:
{
lean_object* v_d_1539_; lean_object* v___x_1540_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_d_1539_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_d_1539_);
lean_dec_ref_known(v_x_1512_, 1);
v___x_1540_ = lean_apply_2(v_h__7_1519_, lean_box(0), v_d_1539_);
return v___x_1540_;
}
case 6:
{
lean_object* v_n_1541_; uint8_t v_isCumulative_1542_; lean_object* v_d_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_n_1541_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_n_1541_);
v_isCumulative_1542_ = lean_ctor_get_uint8(v_x_1512_, sizeof(void*)*2);
v_d_1543_ = lean_ctor_get(v_x_1512_, 1);
lean_inc(v_d_1543_);
lean_dec_ref_known(v_x_1512_, 2);
v___x_1544_ = lean_box(v_isCumulative_1542_);
v___x_1545_ = lean_apply_4(v_h__8_1520_, lean_box(0), v_n_1541_, v___x_1544_, v_d_1543_);
return v___x_1545_;
}
case 7:
{
lean_object* v_d_1546_; lean_object* v___x_1547_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_d_1546_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_d_1546_);
lean_dec_ref_known(v_x_1512_, 1);
v___x_1547_ = lean_apply_2(v_h__9_1521_, lean_box(0), v_d_1546_);
return v___x_1547_;
}
case 8:
{
uint8_t v_onlyNonCumulative_1548_; lean_object* v_d_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_onlyNonCumulative_1548_ = lean_ctor_get_uint8(v_x_1512_, sizeof(void*)*1);
v_d_1549_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_d_1549_);
lean_dec_ref_known(v_x_1512_, 1);
v___x_1550_ = lean_box(v_onlyNonCumulative_1548_);
v___x_1551_ = lean_apply_3(v_h__10_1522_, lean_box(0), v___x_1550_, v_d_1549_);
return v___x_1551_;
}
case 9:
{
lean_object* v_d_1552_; lean_object* v___x_1553_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_d_1552_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_d_1552_);
lean_dec_ref_known(v_x_1512_, 1);
v___x_1553_ = lean_apply_2(v_h__11_1523_, lean_box(0), v_d_1552_);
return v___x_1553_;
}
case 10:
{
lean_object* v_d_1554_; lean_object* v___x_1555_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_d_1554_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_d_1554_);
lean_dec_ref_known(v_x_1512_, 1);
v___x_1555_ = lean_apply_2(v_h__12_1524_, lean_box(0), v_d_1554_);
return v___x_1555_;
}
case 11:
{
lean_object* v_d_1556_; lean_object* v___x_1557_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_d_1556_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_d_1556_);
lean_dec_ref_known(v_x_1512_, 1);
v___x_1557_ = lean_apply_2(v_h__13_1525_, lean_box(0), v_d_1556_);
return v___x_1557_;
}
case 12:
{
lean_object* v_p_1558_; lean_object* v_d_1559_; lean_object* v___x_1560_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
v_p_1558_ = lean_ctor_get(v_x_1512_, 0);
lean_inc_ref(v_p_1558_);
v_d_1559_ = lean_ctor_get(v_x_1512_, 1);
lean_inc(v_d_1559_);
lean_dec_ref_known(v_x_1512_, 2);
v___x_1560_ = lean_apply_3(v_h__1_1513_, lean_box(0), v_p_1558_, v_d_1559_);
return v___x_1560_;
}
case 13:
{
lean_object* v_cost_1561_; lean_object* v_d_1562_; lean_object* v___x_1563_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__15_1527_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_cost_1561_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_cost_1561_);
v_d_1562_ = lean_ctor_get(v_x_1512_, 1);
lean_inc(v_d_1562_);
lean_dec_ref_known(v_x_1512_, 2);
v___x_1563_ = lean_apply_3(v_h__14_1526_, lean_box(0), v_cost_1561_, v_d_1562_);
return v___x_1563_;
}
case 14:
{
lean_object* v_a_1564_; lean_object* v_b_1565_; lean_object* v___x_1566_; 
lean_dec(v_h__16_1528_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_a_1564_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_a_1564_);
v_b_1565_ = lean_ctor_get(v_x_1512_, 1);
lean_inc(v_b_1565_);
lean_dec_ref_known(v_x_1512_, 2);
v___x_1566_ = lean_apply_3(v_h__15_1527_, lean_box(0), v_a_1564_, v_b_1565_);
return v___x_1566_;
}
default: 
{
lean_object* v_a_1567_; lean_object* v_b_1568_; lean_object* v___x_1569_; 
lean_dec(v_h__15_1527_);
lean_dec(v_h__14_1526_);
lean_dec(v_h__13_1525_);
lean_dec(v_h__12_1524_);
lean_dec(v_h__11_1523_);
lean_dec(v_h__10_1522_);
lean_dec(v_h__9_1521_);
lean_dec(v_h__8_1520_);
lean_dec(v_h__7_1519_);
lean_dec(v_h__6_1518_);
lean_dec(v_h__5_1517_);
lean_dec(v_h__4_1516_);
lean_dec(v_h__3_1515_);
lean_dec(v_h__2_1514_);
lean_dec(v_h__1_1513_);
v_a_1567_ = lean_ctor_get(v_x_1512_, 0);
lean_inc(v_a_1567_);
v_b_1568_ = lean_ctor_get(v_x_1512_, 1);
lean_inc(v_b_1568_);
lean_dec_ref_known(v_x_1512_, 2);
v___x_1569_ = lean_apply_3(v_h__16_1528_, lean_box(0), v_a_1567_, v_b_1568_);
return v___x_1569_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_containsGuarded_match__1_splitter___redArg___boxed(lean_object** _args){
lean_object* v_x_1570_ = _args[0];
lean_object* v_h__1_1571_ = _args[1];
lean_object* v_h__2_1572_ = _args[2];
lean_object* v_h__3_1573_ = _args[3];
lean_object* v_h__4_1574_ = _args[4];
lean_object* v_h__5_1575_ = _args[5];
lean_object* v_h__6_1576_ = _args[6];
lean_object* v_h__7_1577_ = _args[7];
lean_object* v_h__8_1578_ = _args[8];
lean_object* v_h__9_1579_ = _args[9];
lean_object* v_h__10_1580_ = _args[10];
lean_object* v_h__11_1581_ = _args[11];
lean_object* v_h__12_1582_ = _args[12];
lean_object* v_h__13_1583_ = _args[13];
lean_object* v_h__14_1584_ = _args[14];
lean_object* v_h__15_1585_ = _args[15];
lean_object* v_h__16_1586_ = _args[16];
_start:
{
lean_object* v_res_1587_; 
v_res_1587_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_containsGuarded_match__1_splitter___redArg(v_x_1570_, v_h__1_1571_, v_h__2_1572_, v_h__3_1573_, v_h__4_1574_, v_h__5_1575_, v_h__6_1576_, v_h__7_1577_, v_h__8_1578_, v_h__9_1579_, v_h__10_1580_, v_h__11_1581_, v_h__12_1582_, v_h__13_1583_, v_h__14_1584_, v_h__15_1585_, v_h__16_1586_);
return v_res_1587_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_containsGuarded_match__1_splitter(lean_object* v_motive_1588_, lean_object* v_x_1589_, lean_object* v_x_1590_, lean_object* v_h__1_1591_, lean_object* v_h__2_1592_, lean_object* v_h__3_1593_, lean_object* v_h__4_1594_, lean_object* v_h__5_1595_, lean_object* v_h__6_1596_, lean_object* v_h__7_1597_, lean_object* v_h__8_1598_, lean_object* v_h__9_1599_, lean_object* v_h__10_1600_, lean_object* v_h__11_1601_, lean_object* v_h__12_1602_, lean_object* v_h__13_1603_, lean_object* v_h__14_1604_, lean_object* v_h__15_1605_, lean_object* v_h__16_1606_){
_start:
{
switch(lean_obj_tag(v_x_1590_))
{
case 0:
{
lean_object* v___x_1607_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__1_1591_);
v___x_1607_ = lean_apply_1(v_h__2_1592_, lean_box(0));
return v___x_1607_;
}
case 1:
{
lean_object* v_f_1608_; lean_object* v___x_1609_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_f_1608_ = lean_ctor_get(v_x_1590_, 0);
lean_inc_ref(v_f_1608_);
lean_dec_ref_known(v_x_1590_, 1);
v___x_1609_ = lean_apply_2(v_h__3_1593_, lean_box(0), v_f_1608_);
return v___x_1609_;
}
case 2:
{
lean_object* v_s_1610_; lean_object* v___x_1611_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_s_1610_ = lean_ctor_get(v_x_1590_, 0);
lean_inc_ref(v_s_1610_);
lean_dec_ref_known(v_x_1590_, 1);
v___x_1611_ = lean_apply_2(v_h__4_1594_, lean_box(0), v_s_1610_);
return v___x_1611_;
}
case 3:
{
lean_object* v_id_1612_; lean_object* v_d_1613_; lean_object* v___x_1614_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_id_1612_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_id_1612_);
v_d_1613_ = lean_ctor_get(v_x_1590_, 1);
lean_inc(v_d_1613_);
lean_dec_ref_known(v_x_1590_, 2);
v___x_1614_ = lean_apply_3(v_h__5_1595_, lean_box(0), v_id_1612_, v_d_1613_);
return v___x_1614_;
}
case 4:
{
lean_object* v_d_1615_; lean_object* v___x_1616_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_d_1615_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_d_1615_);
lean_dec_ref_known(v_x_1590_, 1);
v___x_1616_ = lean_apply_2(v_h__6_1596_, lean_box(0), v_d_1615_);
return v___x_1616_;
}
case 5:
{
lean_object* v_d_1617_; lean_object* v___x_1618_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_d_1617_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_d_1617_);
lean_dec_ref_known(v_x_1590_, 1);
v___x_1618_ = lean_apply_2(v_h__7_1597_, lean_box(0), v_d_1617_);
return v___x_1618_;
}
case 6:
{
lean_object* v_n_1619_; uint8_t v_isCumulative_1620_; lean_object* v_d_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_n_1619_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_n_1619_);
v_isCumulative_1620_ = lean_ctor_get_uint8(v_x_1590_, sizeof(void*)*2);
v_d_1621_ = lean_ctor_get(v_x_1590_, 1);
lean_inc(v_d_1621_);
lean_dec_ref_known(v_x_1590_, 2);
v___x_1622_ = lean_box(v_isCumulative_1620_);
v___x_1623_ = lean_apply_4(v_h__8_1598_, lean_box(0), v_n_1619_, v___x_1622_, v_d_1621_);
return v___x_1623_;
}
case 7:
{
lean_object* v_d_1624_; lean_object* v___x_1625_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_d_1624_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_d_1624_);
lean_dec_ref_known(v_x_1590_, 1);
v___x_1625_ = lean_apply_2(v_h__9_1599_, lean_box(0), v_d_1624_);
return v___x_1625_;
}
case 8:
{
uint8_t v_onlyNonCumulative_1626_; lean_object* v_d_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_onlyNonCumulative_1626_ = lean_ctor_get_uint8(v_x_1590_, sizeof(void*)*1);
v_d_1627_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_d_1627_);
lean_dec_ref_known(v_x_1590_, 1);
v___x_1628_ = lean_box(v_onlyNonCumulative_1626_);
v___x_1629_ = lean_apply_3(v_h__10_1600_, lean_box(0), v___x_1628_, v_d_1627_);
return v___x_1629_;
}
case 9:
{
lean_object* v_d_1630_; lean_object* v___x_1631_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_d_1630_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_d_1630_);
lean_dec_ref_known(v_x_1590_, 1);
v___x_1631_ = lean_apply_2(v_h__11_1601_, lean_box(0), v_d_1630_);
return v___x_1631_;
}
case 10:
{
lean_object* v_d_1632_; lean_object* v___x_1633_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_d_1632_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_d_1632_);
lean_dec_ref_known(v_x_1590_, 1);
v___x_1633_ = lean_apply_2(v_h__12_1602_, lean_box(0), v_d_1632_);
return v___x_1633_;
}
case 11:
{
lean_object* v_d_1634_; lean_object* v___x_1635_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_d_1634_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_d_1634_);
lean_dec_ref_known(v_x_1590_, 1);
v___x_1635_ = lean_apply_2(v_h__13_1603_, lean_box(0), v_d_1634_);
return v___x_1635_;
}
case 12:
{
lean_object* v_p_1636_; lean_object* v_d_1637_; lean_object* v___x_1638_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
v_p_1636_ = lean_ctor_get(v_x_1590_, 0);
lean_inc_ref(v_p_1636_);
v_d_1637_ = lean_ctor_get(v_x_1590_, 1);
lean_inc(v_d_1637_);
lean_dec_ref_known(v_x_1590_, 2);
v___x_1638_ = lean_apply_3(v_h__1_1591_, lean_box(0), v_p_1636_, v_d_1637_);
return v___x_1638_;
}
case 13:
{
lean_object* v_cost_1639_; lean_object* v_d_1640_; lean_object* v___x_1641_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__15_1605_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_cost_1639_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_cost_1639_);
v_d_1640_ = lean_ctor_get(v_x_1590_, 1);
lean_inc(v_d_1640_);
lean_dec_ref_known(v_x_1590_, 2);
v___x_1641_ = lean_apply_3(v_h__14_1604_, lean_box(0), v_cost_1639_, v_d_1640_);
return v___x_1641_;
}
case 14:
{
lean_object* v_a_1642_; lean_object* v_b_1643_; lean_object* v___x_1644_; 
lean_dec(v_h__16_1606_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_a_1642_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_a_1642_);
v_b_1643_ = lean_ctor_get(v_x_1590_, 1);
lean_inc(v_b_1643_);
lean_dec_ref_known(v_x_1590_, 2);
v___x_1644_ = lean_apply_3(v_h__15_1605_, lean_box(0), v_a_1642_, v_b_1643_);
return v___x_1644_;
}
default: 
{
lean_object* v_a_1645_; lean_object* v_b_1646_; lean_object* v___x_1647_; 
lean_dec(v_h__15_1605_);
lean_dec(v_h__14_1604_);
lean_dec(v_h__13_1603_);
lean_dec(v_h__12_1602_);
lean_dec(v_h__11_1601_);
lean_dec(v_h__10_1600_);
lean_dec(v_h__9_1599_);
lean_dec(v_h__8_1598_);
lean_dec(v_h__7_1597_);
lean_dec(v_h__6_1596_);
lean_dec(v_h__5_1595_);
lean_dec(v_h__4_1594_);
lean_dec(v_h__3_1593_);
lean_dec(v_h__2_1592_);
lean_dec(v_h__1_1591_);
v_a_1645_ = lean_ctor_get(v_x_1590_, 0);
lean_inc(v_a_1645_);
v_b_1646_ = lean_ctor_get(v_x_1590_, 1);
lean_inc(v_b_1646_);
lean_dec_ref_known(v_x_1590_, 2);
v___x_1647_ = lean_apply_3(v_h__16_1606_, lean_box(0), v_a_1645_, v_b_1646_);
return v___x_1647_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_containsGuarded_match__1_splitter___boxed(lean_object** _args){
lean_object* v_motive_1648_ = _args[0];
lean_object* v_x_1649_ = _args[1];
lean_object* v_x_1650_ = _args[2];
lean_object* v_h__1_1651_ = _args[3];
lean_object* v_h__2_1652_ = _args[4];
lean_object* v_h__3_1653_ = _args[5];
lean_object* v_h__4_1654_ = _args[6];
lean_object* v_h__5_1655_ = _args[7];
lean_object* v_h__6_1656_ = _args[8];
lean_object* v_h__7_1657_ = _args[9];
lean_object* v_h__8_1658_ = _args[10];
lean_object* v_h__9_1659_ = _args[11];
lean_object* v_h__10_1660_ = _args[12];
lean_object* v_h__11_1661_ = _args[13];
lean_object* v_h__12_1662_ = _args[14];
lean_object* v_h__13_1663_ = _args[15];
lean_object* v_h__14_1664_ = _args[16];
lean_object* v_h__15_1665_ = _args[17];
lean_object* v_h__16_1666_ = _args[18];
_start:
{
lean_object* v_res_1667_; 
v_res_1667_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_containsGuarded_match__1_splitter(v_motive_1648_, v_x_1649_, v_x_1650_, v_h__1_1651_, v_h__2_1652_, v_h__3_1653_, v_h__4_1654_, v_h__5_1655_, v_h__6_1656_, v_h__7_1657_, v_h__8_1658_, v_h__9_1659_, v_h__10_1660_, v_h__11_1661_, v_h__12_1662_, v_h__13_1663_, v_h__14_1664_, v_h__15_1665_, v_h__16_1666_);
return v_res_1667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_casesOn___override___redArg(lean_object* v_t_1668_, lean_object* v_failure_1669_, lean_object* v_newline_1670_, lean_object* v_text_1671_, lean_object* v_tagged_1672_, lean_object* v_flattened_1673_, lean_object* v_unflattenable_1674_, lean_object* v_indented_1675_, lean_object* v_aligned_1676_, lean_object* v_unindented_1677_, lean_object* v_final_1678_, lean_object* v_initial_1679_, lean_object* v_free_1680_, lean_object* v_guarded_1681_, lean_object* v_costing_1682_, lean_object* v_either_1683_, lean_object* v_append_1684_){
_start:
{
switch(lean_obj_tag(v_t_1668_))
{
case 0:
{
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
lean_inc(v_failure_1669_);
return v_failure_1669_;
}
case 1:
{
lean_object* v_f_1685_; lean_object* v___x_1686_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
v_f_1685_ = lean_ctor_get(v_t_1668_, 1);
lean_inc_ref(v_f_1685_);
lean_dec_ref_known(v_t_1668_, 2);
v___x_1686_ = lean_apply_1(v_newline_1670_, v_f_1685_);
return v___x_1686_;
}
case 2:
{
lean_object* v_s_1687_; lean_object* v___x_1688_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_newline_1670_);
v_s_1687_ = lean_ctor_get(v_t_1668_, 1);
lean_inc_ref(v_s_1687_);
lean_dec_ref_known(v_t_1668_, 2);
v___x_1688_ = lean_apply_1(v_text_1671_, v_s_1687_);
return v___x_1688_;
}
case 3:
{
lean_object* v_id_1689_; lean_object* v_d_1690_; lean_object* v___x_1691_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_id_1689_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_id_1689_);
v_d_1690_ = lean_ctor_get(v_t_1668_, 2);
lean_inc(v_d_1690_);
lean_dec_ref_known(v_t_1668_, 3);
v___x_1691_ = lean_apply_2(v_tagged_1672_, v_id_1689_, v_d_1690_);
return v___x_1691_;
}
case 4:
{
lean_object* v_d_1692_; lean_object* v___x_1693_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_d_1692_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_d_1692_);
lean_dec_ref_known(v_t_1668_, 2);
v___x_1693_ = lean_apply_1(v_flattened_1673_, v_d_1692_);
return v___x_1693_;
}
case 5:
{
lean_object* v_d_1694_; lean_object* v___x_1695_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_d_1694_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_d_1694_);
lean_dec_ref_known(v_t_1668_, 2);
v___x_1695_ = lean_apply_1(v_unflattenable_1674_, v_d_1694_);
return v___x_1695_;
}
case 6:
{
lean_object* v_n_1696_; uint8_t v_isCumulative_1697_; lean_object* v_d_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_n_1696_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_n_1696_);
v_isCumulative_1697_ = lean_ctor_get_uint8(v_t_1668_, sizeof(void*)*3 + 8);
v_d_1698_ = lean_ctor_get(v_t_1668_, 2);
lean_inc(v_d_1698_);
lean_dec_ref_known(v_t_1668_, 3);
v___x_1699_ = lean_box(v_isCumulative_1697_);
v___x_1700_ = lean_apply_3(v_indented_1675_, v_n_1696_, v___x_1699_, v_d_1698_);
return v___x_1700_;
}
case 7:
{
lean_object* v_d_1701_; lean_object* v___x_1702_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_d_1701_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_d_1701_);
lean_dec_ref_known(v_t_1668_, 2);
v___x_1702_ = lean_apply_1(v_aligned_1676_, v_d_1701_);
return v___x_1702_;
}
case 8:
{
uint8_t v_onlyNonCumulative_1703_; lean_object* v_d_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_onlyNonCumulative_1703_ = lean_ctor_get_uint8(v_t_1668_, sizeof(void*)*2 + 8);
v_d_1704_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_d_1704_);
lean_dec_ref_known(v_t_1668_, 2);
v___x_1705_ = lean_box(v_onlyNonCumulative_1703_);
v___x_1706_ = lean_apply_2(v_unindented_1677_, v___x_1705_, v_d_1704_);
return v___x_1706_;
}
case 9:
{
lean_object* v_d_1707_; lean_object* v___x_1708_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_d_1707_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_d_1707_);
lean_dec_ref_known(v_t_1668_, 2);
v___x_1708_ = lean_apply_1(v_final_1678_, v_d_1707_);
return v___x_1708_;
}
case 10:
{
lean_object* v_d_1709_; lean_object* v___x_1710_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_d_1709_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_d_1709_);
lean_dec_ref_known(v_t_1668_, 2);
v___x_1710_ = lean_apply_1(v_initial_1679_, v_d_1709_);
return v___x_1710_;
}
case 11:
{
lean_object* v_d_1711_; lean_object* v___x_1712_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_d_1711_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_d_1711_);
lean_dec_ref_known(v_t_1668_, 2);
v___x_1712_ = lean_apply_1(v_free_1680_, v_d_1711_);
return v___x_1712_;
}
case 12:
{
lean_object* v_p_1713_; lean_object* v_d_1714_; lean_object* v___x_1715_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_p_1713_ = lean_ctor_get(v_t_1668_, 1);
lean_inc_ref(v_p_1713_);
v_d_1714_ = lean_ctor_get(v_t_1668_, 2);
lean_inc(v_d_1714_);
lean_dec_ref_known(v_t_1668_, 3);
v___x_1715_ = lean_apply_2(v_guarded_1681_, v_p_1713_, v_d_1714_);
return v___x_1715_;
}
case 13:
{
lean_object* v_cost_1716_; lean_object* v_d_1717_; lean_object* v___x_1718_; 
lean_dec(v_append_1684_);
lean_dec(v_either_1683_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_cost_1716_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_cost_1716_);
v_d_1717_ = lean_ctor_get(v_t_1668_, 2);
lean_inc(v_d_1717_);
lean_dec_ref_known(v_t_1668_, 3);
v___x_1718_ = lean_apply_2(v_costing_1682_, v_cost_1716_, v_d_1717_);
return v___x_1718_;
}
case 14:
{
lean_object* v_a_1719_; lean_object* v_b_1720_; lean_object* v___x_1721_; 
lean_dec(v_append_1684_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_a_1719_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_a_1719_);
v_b_1720_ = lean_ctor_get(v_t_1668_, 2);
lean_inc(v_b_1720_);
lean_dec_ref_known(v_t_1668_, 3);
v___x_1721_ = lean_apply_2(v_either_1683_, v_a_1719_, v_b_1720_);
return v___x_1721_;
}
default: 
{
lean_object* v_a_1722_; lean_object* v_b_1723_; lean_object* v___x_1724_; 
lean_dec(v_either_1683_);
lean_dec(v_costing_1682_);
lean_dec(v_guarded_1681_);
lean_dec(v_free_1680_);
lean_dec(v_initial_1679_);
lean_dec(v_final_1678_);
lean_dec(v_unindented_1677_);
lean_dec(v_aligned_1676_);
lean_dec(v_indented_1675_);
lean_dec(v_unflattenable_1674_);
lean_dec(v_flattened_1673_);
lean_dec(v_tagged_1672_);
lean_dec(v_text_1671_);
lean_dec(v_newline_1670_);
v_a_1722_ = lean_ctor_get(v_t_1668_, 1);
lean_inc(v_a_1722_);
v_b_1723_ = lean_ctor_get(v_t_1668_, 2);
lean_inc(v_b_1723_);
lean_dec_ref_known(v_t_1668_, 3);
v___x_1724_ = lean_apply_2(v_append_1684_, v_a_1722_, v_b_1723_);
return v___x_1724_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_casesOn___override___redArg___boxed(lean_object** _args){
lean_object* v_t_1725_ = _args[0];
lean_object* v_failure_1726_ = _args[1];
lean_object* v_newline_1727_ = _args[2];
lean_object* v_text_1728_ = _args[3];
lean_object* v_tagged_1729_ = _args[4];
lean_object* v_flattened_1730_ = _args[5];
lean_object* v_unflattenable_1731_ = _args[6];
lean_object* v_indented_1732_ = _args[7];
lean_object* v_aligned_1733_ = _args[8];
lean_object* v_unindented_1734_ = _args[9];
lean_object* v_final_1735_ = _args[10];
lean_object* v_initial_1736_ = _args[11];
lean_object* v_free_1737_ = _args[12];
lean_object* v_guarded_1738_ = _args[13];
lean_object* v_costing_1739_ = _args[14];
lean_object* v_either_1740_ = _args[15];
lean_object* v_append_1741_ = _args[16];
_start:
{
lean_object* v_res_1742_; 
v_res_1742_ = l_Lean_Fmt_Doc_casesOn___override___redArg(v_t_1725_, v_failure_1726_, v_newline_1727_, v_text_1728_, v_tagged_1729_, v_flattened_1730_, v_unflattenable_1731_, v_indented_1732_, v_aligned_1733_, v_unindented_1734_, v_final_1735_, v_initial_1736_, v_free_1737_, v_guarded_1738_, v_costing_1739_, v_either_1740_, v_append_1741_);
lean_dec(v_failure_1726_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_casesOn___override(lean_object* v_00_u03c4_1743_, lean_object* v_motive_1744_, lean_object* v_t_1745_, lean_object* v_failure_1746_, lean_object* v_newline_1747_, lean_object* v_text_1748_, lean_object* v_tagged_1749_, lean_object* v_flattened_1750_, lean_object* v_unflattenable_1751_, lean_object* v_indented_1752_, lean_object* v_aligned_1753_, lean_object* v_unindented_1754_, lean_object* v_final_1755_, lean_object* v_initial_1756_, lean_object* v_free_1757_, lean_object* v_guarded_1758_, lean_object* v_costing_1759_, lean_object* v_either_1760_, lean_object* v_append_1761_){
_start:
{
switch(lean_obj_tag(v_t_1745_))
{
case 0:
{
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
lean_inc(v_failure_1746_);
return v_failure_1746_;
}
case 1:
{
lean_object* v_f_1762_; lean_object* v___x_1763_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
v_f_1762_ = lean_ctor_get(v_t_1745_, 1);
lean_inc_ref(v_f_1762_);
lean_dec_ref_known(v_t_1745_, 2);
v___x_1763_ = lean_apply_1(v_newline_1747_, v_f_1762_);
return v___x_1763_;
}
case 2:
{
lean_object* v_s_1764_; lean_object* v___x_1765_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_newline_1747_);
v_s_1764_ = lean_ctor_get(v_t_1745_, 1);
lean_inc_ref(v_s_1764_);
lean_dec_ref_known(v_t_1745_, 2);
v___x_1765_ = lean_apply_1(v_text_1748_, v_s_1764_);
return v___x_1765_;
}
case 3:
{
lean_object* v_id_1766_; lean_object* v_d_1767_; lean_object* v___x_1768_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_id_1766_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_id_1766_);
v_d_1767_ = lean_ctor_get(v_t_1745_, 2);
lean_inc(v_d_1767_);
lean_dec_ref_known(v_t_1745_, 3);
v___x_1768_ = lean_apply_2(v_tagged_1749_, v_id_1766_, v_d_1767_);
return v___x_1768_;
}
case 4:
{
lean_object* v_d_1769_; lean_object* v___x_1770_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_d_1769_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_d_1769_);
lean_dec_ref_known(v_t_1745_, 2);
v___x_1770_ = lean_apply_1(v_flattened_1750_, v_d_1769_);
return v___x_1770_;
}
case 5:
{
lean_object* v_d_1771_; lean_object* v___x_1772_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_d_1771_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_d_1771_);
lean_dec_ref_known(v_t_1745_, 2);
v___x_1772_ = lean_apply_1(v_unflattenable_1751_, v_d_1771_);
return v___x_1772_;
}
case 6:
{
lean_object* v_n_1773_; uint8_t v_isCumulative_1774_; lean_object* v_d_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_n_1773_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_n_1773_);
v_isCumulative_1774_ = lean_ctor_get_uint8(v_t_1745_, sizeof(void*)*3 + 8);
v_d_1775_ = lean_ctor_get(v_t_1745_, 2);
lean_inc(v_d_1775_);
lean_dec_ref_known(v_t_1745_, 3);
v___x_1776_ = lean_box(v_isCumulative_1774_);
v___x_1777_ = lean_apply_3(v_indented_1752_, v_n_1773_, v___x_1776_, v_d_1775_);
return v___x_1777_;
}
case 7:
{
lean_object* v_d_1778_; lean_object* v___x_1779_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_d_1778_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_d_1778_);
lean_dec_ref_known(v_t_1745_, 2);
v___x_1779_ = lean_apply_1(v_aligned_1753_, v_d_1778_);
return v___x_1779_;
}
case 8:
{
uint8_t v_onlyNonCumulative_1780_; lean_object* v_d_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_onlyNonCumulative_1780_ = lean_ctor_get_uint8(v_t_1745_, sizeof(void*)*2 + 8);
v_d_1781_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_d_1781_);
lean_dec_ref_known(v_t_1745_, 2);
v___x_1782_ = lean_box(v_onlyNonCumulative_1780_);
v___x_1783_ = lean_apply_2(v_unindented_1754_, v___x_1782_, v_d_1781_);
return v___x_1783_;
}
case 9:
{
lean_object* v_d_1784_; lean_object* v___x_1785_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_d_1784_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_d_1784_);
lean_dec_ref_known(v_t_1745_, 2);
v___x_1785_ = lean_apply_1(v_final_1755_, v_d_1784_);
return v___x_1785_;
}
case 10:
{
lean_object* v_d_1786_; lean_object* v___x_1787_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_d_1786_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_d_1786_);
lean_dec_ref_known(v_t_1745_, 2);
v___x_1787_ = lean_apply_1(v_initial_1756_, v_d_1786_);
return v___x_1787_;
}
case 11:
{
lean_object* v_d_1788_; lean_object* v___x_1789_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_d_1788_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_d_1788_);
lean_dec_ref_known(v_t_1745_, 2);
v___x_1789_ = lean_apply_1(v_free_1757_, v_d_1788_);
return v___x_1789_;
}
case 12:
{
lean_object* v_p_1790_; lean_object* v_d_1791_; lean_object* v___x_1792_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_p_1790_ = lean_ctor_get(v_t_1745_, 1);
lean_inc_ref(v_p_1790_);
v_d_1791_ = lean_ctor_get(v_t_1745_, 2);
lean_inc(v_d_1791_);
lean_dec_ref_known(v_t_1745_, 3);
v___x_1792_ = lean_apply_2(v_guarded_1758_, v_p_1790_, v_d_1791_);
return v___x_1792_;
}
case 13:
{
lean_object* v_cost_1793_; lean_object* v_d_1794_; lean_object* v___x_1795_; 
lean_dec(v_append_1761_);
lean_dec(v_either_1760_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_cost_1793_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_cost_1793_);
v_d_1794_ = lean_ctor_get(v_t_1745_, 2);
lean_inc(v_d_1794_);
lean_dec_ref_known(v_t_1745_, 3);
v___x_1795_ = lean_apply_2(v_costing_1759_, v_cost_1793_, v_d_1794_);
return v___x_1795_;
}
case 14:
{
lean_object* v_a_1796_; lean_object* v_b_1797_; lean_object* v___x_1798_; 
lean_dec(v_append_1761_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_a_1796_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_a_1796_);
v_b_1797_ = lean_ctor_get(v_t_1745_, 2);
lean_inc(v_b_1797_);
lean_dec_ref_known(v_t_1745_, 3);
v___x_1798_ = lean_apply_2(v_either_1760_, v_a_1796_, v_b_1797_);
return v___x_1798_;
}
default: 
{
lean_object* v_a_1799_; lean_object* v_b_1800_; lean_object* v___x_1801_; 
lean_dec(v_either_1760_);
lean_dec(v_costing_1759_);
lean_dec(v_guarded_1758_);
lean_dec(v_free_1757_);
lean_dec(v_initial_1756_);
lean_dec(v_final_1755_);
lean_dec(v_unindented_1754_);
lean_dec(v_aligned_1753_);
lean_dec(v_indented_1752_);
lean_dec(v_unflattenable_1751_);
lean_dec(v_flattened_1750_);
lean_dec(v_tagged_1749_);
lean_dec(v_text_1748_);
lean_dec(v_newline_1747_);
v_a_1799_ = lean_ctor_get(v_t_1745_, 1);
lean_inc(v_a_1799_);
v_b_1800_ = lean_ctor_get(v_t_1745_, 2);
lean_inc(v_b_1800_);
lean_dec_ref_known(v_t_1745_, 3);
v___x_1801_ = lean_apply_2(v_append_1761_, v_a_1799_, v_b_1800_);
return v___x_1801_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_casesOn___override___boxed(lean_object** _args){
lean_object* v_00_u03c4_1802_ = _args[0];
lean_object* v_motive_1803_ = _args[1];
lean_object* v_t_1804_ = _args[2];
lean_object* v_failure_1805_ = _args[3];
lean_object* v_newline_1806_ = _args[4];
lean_object* v_text_1807_ = _args[5];
lean_object* v_tagged_1808_ = _args[6];
lean_object* v_flattened_1809_ = _args[7];
lean_object* v_unflattenable_1810_ = _args[8];
lean_object* v_indented_1811_ = _args[9];
lean_object* v_aligned_1812_ = _args[10];
lean_object* v_unindented_1813_ = _args[11];
lean_object* v_final_1814_ = _args[12];
lean_object* v_initial_1815_ = _args[13];
lean_object* v_free_1816_ = _args[14];
lean_object* v_guarded_1817_ = _args[15];
lean_object* v_costing_1818_ = _args[16];
lean_object* v_either_1819_ = _args[17];
lean_object* v_append_1820_ = _args[18];
_start:
{
lean_object* v_res_1821_; 
v_res_1821_ = l_Lean_Fmt_Doc_casesOn___override(v_00_u03c4_1802_, v_motive_1803_, v_t_1804_, v_failure_1805_, v_newline_1806_, v_text_1807_, v_tagged_1808_, v_flattened_1809_, v_unflattenable_1810_, v_indented_1811_, v_aligned_1812_, v_unindented_1813_, v_final_1814_, v_initial_1815_, v_free_1816_, v_guarded_1817_, v_costing_1818_, v_either_1819_, v_append_1820_);
lean_dec(v_failure_1805_);
return v_res_1821_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failure___override___redArg(){
_start:
{
lean_object* v___x_1823_; 
v___x_1823_ = lean_box(0);
return v___x_1823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failure___override___redArg___boxed(lean_object* v___dummy_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l_Lean_Fmt_Doc_failure___override___redArg();
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failure___override(lean_object* v_00_u03c4_1826_){
_start:
{
lean_object* v___x_1827_; 
v___x_1827_ = lean_box(0);
return v___x_1827_;
}
}
static uint16_t _init_l_Lean_Fmt_Doc_newline___override___redArg___closed__1(void){
_start:
{
uint16_t v___x_1830_; uint16_t v___x_1831_; 
v___x_1830_ = l_Lean_Fmt_newlineFailureSet;
v___x_1831_ = lean_uint16_complement(v___x_1830_);
return v___x_1831_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_newline___override___redArg(lean_object* v_f_1832_){
_start:
{
uint16_t v___x_1833_; lean_object* v___x_1834_; uint8_t v___y_1836_; uint8_t v___y_1837_; lean_object* v___x_1842_; lean_object* v___x_1843_; uint8_t v___x_1844_; uint8_t v___y_1846_; 
v___x_1833_ = l_Lean_Fmt_newlineFailureSet;
v___x_1834_ = ((lean_object*)(l_Lean_Fmt_Doc_newline___override___redArg___closed__0));
v___x_1842_ = lean_string_utf8_byte_size(v_f_1832_);
v___x_1843_ = lean_unsigned_to_nat(0u);
v___x_1844_ = lean_nat_dec_eq(v___x_1842_, v___x_1843_);
if (v___x_1844_ == 0)
{
uint8_t v___x_1849_; 
v___x_1849_ = 2;
v___y_1846_ = v___x_1849_;
goto v___jp_1845_;
}
else
{
uint8_t v___x_1850_; 
v___x_1850_ = 1;
v___y_1846_ = v___x_1850_;
goto v___jp_1845_;
}
v___jp_1835_:
{
uint8_t v___x_1838_; uint16_t v___x_1839_; uint8_t v___x_1840_; lean_object* v___x_1841_; 
v___x_1838_ = 1;
v___x_1839_ = lean_uint16_once(&l_Lean_Fmt_Doc_newline___override___redArg___closed__1, &l_Lean_Fmt_Doc_newline___override___redArg___closed__1_once, _init_l_Lean_Fmt_Doc_newline___override___redArg___closed__1);
v___x_1840_ = 0;
v___x_1841_ = lean_alloc_ctor(1, 2, 8);
lean_ctor_set(v___x_1841_, 0, v___x_1834_);
lean_ctor_set(v___x_1841_, 1, v_f_1832_);
lean_ctor_set_uint16(v___x_1841_, sizeof(void*)*2, v___x_1833_);
lean_ctor_set_uint8(v___x_1841_, sizeof(void*)*2 + 4, v___y_1836_);
lean_ctor_set_uint8(v___x_1841_, sizeof(void*)*2 + 5, v___y_1837_);
lean_ctor_set_uint8(v___x_1841_, sizeof(void*)*2 + 6, v___x_1838_);
lean_ctor_set_uint16(v___x_1841_, sizeof(void*)*2 + 2, v___x_1839_);
lean_ctor_set_uint8(v___x_1841_, sizeof(void*)*2 + 7, v___x_1840_);
return v___x_1841_;
}
v___jp_1845_:
{
if (v___x_1844_ == 0)
{
uint8_t v___x_1847_; 
v___x_1847_ = 0;
v___y_1836_ = v___y_1846_;
v___y_1837_ = v___x_1847_;
goto v___jp_1835_;
}
else
{
uint8_t v___x_1848_; 
v___x_1848_ = 1;
v___y_1836_ = v___y_1846_;
v___y_1837_ = v___x_1848_;
goto v___jp_1835_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_newline___override(lean_object* v_00_u03c4_1851_, lean_object* v_f_1852_){
_start:
{
lean_object* v___x_1853_; 
v___x_1853_ = l_Lean_Fmt_Doc_newline___override___redArg(v_f_1852_);
return v___x_1853_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_atomicness___override___redArg(lean_object* v_x_1854_){
_start:
{
switch(lean_obj_tag(v_x_1854_))
{
case 0:
{
uint8_t v___x_1855_; 
v___x_1855_ = 0;
return v___x_1855_;
}
case 3:
{
uint8_t v_atomicness_1856_; 
v_atomicness_1856_ = lean_ctor_get_uint8(v_x_1854_, sizeof(void*)*3 + 6);
return v_atomicness_1856_;
}
case 6:
{
uint8_t v_atomicness_1857_; 
v_atomicness_1857_ = lean_ctor_get_uint8(v_x_1854_, sizeof(void*)*3 + 6);
return v_atomicness_1857_;
}
case 12:
{
uint8_t v_atomicness_1858_; 
v_atomicness_1858_ = lean_ctor_get_uint8(v_x_1854_, sizeof(void*)*3 + 6);
return v_atomicness_1858_;
}
case 13:
{
uint8_t v_atomicness_1859_; 
v_atomicness_1859_ = lean_ctor_get_uint8(v_x_1854_, sizeof(void*)*3 + 6);
return v_atomicness_1859_;
}
case 14:
{
uint8_t v_atomicness_1860_; 
v_atomicness_1860_ = lean_ctor_get_uint8(v_x_1854_, sizeof(void*)*3 + 6);
return v_atomicness_1860_;
}
case 15:
{
uint8_t v_atomicness_1861_; 
v_atomicness_1861_ = lean_ctor_get_uint8(v_x_1854_, sizeof(void*)*3 + 6);
return v_atomicness_1861_;
}
default: 
{
uint8_t v_atomicness_1862_; 
v_atomicness_1862_ = lean_ctor_get_uint8(v_x_1854_, sizeof(void*)*2 + 6);
return v_atomicness_1862_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_atomicness___override___redArg___boxed(lean_object* v_x_1863_){
_start:
{
uint8_t v_res_1864_; lean_object* v_r_1865_; 
v_res_1864_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_x_1863_);
lean_dec(v_x_1863_);
v_r_1865_ = lean_box(v_res_1864_);
return v_r_1865_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(lean_object* v_x_1866_){
_start:
{
if (lean_obj_tag(v_x_1866_) == 0)
{
lean_object* v___x_1867_; 
v___x_1867_ = lean_box(0);
return v___x_1867_;
}
else
{
lean_object* v_maxNewlineCount_x3f_1868_; 
v_maxNewlineCount_x3f_1868_ = lean_ctor_get(v_x_1866_, 0);
lean_inc(v_maxNewlineCount_x3f_1868_);
return v_maxNewlineCount_x3f_1868_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg___boxed(lean_object* v_x_1869_){
_start:
{
lean_object* v_res_1870_; 
v_res_1870_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_x_1869_);
lean_dec(v_x_1869_);
return v_res_1870_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(lean_object* v_x_1871_){
_start:
{
switch(lean_obj_tag(v_x_1871_))
{
case 0:
{
uint8_t v___x_1872_; 
v___x_1872_ = 1;
return v___x_1872_;
}
case 3:
{
uint8_t v_alwaysNonEmptiness_1873_; 
v_alwaysNonEmptiness_1873_ = lean_ctor_get_uint8(v_x_1871_, sizeof(void*)*3 + 5);
return v_alwaysNonEmptiness_1873_;
}
case 6:
{
uint8_t v_alwaysNonEmptiness_1874_; 
v_alwaysNonEmptiness_1874_ = lean_ctor_get_uint8(v_x_1871_, sizeof(void*)*3 + 5);
return v_alwaysNonEmptiness_1874_;
}
case 12:
{
uint8_t v_alwaysNonEmptiness_1875_; 
v_alwaysNonEmptiness_1875_ = lean_ctor_get_uint8(v_x_1871_, sizeof(void*)*3 + 5);
return v_alwaysNonEmptiness_1875_;
}
case 13:
{
uint8_t v_alwaysNonEmptiness_1876_; 
v_alwaysNonEmptiness_1876_ = lean_ctor_get_uint8(v_x_1871_, sizeof(void*)*3 + 5);
return v_alwaysNonEmptiness_1876_;
}
case 14:
{
uint8_t v_alwaysNonEmptiness_1877_; 
v_alwaysNonEmptiness_1877_ = lean_ctor_get_uint8(v_x_1871_, sizeof(void*)*3 + 5);
return v_alwaysNonEmptiness_1877_;
}
case 15:
{
uint8_t v_alwaysNonEmptiness_1878_; 
v_alwaysNonEmptiness_1878_ = lean_ctor_get_uint8(v_x_1871_, sizeof(void*)*3 + 5);
return v_alwaysNonEmptiness_1878_;
}
default: 
{
uint8_t v_alwaysNonEmptiness_1879_; 
v_alwaysNonEmptiness_1879_ = lean_ctor_get_uint8(v_x_1871_, sizeof(void*)*2 + 5);
return v_alwaysNonEmptiness_1879_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg___boxed(lean_object* v_x_1880_){
_start:
{
uint8_t v_res_1881_; lean_object* v_r_1882_; 
v_res_1881_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_x_1880_);
lean_dec(v_x_1880_);
v_r_1882_ = lean_box(v_res_1881_);
return v_r_1882_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_Doc_neverFailsSet___override___redArg(lean_object* v_x_1883_){
_start:
{
switch(lean_obj_tag(v_x_1883_))
{
case 0:
{
uint16_t v___x_1884_; 
v___x_1884_ = 0;
return v___x_1884_;
}
case 3:
{
uint16_t v_neverFailsSet_1885_; 
v_neverFailsSet_1885_ = lean_ctor_get_uint16(v_x_1883_, sizeof(void*)*3 + 2);
return v_neverFailsSet_1885_;
}
case 6:
{
uint16_t v_neverFailsSet_1886_; 
v_neverFailsSet_1886_ = lean_ctor_get_uint16(v_x_1883_, sizeof(void*)*3 + 2);
return v_neverFailsSet_1886_;
}
case 12:
{
uint16_t v_neverFailsSet_1887_; 
v_neverFailsSet_1887_ = lean_ctor_get_uint16(v_x_1883_, sizeof(void*)*3 + 2);
return v_neverFailsSet_1887_;
}
case 13:
{
uint16_t v_neverFailsSet_1888_; 
v_neverFailsSet_1888_ = lean_ctor_get_uint16(v_x_1883_, sizeof(void*)*3 + 2);
return v_neverFailsSet_1888_;
}
case 14:
{
uint16_t v_neverFailsSet_1889_; 
v_neverFailsSet_1889_ = lean_ctor_get_uint16(v_x_1883_, sizeof(void*)*3 + 2);
return v_neverFailsSet_1889_;
}
case 15:
{
uint16_t v_neverFailsSet_1890_; 
v_neverFailsSet_1890_ = lean_ctor_get_uint16(v_x_1883_, sizeof(void*)*3 + 2);
return v_neverFailsSet_1890_;
}
default: 
{
uint16_t v_neverFailsSet_1891_; 
v_neverFailsSet_1891_ = lean_ctor_get_uint16(v_x_1883_, sizeof(void*)*2 + 2);
return v_neverFailsSet_1891_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_neverFailsSet___override___redArg___boxed(lean_object* v_x_1892_){
_start:
{
uint16_t v_res_1893_; lean_object* v_r_1894_; 
v_res_1893_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_x_1892_);
lean_dec(v_x_1892_);
v_r_1894_ = lean_box(v_res_1893_);
return v_r_1894_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_containsGuarded___override___redArg(lean_object* v_x_1895_){
_start:
{
switch(lean_obj_tag(v_x_1895_))
{
case 0:
{
uint8_t v___x_1896_; 
v___x_1896_ = 0;
return v___x_1896_;
}
case 3:
{
uint8_t v_containsGuarded_1897_; 
v_containsGuarded_1897_ = lean_ctor_get_uint8(v_x_1895_, sizeof(void*)*3 + 7);
return v_containsGuarded_1897_;
}
case 6:
{
uint8_t v_containsGuarded_1898_; 
v_containsGuarded_1898_ = lean_ctor_get_uint8(v_x_1895_, sizeof(void*)*3 + 7);
return v_containsGuarded_1898_;
}
case 12:
{
uint8_t v_containsGuarded_1899_; 
v_containsGuarded_1899_ = lean_ctor_get_uint8(v_x_1895_, sizeof(void*)*3 + 7);
return v_containsGuarded_1899_;
}
case 13:
{
uint8_t v_containsGuarded_1900_; 
v_containsGuarded_1900_ = lean_ctor_get_uint8(v_x_1895_, sizeof(void*)*3 + 7);
return v_containsGuarded_1900_;
}
case 14:
{
uint8_t v_containsGuarded_1901_; 
v_containsGuarded_1901_ = lean_ctor_get_uint8(v_x_1895_, sizeof(void*)*3 + 7);
return v_containsGuarded_1901_;
}
case 15:
{
uint8_t v_containsGuarded_1902_; 
v_containsGuarded_1902_ = lean_ctor_get_uint8(v_x_1895_, sizeof(void*)*3 + 7);
return v_containsGuarded_1902_;
}
default: 
{
uint8_t v_containsGuarded_1903_; 
v_containsGuarded_1903_ = lean_ctor_get_uint8(v_x_1895_, sizeof(void*)*2 + 7);
return v_containsGuarded_1903_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_containsGuarded___override___redArg___boxed(lean_object* v_x_1904_){
_start:
{
uint8_t v_res_1905_; lean_object* v_r_1906_; 
v_res_1905_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_x_1904_);
lean_dec(v_x_1904_);
v_r_1906_ = lean_box(v_res_1905_);
return v_r_1906_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(lean_object* v_x_1907_){
_start:
{
switch(lean_obj_tag(v_x_1907_))
{
case 0:
{
uint8_t v___x_1908_; 
v___x_1908_ = 2;
return v___x_1908_;
}
case 3:
{
uint8_t v_alwaysEmptiness_1909_; 
v_alwaysEmptiness_1909_ = lean_ctor_get_uint8(v_x_1907_, sizeof(void*)*3 + 4);
return v_alwaysEmptiness_1909_;
}
case 6:
{
uint8_t v_alwaysEmptiness_1910_; 
v_alwaysEmptiness_1910_ = lean_ctor_get_uint8(v_x_1907_, sizeof(void*)*3 + 4);
return v_alwaysEmptiness_1910_;
}
case 12:
{
uint8_t v_alwaysEmptiness_1911_; 
v_alwaysEmptiness_1911_ = lean_ctor_get_uint8(v_x_1907_, sizeof(void*)*3 + 4);
return v_alwaysEmptiness_1911_;
}
case 13:
{
uint8_t v_alwaysEmptiness_1912_; 
v_alwaysEmptiness_1912_ = lean_ctor_get_uint8(v_x_1907_, sizeof(void*)*3 + 4);
return v_alwaysEmptiness_1912_;
}
case 14:
{
uint8_t v_alwaysEmptiness_1913_; 
v_alwaysEmptiness_1913_ = lean_ctor_get_uint8(v_x_1907_, sizeof(void*)*3 + 4);
return v_alwaysEmptiness_1913_;
}
case 15:
{
uint8_t v_alwaysEmptiness_1914_; 
v_alwaysEmptiness_1914_ = lean_ctor_get_uint8(v_x_1907_, sizeof(void*)*3 + 4);
return v_alwaysEmptiness_1914_;
}
default: 
{
uint8_t v_alwaysEmptiness_1915_; 
v_alwaysEmptiness_1915_ = lean_ctor_get_uint8(v_x_1907_, sizeof(void*)*2 + 4);
return v_alwaysEmptiness_1915_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg___boxed(lean_object* v_x_1916_){
_start:
{
uint8_t v_res_1917_; lean_object* v_r_1918_; 
v_res_1917_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_x_1916_);
lean_dec(v_x_1916_);
v_r_1918_ = lean_box(v_res_1917_);
return v_r_1918_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_Doc_failureSet___override___redArg(lean_object* v_x_1919_){
_start:
{
switch(lean_obj_tag(v_x_1919_))
{
case 0:
{
uint16_t v___x_1920_; 
v___x_1920_ = 65535;
return v___x_1920_;
}
case 3:
{
uint16_t v_failureSet_1921_; 
v_failureSet_1921_ = lean_ctor_get_uint16(v_x_1919_, sizeof(void*)*3);
return v_failureSet_1921_;
}
case 6:
{
uint16_t v_failureSet_1922_; 
v_failureSet_1922_ = lean_ctor_get_uint16(v_x_1919_, sizeof(void*)*3);
return v_failureSet_1922_;
}
case 12:
{
uint16_t v_failureSet_1923_; 
v_failureSet_1923_ = lean_ctor_get_uint16(v_x_1919_, sizeof(void*)*3);
return v_failureSet_1923_;
}
case 13:
{
uint16_t v_failureSet_1924_; 
v_failureSet_1924_ = lean_ctor_get_uint16(v_x_1919_, sizeof(void*)*3);
return v_failureSet_1924_;
}
case 14:
{
uint16_t v_failureSet_1925_; 
v_failureSet_1925_ = lean_ctor_get_uint16(v_x_1919_, sizeof(void*)*3);
return v_failureSet_1925_;
}
case 15:
{
uint16_t v_failureSet_1926_; 
v_failureSet_1926_ = lean_ctor_get_uint16(v_x_1919_, sizeof(void*)*3);
return v_failureSet_1926_;
}
default: 
{
uint16_t v_failureSet_1927_; 
v_failureSet_1927_ = lean_ctor_get_uint16(v_x_1919_, sizeof(void*)*2);
return v_failureSet_1927_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failureSet___override___redArg___boxed(lean_object* v_x_1928_){
_start:
{
uint16_t v_res_1929_; lean_object* v_r_1930_; 
v_res_1929_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_x_1928_);
lean_dec(v_x_1928_);
v_r_1930_ = lean_box(v_res_1929_);
return v_r_1930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_tagged___override___redArg(lean_object* v_id_1931_, lean_object* v_d_1932_){
_start:
{
uint16_t v___x_1933_; lean_object* v___x_1934_; uint8_t v___x_1935_; uint8_t v___x_1936_; uint8_t v___x_1937_; uint16_t v___x_1938_; uint8_t v___x_1939_; lean_object* v___x_1940_; 
v___x_1933_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_1932_);
v___x_1934_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_d_1932_);
v___x_1935_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_1932_);
v___x_1936_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_1932_);
v___x_1937_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_1932_);
v___x_1938_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_d_1932_);
v___x_1939_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_d_1932_);
v___x_1940_ = lean_alloc_ctor(3, 3, 8);
lean_ctor_set(v___x_1940_, 0, v___x_1934_);
lean_ctor_set(v___x_1940_, 1, v_id_1931_);
lean_ctor_set(v___x_1940_, 2, v_d_1932_);
lean_ctor_set_uint16(v___x_1940_, sizeof(void*)*3, v___x_1933_);
lean_ctor_set_uint8(v___x_1940_, sizeof(void*)*3 + 4, v___x_1935_);
lean_ctor_set_uint8(v___x_1940_, sizeof(void*)*3 + 5, v___x_1936_);
lean_ctor_set_uint8(v___x_1940_, sizeof(void*)*3 + 6, v___x_1937_);
lean_ctor_set_uint16(v___x_1940_, sizeof(void*)*3 + 2, v___x_1938_);
lean_ctor_set_uint8(v___x_1940_, sizeof(void*)*3 + 7, v___x_1939_);
return v___x_1940_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_tagged___override(lean_object* v_00_u03c4_1941_, lean_object* v_id_1942_, lean_object* v_d_1943_){
_start:
{
lean_object* v___x_1944_; 
v___x_1944_ = l_Lean_Fmt_Doc_tagged___override___redArg(v_id_1942_, v_d_1943_);
return v___x_1944_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_flattened___override___redArg(lean_object* v_d_1947_){
_start:
{
uint16_t v___x_1948_; lean_object* v___x_1949_; uint8_t v___y_1951_; uint8_t v___y_1952_; uint8_t v___y_1953_; uint8_t v___y_1957_; uint8_t v___x_1962_; 
v___x_1948_ = 0;
v___x_1949_ = ((lean_object*)(l_Lean_Fmt_Doc_flattened___override___redArg___closed__0));
v___x_1962_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_1947_);
if (v___x_1962_ == 1)
{
uint8_t v___x_1963_; 
v___x_1963_ = 0;
v___y_1957_ = v___x_1963_;
goto v___jp_1956_;
}
else
{
v___y_1957_ = v___x_1962_;
goto v___jp_1956_;
}
v___jp_1950_:
{
uint8_t v___x_1954_; lean_object* v___x_1955_; 
v___x_1954_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_d_1947_);
v___x_1955_ = lean_alloc_ctor(4, 2, 8);
lean_ctor_set(v___x_1955_, 0, v___x_1949_);
lean_ctor_set(v___x_1955_, 1, v_d_1947_);
lean_ctor_set_uint16(v___x_1955_, sizeof(void*)*2, v___x_1948_);
lean_ctor_set_uint8(v___x_1955_, sizeof(void*)*2 + 4, v___y_1951_);
lean_ctor_set_uint8(v___x_1955_, sizeof(void*)*2 + 5, v___y_1952_);
lean_ctor_set_uint8(v___x_1955_, sizeof(void*)*2 + 6, v___y_1953_);
lean_ctor_set_uint16(v___x_1955_, sizeof(void*)*2 + 2, v___x_1948_);
lean_ctor_set_uint8(v___x_1955_, sizeof(void*)*2 + 7, v___x_1954_);
return v___x_1955_;
}
v___jp_1956_:
{
uint8_t v___x_1958_; uint8_t v___x_1959_; 
v___x_1958_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_1947_);
v___x_1959_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_1947_);
switch(v___x_1959_)
{
case 1:
{
uint8_t v___x_1960_; 
v___x_1960_ = 0;
v___y_1951_ = v___y_1957_;
v___y_1952_ = v___x_1958_;
v___y_1953_ = v___x_1960_;
goto v___jp_1950_;
}
case 3:
{
uint8_t v___x_1961_; 
v___x_1961_ = 2;
v___y_1951_ = v___y_1957_;
v___y_1952_ = v___x_1958_;
v___y_1953_ = v___x_1961_;
goto v___jp_1950_;
}
default: 
{
v___y_1951_ = v___y_1957_;
v___y_1952_ = v___x_1958_;
v___y_1953_ = v___x_1959_;
goto v___jp_1950_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_flattened___override(lean_object* v_00_u03c4_1964_, lean_object* v_d_1965_){
_start:
{
lean_object* v___x_1966_; 
v___x_1966_ = l_Lean_Fmt_Doc_flattened___override___redArg(v_d_1965_);
return v___x_1966_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unflattenable___override___redArg(lean_object* v_d_1967_){
_start:
{
uint16_t v___x_1968_; lean_object* v___y_1970_; uint8_t v___y_1971_; uint8_t v___y_1972_; uint8_t v___y_1973_; lean_object* v___y_1977_; uint8_t v___y_1978_; lean_object* v___y_1984_; lean_object* v___x_1987_; 
v___x_1968_ = 0;
v___x_1987_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_d_1967_);
if (lean_obj_tag(v___x_1987_) == 0)
{
v___y_1984_ = v___x_1987_;
goto v___jp_1983_;
}
else
{
lean_object* v_val_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_1999_; 
v_val_1988_ = lean_ctor_get(v___x_1987_, 0);
v_isSharedCheck_1999_ = !lean_is_exclusive(v___x_1987_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1990_ = v___x_1987_;
v_isShared_1991_ = v_isSharedCheck_1999_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_val_1988_);
lean_dec(v___x_1987_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_1999_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
lean_object* v___y_1993_; lean_object* v___x_1997_; uint8_t v___x_1998_; 
v___x_1997_ = lean_unsigned_to_nat(1u);
v___x_1998_ = lean_nat_dec_le(v___x_1997_, v_val_1988_);
if (v___x_1998_ == 0)
{
lean_dec(v_val_1988_);
v___y_1993_ = v___x_1997_;
goto v___jp_1992_;
}
else
{
v___y_1993_ = v_val_1988_;
goto v___jp_1992_;
}
v___jp_1992_:
{
lean_object* v___x_1995_; 
if (v_isShared_1991_ == 0)
{
lean_ctor_set(v___x_1990_, 0, v___y_1993_);
v___x_1995_ = v___x_1990_;
goto v_reusejp_1994_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v___y_1993_);
v___x_1995_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1994_;
}
v_reusejp_1994_:
{
v___y_1984_ = v___x_1995_;
goto v___jp_1983_;
}
}
}
}
v___jp_1969_:
{
uint8_t v___x_1974_; lean_object* v___x_1975_; 
v___x_1974_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_d_1967_);
v___x_1975_ = lean_alloc_ctor(5, 2, 8);
lean_ctor_set(v___x_1975_, 0, v___y_1970_);
lean_ctor_set(v___x_1975_, 1, v_d_1967_);
lean_ctor_set_uint16(v___x_1975_, sizeof(void*)*2, v___x_1968_);
lean_ctor_set_uint8(v___x_1975_, sizeof(void*)*2 + 4, v___y_1971_);
lean_ctor_set_uint8(v___x_1975_, sizeof(void*)*2 + 5, v___y_1972_);
lean_ctor_set_uint8(v___x_1975_, sizeof(void*)*2 + 6, v___y_1973_);
lean_ctor_set_uint16(v___x_1975_, sizeof(void*)*2 + 2, v___x_1968_);
lean_ctor_set_uint8(v___x_1975_, sizeof(void*)*2 + 7, v___x_1974_);
return v___x_1975_;
}
v___jp_1976_:
{
uint8_t v___x_1979_; uint8_t v___x_1980_; 
v___x_1979_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_1967_);
v___x_1980_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_1967_);
switch(v___x_1980_)
{
case 1:
{
uint8_t v___x_1981_; 
v___x_1981_ = 4;
v___y_1970_ = v___y_1977_;
v___y_1971_ = v___y_1978_;
v___y_1972_ = v___x_1979_;
v___y_1973_ = v___x_1981_;
goto v___jp_1969_;
}
case 3:
{
uint8_t v___x_1982_; 
v___x_1982_ = 4;
v___y_1970_ = v___y_1977_;
v___y_1971_ = v___y_1978_;
v___y_1972_ = v___x_1979_;
v___y_1973_ = v___x_1982_;
goto v___jp_1969_;
}
default: 
{
v___y_1970_ = v___y_1977_;
v___y_1971_ = v___y_1978_;
v___y_1972_ = v___x_1979_;
v___y_1973_ = v___x_1980_;
goto v___jp_1969_;
}
}
}
v___jp_1983_:
{
uint8_t v___x_1985_; 
v___x_1985_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_1967_);
if (v___x_1985_ == 1)
{
uint8_t v___x_1986_; 
v___x_1986_ = 2;
v___y_1977_ = v___y_1984_;
v___y_1978_ = v___x_1986_;
goto v___jp_1976_;
}
else
{
v___y_1977_ = v___y_1984_;
v___y_1978_ = v___x_1985_;
goto v___jp_1976_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unflattenable___override(lean_object* v_00_u03c4_2000_, lean_object* v_d_2001_){
_start:
{
lean_object* v___x_2002_; 
v___x_2002_ = l_Lean_Fmt_Doc_unflattenable___override___redArg(v_d_2001_);
return v___x_2002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented___override___redArg(lean_object* v_n_2003_, uint8_t v_isCumulative_2004_, lean_object* v_d_2005_){
_start:
{
uint16_t v___x_2006_; lean_object* v___x_2007_; uint8_t v___x_2008_; uint8_t v___x_2009_; uint8_t v___x_2010_; uint16_t v___x_2011_; uint8_t v___x_2012_; lean_object* v___x_2013_; 
v___x_2006_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_2005_);
v___x_2007_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_d_2005_);
v___x_2008_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_2005_);
v___x_2009_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_2005_);
v___x_2010_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_2005_);
v___x_2011_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_d_2005_);
v___x_2012_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_d_2005_);
v___x_2013_ = lean_alloc_ctor(6, 3, 9);
lean_ctor_set(v___x_2013_, 0, v___x_2007_);
lean_ctor_set(v___x_2013_, 1, v_n_2003_);
lean_ctor_set(v___x_2013_, 2, v_d_2005_);
lean_ctor_set_uint16(v___x_2013_, sizeof(void*)*3, v___x_2006_);
lean_ctor_set_uint8(v___x_2013_, sizeof(void*)*3 + 4, v___x_2008_);
lean_ctor_set_uint8(v___x_2013_, sizeof(void*)*3 + 5, v___x_2009_);
lean_ctor_set_uint8(v___x_2013_, sizeof(void*)*3 + 6, v___x_2010_);
lean_ctor_set_uint16(v___x_2013_, sizeof(void*)*3 + 2, v___x_2011_);
lean_ctor_set_uint8(v___x_2013_, sizeof(void*)*3 + 7, v___x_2012_);
lean_ctor_set_uint8(v___x_2013_, sizeof(void*)*3 + 8, v_isCumulative_2004_);
return v___x_2013_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented___override___redArg___boxed(lean_object* v_n_2014_, lean_object* v_isCumulative_2015_, lean_object* v_d_2016_){
_start:
{
uint8_t v_isCumulative_boxed_2017_; lean_object* v_res_2018_; 
v_isCumulative_boxed_2017_ = lean_unbox(v_isCumulative_2015_);
v_res_2018_ = l_Lean_Fmt_Doc_indented___override___redArg(v_n_2014_, v_isCumulative_boxed_2017_, v_d_2016_);
return v_res_2018_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented___override(lean_object* v_00_u03c4_2019_, lean_object* v_n_2020_, uint8_t v_isCumulative_2021_, lean_object* v_d_2022_){
_start:
{
lean_object* v___x_2023_; 
v___x_2023_ = l_Lean_Fmt_Doc_indented___override___redArg(v_n_2020_, v_isCumulative_2021_, v_d_2022_);
return v___x_2023_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_indented___override___boxed(lean_object* v_00_u03c4_2024_, lean_object* v_n_2025_, lean_object* v_isCumulative_2026_, lean_object* v_d_2027_){
_start:
{
uint8_t v_isCumulative_boxed_2028_; lean_object* v_res_2029_; 
v_isCumulative_boxed_2028_ = lean_unbox(v_isCumulative_2026_);
v_res_2029_ = l_Lean_Fmt_Doc_indented___override(v_00_u03c4_2024_, v_n_2025_, v_isCumulative_boxed_2028_, v_d_2027_);
return v_res_2029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_aligned___override___redArg(lean_object* v_d_2030_){
_start:
{
uint16_t v___x_2031_; lean_object* v___x_2032_; uint8_t v___x_2033_; uint8_t v___x_2034_; uint8_t v___x_2035_; uint16_t v___x_2036_; uint8_t v___x_2037_; lean_object* v___x_2038_; 
v___x_2031_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_2030_);
v___x_2032_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_d_2030_);
v___x_2033_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_2030_);
v___x_2034_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_2030_);
v___x_2035_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_2030_);
v___x_2036_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_d_2030_);
v___x_2037_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_d_2030_);
v___x_2038_ = lean_alloc_ctor(7, 2, 8);
lean_ctor_set(v___x_2038_, 0, v___x_2032_);
lean_ctor_set(v___x_2038_, 1, v_d_2030_);
lean_ctor_set_uint16(v___x_2038_, sizeof(void*)*2, v___x_2031_);
lean_ctor_set_uint8(v___x_2038_, sizeof(void*)*2 + 4, v___x_2033_);
lean_ctor_set_uint8(v___x_2038_, sizeof(void*)*2 + 5, v___x_2034_);
lean_ctor_set_uint8(v___x_2038_, sizeof(void*)*2 + 6, v___x_2035_);
lean_ctor_set_uint16(v___x_2038_, sizeof(void*)*2 + 2, v___x_2036_);
lean_ctor_set_uint8(v___x_2038_, sizeof(void*)*2 + 7, v___x_2037_);
return v___x_2038_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_aligned___override(lean_object* v_00_u03c4_2039_, lean_object* v_d_2040_){
_start:
{
lean_object* v___x_2041_; 
v___x_2041_ = l_Lean_Fmt_Doc_aligned___override___redArg(v_d_2040_);
return v___x_2041_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented___override___redArg(uint8_t v_onlyNonCumulative_2042_, lean_object* v_d_2043_){
_start:
{
uint16_t v___x_2044_; lean_object* v___x_2045_; uint8_t v___x_2046_; uint8_t v___x_2047_; uint8_t v___x_2048_; uint16_t v___x_2049_; uint8_t v___x_2050_; lean_object* v___x_2051_; 
v___x_2044_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_2043_);
v___x_2045_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_d_2043_);
v___x_2046_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_2043_);
v___x_2047_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_2043_);
v___x_2048_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_2043_);
v___x_2049_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_d_2043_);
v___x_2050_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_d_2043_);
v___x_2051_ = lean_alloc_ctor(8, 2, 9);
lean_ctor_set(v___x_2051_, 0, v___x_2045_);
lean_ctor_set(v___x_2051_, 1, v_d_2043_);
lean_ctor_set_uint16(v___x_2051_, sizeof(void*)*2, v___x_2044_);
lean_ctor_set_uint8(v___x_2051_, sizeof(void*)*2 + 4, v___x_2046_);
lean_ctor_set_uint8(v___x_2051_, sizeof(void*)*2 + 5, v___x_2047_);
lean_ctor_set_uint8(v___x_2051_, sizeof(void*)*2 + 6, v___x_2048_);
lean_ctor_set_uint16(v___x_2051_, sizeof(void*)*2 + 2, v___x_2049_);
lean_ctor_set_uint8(v___x_2051_, sizeof(void*)*2 + 7, v___x_2050_);
lean_ctor_set_uint8(v___x_2051_, sizeof(void*)*2 + 8, v_onlyNonCumulative_2042_);
return v___x_2051_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented___override___redArg___boxed(lean_object* v_onlyNonCumulative_2052_, lean_object* v_d_2053_){
_start:
{
uint8_t v_onlyNonCumulative_boxed_2054_; lean_object* v_res_2055_; 
v_onlyNonCumulative_boxed_2054_ = lean_unbox(v_onlyNonCumulative_2052_);
v_res_2055_ = l_Lean_Fmt_Doc_unindented___override___redArg(v_onlyNonCumulative_boxed_2054_, v_d_2053_);
return v_res_2055_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented___override(lean_object* v_00_u03c4_2056_, uint8_t v_onlyNonCumulative_2057_, lean_object* v_d_2058_){
_start:
{
lean_object* v___x_2059_; 
v___x_2059_ = l_Lean_Fmt_Doc_unindented___override___redArg(v_onlyNonCumulative_2057_, v_d_2058_);
return v___x_2059_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_unindented___override___boxed(lean_object* v_00_u03c4_2060_, lean_object* v_onlyNonCumulative_2061_, lean_object* v_d_2062_){
_start:
{
uint8_t v_onlyNonCumulative_boxed_2063_; lean_object* v_res_2064_; 
v_onlyNonCumulative_boxed_2063_ = lean_unbox(v_onlyNonCumulative_2061_);
v_res_2064_ = l_Lean_Fmt_Doc_unindented___override(v_00_u03c4_2060_, v_onlyNonCumulative_boxed_2063_, v_d_2062_);
return v_res_2064_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_final___override___redArg(lean_object* v_d_2065_){
_start:
{
uint16_t v___x_2066_; uint16_t v___x_2067_; uint16_t v___x_2068_; uint16_t v___x_2069_; uint16_t v___x_2070_; uint16_t v___x_2071_; uint16_t v___x_2072_; uint16_t v___x_2073_; lean_object* v___x_2074_; uint8_t v___x_2075_; uint8_t v___x_2076_; uint8_t v___x_2077_; uint16_t v___x_2078_; uint16_t v___x_2079_; uint16_t v___x_2080_; uint16_t v___x_2081_; uint8_t v___x_2082_; lean_object* v___x_2083_; 
v___x_2066_ = 21845;
v___x_2067_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_2065_);
v___x_2068_ = 1;
v___x_2069_ = lean_uint16_shift_left(v___x_2067_, v___x_2068_);
v___x_2070_ = lean_uint16_land(v___x_2069_, v___x_2067_);
v___x_2071_ = 43690;
v___x_2072_ = lean_uint16_land(v___x_2070_, v___x_2071_);
v___x_2073_ = lean_uint16_lor(v___x_2066_, v___x_2072_);
v___x_2074_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_d_2065_);
v___x_2075_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_2065_);
v___x_2076_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_2065_);
v___x_2077_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_2065_);
v___x_2078_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_d_2065_);
v___x_2079_ = lean_uint16_shift_left(v___x_2078_, v___x_2068_);
v___x_2080_ = lean_uint16_lor(v___x_2079_, v___x_2078_);
v___x_2081_ = lean_uint16_land(v___x_2080_, v___x_2071_);
v___x_2082_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_d_2065_);
v___x_2083_ = lean_alloc_ctor(9, 2, 8);
lean_ctor_set(v___x_2083_, 0, v___x_2074_);
lean_ctor_set(v___x_2083_, 1, v_d_2065_);
lean_ctor_set_uint16(v___x_2083_, sizeof(void*)*2, v___x_2073_);
lean_ctor_set_uint8(v___x_2083_, sizeof(void*)*2 + 4, v___x_2075_);
lean_ctor_set_uint8(v___x_2083_, sizeof(void*)*2 + 5, v___x_2076_);
lean_ctor_set_uint8(v___x_2083_, sizeof(void*)*2 + 6, v___x_2077_);
lean_ctor_set_uint16(v___x_2083_, sizeof(void*)*2 + 2, v___x_2081_);
lean_ctor_set_uint8(v___x_2083_, sizeof(void*)*2 + 7, v___x_2082_);
return v___x_2083_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_final___override(lean_object* v_00_u03c4_2084_, lean_object* v_d_2085_){
_start:
{
lean_object* v___x_2086_; 
v___x_2086_ = l_Lean_Fmt_Doc_final___override___redArg(v_d_2085_);
return v___x_2086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_initial___override___redArg(lean_object* v_d_2087_){
_start:
{
uint16_t v___x_2088_; uint16_t v___x_2089_; uint16_t v___x_2090_; uint16_t v___x_2091_; uint16_t v___x_2092_; uint16_t v___x_2093_; uint16_t v___x_2094_; uint16_t v___x_2095_; lean_object* v___x_2096_; uint8_t v___x_2097_; uint8_t v___x_2098_; uint8_t v___x_2099_; uint16_t v___x_2100_; uint16_t v___x_2101_; uint16_t v___x_2102_; uint16_t v___x_2103_; uint8_t v___x_2104_; lean_object* v___x_2105_; 
v___x_2088_ = 255;
v___x_2089_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_2087_);
v___x_2090_ = 8;
v___x_2091_ = lean_uint16_shift_left(v___x_2089_, v___x_2090_);
v___x_2092_ = lean_uint16_land(v___x_2091_, v___x_2089_);
v___x_2093_ = 65280;
v___x_2094_ = lean_uint16_land(v___x_2092_, v___x_2093_);
v___x_2095_ = lean_uint16_lor(v___x_2088_, v___x_2094_);
v___x_2096_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_d_2087_);
v___x_2097_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_2087_);
v___x_2098_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_2087_);
v___x_2099_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_2087_);
v___x_2100_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_d_2087_);
v___x_2101_ = lean_uint16_shift_left(v___x_2100_, v___x_2090_);
v___x_2102_ = lean_uint16_lor(v___x_2101_, v___x_2100_);
v___x_2103_ = lean_uint16_land(v___x_2102_, v___x_2093_);
v___x_2104_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_d_2087_);
v___x_2105_ = lean_alloc_ctor(10, 2, 8);
lean_ctor_set(v___x_2105_, 0, v___x_2096_);
lean_ctor_set(v___x_2105_, 1, v_d_2087_);
lean_ctor_set_uint16(v___x_2105_, sizeof(void*)*2, v___x_2095_);
lean_ctor_set_uint8(v___x_2105_, sizeof(void*)*2 + 4, v___x_2097_);
lean_ctor_set_uint8(v___x_2105_, sizeof(void*)*2 + 5, v___x_2098_);
lean_ctor_set_uint8(v___x_2105_, sizeof(void*)*2 + 6, v___x_2099_);
lean_ctor_set_uint16(v___x_2105_, sizeof(void*)*2 + 2, v___x_2103_);
lean_ctor_set_uint8(v___x_2105_, sizeof(void*)*2 + 7, v___x_2104_);
return v___x_2105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_initial___override(lean_object* v_00_u03c4_2106_, lean_object* v_d_2107_){
_start:
{
lean_object* v___x_2108_; 
v___x_2108_ = l_Lean_Fmt_Doc_initial___override___redArg(v_d_2107_);
return v___x_2108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_free___override___redArg(lean_object* v_d_2109_){
_start:
{
uint16_t v___x_2110_; lean_object* v___x_2111_; uint8_t v___x_2112_; uint8_t v___x_2113_; uint8_t v___x_2114_; uint16_t v___x_2115_; uint8_t v___x_2116_; lean_object* v___x_2117_; 
v___x_2110_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_2109_);
v___x_2111_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_d_2109_);
v___x_2112_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_2109_);
v___x_2113_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_2109_);
v___x_2114_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_2109_);
v___x_2115_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_d_2109_);
v___x_2116_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_d_2109_);
v___x_2117_ = lean_alloc_ctor(11, 2, 8);
lean_ctor_set(v___x_2117_, 0, v___x_2111_);
lean_ctor_set(v___x_2117_, 1, v_d_2109_);
lean_ctor_set_uint16(v___x_2117_, sizeof(void*)*2, v___x_2110_);
lean_ctor_set_uint8(v___x_2117_, sizeof(void*)*2 + 4, v___x_2112_);
lean_ctor_set_uint8(v___x_2117_, sizeof(void*)*2 + 5, v___x_2113_);
lean_ctor_set_uint8(v___x_2117_, sizeof(void*)*2 + 6, v___x_2114_);
lean_ctor_set_uint16(v___x_2117_, sizeof(void*)*2 + 2, v___x_2115_);
lean_ctor_set_uint8(v___x_2117_, sizeof(void*)*2 + 7, v___x_2116_);
return v___x_2117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_free___override(lean_object* v_00_u03c4_2118_, lean_object* v_d_2119_){
_start:
{
lean_object* v___x_2120_; 
v___x_2120_ = l_Lean_Fmt_Doc_free___override___redArg(v_d_2119_);
return v___x_2120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_guarded___override___redArg(lean_object* v_p_2121_, lean_object* v_d_2122_){
_start:
{
uint16_t v___x_2123_; lean_object* v___x_2124_; uint8_t v___x_2125_; uint8_t v___x_2126_; uint8_t v___x_2127_; uint16_t v___x_2128_; uint8_t v___x_2129_; lean_object* v___x_2130_; 
v___x_2123_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_2122_);
v___x_2124_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_d_2122_);
v___x_2125_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_2122_);
v___x_2126_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_2122_);
v___x_2127_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_2122_);
v___x_2128_ = 0;
v___x_2129_ = 1;
v___x_2130_ = lean_alloc_ctor(12, 3, 8);
lean_ctor_set(v___x_2130_, 0, v___x_2124_);
lean_ctor_set(v___x_2130_, 1, v_p_2121_);
lean_ctor_set(v___x_2130_, 2, v_d_2122_);
lean_ctor_set_uint16(v___x_2130_, sizeof(void*)*3, v___x_2123_);
lean_ctor_set_uint8(v___x_2130_, sizeof(void*)*3 + 4, v___x_2125_);
lean_ctor_set_uint8(v___x_2130_, sizeof(void*)*3 + 5, v___x_2126_);
lean_ctor_set_uint8(v___x_2130_, sizeof(void*)*3 + 6, v___x_2127_);
lean_ctor_set_uint16(v___x_2130_, sizeof(void*)*3 + 2, v___x_2128_);
lean_ctor_set_uint8(v___x_2130_, sizeof(void*)*3 + 7, v___x_2129_);
return v___x_2130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_guarded___override(lean_object* v_00_u03c4_2131_, lean_object* v_p_2132_, lean_object* v_d_2133_){
_start:
{
lean_object* v___x_2134_; 
v___x_2134_ = l_Lean_Fmt_Doc_guarded___override___redArg(v_p_2132_, v_d_2133_);
return v___x_2134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_costing___override___redArg(lean_object* v_cost_2135_, lean_object* v_d_2136_){
_start:
{
uint16_t v___x_2137_; lean_object* v___x_2138_; uint8_t v___x_2139_; uint8_t v___x_2140_; uint8_t v___x_2141_; uint16_t v___x_2142_; uint8_t v___x_2143_; lean_object* v___x_2144_; 
v___x_2137_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_2136_);
v___x_2138_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_d_2136_);
v___x_2139_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_2136_);
v___x_2140_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_2136_);
v___x_2141_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_2136_);
v___x_2142_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_d_2136_);
v___x_2143_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_d_2136_);
v___x_2144_ = lean_alloc_ctor(13, 3, 8);
lean_ctor_set(v___x_2144_, 0, v___x_2138_);
lean_ctor_set(v___x_2144_, 1, v_cost_2135_);
lean_ctor_set(v___x_2144_, 2, v_d_2136_);
lean_ctor_set_uint16(v___x_2144_, sizeof(void*)*3, v___x_2137_);
lean_ctor_set_uint8(v___x_2144_, sizeof(void*)*3 + 4, v___x_2139_);
lean_ctor_set_uint8(v___x_2144_, sizeof(void*)*3 + 5, v___x_2140_);
lean_ctor_set_uint8(v___x_2144_, sizeof(void*)*3 + 6, v___x_2141_);
lean_ctor_set_uint16(v___x_2144_, sizeof(void*)*3 + 2, v___x_2142_);
lean_ctor_set_uint8(v___x_2144_, sizeof(void*)*3 + 7, v___x_2143_);
return v___x_2144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_costing___override(lean_object* v_00_u03c4_2145_, lean_object* v_cost_2146_, lean_object* v_d_2147_){
_start:
{
lean_object* v___x_2148_; 
v___x_2148_ = l_Lean_Fmt_Doc_costing___override___redArg(v_cost_2146_, v_d_2147_);
return v___x_2148_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either___override___redArg___lam__0(lean_object* v_x1_2149_, lean_object* v_x2_2150_){
_start:
{
uint8_t v___x_2151_; 
v___x_2151_ = lean_nat_dec_le(v_x1_2149_, v_x2_2150_);
if (v___x_2151_ == 0)
{
lean_inc(v_x1_2149_);
return v_x1_2149_;
}
else
{
lean_inc(v_x2_2150_);
return v_x2_2150_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either___override___redArg___lam__0___boxed(lean_object* v_x1_2152_, lean_object* v_x2_2153_){
_start:
{
lean_object* v_res_2154_; 
v_res_2154_ = l_Lean_Fmt_Doc_either___override___redArg___lam__0(v_x1_2152_, v_x2_2153_);
lean_dec(v_x2_2153_);
lean_dec(v_x1_2152_);
return v_res_2154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either___override___redArg(lean_object* v_a_2156_, lean_object* v_b_2157_){
_start:
{
lean_object* v___f_2158_; uint16_t v___x_2159_; uint16_t v___x_2160_; uint16_t v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; uint8_t v___x_2165_; uint8_t v___x_2166_; uint8_t v___x_2167_; uint8_t v___x_2168_; uint8_t v___x_2169_; uint8_t v___x_2170_; uint8_t v___x_2171_; uint16_t v___x_2172_; uint16_t v___x_2173_; uint16_t v___x_2174_; uint8_t v___x_2175_; 
v___f_2158_ = ((lean_object*)(l_Lean_Fmt_Doc_either___override___redArg___closed__0));
v___x_2159_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_a_2156_);
v___x_2160_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_b_2157_);
v___x_2161_ = lean_uint16_land(v___x_2159_, v___x_2160_);
v___x_2162_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_a_2156_);
v___x_2163_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_b_2157_);
v___x_2164_ = l_Option_merge___redArg(v___f_2158_, v___x_2162_, v___x_2163_);
v___x_2165_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_a_2156_);
v___x_2166_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_b_2157_);
v___x_2167_ = l_Lean_Fmt_Doc_AlwaysEmptiness_max(v___x_2165_, v___x_2166_);
v___x_2168_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_a_2156_);
v___x_2169_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_b_2157_);
v___x_2170_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_max(v___x_2168_, v___x_2169_);
v___x_2171_ = 4;
v___x_2172_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_a_2156_);
v___x_2173_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_b_2157_);
v___x_2174_ = lean_uint16_lor(v___x_2172_, v___x_2173_);
v___x_2175_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_a_2156_);
if (v___x_2175_ == 0)
{
uint8_t v___x_2176_; lean_object* v___x_2177_; 
v___x_2176_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_b_2157_);
v___x_2177_ = lean_alloc_ctor(14, 3, 8);
lean_ctor_set(v___x_2177_, 0, v___x_2164_);
lean_ctor_set(v___x_2177_, 1, v_a_2156_);
lean_ctor_set(v___x_2177_, 2, v_b_2157_);
lean_ctor_set_uint16(v___x_2177_, sizeof(void*)*3, v___x_2161_);
lean_ctor_set_uint8(v___x_2177_, sizeof(void*)*3 + 4, v___x_2167_);
lean_ctor_set_uint8(v___x_2177_, sizeof(void*)*3 + 5, v___x_2170_);
lean_ctor_set_uint8(v___x_2177_, sizeof(void*)*3 + 6, v___x_2171_);
lean_ctor_set_uint16(v___x_2177_, sizeof(void*)*3 + 2, v___x_2174_);
lean_ctor_set_uint8(v___x_2177_, sizeof(void*)*3 + 7, v___x_2176_);
return v___x_2177_;
}
else
{
lean_object* v___x_2178_; 
v___x_2178_ = lean_alloc_ctor(14, 3, 8);
lean_ctor_set(v___x_2178_, 0, v___x_2164_);
lean_ctor_set(v___x_2178_, 1, v_a_2156_);
lean_ctor_set(v___x_2178_, 2, v_b_2157_);
lean_ctor_set_uint16(v___x_2178_, sizeof(void*)*3, v___x_2161_);
lean_ctor_set_uint8(v___x_2178_, sizeof(void*)*3 + 4, v___x_2167_);
lean_ctor_set_uint8(v___x_2178_, sizeof(void*)*3 + 5, v___x_2170_);
lean_ctor_set_uint8(v___x_2178_, sizeof(void*)*3 + 6, v___x_2171_);
lean_ctor_set_uint16(v___x_2178_, sizeof(void*)*3 + 2, v___x_2174_);
lean_ctor_set_uint8(v___x_2178_, sizeof(void*)*3 + 7, v___x_2175_);
return v___x_2178_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_either___override(lean_object* v_00_u03c4_2179_, lean_object* v_a_2180_, lean_object* v_b_2181_){
_start:
{
lean_object* v___x_2182_; 
v___x_2182_ = l_Lean_Fmt_Doc_either___override___redArg(v_a_2180_, v_b_2181_);
return v___x_2182_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_Doc_failureSet___override(lean_object* v_00_u03c4_2183_, lean_object* v_x_2184_){
_start:
{
uint16_t v___x_2185_; 
v___x_2185_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_x_2184_);
return v___x_2185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_failureSet___override___boxed(lean_object* v_00_u03c4_2186_, lean_object* v_x_2187_){
_start:
{
uint16_t v_res_2188_; lean_object* v_r_2189_; 
v_res_2188_ = l_Lean_Fmt_Doc_failureSet___override(v_00_u03c4_2186_, v_x_2187_);
lean_dec(v_x_2187_);
v_r_2189_ = lean_box(v_res_2188_);
return v_r_2189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maxNewlineCount_x3f___override(lean_object* v_00_u03c4_2190_, lean_object* v_x_2191_){
_start:
{
lean_object* v___x_2192_; 
v___x_2192_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_x_2191_);
return v___x_2192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___boxed(lean_object* v_00_u03c4_2193_, lean_object* v_x_2194_){
_start:
{
lean_object* v_res_2195_; 
v_res_2195_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override(v_00_u03c4_2193_, v_x_2194_);
lean_dec(v_x_2194_);
return v_res_2195_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_alwaysEmptiness___override(lean_object* v_00_u03c4_2196_, lean_object* v_x_2197_){
_start:
{
uint8_t v___x_2198_; 
v___x_2198_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_x_2197_);
return v___x_2198_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_alwaysEmptiness___override___boxed(lean_object* v_00_u03c4_2199_, lean_object* v_x_2200_){
_start:
{
uint8_t v_res_2201_; lean_object* v_r_2202_; 
v_res_2201_ = l_Lean_Fmt_Doc_alwaysEmptiness___override(v_00_u03c4_2199_, v_x_2200_);
lean_dec(v_x_2200_);
v_r_2202_ = lean_box(v_res_2201_);
return v_r_2202_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_alwaysNonEmptiness___override(lean_object* v_00_u03c4_2203_, lean_object* v_x_2204_){
_start:
{
uint8_t v___x_2205_; 
v___x_2205_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_x_2204_);
return v___x_2205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_alwaysNonEmptiness___override___boxed(lean_object* v_00_u03c4_2206_, lean_object* v_x_2207_){
_start:
{
uint8_t v_res_2208_; lean_object* v_r_2209_; 
v_res_2208_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override(v_00_u03c4_2206_, v_x_2207_);
lean_dec(v_x_2207_);
v_r_2209_ = lean_box(v_res_2208_);
return v_r_2209_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_atomicness___override(lean_object* v_00_u03c4_2210_, lean_object* v_x_2211_){
_start:
{
uint8_t v___x_2212_; 
v___x_2212_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_x_2211_);
return v___x_2212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_atomicness___override___boxed(lean_object* v_00_u03c4_2213_, lean_object* v_x_2214_){
_start:
{
uint8_t v_res_2215_; lean_object* v_r_2216_; 
v_res_2215_ = l_Lean_Fmt_Doc_atomicness___override(v_00_u03c4_2213_, v_x_2214_);
lean_dec(v_x_2214_);
v_r_2216_ = lean_box(v_res_2215_);
return v_r_2216_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_Doc_neverFailsSet___override(lean_object* v_00_u03c4_2217_, lean_object* v_x_2218_){
_start:
{
uint16_t v___x_2219_; 
v___x_2219_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_x_2218_);
return v___x_2219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_neverFailsSet___override___boxed(lean_object* v_00_u03c4_2220_, lean_object* v_x_2221_){
_start:
{
uint16_t v_res_2222_; lean_object* v_r_2223_; 
v_res_2222_ = l_Lean_Fmt_Doc_neverFailsSet___override(v_00_u03c4_2220_, v_x_2221_);
lean_dec(v_x_2221_);
v_r_2223_ = lean_box(v_res_2222_);
return v_r_2223_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_containsGuarded___override(lean_object* v_00_u03c4_2224_, lean_object* v_x_2225_){
_start:
{
uint8_t v___x_2226_; 
v___x_2226_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_x_2225_);
return v___x_2226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_containsGuarded___override___boxed(lean_object* v_00_u03c4_2227_, lean_object* v_x_2228_){
_start:
{
uint8_t v_res_2229_; lean_object* v_r_2230_; 
v_res_2229_ = l_Lean_Fmt_Doc_containsGuarded___override(v_00_u03c4_2227_, v_x_2228_);
lean_dec(v_x_2228_);
v_r_2230_ = lean_box(v_res_2229_);
return v_r_2230_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2___redArg(lean_object* v___x_2231_, lean_object* v_s_2232_, lean_object* v_a_2233_, lean_object* v_b_2234_){
_start:
{
uint8_t v_decide_2235_; 
v_decide_2235_ = lean_nat_dec_eq(v_a_2233_, v___x_2231_);
if (v_decide_2235_ == 0)
{
uint32_t v___x_2236_; lean_object* v___x_2237_; uint32_t v___x_2238_; uint8_t v___x_2239_; 
v___x_2236_ = lean_string_utf8_get_fast(v_s_2232_, v_a_2233_);
v___x_2237_ = lean_string_utf8_next_fast(v_s_2232_, v_a_2233_);
lean_dec(v_a_2233_);
v___x_2238_ = 10;
v___x_2239_ = lean_uint32_dec_eq(v___x_2236_, v___x_2238_);
if (v___x_2239_ == 0)
{
v_a_2233_ = v___x_2237_;
goto _start;
}
else
{
lean_object* v___x_2241_; lean_object* v___x_2242_; 
v___x_2241_ = lean_unsigned_to_nat(1u);
v___x_2242_ = lean_nat_add(v_b_2234_, v___x_2241_);
lean_dec(v_b_2234_);
v_a_2233_ = v___x_2237_;
v_b_2234_ = v___x_2242_;
goto _start;
}
}
else
{
lean_dec(v_a_2233_);
return v_b_2234_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2___redArg___boxed(lean_object* v___x_2244_, lean_object* v_s_2245_, lean_object* v_a_2246_, lean_object* v_b_2247_){
_start:
{
lean_object* v_res_2248_; 
v_res_2248_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2___redArg(v___x_2244_, v_s_2245_, v_a_2246_, v_b_2247_);
lean_dec_ref(v_s_2245_);
lean_dec(v___x_2244_);
return v_res_2248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_text___override___redArg(lean_object* v_s_2249_){
_start:
{
lean_object* v___x_2250_; lean_object* v___x_2251_; uint8_t v___x_2252_; uint16_t v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; uint8_t v___y_2257_; uint8_t v___y_2258_; uint8_t v___y_2264_; 
v___x_2250_ = lean_string_utf8_byte_size(v_s_2249_);
v___x_2251_ = lean_unsigned_to_nat(0u);
v___x_2252_ = lean_nat_dec_eq(v___x_2250_, v___x_2251_);
v___x_2253_ = l_Lean_Fmt_textFailureSet(v___x_2252_);
v___x_2254_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2___redArg(v___x_2250_, v_s_2249_, v___x_2251_, v___x_2251_);
v___x_2255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2255_, 0, v___x_2254_);
if (v___x_2252_ == 0)
{
uint8_t v___x_2267_; 
v___x_2267_ = 2;
v___y_2264_ = v___x_2267_;
goto v___jp_2263_;
}
else
{
uint8_t v___x_2268_; 
v___x_2268_ = 0;
v___y_2264_ = v___x_2268_;
goto v___jp_2263_;
}
v___jp_2256_:
{
uint8_t v___x_2259_; uint16_t v___x_2260_; uint8_t v___x_2261_; lean_object* v___x_2262_; 
v___x_2259_ = 0;
v___x_2260_ = lean_uint16_complement(v___x_2253_);
v___x_2261_ = 0;
v___x_2262_ = lean_alloc_ctor(2, 2, 8);
lean_ctor_set(v___x_2262_, 0, v___x_2255_);
lean_ctor_set(v___x_2262_, 1, v_s_2249_);
lean_ctor_set_uint16(v___x_2262_, sizeof(void*)*2, v___x_2253_);
lean_ctor_set_uint8(v___x_2262_, sizeof(void*)*2 + 4, v___y_2257_);
lean_ctor_set_uint8(v___x_2262_, sizeof(void*)*2 + 5, v___y_2258_);
lean_ctor_set_uint8(v___x_2262_, sizeof(void*)*2 + 6, v___x_2259_);
lean_ctor_set_uint16(v___x_2262_, sizeof(void*)*2 + 2, v___x_2260_);
lean_ctor_set_uint8(v___x_2262_, sizeof(void*)*2 + 7, v___x_2261_);
return v___x_2262_;
}
v___jp_2263_:
{
if (v___x_2252_ == 0)
{
uint8_t v___x_2265_; 
v___x_2265_ = 0;
v___y_2257_ = v___y_2264_;
v___y_2258_ = v___x_2265_;
goto v___jp_2256_;
}
else
{
uint8_t v___x_2266_; 
v___x_2266_ = 1;
v___y_2257_ = v___y_2264_;
v___y_2258_ = v___x_2266_;
goto v___jp_2256_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_text___override(lean_object* v_00_u03c4_2269_, lean_object* v_s_2270_){
_start:
{
lean_object* v___x_2271_; 
v___x_2271_ = l_Lean_Fmt_Doc_text___override___redArg(v_s_2270_);
return v___x_2271_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___lam__0(uint8_t v_s_2272_, uint16_t v___x_2273_, uint8_t v___y_2274_, lean_object* v_b_2275_, uint8_t v_isMidFull_2276_, uint8_t v_isMidInitial_2277_){
_start:
{
uint8_t v___x_2278_; uint8_t v___x_2279_; uint8_t v___x_2280_; uint8_t v___x_2281_; uint8_t v___x_2282_; uint8_t v___x_2283_; uint8_t v___x_2284_; uint8_t v___x_2285_; uint8_t v___x_2286_; uint8_t v___x_2287_; uint16_t v___x_2288_; uint16_t v___x_2289_; uint16_t v___x_2290_; uint16_t v___x_2291_; uint16_t v___x_2292_; uint8_t v___x_2293_; 
v___x_2278_ = 254;
v___x_2279_ = lean_uint8_land(v_s_2272_, v___x_2278_);
v___x_2280_ = lean_bool_to_uint8(v_isMidFull_2276_);
v___x_2281_ = lean_uint8_lor(v___x_2279_, v___x_2280_);
v___x_2282_ = 251;
v___x_2283_ = lean_uint8_land(v___x_2281_, v___x_2282_);
v___x_2284_ = lean_bool_to_uint8(v_isMidInitial_2277_);
v___x_2285_ = 2;
v___x_2286_ = lean_uint8_shift_left(v___x_2284_, v___x_2285_);
v___x_2287_ = lean_uint8_lor(v___x_2283_, v___x_2286_);
v___x_2288_ = lean_uint8_to_uint16(v___x_2287_);
v___x_2289_ = lean_uint16_shift_right(v___x_2273_, v___x_2288_);
v___x_2290_ = 1;
v___x_2291_ = lean_uint16_land(v___x_2289_, v___x_2290_);
v___x_2292_ = 0;
v___x_2293_ = lean_uint16_dec_eq(v___x_2291_, v___x_2292_);
if (v___x_2293_ == 0)
{
return v___y_2274_;
}
else
{
uint8_t v___x_2294_; uint8_t v___x_2295_; uint8_t v___x_2296_; uint8_t v___x_2297_; uint8_t v___x_2298_; uint8_t v___x_2299_; uint8_t v___x_2300_; uint8_t v___x_2301_; uint8_t v___x_2302_; uint8_t v___x_2303_; uint16_t v___x_2304_; uint16_t v___x_2305_; uint16_t v___x_2306_; uint16_t v___x_2307_; uint8_t v___x_2308_; 
v___x_2294_ = 253;
v___x_2295_ = lean_uint8_land(v_s_2272_, v___x_2294_);
v___x_2296_ = 1;
v___x_2297_ = lean_uint8_shift_left(v___x_2280_, v___x_2296_);
v___x_2298_ = lean_uint8_lor(v___x_2295_, v___x_2297_);
v___x_2299_ = 247;
v___x_2300_ = lean_uint8_land(v___x_2298_, v___x_2299_);
v___x_2301_ = 3;
v___x_2302_ = lean_uint8_shift_left(v___x_2284_, v___x_2301_);
v___x_2303_ = lean_uint8_lor(v___x_2300_, v___x_2302_);
v___x_2304_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_b_2275_);
v___x_2305_ = lean_uint8_to_uint16(v___x_2303_);
v___x_2306_ = lean_uint16_shift_right(v___x_2304_, v___x_2305_);
v___x_2307_ = lean_uint16_land(v___x_2306_, v___x_2290_);
v___x_2308_ = lean_uint16_dec_eq(v___x_2307_, v___x_2292_);
if (v___x_2308_ == 0)
{
return v___y_2274_;
}
else
{
return v___x_2308_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___lam__0___boxed(lean_object* v_s_2309_, lean_object* v___x_2310_, lean_object* v___y_2311_, lean_object* v_b_2312_, lean_object* v_isMidFull_2313_, lean_object* v_isMidInitial_2314_){
_start:
{
uint8_t v_s_boxed_2315_; uint16_t v___x_2699__boxed_2316_; uint8_t v___y_2700__boxed_2317_; uint8_t v_isMidFull_boxed_2318_; uint8_t v_isMidInitial_boxed_2319_; uint8_t v_res_2320_; lean_object* v_r_2321_; 
v_s_boxed_2315_ = lean_unbox(v_s_2309_);
v___x_2699__boxed_2316_ = lean_unbox(v___x_2310_);
v___y_2700__boxed_2317_ = lean_unbox(v___y_2311_);
v_isMidFull_boxed_2318_ = lean_unbox(v_isMidFull_2313_);
v_isMidInitial_boxed_2319_ = lean_unbox(v_isMidInitial_2314_);
v_res_2320_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___lam__0(v_s_boxed_2315_, v___x_2699__boxed_2316_, v___y_2700__boxed_2317_, v_b_2312_, v_isMidFull_boxed_2318_, v_isMidInitial_boxed_2319_);
lean_dec(v_b_2312_);
v_r_2321_ = lean_box(v_res_2320_);
return v_r_2321_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg(uint16_t v___x_2322_, uint8_t v___y_2323_, lean_object* v_b_2324_, lean_object* v_x_2325_, uint16_t v_x_2326_){
_start:
{
lean_object* v_zero_2327_; uint8_t v_isZero_2328_; 
v_zero_2327_ = lean_unsigned_to_nat(0u);
v_isZero_2328_ = lean_nat_dec_eq(v_x_2325_, v_zero_2327_);
if (v_isZero_2328_ == 1)
{
lean_dec(v_x_2325_);
return v_x_2326_;
}
else
{
lean_object* v_one_2329_; lean_object* v_n_2330_; uint8_t v_s_2337_; uint8_t v___x_2338_; 
v_one_2329_ = lean_unsigned_to_nat(1u);
v_n_2330_ = lean_nat_sub(v_x_2325_, v_one_2329_);
lean_dec(v_x_2325_);
v_s_2337_ = lean_uint8_of_nat(v_n_2330_);
v___x_2338_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___lam__0(v_s_2337_, v___x_2322_, v___y_2323_, v_b_2324_, v_isZero_2328_, v_isZero_2328_);
if (v___x_2338_ == 0)
{
uint8_t v___x_2339_; uint8_t v___x_2340_; 
v___x_2339_ = 1;
v___x_2340_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___lam__0(v_s_2337_, v___x_2322_, v___y_2323_, v_b_2324_, v___x_2338_, v___x_2339_);
if (v___x_2340_ == 0)
{
uint8_t v___x_2341_; 
v___x_2341_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___lam__0(v_s_2337_, v___x_2322_, v___y_2323_, v_b_2324_, v___x_2339_, v___x_2340_);
if (v___x_2341_ == 0)
{
uint8_t v___x_2342_; 
v___x_2342_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___lam__0(v_s_2337_, v___x_2322_, v___y_2323_, v_b_2324_, v___x_2339_, v___x_2339_);
if (v___x_2342_ == 0)
{
v_x_2325_ = v_n_2330_;
goto _start;
}
else
{
goto v___jp_2331_;
}
}
else
{
goto v___jp_2331_;
}
}
else
{
goto v___jp_2331_;
}
}
else
{
goto v___jp_2331_;
}
v___jp_2331_:
{
uint16_t v___x_2332_; uint16_t v___x_2333_; uint16_t v___x_2334_; uint16_t v___x_2335_; 
v___x_2332_ = 1;
v___x_2333_ = lean_uint16_of_nat(v_n_2330_);
v___x_2334_ = lean_uint16_shift_left(v___x_2332_, v___x_2333_);
v___x_2335_ = lean_uint16_lor(v_x_2326_, v___x_2334_);
v_x_2325_ = v_n_2330_;
v_x_2326_ = v___x_2335_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg___boxed(lean_object* v___x_2344_, lean_object* v___y_2345_, lean_object* v_b_2346_, lean_object* v_x_2347_, lean_object* v_x_2348_){
_start:
{
uint16_t v___x_2767__boxed_2349_; uint8_t v___y_2768__boxed_2350_; uint16_t v_x_2770__boxed_2351_; uint16_t v_res_2352_; lean_object* v_r_2353_; 
v___x_2767__boxed_2349_ = lean_unbox(v___x_2344_);
v___y_2768__boxed_2350_ = lean_unbox(v___y_2345_);
v_x_2770__boxed_2351_ = lean_unbox(v_x_2348_);
v_res_2352_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg(v___x_2767__boxed_2349_, v___y_2768__boxed_2350_, v_b_2346_, v_x_2347_, v_x_2770__boxed_2351_);
lean_dec(v_b_2346_);
v_r_2353_ = lean_box(v_res_2352_);
return v_r_2353_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17___redArg(uint16_t v___x_2354_, uint8_t v___y_2355_, lean_object* v_b_2356_){
_start:
{
lean_object* v___x_2357_; uint16_t v___x_2358_; uint16_t v___x_2359_; 
v___x_2357_ = lean_unsigned_to_nat(16u);
v___x_2358_ = 0;
v___x_2359_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg(v___x_2354_, v___y_2355_, v_b_2356_, v___x_2357_, v___x_2358_);
return v___x_2359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17___redArg___boxed(lean_object* v___x_2360_, lean_object* v___y_2361_, lean_object* v_b_2362_){
_start:
{
uint16_t v___x_2805__boxed_2363_; uint8_t v___y_2806__boxed_2364_; uint16_t v_res_2365_; lean_object* v_r_2366_; 
v___x_2805__boxed_2363_ = lean_unbox(v___x_2360_);
v___y_2806__boxed_2364_ = lean_unbox(v___y_2361_);
v_res_2365_ = l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17___redArg(v___x_2805__boxed_2363_, v___y_2806__boxed_2364_, v_b_2362_);
lean_dec(v_b_2362_);
v_r_2366_ = lean_box(v_res_2365_);
return v_r_2366_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___lam__0(uint8_t v_s_2367_, uint16_t v___x_2368_, lean_object* v_b_2369_, uint8_t v___y_2370_, uint8_t v_isMidFull_2371_, uint8_t v_isMidInitial_2372_){
_start:
{
uint8_t v___x_2373_; uint8_t v___x_2374_; uint8_t v___x_2375_; uint8_t v___x_2376_; uint8_t v___x_2377_; uint8_t v___x_2378_; uint8_t v___x_2379_; uint8_t v___x_2380_; uint8_t v___x_2381_; uint8_t v___x_2382_; uint16_t v___x_2383_; uint16_t v___x_2384_; uint16_t v___x_2385_; uint16_t v___x_2386_; uint16_t v___x_2387_; uint8_t v___x_2388_; 
v___x_2373_ = 254;
v___x_2374_ = lean_uint8_land(v_s_2367_, v___x_2373_);
v___x_2375_ = lean_bool_to_uint8(v_isMidFull_2371_);
v___x_2376_ = lean_uint8_lor(v___x_2374_, v___x_2375_);
v___x_2377_ = 251;
v___x_2378_ = lean_uint8_land(v___x_2376_, v___x_2377_);
v___x_2379_ = lean_bool_to_uint8(v_isMidInitial_2372_);
v___x_2380_ = 2;
v___x_2381_ = lean_uint8_shift_left(v___x_2379_, v___x_2380_);
v___x_2382_ = lean_uint8_lor(v___x_2378_, v___x_2381_);
v___x_2383_ = lean_uint8_to_uint16(v___x_2382_);
v___x_2384_ = lean_uint16_shift_right(v___x_2368_, v___x_2383_);
v___x_2385_ = 1;
v___x_2386_ = lean_uint16_land(v___x_2384_, v___x_2385_);
v___x_2387_ = 0;
v___x_2388_ = lean_uint16_dec_eq(v___x_2386_, v___x_2387_);
if (v___x_2388_ == 0)
{
uint8_t v___x_2389_; uint8_t v___x_2390_; uint8_t v___x_2391_; uint8_t v___x_2392_; uint8_t v___x_2393_; uint8_t v___x_2394_; uint8_t v___x_2395_; uint8_t v___x_2396_; uint8_t v___x_2397_; uint8_t v___x_2398_; uint16_t v___x_2399_; uint16_t v___x_2400_; uint16_t v___x_2401_; uint16_t v___x_2402_; uint8_t v___x_2403_; 
v___x_2389_ = 253;
v___x_2390_ = lean_uint8_land(v_s_2367_, v___x_2389_);
v___x_2391_ = 1;
v___x_2392_ = lean_uint8_shift_left(v___x_2375_, v___x_2391_);
v___x_2393_ = lean_uint8_lor(v___x_2390_, v___x_2392_);
v___x_2394_ = 247;
v___x_2395_ = lean_uint8_land(v___x_2393_, v___x_2394_);
v___x_2396_ = 3;
v___x_2397_ = lean_uint8_shift_left(v___x_2379_, v___x_2396_);
v___x_2398_ = lean_uint8_lor(v___x_2395_, v___x_2397_);
v___x_2399_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_b_2369_);
v___x_2400_ = lean_uint8_to_uint16(v___x_2398_);
v___x_2401_ = lean_uint16_shift_right(v___x_2399_, v___x_2400_);
v___x_2402_ = lean_uint16_land(v___x_2401_, v___x_2385_);
v___x_2403_ = lean_uint16_dec_eq(v___x_2402_, v___x_2387_);
if (v___x_2403_ == 0)
{
uint8_t v___x_2404_; 
v___x_2404_ = 1;
return v___x_2404_;
}
else
{
return v___y_2370_;
}
}
else
{
return v___y_2370_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___lam__0___boxed(lean_object* v_s_2405_, lean_object* v___x_2406_, lean_object* v_b_2407_, lean_object* v___y_2408_, lean_object* v_isMidFull_2409_, lean_object* v_isMidInitial_2410_){
_start:
{
uint8_t v_s_boxed_2411_; uint16_t v___x_2817__boxed_2412_; uint8_t v___y_2818__boxed_2413_; uint8_t v_isMidFull_boxed_2414_; uint8_t v_isMidInitial_boxed_2415_; uint8_t v_res_2416_; lean_object* v_r_2417_; 
v_s_boxed_2411_ = lean_unbox(v_s_2405_);
v___x_2817__boxed_2412_ = lean_unbox(v___x_2406_);
v___y_2818__boxed_2413_ = lean_unbox(v___y_2408_);
v_isMidFull_boxed_2414_ = lean_unbox(v_isMidFull_2409_);
v_isMidInitial_boxed_2415_ = lean_unbox(v_isMidInitial_2410_);
v_res_2416_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___lam__0(v_s_boxed_2411_, v___x_2817__boxed_2412_, v_b_2407_, v___y_2818__boxed_2413_, v_isMidFull_boxed_2414_, v_isMidInitial_boxed_2415_);
lean_dec(v_b_2407_);
v_r_2417_ = lean_box(v_res_2416_);
return v_r_2417_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg(uint16_t v___x_2418_, lean_object* v_b_2419_, uint8_t v___y_2420_, lean_object* v_x_2421_, uint16_t v_x_2422_){
_start:
{
lean_object* v_zero_2423_; uint8_t v_isZero_2424_; 
v_zero_2423_ = lean_unsigned_to_nat(0u);
v_isZero_2424_ = lean_nat_dec_eq(v_x_2421_, v_zero_2423_);
if (v_isZero_2424_ == 1)
{
lean_dec(v_x_2421_);
return v_x_2422_;
}
else
{
lean_object* v_one_2425_; lean_object* v_n_2426_; uint8_t v_s_2433_; uint8_t v___x_2434_; 
v_one_2425_ = lean_unsigned_to_nat(1u);
v_n_2426_ = lean_nat_sub(v_x_2421_, v_one_2425_);
lean_dec(v_x_2421_);
v_s_2433_ = lean_uint8_of_nat(v_n_2426_);
v___x_2434_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___lam__0(v_s_2433_, v___x_2418_, v_b_2419_, v___y_2420_, v_isZero_2424_, v_isZero_2424_);
if (v___x_2434_ == 0)
{
uint8_t v___x_2435_; uint8_t v___x_2436_; 
v___x_2435_ = 1;
v___x_2436_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___lam__0(v_s_2433_, v___x_2418_, v_b_2419_, v___y_2420_, v___x_2434_, v___x_2435_);
if (v___x_2436_ == 0)
{
uint8_t v___x_2437_; 
v___x_2437_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___lam__0(v_s_2433_, v___x_2418_, v_b_2419_, v___y_2420_, v___x_2435_, v___x_2436_);
if (v___x_2437_ == 0)
{
uint8_t v___x_2438_; 
v___x_2438_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___lam__0(v_s_2433_, v___x_2418_, v_b_2419_, v___y_2420_, v___x_2435_, v___x_2435_);
if (v___x_2438_ == 0)
{
v_x_2421_ = v_n_2426_;
goto _start;
}
else
{
goto v___jp_2427_;
}
}
else
{
goto v___jp_2427_;
}
}
else
{
goto v___jp_2427_;
}
}
else
{
goto v___jp_2427_;
}
v___jp_2427_:
{
uint16_t v___x_2428_; uint16_t v___x_2429_; uint16_t v___x_2430_; uint16_t v___x_2431_; 
v___x_2428_ = 1;
v___x_2429_ = lean_uint16_of_nat(v_n_2426_);
v___x_2430_ = lean_uint16_shift_left(v___x_2428_, v___x_2429_);
v___x_2431_ = lean_uint16_lor(v_x_2422_, v___x_2430_);
v_x_2421_ = v_n_2426_;
v_x_2422_ = v___x_2431_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg___boxed(lean_object* v___x_2440_, lean_object* v_b_2441_, lean_object* v___y_2442_, lean_object* v_x_2443_, lean_object* v_x_2444_){
_start:
{
uint16_t v___x_2887__boxed_2445_; uint8_t v___y_2888__boxed_2446_; uint16_t v_x_2890__boxed_2447_; uint16_t v_res_2448_; lean_object* v_r_2449_; 
v___x_2887__boxed_2445_ = lean_unbox(v___x_2440_);
v___y_2888__boxed_2446_ = lean_unbox(v___y_2442_);
v_x_2890__boxed_2447_ = lean_unbox(v_x_2444_);
v_res_2448_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg(v___x_2887__boxed_2445_, v_b_2441_, v___y_2888__boxed_2446_, v_x_2443_, v_x_2890__boxed_2447_);
lean_dec(v_b_2441_);
v_r_2449_ = lean_box(v_res_2448_);
return v_r_2449_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16___redArg(uint16_t v___x_2450_, lean_object* v_b_2451_, uint8_t v___y_2452_){
_start:
{
lean_object* v___x_2453_; uint16_t v___x_2454_; uint16_t v___x_2455_; 
v___x_2453_ = lean_unsigned_to_nat(16u);
v___x_2454_ = 0;
v___x_2455_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg(v___x_2450_, v_b_2451_, v___y_2452_, v___x_2453_, v___x_2454_);
return v___x_2455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16___redArg___boxed(lean_object* v___x_2456_, lean_object* v_b_2457_, lean_object* v___y_2458_){
_start:
{
uint16_t v___x_2925__boxed_2459_; uint8_t v___y_2926__boxed_2460_; uint16_t v_res_2461_; lean_object* v_r_2462_; 
v___x_2925__boxed_2459_ = lean_unbox(v___x_2456_);
v___y_2926__boxed_2460_ = lean_unbox(v___y_2458_);
v_res_2461_ = l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16___redArg(v___x_2925__boxed_2459_, v_b_2457_, v___y_2926__boxed_2460_);
lean_dec(v_b_2457_);
v_r_2462_ = lean_box(v_res_2461_);
return v_r_2462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_append___override___redArg(lean_object* v_a_2463_, lean_object* v_b_2464_){
_start:
{
uint8_t v___y_2466_; lean_object* v___y_2467_; uint8_t v___y_2468_; uint8_t v___y_2469_; uint16_t v___y_2470_; uint16_t v___y_2471_; uint8_t v___y_2477_; lean_object* v___y_2478_; uint8_t v___y_2479_; uint16_t v___y_2480_; uint8_t v___y_2481_; lean_object* v___f_2488_; uint16_t v___y_2490_; uint16_t v___x_2507_; uint16_t v___x_2508_; uint8_t v___x_2509_; 
v___f_2488_ = ((lean_object*)(l_Lean_Fmt_instHAddTagIdNat___closed__0));
v___x_2507_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_a_2463_);
v___x_2508_ = 65535;
v___x_2509_ = lean_uint16_dec_eq(v___x_2507_, v___x_2508_);
if (v___x_2509_ == 0)
{
uint16_t v___x_2510_; uint8_t v___x_2511_; 
v___x_2510_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_b_2464_);
v___x_2511_ = lean_uint16_dec_eq(v___x_2510_, v___x_2508_);
if (v___x_2511_ == 0)
{
uint16_t v___x_2512_; uint16_t v___x_2513_; 
v___x_2512_ = l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17___redArg(v___x_2507_, v___x_2511_, v_b_2464_);
v___x_2513_ = lean_uint16_complement(v___x_2512_);
v___y_2490_ = v___x_2513_;
goto v___jp_2489_;
}
else
{
v___y_2490_ = v___x_2508_;
goto v___jp_2489_;
}
}
else
{
v___y_2490_ = v___x_2508_;
goto v___jp_2489_;
}
v___jp_2465_:
{
uint8_t v___x_2472_; 
v___x_2472_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_a_2463_);
if (v___x_2472_ == 0)
{
uint8_t v___x_2473_; lean_object* v___x_2474_; 
v___x_2473_ = l_Lean_Fmt_Doc_containsGuarded___override___redArg(v_b_2464_);
v___x_2474_ = lean_alloc_ctor(15, 3, 8);
lean_ctor_set(v___x_2474_, 0, v___y_2467_);
lean_ctor_set(v___x_2474_, 1, v_a_2463_);
lean_ctor_set(v___x_2474_, 2, v_b_2464_);
lean_ctor_set_uint16(v___x_2474_, sizeof(void*)*3, v___y_2470_);
lean_ctor_set_uint8(v___x_2474_, sizeof(void*)*3 + 4, v___y_2466_);
lean_ctor_set_uint8(v___x_2474_, sizeof(void*)*3 + 5, v___y_2469_);
lean_ctor_set_uint8(v___x_2474_, sizeof(void*)*3 + 6, v___y_2468_);
lean_ctor_set_uint16(v___x_2474_, sizeof(void*)*3 + 2, v___y_2471_);
lean_ctor_set_uint8(v___x_2474_, sizeof(void*)*3 + 7, v___x_2473_);
return v___x_2474_;
}
else
{
lean_object* v___x_2475_; 
v___x_2475_ = lean_alloc_ctor(15, 3, 8);
lean_ctor_set(v___x_2475_, 0, v___y_2467_);
lean_ctor_set(v___x_2475_, 1, v_a_2463_);
lean_ctor_set(v___x_2475_, 2, v_b_2464_);
lean_ctor_set_uint16(v___x_2475_, sizeof(void*)*3, v___y_2470_);
lean_ctor_set_uint8(v___x_2475_, sizeof(void*)*3 + 4, v___y_2466_);
lean_ctor_set_uint8(v___x_2475_, sizeof(void*)*3 + 5, v___y_2469_);
lean_ctor_set_uint8(v___x_2475_, sizeof(void*)*3 + 6, v___y_2468_);
lean_ctor_set_uint16(v___x_2475_, sizeof(void*)*3 + 2, v___y_2471_);
lean_ctor_set_uint8(v___x_2475_, sizeof(void*)*3 + 7, v___x_2472_);
return v___x_2475_;
}
}
v___jp_2476_:
{
uint16_t v___x_2482_; uint16_t v___x_2483_; uint8_t v___x_2484_; 
v___x_2482_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_a_2463_);
v___x_2483_ = 0;
v___x_2484_ = lean_uint16_dec_eq(v___x_2482_, v___x_2483_);
if (v___x_2484_ == 0)
{
uint16_t v___x_2485_; uint8_t v___x_2486_; 
v___x_2485_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_b_2464_);
v___x_2486_ = lean_uint16_dec_eq(v___x_2485_, v___x_2483_);
if (v___x_2486_ == 0)
{
uint16_t v___x_2487_; 
v___x_2487_ = l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16___redArg(v___x_2482_, v_b_2464_, v___x_2486_);
v___y_2466_ = v___y_2477_;
v___y_2467_ = v___y_2478_;
v___y_2468_ = v___y_2481_;
v___y_2469_ = v___y_2479_;
v___y_2470_ = v___y_2480_;
v___y_2471_ = v___x_2487_;
goto v___jp_2465_;
}
else
{
v___y_2466_ = v___y_2477_;
v___y_2467_ = v___y_2478_;
v___y_2468_ = v___y_2481_;
v___y_2469_ = v___y_2479_;
v___y_2470_ = v___y_2480_;
v___y_2471_ = v___x_2483_;
goto v___jp_2465_;
}
}
else
{
v___y_2466_ = v___y_2477_;
v___y_2467_ = v___y_2478_;
v___y_2468_ = v___y_2481_;
v___y_2469_ = v___y_2479_;
v___y_2470_ = v___y_2480_;
v___y_2471_ = v___x_2483_;
goto v___jp_2465_;
}
}
v___jp_2489_:
{
lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; uint8_t v___x_2494_; uint8_t v___x_2495_; uint8_t v___x_2496_; uint8_t v___x_2497_; uint8_t v___x_2498_; uint8_t v___x_2499_; 
v___x_2491_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_a_2463_);
v___x_2492_ = l_Lean_Fmt_Doc_maxNewlineCount_x3f___override___redArg(v_b_2464_);
v___x_2493_ = l_Option_merge___redArg(v___f_2488_, v___x_2491_, v___x_2492_);
v___x_2494_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_a_2463_);
v___x_2495_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_b_2464_);
v___x_2496_ = l_Lean_Fmt_Doc_AlwaysEmptiness_max(v___x_2494_, v___x_2495_);
v___x_2497_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_a_2463_);
v___x_2498_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_b_2464_);
v___x_2499_ = l_Lean_Fmt_Doc_AlwaysNonEmptiness_max(v___x_2497_, v___x_2498_);
if (v___x_2494_ == 0)
{
uint8_t v___x_2500_; 
v___x_2500_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_b_2464_);
v___y_2477_ = v___x_2496_;
v___y_2478_ = v___x_2493_;
v___y_2479_ = v___x_2499_;
v___y_2480_ = v___y_2490_;
v___y_2481_ = v___x_2500_;
goto v___jp_2476_;
}
else
{
if (v___x_2495_ == 0)
{
uint8_t v___x_2501_; 
v___x_2501_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_a_2463_);
v___y_2477_ = v___x_2496_;
v___y_2478_ = v___x_2493_;
v___y_2479_ = v___x_2499_;
v___y_2480_ = v___y_2490_;
v___y_2481_ = v___x_2501_;
goto v___jp_2476_;
}
else
{
uint8_t v___x_2502_; uint8_t v___x_2503_; uint8_t v___x_2504_; uint8_t v___x_2505_; uint8_t v___x_2506_; 
v___x_2502_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_a_2463_);
v___x_2503_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_b_2464_);
v___x_2504_ = l_Lean_Fmt_Doc_Atomicness_max(v___x_2502_, v___x_2503_);
v___x_2505_ = 2;
v___x_2506_ = l_Lean_Fmt_Doc_Atomicness_max(v___x_2504_, v___x_2505_);
v___y_2477_ = v___x_2496_;
v___y_2478_ = v___x_2493_;
v___y_2479_ = v___x_2499_;
v___y_2480_ = v___y_2490_;
v___y_2481_ = v___x_2506_;
goto v___jp_2476_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_append___override(lean_object* v_00_u03c4_2514_, lean_object* v_a_2515_, lean_object* v_b_2516_){
_start:
{
lean_object* v___x_2517_; 
v___x_2517_ = l_Lean_Fmt_Doc_append___override___redArg(v_a_2515_, v_b_2516_);
return v___x_2517_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2(lean_object* v___x_2518_, lean_object* v___x_2519_, lean_object* v_s_2520_, lean_object* v_inst_2521_, lean_object* v_R_2522_, lean_object* v_a_2523_, lean_object* v_b_2524_, lean_object* v_c_2525_){
_start:
{
lean_object* v___x_2526_; 
v___x_2526_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2___redArg(v___x_2519_, v_s_2520_, v_a_2523_, v_b_2524_);
return v___x_2526_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2___boxed(lean_object* v___x_2527_, lean_object* v___x_2528_, lean_object* v_s_2529_, lean_object* v_inst_2530_, lean_object* v_R_2531_, lean_object* v_a_2532_, lean_object* v_b_2533_, lean_object* v_c_2534_){
_start:
{
lean_object* v_res_2535_; 
v_res_2535_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_text___override_spec__2(v___x_2527_, v___x_2528_, v_s_2529_, v_inst_2530_, v_R_2531_, v_a_2532_, v_b_2533_, v_c_2534_);
lean_dec_ref(v_s_2529_);
lean_dec(v___x_2528_);
lean_dec_ref(v___x_2527_);
return v_res_2535_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16(uint16_t v___x_2536_, lean_object* v_00_u03c4_2537_, lean_object* v_b_2538_, uint8_t v___y_2539_){
_start:
{
uint16_t v___x_2540_; 
v___x_2540_ = l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16___redArg(v___x_2536_, v_b_2538_, v___y_2539_);
return v___x_2540_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16___boxed(lean_object* v___x_2541_, lean_object* v_00_u03c4_2542_, lean_object* v_b_2543_, lean_object* v___y_2544_){
_start:
{
uint16_t v___x_3049__boxed_2545_; uint8_t v___y_3050__boxed_2546_; uint16_t v_res_2547_; lean_object* v_r_2548_; 
v___x_3049__boxed_2545_ = lean_unbox(v___x_2541_);
v___y_3050__boxed_2546_ = lean_unbox(v___y_2544_);
v_res_2547_ = l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16(v___x_3049__boxed_2545_, v_00_u03c4_2542_, v_b_2543_, v___y_3050__boxed_2546_);
lean_dec(v_b_2543_);
v_r_2548_ = lean_box(v_res_2547_);
return v_r_2548_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17(uint16_t v___x_2549_, uint8_t v___y_2550_, lean_object* v_00_u03c4_2551_, lean_object* v_b_2552_){
_start:
{
uint16_t v___x_2553_; 
v___x_2553_ = l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17___redArg(v___x_2549_, v___y_2550_, v_b_2552_);
return v___x_2553_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17___boxed(lean_object* v___x_2554_, lean_object* v___y_2555_, lean_object* v_00_u03c4_2556_, lean_object* v_b_2557_){
_start:
{
uint16_t v___x_3057__boxed_2558_; uint8_t v___y_3058__boxed_2559_; uint16_t v_res_2560_; lean_object* v_r_2561_; 
v___x_3057__boxed_2558_ = lean_unbox(v___x_2554_);
v___y_3058__boxed_2559_ = lean_unbox(v___y_2555_);
v_res_2560_ = l_Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17(v___x_3057__boxed_2558_, v___y_3058__boxed_2559_, v_00_u03c4_2556_, v_b_2557_);
lean_dec(v_b_2557_);
v_r_2561_ = lean_box(v_res_2560_);
return v_r_2561_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23(uint16_t v___x_2562_, lean_object* v_00_u03c4_2563_, lean_object* v_b_2564_, uint8_t v___y_2565_, lean_object* v_x_2566_, uint16_t v_x_2567_){
_start:
{
uint16_t v___x_2568_; 
v___x_2568_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___redArg(v___x_2562_, v_b_2564_, v___y_2565_, v_x_2566_, v_x_2567_);
return v___x_2568_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23___boxed(lean_object* v___x_2569_, lean_object* v_00_u03c4_2570_, lean_object* v_b_2571_, lean_object* v___y_2572_, lean_object* v_x_2573_, lean_object* v_x_2574_){
_start:
{
uint16_t v___x_3065__boxed_2575_; uint8_t v___y_3066__boxed_2576_; uint16_t v_x_3068__boxed_2577_; uint16_t v_res_2578_; lean_object* v_r_2579_; 
v___x_3065__boxed_2575_ = lean_unbox(v___x_2569_);
v___y_3066__boxed_2576_ = lean_unbox(v___y_2572_);
v_x_3068__boxed_2577_ = lean_unbox(v_x_2574_);
v_res_2578_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__16_spec__23(v___x_3065__boxed_2575_, v_00_u03c4_2570_, v_b_2571_, v___y_3066__boxed_2576_, v_x_2573_, v_x_3068__boxed_2577_);
lean_dec(v_b_2571_);
v_r_2579_ = lean_box(v_res_2578_);
return v_r_2579_;
}
}
LEAN_EXPORT uint16_t l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25(uint16_t v___x_2580_, uint8_t v___y_2581_, lean_object* v_00_u03c4_2582_, lean_object* v_b_2583_, lean_object* v_x_2584_, uint16_t v_x_2585_){
_start:
{
uint16_t v___x_2586_; 
v___x_2586_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___redArg(v___x_2580_, v___y_2581_, v_b_2583_, v_x_2584_, v_x_2585_);
return v___x_2586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25___boxed(lean_object* v___x_2587_, lean_object* v___y_2588_, lean_object* v_00_u03c4_2589_, lean_object* v_b_2590_, lean_object* v_x_2591_, lean_object* v_x_2592_){
_start:
{
uint16_t v___x_3079__boxed_2593_; uint8_t v___y_3080__boxed_2594_; uint16_t v_x_3082__boxed_2595_; uint16_t v_res_2596_; lean_object* v_r_2597_; 
v___x_3079__boxed_2593_ = lean_unbox(v___x_2587_);
v___y_3080__boxed_2594_ = lean_unbox(v___y_2588_);
v_x_3082__boxed_2595_ = lean_unbox(v_x_2592_);
v_res_2596_ = l_Lean_Fmt_FullnessStateSet_ofPredBelow___at___00Lean_Fmt_FullnessStateSet_anySplit___at___00Lean_Fmt_Doc_append___override_spec__17_spec__25(v___x_3079__boxed_2593_, v___y_3080__boxed_2594_, v_00_u03c4_2589_, v_b_2590_, v_x_2591_, v_x_3082__boxed_2595_);
lean_dec(v_b_2590_);
v_r_2597_ = lean_box(v_res_2596_);
return v_r_2597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc_default___redArg(){
_start:
{
lean_object* v___x_2599_; 
v___x_2599_ = lean_box(0);
return v___x_2599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc_default___redArg___boxed(lean_object* v___dummy_2600_){
_start:
{
lean_object* v_res_2601_; 
v_res_2601_ = l_Lean_Fmt_instInhabitedDoc_default___redArg();
return v_res_2601_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc_default(lean_object* v_00_u03c4_2602_){
_start:
{
lean_object* v___x_2603_; 
v___x_2603_ = lean_box(0);
return v___x_2603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc___redArg(){
_start:
{
lean_object* v___x_2605_; 
v___x_2605_ = lean_box(0);
return v___x_2605_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc___redArg___boxed(lean_object* v___dummy_2606_){
_start:
{
lean_object* v_res_2607_; 
v_res_2607_ = l_Lean_Fmt_instInhabitedDoc___redArg();
return v_res_2607_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedDoc(lean_object* v_a_2608_){
_start:
{
lean_object* v___x_2609_; 
v___x_2609_ = lean_box(0);
return v___x_2609_;
}
}
static lean_object* _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2(void){
_start:
{
lean_object* v___x_2613_; lean_object* v___x_2614_; 
v___x_2613_ = lean_unsigned_to_nat(2u);
v___x_2614_ = lean_nat_to_int(v___x_2613_);
return v___x_2614_;
}
}
static lean_object* _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3(void){
_start:
{
lean_object* v___x_2615_; lean_object* v___x_2616_; 
v___x_2615_ = lean_unsigned_to_nat(1u);
v___x_2616_ = lean_nat_to_int(v___x_2615_);
return v___x_2616_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___usize(lean_object* v_inst_2713_, lean_object* v_x_2714_, size_t v_prec_2715_){
_start:
{
lean_object* v_prec_2716_; 
v_prec_2716_ = lean_usize_to_nat(v_prec_2715_);
switch(lean_obj_tag(v_x_2714_))
{
case 0:
{
lean_object* v___y_2718_; size_t v___x_2724_; uint8_t v___x_2725_; 
lean_dec_ref(v_inst_2713_);
v___x_2724_ = ((size_t)1024ULL);
v___x_2725_ = lean_usize_dec_le(v___x_2724_, v_prec_2715_);
if (v___x_2725_ == 0)
{
lean_object* v___x_2726_; 
v___x_2726_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2718_ = v___x_2726_;
goto v___jp_2717_;
}
else
{
lean_object* v___x_2727_; 
v___x_2727_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2718_ = v___x_2727_;
goto v___jp_2717_;
}
v___jp_2717_:
{
lean_object* v___x_2719_; lean_object* v___x_2720_; uint8_t v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; 
v___x_2719_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__1));
lean_inc(v___y_2718_);
v___x_2720_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2720_, 0, v___y_2718_);
lean_ctor_set(v___x_2720_, 1, v___x_2719_);
v___x_2721_ = 0;
v___x_2722_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2722_, 0, v___x_2720_);
lean_ctor_set_uint8(v___x_2722_, sizeof(void*)*1, v___x_2721_);
v___x_2723_ = l_Repr_addAppParen(v___x_2722_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2723_;
}
}
case 1:
{
lean_object* v_f_2728_; lean_object* v___y_2730_; size_t v___x_2739_; uint8_t v___x_2740_; 
lean_dec_ref(v_inst_2713_);
v_f_2728_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_f_2728_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2739_ = ((size_t)1024ULL);
v___x_2740_ = lean_usize_dec_le(v___x_2739_, v_prec_2715_);
if (v___x_2740_ == 0)
{
lean_object* v___x_2741_; 
v___x_2741_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2730_ = v___x_2741_;
goto v___jp_2729_;
}
else
{
lean_object* v___x_2742_; 
v___x_2742_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2730_ = v___x_2742_;
goto v___jp_2729_;
}
v___jp_2729_:
{
lean_object* v___x_2731_; lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; uint8_t v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; 
v___x_2731_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__6));
v___x_2732_ = l_String_quote(v_f_2728_);
v___x_2733_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2733_, 0, v___x_2732_);
v___x_2734_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2734_, 0, v___x_2731_);
lean_ctor_set(v___x_2734_, 1, v___x_2733_);
lean_inc(v___y_2730_);
v___x_2735_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2735_, 0, v___y_2730_);
lean_ctor_set(v___x_2735_, 1, v___x_2734_);
v___x_2736_ = 0;
v___x_2737_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2737_, 0, v___x_2735_);
lean_ctor_set_uint8(v___x_2737_, sizeof(void*)*1, v___x_2736_);
v___x_2738_ = l_Repr_addAppParen(v___x_2737_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2738_;
}
}
case 2:
{
lean_object* v_s_2743_; lean_object* v___y_2745_; size_t v___x_2754_; uint8_t v___x_2755_; 
lean_dec_ref(v_inst_2713_);
v_s_2743_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_s_2743_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2754_ = ((size_t)1024ULL);
v___x_2755_ = lean_usize_dec_le(v___x_2754_, v_prec_2715_);
if (v___x_2755_ == 0)
{
lean_object* v___x_2756_; 
v___x_2756_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2745_ = v___x_2756_;
goto v___jp_2744_;
}
else
{
lean_object* v___x_2757_; 
v___x_2757_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2745_ = v___x_2757_;
goto v___jp_2744_;
}
v___jp_2744_:
{
lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; uint8_t v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; 
v___x_2746_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__9));
v___x_2747_ = l_String_quote(v_s_2743_);
v___x_2748_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2748_, 0, v___x_2747_);
v___x_2749_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2749_, 0, v___x_2746_);
lean_ctor_set(v___x_2749_, 1, v___x_2748_);
lean_inc(v___y_2745_);
v___x_2750_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2750_, 0, v___y_2745_);
lean_ctor_set(v___x_2750_, 1, v___x_2749_);
v___x_2751_ = 0;
v___x_2752_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2752_, 0, v___x_2750_);
lean_ctor_set_uint8(v___x_2752_, sizeof(void*)*1, v___x_2751_);
v___x_2753_ = l_Repr_addAppParen(v___x_2752_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2753_;
}
}
case 3:
{
lean_object* v_id_2758_; lean_object* v_d_2759_; lean_object* v___y_2761_; size_t v___x_2775_; uint8_t v___x_2776_; 
v_id_2758_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_id_2758_);
v_d_2759_ = lean_ctor_get(v_x_2714_, 2);
lean_inc(v_d_2759_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2775_ = ((size_t)1024ULL);
v___x_2776_ = lean_usize_dec_le(v___x_2775_, v_prec_2715_);
if (v___x_2776_ == 0)
{
lean_object* v___x_2777_; 
v___x_2777_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2761_ = v___x_2777_;
goto v___jp_2760_;
}
else
{
lean_object* v___x_2778_; 
v___x_2778_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2761_ = v___x_2778_;
goto v___jp_2760_;
}
v___jp_2760_:
{
lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; size_t v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; uint8_t v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; 
v___x_2762_ = lean_box(1);
v___x_2763_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__12));
v___x_2764_ = l_Nat_reprFast(v_id_2758_);
v___x_2765_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2765_, 0, v___x_2764_);
v___x_2766_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2766_, 0, v___x_2763_);
lean_ctor_set(v___x_2766_, 1, v___x_2765_);
v___x_2767_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2767_, 0, v___x_2766_);
lean_ctor_set(v___x_2767_, 1, v___x_2762_);
v___x_2768_ = ((size_t)1024ULL);
v___x_2769_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2759_, v___x_2768_);
v___x_2770_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2770_, 0, v___x_2767_);
lean_ctor_set(v___x_2770_, 1, v___x_2769_);
lean_inc(v___y_2761_);
v___x_2771_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2771_, 0, v___y_2761_);
lean_ctor_set(v___x_2771_, 1, v___x_2770_);
v___x_2772_ = 0;
v___x_2773_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2773_, 0, v___x_2771_);
lean_ctor_set_uint8(v___x_2773_, sizeof(void*)*1, v___x_2772_);
v___x_2774_ = l_Repr_addAppParen(v___x_2773_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2774_;
}
}
case 4:
{
lean_object* v_d_2779_; lean_object* v___y_2781_; size_t v___x_2790_; uint8_t v___x_2791_; 
v_d_2779_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_d_2779_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2790_ = ((size_t)1024ULL);
v___x_2791_ = lean_usize_dec_le(v___x_2790_, v_prec_2715_);
if (v___x_2791_ == 0)
{
lean_object* v___x_2792_; 
v___x_2792_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2781_ = v___x_2792_;
goto v___jp_2780_;
}
else
{
lean_object* v___x_2793_; 
v___x_2793_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2781_ = v___x_2793_;
goto v___jp_2780_;
}
v___jp_2780_:
{
lean_object* v___x_2782_; size_t v___x_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; uint8_t v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; 
v___x_2782_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__15));
v___x_2783_ = ((size_t)1024ULL);
v___x_2784_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2779_, v___x_2783_);
v___x_2785_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2785_, 0, v___x_2782_);
lean_ctor_set(v___x_2785_, 1, v___x_2784_);
lean_inc(v___y_2781_);
v___x_2786_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2786_, 0, v___y_2781_);
lean_ctor_set(v___x_2786_, 1, v___x_2785_);
v___x_2787_ = 0;
v___x_2788_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2788_, 0, v___x_2786_);
lean_ctor_set_uint8(v___x_2788_, sizeof(void*)*1, v___x_2787_);
v___x_2789_ = l_Repr_addAppParen(v___x_2788_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2789_;
}
}
case 5:
{
lean_object* v_d_2794_; lean_object* v___y_2796_; size_t v___x_2805_; uint8_t v___x_2806_; 
v_d_2794_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_d_2794_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2805_ = ((size_t)1024ULL);
v___x_2806_ = lean_usize_dec_le(v___x_2805_, v_prec_2715_);
if (v___x_2806_ == 0)
{
lean_object* v___x_2807_; 
v___x_2807_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2796_ = v___x_2807_;
goto v___jp_2795_;
}
else
{
lean_object* v___x_2808_; 
v___x_2808_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2796_ = v___x_2808_;
goto v___jp_2795_;
}
v___jp_2795_:
{
lean_object* v___x_2797_; size_t v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; uint8_t v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; 
v___x_2797_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__18));
v___x_2798_ = ((size_t)1024ULL);
v___x_2799_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2794_, v___x_2798_);
v___x_2800_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2800_, 0, v___x_2797_);
lean_ctor_set(v___x_2800_, 1, v___x_2799_);
lean_inc(v___y_2796_);
v___x_2801_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2801_, 0, v___y_2796_);
lean_ctor_set(v___x_2801_, 1, v___x_2800_);
v___x_2802_ = 0;
v___x_2803_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2803_, 0, v___x_2801_);
lean_ctor_set_uint8(v___x_2803_, sizeof(void*)*1, v___x_2802_);
v___x_2804_ = l_Repr_addAppParen(v___x_2803_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2804_;
}
}
case 6:
{
lean_object* v_n_2809_; uint8_t v_isCumulative_2810_; lean_object* v_d_2811_; lean_object* v___y_2813_; size_t v___x_2830_; uint8_t v___x_2831_; 
v_n_2809_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_n_2809_);
v_isCumulative_2810_ = lean_ctor_get_uint8(v_x_2714_, sizeof(void*)*3 + 8);
v_d_2811_ = lean_ctor_get(v_x_2714_, 2);
lean_inc(v_d_2811_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2830_ = ((size_t)1024ULL);
v___x_2831_ = lean_usize_dec_le(v___x_2830_, v_prec_2715_);
if (v___x_2831_ == 0)
{
lean_object* v___x_2832_; 
v___x_2832_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2813_ = v___x_2832_;
goto v___jp_2812_;
}
else
{
lean_object* v___x_2833_; 
v___x_2833_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2813_ = v___x_2833_;
goto v___jp_2812_;
}
v___jp_2812_:
{
lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; lean_object* v___x_2822_; size_t v___x_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; uint8_t v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; 
v___x_2814_ = lean_box(1);
v___x_2815_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__21));
v___x_2816_ = l_Nat_reprFast(v_n_2809_);
v___x_2817_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2817_, 0, v___x_2816_);
v___x_2818_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2818_, 0, v___x_2815_);
lean_ctor_set(v___x_2818_, 1, v___x_2817_);
v___x_2819_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2819_, 0, v___x_2818_);
lean_ctor_set(v___x_2819_, 1, v___x_2814_);
v___x_2820_ = l_Bool_repr___redArg(v_isCumulative_2810_);
v___x_2821_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2821_, 0, v___x_2819_);
lean_ctor_set(v___x_2821_, 1, v___x_2820_);
v___x_2822_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2822_, 0, v___x_2821_);
lean_ctor_set(v___x_2822_, 1, v___x_2814_);
v___x_2823_ = ((size_t)1024ULL);
v___x_2824_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2811_, v___x_2823_);
v___x_2825_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2825_, 0, v___x_2822_);
lean_ctor_set(v___x_2825_, 1, v___x_2824_);
lean_inc(v___y_2813_);
v___x_2826_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2826_, 0, v___y_2813_);
lean_ctor_set(v___x_2826_, 1, v___x_2825_);
v___x_2827_ = 0;
v___x_2828_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2828_, 0, v___x_2826_);
lean_ctor_set_uint8(v___x_2828_, sizeof(void*)*1, v___x_2827_);
v___x_2829_ = l_Repr_addAppParen(v___x_2828_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2829_;
}
}
case 7:
{
lean_object* v_d_2834_; lean_object* v___y_2836_; size_t v___x_2845_; uint8_t v___x_2846_; 
v_d_2834_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_d_2834_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2845_ = ((size_t)1024ULL);
v___x_2846_ = lean_usize_dec_le(v___x_2845_, v_prec_2715_);
if (v___x_2846_ == 0)
{
lean_object* v___x_2847_; 
v___x_2847_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2836_ = v___x_2847_;
goto v___jp_2835_;
}
else
{
lean_object* v___x_2848_; 
v___x_2848_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2836_ = v___x_2848_;
goto v___jp_2835_;
}
v___jp_2835_:
{
lean_object* v___x_2837_; size_t v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; uint8_t v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; 
v___x_2837_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__24));
v___x_2838_ = ((size_t)1024ULL);
v___x_2839_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2834_, v___x_2838_);
v___x_2840_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2840_, 0, v___x_2837_);
lean_ctor_set(v___x_2840_, 1, v___x_2839_);
lean_inc(v___y_2836_);
v___x_2841_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2841_, 0, v___y_2836_);
lean_ctor_set(v___x_2841_, 1, v___x_2840_);
v___x_2842_ = 0;
v___x_2843_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2843_, 0, v___x_2841_);
lean_ctor_set_uint8(v___x_2843_, sizeof(void*)*1, v___x_2842_);
v___x_2844_ = l_Repr_addAppParen(v___x_2843_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2844_;
}
}
case 8:
{
uint8_t v_onlyNonCumulative_2849_; lean_object* v_d_2850_; lean_object* v___y_2852_; size_t v___x_2865_; uint8_t v___x_2866_; 
v_onlyNonCumulative_2849_ = lean_ctor_get_uint8(v_x_2714_, sizeof(void*)*2 + 8);
v_d_2850_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_d_2850_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2865_ = ((size_t)1024ULL);
v___x_2866_ = lean_usize_dec_le(v___x_2865_, v_prec_2715_);
if (v___x_2866_ == 0)
{
lean_object* v___x_2867_; 
v___x_2867_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2852_ = v___x_2867_;
goto v___jp_2851_;
}
else
{
lean_object* v___x_2868_; 
v___x_2868_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2852_ = v___x_2868_;
goto v___jp_2851_;
}
v___jp_2851_:
{
lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; size_t v___x_2858_; lean_object* v___x_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; uint8_t v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; 
v___x_2853_ = lean_box(1);
v___x_2854_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__27));
v___x_2855_ = l_Bool_repr___redArg(v_onlyNonCumulative_2849_);
v___x_2856_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2856_, 0, v___x_2854_);
lean_ctor_set(v___x_2856_, 1, v___x_2855_);
v___x_2857_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2857_, 0, v___x_2856_);
lean_ctor_set(v___x_2857_, 1, v___x_2853_);
v___x_2858_ = ((size_t)1024ULL);
v___x_2859_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2850_, v___x_2858_);
v___x_2860_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2860_, 0, v___x_2857_);
lean_ctor_set(v___x_2860_, 1, v___x_2859_);
lean_inc(v___y_2852_);
v___x_2861_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2861_, 0, v___y_2852_);
lean_ctor_set(v___x_2861_, 1, v___x_2860_);
v___x_2862_ = 0;
v___x_2863_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2863_, 0, v___x_2861_);
lean_ctor_set_uint8(v___x_2863_, sizeof(void*)*1, v___x_2862_);
v___x_2864_ = l_Repr_addAppParen(v___x_2863_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2864_;
}
}
case 9:
{
lean_object* v_d_2869_; lean_object* v___y_2871_; size_t v___x_2880_; uint8_t v___x_2881_; 
v_d_2869_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_d_2869_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2880_ = ((size_t)1024ULL);
v___x_2881_ = lean_usize_dec_le(v___x_2880_, v_prec_2715_);
if (v___x_2881_ == 0)
{
lean_object* v___x_2882_; 
v___x_2882_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2871_ = v___x_2882_;
goto v___jp_2870_;
}
else
{
lean_object* v___x_2883_; 
v___x_2883_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2871_ = v___x_2883_;
goto v___jp_2870_;
}
v___jp_2870_:
{
lean_object* v___x_2872_; size_t v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; uint8_t v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; 
v___x_2872_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__30));
v___x_2873_ = ((size_t)1024ULL);
v___x_2874_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2869_, v___x_2873_);
v___x_2875_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2875_, 0, v___x_2872_);
lean_ctor_set(v___x_2875_, 1, v___x_2874_);
lean_inc(v___y_2871_);
v___x_2876_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2876_, 0, v___y_2871_);
lean_ctor_set(v___x_2876_, 1, v___x_2875_);
v___x_2877_ = 0;
v___x_2878_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2878_, 0, v___x_2876_);
lean_ctor_set_uint8(v___x_2878_, sizeof(void*)*1, v___x_2877_);
v___x_2879_ = l_Repr_addAppParen(v___x_2878_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2879_;
}
}
case 10:
{
lean_object* v_d_2884_; lean_object* v___y_2886_; size_t v___x_2895_; uint8_t v___x_2896_; 
v_d_2884_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_d_2884_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2895_ = ((size_t)1024ULL);
v___x_2896_ = lean_usize_dec_le(v___x_2895_, v_prec_2715_);
if (v___x_2896_ == 0)
{
lean_object* v___x_2897_; 
v___x_2897_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2886_ = v___x_2897_;
goto v___jp_2885_;
}
else
{
lean_object* v___x_2898_; 
v___x_2898_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2886_ = v___x_2898_;
goto v___jp_2885_;
}
v___jp_2885_:
{
lean_object* v___x_2887_; size_t v___x_2888_; lean_object* v___x_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; uint8_t v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; 
v___x_2887_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__33));
v___x_2888_ = ((size_t)1024ULL);
v___x_2889_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2884_, v___x_2888_);
v___x_2890_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2890_, 0, v___x_2887_);
lean_ctor_set(v___x_2890_, 1, v___x_2889_);
lean_inc(v___y_2886_);
v___x_2891_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2891_, 0, v___y_2886_);
lean_ctor_set(v___x_2891_, 1, v___x_2890_);
v___x_2892_ = 0;
v___x_2893_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2893_, 0, v___x_2891_);
lean_ctor_set_uint8(v___x_2893_, sizeof(void*)*1, v___x_2892_);
v___x_2894_ = l_Repr_addAppParen(v___x_2893_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2894_;
}
}
case 11:
{
lean_object* v_d_2899_; lean_object* v___y_2901_; size_t v___x_2910_; uint8_t v___x_2911_; 
v_d_2899_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_d_2899_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2910_ = ((size_t)1024ULL);
v___x_2911_ = lean_usize_dec_le(v___x_2910_, v_prec_2715_);
if (v___x_2911_ == 0)
{
lean_object* v___x_2912_; 
v___x_2912_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2901_ = v___x_2912_;
goto v___jp_2900_;
}
else
{
lean_object* v___x_2913_; 
v___x_2913_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2901_ = v___x_2913_;
goto v___jp_2900_;
}
v___jp_2900_:
{
lean_object* v___x_2902_; size_t v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; uint8_t v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; 
v___x_2902_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__36));
v___x_2903_ = ((size_t)1024ULL);
v___x_2904_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2899_, v___x_2903_);
v___x_2905_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2905_, 0, v___x_2902_);
lean_ctor_set(v___x_2905_, 1, v___x_2904_);
lean_inc(v___y_2901_);
v___x_2906_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2906_, 0, v___y_2901_);
lean_ctor_set(v___x_2906_, 1, v___x_2905_);
v___x_2907_ = 0;
v___x_2908_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2908_, 0, v___x_2906_);
lean_ctor_set_uint8(v___x_2908_, sizeof(void*)*1, v___x_2907_);
v___x_2909_ = l_Repr_addAppParen(v___x_2908_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2909_;
}
}
case 12:
{
lean_object* v_d_2914_; lean_object* v___y_2916_; size_t v___x_2925_; uint8_t v___x_2926_; 
v_d_2914_ = lean_ctor_get(v_x_2714_, 2);
lean_inc(v_d_2914_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2925_ = ((size_t)1024ULL);
v___x_2926_ = lean_usize_dec_le(v___x_2925_, v_prec_2715_);
if (v___x_2926_ == 0)
{
lean_object* v___x_2927_; 
v___x_2927_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2916_ = v___x_2927_;
goto v___jp_2915_;
}
else
{
lean_object* v___x_2928_; 
v___x_2928_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2916_ = v___x_2928_;
goto v___jp_2915_;
}
v___jp_2915_:
{
lean_object* v___x_2917_; size_t v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; uint8_t v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; 
v___x_2917_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__41));
v___x_2918_ = ((size_t)1024ULL);
v___x_2919_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2914_, v___x_2918_);
v___x_2920_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2920_, 0, v___x_2917_);
lean_ctor_set(v___x_2920_, 1, v___x_2919_);
lean_inc(v___y_2916_);
v___x_2921_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2921_, 0, v___y_2916_);
lean_ctor_set(v___x_2921_, 1, v___x_2920_);
v___x_2922_ = 0;
v___x_2923_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2923_, 0, v___x_2921_);
lean_ctor_set_uint8(v___x_2923_, sizeof(void*)*1, v___x_2922_);
v___x_2924_ = l_Repr_addAppParen(v___x_2923_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2924_;
}
}
case 13:
{
lean_object* v_cost_2929_; lean_object* v_d_2930_; lean_object* v___x_2931_; lean_object* v___y_2933_; size_t v___x_2946_; uint8_t v___x_2947_; 
v_cost_2929_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_cost_2929_);
v_d_2930_ = lean_ctor_get(v_x_2714_, 2);
lean_inc(v_d_2930_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2931_ = lean_unsigned_to_nat(1024u);
v___x_2946_ = ((size_t)1024ULL);
v___x_2947_ = lean_usize_dec_le(v___x_2946_, v_prec_2715_);
if (v___x_2947_ == 0)
{
lean_object* v___x_2948_; 
v___x_2948_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2933_ = v___x_2948_;
goto v___jp_2932_;
}
else
{
lean_object* v___x_2949_; 
v___x_2949_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2933_ = v___x_2949_;
goto v___jp_2932_;
}
v___jp_2932_:
{
lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; size_t v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; uint8_t v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; 
v___x_2934_ = lean_box(1);
v___x_2935_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__44));
lean_inc_ref(v_inst_2713_);
v___x_2936_ = lean_apply_2(v_inst_2713_, v_cost_2929_, v___x_2931_);
v___x_2937_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2937_, 0, v___x_2935_);
lean_ctor_set(v___x_2937_, 1, v___x_2936_);
v___x_2938_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2938_, 0, v___x_2937_);
lean_ctor_set(v___x_2938_, 1, v___x_2934_);
v___x_2939_ = ((size_t)1024ULL);
v___x_2940_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_d_2930_, v___x_2939_);
v___x_2941_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2941_, 0, v___x_2938_);
lean_ctor_set(v___x_2941_, 1, v___x_2940_);
lean_inc(v___y_2933_);
v___x_2942_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2942_, 0, v___y_2933_);
lean_ctor_set(v___x_2942_, 1, v___x_2941_);
v___x_2943_ = 0;
v___x_2944_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2944_, 0, v___x_2942_);
lean_ctor_set_uint8(v___x_2944_, sizeof(void*)*1, v___x_2943_);
v___x_2945_ = l_Repr_addAppParen(v___x_2944_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2945_;
}
}
case 14:
{
lean_object* v_a_2950_; lean_object* v_b_2951_; lean_object* v___y_2953_; size_t v___x_2966_; uint8_t v___x_2967_; 
v_a_2950_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_a_2950_);
v_b_2951_ = lean_ctor_get(v_x_2714_, 2);
lean_inc(v_b_2951_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2966_ = ((size_t)1024ULL);
v___x_2967_ = lean_usize_dec_le(v___x_2966_, v_prec_2715_);
if (v___x_2967_ == 0)
{
lean_object* v___x_2968_; 
v___x_2968_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2953_ = v___x_2968_;
goto v___jp_2952_;
}
else
{
lean_object* v___x_2969_; 
v___x_2969_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2953_ = v___x_2969_;
goto v___jp_2952_;
}
v___jp_2952_:
{
lean_object* v___x_2954_; lean_object* v___x_2955_; size_t v___x_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; uint8_t v___x_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; 
v___x_2954_ = lean_box(1);
v___x_2955_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__47));
v___x_2956_ = ((size_t)1024ULL);
lean_inc_ref(v_inst_2713_);
v___x_2957_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_a_2950_, v___x_2956_);
v___x_2958_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2958_, 0, v___x_2955_);
lean_ctor_set(v___x_2958_, 1, v___x_2957_);
v___x_2959_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2959_, 0, v___x_2958_);
lean_ctor_set(v___x_2959_, 1, v___x_2954_);
v___x_2960_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_b_2951_, v___x_2956_);
v___x_2961_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2961_, 0, v___x_2959_);
lean_ctor_set(v___x_2961_, 1, v___x_2960_);
lean_inc(v___y_2953_);
v___x_2962_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2962_, 0, v___y_2953_);
lean_ctor_set(v___x_2962_, 1, v___x_2961_);
v___x_2963_ = 0;
v___x_2964_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2964_, 0, v___x_2962_);
lean_ctor_set_uint8(v___x_2964_, sizeof(void*)*1, v___x_2963_);
v___x_2965_ = l_Repr_addAppParen(v___x_2964_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2965_;
}
}
default: 
{
lean_object* v_a_2970_; lean_object* v_b_2971_; lean_object* v___y_2973_; size_t v___x_2986_; uint8_t v___x_2987_; 
v_a_2970_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_a_2970_);
v_b_2971_ = lean_ctor_get(v_x_2714_, 2);
lean_inc(v_b_2971_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2986_ = ((size_t)1024ULL);
v___x_2987_ = lean_usize_dec_le(v___x_2986_, v_prec_2715_);
if (v___x_2987_ == 0)
{
lean_object* v___x_2988_; 
v___x_2988_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2973_ = v___x_2988_;
goto v___jp_2972_;
}
else
{
lean_object* v___x_2989_; 
v___x_2989_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2973_ = v___x_2989_;
goto v___jp_2972_;
}
v___jp_2972_:
{
lean_object* v___x_2974_; lean_object* v___x_2975_; size_t v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v___x_2982_; uint8_t v___x_2983_; lean_object* v___x_2984_; lean_object* v___x_2985_; 
v___x_2974_ = lean_box(1);
v___x_2975_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__50));
v___x_2976_ = ((size_t)1024ULL);
lean_inc_ref(v_inst_2713_);
v___x_2977_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_a_2970_, v___x_2976_);
v___x_2978_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2978_, 0, v___x_2975_);
lean_ctor_set(v___x_2978_, 1, v___x_2977_);
v___x_2979_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2979_, 0, v___x_2978_);
lean_ctor_set(v___x_2979_, 1, v___x_2974_);
v___x_2980_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2713_, v_b_2971_, v___x_2976_);
v___x_2981_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2981_, 0, v___x_2979_);
lean_ctor_set(v___x_2981_, 1, v___x_2980_);
lean_inc(v___y_2973_);
v___x_2982_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2982_, 0, v___y_2973_);
lean_ctor_set(v___x_2982_, 1, v___x_2981_);
v___x_2983_ = 0;
v___x_2984_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2984_, 0, v___x_2982_);
lean_ctor_set_uint8(v___x_2984_, sizeof(void*)*1, v___x_2983_);
v___x_2985_ = l_Repr_addAppParen(v___x_2984_, v_prec_2716_);
lean_dec(v_prec_2716_);
return v___x_2985_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr___redArg(lean_object* v_inst_2990_, lean_object* v_x_2991_, lean_object* v_prec_2992_){
_start:
{
uint8_t v___x_2993_; 
v___x_2993_ = lean_is_scalar(v_prec_2992_);
if (v___x_2993_ == 0)
{
switch(lean_obj_tag(v_x_2991_))
{
case 0:
{
lean_object* v___y_2995_; lean_object* v___x_3001_; uint8_t v___x_3002_; 
lean_dec_ref(v_inst_2990_);
v___x_3001_ = lean_unsigned_to_nat(1024u);
v___x_3002_ = lean_nat_dec_le(v___x_3001_, v_prec_2992_);
if (v___x_3002_ == 0)
{
lean_object* v___x_3003_; 
v___x_3003_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_2995_ = v___x_3003_;
goto v___jp_2994_;
}
else
{
lean_object* v___x_3004_; 
v___x_3004_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_2995_ = v___x_3004_;
goto v___jp_2994_;
}
v___jp_2994_:
{
lean_object* v___x_2996_; lean_object* v___x_2997_; uint8_t v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; 
v___x_2996_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__1));
lean_inc(v___y_2995_);
v___x_2997_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2997_, 0, v___y_2995_);
lean_ctor_set(v___x_2997_, 1, v___x_2996_);
v___x_2998_ = 0;
v___x_2999_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2999_, 0, v___x_2997_);
lean_ctor_set_uint8(v___x_2999_, sizeof(void*)*1, v___x_2998_);
v___x_3000_ = l_Repr_addAppParen(v___x_2999_, v_prec_2992_);
return v___x_3000_;
}
}
case 1:
{
lean_object* v_f_3005_; lean_object* v___y_3007_; lean_object* v___x_3016_; uint8_t v___x_3017_; 
lean_dec_ref(v_inst_2990_);
v_f_3005_ = lean_ctor_get(v_x_2991_, 1);
lean_inc_ref(v_f_3005_);
lean_dec_ref_known(v_x_2991_, 2);
v___x_3016_ = lean_unsigned_to_nat(1024u);
v___x_3017_ = lean_nat_dec_le(v___x_3016_, v_prec_2992_);
if (v___x_3017_ == 0)
{
lean_object* v___x_3018_; 
v___x_3018_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3007_ = v___x_3018_;
goto v___jp_3006_;
}
else
{
lean_object* v___x_3019_; 
v___x_3019_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3007_ = v___x_3019_;
goto v___jp_3006_;
}
v___jp_3006_:
{
lean_object* v___x_3008_; lean_object* v___x_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; uint8_t v___x_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; 
v___x_3008_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__6));
v___x_3009_ = l_String_quote(v_f_3005_);
v___x_3010_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3010_, 0, v___x_3009_);
v___x_3011_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3011_, 0, v___x_3008_);
lean_ctor_set(v___x_3011_, 1, v___x_3010_);
lean_inc(v___y_3007_);
v___x_3012_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3012_, 0, v___y_3007_);
lean_ctor_set(v___x_3012_, 1, v___x_3011_);
v___x_3013_ = 0;
v___x_3014_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3014_, 0, v___x_3012_);
lean_ctor_set_uint8(v___x_3014_, sizeof(void*)*1, v___x_3013_);
v___x_3015_ = l_Repr_addAppParen(v___x_3014_, v_prec_2992_);
return v___x_3015_;
}
}
case 2:
{
lean_object* v_s_3020_; lean_object* v___y_3022_; lean_object* v___x_3031_; uint8_t v___x_3032_; 
lean_dec_ref(v_inst_2990_);
v_s_3020_ = lean_ctor_get(v_x_2991_, 1);
lean_inc_ref(v_s_3020_);
lean_dec_ref_known(v_x_2991_, 2);
v___x_3031_ = lean_unsigned_to_nat(1024u);
v___x_3032_ = lean_nat_dec_le(v___x_3031_, v_prec_2992_);
if (v___x_3032_ == 0)
{
lean_object* v___x_3033_; 
v___x_3033_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3022_ = v___x_3033_;
goto v___jp_3021_;
}
else
{
lean_object* v___x_3034_; 
v___x_3034_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3022_ = v___x_3034_;
goto v___jp_3021_;
}
v___jp_3021_:
{
lean_object* v___x_3023_; lean_object* v___x_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; uint8_t v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3030_; 
v___x_3023_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__9));
v___x_3024_ = l_String_quote(v_s_3020_);
v___x_3025_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3025_, 0, v___x_3024_);
v___x_3026_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3026_, 0, v___x_3023_);
lean_ctor_set(v___x_3026_, 1, v___x_3025_);
lean_inc(v___y_3022_);
v___x_3027_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3027_, 0, v___y_3022_);
lean_ctor_set(v___x_3027_, 1, v___x_3026_);
v___x_3028_ = 0;
v___x_3029_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3029_, 0, v___x_3027_);
lean_ctor_set_uint8(v___x_3029_, sizeof(void*)*1, v___x_3028_);
v___x_3030_ = l_Repr_addAppParen(v___x_3029_, v_prec_2992_);
return v___x_3030_;
}
}
case 3:
{
lean_object* v_id_3035_; lean_object* v_d_3036_; lean_object* v___x_3037_; lean_object* v___y_3039_; uint8_t v___x_3052_; 
v_id_3035_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_id_3035_);
v_d_3036_ = lean_ctor_get(v_x_2991_, 2);
lean_inc(v_d_3036_);
lean_dec_ref_known(v_x_2991_, 3);
v___x_3037_ = lean_unsigned_to_nat(1024u);
v___x_3052_ = lean_nat_dec_le(v___x_3037_, v_prec_2992_);
if (v___x_3052_ == 0)
{
lean_object* v___x_3053_; 
v___x_3053_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3039_ = v___x_3053_;
goto v___jp_3038_;
}
else
{
lean_object* v___x_3054_; 
v___x_3054_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3039_ = v___x_3054_;
goto v___jp_3038_;
}
v___jp_3038_:
{
lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; uint8_t v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; 
v___x_3040_ = lean_box(1);
v___x_3041_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__12));
v___x_3042_ = l_Nat_reprFast(v_id_3035_);
v___x_3043_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3043_, 0, v___x_3042_);
v___x_3044_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3044_, 0, v___x_3041_);
lean_ctor_set(v___x_3044_, 1, v___x_3043_);
v___x_3045_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3045_, 0, v___x_3044_);
lean_ctor_set(v___x_3045_, 1, v___x_3040_);
v___x_3046_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3036_, v___x_3037_);
v___x_3047_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3047_, 0, v___x_3045_);
lean_ctor_set(v___x_3047_, 1, v___x_3046_);
lean_inc(v___y_3039_);
v___x_3048_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3048_, 0, v___y_3039_);
lean_ctor_set(v___x_3048_, 1, v___x_3047_);
v___x_3049_ = 0;
v___x_3050_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3050_, 0, v___x_3048_);
lean_ctor_set_uint8(v___x_3050_, sizeof(void*)*1, v___x_3049_);
v___x_3051_ = l_Repr_addAppParen(v___x_3050_, v_prec_2992_);
return v___x_3051_;
}
}
case 4:
{
lean_object* v_d_3055_; lean_object* v___x_3056_; lean_object* v___y_3058_; uint8_t v___x_3066_; 
v_d_3055_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_d_3055_);
lean_dec_ref_known(v_x_2991_, 2);
v___x_3056_ = lean_unsigned_to_nat(1024u);
v___x_3066_ = lean_nat_dec_le(v___x_3056_, v_prec_2992_);
if (v___x_3066_ == 0)
{
lean_object* v___x_3067_; 
v___x_3067_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3058_ = v___x_3067_;
goto v___jp_3057_;
}
else
{
lean_object* v___x_3068_; 
v___x_3068_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3058_ = v___x_3068_;
goto v___jp_3057_;
}
v___jp_3057_:
{
lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; uint8_t v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; 
v___x_3059_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__15));
v___x_3060_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3055_, v___x_3056_);
v___x_3061_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3061_, 0, v___x_3059_);
lean_ctor_set(v___x_3061_, 1, v___x_3060_);
lean_inc(v___y_3058_);
v___x_3062_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3062_, 0, v___y_3058_);
lean_ctor_set(v___x_3062_, 1, v___x_3061_);
v___x_3063_ = 0;
v___x_3064_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3064_, 0, v___x_3062_);
lean_ctor_set_uint8(v___x_3064_, sizeof(void*)*1, v___x_3063_);
v___x_3065_ = l_Repr_addAppParen(v___x_3064_, v_prec_2992_);
return v___x_3065_;
}
}
case 5:
{
lean_object* v_d_3069_; lean_object* v___x_3070_; lean_object* v___y_3072_; uint8_t v___x_3080_; 
v_d_3069_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_d_3069_);
lean_dec_ref_known(v_x_2991_, 2);
v___x_3070_ = lean_unsigned_to_nat(1024u);
v___x_3080_ = lean_nat_dec_le(v___x_3070_, v_prec_2992_);
if (v___x_3080_ == 0)
{
lean_object* v___x_3081_; 
v___x_3081_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3072_ = v___x_3081_;
goto v___jp_3071_;
}
else
{
lean_object* v___x_3082_; 
v___x_3082_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3072_ = v___x_3082_;
goto v___jp_3071_;
}
v___jp_3071_:
{
lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; uint8_t v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3079_; 
v___x_3073_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__18));
v___x_3074_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3069_, v___x_3070_);
v___x_3075_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3075_, 0, v___x_3073_);
lean_ctor_set(v___x_3075_, 1, v___x_3074_);
lean_inc(v___y_3072_);
v___x_3076_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3076_, 0, v___y_3072_);
lean_ctor_set(v___x_3076_, 1, v___x_3075_);
v___x_3077_ = 0;
v___x_3078_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3078_, 0, v___x_3076_);
lean_ctor_set_uint8(v___x_3078_, sizeof(void*)*1, v___x_3077_);
v___x_3079_ = l_Repr_addAppParen(v___x_3078_, v_prec_2992_);
return v___x_3079_;
}
}
case 6:
{
lean_object* v_n_3083_; uint8_t v_isCumulative_3084_; lean_object* v_d_3085_; lean_object* v___x_3086_; lean_object* v___y_3088_; uint8_t v___x_3104_; 
v_n_3083_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_n_3083_);
v_isCumulative_3084_ = lean_ctor_get_uint8(v_x_2991_, sizeof(void*)*3 + 8);
v_d_3085_ = lean_ctor_get(v_x_2991_, 2);
lean_inc(v_d_3085_);
lean_dec_ref_known(v_x_2991_, 3);
v___x_3086_ = lean_unsigned_to_nat(1024u);
v___x_3104_ = lean_nat_dec_le(v___x_3086_, v_prec_2992_);
if (v___x_3104_ == 0)
{
lean_object* v___x_3105_; 
v___x_3105_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3088_ = v___x_3105_;
goto v___jp_3087_;
}
else
{
lean_object* v___x_3106_; 
v___x_3106_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3088_ = v___x_3106_;
goto v___jp_3087_;
}
v___jp_3087_:
{
lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; uint8_t v___x_3101_; lean_object* v___x_3102_; lean_object* v___x_3103_; 
v___x_3089_ = lean_box(1);
v___x_3090_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__21));
v___x_3091_ = l_Nat_reprFast(v_n_3083_);
v___x_3092_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3092_, 0, v___x_3091_);
v___x_3093_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3093_, 0, v___x_3090_);
lean_ctor_set(v___x_3093_, 1, v___x_3092_);
v___x_3094_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3094_, 0, v___x_3093_);
lean_ctor_set(v___x_3094_, 1, v___x_3089_);
v___x_3095_ = l_Bool_repr___redArg(v_isCumulative_3084_);
v___x_3096_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3096_, 0, v___x_3094_);
lean_ctor_set(v___x_3096_, 1, v___x_3095_);
v___x_3097_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3097_, 0, v___x_3096_);
lean_ctor_set(v___x_3097_, 1, v___x_3089_);
v___x_3098_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3085_, v___x_3086_);
v___x_3099_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3099_, 0, v___x_3097_);
lean_ctor_set(v___x_3099_, 1, v___x_3098_);
lean_inc(v___y_3088_);
v___x_3100_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3100_, 0, v___y_3088_);
lean_ctor_set(v___x_3100_, 1, v___x_3099_);
v___x_3101_ = 0;
v___x_3102_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3102_, 0, v___x_3100_);
lean_ctor_set_uint8(v___x_3102_, sizeof(void*)*1, v___x_3101_);
v___x_3103_ = l_Repr_addAppParen(v___x_3102_, v_prec_2992_);
return v___x_3103_;
}
}
case 7:
{
lean_object* v_d_3107_; lean_object* v___x_3108_; lean_object* v___y_3110_; uint8_t v___x_3118_; 
v_d_3107_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_d_3107_);
lean_dec_ref_known(v_x_2991_, 2);
v___x_3108_ = lean_unsigned_to_nat(1024u);
v___x_3118_ = lean_nat_dec_le(v___x_3108_, v_prec_2992_);
if (v___x_3118_ == 0)
{
lean_object* v___x_3119_; 
v___x_3119_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3110_ = v___x_3119_;
goto v___jp_3109_;
}
else
{
lean_object* v___x_3120_; 
v___x_3120_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3110_ = v___x_3120_;
goto v___jp_3109_;
}
v___jp_3109_:
{
lean_object* v___x_3111_; lean_object* v___x_3112_; lean_object* v___x_3113_; lean_object* v___x_3114_; uint8_t v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; 
v___x_3111_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__24));
v___x_3112_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3107_, v___x_3108_);
v___x_3113_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3113_, 0, v___x_3111_);
lean_ctor_set(v___x_3113_, 1, v___x_3112_);
lean_inc(v___y_3110_);
v___x_3114_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3114_, 0, v___y_3110_);
lean_ctor_set(v___x_3114_, 1, v___x_3113_);
v___x_3115_ = 0;
v___x_3116_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3116_, 0, v___x_3114_);
lean_ctor_set_uint8(v___x_3116_, sizeof(void*)*1, v___x_3115_);
v___x_3117_ = l_Repr_addAppParen(v___x_3116_, v_prec_2992_);
return v___x_3117_;
}
}
case 8:
{
uint8_t v_onlyNonCumulative_3121_; lean_object* v_d_3122_; lean_object* v___x_3123_; lean_object* v___y_3125_; uint8_t v___x_3137_; 
v_onlyNonCumulative_3121_ = lean_ctor_get_uint8(v_x_2991_, sizeof(void*)*2 + 8);
v_d_3122_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_d_3122_);
lean_dec_ref_known(v_x_2991_, 2);
v___x_3123_ = lean_unsigned_to_nat(1024u);
v___x_3137_ = lean_nat_dec_le(v___x_3123_, v_prec_2992_);
if (v___x_3137_ == 0)
{
lean_object* v___x_3138_; 
v___x_3138_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3125_ = v___x_3138_;
goto v___jp_3124_;
}
else
{
lean_object* v___x_3139_; 
v___x_3139_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3125_ = v___x_3139_;
goto v___jp_3124_;
}
v___jp_3124_:
{
lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; uint8_t v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; 
v___x_3126_ = lean_box(1);
v___x_3127_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__27));
v___x_3128_ = l_Bool_repr___redArg(v_onlyNonCumulative_3121_);
v___x_3129_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3129_, 0, v___x_3127_);
lean_ctor_set(v___x_3129_, 1, v___x_3128_);
v___x_3130_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3130_, 0, v___x_3129_);
lean_ctor_set(v___x_3130_, 1, v___x_3126_);
v___x_3131_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3122_, v___x_3123_);
v___x_3132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3132_, 0, v___x_3130_);
lean_ctor_set(v___x_3132_, 1, v___x_3131_);
lean_inc(v___y_3125_);
v___x_3133_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3133_, 0, v___y_3125_);
lean_ctor_set(v___x_3133_, 1, v___x_3132_);
v___x_3134_ = 0;
v___x_3135_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3135_, 0, v___x_3133_);
lean_ctor_set_uint8(v___x_3135_, sizeof(void*)*1, v___x_3134_);
v___x_3136_ = l_Repr_addAppParen(v___x_3135_, v_prec_2992_);
return v___x_3136_;
}
}
case 9:
{
lean_object* v_d_3140_; lean_object* v___x_3141_; lean_object* v___y_3143_; uint8_t v___x_3151_; 
v_d_3140_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_d_3140_);
lean_dec_ref_known(v_x_2991_, 2);
v___x_3141_ = lean_unsigned_to_nat(1024u);
v___x_3151_ = lean_nat_dec_le(v___x_3141_, v_prec_2992_);
if (v___x_3151_ == 0)
{
lean_object* v___x_3152_; 
v___x_3152_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3143_ = v___x_3152_;
goto v___jp_3142_;
}
else
{
lean_object* v___x_3153_; 
v___x_3153_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3143_ = v___x_3153_;
goto v___jp_3142_;
}
v___jp_3142_:
{
lean_object* v___x_3144_; lean_object* v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; uint8_t v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; 
v___x_3144_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__30));
v___x_3145_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3140_, v___x_3141_);
v___x_3146_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3146_, 0, v___x_3144_);
lean_ctor_set(v___x_3146_, 1, v___x_3145_);
lean_inc(v___y_3143_);
v___x_3147_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3147_, 0, v___y_3143_);
lean_ctor_set(v___x_3147_, 1, v___x_3146_);
v___x_3148_ = 0;
v___x_3149_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3149_, 0, v___x_3147_);
lean_ctor_set_uint8(v___x_3149_, sizeof(void*)*1, v___x_3148_);
v___x_3150_ = l_Repr_addAppParen(v___x_3149_, v_prec_2992_);
return v___x_3150_;
}
}
case 10:
{
lean_object* v_d_3154_; lean_object* v___x_3155_; lean_object* v___y_3157_; uint8_t v___x_3165_; 
v_d_3154_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_d_3154_);
lean_dec_ref_known(v_x_2991_, 2);
v___x_3155_ = lean_unsigned_to_nat(1024u);
v___x_3165_ = lean_nat_dec_le(v___x_3155_, v_prec_2992_);
if (v___x_3165_ == 0)
{
lean_object* v___x_3166_; 
v___x_3166_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3157_ = v___x_3166_;
goto v___jp_3156_;
}
else
{
lean_object* v___x_3167_; 
v___x_3167_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3157_ = v___x_3167_;
goto v___jp_3156_;
}
v___jp_3156_:
{
lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; uint8_t v___x_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; 
v___x_3158_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__33));
v___x_3159_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3154_, v___x_3155_);
v___x_3160_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3160_, 0, v___x_3158_);
lean_ctor_set(v___x_3160_, 1, v___x_3159_);
lean_inc(v___y_3157_);
v___x_3161_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3161_, 0, v___y_3157_);
lean_ctor_set(v___x_3161_, 1, v___x_3160_);
v___x_3162_ = 0;
v___x_3163_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3163_, 0, v___x_3161_);
lean_ctor_set_uint8(v___x_3163_, sizeof(void*)*1, v___x_3162_);
v___x_3164_ = l_Repr_addAppParen(v___x_3163_, v_prec_2992_);
return v___x_3164_;
}
}
case 11:
{
lean_object* v_d_3168_; lean_object* v___x_3169_; lean_object* v___y_3171_; uint8_t v___x_3179_; 
v_d_3168_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_d_3168_);
lean_dec_ref_known(v_x_2991_, 2);
v___x_3169_ = lean_unsigned_to_nat(1024u);
v___x_3179_ = lean_nat_dec_le(v___x_3169_, v_prec_2992_);
if (v___x_3179_ == 0)
{
lean_object* v___x_3180_; 
v___x_3180_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3171_ = v___x_3180_;
goto v___jp_3170_;
}
else
{
lean_object* v___x_3181_; 
v___x_3181_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3171_ = v___x_3181_;
goto v___jp_3170_;
}
v___jp_3170_:
{
lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; uint8_t v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; 
v___x_3172_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__36));
v___x_3173_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3168_, v___x_3169_);
v___x_3174_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3174_, 0, v___x_3172_);
lean_ctor_set(v___x_3174_, 1, v___x_3173_);
lean_inc(v___y_3171_);
v___x_3175_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3175_, 0, v___y_3171_);
lean_ctor_set(v___x_3175_, 1, v___x_3174_);
v___x_3176_ = 0;
v___x_3177_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3177_, 0, v___x_3175_);
lean_ctor_set_uint8(v___x_3177_, sizeof(void*)*1, v___x_3176_);
v___x_3178_ = l_Repr_addAppParen(v___x_3177_, v_prec_2992_);
return v___x_3178_;
}
}
case 12:
{
lean_object* v_d_3182_; lean_object* v___x_3183_; lean_object* v___y_3185_; uint8_t v___x_3193_; 
v_d_3182_ = lean_ctor_get(v_x_2991_, 2);
lean_inc(v_d_3182_);
lean_dec_ref_known(v_x_2991_, 3);
v___x_3183_ = lean_unsigned_to_nat(1024u);
v___x_3193_ = lean_nat_dec_le(v___x_3183_, v_prec_2992_);
if (v___x_3193_ == 0)
{
lean_object* v___x_3194_; 
v___x_3194_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3185_ = v___x_3194_;
goto v___jp_3184_;
}
else
{
lean_object* v___x_3195_; 
v___x_3195_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3185_ = v___x_3195_;
goto v___jp_3184_;
}
v___jp_3184_:
{
lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; lean_object* v___x_3189_; uint8_t v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; 
v___x_3186_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__41));
v___x_3187_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3182_, v___x_3183_);
v___x_3188_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3188_, 0, v___x_3186_);
lean_ctor_set(v___x_3188_, 1, v___x_3187_);
lean_inc(v___y_3185_);
v___x_3189_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3189_, 0, v___y_3185_);
lean_ctor_set(v___x_3189_, 1, v___x_3188_);
v___x_3190_ = 0;
v___x_3191_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3191_, 0, v___x_3189_);
lean_ctor_set_uint8(v___x_3191_, sizeof(void*)*1, v___x_3190_);
v___x_3192_ = l_Repr_addAppParen(v___x_3191_, v_prec_2992_);
return v___x_3192_;
}
}
case 13:
{
lean_object* v_cost_3196_; lean_object* v_d_3197_; lean_object* v___x_3198_; lean_object* v___y_3200_; uint8_t v___x_3212_; 
v_cost_3196_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_cost_3196_);
v_d_3197_ = lean_ctor_get(v_x_2991_, 2);
lean_inc(v_d_3197_);
lean_dec_ref_known(v_x_2991_, 3);
v___x_3198_ = lean_unsigned_to_nat(1024u);
v___x_3212_ = lean_nat_dec_le(v___x_3198_, v_prec_2992_);
if (v___x_3212_ == 0)
{
lean_object* v___x_3213_; 
v___x_3213_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3200_ = v___x_3213_;
goto v___jp_3199_;
}
else
{
lean_object* v___x_3214_; 
v___x_3214_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3200_ = v___x_3214_;
goto v___jp_3199_;
}
v___jp_3199_:
{
lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; uint8_t v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; 
v___x_3201_ = lean_box(1);
v___x_3202_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__44));
lean_inc_ref(v_inst_2990_);
v___x_3203_ = lean_apply_2(v_inst_2990_, v_cost_3196_, v___x_3198_);
v___x_3204_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3204_, 0, v___x_3202_);
lean_ctor_set(v___x_3204_, 1, v___x_3203_);
v___x_3205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3205_, 0, v___x_3204_);
lean_ctor_set(v___x_3205_, 1, v___x_3201_);
v___x_3206_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_d_3197_, v___x_3198_);
v___x_3207_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3207_, 0, v___x_3205_);
lean_ctor_set(v___x_3207_, 1, v___x_3206_);
lean_inc(v___y_3200_);
v___x_3208_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3208_, 0, v___y_3200_);
lean_ctor_set(v___x_3208_, 1, v___x_3207_);
v___x_3209_ = 0;
v___x_3210_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3210_, 0, v___x_3208_);
lean_ctor_set_uint8(v___x_3210_, sizeof(void*)*1, v___x_3209_);
v___x_3211_ = l_Repr_addAppParen(v___x_3210_, v_prec_2992_);
return v___x_3211_;
}
}
case 14:
{
lean_object* v_a_3215_; lean_object* v_b_3216_; lean_object* v___x_3217_; lean_object* v___y_3219_; uint8_t v___x_3231_; 
v_a_3215_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_a_3215_);
v_b_3216_ = lean_ctor_get(v_x_2991_, 2);
lean_inc(v_b_3216_);
lean_dec_ref_known(v_x_2991_, 3);
v___x_3217_ = lean_unsigned_to_nat(1024u);
v___x_3231_ = lean_nat_dec_le(v___x_3217_, v_prec_2992_);
if (v___x_3231_ == 0)
{
lean_object* v___x_3232_; 
v___x_3232_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3219_ = v___x_3232_;
goto v___jp_3218_;
}
else
{
lean_object* v___x_3233_; 
v___x_3233_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3219_ = v___x_3233_;
goto v___jp_3218_;
}
v___jp_3218_:
{
lean_object* v___x_3220_; lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; uint8_t v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; 
v___x_3220_ = lean_box(1);
v___x_3221_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__47));
lean_inc_ref(v_inst_2990_);
v___x_3222_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_a_3215_, v___x_3217_);
v___x_3223_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3223_, 0, v___x_3221_);
lean_ctor_set(v___x_3223_, 1, v___x_3222_);
v___x_3224_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3224_, 0, v___x_3223_);
lean_ctor_set(v___x_3224_, 1, v___x_3220_);
v___x_3225_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_b_3216_, v___x_3217_);
v___x_3226_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3226_, 0, v___x_3224_);
lean_ctor_set(v___x_3226_, 1, v___x_3225_);
lean_inc(v___y_3219_);
v___x_3227_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3227_, 0, v___y_3219_);
lean_ctor_set(v___x_3227_, 1, v___x_3226_);
v___x_3228_ = 0;
v___x_3229_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3229_, 0, v___x_3227_);
lean_ctor_set_uint8(v___x_3229_, sizeof(void*)*1, v___x_3228_);
v___x_3230_ = l_Repr_addAppParen(v___x_3229_, v_prec_2992_);
return v___x_3230_;
}
}
default: 
{
lean_object* v_a_3234_; lean_object* v_b_3235_; lean_object* v___x_3236_; lean_object* v___y_3238_; uint8_t v___x_3250_; 
v_a_3234_ = lean_ctor_get(v_x_2991_, 1);
lean_inc(v_a_3234_);
v_b_3235_ = lean_ctor_get(v_x_2991_, 2);
lean_inc(v_b_3235_);
lean_dec_ref_known(v_x_2991_, 3);
v___x_3236_ = lean_unsigned_to_nat(1024u);
v___x_3250_ = lean_nat_dec_le(v___x_3236_, v_prec_2992_);
if (v___x_3250_ == 0)
{
lean_object* v___x_3251_; 
v___x_3251_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__2, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__2_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__2);
v___y_3238_ = v___x_3251_;
goto v___jp_3237_;
}
else
{
lean_object* v___x_3252_; 
v___x_3252_ = lean_obj_once(&l_Lean_Fmt_instReprDoc_repr___redArg___closed__3, &l_Lean_Fmt_instReprDoc_repr___redArg___closed__3_once, _init_l_Lean_Fmt_instReprDoc_repr___redArg___closed__3);
v___y_3238_ = v___x_3252_;
goto v___jp_3237_;
}
v___jp_3237_:
{
lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; uint8_t v___x_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; 
v___x_3239_ = lean_box(1);
v___x_3240_ = ((lean_object*)(l_Lean_Fmt_instReprDoc_repr___redArg___closed__50));
lean_inc_ref(v_inst_2990_);
v___x_3241_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_a_3234_, v___x_3236_);
v___x_3242_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3242_, 0, v___x_3240_);
lean_ctor_set(v___x_3242_, 1, v___x_3241_);
v___x_3243_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3243_, 0, v___x_3242_);
lean_ctor_set(v___x_3243_, 1, v___x_3239_);
v___x_3244_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_2990_, v_b_3235_, v___x_3236_);
v___x_3245_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3245_, 0, v___x_3243_);
lean_ctor_set(v___x_3245_, 1, v___x_3244_);
lean_inc(v___y_3238_);
v___x_3246_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3246_, 0, v___y_3238_);
lean_ctor_set(v___x_3246_, 1, v___x_3245_);
v___x_3247_ = 0;
v___x_3248_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3248_, 0, v___x_3246_);
lean_ctor_set_uint8(v___x_3248_, sizeof(void*)*1, v___x_3247_);
v___x_3249_ = l_Repr_addAppParen(v___x_3248_, v_prec_2992_);
return v___x_3249_;
}
}
}
}
else
{
size_t v___x_3253_; lean_object* v___x_3254_; 
v___x_3253_ = lean_usize_of_nat(v_prec_2992_);
v___x_3254_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_2990_, v_x_2991_, v___x_3253_);
return v___x_3254_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___boxed(lean_object* v_inst_3255_, lean_object* v_x_3256_, lean_object* v_prec_3257_){
_start:
{
lean_object* v_res_3258_; 
v_res_3258_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_3255_, v_x_3256_, v_prec_3257_);
lean_dec(v_prec_3257_);
return v_res_3258_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr___redArg___usize___boxed(lean_object* v_inst_3259_, lean_object* v_x_3260_, lean_object* v_prec_3261_){
_start:
{
size_t v_prec_2869__boxed_3262_; lean_object* v_res_3263_; 
v_prec_2869__boxed_3262_ = lean_unbox_usize(v_prec_3261_);
lean_dec(v_prec_3261_);
v_res_3263_ = l_Lean_Fmt_instReprDoc_repr___redArg___usize(v_inst_3259_, v_x_3260_, v_prec_2869__boxed_3262_);
return v_res_3263_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr(lean_object* v_00_u03c4_3264_, lean_object* v_inst_3265_, lean_object* v_x_3266_, lean_object* v_prec_3267_){
_start:
{
lean_object* v___x_3268_; 
v___x_3268_ = l_Lean_Fmt_instReprDoc_repr___redArg(v_inst_3265_, v_x_3266_, v_prec_3267_);
return v___x_3268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc_repr___boxed(lean_object* v_00_u03c4_3269_, lean_object* v_inst_3270_, lean_object* v_x_3271_, lean_object* v_prec_3272_){
_start:
{
lean_object* v_res_3273_; 
v_res_3273_ = l_Lean_Fmt_instReprDoc_repr(v_00_u03c4_3269_, v_inst_3270_, v_x_3271_, v_prec_3272_);
lean_dec(v_prec_3272_);
return v_res_3273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc___redArg(lean_object* v_inst_3274_){
_start:
{
lean_object* v___x_3275_; 
v___x_3275_ = lean_alloc_closure((void*)(l_Lean_Fmt_instReprDoc_repr___boxed), 4, 2);
lean_closure_set(v___x_3275_, 0, lean_box(0));
lean_closure_set(v___x_3275_, 1, v_inst_3274_);
return v___x_3275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprDoc(lean_object* v_00_u03c4_3276_, lean_object* v_inst_3277_){
_start:
{
lean_object* v___x_3278_; 
v___x_3278_ = lean_alloc_closure((void*)(l_Lean_Fmt_instReprDoc_repr___boxed), 4, 2);
lean_closure_set(v___x_3278_, 0, lean_box(0));
lean_closure_set(v___x_3278_, 1, v_inst_3277_);
return v___x_3278_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isFailure___redArg(lean_object* v_d_3279_, uint8_t v_fullness_3280_){
_start:
{
uint16_t v___x_3281_; uint16_t v___x_3282_; uint16_t v___x_3283_; uint16_t v___x_3284_; uint16_t v___x_3285_; uint16_t v___x_3286_; uint8_t v___x_3287_; 
v___x_3281_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_3279_);
v___x_3282_ = lean_uint8_to_uint16(v_fullness_3280_);
v___x_3283_ = lean_uint16_shift_right(v___x_3281_, v___x_3282_);
v___x_3284_ = 1;
v___x_3285_ = lean_uint16_land(v___x_3283_, v___x_3284_);
v___x_3286_ = 0;
v___x_3287_ = lean_uint16_dec_eq(v___x_3285_, v___x_3286_);
if (v___x_3287_ == 0)
{
uint8_t v___x_3288_; 
v___x_3288_ = 1;
return v___x_3288_;
}
else
{
uint8_t v___x_3289_; 
v___x_3289_ = 0;
return v___x_3289_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isFailure___redArg___boxed(lean_object* v_d_3290_, lean_object* v_fullness_3291_){
_start:
{
uint8_t v_fullness_boxed_3292_; uint8_t v_res_3293_; lean_object* v_r_3294_; 
v_fullness_boxed_3292_ = lean_unbox(v_fullness_3291_);
v_res_3293_ = l_Lean_Fmt_Doc_isFailure___redArg(v_d_3290_, v_fullness_boxed_3292_);
lean_dec(v_d_3290_);
v_r_3294_ = lean_box(v_res_3293_);
return v_r_3294_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isFailure(lean_object* v_00_u03c4_3295_, lean_object* v_d_3296_, uint8_t v_fullness_3297_){
_start:
{
uint8_t v___x_3298_; 
v___x_3298_ = l_Lean_Fmt_Doc_isFailure___redArg(v_d_3296_, v_fullness_3297_);
return v___x_3298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isFailure___boxed(lean_object* v_00_u03c4_3299_, lean_object* v_d_3300_, lean_object* v_fullness_3301_){
_start:
{
uint8_t v_fullness_boxed_3302_; uint8_t v_res_3303_; lean_object* v_r_3304_; 
v_fullness_boxed_3302_ = lean_unbox(v_fullness_3301_);
v_res_3303_ = l_Lean_Fmt_Doc_isFailure(v_00_u03c4_3299_, v_d_3300_, v_fullness_boxed_3302_);
lean_dec(v_d_3300_);
v_r_3304_ = lean_box(v_res_3303_);
return v_r_3304_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_neverFails___redArg(lean_object* v_d_3305_, uint8_t v_fullness_3306_){
_start:
{
uint16_t v___x_3307_; uint16_t v___x_3308_; uint16_t v___x_3309_; uint16_t v___x_3310_; uint16_t v___x_3311_; uint16_t v___x_3312_; uint8_t v___x_3313_; 
v___x_3307_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_d_3305_);
v___x_3308_ = lean_uint8_to_uint16(v_fullness_3306_);
v___x_3309_ = lean_uint16_shift_right(v___x_3307_, v___x_3308_);
v___x_3310_ = 1;
v___x_3311_ = lean_uint16_land(v___x_3309_, v___x_3310_);
v___x_3312_ = 0;
v___x_3313_ = lean_uint16_dec_eq(v___x_3311_, v___x_3312_);
if (v___x_3313_ == 0)
{
uint8_t v___x_3314_; 
v___x_3314_ = 1;
return v___x_3314_;
}
else
{
uint8_t v___x_3315_; 
v___x_3315_ = 0;
return v___x_3315_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_neverFails___redArg___boxed(lean_object* v_d_3316_, lean_object* v_fullness_3317_){
_start:
{
uint8_t v_fullness_boxed_3318_; uint8_t v_res_3319_; lean_object* v_r_3320_; 
v_fullness_boxed_3318_ = lean_unbox(v_fullness_3317_);
v_res_3319_ = l_Lean_Fmt_Doc_neverFails___redArg(v_d_3316_, v_fullness_boxed_3318_);
lean_dec(v_d_3316_);
v_r_3320_ = lean_box(v_res_3319_);
return v_r_3320_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_neverFails(lean_object* v_00_u03c4_3321_, lean_object* v_d_3322_, uint8_t v_fullness_3323_){
_start:
{
uint8_t v___x_3324_; 
v___x_3324_ = l_Lean_Fmt_Doc_neverFails___redArg(v_d_3322_, v_fullness_3323_);
return v___x_3324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_neverFails___boxed(lean_object* v_00_u03c4_3325_, lean_object* v_d_3326_, lean_object* v_fullness_3327_){
_start:
{
uint8_t v_fullness_boxed_3328_; uint8_t v_res_3329_; lean_object* v_r_3330_; 
v_fullness_boxed_3328_ = lean_unbox(v_fullness_3327_);
v_res_3329_ = l_Lean_Fmt_Doc_neverFails(v_00_u03c4_3325_, v_d_3326_, v_fullness_boxed_3328_);
lean_dec(v_d_3326_);
v_r_3330_ = lean_box(v_res_3329_);
return v_r_3330_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_hasContextDependentFailure___redArg(lean_object* v_d_3331_, uint8_t v_fullness_3332_){
_start:
{
uint16_t v___x_3333_; uint16_t v___x_3334_; uint16_t v___x_3335_; uint16_t v___x_3336_; uint16_t v___x_3337_; uint16_t v___x_3338_; uint16_t v___x_3339_; uint16_t v___x_3340_; uint8_t v___x_3341_; 
v___x_3333_ = l_Lean_Fmt_Doc_failureSet___override___redArg(v_d_3331_);
v___x_3334_ = l_Lean_Fmt_Doc_neverFailsSet___override___redArg(v_d_3331_);
v___x_3335_ = lean_uint16_lor(v___x_3333_, v___x_3334_);
v___x_3336_ = lean_uint8_to_uint16(v_fullness_3332_);
v___x_3337_ = lean_uint16_shift_right(v___x_3335_, v___x_3336_);
v___x_3338_ = 1;
v___x_3339_ = lean_uint16_land(v___x_3337_, v___x_3338_);
v___x_3340_ = 0;
v___x_3341_ = lean_uint16_dec_eq(v___x_3339_, v___x_3340_);
return v___x_3341_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hasContextDependentFailure___redArg___boxed(lean_object* v_d_3342_, lean_object* v_fullness_3343_){
_start:
{
uint8_t v_fullness_boxed_3344_; uint8_t v_res_3345_; lean_object* v_r_3346_; 
v_fullness_boxed_3344_ = lean_unbox(v_fullness_3343_);
v_res_3345_ = l_Lean_Fmt_Doc_hasContextDependentFailure___redArg(v_d_3342_, v_fullness_boxed_3344_);
lean_dec(v_d_3342_);
v_r_3346_ = lean_box(v_res_3345_);
return v_r_3346_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_hasContextDependentFailure(lean_object* v_00_u03c4_3347_, lean_object* v_d_3348_, uint8_t v_fullness_3349_){
_start:
{
uint8_t v___x_3350_; 
v___x_3350_ = l_Lean_Fmt_Doc_hasContextDependentFailure___redArg(v_d_3348_, v_fullness_3349_);
return v___x_3350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hasContextDependentFailure___boxed(lean_object* v_00_u03c4_3351_, lean_object* v_d_3352_, lean_object* v_fullness_3353_){
_start:
{
uint8_t v_fullness_boxed_3354_; uint8_t v_res_3355_; lean_object* v_r_3356_; 
v_fullness_boxed_3354_ = lean_unbox(v_fullness_3353_);
v_res_3355_ = l_Lean_Fmt_Doc_hasContextDependentFailure(v_00_u03c4_3351_, v_d_3352_, v_fullness_boxed_3354_);
lean_dec(v_d_3352_);
v_r_3356_ = lean_box(v_res_3355_);
return v_r_3356_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(lean_object* v_d_3357_){
_start:
{
uint8_t v___x_3358_; 
v___x_3358_ = l_Lean_Fmt_Doc_alwaysEmptiness___override___redArg(v_d_3357_);
if (v___x_3358_ == 0)
{
uint8_t v___x_3359_; 
v___x_3359_ = 1;
return v___x_3359_;
}
else
{
uint8_t v___x_3360_; 
v___x_3360_ = 0;
return v___x_3360_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAlwaysEmpty___redArg___boxed(lean_object* v_d_3361_){
_start:
{
uint8_t v_res_3362_; lean_object* v_r_3363_; 
v_res_3362_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_d_3361_);
lean_dec(v_d_3361_);
v_r_3363_ = lean_box(v_res_3362_);
return v_r_3363_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAlwaysEmpty(lean_object* v_00_u03c4_3364_, lean_object* v_d_3365_){
_start:
{
uint8_t v___x_3366_; 
v___x_3366_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_d_3365_);
return v___x_3366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAlwaysEmpty___boxed(lean_object* v_00_u03c4_3367_, lean_object* v_d_3368_){
_start:
{
uint8_t v_res_3369_; lean_object* v_r_3370_; 
v_res_3369_ = l_Lean_Fmt_Doc_isAlwaysEmpty(v_00_u03c4_3367_, v_d_3368_);
lean_dec(v_d_3368_);
v_r_3370_ = lean_box(v_res_3369_);
return v_r_3370_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAlwaysNonEmpty___redArg(lean_object* v_d_3371_){
_start:
{
uint8_t v___x_3372_; 
v___x_3372_ = l_Lean_Fmt_Doc_alwaysNonEmptiness___override___redArg(v_d_3371_);
if (v___x_3372_ == 0)
{
uint8_t v___x_3373_; 
v___x_3373_ = 1;
return v___x_3373_;
}
else
{
uint8_t v___x_3374_; 
v___x_3374_ = 0;
return v___x_3374_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAlwaysNonEmpty___redArg___boxed(lean_object* v_d_3375_){
_start:
{
uint8_t v_res_3376_; lean_object* v_r_3377_; 
v_res_3376_ = l_Lean_Fmt_Doc_isAlwaysNonEmpty___redArg(v_d_3375_);
lean_dec(v_d_3375_);
v_r_3377_ = lean_box(v_res_3376_);
return v_r_3377_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAlwaysNonEmpty(lean_object* v_00_u03c4_3378_, lean_object* v_d_3379_){
_start:
{
uint8_t v___x_3380_; 
v___x_3380_ = l_Lean_Fmt_Doc_isAlwaysNonEmpty___redArg(v_d_3379_);
return v___x_3380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAlwaysNonEmpty___boxed(lean_object* v_00_u03c4_3381_, lean_object* v_d_3382_){
_start:
{
uint8_t v_res_3383_; lean_object* v_r_3384_; 
v_res_3383_ = l_Lean_Fmt_Doc_isAlwaysNonEmpty(v_00_u03c4_3381_, v_d_3382_);
lean_dec(v_d_3382_);
v_r_3384_ = lean_box(v_res_3383_);
return v_r_3384_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isCompoundAtomic___redArg(lean_object* v_d_3385_){
_start:
{
uint8_t v___x_3386_; 
v___x_3386_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_3385_);
if (v___x_3386_ == 2)
{
uint8_t v___x_3387_; 
v___x_3387_ = 1;
return v___x_3387_;
}
else
{
if (v___x_3386_ == 0)
{
uint8_t v___x_3388_; 
v___x_3388_ = 1;
return v___x_3388_;
}
else
{
uint8_t v___x_3389_; 
v___x_3389_ = 0;
return v___x_3389_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isCompoundAtomic___redArg___boxed(lean_object* v_d_3390_){
_start:
{
uint8_t v_res_3391_; lean_object* v_r_3392_; 
v_res_3391_ = l_Lean_Fmt_Doc_isCompoundAtomic___redArg(v_d_3390_);
lean_dec(v_d_3390_);
v_r_3392_ = lean_box(v_res_3391_);
return v_r_3392_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isCompoundAtomic(lean_object* v_00_u03c4_3393_, lean_object* v_d_3394_){
_start:
{
uint8_t v___x_3395_; 
v___x_3395_ = l_Lean_Fmt_Doc_isCompoundAtomic___redArg(v_d_3394_);
return v___x_3395_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isCompoundAtomic___boxed(lean_object* v_00_u03c4_3396_, lean_object* v_d_3397_){
_start:
{
uint8_t v_res_3398_; lean_object* v_r_3399_; 
v_res_3398_ = l_Lean_Fmt_Doc_isCompoundAtomic(v_00_u03c4_3396_, v_d_3397_);
lean_dec(v_d_3397_);
v_r_3399_ = lean_box(v_res_3398_);
return v_r_3399_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAtomic___redArg(lean_object* v_d_3400_){
_start:
{
uint8_t v___x_3401_; 
v___x_3401_ = l_Lean_Fmt_Doc_atomicness___override___redArg(v_d_3400_);
if (v___x_3401_ == 0)
{
uint8_t v___x_3402_; 
v___x_3402_ = 1;
return v___x_3402_;
}
else
{
uint8_t v___x_3403_; 
v___x_3403_ = 0;
return v___x_3403_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAtomic___redArg___boxed(lean_object* v_d_3404_){
_start:
{
uint8_t v_res_3405_; lean_object* v_r_3406_; 
v_res_3405_ = l_Lean_Fmt_Doc_isAtomic___redArg(v_d_3404_);
lean_dec(v_d_3404_);
v_r_3406_ = lean_box(v_res_3405_);
return v_r_3406_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_isAtomic(lean_object* v_00_u03c4_3407_, lean_object* v_d_3408_){
_start:
{
uint8_t v___x_3409_; 
v___x_3409_ = l_Lean_Fmt_Doc_isAtomic___redArg(v_d_3408_);
return v___x_3409_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_isAtomic___boxed(lean_object* v_00_u03c4_3410_, lean_object* v_d_3411_){
_start:
{
uint8_t v_res_3412_; lean_object* v_r_3413_; 
v_res_3412_ = l_Lean_Fmt_Doc_isAtomic(v_00_u03c4_3410_, v_d_3411_);
lean_dec(v_d_3411_);
v_r_3413_ = lean_box(v_res_3412_);
return v_r_3413_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_empty___redArg___closed__1(void){
_start:
{
lean_object* v___x_3415_; lean_object* v___x_3416_; 
v___x_3415_ = ((lean_object*)(l_Lean_Fmt_Doc_empty___redArg___closed__0));
v___x_3416_ = l_Lean_Fmt_Doc_text___override___redArg(v___x_3415_);
return v___x_3416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_empty___redArg(){
_start:
{
lean_object* v___x_3418_; 
v___x_3418_ = lean_obj_once(&l_Lean_Fmt_Doc_empty___redArg___closed__1, &l_Lean_Fmt_Doc_empty___redArg___closed__1_once, _init_l_Lean_Fmt_Doc_empty___redArg___closed__1);
return v___x_3418_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_empty___redArg___boxed(lean_object* v___dummy_3419_){
_start:
{
lean_object* v_res_3420_; 
v_res_3420_ = l_Lean_Fmt_Doc_empty___redArg();
return v_res_3420_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_empty___closed__0(void){
_start:
{
lean_object* v___x_3421_; 
v___x_3421_ = l_Lean_Fmt_Doc_empty___redArg();
return v___x_3421_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_empty(lean_object* v_00_u03c4_3422_){
_start:
{
lean_object* v___x_3423_; 
v___x_3423_ = lean_obj_once(&l_Lean_Fmt_Doc_empty___closed__0, &l_Lean_Fmt_Doc_empty___closed__0_once, _init_l_Lean_Fmt_Doc_empty___closed__0);
return v___x_3423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maybeFlattened___redArg(lean_object* v_d_3424_){
_start:
{
lean_object* v___x_3425_; lean_object* v___x_3426_; 
lean_inc(v_d_3424_);
v___x_3425_ = l_Lean_Fmt_Doc_flattened___override___redArg(v_d_3424_);
v___x_3426_ = l_Lean_Fmt_Doc_either___override___redArg(v_d_3424_, v___x_3425_);
return v___x_3426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_maybeFlattened(lean_object* v_00_u03c4_3427_, lean_object* v_d_3428_){
_start:
{
lean_object* v___x_3429_; 
v___x_3429_ = l_Lean_Fmt_Doc_maybeFlattened___redArg(v_d_3428_);
return v___x_3429_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_nl___redArg___closed__1(void){
_start:
{
lean_object* v___x_3431_; lean_object* v___x_3432_; 
v___x_3431_ = ((lean_object*)(l_Lean_Fmt_Doc_nl___redArg___closed__0));
v___x_3432_ = l_Lean_Fmt_Doc_newline___override___redArg(v___x_3431_);
return v___x_3432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_nl___redArg(){
_start:
{
lean_object* v___x_3434_; 
v___x_3434_ = lean_obj_once(&l_Lean_Fmt_Doc_nl___redArg___closed__1, &l_Lean_Fmt_Doc_nl___redArg___closed__1_once, _init_l_Lean_Fmt_Doc_nl___redArg___closed__1);
return v___x_3434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_nl___redArg___boxed(lean_object* v___dummy_3435_){
_start:
{
lean_object* v_res_3436_; 
v_res_3436_ = l_Lean_Fmt_Doc_nl___redArg();
return v_res_3436_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_nl___closed__0(void){
_start:
{
lean_object* v___x_3437_; 
v___x_3437_ = l_Lean_Fmt_Doc_nl___redArg();
return v___x_3437_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_nl(lean_object* v_00_u03c4_3438_){
_start:
{
lean_object* v___x_3439_; 
v___x_3439_ = lean_obj_once(&l_Lean_Fmt_Doc_nl___closed__0, &l_Lean_Fmt_Doc_nl___closed__0_once, _init_l_Lean_Fmt_Doc_nl___closed__0);
return v___x_3439_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_break___redArg___closed__0(void){
_start:
{
lean_object* v___x_3440_; lean_object* v___x_3441_; 
v___x_3440_ = ((lean_object*)(l_Lean_Fmt_Doc_empty___redArg___closed__0));
v___x_3441_ = l_Lean_Fmt_Doc_newline___override___redArg(v___x_3440_);
return v___x_3441_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_break___redArg(){
_start:
{
lean_object* v___x_3443_; 
v___x_3443_ = lean_obj_once(&l_Lean_Fmt_Doc_break___redArg___closed__0, &l_Lean_Fmt_Doc_break___redArg___closed__0_once, _init_l_Lean_Fmt_Doc_break___redArg___closed__0);
return v___x_3443_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_break___redArg___boxed(lean_object* v___dummy_3444_){
_start:
{
lean_object* v_res_3445_; 
v_res_3445_ = l_Lean_Fmt_Doc_break___redArg();
return v_res_3445_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_break___closed__0(void){
_start:
{
lean_object* v___x_3446_; 
v___x_3446_ = l_Lean_Fmt_Doc_break___redArg();
return v___x_3446_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_break(lean_object* v_00_u03c4_3447_){
_start:
{
lean_object* v___x_3448_; 
v___x_3448_ = lean_obj_once(&l_Lean_Fmt_Doc_break___closed__0, &l_Lean_Fmt_Doc_break___closed__0_once, _init_l_Lean_Fmt_Doc_break___closed__0);
return v___x_3448_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_hardNl___redArg___closed__0(void){
_start:
{
lean_object* v___x_3449_; lean_object* v___x_3450_; 
v___x_3449_ = lean_obj_once(&l_Lean_Fmt_Doc_nl___closed__0, &l_Lean_Fmt_Doc_nl___closed__0_once, _init_l_Lean_Fmt_Doc_nl___closed__0);
v___x_3450_ = l_Lean_Fmt_Doc_unflattenable___override___redArg(v___x_3449_);
return v___x_3450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hardNl___redArg(){
_start:
{
lean_object* v___x_3452_; 
v___x_3452_ = lean_obj_once(&l_Lean_Fmt_Doc_hardNl___redArg___closed__0, &l_Lean_Fmt_Doc_hardNl___redArg___closed__0_once, _init_l_Lean_Fmt_Doc_hardNl___redArg___closed__0);
return v___x_3452_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hardNl___redArg___boxed(lean_object* v___dummy_3453_){
_start:
{
lean_object* v_res_3454_; 
v_res_3454_ = l_Lean_Fmt_Doc_hardNl___redArg();
return v_res_3454_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_hardNl___closed__0(void){
_start:
{
lean_object* v___x_3455_; 
v___x_3455_ = l_Lean_Fmt_Doc_hardNl___redArg();
return v___x_3455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hardNl(lean_object* v_00_u03c4_3456_){
_start:
{
lean_object* v___x_3457_; 
v___x_3457_ = lean_obj_once(&l_Lean_Fmt_Doc_hardNl___closed__0, &l_Lean_Fmt_Doc_hardNl___closed__0_once, _init_l_Lean_Fmt_Doc_hardNl___closed__0);
return v___x_3457_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_nested___redArg(lean_object* v_d_3458_){
_start:
{
lean_object* v___x_3459_; uint8_t v___x_3460_; lean_object* v___x_3461_; 
v___x_3459_ = lean_unsigned_to_nat(2u);
v___x_3460_ = 0;
v___x_3461_ = l_Lean_Fmt_Doc_indented___override___redArg(v___x_3459_, v___x_3460_, v_d_3458_);
return v___x_3461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_nested(lean_object* v_00_u03c4_3462_, lean_object* v_d_3463_){
_start:
{
lean_object* v___x_3464_; 
v___x_3464_ = l_Lean_Fmt_Doc_nested___redArg(v_d_3463_);
return v___x_3464_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hardNested___redArg(lean_object* v_d_3465_){
_start:
{
lean_object* v___x_3466_; uint8_t v___x_3467_; lean_object* v___x_3468_; 
v___x_3466_ = lean_unsigned_to_nat(2u);
v___x_3467_ = 1;
v___x_3468_ = l_Lean_Fmt_Doc_indented___override___redArg(v___x_3466_, v___x_3467_, v_d_3465_);
return v___x_3468_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_hardNested(lean_object* v_00_u03c4_3469_, lean_object* v_d_3470_){
_start:
{
lean_object* v___x_3471_; 
v___x_3471_ = l_Lean_Fmt_Doc_hardNested___redArg(v_d_3470_);
return v___x_3471_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg___usize(lean_object* v_array_3472_, size_t v_start_3473_, size_t v_stop_3474_, lean_object* v_b_3475_){
_start:
{
uint8_t v___x_3476_; 
v___x_3476_ = lean_usize_dec_lt(v_start_3473_, v_stop_3474_);
if (v___x_3476_ == 0)
{
return v_b_3475_;
}
else
{
lean_object* v___x_3477_; lean_object* v___x_3478_; size_t v___x_3479_; size_t v___x_3480_; 
v___x_3477_ = lean_array_uget_borrowed(v_array_3472_, v_start_3473_);
lean_inc(v___x_3477_);
v___x_3478_ = l_Lean_Fmt_Doc_either___override___redArg(v_b_3475_, v___x_3477_);
v___x_3479_ = ((size_t)1ULL);
v___x_3480_ = lean_usize_add(v_start_3473_, v___x_3479_);
v_start_3473_ = v___x_3480_;
v_b_3475_ = v___x_3478_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg(lean_object* v_array_3482_, lean_object* v_start_3483_, lean_object* v_stop_3484_, lean_object* v_b_3485_){
_start:
{
uint8_t v___x_3493_; 
v___x_3493_ = lean_is_scalar(v_start_3483_);
if (v___x_3493_ == 0)
{
goto v___jp_3486_;
}
else
{
uint8_t v___x_3494_; 
v___x_3494_ = lean_is_scalar(v_stop_3484_);
if (v___x_3494_ == 0)
{
goto v___jp_3486_;
}
else
{
size_t v___x_3495_; size_t v___x_3496_; lean_object* v___x_3497_; 
v___x_3495_ = lean_usize_of_nat(v_start_3483_);
lean_dec(v_start_3483_);
v___x_3496_ = lean_usize_of_nat(v_stop_3484_);
v___x_3497_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg___usize(v_array_3482_, v___x_3495_, v___x_3496_, v_b_3485_);
return v___x_3497_;
}
}
v___jp_3486_:
{
uint8_t v___x_3487_; 
v___x_3487_ = lean_nat_dec_lt(v_start_3483_, v_stop_3484_);
if (v___x_3487_ == 0)
{
lean_dec(v_start_3483_);
return v_b_3485_;
}
else
{
lean_object* v___x_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; lean_object* v___x_3491_; 
v___x_3488_ = lean_unsigned_to_nat(1u);
v___x_3489_ = lean_nat_add(v_start_3483_, v___x_3488_);
v___x_3490_ = lean_array_fget_borrowed(v_array_3482_, v_start_3483_);
lean_dec(v_start_3483_);
lean_inc(v___x_3490_);
v___x_3491_ = l_Lean_Fmt_Doc_either___override___redArg(v_b_3485_, v___x_3490_);
v_start_3483_ = v___x_3489_;
v_b_3485_ = v___x_3491_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg___usize___boxed(lean_object* v_array_3498_, lean_object* v_start_3499_, lean_object* v_stop_3500_, lean_object* v_b_3501_){
_start:
{
size_t v_start_boxed_3502_; size_t v_stop_boxed_3503_; lean_object* v_res_3504_; 
v_start_boxed_3502_ = lean_unbox_usize(v_start_3499_);
lean_dec(v_start_3499_);
v_stop_boxed_3503_ = lean_unbox_usize(v_stop_3500_);
lean_dec(v_stop_3500_);
v_res_3504_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg___usize(v_array_3498_, v_start_boxed_3502_, v_stop_boxed_3503_, v_b_3501_);
lean_dec_ref(v_array_3498_);
return v_res_3504_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg___boxed(lean_object* v_array_3505_, lean_object* v_start_3506_, lean_object* v_stop_3507_, lean_object* v_b_3508_){
_start:
{
lean_object* v_res_3509_; 
v_res_3509_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg(v_array_3505_, v_start_3506_, v_stop_3507_, v_b_3508_);
lean_dec(v_stop_3507_);
lean_dec_ref(v_array_3505_);
return v_res_3509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_oneOf___redArg(lean_object* v_ds_3510_){
_start:
{
lean_object* v___x_3511_; lean_object* v___x_3512_; uint8_t v___x_3513_; 
v___x_3511_ = lean_unsigned_to_nat(0u);
v___x_3512_ = lean_array_get_size(v_ds_3510_);
v___x_3513_ = lean_nat_dec_lt(v___x_3511_, v___x_3512_);
if (v___x_3513_ == 0)
{
lean_object* v___x_3514_; 
lean_dec_ref(v_ds_3510_);
v___x_3514_ = lean_box(0);
return v___x_3514_;
}
else
{
lean_object* v___x_3515_; lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___f_3518_; lean_object* v___f_3519_; lean_object* v___f_3520_; lean_object* v___x_3521_; 
v___x_3515_ = lean_array_fget(v_ds_3510_, v___x_3511_);
v___x_3516_ = lean_unsigned_to_nat(1u);
v___x_3517_ = l_Array_toSubarray___redArg(v_ds_3510_, v___x_3516_, v___x_3512_);
v___f_3518_ = lean_ctor_get(v___x_3517_, 0);
lean_inc_ref(v___f_3518_);
v___f_3519_ = lean_ctor_get(v___x_3517_, 1);
lean_inc(v___f_3519_);
v___f_3520_ = lean_ctor_get(v___x_3517_, 2);
lean_inc(v___f_3520_);
lean_dec_ref(v___x_3517_);
v___x_3521_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg(v___f_3518_, v___f_3519_, v___f_3520_, v___x_3515_);
lean_dec(v___f_3520_);
lean_dec_ref(v___f_3518_);
return v___x_3521_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_oneOf(lean_object* v_00_u03c4_3522_, lean_object* v_ds_3523_){
_start:
{
lean_object* v___x_3524_; 
v___x_3524_ = l_Lean_Fmt_Doc_oneOf___redArg(v_ds_3523_);
return v___x_3524_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat(lean_object* v_00_u03c4_3525_, lean_object* v_inst_3526_, lean_object* v_R_3527_, lean_object* v_array_3528_, lean_object* v_start_3529_, lean_object* v_stop_3530_, lean_object* v_b_3531_, lean_object* v_c_3532_){
_start:
{
lean_object* v___x_3533_; 
v___x_3533_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg(v_array_3528_, v_start_3529_, v_stop_3530_, v_b_3531_);
return v___x_3533_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___boxed(lean_object* v_00_u03c4_3534_, lean_object* v_inst_3535_, lean_object* v_R_3536_, lean_object* v_array_3537_, lean_object* v_start_3538_, lean_object* v_stop_3539_, lean_object* v_b_3540_, lean_object* v_c_3541_){
_start:
{
lean_object* v_res_3542_; 
v_res_3542_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat(v_00_u03c4_3534_, v_inst_3535_, v_R_3536_, v_array_3537_, v_start_3538_, v_stop_3539_, v_b_3540_, v_c_3541_);
lean_dec(v_stop_3539_);
lean_dec_ref(v_array_3537_);
return v_res_3542_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0(lean_object* v_00_u03c4_3543_, lean_object* v_inst_3544_, lean_object* v_R_3545_, lean_object* v_a_3546_, lean_object* v_b_3547_, lean_object* v_c_3548_){
_start:
{
lean_object* v___f_3549_; lean_object* v___f_3550_; lean_object* v___f_3551_; lean_object* v___x_3552_; 
v___f_3549_ = lean_ctor_get(v_a_3546_, 0);
lean_inc_ref(v___f_3549_);
v___f_3550_ = lean_ctor_get(v_a_3546_, 1);
lean_inc(v___f_3550_);
v___f_3551_ = lean_ctor_get(v_a_3546_, 2);
lean_inc(v___f_3551_);
lean_dec_ref(v_a_3546_);
v___x_3552_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_oneOf_spec__0___flat___redArg(v___f_3549_, v___f_3550_, v___f_3551_, v_b_3547_);
lean_dec(v___f_3551_);
lean_dec_ref(v___f_3549_);
return v___x_3552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instAppendDoc___redArg___lam__0(lean_object* v_d1_3553_, lean_object* v_d2_3554_){
_start:
{
uint8_t v___x_3555_; 
v___x_3555_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_d1_3553_);
if (v___x_3555_ == 0)
{
uint8_t v___x_3556_; 
v___x_3556_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_d2_3554_);
if (v___x_3556_ == 0)
{
lean_object* v___x_3557_; 
v___x_3557_ = l_Lean_Fmt_Doc_append___override___redArg(v_d1_3553_, v_d2_3554_);
return v___x_3557_;
}
else
{
lean_dec(v_d2_3554_);
return v_d1_3553_;
}
}
else
{
lean_dec(v_d1_3553_);
return v_d2_3554_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instAppendDoc___redArg(){
_start:
{
lean_object* v___f_3560_; 
v___f_3560_ = ((lean_object*)(l_Lean_Fmt_instAppendDoc___redArg___closed__0));
return v___f_3560_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instAppendDoc___redArg___boxed(lean_object* v___dummy_3561_){
_start:
{
lean_object* v_res_3562_; 
v_res_3562_ = l_Lean_Fmt_instAppendDoc___redArg();
return v_res_3562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instAppendDoc(lean_object* v_00_u03c4_3563_){
_start:
{
lean_object* v___f_3564_; 
v___f_3564_ = ((lean_object*)(l_Lean_Fmt_instAppendDoc___redArg___closed__0));
return v___f_3564_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg___usize(lean_object* v_array_3565_, size_t v_start_3566_, size_t v_stop_3567_, lean_object* v_b_3568_){
_start:
{
uint8_t v___x_3569_; 
v___x_3569_ = lean_usize_dec_lt(v_start_3566_, v_stop_3567_);
if (v___x_3569_ == 0)
{
return v_b_3568_;
}
else
{
lean_object* v___x_3570_; uint8_t v___x_3571_; 
v___x_3570_ = lean_array_uget_borrowed(v_array_3565_, v_start_3566_);
v___x_3571_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_b_3568_);
if (v___x_3571_ == 0)
{
uint8_t v___x_3572_; 
v___x_3572_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v___x_3570_);
if (v___x_3572_ == 0)
{
lean_object* v___x_3573_; size_t v___x_3574_; size_t v___x_3575_; 
lean_inc(v___x_3570_);
v___x_3573_ = l_Lean_Fmt_Doc_append___override___redArg(v_b_3568_, v___x_3570_);
v___x_3574_ = ((size_t)1ULL);
v___x_3575_ = lean_usize_add(v_start_3566_, v___x_3574_);
v_start_3566_ = v___x_3575_;
v_b_3568_ = v___x_3573_;
goto _start;
}
else
{
size_t v___x_3577_; size_t v___x_3578_; 
v___x_3577_ = ((size_t)1ULL);
v___x_3578_ = lean_usize_add(v_start_3566_, v___x_3577_);
v_start_3566_ = v___x_3578_;
goto _start;
}
}
else
{
size_t v___x_3580_; size_t v___x_3581_; 
lean_dec(v_b_3568_);
v___x_3580_ = ((size_t)1ULL);
v___x_3581_ = lean_usize_add(v_start_3566_, v___x_3580_);
lean_inc(v___x_3570_);
v_start_3566_ = v___x_3581_;
v_b_3568_ = v___x_3570_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg(lean_object* v_array_3583_, lean_object* v_start_3584_, lean_object* v_stop_3585_, lean_object* v_b_3586_){
_start:
{
uint8_t v___x_3598_; 
v___x_3598_ = lean_is_scalar(v_start_3584_);
if (v___x_3598_ == 0)
{
goto v___jp_3587_;
}
else
{
uint8_t v___x_3599_; 
v___x_3599_ = lean_is_scalar(v_stop_3585_);
if (v___x_3599_ == 0)
{
goto v___jp_3587_;
}
else
{
size_t v___x_3600_; size_t v___x_3601_; lean_object* v___x_3602_; 
v___x_3600_ = lean_usize_of_nat(v_start_3584_);
lean_dec(v_start_3584_);
v___x_3601_ = lean_usize_of_nat(v_stop_3585_);
v___x_3602_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg___usize(v_array_3583_, v___x_3600_, v___x_3601_, v_b_3586_);
return v___x_3602_;
}
}
v___jp_3587_:
{
uint8_t v___x_3588_; 
v___x_3588_ = lean_nat_dec_lt(v_start_3584_, v_stop_3585_);
if (v___x_3588_ == 0)
{
lean_dec(v_start_3584_);
return v_b_3586_;
}
else
{
lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; uint8_t v___x_3592_; 
v___x_3589_ = lean_unsigned_to_nat(1u);
v___x_3590_ = lean_nat_add(v_start_3584_, v___x_3589_);
v___x_3591_ = lean_array_fget_borrowed(v_array_3583_, v_start_3584_);
lean_dec(v_start_3584_);
v___x_3592_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_b_3586_);
if (v___x_3592_ == 0)
{
uint8_t v___x_3593_; 
v___x_3593_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v___x_3591_);
if (v___x_3593_ == 0)
{
lean_object* v___x_3594_; 
lean_inc(v___x_3591_);
v___x_3594_ = l_Lean_Fmt_Doc_append___override___redArg(v_b_3586_, v___x_3591_);
v_start_3584_ = v___x_3590_;
v_b_3586_ = v___x_3594_;
goto _start;
}
else
{
v_start_3584_ = v___x_3590_;
goto _start;
}
}
else
{
lean_dec(v_b_3586_);
lean_inc(v___x_3591_);
v_start_3584_ = v___x_3590_;
v_b_3586_ = v___x_3591_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg___usize___boxed(lean_object* v_array_3603_, lean_object* v_start_3604_, lean_object* v_stop_3605_, lean_object* v_b_3606_){
_start:
{
size_t v_start_boxed_3607_; size_t v_stop_boxed_3608_; lean_object* v_res_3609_; 
v_start_boxed_3607_ = lean_unbox_usize(v_start_3604_);
lean_dec(v_start_3604_);
v_stop_boxed_3608_ = lean_unbox_usize(v_stop_3605_);
lean_dec(v_stop_3605_);
v_res_3609_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg___usize(v_array_3603_, v_start_boxed_3607_, v_stop_boxed_3608_, v_b_3606_);
lean_dec_ref(v_array_3603_);
return v_res_3609_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg___boxed(lean_object* v_array_3610_, lean_object* v_start_3611_, lean_object* v_stop_3612_, lean_object* v_b_3613_){
_start:
{
lean_object* v_res_3614_; 
v_res_3614_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg(v_array_3610_, v_start_3611_, v_stop_3612_, v_b_3613_);
lean_dec(v_stop_3612_);
lean_dec_ref(v_array_3610_);
return v_res_3614_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_join___redArg(lean_object* v_ds_3615_){
_start:
{
lean_object* v___x_3616_; lean_object* v___x_3617_; uint8_t v___x_3618_; 
v___x_3616_ = lean_unsigned_to_nat(0u);
v___x_3617_ = lean_array_get_size(v_ds_3615_);
v___x_3618_ = lean_nat_dec_lt(v___x_3616_, v___x_3617_);
if (v___x_3618_ == 0)
{
lean_object* v___x_3619_; 
lean_dec_ref(v_ds_3615_);
v___x_3619_ = lean_obj_once(&l_Lean_Fmt_Doc_empty___redArg___closed__1, &l_Lean_Fmt_Doc_empty___redArg___closed__1_once, _init_l_Lean_Fmt_Doc_empty___redArg___closed__1);
return v___x_3619_;
}
else
{
lean_object* v___x_3620_; lean_object* v___x_3621_; lean_object* v___x_3622_; lean_object* v___f_3623_; lean_object* v___f_3624_; lean_object* v___f_3625_; lean_object* v___x_3626_; 
v___x_3620_ = lean_array_fget(v_ds_3615_, v___x_3616_);
v___x_3621_ = lean_unsigned_to_nat(1u);
v___x_3622_ = l_Array_toSubarray___redArg(v_ds_3615_, v___x_3621_, v___x_3617_);
v___f_3623_ = lean_ctor_get(v___x_3622_, 0);
lean_inc_ref(v___f_3623_);
v___f_3624_ = lean_ctor_get(v___x_3622_, 1);
lean_inc(v___f_3624_);
v___f_3625_ = lean_ctor_get(v___x_3622_, 2);
lean_inc(v___f_3625_);
lean_dec_ref(v___x_3622_);
v___x_3626_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg(v___f_3623_, v___f_3624_, v___f_3625_, v___x_3620_);
lean_dec(v___f_3625_);
lean_dec_ref(v___f_3623_);
return v___x_3626_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_join(lean_object* v_00_u03c4_3627_, lean_object* v_ds_3628_){
_start:
{
lean_object* v___x_3629_; 
v___x_3629_ = l_Lean_Fmt_Doc_join___redArg(v_ds_3628_);
return v___x_3629_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat(lean_object* v_00_u03c4_3630_, lean_object* v_inst_3631_, lean_object* v_R_3632_, lean_object* v_array_3633_, lean_object* v_start_3634_, lean_object* v_stop_3635_, lean_object* v_b_3636_, lean_object* v_c_3637_){
_start:
{
lean_object* v___x_3638_; 
v___x_3638_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg(v_array_3633_, v_start_3634_, v_stop_3635_, v_b_3636_);
return v___x_3638_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___boxed(lean_object* v_00_u03c4_3639_, lean_object* v_inst_3640_, lean_object* v_R_3641_, lean_object* v_array_3642_, lean_object* v_start_3643_, lean_object* v_stop_3644_, lean_object* v_b_3645_, lean_object* v_c_3646_){
_start:
{
lean_object* v_res_3647_; 
v_res_3647_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat(v_00_u03c4_3639_, v_inst_3640_, v_R_3641_, v_array_3642_, v_start_3643_, v_stop_3644_, v_b_3645_, v_c_3646_);
lean_dec(v_stop_3644_);
lean_dec_ref(v_array_3642_);
return v_res_3647_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0(lean_object* v_00_u03c4_3648_, lean_object* v_inst_3649_, lean_object* v_R_3650_, lean_object* v_a_3651_, lean_object* v_b_3652_, lean_object* v_c_3653_){
_start:
{
lean_object* v___f_3654_; lean_object* v___f_3655_; lean_object* v___f_3656_; lean_object* v___x_3657_; 
v___f_3654_ = lean_ctor_get(v_a_3651_, 0);
lean_inc_ref(v___f_3654_);
v___f_3655_ = lean_ctor_get(v_a_3651_, 1);
lean_inc(v___f_3655_);
v___f_3656_ = lean_ctor_get(v_a_3651_, 2);
lean_inc(v___f_3656_);
lean_dec_ref(v_a_3651_);
v___x_3657_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_join_spec__0___flat___redArg(v___f_3654_, v___f_3655_, v___f_3656_, v_b_3652_);
lean_dec(v___f_3656_);
lean_dec_ref(v___f_3654_);
return v___x_3657_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg___usize(lean_object* v_sep_3658_, lean_object* v_array_3659_, size_t v_start_3660_, size_t v_stop_3661_, lean_object* v_b_3662_){
_start:
{
uint8_t v___x_3663_; 
v___x_3663_ = lean_usize_dec_lt(v_start_3660_, v_stop_3661_);
if (v___x_3663_ == 0)
{
lean_dec(v_sep_3658_);
return v_b_3662_;
}
else
{
lean_object* v___x_3664_; lean_object* v___y_3666_; uint8_t v___x_3679_; 
v___x_3664_ = lean_array_uget_borrowed(v_array_3659_, v_start_3660_);
v___x_3679_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_b_3662_);
if (v___x_3679_ == 0)
{
uint8_t v___x_3680_; 
v___x_3680_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_sep_3658_);
if (v___x_3680_ == 0)
{
lean_object* v___x_3681_; 
lean_inc(v_sep_3658_);
v___x_3681_ = l_Lean_Fmt_Doc_append___override___redArg(v_b_3662_, v_sep_3658_);
v___y_3666_ = v___x_3681_;
goto v___jp_3665_;
}
else
{
v___y_3666_ = v_b_3662_;
goto v___jp_3665_;
}
}
else
{
lean_dec(v_b_3662_);
lean_inc(v_sep_3658_);
v___y_3666_ = v_sep_3658_;
goto v___jp_3665_;
}
v___jp_3665_:
{
uint8_t v___x_3667_; 
v___x_3667_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v___y_3666_);
if (v___x_3667_ == 0)
{
uint8_t v___x_3668_; 
v___x_3668_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v___x_3664_);
if (v___x_3668_ == 0)
{
lean_object* v___x_3669_; size_t v___x_3670_; size_t v___x_3671_; 
lean_inc(v___x_3664_);
v___x_3669_ = l_Lean_Fmt_Doc_append___override___redArg(v___y_3666_, v___x_3664_);
v___x_3670_ = ((size_t)1ULL);
v___x_3671_ = lean_usize_add(v_start_3660_, v___x_3670_);
v_start_3660_ = v___x_3671_;
v_b_3662_ = v___x_3669_;
goto _start;
}
else
{
size_t v___x_3673_; size_t v___x_3674_; 
v___x_3673_ = ((size_t)1ULL);
v___x_3674_ = lean_usize_add(v_start_3660_, v___x_3673_);
v_start_3660_ = v___x_3674_;
v_b_3662_ = v___y_3666_;
goto _start;
}
}
else
{
size_t v___x_3676_; size_t v___x_3677_; 
lean_dec(v___y_3666_);
v___x_3676_ = ((size_t)1ULL);
v___x_3677_ = lean_usize_add(v_start_3660_, v___x_3676_);
lean_inc(v___x_3664_);
v_start_3660_ = v___x_3677_;
v_b_3662_ = v___x_3664_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg(lean_object* v_sep_3682_, lean_object* v_array_3683_, lean_object* v_start_3684_, lean_object* v_stop_3685_, lean_object* v_b_3686_){
_start:
{
uint8_t v___x_3703_; 
v___x_3703_ = lean_is_scalar(v_start_3684_);
if (v___x_3703_ == 0)
{
goto v___jp_3687_;
}
else
{
uint8_t v___x_3704_; 
v___x_3704_ = lean_is_scalar(v_stop_3685_);
if (v___x_3704_ == 0)
{
goto v___jp_3687_;
}
else
{
size_t v___x_3705_; size_t v___x_3706_; lean_object* v___x_3707_; 
v___x_3705_ = lean_usize_of_nat(v_start_3684_);
lean_dec(v_start_3684_);
v___x_3706_ = lean_usize_of_nat(v_stop_3685_);
v___x_3707_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg___usize(v_sep_3682_, v_array_3683_, v___x_3705_, v___x_3706_, v_b_3686_);
return v___x_3707_;
}
}
v___jp_3687_:
{
uint8_t v___x_3688_; 
v___x_3688_ = lean_nat_dec_lt(v_start_3684_, v_stop_3685_);
if (v___x_3688_ == 0)
{
lean_dec(v_start_3684_);
lean_dec(v_sep_3682_);
return v_b_3686_;
}
else
{
lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___y_3693_; uint8_t v___x_3700_; 
v___x_3689_ = lean_unsigned_to_nat(1u);
v___x_3690_ = lean_nat_add(v_start_3684_, v___x_3689_);
v___x_3691_ = lean_array_fget_borrowed(v_array_3683_, v_start_3684_);
lean_dec(v_start_3684_);
v___x_3700_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_b_3686_);
if (v___x_3700_ == 0)
{
uint8_t v___x_3701_; 
v___x_3701_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_sep_3682_);
if (v___x_3701_ == 0)
{
lean_object* v___x_3702_; 
lean_inc(v_sep_3682_);
v___x_3702_ = l_Lean_Fmt_Doc_append___override___redArg(v_b_3686_, v_sep_3682_);
v___y_3693_ = v___x_3702_;
goto v___jp_3692_;
}
else
{
v___y_3693_ = v_b_3686_;
goto v___jp_3692_;
}
}
else
{
lean_dec(v_b_3686_);
lean_inc(v_sep_3682_);
v___y_3693_ = v_sep_3682_;
goto v___jp_3692_;
}
v___jp_3692_:
{
uint8_t v___x_3694_; 
v___x_3694_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v___y_3693_);
if (v___x_3694_ == 0)
{
uint8_t v___x_3695_; 
v___x_3695_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v___x_3691_);
if (v___x_3695_ == 0)
{
lean_object* v___x_3696_; 
lean_inc(v___x_3691_);
v___x_3696_ = l_Lean_Fmt_Doc_append___override___redArg(v___y_3693_, v___x_3691_);
v_start_3684_ = v___x_3690_;
v_b_3686_ = v___x_3696_;
goto _start;
}
else
{
v_start_3684_ = v___x_3690_;
v_b_3686_ = v___y_3693_;
goto _start;
}
}
else
{
lean_dec(v___y_3693_);
lean_inc(v___x_3691_);
v_start_3684_ = v___x_3690_;
v_b_3686_ = v___x_3691_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg___usize___boxed(lean_object* v_sep_3708_, lean_object* v_array_3709_, lean_object* v_start_3710_, lean_object* v_stop_3711_, lean_object* v_b_3712_){
_start:
{
size_t v_start_boxed_3713_; size_t v_stop_boxed_3714_; lean_object* v_res_3715_; 
v_start_boxed_3713_ = lean_unbox_usize(v_start_3710_);
lean_dec(v_start_3710_);
v_stop_boxed_3714_ = lean_unbox_usize(v_stop_3711_);
lean_dec(v_stop_3711_);
v_res_3715_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg___usize(v_sep_3708_, v_array_3709_, v_start_boxed_3713_, v_stop_boxed_3714_, v_b_3712_);
lean_dec_ref(v_array_3709_);
return v_res_3715_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg___boxed(lean_object* v_sep_3716_, lean_object* v_array_3717_, lean_object* v_start_3718_, lean_object* v_stop_3719_, lean_object* v_b_3720_){
_start:
{
lean_object* v_res_3721_; 
v_res_3721_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg(v_sep_3716_, v_array_3717_, v_start_3718_, v_stop_3719_, v_b_3720_);
lean_dec(v_stop_3719_);
lean_dec_ref(v_array_3717_);
return v_res_3721_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_joinUsing___redArg(lean_object* v_sep_3722_, lean_object* v_ds_3723_){
_start:
{
lean_object* v___x_3724_; lean_object* v___x_3725_; uint8_t v___x_3726_; 
v___x_3724_ = lean_unsigned_to_nat(0u);
v___x_3725_ = lean_array_get_size(v_ds_3723_);
v___x_3726_ = lean_nat_dec_lt(v___x_3724_, v___x_3725_);
if (v___x_3726_ == 0)
{
lean_object* v___x_3727_; 
lean_dec_ref(v_ds_3723_);
lean_dec(v_sep_3722_);
v___x_3727_ = lean_obj_once(&l_Lean_Fmt_Doc_empty___redArg___closed__1, &l_Lean_Fmt_Doc_empty___redArg___closed__1_once, _init_l_Lean_Fmt_Doc_empty___redArg___closed__1);
return v___x_3727_;
}
else
{
lean_object* v___x_3728_; lean_object* v___x_3729_; lean_object* v___x_3730_; lean_object* v___f_3731_; lean_object* v___f_3732_; lean_object* v___f_3733_; lean_object* v___x_3734_; 
v___x_3728_ = lean_array_fget(v_ds_3723_, v___x_3724_);
v___x_3729_ = lean_unsigned_to_nat(1u);
v___x_3730_ = l_Array_toSubarray___redArg(v_ds_3723_, v___x_3729_, v___x_3725_);
v___f_3731_ = lean_ctor_get(v___x_3730_, 0);
lean_inc_ref(v___f_3731_);
v___f_3732_ = lean_ctor_get(v___x_3730_, 1);
lean_inc(v___f_3732_);
v___f_3733_ = lean_ctor_get(v___x_3730_, 2);
lean_inc(v___f_3733_);
lean_dec_ref(v___x_3730_);
v___x_3734_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg(v_sep_3722_, v___f_3731_, v___f_3732_, v___f_3733_, v___x_3728_);
lean_dec(v___f_3733_);
lean_dec_ref(v___f_3731_);
return v___x_3734_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_joinUsing(lean_object* v_00_u03c4_3735_, lean_object* v_sep_3736_, lean_object* v_ds_3737_){
_start:
{
lean_object* v___x_3738_; 
v___x_3738_ = l_Lean_Fmt_Doc_joinUsing___redArg(v_sep_3736_, v_ds_3737_);
return v___x_3738_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat(lean_object* v_00_u03c4_3739_, lean_object* v_sep_3740_, lean_object* v_inst_3741_, lean_object* v_R_3742_, lean_object* v_array_3743_, lean_object* v_start_3744_, lean_object* v_stop_3745_, lean_object* v_b_3746_, lean_object* v_c_3747_){
_start:
{
lean_object* v___x_3748_; 
v___x_3748_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg(v_sep_3740_, v_array_3743_, v_start_3744_, v_stop_3745_, v_b_3746_);
return v___x_3748_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___boxed(lean_object* v_00_u03c4_3749_, lean_object* v_sep_3750_, lean_object* v_inst_3751_, lean_object* v_R_3752_, lean_object* v_array_3753_, lean_object* v_start_3754_, lean_object* v_stop_3755_, lean_object* v_b_3756_, lean_object* v_c_3757_){
_start:
{
lean_object* v_res_3758_; 
v_res_3758_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat(v_00_u03c4_3749_, v_sep_3750_, v_inst_3751_, v_R_3752_, v_array_3753_, v_start_3754_, v_stop_3755_, v_b_3756_, v_c_3757_);
lean_dec(v_stop_3755_);
lean_dec_ref(v_array_3753_);
return v_res_3758_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0(lean_object* v_00_u03c4_3759_, lean_object* v_sep_3760_, lean_object* v_inst_3761_, lean_object* v_R_3762_, lean_object* v_a_3763_, lean_object* v_b_3764_, lean_object* v_c_3765_){
_start:
{
lean_object* v___f_3766_; lean_object* v___f_3767_; lean_object* v___f_3768_; lean_object* v___x_3769_; 
v___f_3766_ = lean_ctor_get(v_a_3763_, 0);
lean_inc_ref(v___f_3766_);
v___f_3767_ = lean_ctor_get(v_a_3763_, 1);
lean_inc(v___f_3767_);
v___f_3768_ = lean_ctor_get(v_a_3763_, 2);
lean_inc(v___f_3768_);
lean_dec_ref(v_a_3763_);
v___x_3769_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_joinUsing_spec__0___flat___redArg(v_sep_3760_, v___f_3766_, v___f_3767_, v___f_3768_, v_b_3764_);
lean_dec(v___f_3768_);
lean_dec_ref(v___f_3766_);
return v___x_3769_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg___usize(size_t v_upperBound_3770_, lean_object* v_sep_3771_, lean_object* v_ds_3772_, size_t v_a_3773_, lean_object* v_fst_3774_, lean_object* v_snd_3775_){
_start:
{
lean_object* v_a_3776_; uint8_t v___x_3777_; 
v_a_3776_ = lean_usize_to_nat(v_a_3773_);
v___x_3777_ = lean_usize_dec_lt(v_a_3773_, v_upperBound_3770_);
if (v___x_3777_ == 0)
{
lean_object* v___s_3778_; 
lean_dec(v_a_3776_);
lean_dec_ref(v_sep_3771_);
v___s_3778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3778_, 0, v_fst_3774_);
lean_ctor_set(v___s_3778_, 1, v_snd_3775_);
return v___s_3778_;
}
else
{
lean_object* v___x_3779_; lean_object* v___x_3780_; lean_object* v___x_3781_; lean_object* v_flat_3782_; lean_object* v_broken_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; lean_object* v___x_3809_; size_t v___x_3810_; size_t v___x_3811_; 
v___x_3779_ = lean_unsigned_to_nat(1u);
v___x_3780_ = lean_nat_sub(v_a_3776_, v___x_3779_);
lean_dec(v_a_3776_);
lean_inc_ref(v_sep_3771_);
v___x_3781_ = lean_apply_1(v_sep_3771_, v___x_3780_);
v_flat_3782_ = lean_ctor_get(v___x_3781_, 0);
lean_inc(v_flat_3782_);
v_broken_3783_ = lean_ctor_get(v___x_3781_, 1);
lean_inc(v_broken_3783_);
lean_dec_ref(v___x_3781_);
v___x_3784_ = lean_array_uget_borrowed(v_ds_3772_, v_a_3773_);
v___x_3785_ = lean_unsigned_to_nat(2u);
v___x_3786_ = lean_mk_empty_array_with_capacity(v___x_3785_);
lean_inc(v_fst_3774_);
lean_inc_ref(v___x_3786_);
v___x_3787_ = lean_array_push(v___x_3786_, v_fst_3774_);
v___x_3788_ = lean_array_push(v___x_3787_, v_snd_3775_);
v___x_3789_ = l_Lean_Fmt_Doc_oneOf___redArg(v___x_3788_);
lean_inc_n(v___x_3784_, 2);
v___x_3790_ = l_Lean_Fmt_Doc_flattened___override___redArg(v___x_3784_);
v___x_3791_ = lean_unsigned_to_nat(3u);
v___x_3792_ = lean_mk_empty_array_with_capacity(v___x_3791_);
v___x_3793_ = lean_array_push(v___x_3792_, v_fst_3774_);
v___x_3794_ = lean_array_push(v___x_3793_, v_flat_3782_);
lean_inc(v___x_3790_);
v___x_3795_ = lean_array_push(v___x_3794_, v___x_3790_);
v___x_3796_ = l_Lean_Fmt_Doc_join___redArg(v___x_3795_);
v___x_3797_ = lean_obj_once(&l_Lean_Fmt_Doc_hardNl___closed__0, &l_Lean_Fmt_Doc_hardNl___closed__0_once, _init_l_Lean_Fmt_Doc_hardNl___closed__0);
v___x_3798_ = lean_unsigned_to_nat(4u);
v___x_3799_ = lean_mk_empty_array_with_capacity(v___x_3798_);
v___x_3800_ = lean_array_push(v___x_3799_, v___x_3789_);
v___x_3801_ = lean_array_push(v___x_3800_, v_broken_3783_);
v___x_3802_ = lean_array_push(v___x_3801_, v___x_3797_);
lean_inc_ref(v___x_3802_);
v___x_3803_ = lean_array_push(v___x_3802_, v___x_3790_);
v___x_3804_ = l_Lean_Fmt_Doc_join___redArg(v___x_3803_);
v___x_3805_ = lean_array_push(v___x_3786_, v___x_3796_);
v___x_3806_ = lean_array_push(v___x_3805_, v___x_3804_);
v___x_3807_ = l_Lean_Fmt_Doc_oneOf___redArg(v___x_3806_);
v___x_3808_ = lean_array_push(v___x_3802_, v___x_3784_);
v___x_3809_ = l_Lean_Fmt_Doc_join___redArg(v___x_3808_);
v___x_3810_ = ((size_t)1ULL);
v___x_3811_ = lean_usize_add(v_a_3773_, v___x_3810_);
v_a_3773_ = v___x_3811_;
v_fst_3774_ = v___x_3807_;
v_snd_3775_ = v___x_3809_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg(lean_object* v_upperBound_3813_, lean_object* v_sep_3814_, lean_object* v_ds_3815_, lean_object* v_a_3816_, lean_object* v_fst_3817_, lean_object* v_snd_3818_){
_start:
{
uint8_t v___x_3855_; 
v___x_3855_ = lean_is_scalar(v_upperBound_3813_);
if (v___x_3855_ == 0)
{
goto v___jp_3819_;
}
else
{
uint8_t v___x_3856_; 
v___x_3856_ = lean_is_scalar(v_a_3816_);
if (v___x_3856_ == 0)
{
goto v___jp_3819_;
}
else
{
size_t v___x_3857_; size_t v___x_3858_; lean_object* v___x_3859_; 
v___x_3857_ = lean_usize_of_nat(v_upperBound_3813_);
v___x_3858_ = lean_usize_of_nat(v_a_3816_);
lean_dec(v_a_3816_);
v___x_3859_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg___usize(v___x_3857_, v_sep_3814_, v_ds_3815_, v___x_3858_, v_fst_3817_, v_snd_3818_);
return v___x_3859_;
}
}
v___jp_3819_:
{
uint8_t v___x_3820_; 
v___x_3820_ = lean_nat_dec_lt(v_a_3816_, v_upperBound_3813_);
if (v___x_3820_ == 0)
{
lean_object* v___s_3821_; 
lean_dec(v_a_3816_);
lean_dec_ref(v_sep_3814_);
v___s_3821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3821_, 0, v_fst_3817_);
lean_ctor_set(v___s_3821_, 1, v_snd_3818_);
return v___s_3821_;
}
else
{
lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v_flat_3825_; lean_object* v_broken_3826_; lean_object* v___x_3827_; lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; lean_object* v___x_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; 
v___x_3822_ = lean_unsigned_to_nat(1u);
v___x_3823_ = lean_nat_sub(v_a_3816_, v___x_3822_);
lean_inc_ref(v_sep_3814_);
v___x_3824_ = lean_apply_1(v_sep_3814_, v___x_3823_);
v_flat_3825_ = lean_ctor_get(v___x_3824_, 0);
lean_inc(v_flat_3825_);
v_broken_3826_ = lean_ctor_get(v___x_3824_, 1);
lean_inc(v_broken_3826_);
lean_dec_ref(v___x_3824_);
v___x_3827_ = lean_array_fget_borrowed(v_ds_3815_, v_a_3816_);
v___x_3828_ = lean_unsigned_to_nat(2u);
v___x_3829_ = lean_mk_empty_array_with_capacity(v___x_3828_);
lean_inc(v_fst_3817_);
lean_inc_ref(v___x_3829_);
v___x_3830_ = lean_array_push(v___x_3829_, v_fst_3817_);
v___x_3831_ = lean_array_push(v___x_3830_, v_snd_3818_);
v___x_3832_ = l_Lean_Fmt_Doc_oneOf___redArg(v___x_3831_);
lean_inc_n(v___x_3827_, 2);
v___x_3833_ = l_Lean_Fmt_Doc_flattened___override___redArg(v___x_3827_);
v___x_3834_ = lean_unsigned_to_nat(3u);
v___x_3835_ = lean_mk_empty_array_with_capacity(v___x_3834_);
v___x_3836_ = lean_array_push(v___x_3835_, v_fst_3817_);
v___x_3837_ = lean_array_push(v___x_3836_, v_flat_3825_);
lean_inc(v___x_3833_);
v___x_3838_ = lean_array_push(v___x_3837_, v___x_3833_);
v___x_3839_ = l_Lean_Fmt_Doc_join___redArg(v___x_3838_);
v___x_3840_ = lean_obj_once(&l_Lean_Fmt_Doc_hardNl___closed__0, &l_Lean_Fmt_Doc_hardNl___closed__0_once, _init_l_Lean_Fmt_Doc_hardNl___closed__0);
v___x_3841_ = lean_unsigned_to_nat(4u);
v___x_3842_ = lean_mk_empty_array_with_capacity(v___x_3841_);
v___x_3843_ = lean_array_push(v___x_3842_, v___x_3832_);
v___x_3844_ = lean_array_push(v___x_3843_, v_broken_3826_);
v___x_3845_ = lean_array_push(v___x_3844_, v___x_3840_);
lean_inc_ref(v___x_3845_);
v___x_3846_ = lean_array_push(v___x_3845_, v___x_3833_);
v___x_3847_ = l_Lean_Fmt_Doc_join___redArg(v___x_3846_);
v___x_3848_ = lean_array_push(v___x_3829_, v___x_3839_);
v___x_3849_ = lean_array_push(v___x_3848_, v___x_3847_);
v___x_3850_ = l_Lean_Fmt_Doc_oneOf___redArg(v___x_3849_);
v___x_3851_ = lean_array_push(v___x_3845_, v___x_3827_);
v___x_3852_ = l_Lean_Fmt_Doc_join___redArg(v___x_3851_);
v___x_3853_ = lean_nat_add(v_a_3816_, v___x_3822_);
lean_dec(v_a_3816_);
v_a_3816_ = v___x_3853_;
v_fst_3817_ = v___x_3850_;
v_snd_3818_ = v___x_3852_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg___usize___boxed(lean_object* v_upperBound_3860_, lean_object* v_sep_3861_, lean_object* v_ds_3862_, lean_object* v_a_3863_, lean_object* v_fst_3864_, lean_object* v_snd_3865_){
_start:
{
size_t v_upperBound_967__boxed_3866_; size_t v_a_boxed_3867_; lean_object* v_res_3868_; 
v_upperBound_967__boxed_3866_ = lean_unbox_usize(v_upperBound_3860_);
lean_dec(v_upperBound_3860_);
v_a_boxed_3867_ = lean_unbox_usize(v_a_3863_);
lean_dec(v_a_3863_);
v_res_3868_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg___usize(v_upperBound_967__boxed_3866_, v_sep_3861_, v_ds_3862_, v_a_boxed_3867_, v_fst_3864_, v_snd_3865_);
lean_dec_ref(v_ds_3862_);
return v_res_3868_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg___boxed(lean_object* v_upperBound_3869_, lean_object* v_sep_3870_, lean_object* v_ds_3871_, lean_object* v_a_3872_, lean_object* v_fst_3873_, lean_object* v_snd_3874_){
_start:
{
lean_object* v_res_3875_; 
v_res_3875_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg(v_upperBound_3869_, v_sep_3870_, v_ds_3871_, v_a_3872_, v_fst_3873_, v_snd_3874_);
lean_dec_ref(v_ds_3871_);
lean_dec(v_upperBound_3869_);
return v_res_3875_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWith___redArg(lean_object* v_ds_3876_, lean_object* v_sep_3877_){
_start:
{
lean_object* v___x_3878_; lean_object* v___x_3879_; uint8_t v___x_3880_; 
v___x_3878_ = lean_array_get_size(v_ds_3876_);
v___x_3879_ = lean_unsigned_to_nat(0u);
v___x_3880_ = lean_nat_dec_eq(v___x_3878_, v___x_3879_);
if (v___x_3880_ == 0)
{
lean_object* v___x_3881_; lean_object* v_lastNotFlattened_3882_; lean_object* v___x_3883_; uint8_t v___x_3884_; 
v___x_3881_ = lean_box(0);
v_lastNotFlattened_3882_ = lean_array_get_borrowed(v___x_3881_, v_ds_3876_, v___x_3879_);
v___x_3883_ = lean_unsigned_to_nat(1u);
v___x_3884_ = lean_nat_dec_eq(v___x_3878_, v___x_3883_);
if (v___x_3884_ == 0)
{
lean_object* v_lastFlattened_3885_; lean_object* v___x_3886_; lean_object* v_fst_3887_; lean_object* v_snd_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; 
lean_inc_n(v_lastNotFlattened_3882_, 2);
v_lastFlattened_3885_ = l_Lean_Fmt_Doc_flattened___override___redArg(v_lastNotFlattened_3882_);
v___x_3886_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg(v___x_3878_, v_sep_3877_, v_ds_3876_, v___x_3883_, v_lastFlattened_3885_, v_lastNotFlattened_3882_);
v_fst_3887_ = lean_ctor_get(v___x_3886_, 0);
lean_inc(v_fst_3887_);
v_snd_3888_ = lean_ctor_get(v___x_3886_, 1);
lean_inc(v_snd_3888_);
lean_dec_ref(v___x_3886_);
v___x_3889_ = lean_unsigned_to_nat(2u);
v___x_3890_ = lean_mk_empty_array_with_capacity(v___x_3889_);
v___x_3891_ = lean_array_push(v___x_3890_, v_fst_3887_);
v___x_3892_ = lean_array_push(v___x_3891_, v_snd_3888_);
v___x_3893_ = l_Lean_Fmt_Doc_oneOf___redArg(v___x_3892_);
return v___x_3893_;
}
else
{
lean_dec_ref(v_sep_3877_);
lean_inc(v_lastNotFlattened_3882_);
return v_lastNotFlattened_3882_;
}
}
else
{
lean_object* v___x_3894_; 
lean_dec_ref(v_sep_3877_);
v___x_3894_ = lean_obj_once(&l_Lean_Fmt_Doc_empty___closed__0, &l_Lean_Fmt_Doc_empty___closed__0_once, _init_l_Lean_Fmt_Doc_empty___closed__0);
return v___x_3894_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWith___redArg___boxed(lean_object* v_ds_3895_, lean_object* v_sep_3896_){
_start:
{
lean_object* v_res_3897_; 
v_res_3897_ = l_Lean_Fmt_Doc_fillWith___redArg(v_ds_3895_, v_sep_3896_);
lean_dec_ref(v_ds_3895_);
return v_res_3897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWith(lean_object* v_00_u03c4_3898_, lean_object* v_ds_3899_, lean_object* v_sep_3900_){
_start:
{
lean_object* v___x_3901_; 
v___x_3901_ = l_Lean_Fmt_Doc_fillWith___redArg(v_ds_3899_, v_sep_3900_);
return v___x_3901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWith___boxed(lean_object* v_00_u03c4_3902_, lean_object* v_ds_3903_, lean_object* v_sep_3904_){
_start:
{
lean_object* v_res_3905_; 
v_res_3905_ = l_Lean_Fmt_Doc_fillWith(v_00_u03c4_3902_, v_ds_3903_, v_sep_3904_);
lean_dec_ref(v_ds_3903_);
return v_res_3905_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat(lean_object* v_00_u03c4_3906_, lean_object* v_upperBound_3907_, lean_object* v_sep_3908_, lean_object* v_ds_3909_, lean_object* v_inst_3910_, lean_object* v_R_3911_, lean_object* v_a_3912_, lean_object* v_fst_3913_, lean_object* v_snd_3914_, lean_object* v_c_3915_){
_start:
{
lean_object* v___x_3916_; 
v___x_3916_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg(v_upperBound_3907_, v_sep_3908_, v_ds_3909_, v_a_3912_, v_fst_3913_, v_snd_3914_);
return v___x_3916_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___boxed(lean_object* v_00_u03c4_3917_, lean_object* v_upperBound_3918_, lean_object* v_sep_3919_, lean_object* v_ds_3920_, lean_object* v_inst_3921_, lean_object* v_R_3922_, lean_object* v_a_3923_, lean_object* v_fst_3924_, lean_object* v_snd_3925_, lean_object* v_c_3926_){
_start:
{
lean_object* v_res_3927_; 
v_res_3927_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat(v_00_u03c4_3917_, v_upperBound_3918_, v_sep_3919_, v_ds_3920_, v_inst_3921_, v_R_3922_, v_a_3923_, v_fst_3924_, v_snd_3925_, v_c_3926_);
lean_dec_ref(v_ds_3920_);
lean_dec(v_upperBound_3918_);
return v_res_3927_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0(lean_object* v_00_u03c4_3928_, lean_object* v_upperBound_3929_, lean_object* v_sep_3930_, lean_object* v_ds_3931_, lean_object* v_inst_3932_, lean_object* v_R_3933_, lean_object* v_a_3934_, lean_object* v_b_3935_, lean_object* v_c_3936_){
_start:
{
lean_object* v___f_3937_; lean_object* v___f_3938_; lean_object* v___x_3939_; 
v___f_3937_ = lean_ctor_get(v_b_3935_, 0);
lean_inc(v___f_3937_);
v___f_3938_ = lean_ctor_get(v_b_3935_, 1);
lean_inc(v___f_3938_);
lean_dec_ref(v_b_3935_);
v___x_3939_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___flat___redArg(v_upperBound_3929_, v_sep_3930_, v_ds_3931_, v_a_3934_, v___f_3937_, v___f_3938_);
return v___x_3939_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0___boxed(lean_object* v_00_u03c4_3940_, lean_object* v_upperBound_3941_, lean_object* v_sep_3942_, lean_object* v_ds_3943_, lean_object* v_inst_3944_, lean_object* v_R_3945_, lean_object* v_a_3946_, lean_object* v_b_3947_, lean_object* v_c_3948_){
_start:
{
lean_object* v_res_3949_; 
v_res_3949_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Doc_fillWith_spec__0(v_00_u03c4_3940_, v_upperBound_3941_, v_sep_3942_, v_ds_3943_, v_inst_3944_, v_R_3945_, v_a_3946_, v_b_3947_, v_c_3948_);
lean_dec_ref(v_ds_3943_);
lean_dec(v_upperBound_3941_);
return v_res_3949_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_fill___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_3950_; lean_object* v___x_3951_; 
v___x_3950_ = lean_obj_once(&l_Lean_Fmt_Doc_empty___closed__0, &l_Lean_Fmt_Doc_empty___closed__0_once, _init_l_Lean_Fmt_Doc_empty___closed__0);
v___x_3951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3951_, 0, v___x_3950_);
lean_ctor_set(v___x_3951_, 1, v___x_3950_);
return v___x_3951_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill___redArg___lam__0(lean_object* v_x_3952_){
_start:
{
lean_object* v___x_3953_; 
v___x_3953_ = lean_obj_once(&l_Lean_Fmt_Doc_fill___redArg___lam__0___closed__0, &l_Lean_Fmt_Doc_fill___redArg___lam__0___closed__0_once, _init_l_Lean_Fmt_Doc_fill___redArg___lam__0___closed__0);
return v___x_3953_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill___redArg___lam__0___boxed(lean_object* v_x_3954_){
_start:
{
lean_object* v_res_3955_; 
v_res_3955_ = l_Lean_Fmt_Doc_fill___redArg___lam__0(v_x_3954_);
lean_dec(v_x_3954_);
return v_res_3955_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill___redArg(lean_object* v_ds_3957_){
_start:
{
lean_object* v___f_3958_; lean_object* v___x_3959_; 
v___f_3958_ = ((lean_object*)(l_Lean_Fmt_Doc_fill___redArg___closed__0));
v___x_3959_ = l_Lean_Fmt_Doc_fillWith___redArg(v_ds_3957_, v___f_3958_);
return v___x_3959_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill___redArg___boxed(lean_object* v_ds_3960_){
_start:
{
lean_object* v_res_3961_; 
v_res_3961_ = l_Lean_Fmt_Doc_fill___redArg(v_ds_3960_);
lean_dec_ref(v_ds_3960_);
return v_res_3961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill(lean_object* v_00_u03c4_3962_, lean_object* v_ds_3963_){
_start:
{
lean_object* v___x_3964_; 
v___x_3964_ = l_Lean_Fmt_Doc_fill___redArg(v_ds_3963_);
return v___x_3964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fill___boxed(lean_object* v_00_u03c4_3965_, lean_object* v_ds_3966_){
_start:
{
lean_object* v_res_3967_; 
v_res_3967_ = l_Lean_Fmt_Doc_fill(v_00_u03c4_3965_, v_ds_3966_);
lean_dec_ref(v_ds_3966_);
return v_res_3967_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing___redArg___lam__0(lean_object* v_sep_3968_, lean_object* v_x_3969_){
_start:
{
lean_object* v___x_3970_; 
lean_inc(v_sep_3968_);
v___x_3970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3970_, 0, v_sep_3968_);
lean_ctor_set(v___x_3970_, 1, v_sep_3968_);
return v___x_3970_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing___redArg___lam__0___boxed(lean_object* v_sep_3971_, lean_object* v_x_3972_){
_start:
{
lean_object* v_res_3973_; 
v_res_3973_ = l_Lean_Fmt_Doc_fillUsing___redArg___lam__0(v_sep_3971_, v_x_3972_);
lean_dec(v_x_3972_);
return v_res_3973_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing___redArg(lean_object* v_sep_3974_, lean_object* v_ds_3975_){
_start:
{
lean_object* v___f_3976_; lean_object* v___x_3977_; 
v___f_3976_ = lean_alloc_closure((void*)(l_Lean_Fmt_Doc_fillUsing___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3976_, 0, v_sep_3974_);
v___x_3977_ = l_Lean_Fmt_Doc_fillWith___redArg(v_ds_3975_, v___f_3976_);
return v___x_3977_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing___redArg___boxed(lean_object* v_sep_3978_, lean_object* v_ds_3979_){
_start:
{
lean_object* v_res_3980_; 
v_res_3980_ = l_Lean_Fmt_Doc_fillUsing___redArg(v_sep_3978_, v_ds_3979_);
lean_dec_ref(v_ds_3979_);
return v_res_3980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing(lean_object* v_00_u03c4_3981_, lean_object* v_sep_3982_, lean_object* v_ds_3983_){
_start:
{
lean_object* v___x_3984_; 
v___x_3984_ = l_Lean_Fmt_Doc_fillUsing___redArg(v_sep_3982_, v_ds_3983_);
return v___x_3984_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsing___boxed(lean_object* v_00_u03c4_3985_, lean_object* v_sep_3986_, lean_object* v_ds_3987_){
_start:
{
lean_object* v_res_3988_; 
v_res_3988_ = l_Lean_Fmt_Doc_fillUsing(v_00_u03c4_3985_, v_sep_3986_, v_ds_3987_);
lean_dec_ref(v_ds_3987_);
return v_res_3988_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_3989_; lean_object* v___x_3990_; 
v___x_3989_ = ((lean_object*)(l_Lean_Fmt_Doc_nl___redArg___closed__0));
v___x_3990_ = l_Lean_Fmt_Doc_text___override___redArg(v___x_3989_);
return v___x_3990_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; 
v___x_3991_ = lean_obj_once(&l_Lean_Fmt_Doc_empty___closed__0, &l_Lean_Fmt_Doc_empty___closed__0_once, _init_l_Lean_Fmt_Doc_empty___closed__0);
v___x_3992_ = lean_obj_once(&l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0, &l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0_once, _init_l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0);
v___x_3993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3993_, 0, v___x_3992_);
lean_ctor_set(v___x_3993_, 1, v___x_3991_);
return v___x_3993_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0(lean_object* v_x_3994_){
_start:
{
lean_object* v___x_3995_; 
v___x_3995_ = lean_obj_once(&l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__1, &l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__1_once, _init_l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__1);
return v___x_3995_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___boxed(lean_object* v_x_3996_){
_start:
{
lean_object* v_res_3997_; 
v_res_3997_ = l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0(v_x_3996_);
lean_dec(v_x_3996_);
return v_res_3997_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg(lean_object* v_ds_3999_){
_start:
{
lean_object* v___f_4000_; lean_object* v___x_4001_; 
v___f_4000_ = ((lean_object*)(l_Lean_Fmt_Doc_fillUsingSpace___redArg___closed__0));
v___x_4001_ = l_Lean_Fmt_Doc_fillWith___redArg(v_ds_3999_, v___f_4000_);
return v___x_4001_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg___boxed(lean_object* v_ds_4002_){
_start:
{
lean_object* v_res_4003_; 
v_res_4003_ = l_Lean_Fmt_Doc_fillUsingSpace___redArg(v_ds_4002_);
lean_dec_ref(v_ds_4002_);
return v_res_4003_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace(lean_object* v_00_u03c4_4004_, lean_object* v_ds_4005_){
_start:
{
lean_object* v___x_4006_; 
v___x_4006_ = l_Lean_Fmt_Doc_fillUsingSpace___redArg(v_ds_4005_);
return v___x_4006_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpace___boxed(lean_object* v_00_u03c4_4007_, lean_object* v_ds_4008_){
_start:
{
lean_object* v_res_4009_; 
v_res_4009_ = l_Lean_Fmt_Doc_fillUsingSpace(v_00_u03c4_4007_, v_ds_4008_);
lean_dec_ref(v_ds_4008_);
return v_res_4009_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___lam__0(uint8_t v___x_4010_, lean_object* v___y_4011_, lean_object* v_sep_4012_, lean_object* v_boundarySep_4013_, lean_object* v_i_4014_){
_start:
{
lean_object* v___y_4016_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; uint8_t v___x_4023_; 
v___x_4019_ = lean_unsigned_to_nat(1u);
v___x_4020_ = lean_nat_add(v_i_4014_, v___x_4019_);
v___x_4021_ = lean_box(v___x_4010_);
v___x_4022_ = lean_array_get(v___x_4021_, v___y_4011_, v___x_4020_);
lean_dec(v___x_4020_);
lean_dec(v___x_4021_);
v___x_4023_ = lean_unbox(v___x_4022_);
lean_dec(v___x_4022_);
if (v___x_4023_ == 0)
{
lean_dec(v_boundarySep_4013_);
v___y_4016_ = v_sep_4012_;
goto v___jp_4015_;
}
else
{
lean_dec(v_sep_4012_);
v___y_4016_ = v_boundarySep_4013_;
goto v___jp_4015_;
}
v___jp_4015_:
{
lean_object* v___x_4017_; lean_object* v___x_4018_; 
v___x_4017_ = lean_obj_once(&l_Lean_Fmt_Doc_empty___closed__0, &l_Lean_Fmt_Doc_empty___closed__0_once, _init_l_Lean_Fmt_Doc_empty___closed__0);
v___x_4018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4018_, 0, v___y_4016_);
lean_ctor_set(v___x_4018_, 1, v___x_4017_);
return v___x_4018_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___lam__0___boxed(lean_object* v___x_4024_, lean_object* v___y_4025_, lean_object* v_sep_4026_, lean_object* v_boundarySep_4027_, lean_object* v_i_4028_){
_start:
{
uint8_t v___x_550__boxed_4029_; lean_object* v_res_4030_; 
v___x_550__boxed_4029_ = lean_unbox(v___x_4024_);
v_res_4030_ = l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___lam__0(v___x_550__boxed_4029_, v___y_4025_, v_sep_4026_, v_boundarySep_4027_, v_i_4028_);
lean_dec(v_i_4028_);
lean_dec_ref(v___y_4025_);
return v_res_4030_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0___redArg(size_t v_sz_4031_, size_t v_i_4032_, lean_object* v_bs_4033_){
_start:
{
uint8_t v___x_4034_; 
v___x_4034_ = lean_usize_dec_lt(v_i_4032_, v_sz_4031_);
if (v___x_4034_ == 0)
{
return v_bs_4033_;
}
else
{
lean_object* v___x_4035_; lean_object* v_bs_x27_4036_; lean_object* v___x_4037_; uint8_t v___x_4038_; size_t v___x_4039_; size_t v___x_4040_; lean_object* v___x_4041_; lean_object* v___x_4042_; 
v___x_4035_ = lean_unsigned_to_nat(0u);
v_bs_x27_4036_ = lean_array_uset(v_bs_4033_, v_i_4032_, v___x_4035_);
v___x_4037_ = lean_usize_to_nat(v_i_4032_);
v___x_4038_ = lean_nat_dec_eq(v___x_4037_, v___x_4035_);
lean_dec(v___x_4037_);
v___x_4039_ = ((size_t)1ULL);
v___x_4040_ = lean_usize_add(v_i_4032_, v___x_4039_);
v___x_4041_ = lean_box(v___x_4038_);
v___x_4042_ = lean_array_uset(v_bs_x27_4036_, v_i_4032_, v___x_4041_);
v_i_4032_ = v___x_4040_;
v_bs_4033_ = v___x_4042_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0___redArg___boxed(lean_object* v_sz_4044_, lean_object* v_i_4045_, lean_object* v_bs_4046_){
_start:
{
size_t v_sz_boxed_4047_; size_t v_i_boxed_4048_; lean_object* v_res_4049_; 
v_sz_boxed_4047_ = lean_unbox_usize(v_sz_4044_);
lean_dec(v_sz_4044_);
v_i_boxed_4048_ = lean_unbox_usize(v_i_4045_);
lean_dec(v_i_4045_);
v_res_4049_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0___redArg(v_sz_boxed_4047_, v_i_boxed_4048_, v_bs_4046_);
return v_res_4049_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2___redArg(lean_object* v_as_4050_, size_t v_i_4051_, size_t v_stop_4052_, lean_object* v_b_4053_){
_start:
{
uint8_t v___x_4054_; 
v___x_4054_ = lean_usize_dec_eq(v_i_4051_, v_stop_4052_);
if (v___x_4054_ == 0)
{
lean_object* v___x_4055_; size_t v_sz_4056_; size_t v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4059_; size_t v___x_4060_; size_t v___x_4061_; 
v___x_4055_ = lean_array_uget_borrowed(v_as_4050_, v_i_4051_);
v_sz_4056_ = lean_array_size(v___x_4055_);
v___x_4057_ = ((size_t)0ULL);
lean_inc(v___x_4055_);
v___x_4058_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0___redArg(v_sz_4056_, v___x_4057_, v___x_4055_);
v___x_4059_ = l_Array_append___redArg(v_b_4053_, v___x_4058_);
lean_dec_ref(v___x_4058_);
v___x_4060_ = ((size_t)1ULL);
v___x_4061_ = lean_usize_add(v_i_4051_, v___x_4060_);
v_i_4051_ = v___x_4061_;
v_b_4053_ = v___x_4059_;
goto _start;
}
else
{
return v_b_4053_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2___redArg___boxed(lean_object* v_as_4063_, lean_object* v_i_4064_, lean_object* v_stop_4065_, lean_object* v_b_4066_){
_start:
{
size_t v_i_boxed_4067_; size_t v_stop_boxed_4068_; lean_object* v_res_4069_; 
v_i_boxed_4067_ = lean_unbox_usize(v_i_4064_);
lean_dec(v_i_4064_);
v_stop_boxed_4068_ = lean_unbox_usize(v_stop_4065_);
lean_dec(v_stop_4065_);
v_res_4069_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2___redArg(v_as_4063_, v_i_boxed_4067_, v_stop_boxed_4068_, v_b_4066_);
lean_dec_ref(v_as_4063_);
return v_res_4069_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1___redArg(lean_object* v_as_4070_, size_t v_i_4071_, size_t v_stop_4072_, lean_object* v_b_4073_){
_start:
{
uint8_t v___x_4074_; 
v___x_4074_ = lean_usize_dec_eq(v_i_4071_, v_stop_4072_);
if (v___x_4074_ == 0)
{
lean_object* v___x_4075_; lean_object* v___x_4076_; size_t v___x_4077_; size_t v___x_4078_; 
v___x_4075_ = lean_array_uget_borrowed(v_as_4070_, v_i_4071_);
v___x_4076_ = l_Array_append___redArg(v_b_4073_, v___x_4075_);
v___x_4077_ = ((size_t)1ULL);
v___x_4078_ = lean_usize_add(v_i_4071_, v___x_4077_);
v_i_4071_ = v___x_4078_;
v_b_4073_ = v___x_4076_;
goto _start;
}
else
{
return v_b_4073_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1___redArg___boxed(lean_object* v_as_4080_, lean_object* v_i_4081_, lean_object* v_stop_4082_, lean_object* v_b_4083_){
_start:
{
size_t v_i_boxed_4084_; size_t v_stop_boxed_4085_; lean_object* v_res_4086_; 
v_i_boxed_4084_ = lean_unbox_usize(v_i_4081_);
lean_dec(v_i_4081_);
v_stop_boxed_4085_ = lean_unbox_usize(v_stop_4082_);
lean_dec(v_stop_4082_);
v_res_4086_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1___redArg(v_as_4080_, v_i_boxed_4084_, v_stop_boxed_4085_, v_b_4083_);
lean_dec_ref(v_as_4080_);
return v_res_4086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg(lean_object* v_boundaryPenalty_4091_, lean_object* v_dss_4092_){
_start:
{
uint8_t v___x_4093_; lean_object* v___y_4095_; lean_object* v___x_4109_; lean_object* v___x_4110_; lean_object* v___x_4111_; uint8_t v___x_4112_; 
v___x_4093_ = 0;
v___x_4109_ = lean_unsigned_to_nat(0u);
v___x_4110_ = ((lean_object*)(l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___closed__1));
v___x_4111_ = lean_array_get_size(v_dss_4092_);
v___x_4112_ = lean_nat_dec_lt(v___x_4109_, v___x_4111_);
if (v___x_4112_ == 0)
{
v___y_4095_ = v___x_4110_;
goto v___jp_4094_;
}
else
{
size_t v___x_4113_; size_t v___x_4114_; lean_object* v___x_4115_; 
v___x_4113_ = ((size_t)0ULL);
v___x_4114_ = lean_usize_of_nat(v___x_4111_);
v___x_4115_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2___redArg(v_dss_4092_, v___x_4113_, v___x_4114_, v___x_4110_);
v___y_4095_ = v___x_4115_;
goto v___jp_4094_;
}
v___jp_4094_:
{
lean_object* v_sep_4096_; lean_object* v_boundarySep_4097_; lean_object* v___x_4098_; lean_object* v___f_4099_; lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; uint8_t v___x_4103_; 
v_sep_4096_ = lean_obj_once(&l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0, &l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0_once, _init_l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0);
v_boundarySep_4097_ = l_Lean_Fmt_Doc_costing___override___redArg(v_boundaryPenalty_4091_, v_sep_4096_);
v___x_4098_ = lean_box(v___x_4093_);
v___f_4099_ = lean_alloc_closure((void*)(l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_4099_, 0, v___x_4098_);
lean_closure_set(v___f_4099_, 1, v___y_4095_);
lean_closure_set(v___f_4099_, 2, v_sep_4096_);
lean_closure_set(v___f_4099_, 3, v_boundarySep_4097_);
v___x_4100_ = lean_unsigned_to_nat(0u);
v___x_4101_ = ((lean_object*)(l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___closed__0));
v___x_4102_ = lean_array_get_size(v_dss_4092_);
v___x_4103_ = lean_nat_dec_lt(v___x_4100_, v___x_4102_);
if (v___x_4103_ == 0)
{
lean_object* v___x_4104_; 
v___x_4104_ = l_Lean_Fmt_Doc_fillWith___redArg(v___x_4101_, v___f_4099_);
return v___x_4104_;
}
else
{
size_t v___x_4105_; size_t v___x_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; 
v___x_4105_ = ((size_t)0ULL);
v___x_4106_ = lean_usize_of_nat(v___x_4102_);
v___x_4107_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1___redArg(v_dss_4092_, v___x_4105_, v___x_4106_, v___x_4101_);
v___x_4108_ = l_Lean_Fmt_Doc_fillWith___redArg(v___x_4107_, v___f_4099_);
lean_dec_ref(v___x_4107_);
return v___x_4108_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg___boxed(lean_object* v_boundaryPenalty_4116_, lean_object* v_dss_4117_){
_start:
{
lean_object* v_res_4118_; 
v_res_4118_ = l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg(v_boundaryPenalty_4116_, v_dss_4117_);
lean_dec_ref(v_dss_4117_);
return v_res_4118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries(lean_object* v_00_u03c4_4119_, lean_object* v_boundaryPenalty_4120_, lean_object* v_dss_4121_){
_start:
{
lean_object* v___x_4122_; 
v___x_4122_ = l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg(v_boundaryPenalty_4120_, v_dss_4121_);
return v___x_4122_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___boxed(lean_object* v_00_u03c4_4123_, lean_object* v_boundaryPenalty_4124_, lean_object* v_dss_4125_){
_start:
{
lean_object* v_res_4126_; 
v_res_4126_ = l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries(v_00_u03c4_4123_, v_boundaryPenalty_4124_, v_dss_4125_);
lean_dec_ref(v_dss_4125_);
return v_res_4126_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0(lean_object* v_00_u03c4_4127_, lean_object* v_as_4128_, size_t v_sz_4129_, size_t v_i_4130_, lean_object* v_bs_4131_){
_start:
{
lean_object* v___x_4132_; 
v___x_4132_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0___redArg(v_sz_4129_, v_i_4130_, v_bs_4131_);
return v___x_4132_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0___boxed(lean_object* v_00_u03c4_4133_, lean_object* v_as_4134_, lean_object* v_sz_4135_, lean_object* v_i_4136_, lean_object* v_bs_4137_){
_start:
{
size_t v_sz_boxed_4138_; size_t v_i_boxed_4139_; lean_object* v_res_4140_; 
v_sz_boxed_4138_ = lean_unbox_usize(v_sz_4135_);
lean_dec(v_sz_4135_);
v_i_boxed_4139_ = lean_unbox_usize(v_i_4136_);
lean_dec(v_i_4136_);
v_res_4140_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__0(v_00_u03c4_4133_, v_as_4134_, v_sz_boxed_4138_, v_i_boxed_4139_, v_bs_4137_);
lean_dec_ref(v_as_4134_);
return v_res_4140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1(lean_object* v_00_u03c4_4141_, lean_object* v_as_4142_, size_t v_i_4143_, size_t v_stop_4144_, lean_object* v_b_4145_){
_start:
{
lean_object* v___x_4146_; 
v___x_4146_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1___redArg(v_as_4142_, v_i_4143_, v_stop_4144_, v_b_4145_);
return v___x_4146_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1___boxed(lean_object* v_00_u03c4_4147_, lean_object* v_as_4148_, lean_object* v_i_4149_, lean_object* v_stop_4150_, lean_object* v_b_4151_){
_start:
{
size_t v_i_boxed_4152_; size_t v_stop_boxed_4153_; lean_object* v_res_4154_; 
v_i_boxed_4152_ = lean_unbox_usize(v_i_4149_);
lean_dec(v_i_4149_);
v_stop_boxed_4153_ = lean_unbox_usize(v_stop_4150_);
lean_dec(v_stop_4150_);
v_res_4154_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__1(v_00_u03c4_4147_, v_as_4148_, v_i_boxed_4152_, v_stop_boxed_4153_, v_b_4151_);
lean_dec_ref(v_as_4148_);
return v_res_4154_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2(lean_object* v_00_u03c4_4155_, lean_object* v_as_4156_, size_t v_i_4157_, size_t v_stop_4158_, lean_object* v_b_4159_){
_start:
{
lean_object* v___x_4160_; 
v___x_4160_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2___redArg(v_as_4156_, v_i_4157_, v_stop_4158_, v_b_4159_);
return v___x_4160_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2___boxed(lean_object* v_00_u03c4_4161_, lean_object* v_as_4162_, lean_object* v_i_4163_, lean_object* v_stop_4164_, lean_object* v_b_4165_){
_start:
{
size_t v_i_boxed_4166_; size_t v_stop_boxed_4167_; lean_object* v_res_4168_; 
v_i_boxed_4166_ = lean_unbox_usize(v_i_4163_);
lean_dec(v_i_4163_);
v_stop_boxed_4167_ = lean_unbox_usize(v_stop_4164_);
lean_dec(v_stop_4164_);
v_res_4168_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries_spec__2(v_00_u03c4_4161_, v_as_4162_, v_i_boxed_4166_, v_stop_boxed_4167_, v_b_4165_);
lean_dec_ref(v_as_4162_);
return v_res_4168_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__0(void){
_start:
{
lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; 
v___x_4169_ = lean_obj_once(&l_Lean_Fmt_Doc_nl___closed__0, &l_Lean_Fmt_Doc_nl___closed__0_once, _init_l_Lean_Fmt_Doc_nl___closed__0);
v___x_4170_ = lean_unsigned_to_nat(2u);
v___x_4171_ = lean_mk_empty_array_with_capacity(v___x_4170_);
v___x_4172_ = lean_array_push(v___x_4171_, v___x_4169_);
return v___x_4172_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__1(void){
_start:
{
lean_object* v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; 
v___x_4173_ = lean_obj_once(&l_Lean_Fmt_Doc_hardNl___closed__0, &l_Lean_Fmt_Doc_hardNl___closed__0_once, _init_l_Lean_Fmt_Doc_hardNl___closed__0);
v___x_4174_ = lean_unsigned_to_nat(2u);
v___x_4175_ = lean_mk_empty_array_with_capacity(v___x_4174_);
v___x_4176_ = lean_array_push(v___x_4175_, v___x_4173_);
return v___x_4176_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg(lean_object* v_sep_4177_, lean_object* v_wrap_4178_, lean_object* v_as_4179_, size_t v_sz_4180_, size_t v_i_4181_, lean_object* v_fst_4182_, lean_object* v_snd_4183_){
_start:
{
uint8_t v___x_4184_; 
v___x_4184_ = lean_usize_dec_lt(v_i_4181_, v_sz_4180_);
if (v___x_4184_ == 0)
{
lean_object* v___s_4185_; 
lean_dec_ref(v_wrap_4178_);
lean_dec_ref(v_sep_4177_);
v___s_4185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_4185_, 0, v_fst_4182_);
lean_ctor_set(v___s_4185_, 1, v_snd_4183_);
return v___s_4185_;
}
else
{
lean_object* v_a_4186_; lean_object* v_fst_4187_; lean_object* v_snd_4188_; lean_object* v___f_4190_; lean_object* v___f_4191_; lean_object* v___x_4195_; lean_object* v___x_4196_; lean_object* v___x_4197_; lean_object* v___x_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; 
v_a_4186_ = lean_array_uget_borrowed(v_as_4179_, v_i_4181_);
v_fst_4187_ = lean_ctor_get(v_a_4186_, 0);
v_snd_4188_ = lean_ctor_get(v_a_4186_, 1);
v___x_4195_ = lean_unsigned_to_nat(2u);
v___x_4196_ = lean_mk_empty_array_with_capacity(v___x_4195_);
lean_inc(v_fst_4182_);
lean_inc_ref(v___x_4196_);
v___x_4197_ = lean_array_push(v___x_4196_, v_fst_4182_);
v___x_4198_ = lean_array_push(v___x_4197_, v_snd_4183_);
v___x_4199_ = l_Lean_Fmt_Doc_oneOf___redArg(v___x_4198_);
lean_inc_ref(v_sep_4177_);
lean_inc(v_snd_4188_);
v___x_4200_ = lean_apply_1(v_sep_4177_, v_snd_4188_);
if (lean_obj_tag(v___x_4200_) == 0)
{
lean_object* v___x_4201_; lean_object* v___x_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4206_; lean_object* v___x_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; 
lean_dec(v_fst_4182_);
v___x_4201_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__0);
v___x_4202_ = lean_array_push(v___x_4201_, v___x_4199_);
v___x_4203_ = l_Lean_Fmt_Doc_join___redArg(v___x_4202_);
lean_inc_ref(v_wrap_4178_);
v___x_4204_ = lean_apply_1(v_wrap_4178_, v___x_4203_);
lean_inc_n(v_fst_4187_, 2);
v___x_4205_ = l_Lean_Fmt_Doc_flattened___override___redArg(v_fst_4187_);
lean_inc_ref(v___x_4196_);
v___x_4206_ = lean_array_push(v___x_4196_, v___x_4205_);
lean_inc(v___x_4204_);
v___x_4207_ = lean_array_push(v___x_4206_, v___x_4204_);
v___x_4208_ = l_Lean_Fmt_Doc_join___redArg(v___x_4207_);
v___x_4209_ = lean_array_push(v___x_4196_, v_fst_4187_);
v___x_4210_ = lean_array_push(v___x_4209_, v___x_4204_);
v___x_4211_ = l_Lean_Fmt_Doc_join___redArg(v___x_4210_);
v___f_4190_ = v___x_4208_;
v___f_4191_ = v___x_4211_;
goto v___jp_4189_;
}
else
{
lean_object* v_val_4212_; lean_object* v___x_4213_; lean_object* v___x_4214_; lean_object* v___x_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v___x_4222_; lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; lean_object* v___x_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; lean_object* v___x_4232_; 
v_val_4212_ = lean_ctor_get(v___x_4200_, 0);
lean_inc(v_val_4212_);
lean_dec_ref_known(v___x_4200_, 1);
v___x_4213_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___closed__1);
v___x_4214_ = lean_array_push(v___x_4213_, v___x_4199_);
v___x_4215_ = l_Lean_Fmt_Doc_join___redArg(v___x_4214_);
lean_inc_ref_n(v_wrap_4178_, 2);
v___x_4216_ = lean_apply_1(v_wrap_4178_, v___x_4215_);
lean_inc_n(v_fst_4187_, 2);
v___x_4217_ = l_Lean_Fmt_Doc_flattened___override___redArg(v_fst_4187_);
lean_inc_ref_n(v___x_4196_, 3);
v___x_4218_ = lean_array_push(v___x_4196_, v_val_4212_);
v___x_4219_ = lean_array_push(v___x_4218_, v_fst_4182_);
v___x_4220_ = l_Lean_Fmt_Doc_join___redArg(v___x_4219_);
v___x_4221_ = lean_apply_1(v_wrap_4178_, v___x_4220_);
v___x_4222_ = lean_array_push(v___x_4196_, v___x_4217_);
lean_inc_ref(v___x_4222_);
v___x_4223_ = lean_array_push(v___x_4222_, v___x_4221_);
v___x_4224_ = l_Lean_Fmt_Doc_join___redArg(v___x_4223_);
lean_inc(v___x_4216_);
v___x_4225_ = lean_array_push(v___x_4222_, v___x_4216_);
v___x_4226_ = l_Lean_Fmt_Doc_join___redArg(v___x_4225_);
v___x_4227_ = lean_array_push(v___x_4196_, v___x_4224_);
v___x_4228_ = lean_array_push(v___x_4227_, v___x_4226_);
v___x_4229_ = l_Lean_Fmt_Doc_oneOf___redArg(v___x_4228_);
v___x_4230_ = lean_array_push(v___x_4196_, v_fst_4187_);
v___x_4231_ = lean_array_push(v___x_4230_, v___x_4216_);
v___x_4232_ = l_Lean_Fmt_Doc_join___redArg(v___x_4231_);
v___f_4190_ = v___x_4229_;
v___f_4191_ = v___x_4232_;
goto v___jp_4189_;
}
v___jp_4189_:
{
size_t v___x_4192_; size_t v___x_4193_; 
v___x_4192_ = ((size_t)1ULL);
v___x_4193_ = lean_usize_add(v_i_4181_, v___x_4192_);
v_i_4181_ = v___x_4193_;
v_fst_4182_ = v___f_4190_;
v_snd_4183_ = v___f_4191_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg___boxed(lean_object* v_sep_4233_, lean_object* v_wrap_4234_, lean_object* v_as_4235_, lean_object* v_sz_4236_, lean_object* v_i_4237_, lean_object* v_fst_4238_, lean_object* v_snd_4239_){
_start:
{
size_t v_sz_boxed_4240_; size_t v_i_boxed_4241_; lean_object* v_res_4242_; 
v_sz_boxed_4240_ = lean_unbox_usize(v_sz_4236_);
lean_dec(v_sz_4236_);
v_i_boxed_4241_ = lean_unbox_usize(v_i_4237_);
lean_dec(v_i_4237_);
v_res_4242_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg(v_sep_4233_, v_wrap_4234_, v_as_4235_, v_sz_boxed_4240_, v_i_boxed_4241_, v_fst_4238_, v_snd_4239_);
lean_dec_ref(v_as_4235_);
return v_res_4242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrappingWith___redArg(lean_object* v_ds_4243_, lean_object* v_wrap_4244_, lean_object* v_sep_4245_){
_start:
{
lean_object* v___x_4246_; lean_object* v___x_4247_; uint8_t v___x_4248_; 
v___x_4246_ = lean_array_get_size(v_ds_4243_);
v___x_4247_ = lean_unsigned_to_nat(0u);
v___x_4248_ = lean_nat_dec_eq(v___x_4246_, v___x_4247_);
if (v___x_4248_ == 0)
{
lean_object* v___x_4249_; lean_object* v___x_4250_; lean_object* v___x_4251_; lean_object* v_restNotFlattened_4252_; uint8_t v___x_4253_; 
v___x_4249_ = lean_box(0);
v___x_4250_ = lean_unsigned_to_nat(1u);
v___x_4251_ = lean_nat_sub(v___x_4246_, v___x_4250_);
v_restNotFlattened_4252_ = lean_array_get(v___x_4249_, v_ds_4243_, v___x_4251_);
lean_dec(v___x_4251_);
v___x_4253_ = lean_nat_dec_eq(v___x_4246_, v___x_4250_);
if (v___x_4253_ == 0)
{
lean_object* v_restFlattened_4254_; lean_object* v___x_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; size_t v_sz_4258_; size_t v___x_4259_; lean_object* v___x_4260_; lean_object* v_fst_4261_; lean_object* v_snd_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; 
lean_inc(v_restNotFlattened_4252_);
v_restFlattened_4254_ = l_Lean_Fmt_Doc_flattened___override___redArg(v_restNotFlattened_4252_);
v___x_4255_ = lean_array_pop(v_ds_4243_);
v___x_4256_ = l_Array_zipIdx___redArg(v___x_4255_, v___x_4247_);
v___x_4257_ = l_Array_reverse___redArg(v___x_4256_);
v_sz_4258_ = lean_array_size(v___x_4257_);
v___x_4259_ = ((size_t)0ULL);
v___x_4260_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg(v_sep_4245_, v_wrap_4244_, v___x_4257_, v_sz_4258_, v___x_4259_, v_restFlattened_4254_, v_restNotFlattened_4252_);
lean_dec_ref(v___x_4257_);
v_fst_4261_ = lean_ctor_get(v___x_4260_, 0);
lean_inc(v_fst_4261_);
v_snd_4262_ = lean_ctor_get(v___x_4260_, 1);
lean_inc(v_snd_4262_);
lean_dec_ref(v___x_4260_);
v___x_4263_ = lean_unsigned_to_nat(2u);
v___x_4264_ = lean_mk_empty_array_with_capacity(v___x_4263_);
v___x_4265_ = lean_array_push(v___x_4264_, v_fst_4261_);
v___x_4266_ = lean_array_push(v___x_4265_, v_snd_4262_);
v___x_4267_ = l_Lean_Fmt_Doc_oneOf___redArg(v___x_4266_);
return v___x_4267_;
}
else
{
lean_dec_ref(v_sep_4245_);
lean_dec_ref(v_wrap_4244_);
lean_dec_ref(v_ds_4243_);
return v_restNotFlattened_4252_;
}
}
else
{
lean_object* v___x_4268_; 
lean_dec_ref(v_sep_4245_);
lean_dec_ref(v_wrap_4244_);
lean_dec_ref(v_ds_4243_);
v___x_4268_ = lean_obj_once(&l_Lean_Fmt_Doc_empty___closed__0, &l_Lean_Fmt_Doc_empty___closed__0_once, _init_l_Lean_Fmt_Doc_empty___closed__0);
return v___x_4268_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrappingWith(lean_object* v_00_u03c4_4269_, lean_object* v_ds_4270_, lean_object* v_wrap_4271_, lean_object* v_sep_4272_){
_start:
{
lean_object* v___x_4273_; 
v___x_4273_ = l_Lean_Fmt_Doc_fillWrappingWith___redArg(v_ds_4270_, v_wrap_4271_, v_sep_4272_);
return v___x_4273_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat(lean_object* v_00_u03c4_4274_, lean_object* v_sep_4275_, lean_object* v_wrap_4276_, lean_object* v_as_4277_, size_t v_sz_4278_, size_t v_i_4279_, lean_object* v_fst_4280_, lean_object* v_snd_4281_){
_start:
{
lean_object* v___x_4282_; 
v___x_4282_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg(v_sep_4275_, v_wrap_4276_, v_as_4277_, v_sz_4278_, v_i_4279_, v_fst_4280_, v_snd_4281_);
return v___x_4282_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___boxed(lean_object* v_00_u03c4_4283_, lean_object* v_sep_4284_, lean_object* v_wrap_4285_, lean_object* v_as_4286_, lean_object* v_sz_4287_, lean_object* v_i_4288_, lean_object* v_fst_4289_, lean_object* v_snd_4290_){
_start:
{
size_t v_sz_boxed_4291_; size_t v_i_boxed_4292_; lean_object* v_res_4293_; 
v_sz_boxed_4291_ = lean_unbox_usize(v_sz_4287_);
lean_dec(v_sz_4287_);
v_i_boxed_4292_ = lean_unbox_usize(v_i_4288_);
lean_dec(v_i_4288_);
v_res_4293_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat(v_00_u03c4_4283_, v_sep_4284_, v_wrap_4285_, v_as_4286_, v_sz_boxed_4291_, v_i_boxed_4292_, v_fst_4289_, v_snd_4290_);
lean_dec_ref(v_as_4286_);
return v_res_4293_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0(lean_object* v_00_u03c4_4294_, lean_object* v_sep_4295_, lean_object* v_wrap_4296_, lean_object* v_as_4297_, size_t v_sz_4298_, size_t v_i_4299_, lean_object* v_b_4300_){
_start:
{
lean_object* v___f_4301_; lean_object* v___f_4302_; lean_object* v___x_4303_; 
v___f_4301_ = lean_ctor_get(v_b_4300_, 0);
lean_inc(v___f_4301_);
v___f_4302_ = lean_ctor_get(v_b_4300_, 1);
lean_inc(v___f_4302_);
lean_dec_ref(v_b_4300_);
v___x_4303_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___flat___redArg(v_sep_4295_, v_wrap_4296_, v_as_4297_, v_sz_4298_, v_i_4299_, v___f_4301_, v___f_4302_);
return v___x_4303_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0___boxed(lean_object* v_00_u03c4_4304_, lean_object* v_sep_4305_, lean_object* v_wrap_4306_, lean_object* v_as_4307_, lean_object* v_sz_4308_, lean_object* v_i_4309_, lean_object* v_b_4310_){
_start:
{
size_t v_sz_boxed_4311_; size_t v_i_boxed_4312_; lean_object* v_res_4313_; 
v_sz_boxed_4311_ = lean_unbox_usize(v_sz_4308_);
lean_dec(v_sz_4308_);
v_i_boxed_4312_ = lean_unbox_usize(v_i_4309_);
lean_dec(v_i_4309_);
v_res_4313_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Doc_fillWrappingWith_spec__0(v_00_u03c4_4304_, v_sep_4305_, v_wrap_4306_, v_as_4307_, v_sz_boxed_4311_, v_i_boxed_4312_, v_b_4310_);
lean_dec_ref(v_as_4307_);
return v_res_4313_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_4314_; lean_object* v___x_4315_; 
v___x_4314_ = lean_obj_once(&l_Lean_Fmt_Doc_empty___closed__0, &l_Lean_Fmt_Doc_empty___closed__0_once, _init_l_Lean_Fmt_Doc_empty___closed__0);
v___x_4315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4315_, 0, v___x_4314_);
return v___x_4315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0(lean_object* v_x_4316_){
_start:
{
lean_object* v___x_4317_; 
v___x_4317_ = lean_obj_once(&l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0___closed__0, &l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0___closed__0_once, _init_l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0___closed__0);
return v___x_4317_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0___boxed(lean_object* v_x_4318_){
_start:
{
lean_object* v_res_4319_; 
v_res_4319_ = l_Lean_Fmt_Doc_fillWrapping___redArg___lam__0(v_x_4318_);
lean_dec(v_x_4318_);
return v_res_4319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrapping___redArg(lean_object* v_ds_4321_, lean_object* v_wrap_4322_){
_start:
{
lean_object* v___f_4323_; lean_object* v___x_4324_; 
v___f_4323_ = ((lean_object*)(l_Lean_Fmt_Doc_fillWrapping___redArg___closed__0));
v___x_4324_ = l_Lean_Fmt_Doc_fillWrappingWith___redArg(v_ds_4321_, v_wrap_4322_, v___f_4323_);
return v___x_4324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillWrapping(lean_object* v_00_u03c4_4325_, lean_object* v_ds_4326_, lean_object* v_wrap_4327_){
_start:
{
lean_object* v___x_4328_; 
v___x_4328_ = l_Lean_Fmt_Doc_fillWrapping___redArg(v_ds_4326_, v_wrap_4327_);
return v___x_4328_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_4329_; lean_object* v___x_4330_; 
v___x_4329_ = lean_obj_once(&l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0, &l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0_once, _init_l_Lean_Fmt_Doc_fillUsingSpace___redArg___lam__0___closed__0);
v___x_4330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4330_, 0, v___x_4329_);
return v___x_4330_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0(lean_object* v_x_4331_){
_start:
{
lean_object* v___x_4332_; 
v___x_4332_ = lean_obj_once(&l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0, &l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0_once, _init_l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0);
return v___x_4332_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___boxed(lean_object* v_x_4333_){
_start:
{
lean_object* v_res_4334_; 
v_res_4334_ = l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0(v_x_4333_);
lean_dec(v_x_4333_);
return v_res_4334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg(lean_object* v_ds_4336_, lean_object* v_wrap_4337_){
_start:
{
lean_object* v___f_4338_; lean_object* v___x_4339_; 
v___f_4338_ = ((lean_object*)(l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___closed__0));
v___x_4339_ = l_Lean_Fmt_Doc_fillWrappingWith___redArg(v_ds_4336_, v_wrap_4337_, v___f_4338_);
return v___x_4339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping(lean_object* v_00_u03c4_4340_, lean_object* v_ds_4341_, lean_object* v_wrap_4342_){
_start:
{
lean_object* v___x_4343_; 
v___x_4343_ = l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg(v_ds_4341_, v_wrap_4342_);
return v___x_4343_;
}
}
LEAN_EXPORT lean_struct_o_u8 l_Lean_Fmt_instInhabitedFillable_default___redArg___unboxed(lean_object* v_inst_4344_){
_start:
{
uint8_t v___x_4345_; lean_struct_o_u8 v___s_4346_; 
v___x_4345_ = 0;
v___s_4346_.f0 = v_inst_4344_;
v___s_4346_.f1 = v___x_4345_;
return v___s_4346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable_default___redArg(lean_object* v_inst_4347_){
_start:
{
lean_struct_o_u8 v___r_4348_; lean_object* v___f_4349_; uint8_t v___f_4350_; lean_object* v___y_4351_; 
v___r_4348_ = l_Lean_Fmt_instInhabitedFillable_default___redArg___unboxed(v_inst_4347_);
v___f_4349_ = v___r_4348_.f0;
v___f_4350_ = v___r_4348_.f1;
v___y_4351_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_4351_, 0, v___f_4349_);
lean_ctor_set_uint8(v___y_4351_, sizeof(void*)*1, v___f_4350_);
return v___y_4351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable_default___redArg___unboxed___boxed(lean_object* v_inst_4352_){
_start:
{
lean_struct_o_u8 v_res_4353_; lean_object* v_r_4354_; 
v_res_4353_ = l_Lean_Fmt_instInhabitedFillable_default___redArg___unboxed(v_inst_4352_);
v_r_4354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_4354_, 0, v_res_4353_.f0);
lean_ctor_set(v_r_4354_, 1, lean_box(v_res_4353_.f1));
return v_r_4354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable_default(lean_object* v_00_u03b1_4355_, lean_object* v_inst_4356_){
_start:
{
lean_object* v___x_4357_; 
v___x_4357_ = l_Lean_Fmt_instInhabitedFillable_default___redArg(v_inst_4356_);
return v___x_4357_;
}
}
LEAN_EXPORT lean_struct_o_u8 l_Lean_Fmt_instInhabitedFillable___redArg___unboxed(lean_object* v_inst_4358_){
_start:
{
lean_struct_o_u8 v___x_4359_; 
v___x_4359_ = l_Lean_Fmt_instInhabitedFillable_default___redArg___unboxed(v_inst_4358_);
return v___x_4359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable___redArg(lean_object* v_inst_4360_){
_start:
{
lean_struct_o_u8 v___r_4361_; lean_object* v___f_4362_; uint8_t v___f_4363_; lean_object* v___y_4364_; 
v___r_4361_ = l_Lean_Fmt_instInhabitedFillable___redArg___unboxed(v_inst_4360_);
v___f_4362_ = v___r_4361_.f0;
v___f_4363_ = v___r_4361_.f1;
v___y_4364_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_4364_, 0, v___f_4362_);
lean_ctor_set_uint8(v___y_4364_, sizeof(void*)*1, v___f_4363_);
return v___y_4364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable___redArg___unboxed___boxed(lean_object* v_inst_4365_){
_start:
{
lean_struct_o_u8 v_res_4366_; lean_object* v_r_4367_; 
v_res_4366_ = l_Lean_Fmt_instInhabitedFillable___redArg___unboxed(v_inst_4365_);
v_r_4367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_4367_, 0, v_res_4366_.f0);
lean_ctor_set(v_r_4367_, 1, lean_box(v_res_4366_.f1));
return v_r_4367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedFillable(lean_object* v_a_4368_, lean_object* v_inst_4369_){
_start:
{
lean_object* v___x_4370_; 
v___x_4370_ = l_Lean_Fmt_instInhabitedFillable_default___redArg(v_inst_4369_);
return v___x_4370_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0___redArg(size_t v_sz_4371_, size_t v_i_4372_, lean_object* v_bs_4373_){
_start:
{
uint8_t v___x_4374_; 
v___x_4374_ = lean_usize_dec_lt(v_i_4372_, v_sz_4371_);
if (v___x_4374_ == 0)
{
return v_bs_4373_;
}
else
{
lean_object* v_v_4375_; lean_object* v_v_4376_; lean_object* v___x_4377_; lean_object* v_bs_x27_4378_; size_t v___x_4379_; size_t v___x_4380_; lean_object* v___x_4381_; 
v_v_4375_ = lean_array_uget_borrowed(v_bs_4373_, v_i_4372_);
v_v_4376_ = lean_ctor_get(v_v_4375_, 0);
lean_inc(v_v_4376_);
v___x_4377_ = lean_unsigned_to_nat(0u);
v_bs_x27_4378_ = lean_array_uset(v_bs_4373_, v_i_4372_, v___x_4377_);
v___x_4379_ = ((size_t)1ULL);
v___x_4380_ = lean_usize_add(v_i_4372_, v___x_4379_);
v___x_4381_ = lean_array_uset(v_bs_x27_4378_, v_i_4372_, v_v_4376_);
v_i_4372_ = v___x_4380_;
v_bs_4373_ = v___x_4381_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0___redArg___boxed(lean_object* v_sz_4383_, lean_object* v_i_4384_, lean_object* v_bs_4385_){
_start:
{
size_t v_sz_boxed_4386_; size_t v_i_boxed_4387_; lean_object* v_res_4388_; 
v_sz_boxed_4386_ = lean_unbox_usize(v_sz_4383_);
lean_dec(v_sz_4383_);
v_i_boxed_4387_ = lean_unbox_usize(v_i_4384_);
lean_dec(v_i_4384_);
v_res_4388_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0___redArg(v_sz_boxed_4386_, v_i_boxed_4387_, v_bs_4385_);
return v_res_4388_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3___redArg(size_t v_sz_4389_, size_t v_i_4390_, lean_object* v_bs_4391_){
_start:
{
uint8_t v___x_4392_; 
v___x_4392_ = lean_usize_dec_lt(v_i_4390_, v_sz_4389_);
if (v___x_4392_ == 0)
{
return v_bs_4391_;
}
else
{
lean_object* v_v_4393_; lean_object* v___x_4394_; lean_object* v_bs_x27_4395_; size_t v_sz_4396_; size_t v___x_4397_; lean_object* v___x_4398_; size_t v___x_4399_; size_t v___x_4400_; lean_object* v___x_4401_; 
v_v_4393_ = lean_array_uget(v_bs_4391_, v_i_4390_);
v___x_4394_ = lean_unsigned_to_nat(0u);
v_bs_x27_4395_ = lean_array_uset(v_bs_4391_, v_i_4390_, v___x_4394_);
v_sz_4396_ = lean_array_size(v_v_4393_);
v___x_4397_ = ((size_t)0ULL);
v___x_4398_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0___redArg(v_sz_4396_, v___x_4397_, v_v_4393_);
v___x_4399_ = ((size_t)1ULL);
v___x_4400_ = lean_usize_add(v_i_4390_, v___x_4399_);
v___x_4401_ = lean_array_uset(v_bs_x27_4395_, v_i_4390_, v___x_4398_);
v_i_4390_ = v___x_4400_;
v_bs_4391_ = v___x_4401_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3___redArg___boxed(lean_object* v_sz_4403_, lean_object* v_i_4404_, lean_object* v_bs_4405_){
_start:
{
size_t v_sz_boxed_4406_; size_t v_i_boxed_4407_; lean_object* v_res_4408_; 
v_sz_boxed_4406_ = lean_unbox_usize(v_sz_4403_);
lean_dec(v_sz_4403_);
v_i_boxed_4407_ = lean_unbox_usize(v_i_4404_);
lean_dec(v_i_4404_);
v_res_4408_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3___redArg(v_sz_boxed_4406_, v_i_boxed_4407_, v_bs_4405_);
return v_res_4408_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Fmt_Doc_splitFillGroups_spec__2___redArg(lean_object* v_a_4409_, lean_object* v_a_4410_){
_start:
{
if (lean_obj_tag(v_a_4409_) == 0)
{
lean_object* v___x_4411_; 
v___x_4411_ = l_List_reverse___redArg(v_a_4410_);
return v___x_4411_;
}
else
{
lean_object* v_head_4412_; lean_object* v_tail_4413_; lean_object* v___x_4415_; uint8_t v_isShared_4416_; uint8_t v_isSharedCheck_4422_; 
v_head_4412_ = lean_ctor_get(v_a_4409_, 0);
v_tail_4413_ = lean_ctor_get(v_a_4409_, 1);
v_isSharedCheck_4422_ = !lean_is_exclusive(v_a_4409_);
if (v_isSharedCheck_4422_ == 0)
{
v___x_4415_ = v_a_4409_;
v_isShared_4416_ = v_isSharedCheck_4422_;
goto v_resetjp_4414_;
}
else
{
lean_inc(v_tail_4413_);
lean_inc(v_head_4412_);
lean_dec(v_a_4409_);
v___x_4415_ = lean_box(0);
v_isShared_4416_ = v_isSharedCheck_4422_;
goto v_resetjp_4414_;
}
v_resetjp_4414_:
{
lean_object* v___x_4417_; lean_object* v___x_4419_; 
v___x_4417_ = lean_array_mk(v_head_4412_);
if (v_isShared_4416_ == 0)
{
lean_ctor_set(v___x_4415_, 1, v_a_4410_);
lean_ctor_set(v___x_4415_, 0, v___x_4417_);
v___x_4419_ = v___x_4415_;
goto v_reusejp_4418_;
}
else
{
lean_object* v_reuseFailAlloc_4421_; 
v_reuseFailAlloc_4421_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4421_, 0, v___x_4417_);
lean_ctor_set(v_reuseFailAlloc_4421_, 1, v_a_4410_);
v___x_4419_ = v_reuseFailAlloc_4421_;
goto v_reusejp_4418_;
}
v_reusejp_4418_:
{
v_a_4409_ = v_tail_4413_;
v_a_4410_ = v___x_4419_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_splitBy_loop___at___00List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1_spec__1___redArg(lean_object* v_a_4423_, lean_object* v_a_4424_, lean_object* v_a_4425_, lean_object* v_a_4426_){
_start:
{
if (lean_obj_tag(v_a_4423_) == 0)
{
lean_object* v___x_4427_; lean_object* v___x_4428_; lean_object* v___x_4429_; lean_object* v___x_4430_; 
v___x_4427_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4427_, 0, v_a_4424_);
lean_ctor_set(v___x_4427_, 1, v_a_4425_);
v___x_4428_ = l_List_reverse___redArg(v___x_4427_);
v___x_4429_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4429_, 0, v___x_4428_);
lean_ctor_set(v___x_4429_, 1, v_a_4426_);
v___x_4430_ = l_List_reverse___redArg(v___x_4429_);
return v___x_4430_;
}
else
{
lean_object* v_head_4431_; lean_object* v_tail_4432_; lean_object* v___x_4434_; uint8_t v_isShared_4435_; uint8_t v_isSharedCheck_4448_; 
v_head_4431_ = lean_ctor_get(v_a_4423_, 0);
v_tail_4432_ = lean_ctor_get(v_a_4423_, 1);
v_isSharedCheck_4448_ = !lean_is_exclusive(v_a_4423_);
if (v_isSharedCheck_4448_ == 0)
{
v___x_4434_ = v_a_4423_;
v_isShared_4435_ = v_isSharedCheck_4448_;
goto v_resetjp_4433_;
}
else
{
lean_inc(v_tail_4432_);
lean_inc(v_head_4431_);
lean_dec(v_a_4423_);
v___x_4434_ = lean_box(0);
v_isShared_4435_ = v_isSharedCheck_4448_;
goto v_resetjp_4433_;
}
v_resetjp_4433_:
{
uint8_t v_allowFill_4436_; uint8_t v_allowFill_4437_; 
v_allowFill_4436_ = lean_ctor_get_uint8(v_a_4424_, sizeof(void*)*1);
v_allowFill_4437_ = lean_ctor_get_uint8(v_head_4431_, sizeof(void*)*1);
if (v_allowFill_4436_ == 0)
{
goto v___jp_4438_;
}
else
{
if (v_allowFill_4437_ == 0)
{
goto v___jp_4438_;
}
else
{
lean_object* v___x_4446_; 
lean_del_object(v___x_4434_);
v___x_4446_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4446_, 0, v_a_4424_);
lean_ctor_set(v___x_4446_, 1, v_a_4425_);
v_a_4423_ = v_tail_4432_;
v_a_4424_ = v_head_4431_;
v_a_4425_ = v___x_4446_;
goto _start;
}
}
v___jp_4438_:
{
lean_object* v___x_4439_; lean_object* v___x_4441_; 
v___x_4439_ = lean_box(0);
if (v_isShared_4435_ == 0)
{
lean_ctor_set(v___x_4434_, 1, v_a_4425_);
lean_ctor_set(v___x_4434_, 0, v_a_4424_);
v___x_4441_ = v___x_4434_;
goto v_reusejp_4440_;
}
else
{
lean_object* v_reuseFailAlloc_4445_; 
v_reuseFailAlloc_4445_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4445_, 0, v_a_4424_);
lean_ctor_set(v_reuseFailAlloc_4445_, 1, v_a_4425_);
v___x_4441_ = v_reuseFailAlloc_4445_;
goto v_reusejp_4440_;
}
v_reusejp_4440_:
{
lean_object* v___x_4442_; lean_object* v___x_4443_; 
v___x_4442_ = l_List_reverse___redArg(v___x_4441_);
v___x_4443_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4443_, 0, v___x_4442_);
lean_ctor_set(v___x_4443_, 1, v_a_4426_);
v_a_4423_ = v_tail_4432_;
v_a_4424_ = v_head_4431_;
v_a_4425_ = v___x_4439_;
v_a_4426_ = v___x_4443_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1___redArg(lean_object* v_x_4449_){
_start:
{
if (lean_obj_tag(v_x_4449_) == 0)
{
lean_object* v___x_4450_; 
v___x_4450_ = lean_box(0);
return v___x_4450_;
}
else
{
lean_object* v_head_4451_; lean_object* v_tail_4452_; lean_object* v___x_4453_; lean_object* v___x_4454_; 
v_head_4451_ = lean_ctor_get(v_x_4449_, 0);
lean_inc(v_head_4451_);
v_tail_4452_ = lean_ctor_get(v_x_4449_, 1);
lean_inc(v_tail_4452_);
lean_dec_ref_known(v_x_4449_, 2);
v___x_4453_ = lean_box(0);
v___x_4454_ = l_List_splitBy_loop___at___00List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1_spec__1___redArg(v_tail_4452_, v_head_4451_, v___x_4453_, v___x_4453_);
return v___x_4454_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_splitFillGroups___redArg(lean_object* v_ds_4455_){
_start:
{
lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4458_; lean_object* v___x_4459_; lean_object* v___x_4460_; size_t v_sz_4461_; size_t v___x_4462_; lean_object* v___x_4463_; 
v___x_4456_ = lean_array_to_list(v_ds_4455_);
v___x_4457_ = l_List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1___redArg(v___x_4456_);
v___x_4458_ = lean_box(0);
v___x_4459_ = l_List_mapTR_loop___at___00Lean_Fmt_Doc_splitFillGroups_spec__2___redArg(v___x_4457_, v___x_4458_);
v___x_4460_ = lean_array_mk(v___x_4459_);
v_sz_4461_ = lean_array_size(v___x_4460_);
v___x_4462_ = ((size_t)0ULL);
v___x_4463_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3___redArg(v_sz_4461_, v___x_4462_, v___x_4460_);
return v___x_4463_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_splitFillGroups(lean_object* v_00_u03c4_4464_, lean_object* v_ds_4465_){
_start:
{
lean_object* v___x_4466_; 
v___x_4466_ = l_Lean_Fmt_Doc_splitFillGroups___redArg(v_ds_4465_);
return v___x_4466_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0(lean_object* v_00_u03c4_4467_, size_t v_sz_4468_, size_t v_i_4469_, lean_object* v_bs_4470_){
_start:
{
lean_object* v___x_4471_; 
v___x_4471_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0___redArg(v_sz_4468_, v_i_4469_, v_bs_4470_);
return v___x_4471_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0___boxed(lean_object* v_00_u03c4_4472_, lean_object* v_sz_4473_, lean_object* v_i_4474_, lean_object* v_bs_4475_){
_start:
{
size_t v_sz_boxed_4476_; size_t v_i_boxed_4477_; lean_object* v_res_4478_; 
v_sz_boxed_4476_ = lean_unbox_usize(v_sz_4473_);
lean_dec(v_sz_4473_);
v_i_boxed_4477_ = lean_unbox_usize(v_i_4474_);
lean_dec(v_i_4474_);
v_res_4478_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0(v_00_u03c4_4472_, v_sz_boxed_4476_, v_i_boxed_4477_, v_bs_4475_);
return v_res_4478_;
}
}
LEAN_EXPORT lean_object* l_List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1(lean_object* v_00_u03c4_4479_, lean_object* v_x_4480_){
_start:
{
lean_object* v___x_4481_; 
v___x_4481_ = l_List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1___redArg(v_x_4480_);
return v___x_4481_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Fmt_Doc_splitFillGroups_spec__2(lean_object* v_00_u03c4_4482_, lean_object* v_a_4483_, lean_object* v_a_4484_){
_start:
{
lean_object* v___x_4485_; 
v___x_4485_ = l_List_mapTR_loop___at___00Lean_Fmt_Doc_splitFillGroups_spec__2___redArg(v_a_4483_, v_a_4484_);
return v___x_4485_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3(lean_object* v_00_u03c4_4486_, size_t v_sz_4487_, size_t v_i_4488_, lean_object* v_bs_4489_){
_start:
{
lean_object* v___x_4490_; 
v___x_4490_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3___redArg(v_sz_4487_, v_i_4488_, v_bs_4489_);
return v___x_4490_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3___boxed(lean_object* v_00_u03c4_4491_, lean_object* v_sz_4492_, lean_object* v_i_4493_, lean_object* v_bs_4494_){
_start:
{
size_t v_sz_boxed_4495_; size_t v_i_boxed_4496_; lean_object* v_res_4497_; 
v_sz_boxed_4495_ = lean_unbox_usize(v_sz_4492_);
lean_dec(v_sz_4492_);
v_i_boxed_4496_ = lean_unbox_usize(v_i_4493_);
lean_dec(v_i_4493_);
v_res_4497_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__3(v_00_u03c4_4491_, v_sz_boxed_4495_, v_i_boxed_4496_, v_bs_4494_);
return v_res_4497_;
}
}
LEAN_EXPORT lean_object* l_List_splitBy_loop___at___00List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1_spec__1(lean_object* v_00_u03c4_4498_, lean_object* v_a_4499_, lean_object* v_a_4500_, lean_object* v_a_4501_, lean_object* v_a_4502_){
_start:
{
lean_object* v___x_4503_; 
v___x_4503_ = l_List_splitBy_loop___at___00List_splitBy___at___00Lean_Fmt_Doc_splitFillGroups_spec__1_spec__1___redArg(v_a_4499_, v_a_4500_, v_a_4501_, v_a_4502_);
return v___x_4503_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0___redArg(size_t v_sz_4504_, size_t v_i_4505_, lean_object* v_bs_4506_){
_start:
{
uint8_t v___x_4507_; 
v___x_4507_ = lean_usize_dec_lt(v_i_4505_, v_sz_4504_);
if (v___x_4507_ == 0)
{
return v_bs_4506_;
}
else
{
lean_object* v_v_4508_; lean_object* v___x_4509_; lean_object* v_bs_x27_4510_; lean_object* v___x_4511_; size_t v___x_4512_; size_t v___x_4513_; lean_object* v___x_4514_; 
v_v_4508_ = lean_array_uget(v_bs_4506_, v_i_4505_);
v___x_4509_ = lean_unsigned_to_nat(0u);
v_bs_x27_4510_ = lean_array_uset(v_bs_4506_, v_i_4505_, v___x_4509_);
v___x_4511_ = l_Lean_Fmt_Doc_fillUsingSpace___redArg(v_v_4508_);
lean_dec(v_v_4508_);
v___x_4512_ = ((size_t)1ULL);
v___x_4513_ = lean_usize_add(v_i_4505_, v___x_4512_);
v___x_4514_ = lean_array_uset(v_bs_x27_4510_, v_i_4505_, v___x_4511_);
v_i_4505_ = v___x_4513_;
v_bs_4506_ = v___x_4514_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0___redArg___boxed(lean_object* v_sz_4516_, lean_object* v_i_4517_, lean_object* v_bs_4518_){
_start:
{
size_t v_sz_boxed_4519_; size_t v_i_boxed_4520_; lean_object* v_res_4521_; 
v_sz_boxed_4519_ = lean_unbox_usize(v_sz_4516_);
lean_dec(v_sz_4516_);
v_i_boxed_4520_ = lean_unbox_usize(v_i_4517_);
lean_dec(v_i_4517_);
v_res_4521_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0___redArg(v_sz_boxed_4519_, v_i_boxed_4520_, v_bs_4518_);
return v_res_4521_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpace___redArg(lean_object* v_ds_4522_){
_start:
{
lean_object* v_fillGroups_4523_; lean_object* v___x_4524_; size_t v_sz_4525_; size_t v___x_4526_; lean_object* v___x_4527_; lean_object* v___x_4528_; 
v_fillGroups_4523_ = l_Lean_Fmt_Doc_splitFillGroups___redArg(v_ds_4522_);
v___x_4524_ = lean_obj_once(&l_Lean_Fmt_Doc_nl___closed__0, &l_Lean_Fmt_Doc_nl___closed__0_once, _init_l_Lean_Fmt_Doc_nl___closed__0);
v_sz_4525_ = lean_array_size(v_fillGroups_4523_);
v___x_4526_ = ((size_t)0ULL);
v___x_4527_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0___redArg(v_sz_4525_, v___x_4526_, v_fillGroups_4523_);
v___x_4528_ = l_Lean_Fmt_Doc_joinUsing___redArg(v___x_4524_, v___x_4527_);
return v___x_4528_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpace(lean_object* v_00_u03c4_4529_, lean_object* v_ds_4530_){
_start:
{
lean_object* v___x_4531_; 
v___x_4531_ = l_Lean_Fmt_Doc_fillSomeUsingSpace___redArg(v_ds_4530_);
return v___x_4531_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0(lean_object* v_00_u03c4_4532_, size_t v_sz_4533_, size_t v_i_4534_, lean_object* v_bs_4535_){
_start:
{
lean_object* v___x_4536_; 
v___x_4536_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0___redArg(v_sz_4533_, v_i_4534_, v_bs_4535_);
return v___x_4536_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0___boxed(lean_object* v_00_u03c4_4537_, lean_object* v_sz_4538_, lean_object* v_i_4539_, lean_object* v_bs_4540_){
_start:
{
size_t v_sz_boxed_4541_; size_t v_i_boxed_4542_; lean_object* v_res_4543_; 
v_sz_boxed_4541_ = lean_unbox_usize(v_sz_4538_);
lean_dec(v_sz_4538_);
v_i_boxed_4542_ = lean_unbox_usize(v_i_4539_);
lean_dec(v_i_4539_);
v_res_4543_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_fillSomeUsingSpace_spec__0(v_00_u03c4_4537_, v_sz_boxed_4541_, v_i_boxed_4542_, v_bs_4540_);
return v_res_4543_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___lam__0(lean_object* v_ds_4544_, lean_object* v___x_4545_, lean_object* v_i_4546_){
_start:
{
lean_object* v___x_4547_; lean_object* v___x_4548_; lean_object* v___x_4549_; uint8_t v___x_4550_; 
v___x_4547_ = lean_unsigned_to_nat(1u);
v___x_4548_ = lean_nat_add(v_i_4546_, v___x_4547_);
v___x_4549_ = lean_array_get_size(v_ds_4544_);
v___x_4550_ = lean_nat_dec_lt(v___x_4548_, v___x_4549_);
if (v___x_4550_ == 0)
{
lean_object* v___x_4551_; uint8_t v_allowFill_4552_; 
v___x_4551_ = lean_array_get_borrowed(v___x_4545_, v_ds_4544_, v_i_4546_);
v_allowFill_4552_ = lean_ctor_get_uint8(v___x_4551_, sizeof(void*)*1);
if (v_allowFill_4552_ == 0)
{
lean_object* v___x_4553_; 
lean_dec(v___x_4548_);
v___x_4553_ = lean_box(0);
return v___x_4553_;
}
else
{
lean_object* v___x_4554_; uint8_t v_allowFill_4555_; 
v___x_4554_ = lean_array_get_borrowed(v___x_4545_, v_ds_4544_, v___x_4548_);
lean_dec(v___x_4548_);
v_allowFill_4555_ = lean_ctor_get_uint8(v___x_4554_, sizeof(void*)*1);
if (v_allowFill_4555_ == 0)
{
lean_object* v___x_4556_; 
v___x_4556_ = lean_box(0);
return v___x_4556_;
}
else
{
lean_object* v___x_4557_; 
v___x_4557_ = lean_obj_once(&l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0, &l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0_once, _init_l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0);
return v___x_4557_;
}
}
}
else
{
lean_object* v___x_4558_; uint8_t v_allowFill_4559_; 
lean_dec(v___x_4548_);
v___x_4558_ = lean_array_fget_borrowed(v_ds_4544_, v_i_4546_);
v_allowFill_4559_ = lean_ctor_get_uint8(v___x_4558_, sizeof(void*)*1);
if (v_allowFill_4559_ == 0)
{
lean_object* v___x_4560_; 
v___x_4560_ = lean_box(0);
return v___x_4560_;
}
else
{
size_t v___x_4561_; size_t v___x_4562_; size_t v___x_4563_; lean_object* v___x_4564_; uint8_t v_allowFill_4565_; 
v___x_4561_ = lean_usize_of_nat(v_i_4546_);
v___x_4562_ = ((size_t)1ULL);
v___x_4563_ = lean_usize_add(v___x_4561_, v___x_4562_);
v___x_4564_ = lean_array_uget_borrowed(v_ds_4544_, v___x_4563_);
v_allowFill_4565_ = lean_ctor_get_uint8(v___x_4564_, sizeof(void*)*1);
if (v_allowFill_4565_ == 0)
{
lean_object* v___x_4566_; 
v___x_4566_ = lean_box(0);
return v___x_4566_;
}
else
{
lean_object* v___x_4567_; 
v___x_4567_ = lean_obj_once(&l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0, &l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0_once, _init_l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg___lam__0___closed__0);
return v___x_4567_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___lam__0___boxed(lean_object* v_ds_4568_, lean_object* v___x_4569_, lean_object* v_i_4570_){
_start:
{
lean_object* v_res_4571_; 
v_res_4571_ = l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___lam__0(v_ds_4568_, v___x_4569_, v_i_4570_);
lean_dec(v_i_4570_);
lean_dec_ref(v___x_4569_);
lean_dec_ref(v_ds_4568_);
return v_res_4571_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___closed__0(void){
_start:
{
lean_object* v___x_4572_; lean_object* v___x_4573_; 
v___x_4572_ = lean_box(0);
v___x_4573_ = l_Lean_Fmt_instInhabitedFillable_default___redArg(v___x_4572_);
return v___x_4573_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg(lean_object* v_ds_4574_, lean_object* v_wrap_4575_){
_start:
{
lean_object* v___x_4576_; lean_object* v___f_4577_; size_t v_sz_4578_; size_t v___x_4579_; lean_object* v___x_4580_; lean_object* v___x_4581_; 
v___x_4576_ = lean_obj_once(&l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___closed__0, &l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___closed__0_once, _init_l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___closed__0);
lean_inc_ref(v_ds_4574_);
v___f_4577_ = lean_alloc_closure((void*)(l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4577_, 0, v_ds_4574_);
lean_closure_set(v___f_4577_, 1, v___x_4576_);
v_sz_4578_ = lean_array_size(v_ds_4574_);
v___x_4579_ = ((size_t)0ULL);
v___x_4580_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Doc_splitFillGroups_spec__0___redArg(v_sz_4578_, v___x_4579_, v_ds_4574_);
v___x_4581_ = l_Lean_Fmt_Doc_fillWrappingWith___redArg(v___x_4580_, v_wrap_4575_, v___f_4577_);
return v___x_4581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping(lean_object* v_00_u03c4_4582_, lean_object* v_ds_4583_, lean_object* v_wrap_4584_){
_start:
{
lean_object* v___x_4585_; 
v___x_4585_ = l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg(v_ds_4583_, v_wrap_4584_);
return v___x_4585_;
}
}
static size_t _init_l_Lean_Fmt_instInhabitedPtrKey_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_4586_; size_t v___x_4587_; 
v___x_4586_ = lean_unsigned_to_nat(0u);
v___x_4587_ = lean_usize_of_nat(v___x_4586_);
return v___x_4587_;
}
}
LEAN_EXPORT lean_struct_usize_o l_Lean_Fmt_instInhabitedPtrKey_default___redArg___unboxed(lean_object* v_inst_4588_){
_start:
{
size_t v___x_4589_; lean_struct_usize_o v___s_4590_; 
v___x_4589_ = lean_usize_once(&l_Lean_Fmt_instInhabitedPtrKey_default___redArg___closed__0, &l_Lean_Fmt_instInhabitedPtrKey_default___redArg___closed__0_once, _init_l_Lean_Fmt_instInhabitedPtrKey_default___redArg___closed__0);
v___s_4590_.f0 = v___x_4589_;
v___s_4590_.f1 = v_inst_4588_;
return v___s_4590_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey_default___redArg(lean_object* v_inst_4591_){
_start:
{
lean_struct_usize_o v___r_4592_; size_t v___f_4593_; lean_object* v___f_4594_; lean_object* v___y_4595_; 
v___r_4592_ = l_Lean_Fmt_instInhabitedPtrKey_default___redArg___unboxed(v_inst_4591_);
v___f_4593_ = v___r_4592_.f0;
v___f_4594_ = v___r_4592_.f1;
v___y_4595_ = lean_alloc_ctor(0, 1, sizeof(size_t)*1);
lean_ctor_set(v___y_4595_, 0, v___f_4594_);
lean_ctor_set_usize(v___y_4595_, 1, v___f_4593_);
return v___y_4595_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey_default___redArg___unboxed___boxed(lean_object* v_inst_4596_){
_start:
{
lean_struct_usize_o v_res_4597_; lean_object* v_r_4598_; 
v_res_4597_ = l_Lean_Fmt_instInhabitedPtrKey_default___redArg___unboxed(v_inst_4596_);
v_r_4598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_4598_, 0, lean_box_usize(v_res_4597_.f0));
lean_ctor_set(v_r_4598_, 1, v_res_4597_.f1);
return v_r_4598_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey_default(lean_object* v_00_u03b1_4599_, lean_object* v_inst_4600_){
_start:
{
lean_object* v___x_4601_; 
v___x_4601_ = l_Lean_Fmt_instInhabitedPtrKey_default___redArg(v_inst_4600_);
return v___x_4601_;
}
}
LEAN_EXPORT lean_struct_usize_o l_Lean_Fmt_instInhabitedPtrKey___redArg___unboxed(lean_object* v_inst_4602_){
_start:
{
lean_struct_usize_o v___x_4603_; 
v___x_4603_ = l_Lean_Fmt_instInhabitedPtrKey_default___redArg___unboxed(v_inst_4602_);
return v___x_4603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey___redArg(lean_object* v_inst_4604_){
_start:
{
lean_struct_usize_o v___r_4605_; size_t v___f_4606_; lean_object* v___f_4607_; lean_object* v___y_4608_; 
v___r_4605_ = l_Lean_Fmt_instInhabitedPtrKey___redArg___unboxed(v_inst_4604_);
v___f_4606_ = v___r_4605_.f0;
v___f_4607_ = v___r_4605_.f1;
v___y_4608_ = lean_alloc_ctor(0, 1, sizeof(size_t)*1);
lean_ctor_set(v___y_4608_, 0, v___f_4607_);
lean_ctor_set_usize(v___y_4608_, 1, v___f_4606_);
return v___y_4608_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey___redArg___unboxed___boxed(lean_object* v_inst_4609_){
_start:
{
lean_struct_usize_o v_res_4610_; lean_object* v_r_4611_; 
v_res_4610_ = l_Lean_Fmt_instInhabitedPtrKey___redArg___unboxed(v_inst_4609_);
v_r_4611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_4611_, 0, lean_box_usize(v_res_4610_.f0));
lean_ctor_set(v_r_4611_, 1, v_res_4610_.f1);
return v_r_4611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedPtrKey(lean_object* v_a_4612_, lean_object* v_inst_4613_){
_start:
{
lean_object* v___x_4614_; 
v___x_4614_ = l_Lean_Fmt_instInhabitedPtrKey_default___redArg(v_inst_4613_);
return v___x_4614_;
}
}
LEAN_EXPORT lean_struct_usize_o l_Lean_Fmt_PtrKey_ofKey___redArg___unboxed(lean_object* v_v_4615_){
_start:
{
size_t v___x_4616_; lean_struct_usize_o v___s_4617_; 
v___x_4616_ = lean_ptr_addr(v_v_4615_);
v___s_4617_.f0 = v___x_4616_;
v___s_4617_.f1 = v_v_4615_;
return v___s_4617_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_PtrKey_ofKey___redArg(lean_object* v_v_4618_){
_start:
{
lean_struct_usize_o v___r_4619_; size_t v___f_4620_; lean_object* v___f_4621_; lean_object* v___y_4622_; 
v___r_4619_ = l_Lean_Fmt_PtrKey_ofKey___redArg___unboxed(v_v_4618_);
v___f_4620_ = v___r_4619_.f0;
v___f_4621_ = v___r_4619_.f1;
v___y_4622_ = lean_alloc_ctor(0, 1, sizeof(size_t)*1);
lean_ctor_set(v___y_4622_, 0, v___f_4621_);
lean_ctor_set_usize(v___y_4622_, 1, v___f_4620_);
return v___y_4622_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_PtrKey_ofKey___redArg___unboxed___boxed(lean_object* v_v_4623_){
_start:
{
lean_struct_usize_o v_res_4624_; lean_object* v_r_4625_; 
v_res_4624_ = l_Lean_Fmt_PtrKey_ofKey___redArg___unboxed(v_v_4623_);
v_r_4625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_4625_, 0, lean_box_usize(v_res_4624_.f0));
lean_ctor_set(v_r_4625_, 1, v_res_4624_.f1);
return v_r_4625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_PtrKey_ofKey(lean_object* v_00_u03b1_4626_, lean_object* v_v_4627_){
_start:
{
lean_object* v___x_4628_; 
v___x_4628_ = l_Lean_Fmt_PtrKey_ofKey___redArg(v_v_4627_);
return v___x_4628_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_instBEqPtrKey___redArg___lam__0(lean_object* v_v1_4629_, lean_object* v_v2_4630_){
_start:
{
size_t v_ptr_4631_; size_t v_ptr_4632_; uint8_t v___x_4633_; 
v_ptr_4631_ = lean_ctor_get_usize(v_v1_4629_, 1);
v_ptr_4632_ = lean_ctor_get_usize(v_v2_4630_, 1);
v___x_4633_ = lean_usize_dec_eq(v_ptr_4631_, v_ptr_4632_);
return v___x_4633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqPtrKey___redArg___lam__0___boxed(lean_object* v_v1_4634_, lean_object* v_v2_4635_){
_start:
{
uint8_t v_res_4636_; lean_object* v_r_4637_; 
v_res_4636_ = l_Lean_Fmt_instBEqPtrKey___redArg___lam__0(v_v1_4634_, v_v2_4635_);
lean_dec_ref(v_v2_4635_);
lean_dec_ref(v_v1_4634_);
v_r_4637_ = lean_box(v_res_4636_);
return v_r_4637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqPtrKey___redArg(){
_start:
{
lean_object* v___f_4640_; 
v___f_4640_ = ((lean_object*)(l_Lean_Fmt_instBEqPtrKey___redArg___closed__0));
return v___f_4640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqPtrKey___redArg___boxed(lean_object* v___dummy_4641_){
_start:
{
lean_object* v_res_4642_; 
v_res_4642_ = l_Lean_Fmt_instBEqPtrKey___redArg();
return v_res_4642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqPtrKey(lean_object* v_00_u03b1_4643_){
_start:
{
lean_object* v___f_4644_; 
v___f_4644_ = ((lean_object*)(l_Lean_Fmt_instBEqPtrKey___redArg___closed__0));
return v___f_4644_;
}
}
LEAN_EXPORT uint64_t l_Lean_Fmt_instHashablePtrKey___redArg___lam__0(lean_object* v_v_4645_){
_start:
{
size_t v_ptr_4646_; uint64_t v___x_4647_; 
v_ptr_4646_ = lean_ctor_get_usize(v_v_4645_, 1);
v___x_4647_ = lean_usize_to_uint64(v_ptr_4646_);
return v___x_4647_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashablePtrKey___redArg___lam__0___boxed(lean_object* v_v_4648_){
_start:
{
uint64_t v_res_4649_; lean_object* v_r_4650_; 
v_res_4649_ = l_Lean_Fmt_instHashablePtrKey___redArg___lam__0(v_v_4648_);
lean_dec_ref(v_v_4648_);
v_r_4650_ = lean_box_uint64(v_res_4649_);
return v_r_4650_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashablePtrKey___redArg(){
_start:
{
lean_object* v___f_4653_; 
v___f_4653_ = ((lean_object*)(l_Lean_Fmt_instHashablePtrKey___redArg___closed__0));
return v___f_4653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashablePtrKey___redArg___boxed(lean_object* v___dummy_4654_){
_start:
{
lean_object* v_res_4655_; 
v_res_4655_ = l_Lean_Fmt_instHashablePtrKey___redArg();
return v_res_4655_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashablePtrKey(lean_object* v_00_u03b1_4656_){
_start:
{
lean_object* v___f_4657_; 
v___f_4657_ = ((lean_object*)(l_Lean_Fmt_instHashablePtrKey___redArg___closed__0));
return v___f_4657_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_instBEqBEqCacheKey_beq___redArg(lean_object* v_x_4658_, lean_object* v_x_4659_){
_start:
{
lean_object* v_aPtr_4660_; lean_object* v_aPtr_4661_; lean_object* v_bPtr_4662_; lean_object* v_bPtr_4663_; size_t v_ptr_4664_; size_t v_ptr_4665_; uint8_t v___x_4666_; 
v_aPtr_4660_ = lean_ctor_get(v_x_4658_, 0);
v_aPtr_4661_ = lean_ctor_get(v_x_4659_, 0);
v_bPtr_4662_ = lean_ctor_get(v_x_4658_, 1);
v_bPtr_4663_ = lean_ctor_get(v_x_4659_, 1);
v_ptr_4664_ = lean_ctor_get_usize(v_aPtr_4660_, 1);
v_ptr_4665_ = lean_ctor_get_usize(v_aPtr_4661_, 1);
v___x_4666_ = lean_usize_dec_eq(v_ptr_4664_, v_ptr_4665_);
if (v___x_4666_ == 0)
{
return v___x_4666_;
}
else
{
size_t v_ptr_4667_; size_t v_ptr_4668_; uint8_t v___x_4669_; 
v_ptr_4667_ = lean_ctor_get_usize(v_bPtr_4662_, 1);
v_ptr_4668_ = lean_ctor_get_usize(v_bPtr_4663_, 1);
v___x_4669_ = lean_usize_dec_eq(v_ptr_4667_, v_ptr_4668_);
return v___x_4669_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqBEqCacheKey_beq___redArg___boxed(lean_object* v_x_4670_, lean_object* v_x_4671_){
_start:
{
uint8_t v_res_4672_; lean_object* v_r_4673_; 
v_res_4672_ = l_Lean_Fmt_instBEqBEqCacheKey_beq___redArg(v_x_4670_, v_x_4671_);
lean_dec_ref(v_x_4671_);
lean_dec_ref(v_x_4670_);
v_r_4673_ = lean_box(v_res_4672_);
return v_r_4673_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_instBEqBEqCacheKey_beq(lean_object* v_00_u03c4_4674_, lean_object* v_inst_4675_, lean_object* v_x_4676_, lean_object* v_x_4677_){
_start:
{
uint8_t v___x_4678_; 
v___x_4678_ = l_Lean_Fmt_instBEqBEqCacheKey_beq___redArg(v_x_4676_, v_x_4677_);
return v___x_4678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqBEqCacheKey_beq___boxed(lean_object* v_00_u03c4_4679_, lean_object* v_inst_4680_, lean_object* v_x_4681_, lean_object* v_x_4682_){
_start:
{
uint8_t v_res_4683_; lean_object* v_r_4684_; 
v_res_4683_ = l_Lean_Fmt_instBEqBEqCacheKey_beq(v_00_u03c4_4679_, v_inst_4680_, v_x_4681_, v_x_4682_);
lean_dec_ref(v_x_4682_);
lean_dec_ref(v_x_4681_);
lean_dec_ref(v_inst_4680_);
v_r_4684_ = lean_box(v_res_4683_);
return v_r_4684_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqBEqCacheKey___redArg(lean_object* v_inst_4685_){
_start:
{
lean_object* v___x_4686_; 
v___x_4686_ = lean_alloc_closure((void*)(l_Lean_Fmt_instBEqBEqCacheKey_beq___boxed), 4, 2);
lean_closure_set(v___x_4686_, 0, lean_box(0));
lean_closure_set(v___x_4686_, 1, v_inst_4685_);
return v___x_4686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqBEqCacheKey(lean_object* v_00_u03c4_4687_, lean_object* v_inst_4688_){
_start:
{
lean_object* v___x_4689_; 
v___x_4689_ = lean_alloc_closure((void*)(l_Lean_Fmt_instBEqBEqCacheKey_beq___boxed), 4, 2);
lean_closure_set(v___x_4689_, 0, lean_box(0));
lean_closure_set(v___x_4689_, 1, v_inst_4688_);
return v___x_4689_;
}
}
LEAN_EXPORT uint64_t l_Lean_Fmt_instHashableBEqCacheKey_hash___redArg(lean_object* v_x_4690_){
_start:
{
lean_object* v_aPtr_4691_; lean_object* v_bPtr_4692_; size_t v_ptr_4693_; size_t v_ptr_4694_; uint64_t v___x_4695_; uint64_t v___x_4696_; uint64_t v___x_4697_; uint64_t v___x_4698_; uint64_t v___x_4699_; 
v_aPtr_4691_ = lean_ctor_get(v_x_4690_, 0);
v_bPtr_4692_ = lean_ctor_get(v_x_4690_, 1);
v_ptr_4693_ = lean_ctor_get_usize(v_aPtr_4691_, 1);
v_ptr_4694_ = lean_ctor_get_usize(v_bPtr_4692_, 1);
v___x_4695_ = 0ULL;
v___x_4696_ = lean_usize_to_uint64(v_ptr_4693_);
v___x_4697_ = lean_uint64_mix_hash(v___x_4695_, v___x_4696_);
v___x_4698_ = lean_usize_to_uint64(v_ptr_4694_);
v___x_4699_ = lean_uint64_mix_hash(v___x_4697_, v___x_4698_);
return v___x_4699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableBEqCacheKey_hash___redArg___boxed(lean_object* v_x_4700_){
_start:
{
uint64_t v_res_4701_; lean_object* v_r_4702_; 
v_res_4701_ = l_Lean_Fmt_instHashableBEqCacheKey_hash___redArg(v_x_4700_);
lean_dec_ref(v_x_4700_);
v_r_4702_ = lean_box_uint64(v_res_4701_);
return v_r_4702_;
}
}
LEAN_EXPORT uint64_t l_Lean_Fmt_instHashableBEqCacheKey_hash(lean_object* v_00_u03c4_4703_, lean_object* v_inst_4704_, lean_object* v_x_4705_){
_start:
{
uint64_t v___x_4706_; 
v___x_4706_ = l_Lean_Fmt_instHashableBEqCacheKey_hash___redArg(v_x_4705_);
return v___x_4706_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableBEqCacheKey_hash___boxed(lean_object* v_00_u03c4_4707_, lean_object* v_inst_4708_, lean_object* v_x_4709_){
_start:
{
uint64_t v_res_4710_; lean_object* v_r_4711_; 
v_res_4710_ = l_Lean_Fmt_instHashableBEqCacheKey_hash(v_00_u03c4_4707_, v_inst_4708_, v_x_4709_);
lean_dec_ref(v_x_4709_);
lean_dec_ref(v_inst_4708_);
v_r_4711_ = lean_box_uint64(v_res_4710_);
return v_r_4711_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableBEqCacheKey___redArg(lean_object* v_inst_4712_){
_start:
{
lean_object* v___x_4713_; 
v___x_4713_ = lean_alloc_closure((void*)(l_Lean_Fmt_instHashableBEqCacheKey_hash___boxed), 3, 2);
lean_closure_set(v___x_4713_, 0, lean_box(0));
lean_closure_set(v___x_4713_, 1, v_inst_4712_);
return v___x_4713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instHashableBEqCacheKey(lean_object* v_00_u03c4_4714_, lean_object* v_inst_4715_){
_start:
{
lean_object* v___x_4716_; 
v___x_4716_ = lean_alloc_closure((void*)(l_Lean_Fmt_instHashableBEqCacheKey_hash___boxed), 3, 2);
lean_closure_set(v___x_4716_, 0, lean_box(0));
lean_closure_set(v___x_4716_, 1, v_inst_4715_);
return v___x_4716_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized_unsafe__1___redArg(lean_object* v_a_4717_){
_start:
{
lean_object* v___x_4718_; 
v___x_4718_ = l_Lean_Fmt_PtrKey_ofKey___redArg(v_a_4717_);
return v___x_4718_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized_unsafe__1(lean_object* v_00_u03c4_4719_, lean_object* v_a_4720_){
_start:
{
lean_object* v___x_4721_; 
v___x_4721_ = l_Lean_Fmt_PtrKey_ofKey___redArg(v_a_4720_);
return v___x_4721_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized_unsafe__4___redArg(lean_object* v_b_4722_){
_start:
{
lean_object* v___x_4723_; 
v___x_4723_ = l_Lean_Fmt_PtrKey_ofKey___redArg(v_b_4722_);
return v___x_4723_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized_unsafe__4(lean_object* v_00_u03c4_4724_, lean_object* v_b_4725_){
_start:
{
lean_object* v___x_4726_; 
v___x_4726_ = l_Lean_Fmt_PtrKey_ofKey___redArg(v_b_4725_);
return v___x_4726_;
}
}
LEAN_EXPORT lean_struct_u8_o l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go___redArg___unboxed(lean_object* v_inst_4727_, lean_object* v_inst_4728_, lean_object* v_a_4729_, lean_object* v_b_4730_, lean_object* v_a_4731_){
_start:
{
lean_object* v___y_4733_; lean_object* v_da1_4737_; lean_object* v_da2_4738_; lean_object* v_db1_4739_; lean_object* v_db2_4740_; lean_object* v___y_4741_; lean_object* v_sa_4747_; lean_object* v_sb_4748_; lean_object* v___y_4749_; 
switch(lean_obj_tag(v_a_4729_))
{
case 0:
{
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
if (lean_obj_tag(v_b_4730_) == 0)
{
uint8_t v___x_4752_; lean_struct_u8_o v___s_4753_; 
v___x_4752_ = 1;
v___s_4753_.f0 = v___x_4752_;
v___s_4753_.f1 = v_a_4731_;
return v___s_4753_;
}
else
{
lean_dec(v_b_4730_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 1:
{
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
if (lean_obj_tag(v_b_4730_) == 1)
{
lean_object* v_f_4754_; lean_object* v_f_4755_; 
v_f_4754_ = lean_ctor_get(v_a_4729_, 1);
lean_inc_ref(v_f_4754_);
lean_dec_ref_known(v_a_4729_, 2);
v_f_4755_ = lean_ctor_get(v_b_4730_, 1);
lean_inc_ref(v_f_4755_);
lean_dec_ref_known(v_b_4730_, 2);
v_sa_4747_ = v_f_4754_;
v_sb_4748_ = v_f_4755_;
v___y_4749_ = v_a_4731_;
goto v___jp_4746_;
}
else
{
lean_dec_ref_known(v_a_4729_, 2);
lean_dec(v_b_4730_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 2:
{
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
if (lean_obj_tag(v_b_4730_) == 2)
{
lean_object* v_s_4756_; lean_object* v_s_4757_; 
v_s_4756_ = lean_ctor_get(v_a_4729_, 1);
lean_inc_ref(v_s_4756_);
lean_dec_ref_known(v_a_4729_, 2);
v_s_4757_ = lean_ctor_get(v_b_4730_, 1);
lean_inc_ref(v_s_4757_);
lean_dec_ref_known(v_b_4730_, 2);
v_sa_4747_ = v_s_4756_;
v_sb_4748_ = v_s_4757_;
v___y_4749_ = v_a_4731_;
goto v___jp_4746_;
}
else
{
lean_dec_ref_known(v_a_4729_, 2);
lean_dec(v_b_4730_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 3:
{
if (lean_obj_tag(v_b_4730_) == 3)
{
lean_object* v_id_4758_; lean_object* v_d_4759_; lean_object* v_id_4760_; lean_object* v_d_4761_; uint8_t v___x_4762_; 
v_id_4758_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_id_4758_);
v_d_4759_ = lean_ctor_get(v_a_4729_, 2);
lean_inc(v_d_4759_);
lean_dec_ref_known(v_a_4729_, 3);
v_id_4760_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_id_4760_);
v_d_4761_ = lean_ctor_get(v_b_4730_, 2);
lean_inc(v_d_4761_);
lean_dec_ref_known(v_b_4730_, 3);
v___x_4762_ = lean_nat_dec_eq(v_id_4758_, v_id_4760_);
lean_dec(v_id_4760_);
lean_dec(v_id_4758_);
if (v___x_4762_ == 0)
{
lean_struct_u8_o v___s_4763_; 
lean_dec(v_d_4761_);
lean_dec(v_d_4759_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___s_4763_.f0 = v___x_4762_;
v___s_4763_.f1 = v_a_4731_;
return v___s_4763_;
}
else
{
lean_struct_u8_o v___x_4764_; 
v___x_4764_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4759_, v_d_4761_, v_a_4731_);
return v___x_4764_;
}
}
else
{
lean_dec_ref_known(v_a_4729_, 3);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 4:
{
if (lean_obj_tag(v_b_4730_) == 4)
{
lean_object* v_d_4765_; lean_object* v_d_4766_; lean_struct_u8_o v___x_4767_; 
v_d_4765_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_d_4765_);
lean_dec_ref_known(v_a_4729_, 2);
v_d_4766_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_d_4766_);
lean_dec_ref_known(v_b_4730_, 2);
v___x_4767_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4765_, v_d_4766_, v_a_4731_);
return v___x_4767_;
}
else
{
lean_dec_ref_known(v_a_4729_, 2);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 5:
{
if (lean_obj_tag(v_b_4730_) == 5)
{
lean_object* v_d_4768_; lean_object* v_d_4769_; lean_struct_u8_o v___x_4770_; 
v_d_4768_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_d_4768_);
lean_dec_ref_known(v_a_4729_, 2);
v_d_4769_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_d_4769_);
lean_dec_ref_known(v_b_4730_, 2);
v___x_4770_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4768_, v_d_4769_, v_a_4731_);
return v___x_4770_;
}
else
{
lean_dec_ref_known(v_a_4729_, 2);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 6:
{
if (lean_obj_tag(v_b_4730_) == 6)
{
lean_object* v_n_4771_; uint8_t v_isCumulative_4772_; lean_object* v_d_4773_; lean_object* v_n_4774_; uint8_t v_isCumulative_4775_; lean_object* v_d_4776_; uint8_t v___x_4780_; 
v_n_4771_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_n_4771_);
v_isCumulative_4772_ = lean_ctor_get_uint8(v_a_4729_, sizeof(void*)*3 + 8);
v_d_4773_ = lean_ctor_get(v_a_4729_, 2);
lean_inc(v_d_4773_);
lean_dec_ref_known(v_a_4729_, 3);
v_n_4774_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_n_4774_);
v_isCumulative_4775_ = lean_ctor_get_uint8(v_b_4730_, sizeof(void*)*3 + 8);
v_d_4776_ = lean_ctor_get(v_b_4730_, 2);
lean_inc(v_d_4776_);
lean_dec_ref_known(v_b_4730_, 3);
v___x_4780_ = lean_nat_dec_eq(v_n_4771_, v_n_4774_);
lean_dec(v_n_4774_);
lean_dec(v_n_4771_);
if (v___x_4780_ == 0)
{
lean_dec(v_d_4776_);
lean_dec(v_d_4773_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
goto v___jp_4777_;
}
else
{
if (v_isCumulative_4775_ == 0)
{
if (v_isCumulative_4772_ == 0)
{
lean_struct_u8_o v___x_4781_; 
v___x_4781_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4773_, v_d_4776_, v_a_4731_);
return v___x_4781_;
}
else
{
lean_dec(v_d_4776_);
lean_dec(v_d_4773_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
goto v___jp_4777_;
}
}
else
{
if (v_isCumulative_4772_ == 0)
{
lean_dec(v_d_4776_);
lean_dec(v_d_4773_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
goto v___jp_4777_;
}
else
{
lean_struct_u8_o v___x_4782_; 
v___x_4782_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4773_, v_d_4776_, v_a_4731_);
return v___x_4782_;
}
}
}
v___jp_4777_:
{
uint8_t v___x_4778_; lean_struct_u8_o v___s_4779_; 
v___x_4778_ = 0;
v___s_4779_.f0 = v___x_4778_;
v___s_4779_.f1 = v_a_4731_;
return v___s_4779_;
}
}
else
{
lean_dec_ref_known(v_a_4729_, 3);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 7:
{
if (lean_obj_tag(v_b_4730_) == 7)
{
lean_object* v_d_4783_; lean_object* v_d_4784_; lean_struct_u8_o v___x_4785_; 
v_d_4783_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_d_4783_);
lean_dec_ref_known(v_a_4729_, 2);
v_d_4784_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_d_4784_);
lean_dec_ref_known(v_b_4730_, 2);
v___x_4785_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4783_, v_d_4784_, v_a_4731_);
return v___x_4785_;
}
else
{
lean_dec_ref_known(v_a_4729_, 2);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 8:
{
if (lean_obj_tag(v_b_4730_) == 8)
{
uint8_t v_onlyNonCumulative_4786_; 
v_onlyNonCumulative_4786_ = lean_ctor_get_uint8(v_b_4730_, sizeof(void*)*2 + 8);
if (v_onlyNonCumulative_4786_ == 0)
{
uint8_t v_onlyNonCumulative_4787_; 
v_onlyNonCumulative_4787_ = lean_ctor_get_uint8(v_a_4729_, sizeof(void*)*2 + 8);
if (v_onlyNonCumulative_4787_ == 0)
{
lean_object* v_d_4788_; lean_object* v_d_4789_; lean_struct_u8_o v___x_4790_; 
v_d_4788_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_d_4788_);
lean_dec_ref_known(v_a_4729_, 2);
v_d_4789_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_d_4789_);
lean_dec_ref_known(v_b_4730_, 2);
v___x_4790_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4788_, v_d_4789_, v_a_4731_);
return v___x_4790_;
}
else
{
lean_struct_u8_o v___s_4791_; 
lean_dec_ref_known(v_b_4730_, 2);
lean_dec_ref_known(v_a_4729_, 2);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___s_4791_.f0 = v_onlyNonCumulative_4786_;
v___s_4791_.f1 = v_a_4731_;
return v___s_4791_;
}
}
else
{
uint8_t v_onlyNonCumulative_4792_; 
v_onlyNonCumulative_4792_ = lean_ctor_get_uint8(v_a_4729_, sizeof(void*)*2 + 8);
if (v_onlyNonCumulative_4792_ == 0)
{
lean_struct_u8_o v___s_4793_; 
lean_dec_ref_known(v_b_4730_, 2);
lean_dec_ref_known(v_a_4729_, 2);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___s_4793_.f0 = v_onlyNonCumulative_4792_;
v___s_4793_.f1 = v_a_4731_;
return v___s_4793_;
}
else
{
lean_object* v_d_4794_; lean_object* v_d_4795_; lean_struct_u8_o v___x_4796_; 
v_d_4794_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_d_4794_);
lean_dec_ref_known(v_a_4729_, 2);
v_d_4795_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_d_4795_);
lean_dec_ref_known(v_b_4730_, 2);
v___x_4796_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4794_, v_d_4795_, v_a_4731_);
return v___x_4796_;
}
}
}
else
{
lean_dec_ref_known(v_a_4729_, 2);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 9:
{
if (lean_obj_tag(v_b_4730_) == 9)
{
lean_object* v_d_4797_; lean_object* v_d_4798_; lean_struct_u8_o v___x_4799_; 
v_d_4797_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_d_4797_);
lean_dec_ref_known(v_a_4729_, 2);
v_d_4798_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_d_4798_);
lean_dec_ref_known(v_b_4730_, 2);
v___x_4799_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4797_, v_d_4798_, v_a_4731_);
return v___x_4799_;
}
else
{
lean_dec_ref_known(v_a_4729_, 2);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 10:
{
if (lean_obj_tag(v_b_4730_) == 10)
{
lean_object* v_d_4800_; lean_object* v_d_4801_; lean_struct_u8_o v___x_4802_; 
v_d_4800_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_d_4800_);
lean_dec_ref_known(v_a_4729_, 2);
v_d_4801_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_d_4801_);
lean_dec_ref_known(v_b_4730_, 2);
v___x_4802_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4800_, v_d_4801_, v_a_4731_);
return v___x_4802_;
}
else
{
lean_dec_ref_known(v_a_4729_, 2);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 11:
{
if (lean_obj_tag(v_b_4730_) == 11)
{
lean_object* v_d_4803_; lean_object* v_d_4804_; lean_struct_u8_o v___x_4805_; 
v_d_4803_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_d_4803_);
lean_dec_ref_known(v_a_4729_, 2);
v_d_4804_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_d_4804_);
lean_dec_ref_known(v_b_4730_, 2);
v___x_4805_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4803_, v_d_4804_, v_a_4731_);
return v___x_4805_;
}
else
{
lean_dec_ref_known(v_a_4729_, 2);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 12:
{
if (lean_obj_tag(v_b_4730_) == 12)
{
lean_object* v_p_4806_; lean_object* v_p_4807_; lean_object* v_d_4808_; lean_object* v_d_4809_; lean_object* v_id_4810_; lean_object* v_id_4811_; uint8_t v___x_4812_; 
v_p_4806_ = lean_ctor_get(v_a_4729_, 1);
lean_inc_ref(v_p_4806_);
v_p_4807_ = lean_ctor_get(v_b_4730_, 1);
lean_inc_ref(v_p_4807_);
v_d_4808_ = lean_ctor_get(v_a_4729_, 2);
lean_inc(v_d_4808_);
lean_dec_ref_known(v_a_4729_, 3);
v_d_4809_ = lean_ctor_get(v_b_4730_, 2);
lean_inc(v_d_4809_);
lean_dec_ref_known(v_b_4730_, 3);
v_id_4810_ = lean_ctor_get(v_p_4806_, 1);
lean_inc(v_id_4810_);
lean_dec_ref(v_p_4806_);
v_id_4811_ = lean_ctor_get(v_p_4807_, 1);
lean_inc(v_id_4811_);
lean_dec_ref(v_p_4807_);
v___x_4812_ = lean_name_eq(v_id_4810_, v_id_4811_);
lean_dec(v_id_4811_);
lean_dec(v_id_4810_);
if (v___x_4812_ == 0)
{
lean_struct_u8_o v___s_4813_; 
lean_dec(v_d_4809_);
lean_dec(v_d_4808_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___s_4813_.f0 = v___x_4812_;
v___s_4813_.f1 = v_a_4731_;
return v___s_4813_;
}
else
{
lean_struct_u8_o v___x_4814_; 
v___x_4814_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4808_, v_d_4809_, v_a_4731_);
return v___x_4814_;
}
}
else
{
lean_dec_ref_known(v_a_4729_, 3);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 13:
{
if (lean_obj_tag(v_b_4730_) == 13)
{
lean_object* v_cost_4815_; lean_object* v_d_4816_; lean_object* v_cost_4817_; lean_object* v_d_4818_; lean_object* v___x_4819_; uint8_t v___x_4820_; 
v_cost_4815_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_cost_4815_);
v_d_4816_ = lean_ctor_get(v_a_4729_, 2);
lean_inc(v_d_4816_);
lean_dec_ref_known(v_a_4729_, 3);
v_cost_4817_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_cost_4817_);
v_d_4818_ = lean_ctor_get(v_b_4730_, 2);
lean_inc(v_d_4818_);
lean_dec_ref_known(v_b_4730_, 3);
lean_inc_ref(v_inst_4727_);
v___x_4819_ = lean_apply_2(v_inst_4727_, v_cost_4815_, v_cost_4817_);
v___x_4820_ = lean_unbox(v___x_4819_);
if (v___x_4820_ == 0)
{
uint8_t v___x_4821_; lean_struct_u8_o v___s_4822_; 
lean_dec(v_d_4818_);
lean_dec(v_d_4816_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___x_4821_ = lean_unbox(v___x_4819_);
v___s_4822_.f0 = v___x_4821_;
v___s_4822_.f1 = v_a_4731_;
return v___s_4822_;
}
else
{
lean_struct_u8_o v___x_4823_; 
v___x_4823_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_d_4816_, v_d_4818_, v_a_4731_);
return v___x_4823_;
}
}
else
{
lean_dec_ref_known(v_a_4729_, 3);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
case 14:
{
if (lean_obj_tag(v_b_4730_) == 14)
{
lean_object* v_a_4824_; lean_object* v_b_4825_; lean_object* v_a_4826_; lean_object* v_b_4827_; 
v_a_4824_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_a_4824_);
v_b_4825_ = lean_ctor_get(v_a_4729_, 2);
lean_inc(v_b_4825_);
lean_dec_ref_known(v_a_4729_, 3);
v_a_4826_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_a_4826_);
v_b_4827_ = lean_ctor_get(v_b_4730_, 2);
lean_inc(v_b_4827_);
lean_dec_ref_known(v_b_4730_, 3);
v_da1_4737_ = v_a_4824_;
v_da2_4738_ = v_b_4825_;
v_db1_4739_ = v_a_4826_;
v_db2_4740_ = v_b_4827_;
v___y_4741_ = v_a_4731_;
goto v___jp_4736_;
}
else
{
lean_dec_ref_known(v_a_4729_, 3);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
default: 
{
if (lean_obj_tag(v_b_4730_) == 15)
{
lean_object* v_a_4828_; lean_object* v_b_4829_; lean_object* v_a_4830_; lean_object* v_b_4831_; 
v_a_4828_ = lean_ctor_get(v_a_4729_, 1);
lean_inc(v_a_4828_);
v_b_4829_ = lean_ctor_get(v_a_4729_, 2);
lean_inc(v_b_4829_);
lean_dec_ref_known(v_a_4729_, 3);
v_a_4830_ = lean_ctor_get(v_b_4730_, 1);
lean_inc(v_a_4830_);
v_b_4831_ = lean_ctor_get(v_b_4730_, 2);
lean_inc(v_b_4831_);
lean_dec_ref_known(v_b_4730_, 3);
v_da1_4737_ = v_a_4828_;
v_da2_4738_ = v_b_4829_;
v_db1_4739_ = v_a_4830_;
v_db2_4740_ = v_b_4831_;
v___y_4741_ = v_a_4731_;
goto v___jp_4736_;
}
else
{
lean_dec_ref_known(v_a_4729_, 3);
lean_dec(v_b_4730_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
v___y_4733_ = v_a_4731_;
goto v___jp_4732_;
}
}
}
v___jp_4732_:
{
uint8_t v___x_4734_; lean_struct_u8_o v___s_4735_; 
v___x_4734_ = 0;
v___s_4735_.f0 = v___x_4734_;
v___s_4735_.f1 = v___y_4733_;
return v___s_4735_;
}
v___jp_4736_:
{
lean_struct_u8_o v___x_4742_; uint8_t v_fst_4743_; 
lean_inc_ref(v_inst_4728_);
lean_inc_ref(v_inst_4727_);
v___x_4742_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_da1_4737_, v_db1_4739_, v___y_4741_);
v_fst_4743_ = v___x_4742_.f0;
if (v_fst_4743_ == 0)
{
lean_dec(v_db2_4740_);
lean_dec(v_da2_4738_);
lean_dec_ref(v_inst_4728_);
lean_dec_ref(v_inst_4727_);
return v___x_4742_;
}
else
{
lean_object* v_snd_4744_; lean_struct_u8_o v___x_4745_; 
v_snd_4744_ = v___x_4742_.f1;
v___x_4745_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4727_, v_inst_4728_, v_da2_4738_, v_db2_4740_, v_snd_4744_);
return v___x_4745_;
}
}
v___jp_4746_:
{
uint8_t v___x_4750_; lean_struct_u8_o v___s_4751_; 
v___x_4750_ = lean_string_dec_eq(v_sa_4747_, v_sb_4748_);
lean_dec_ref(v_sb_4748_);
lean_dec_ref(v_sa_4747_);
v___s_4751_.f0 = v___x_4750_;
v___s_4751_.f1 = v___y_4749_;
return v___s_4751_;
}
}
}
LEAN_EXPORT lean_struct_u8_o l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(lean_object* v_inst_4832_, lean_object* v_inst_4833_, lean_object* v_a_4834_, lean_object* v_b_4835_, lean_object* v_a_4836_){
_start:
{
lean_object* v___x_4837_; lean_object* v___x_4838_; lean_object* v_cacheKey_4839_; lean_object* v___x_4840_; lean_object* v___x_4841_; lean_object* v___x_4842_; 
lean_inc(v_a_4834_);
v___x_4837_ = l_Lean_Fmt_PtrKey_ofKey___redArg(v_a_4834_);
lean_inc(v_b_4835_);
v___x_4838_ = l_Lean_Fmt_PtrKey_ofKey___redArg(v_b_4835_);
v_cacheKey_4839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_cacheKey_4839_, 0, v___x_4837_);
lean_ctor_set(v_cacheKey_4839_, 1, v___x_4838_);
lean_inc_ref(v_inst_4832_);
v___x_4840_ = lean_alloc_closure((void*)(l_Lean_Fmt_instBEqBEqCacheKey_beq___boxed), 4, 2);
lean_closure_set(v___x_4840_, 0, lean_box(0));
lean_closure_set(v___x_4840_, 1, v_inst_4832_);
lean_inc_ref(v_inst_4833_);
v___x_4841_ = lean_alloc_closure((void*)(l_Lean_Fmt_instHashableBEqCacheKey_hash___boxed), 3, 2);
lean_closure_set(v___x_4841_, 0, lean_box(0));
lean_closure_set(v___x_4841_, 1, v_inst_4833_);
lean_inc_ref(v_cacheKey_4839_);
lean_inc_ref(v___x_4841_);
lean_inc_ref(v___x_4840_);
v___x_4842_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_4840_, v___x_4841_, v_a_4836_, v_cacheKey_4839_);
if (lean_obj_tag(v___x_4842_) == 1)
{
lean_object* v_val_4843_; uint8_t v___x_4844_; lean_struct_u8_o v___s_4845_; 
lean_dec_ref(v___x_4841_);
lean_dec_ref(v___x_4840_);
lean_dec_ref_known(v_cacheKey_4839_, 2);
lean_dec(v_b_4835_);
lean_dec(v_a_4834_);
lean_dec_ref(v_inst_4833_);
lean_dec_ref(v_inst_4832_);
v_val_4843_ = lean_ctor_get(v___x_4842_, 0);
lean_inc(v_val_4843_);
lean_dec_ref_known(v___x_4842_, 1);
v___x_4844_ = lean_unbox(v_val_4843_);
lean_dec(v_val_4843_);
v___s_4845_.f0 = v___x_4844_;
v___s_4845_.f1 = v_a_4836_;
return v___s_4845_;
}
else
{
lean_struct_u8_o v___x_4846_; uint8_t v_fst_4847_; lean_object* v_snd_4848_; lean_object* v___x_4849_; lean_object* v___x_4850_; lean_struct_u8_o v___s_4851_; 
lean_dec(v___x_4842_);
v___x_4846_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go___redArg___unboxed(v_inst_4832_, v_inst_4833_, v_a_4834_, v_b_4835_, v_a_4836_);
v_fst_4847_ = v___x_4846_.f0;
v_snd_4848_ = v___x_4846_.f1;
v___x_4849_ = lean_box(v_fst_4847_);
v___x_4850_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_4840_, v___x_4841_, v_snd_4848_, v_cacheKey_4839_, v___x_4849_);
v___s_4851_.f0 = v_fst_4847_;
v___s_4851_.f1 = v___x_4850_;
return v___s_4851_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg(lean_object* v_inst_4852_, lean_object* v_inst_4853_, lean_object* v_a_4854_, lean_object* v_b_4855_, lean_object* v_a_4856_){
_start:
{
lean_struct_u8_o v___r_4857_; uint8_t v___f_4858_; lean_object* v___f_4859_; lean_object* v___x_4860_; lean_object* v___y_4861_; 
v___r_4857_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4852_, v_inst_4853_, v_a_4854_, v_b_4855_, v_a_4856_);
v___f_4858_ = v___r_4857_.f0;
v___f_4859_ = v___r_4857_.f1;
v___x_4860_ = lean_box(v___f_4858_);
v___y_4861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_4861_, 0, v___x_4860_);
lean_ctor_set(v___y_4861_, 1, v___f_4859_);
return v___y_4861_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go___redArg(lean_object* v_inst_4862_, lean_object* v_inst_4863_, lean_object* v_a_4864_, lean_object* v_b_4865_, lean_object* v_a_4866_){
_start:
{
lean_struct_u8_o v___r_4867_; uint8_t v___f_4868_; lean_object* v___f_4869_; lean_object* v___x_4870_; lean_object* v___y_4871_; 
v___r_4867_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go___redArg___unboxed(v_inst_4862_, v_inst_4863_, v_a_4864_, v_b_4865_, v_a_4866_);
v___f_4868_ = v___r_4867_.f0;
v___f_4869_ = v___r_4867_.f1;
v___x_4870_ = lean_box(v___f_4868_);
v___y_4871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_4871_, 0, v___x_4870_);
lean_ctor_set(v___y_4871_, 1, v___f_4869_);
return v___y_4871_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed___boxed(lean_object* v_inst_4872_, lean_object* v_inst_4873_, lean_object* v_a_4874_, lean_object* v_b_4875_, lean_object* v_a_4876_){
_start:
{
lean_struct_u8_o v_res_4877_; lean_object* v_r_4878_; 
v_res_4877_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4872_, v_inst_4873_, v_a_4874_, v_b_4875_, v_a_4876_);
v_r_4878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_4878_, 0, lean_box(v_res_4877_.f0));
lean_ctor_set(v_r_4878_, 1, v_res_4877_.f1);
return v_r_4878_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go___redArg___unboxed___boxed(lean_object* v_inst_4879_, lean_object* v_inst_4880_, lean_object* v_a_4881_, lean_object* v_b_4882_, lean_object* v_a_4883_){
_start:
{
lean_struct_u8_o v_res_4884_; lean_object* v_r_4885_; 
v_res_4884_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go___redArg___unboxed(v_inst_4879_, v_inst_4880_, v_a_4881_, v_b_4882_, v_a_4883_);
v_r_4885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_4885_, 0, lean_box(v_res_4884_.f0));
lean_ctor_set(v_r_4885_, 1, v_res_4884_.f1);
return v_r_4885_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized(lean_object* v_00_u03c4_4886_, lean_object* v_inst_4887_, lean_object* v_inst_4888_, lean_object* v_a_4889_, lean_object* v_b_4890_, lean_object* v_a_4891_){
_start:
{
lean_object* v___x_4892_; 
v___x_4892_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg(v_inst_4887_, v_inst_4888_, v_a_4889_, v_b_4890_, v_a_4891_);
return v___x_4892_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go(lean_object* v_00_u03c4_4893_, lean_object* v_inst_4894_, lean_object* v_inst_4895_, lean_object* v_a_4896_, lean_object* v_b_4897_, lean_object* v_a_4898_){
_start:
{
lean_object* v___x_4899_; 
v___x_4899_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_go___redArg(v_inst_4894_, v_inst_4895_, v_a_4896_, v_b_4897_, v_a_4898_);
return v___x_4899_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_beq___redArg___closed__0(void){
_start:
{
lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; 
v___x_4900_ = lean_box(0);
v___x_4901_ = lean_unsigned_to_nat(16u);
v___x_4902_ = lean_mk_array(v___x_4901_, v___x_4900_);
return v___x_4902_;
}
}
static lean_object* _init_l_Lean_Fmt_Doc_beq___redArg___closed__1(void){
_start:
{
lean_object* v___x_4903_; lean_object* v___x_4904_; lean_object* v___x_4905_; 
v___x_4903_ = lean_obj_once(&l_Lean_Fmt_Doc_beq___redArg___closed__0, &l_Lean_Fmt_Doc_beq___redArg___closed__0_once, _init_l_Lean_Fmt_Doc_beq___redArg___closed__0);
v___x_4904_ = lean_unsigned_to_nat(0u);
v___x_4905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4905_, 0, v___x_4904_);
lean_ctor_set(v___x_4905_, 1, v___x_4903_);
return v___x_4905_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_beq___redArg(lean_object* v_inst_4906_, lean_object* v_inst_4907_, lean_object* v_a_4908_, lean_object* v_b_4909_){
_start:
{
lean_object* v___x_4910_; lean_struct_u8_o v___x_4911_; uint8_t v_fst_4912_; lean_object* v___x_4913_; 
v___x_4910_ = lean_obj_once(&l_Lean_Fmt_Doc_beq___redArg___closed__1, &l_Lean_Fmt_Doc_beq___redArg___closed__1_once, _init_l_Lean_Fmt_Doc_beq___redArg___closed__1);
v___x_4911_ = l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_Doc_beq_goMemoized___redArg___unboxed(v_inst_4906_, v_inst_4907_, v_a_4908_, v_b_4909_, v___x_4910_);
v_fst_4912_ = v___x_4911_.f0;
lean_dec_ref(v___x_4911_.f1);
v___x_4913_ = lean_box(v_fst_4912_);
return v___x_4913_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Doc_beq(lean_object* v_00_u03c4_4914_, lean_object* v_inst_4915_, lean_object* v_inst_4916_, lean_object* v_a_4917_, lean_object* v_b_4918_){
_start:
{
lean_object* v___x_4919_; uint8_t v___x_4920_; 
v___x_4919_ = l_Lean_Fmt_Doc_beq___redArg(v_inst_4915_, v_inst_4916_, v_a_4917_, v_b_4918_);
v___x_4920_ = lean_unbox(v___x_4919_);
lean_dec(v___x_4919_);
return v___x_4920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Doc_beq___boxed(lean_object* v_00_u03c4_4921_, lean_object* v_inst_4922_, lean_object* v_inst_4923_, lean_object* v_a_4924_, lean_object* v_b_4925_){
_start:
{
uint8_t v_res_4926_; lean_object* v_r_4927_; 
v_res_4926_ = l_Lean_Fmt_Doc_beq(v_00_u03c4_4921_, v_inst_4922_, v_inst_4923_, v_a_4924_, v_b_4925_);
v_r_4927_ = lean_box(v_res_4926_);
return v_r_4927_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqDocOfHashable___redArg___lam__0(lean_object* v_inst_4928_, lean_object* v_inst_4929_, lean_object* v_a_4930_, lean_object* v_b_4931_){
_start:
{
lean_object* v___x_4932_; 
v___x_4932_ = l_Lean_Fmt_Doc_beq___redArg(v_inst_4928_, v_inst_4929_, v_a_4930_, v_b_4931_);
return v___x_4932_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqDocOfHashable___redArg(lean_object* v_inst_4933_, lean_object* v_inst_4934_){
_start:
{
lean_object* v___f_4935_; 
v___f_4935_ = lean_alloc_closure((void*)(l_Lean_Fmt_instBEqDocOfHashable___redArg___lam__0), 4, 2);
lean_closure_set(v___f_4935_, 0, v_inst_4933_);
lean_closure_set(v___f_4935_, 1, v_inst_4934_);
return v___f_4935_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instBEqDocOfHashable(lean_object* v_00_u03c4_4936_, lean_object* v_inst_4937_, lean_object* v_inst_4938_){
_start:
{
lean_object* v___f_4939_; 
v___f_4939_ = lean_alloc_closure((void*)(l_Lean_Fmt_instBEqDocOfHashable___redArg___lam__0), 4, 2);
lean_closure_set(v___f_4939_, 0, v_inst_4937_);
lean_closure_set(v___f_4939_, 1, v_inst_4938_);
return v___f_4939_;
}
}
lean_object* runtime_initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Fmt_Core_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_instInhabitedFullnessState___aux__1 = _init_l_Lean_Fmt_instInhabitedFullnessState___aux__1();
l_Lean_Fmt_instInhabitedFullnessState = _init_l_Lean_Fmt_instInhabitedFullnessState();
l_Lean_Fmt_newlineFailureSet = _init_l_Lean_Fmt_newlineFailureSet();
l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet = _init_l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_emptyTextFailureSet();
l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet = _init_l___private_Lean_Fmt_Core_Basic_0__Lean_Fmt_textFailureSet_nonEmptyTextFailureSet();
l_Lean_Fmt_instInhabitedTagId___aux__1 = _init_l_Lean_Fmt_instInhabitedTagId___aux__1();
lean_mark_persistent(l_Lean_Fmt_instInhabitedTagId___aux__1);
l_Lean_Fmt_instInhabitedTagId = _init_l_Lean_Fmt_instInhabitedTagId();
lean_mark_persistent(l_Lean_Fmt_instInhabitedTagId);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Fmt_Core_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* initialize_Init_Data(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Fmt_Core_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_Core_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Fmt_Core_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Fmt_Core_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
