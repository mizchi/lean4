// Lean compiler output
// Module: Lake.Build.Key
// Imports: public import Init.Data.Order import Lake.Util.Name import Init.Data.String.Search import Init.Data.Iterators.Consumers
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
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_stringToLegalOrSimpleName(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
lean_object* l_Lake_Name_eraseHead(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_module_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_module_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_package_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_package_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageModule_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageModule_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageTarget_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageTarget_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_facet_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_facet_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_instInhabitedBuildKey_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_instInhabitedBuildKey_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedBuildKey_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedBuildKey_default = (const lean_object*)&l_Lake_instInhabitedBuildKey_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedBuildKey = (const lean_object*)&l_Lake_instInhabitedBuildKey_default___closed__0_value;
static const lean_string_object l_Lake_instReprBuildKey_repr___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.BuildKey.module"};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__0 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__0_value;
static const lean_ctor_object l_Lake_instReprBuildKey_repr___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__0_value)}};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__1 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__1_value;
static const lean_ctor_object l_Lake_instReprBuildKey_repr___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__2 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__2_value;
static lean_once_cell_t l_Lake_instReprBuildKey_repr___usize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildKey_repr___usize___closed__3;
static lean_once_cell_t l_Lake_instReprBuildKey_repr___usize___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildKey_repr___usize___closed__4;
static const lean_string_object l_Lake_instReprBuildKey_repr___usize___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.BuildKey.package"};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__5 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__5_value;
static const lean_ctor_object l_Lake_instReprBuildKey_repr___usize___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__5_value)}};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__6 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__6_value;
static const lean_ctor_object l_Lake_instReprBuildKey_repr___usize___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__7 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__7_value;
static const lean_string_object l_Lake_instReprBuildKey_repr___usize___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lake.BuildKey.packageModule"};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__8 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__8_value;
static const lean_ctor_object l_Lake_instReprBuildKey_repr___usize___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__8_value)}};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__9 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__9_value;
static const lean_ctor_object l_Lake_instReprBuildKey_repr___usize___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__10 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__10_value;
static const lean_string_object l_Lake_instReprBuildKey_repr___usize___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lake.BuildKey.packageTarget"};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__11 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__11_value;
static const lean_ctor_object l_Lake_instReprBuildKey_repr___usize___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__11_value)}};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__12 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__12_value;
static const lean_ctor_object l_Lake_instReprBuildKey_repr___usize___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__12_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__13 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__13_value;
static const lean_string_object l_Lake_instReprBuildKey_repr___usize___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lake.BuildKey.facet"};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__14 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__14_value;
static const lean_ctor_object l_Lake_instReprBuildKey_repr___usize___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__14_value)}};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__15 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__15_value;
static const lean_ctor_object l_Lake_instReprBuildKey_repr___usize___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__15_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprBuildKey_repr___usize___closed__16 = (const lean_object*)&l_Lake_instReprBuildKey_repr___usize___closed__16_value;
LEAN_EXPORT lean_object* l_Lake_instReprBuildKey_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lake_instReprBuildKey_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprBuildKey_repr___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprBuildKey_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprBuildKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprBuildKey_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprBuildKey___closed__0 = (const lean_object*)&l_Lake_instReprBuildKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprBuildKey = (const lean_object*)&l_Lake_instReprBuildKey___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instDecidableEqBuildKey_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqBuildKey_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqBuildKey(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqBuildKey___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_instHashableBuildKey_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instHashableBuildKey_hash___boxed(lean_object*);
static const lean_closure_object l_Lake_instHashableBuildKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instHashableBuildKey_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instHashableBuildKey___closed__0 = (const lean_object*)&l_Lake_instHashableBuildKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instHashableBuildKey = (const lean_object*)&l_Lake_instHashableBuildKey___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_mk(lean_object*);
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_mk___boxed(lean_object*);
static const lean_closure_object l_Lake_PartialBuildKey_instCoeBuildKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_PartialBuildKey_mk___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_PartialBuildKey_instCoeBuildKey___closed__0 = (const lean_object*)&l_Lake_PartialBuildKey_instCoeBuildKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_PartialBuildKey_instCoeBuildKey = (const lean_object*)&l_Lake_PartialBuildKey_instCoeBuildKey___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_instRepr___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_instRepr___aux__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_PartialBuildKey_instRepr___private__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Key_0__Lake_PartialBuildKey_instRepr___aux__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_PartialBuildKey_instRepr___private__1___closed__0 = (const lean_object*)&l_Lake_PartialBuildKey_instRepr___private__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_PartialBuildKey_instRepr___private__1 = (const lean_object*)&l_Lake_PartialBuildKey_instRepr___private__1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_PartialBuildKey_instRepr = (const lean_object*)&l_Lake_PartialBuildKey_instRepr___private__1___closed__0_value;
static const lean_ctor_object l_Lake_PartialBuildKey_instInhabited___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_PartialBuildKey_instInhabited___closed__0 = (const lean_object*)&l_Lake_PartialBuildKey_instInhabited___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_PartialBuildKey_instInhabited = (const lean_object*)&l_Lake_PartialBuildKey_instInhabited___closed__0_value;
static const lean_string_object l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "+"};
static const lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__0 = (const lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__0_value;
static const lean_string_object l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 83, .m_capacity = 83, .m_length = 82, .m_data = "ill-formed target: default package targets are not supported in partial build keys"};
static const lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__1 = (const lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__2 = (const lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "ill-formed target: too many '/'"};
static const lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__0 = (const lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__1 = (const lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__1_value;
static const lean_array_object l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__2 = (const lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__2_value;
static const lean_string_object l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "ill-formed target: expected module name after '+'"};
static const lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__3 = (const lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__3_value;
static const lean_ctor_object l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__3_value)}};
static const lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__4 = (const lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__4_value;
static const lean_string_object l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "@"};
static const lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__5 = (const lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__5_value;
static const lean_ctor_object l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_PartialBuildKey_instInhabited___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__6 = (const lean_object*)&l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___boxed(lean_object*);
static const lean_string_object l_panic___at___00Lake_PartialBuildKey_parse_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_panic___at___00Lake_PartialBuildKey_parse_spec__2___closed__0 = (const lean_object*)&l_panic___at___00Lake_PartialBuildKey_parse_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lake_PartialBuildKey_parse_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "ill-formed target: empty facet"};
static const lean_object* l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3___closed__0 = (const lean_object*)&l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3___closed__0_value;
static const lean_ctor_object l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3___closed__0_value)}};
static const lean_object* l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3___closed__1 = (const lean_object*)&l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3(lean_object*, lean_object*);
static const lean_array_object l_Lake_PartialBuildKey_parse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_PartialBuildKey_parse___closed__0 = (const lean_object*)&l_Lake_PartialBuildKey_parse___closed__0_value;
static const lean_string_object l_Lake_PartialBuildKey_parse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lake.Build.Key"};
static const lean_object* l_Lake_PartialBuildKey_parse___closed__1 = (const lean_object*)&l_Lake_PartialBuildKey_parse___closed__1_value;
static const lean_string_object l_Lake_PartialBuildKey_parse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lake.PartialBuildKey.parse"};
static const lean_object* l_Lake_PartialBuildKey_parse___closed__2 = (const lean_object*)&l_Lake_PartialBuildKey_parse___closed__2_value;
static const lean_string_object l_Lake_PartialBuildKey_parse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lake_PartialBuildKey_parse___closed__3 = (const lean_object*)&l_Lake_PartialBuildKey_parse___closed__3_value;
static lean_once_cell_t l_Lake_PartialBuildKey_parse___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_PartialBuildKey_parse___closed__4;
static const lean_string_object l_Lake_PartialBuildKey_parse___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "ill-formed target: empty string"};
static const lean_object* l_Lake_PartialBuildKey_parse___closed__5 = (const lean_object*)&l_Lake_PartialBuildKey_parse___closed__5_value;
static const lean_ctor_object l_Lake_PartialBuildKey_parse___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_PartialBuildKey_parse___closed__5_value)}};
static const lean_object* l_Lake_PartialBuildKey_parse___closed__6 = (const lean_object*)&l_Lake_PartialBuildKey_parse___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_parse(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_toString_getPkgName(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_toString_getPkgName___boxed(lean_object*);
static const lean_string_object l_Lake_PartialBuildKey_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "/+"};
static const lean_object* l_Lake_PartialBuildKey_toString___closed__0 = (const lean_object*)&l_Lake_PartialBuildKey_toString___closed__0_value;
static const lean_string_object l_Lake_PartialBuildKey_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lake_PartialBuildKey_toString___closed__1 = (const lean_object*)&l_Lake_PartialBuildKey_toString___closed__1_value;
static const lean_string_object l_Lake_PartialBuildKey_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lake_PartialBuildKey_toString___closed__2 = (const lean_object*)&l_Lake_PartialBuildKey_toString___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_toString(lean_object*);
static const lean_closure_object l_Lake_PartialBuildKey_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_PartialBuildKey_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_PartialBuildKey_instToString___closed__0 = (const lean_object*)&l_Lake_PartialBuildKey_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_PartialBuildKey_instToString = (const lean_object*)&l_Lake_PartialBuildKey_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildKey_moduleFacet(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageFacet(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageModuleFacet(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_targetFacet(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_customTarget(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_toString(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_toSimpleString(lean_object*);
static const lean_closure_object l_Lake_BuildKey_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuildKey_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildKey_instToString___closed__0 = (const lean_object*)&l_Lake_BuildKey_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuildKey_instToString = (const lean_object*)&l_Lake_BuildKey_instToString___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_BuildKey_quickCmp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_quickCmp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_instReprBuildKey_repr_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_instReprBuildKey_repr_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__4_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__4_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__10_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__10_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__7_splitter___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__7_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__7_splitter(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__7_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__13_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__13_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__16_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__16_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lake_BuildKey_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
switch(lean_obj_tag(v_t_5_))
{
case 2:
{
lean_object* v_package_7_; lean_object* v_module_8_; lean_object* v___x_9_; 
v_package_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_package_7_);
v_module_8_ = lean_ctor_get(v_t_5_, 1);
lean_inc(v_module_8_);
lean_dec_ref_known(v_t_5_, 2);
v___x_9_ = lean_apply_2(v_k_6_, v_package_7_, v_module_8_);
return v___x_9_;
}
case 3:
{
lean_object* v_package_10_; lean_object* v_target_11_; lean_object* v___x_12_; 
v_package_10_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_package_10_);
v_target_11_ = lean_ctor_get(v_t_5_, 1);
lean_inc(v_target_11_);
lean_dec_ref_known(v_t_5_, 2);
v___x_12_ = lean_apply_2(v_k_6_, v_package_10_, v_target_11_);
return v___x_12_;
}
case 4:
{
lean_object* v_target_13_; lean_object* v_facet_14_; lean_object* v___x_15_; 
v_target_13_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_target_13_);
v_facet_14_ = lean_ctor_get(v_t_5_, 1);
lean_inc(v_facet_14_);
lean_dec_ref_known(v_t_5_, 2);
v___x_15_ = lean_apply_2(v_k_6_, v_target_13_, v_facet_14_);
return v___x_15_;
}
default: 
{
lean_object* v_module_16_; lean_object* v___x_17_; 
v_module_16_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_module_16_);
lean_dec_ref(v_t_5_);
v___x_17_ = lean_apply_1(v_k_6_, v_module_16_);
return v___x_17_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_ctorElim(lean_object* v_motive_18_, lean_object* v_ctorIdx_19_, lean_object* v_t_20_, lean_object* v_h_21_, lean_object* v_k_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_Lake_BuildKey_ctorElim___redArg(v_t_20_, v_k_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_ctorElim___boxed(lean_object* v_motive_24_, lean_object* v_ctorIdx_25_, lean_object* v_t_26_, lean_object* v_h_27_, lean_object* v_k_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l_Lake_BuildKey_ctorElim(v_motive_24_, v_ctorIdx_25_, v_t_26_, v_h_27_, v_k_28_);
lean_dec(v_ctorIdx_25_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_module_elim___redArg(lean_object* v_t_30_, lean_object* v_module_31_){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = l_Lake_BuildKey_ctorElim___redArg(v_t_30_, v_module_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_module_elim(lean_object* v_motive_33_, lean_object* v_t_34_, lean_object* v_h_35_, lean_object* v_module_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l_Lake_BuildKey_ctorElim___redArg(v_t_34_, v_module_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_package_elim___redArg(lean_object* v_t_38_, lean_object* v_package_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lake_BuildKey_ctorElim___redArg(v_t_38_, v_package_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_package_elim(lean_object* v_motive_41_, lean_object* v_t_42_, lean_object* v_h_43_, lean_object* v_package_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = l_Lake_BuildKey_ctorElim___redArg(v_t_42_, v_package_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageModule_elim___redArg(lean_object* v_t_46_, lean_object* v_packageModule_47_){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = l_Lake_BuildKey_ctorElim___redArg(v_t_46_, v_packageModule_47_);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageModule_elim(lean_object* v_motive_49_, lean_object* v_t_50_, lean_object* v_h_51_, lean_object* v_packageModule_52_){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = l_Lake_BuildKey_ctorElim___redArg(v_t_50_, v_packageModule_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageTarget_elim___redArg(lean_object* v_t_54_, lean_object* v_packageTarget_55_){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Lake_BuildKey_ctorElim___redArg(v_t_54_, v_packageTarget_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageTarget_elim(lean_object* v_motive_57_, lean_object* v_t_58_, lean_object* v_h_59_, lean_object* v_packageTarget_60_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = l_Lake_BuildKey_ctorElim___redArg(v_t_58_, v_packageTarget_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_facet_elim___redArg(lean_object* v_t_62_, lean_object* v_facet_63_){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = l_Lake_BuildKey_ctorElim___redArg(v_t_62_, v_facet_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_facet_elim(lean_object* v_motive_65_, lean_object* v_t_66_, lean_object* v_h_67_, lean_object* v_facet_68_){
_start:
{
lean_object* v___x_69_; 
v___x_69_ = l_Lake_BuildKey_ctorElim___redArg(v_t_66_, v_facet_68_);
return v___x_69_;
}
}
static lean_object* _init_l_Lake_instReprBuildKey_repr___usize___closed__3(void){
_start:
{
lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_80_ = lean_unsigned_to_nat(2u);
v___x_81_ = lean_nat_to_int(v___x_80_);
return v___x_81_;
}
}
static lean_object* _init_l_Lake_instReprBuildKey_repr___usize___closed__4(void){
_start:
{
lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_82_ = lean_unsigned_to_nat(1u);
v___x_83_ = lean_nat_to_int(v___x_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildKey_repr___usize(lean_object* v_x_108_, size_t v_prec_109_){
_start:
{
lean_object* v_prec_110_; 
v_prec_110_ = lean_usize_to_nat(v_prec_109_);
switch(lean_obj_tag(v_x_108_))
{
case 0:
{
lean_object* v_module_111_; lean_object* v___y_113_; size_t v___x_122_; uint8_t v___x_123_; 
v_module_111_ = lean_ctor_get(v_x_108_, 0);
lean_inc(v_module_111_);
lean_dec_ref_known(v_x_108_, 1);
v___x_122_ = ((size_t)1024ULL);
v___x_123_ = lean_usize_dec_le(v___x_122_, v_prec_109_);
if (v___x_123_ == 0)
{
lean_object* v___x_124_; 
v___x_124_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__3, &l_Lake_instReprBuildKey_repr___usize___closed__3_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__3);
v___y_113_ = v___x_124_;
goto v___jp_112_;
}
else
{
lean_object* v___x_125_; 
v___x_125_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__4, &l_Lake_instReprBuildKey_repr___usize___closed__4_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__4);
v___y_113_ = v___x_125_;
goto v___jp_112_;
}
v___jp_112_:
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_114_ = ((lean_object*)(l_Lake_instReprBuildKey_repr___usize___closed__2));
v___x_115_ = lean_unsigned_to_nat(1024u);
v___x_116_ = l_Lean_Name_reprPrec(v_module_111_, v___x_115_);
v___x_117_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_117_, 0, v___x_114_);
lean_ctor_set(v___x_117_, 1, v___x_116_);
lean_inc(v___y_113_);
v___x_118_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_118_, 0, v___y_113_);
lean_ctor_set(v___x_118_, 1, v___x_117_);
v___x_119_ = 0;
v___x_120_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_120_, 0, v___x_118_);
lean_ctor_set_uint8(v___x_120_, sizeof(void*)*1, v___x_119_);
v___x_121_ = l_Repr_addAppParen(v___x_120_, v_prec_110_);
lean_dec(v_prec_110_);
return v___x_121_;
}
}
case 1:
{
lean_object* v_package_126_; lean_object* v___y_128_; size_t v___x_137_; uint8_t v___x_138_; 
v_package_126_ = lean_ctor_get(v_x_108_, 0);
lean_inc(v_package_126_);
lean_dec_ref_known(v_x_108_, 1);
v___x_137_ = ((size_t)1024ULL);
v___x_138_ = lean_usize_dec_le(v___x_137_, v_prec_109_);
if (v___x_138_ == 0)
{
lean_object* v___x_139_; 
v___x_139_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__3, &l_Lake_instReprBuildKey_repr___usize___closed__3_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__3);
v___y_128_ = v___x_139_;
goto v___jp_127_;
}
else
{
lean_object* v___x_140_; 
v___x_140_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__4, &l_Lake_instReprBuildKey_repr___usize___closed__4_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__4);
v___y_128_ = v___x_140_;
goto v___jp_127_;
}
v___jp_127_:
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; uint8_t v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_129_ = ((lean_object*)(l_Lake_instReprBuildKey_repr___usize___closed__7));
v___x_130_ = lean_unsigned_to_nat(1024u);
v___x_131_ = l_Lean_Name_reprPrec(v_package_126_, v___x_130_);
v___x_132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_129_);
lean_ctor_set(v___x_132_, 1, v___x_131_);
lean_inc(v___y_128_);
v___x_133_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_133_, 0, v___y_128_);
lean_ctor_set(v___x_133_, 1, v___x_132_);
v___x_134_ = 0;
v___x_135_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_135_, 0, v___x_133_);
lean_ctor_set_uint8(v___x_135_, sizeof(void*)*1, v___x_134_);
v___x_136_ = l_Repr_addAppParen(v___x_135_, v_prec_110_);
lean_dec(v_prec_110_);
return v___x_136_;
}
}
case 2:
{
lean_object* v_package_141_; lean_object* v_module_142_; lean_object* v___x_144_; uint8_t v_isShared_145_; uint8_t v_isSharedCheck_166_; 
v_package_141_ = lean_ctor_get(v_x_108_, 0);
v_module_142_ = lean_ctor_get(v_x_108_, 1);
v_isSharedCheck_166_ = !lean_is_exclusive(v_x_108_);
if (v_isSharedCheck_166_ == 0)
{
v___x_144_ = v_x_108_;
v_isShared_145_ = v_isSharedCheck_166_;
goto v_resetjp_143_;
}
else
{
lean_inc(v_module_142_);
lean_inc(v_package_141_);
lean_dec(v_x_108_);
v___x_144_ = lean_box(0);
v_isShared_145_ = v_isSharedCheck_166_;
goto v_resetjp_143_;
}
v_resetjp_143_:
{
lean_object* v___y_147_; size_t v___x_162_; uint8_t v___x_163_; 
v___x_162_ = ((size_t)1024ULL);
v___x_163_ = lean_usize_dec_le(v___x_162_, v_prec_109_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; 
v___x_164_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__3, &l_Lake_instReprBuildKey_repr___usize___closed__3_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__3);
v___y_147_ = v___x_164_;
goto v___jp_146_;
}
else
{
lean_object* v___x_165_; 
v___x_165_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__4, &l_Lake_instReprBuildKey_repr___usize___closed__4_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__4);
v___y_147_ = v___x_165_;
goto v___jp_146_;
}
v___jp_146_:
{
lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_148_ = lean_box(1);
v___x_149_ = ((lean_object*)(l_Lake_instReprBuildKey_repr___usize___closed__10));
v___x_150_ = lean_unsigned_to_nat(1024u);
v___x_151_ = l_Lean_Name_reprPrec(v_package_141_, v___x_150_);
if (v_isShared_145_ == 0)
{
lean_ctor_set_tag(v___x_144_, 5);
lean_ctor_set(v___x_144_, 1, v___x_151_);
lean_ctor_set(v___x_144_, 0, v___x_149_);
v___x_153_ = v___x_144_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_161_; 
v_reuseFailAlloc_161_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_161_, 0, v___x_149_);
lean_ctor_set(v_reuseFailAlloc_161_, 1, v___x_151_);
v___x_153_ = v_reuseFailAlloc_161_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; uint8_t v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_154_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_154_, 0, v___x_153_);
lean_ctor_set(v___x_154_, 1, v___x_148_);
v___x_155_ = l_Lean_Name_reprPrec(v_module_142_, v___x_150_);
v___x_156_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_156_, 0, v___x_154_);
lean_ctor_set(v___x_156_, 1, v___x_155_);
lean_inc(v___y_147_);
v___x_157_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_157_, 0, v___y_147_);
lean_ctor_set(v___x_157_, 1, v___x_156_);
v___x_158_ = 0;
v___x_159_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_159_, 0, v___x_157_);
lean_ctor_set_uint8(v___x_159_, sizeof(void*)*1, v___x_158_);
v___x_160_ = l_Repr_addAppParen(v___x_159_, v_prec_110_);
lean_dec(v_prec_110_);
return v___x_160_;
}
}
}
}
case 3:
{
lean_object* v_package_167_; lean_object* v_target_168_; lean_object* v___x_170_; uint8_t v_isShared_171_; uint8_t v_isSharedCheck_192_; 
v_package_167_ = lean_ctor_get(v_x_108_, 0);
v_target_168_ = lean_ctor_get(v_x_108_, 1);
v_isSharedCheck_192_ = !lean_is_exclusive(v_x_108_);
if (v_isSharedCheck_192_ == 0)
{
v___x_170_ = v_x_108_;
v_isShared_171_ = v_isSharedCheck_192_;
goto v_resetjp_169_;
}
else
{
lean_inc(v_target_168_);
lean_inc(v_package_167_);
lean_dec(v_x_108_);
v___x_170_ = lean_box(0);
v_isShared_171_ = v_isSharedCheck_192_;
goto v_resetjp_169_;
}
v_resetjp_169_:
{
lean_object* v___y_173_; size_t v___x_188_; uint8_t v___x_189_; 
v___x_188_ = ((size_t)1024ULL);
v___x_189_ = lean_usize_dec_le(v___x_188_, v_prec_109_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; 
v___x_190_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__3, &l_Lake_instReprBuildKey_repr___usize___closed__3_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__3);
v___y_173_ = v___x_190_;
goto v___jp_172_;
}
else
{
lean_object* v___x_191_; 
v___x_191_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__4, &l_Lake_instReprBuildKey_repr___usize___closed__4_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__4);
v___y_173_ = v___x_191_;
goto v___jp_172_;
}
v___jp_172_:
{
lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_179_; 
v___x_174_ = lean_box(1);
v___x_175_ = ((lean_object*)(l_Lake_instReprBuildKey_repr___usize___closed__13));
v___x_176_ = lean_unsigned_to_nat(1024u);
v___x_177_ = l_Lean_Name_reprPrec(v_package_167_, v___x_176_);
if (v_isShared_171_ == 0)
{
lean_ctor_set_tag(v___x_170_, 5);
lean_ctor_set(v___x_170_, 1, v___x_177_);
lean_ctor_set(v___x_170_, 0, v___x_175_);
v___x_179_ = v___x_170_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v___x_175_);
lean_ctor_set(v_reuseFailAlloc_187_, 1, v___x_177_);
v___x_179_ = v_reuseFailAlloc_187_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; uint8_t v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
v___x_180_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_180_, 0, v___x_179_);
lean_ctor_set(v___x_180_, 1, v___x_174_);
v___x_181_ = l_Lean_Name_reprPrec(v_target_168_, v___x_176_);
v___x_182_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_182_, 0, v___x_180_);
lean_ctor_set(v___x_182_, 1, v___x_181_);
lean_inc(v___y_173_);
v___x_183_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_183_, 0, v___y_173_);
lean_ctor_set(v___x_183_, 1, v___x_182_);
v___x_184_ = 0;
v___x_185_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_185_, 0, v___x_183_);
lean_ctor_set_uint8(v___x_185_, sizeof(void*)*1, v___x_184_);
v___x_186_ = l_Repr_addAppParen(v___x_185_, v_prec_110_);
lean_dec(v_prec_110_);
return v___x_186_;
}
}
}
}
default: 
{
lean_object* v_target_193_; lean_object* v_facet_194_; lean_object* v___x_196_; uint8_t v_isShared_197_; uint8_t v_isSharedCheck_219_; 
v_target_193_ = lean_ctor_get(v_x_108_, 0);
v_facet_194_ = lean_ctor_get(v_x_108_, 1);
v_isSharedCheck_219_ = !lean_is_exclusive(v_x_108_);
if (v_isSharedCheck_219_ == 0)
{
v___x_196_ = v_x_108_;
v_isShared_197_ = v_isSharedCheck_219_;
goto v_resetjp_195_;
}
else
{
lean_inc(v_facet_194_);
lean_inc(v_target_193_);
lean_dec(v_x_108_);
v___x_196_ = lean_box(0);
v_isShared_197_ = v_isSharedCheck_219_;
goto v_resetjp_195_;
}
v_resetjp_195_:
{
lean_object* v___x_198_; lean_object* v___y_200_; size_t v___x_215_; uint8_t v___x_216_; 
v___x_198_ = lean_unsigned_to_nat(1024u);
v___x_215_ = ((size_t)1024ULL);
v___x_216_ = lean_usize_dec_le(v___x_215_, v_prec_109_);
if (v___x_216_ == 0)
{
lean_object* v___x_217_; 
v___x_217_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__3, &l_Lake_instReprBuildKey_repr___usize___closed__3_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__3);
v___y_200_ = v___x_217_;
goto v___jp_199_;
}
else
{
lean_object* v___x_218_; 
v___x_218_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__4, &l_Lake_instReprBuildKey_repr___usize___closed__4_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__4);
v___y_200_ = v___x_218_;
goto v___jp_199_;
}
v___jp_199_:
{
lean_object* v___x_201_; lean_object* v___x_202_; size_t v___x_203_; lean_object* v___x_204_; lean_object* v___x_206_; 
v___x_201_ = lean_box(1);
v___x_202_ = ((lean_object*)(l_Lake_instReprBuildKey_repr___usize___closed__16));
v___x_203_ = ((size_t)1024ULL);
v___x_204_ = l_Lake_instReprBuildKey_repr___usize(v_target_193_, v___x_203_);
if (v_isShared_197_ == 0)
{
lean_ctor_set_tag(v___x_196_, 5);
lean_ctor_set(v___x_196_, 1, v___x_204_);
lean_ctor_set(v___x_196_, 0, v___x_202_);
v___x_206_ = v___x_196_;
goto v_reusejp_205_;
}
else
{
lean_object* v_reuseFailAlloc_214_; 
v_reuseFailAlloc_214_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_214_, 0, v___x_202_);
lean_ctor_set(v_reuseFailAlloc_214_, 1, v___x_204_);
v___x_206_ = v_reuseFailAlloc_214_;
goto v_reusejp_205_;
}
v_reusejp_205_:
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; uint8_t v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; 
v___x_207_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_207_, 0, v___x_206_);
lean_ctor_set(v___x_207_, 1, v___x_201_);
v___x_208_ = l_Lean_Name_reprPrec(v_facet_194_, v___x_198_);
v___x_209_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_209_, 0, v___x_207_);
lean_ctor_set(v___x_209_, 1, v___x_208_);
lean_inc(v___y_200_);
v___x_210_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_210_, 0, v___y_200_);
lean_ctor_set(v___x_210_, 1, v___x_209_);
v___x_211_ = 0;
v___x_212_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_212_, 0, v___x_210_);
lean_ctor_set_uint8(v___x_212_, sizeof(void*)*1, v___x_211_);
v___x_213_ = l_Repr_addAppParen(v___x_212_, v_prec_110_);
lean_dec(v_prec_110_);
return v___x_213_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildKey_repr(lean_object* v_x_220_, lean_object* v_prec_221_){
_start:
{
uint8_t v___x_222_; 
v___x_222_ = lean_is_scalar(v_prec_221_);
if (v___x_222_ == 0)
{
switch(lean_obj_tag(v_x_220_))
{
case 0:
{
lean_object* v_module_223_; lean_object* v___y_225_; lean_object* v___x_234_; uint8_t v___x_235_; 
v_module_223_ = lean_ctor_get(v_x_220_, 0);
lean_inc(v_module_223_);
lean_dec_ref_known(v_x_220_, 1);
v___x_234_ = lean_unsigned_to_nat(1024u);
v___x_235_ = lean_nat_dec_le(v___x_234_, v_prec_221_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; 
v___x_236_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__3, &l_Lake_instReprBuildKey_repr___usize___closed__3_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__3);
v___y_225_ = v___x_236_;
goto v___jp_224_;
}
else
{
lean_object* v___x_237_; 
v___x_237_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__4, &l_Lake_instReprBuildKey_repr___usize___closed__4_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__4);
v___y_225_ = v___x_237_;
goto v___jp_224_;
}
v___jp_224_:
{
lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; uint8_t v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_226_ = ((lean_object*)(l_Lake_instReprBuildKey_repr___usize___closed__2));
v___x_227_ = lean_unsigned_to_nat(1024u);
v___x_228_ = l_Lean_Name_reprPrec(v_module_223_, v___x_227_);
v___x_229_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_226_);
lean_ctor_set(v___x_229_, 1, v___x_228_);
lean_inc(v___y_225_);
v___x_230_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_230_, 0, v___y_225_);
lean_ctor_set(v___x_230_, 1, v___x_229_);
v___x_231_ = 0;
v___x_232_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_232_, 0, v___x_230_);
lean_ctor_set_uint8(v___x_232_, sizeof(void*)*1, v___x_231_);
v___x_233_ = l_Repr_addAppParen(v___x_232_, v_prec_221_);
return v___x_233_;
}
}
case 1:
{
lean_object* v_package_238_; lean_object* v___y_240_; lean_object* v___x_249_; uint8_t v___x_250_; 
v_package_238_ = lean_ctor_get(v_x_220_, 0);
lean_inc(v_package_238_);
lean_dec_ref_known(v_x_220_, 1);
v___x_249_ = lean_unsigned_to_nat(1024u);
v___x_250_ = lean_nat_dec_le(v___x_249_, v_prec_221_);
if (v___x_250_ == 0)
{
lean_object* v___x_251_; 
v___x_251_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__3, &l_Lake_instReprBuildKey_repr___usize___closed__3_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__3);
v___y_240_ = v___x_251_;
goto v___jp_239_;
}
else
{
lean_object* v___x_252_; 
v___x_252_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__4, &l_Lake_instReprBuildKey_repr___usize___closed__4_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__4);
v___y_240_ = v___x_252_;
goto v___jp_239_;
}
v___jp_239_:
{
lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; uint8_t v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_241_ = ((lean_object*)(l_Lake_instReprBuildKey_repr___usize___closed__7));
v___x_242_ = lean_unsigned_to_nat(1024u);
v___x_243_ = l_Lean_Name_reprPrec(v_package_238_, v___x_242_);
v___x_244_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_241_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
lean_inc(v___y_240_);
v___x_245_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_245_, 0, v___y_240_);
lean_ctor_set(v___x_245_, 1, v___x_244_);
v___x_246_ = 0;
v___x_247_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_247_, 0, v___x_245_);
lean_ctor_set_uint8(v___x_247_, sizeof(void*)*1, v___x_246_);
v___x_248_ = l_Repr_addAppParen(v___x_247_, v_prec_221_);
return v___x_248_;
}
}
case 2:
{
lean_object* v_package_253_; lean_object* v_module_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_278_; 
v_package_253_ = lean_ctor_get(v_x_220_, 0);
v_module_254_ = lean_ctor_get(v_x_220_, 1);
v_isSharedCheck_278_ = !lean_is_exclusive(v_x_220_);
if (v_isSharedCheck_278_ == 0)
{
v___x_256_ = v_x_220_;
v_isShared_257_ = v_isSharedCheck_278_;
goto v_resetjp_255_;
}
else
{
lean_inc(v_module_254_);
lean_inc(v_package_253_);
lean_dec(v_x_220_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_278_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v___y_259_; lean_object* v___x_274_; uint8_t v___x_275_; 
v___x_274_ = lean_unsigned_to_nat(1024u);
v___x_275_ = lean_nat_dec_le(v___x_274_, v_prec_221_);
if (v___x_275_ == 0)
{
lean_object* v___x_276_; 
v___x_276_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__3, &l_Lake_instReprBuildKey_repr___usize___closed__3_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__3);
v___y_259_ = v___x_276_;
goto v___jp_258_;
}
else
{
lean_object* v___x_277_; 
v___x_277_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__4, &l_Lake_instReprBuildKey_repr___usize___closed__4_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__4);
v___y_259_ = v___x_277_;
goto v___jp_258_;
}
v___jp_258_:
{
lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_265_; 
v___x_260_ = lean_box(1);
v___x_261_ = ((lean_object*)(l_Lake_instReprBuildKey_repr___usize___closed__10));
v___x_262_ = lean_unsigned_to_nat(1024u);
v___x_263_ = l_Lean_Name_reprPrec(v_package_253_, v___x_262_);
if (v_isShared_257_ == 0)
{
lean_ctor_set_tag(v___x_256_, 5);
lean_ctor_set(v___x_256_, 1, v___x_263_);
lean_ctor_set(v___x_256_, 0, v___x_261_);
v___x_265_ = v___x_256_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_273_; 
v_reuseFailAlloc_273_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_273_, 0, v___x_261_);
lean_ctor_set(v_reuseFailAlloc_273_, 1, v___x_263_);
v___x_265_ = v_reuseFailAlloc_273_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; uint8_t v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_266_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set(v___x_266_, 1, v___x_260_);
v___x_267_ = l_Lean_Name_reprPrec(v_module_254_, v___x_262_);
v___x_268_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_268_, 0, v___x_266_);
lean_ctor_set(v___x_268_, 1, v___x_267_);
lean_inc(v___y_259_);
v___x_269_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_269_, 0, v___y_259_);
lean_ctor_set(v___x_269_, 1, v___x_268_);
v___x_270_ = 0;
v___x_271_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_271_, 0, v___x_269_);
lean_ctor_set_uint8(v___x_271_, sizeof(void*)*1, v___x_270_);
v___x_272_ = l_Repr_addAppParen(v___x_271_, v_prec_221_);
return v___x_272_;
}
}
}
}
case 3:
{
lean_object* v_package_279_; lean_object* v_target_280_; lean_object* v___x_282_; uint8_t v_isShared_283_; uint8_t v_isSharedCheck_304_; 
v_package_279_ = lean_ctor_get(v_x_220_, 0);
v_target_280_ = lean_ctor_get(v_x_220_, 1);
v_isSharedCheck_304_ = !lean_is_exclusive(v_x_220_);
if (v_isSharedCheck_304_ == 0)
{
v___x_282_ = v_x_220_;
v_isShared_283_ = v_isSharedCheck_304_;
goto v_resetjp_281_;
}
else
{
lean_inc(v_target_280_);
lean_inc(v_package_279_);
lean_dec(v_x_220_);
v___x_282_ = lean_box(0);
v_isShared_283_ = v_isSharedCheck_304_;
goto v_resetjp_281_;
}
v_resetjp_281_:
{
lean_object* v___y_285_; lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_300_ = lean_unsigned_to_nat(1024u);
v___x_301_ = lean_nat_dec_le(v___x_300_, v_prec_221_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; 
v___x_302_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__3, &l_Lake_instReprBuildKey_repr___usize___closed__3_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__3);
v___y_285_ = v___x_302_;
goto v___jp_284_;
}
else
{
lean_object* v___x_303_; 
v___x_303_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__4, &l_Lake_instReprBuildKey_repr___usize___closed__4_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__4);
v___y_285_ = v___x_303_;
goto v___jp_284_;
}
v___jp_284_:
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_291_; 
v___x_286_ = lean_box(1);
v___x_287_ = ((lean_object*)(l_Lake_instReprBuildKey_repr___usize___closed__13));
v___x_288_ = lean_unsigned_to_nat(1024u);
v___x_289_ = l_Lean_Name_reprPrec(v_package_279_, v___x_288_);
if (v_isShared_283_ == 0)
{
lean_ctor_set_tag(v___x_282_, 5);
lean_ctor_set(v___x_282_, 1, v___x_289_);
lean_ctor_set(v___x_282_, 0, v___x_287_);
v___x_291_ = v___x_282_;
goto v_reusejp_290_;
}
else
{
lean_object* v_reuseFailAlloc_299_; 
v_reuseFailAlloc_299_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_299_, 0, v___x_287_);
lean_ctor_set(v_reuseFailAlloc_299_, 1, v___x_289_);
v___x_291_ = v_reuseFailAlloc_299_;
goto v_reusejp_290_;
}
v_reusejp_290_:
{
lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_292_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_292_, 0, v___x_291_);
lean_ctor_set(v___x_292_, 1, v___x_286_);
v___x_293_ = l_Lean_Name_reprPrec(v_target_280_, v___x_288_);
v___x_294_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_294_, 0, v___x_292_);
lean_ctor_set(v___x_294_, 1, v___x_293_);
lean_inc(v___y_285_);
v___x_295_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_295_, 0, v___y_285_);
lean_ctor_set(v___x_295_, 1, v___x_294_);
v___x_296_ = 0;
v___x_297_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_297_, 0, v___x_295_);
lean_ctor_set_uint8(v___x_297_, sizeof(void*)*1, v___x_296_);
v___x_298_ = l_Repr_addAppParen(v___x_297_, v_prec_221_);
return v___x_298_;
}
}
}
}
default: 
{
lean_object* v_target_305_; lean_object* v_facet_306_; lean_object* v___x_308_; uint8_t v_isShared_309_; uint8_t v_isSharedCheck_329_; 
v_target_305_ = lean_ctor_get(v_x_220_, 0);
v_facet_306_ = lean_ctor_get(v_x_220_, 1);
v_isSharedCheck_329_ = !lean_is_exclusive(v_x_220_);
if (v_isSharedCheck_329_ == 0)
{
v___x_308_ = v_x_220_;
v_isShared_309_ = v_isSharedCheck_329_;
goto v_resetjp_307_;
}
else
{
lean_inc(v_facet_306_);
lean_inc(v_target_305_);
lean_dec(v_x_220_);
v___x_308_ = lean_box(0);
v_isShared_309_ = v_isSharedCheck_329_;
goto v_resetjp_307_;
}
v_resetjp_307_:
{
lean_object* v___x_310_; lean_object* v___y_312_; uint8_t v___x_326_; 
v___x_310_ = lean_unsigned_to_nat(1024u);
v___x_326_ = lean_nat_dec_le(v___x_310_, v_prec_221_);
if (v___x_326_ == 0)
{
lean_object* v___x_327_; 
v___x_327_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__3, &l_Lake_instReprBuildKey_repr___usize___closed__3_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__3);
v___y_312_ = v___x_327_;
goto v___jp_311_;
}
else
{
lean_object* v___x_328_; 
v___x_328_ = lean_obj_once(&l_Lake_instReprBuildKey_repr___usize___closed__4, &l_Lake_instReprBuildKey_repr___usize___closed__4_once, _init_l_Lake_instReprBuildKey_repr___usize___closed__4);
v___y_312_ = v___x_328_;
goto v___jp_311_;
}
v___jp_311_:
{
lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_317_; 
v___x_313_ = lean_box(1);
v___x_314_ = ((lean_object*)(l_Lake_instReprBuildKey_repr___usize___closed__16));
v___x_315_ = l_Lake_instReprBuildKey_repr(v_target_305_, v___x_310_);
if (v_isShared_309_ == 0)
{
lean_ctor_set_tag(v___x_308_, 5);
lean_ctor_set(v___x_308_, 1, v___x_315_);
lean_ctor_set(v___x_308_, 0, v___x_314_);
v___x_317_ = v___x_308_;
goto v_reusejp_316_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v___x_314_);
lean_ctor_set(v_reuseFailAlloc_325_, 1, v___x_315_);
v___x_317_ = v_reuseFailAlloc_325_;
goto v_reusejp_316_;
}
v_reusejp_316_:
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; 
v___x_318_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_318_, 0, v___x_317_);
lean_ctor_set(v___x_318_, 1, v___x_313_);
v___x_319_ = l_Lean_Name_reprPrec(v_facet_306_, v___x_310_);
v___x_320_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_320_, 0, v___x_318_);
lean_ctor_set(v___x_320_, 1, v___x_319_);
lean_inc(v___y_312_);
v___x_321_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_321_, 0, v___y_312_);
lean_ctor_set(v___x_321_, 1, v___x_320_);
v___x_322_ = 0;
v___x_323_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_323_, 0, v___x_321_);
lean_ctor_set_uint8(v___x_323_, sizeof(void*)*1, v___x_322_);
v___x_324_ = l_Repr_addAppParen(v___x_323_, v_prec_221_);
return v___x_324_;
}
}
}
}
}
}
else
{
size_t v___x_330_; lean_object* v___x_331_; 
v___x_330_ = lean_usize_of_nat(v_prec_221_);
v___x_331_ = l_Lake_instReprBuildKey_repr___usize(v_x_220_, v___x_330_);
return v___x_331_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildKey_repr___usize___boxed(lean_object* v_x_332_, lean_object* v_prec_333_){
_start:
{
size_t v_prec_868__boxed_334_; lean_object* v_res_335_; 
v_prec_868__boxed_334_ = lean_unbox_usize(v_prec_333_);
lean_dec(v_prec_333_);
v_res_335_ = l_Lake_instReprBuildKey_repr___usize(v_x_332_, v_prec_868__boxed_334_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildKey_repr___boxed(lean_object* v_x_336_, lean_object* v_prec_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l_Lake_instReprBuildKey_repr(v_x_336_, v_prec_337_);
lean_dec(v_prec_337_);
return v_res_338_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqBuildKey_decEq(lean_object* v_x_341_, lean_object* v_x_342_){
_start:
{
switch(lean_obj_tag(v_x_341_))
{
case 0:
{
if (lean_obj_tag(v_x_342_) == 0)
{
lean_object* v_module_343_; lean_object* v_module_344_; uint8_t v___x_345_; 
v_module_343_ = lean_ctor_get(v_x_341_, 0);
v_module_344_ = lean_ctor_get(v_x_342_, 0);
v___x_345_ = lean_name_eq(v_module_343_, v_module_344_);
return v___x_345_;
}
else
{
uint8_t v___x_346_; 
v___x_346_ = 0;
return v___x_346_;
}
}
case 1:
{
if (lean_obj_tag(v_x_342_) == 1)
{
lean_object* v_package_347_; lean_object* v_package_348_; uint8_t v___x_349_; 
v_package_347_ = lean_ctor_get(v_x_341_, 0);
v_package_348_ = lean_ctor_get(v_x_342_, 0);
v___x_349_ = lean_name_eq(v_package_347_, v_package_348_);
return v___x_349_;
}
else
{
uint8_t v___x_350_; 
v___x_350_ = 0;
return v___x_350_;
}
}
case 2:
{
if (lean_obj_tag(v_x_342_) == 2)
{
lean_object* v_package_351_; lean_object* v_module_352_; lean_object* v_package_353_; lean_object* v_module_354_; uint8_t v___x_355_; 
v_package_351_ = lean_ctor_get(v_x_341_, 0);
v_module_352_ = lean_ctor_get(v_x_341_, 1);
v_package_353_ = lean_ctor_get(v_x_342_, 0);
v_module_354_ = lean_ctor_get(v_x_342_, 1);
v___x_355_ = lean_name_eq(v_package_351_, v_package_353_);
if (v___x_355_ == 0)
{
return v___x_355_;
}
else
{
uint8_t v___x_356_; 
v___x_356_ = lean_name_eq(v_module_352_, v_module_354_);
return v___x_356_;
}
}
else
{
uint8_t v___x_357_; 
v___x_357_ = 0;
return v___x_357_;
}
}
case 3:
{
if (lean_obj_tag(v_x_342_) == 3)
{
lean_object* v_package_358_; lean_object* v_target_359_; lean_object* v_package_360_; lean_object* v_target_361_; uint8_t v___x_362_; 
v_package_358_ = lean_ctor_get(v_x_341_, 0);
v_target_359_ = lean_ctor_get(v_x_341_, 1);
v_package_360_ = lean_ctor_get(v_x_342_, 0);
v_target_361_ = lean_ctor_get(v_x_342_, 1);
v___x_362_ = lean_name_eq(v_package_358_, v_package_360_);
if (v___x_362_ == 0)
{
return v___x_362_;
}
else
{
uint8_t v___x_363_; 
v___x_363_ = lean_name_eq(v_target_359_, v_target_361_);
return v___x_363_;
}
}
else
{
uint8_t v___x_364_; 
v___x_364_ = 0;
return v___x_364_;
}
}
default: 
{
if (lean_obj_tag(v_x_342_) == 4)
{
lean_object* v_target_365_; lean_object* v_facet_366_; lean_object* v_target_367_; lean_object* v_facet_368_; uint8_t v_inst_369_; 
v_target_365_ = lean_ctor_get(v_x_341_, 0);
v_facet_366_ = lean_ctor_get(v_x_341_, 1);
v_target_367_ = lean_ctor_get(v_x_342_, 0);
v_facet_368_ = lean_ctor_get(v_x_342_, 1);
v_inst_369_ = l_Lake_instDecidableEqBuildKey_decEq(v_target_365_, v_target_367_);
if (v_inst_369_ == 0)
{
return v_inst_369_;
}
else
{
uint8_t v___x_370_; 
v___x_370_ = lean_name_eq(v_facet_366_, v_facet_368_);
return v___x_370_;
}
}
else
{
uint8_t v___x_371_; 
v___x_371_ = 0;
return v___x_371_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqBuildKey_decEq___boxed(lean_object* v_x_372_, lean_object* v_x_373_){
_start:
{
uint8_t v_res_374_; lean_object* v_r_375_; 
v_res_374_ = l_Lake_instDecidableEqBuildKey_decEq(v_x_372_, v_x_373_);
lean_dec_ref(v_x_373_);
lean_dec_ref(v_x_372_);
v_r_375_ = lean_box(v_res_374_);
return v_r_375_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqBuildKey(lean_object* v_x_376_, lean_object* v_x_377_){
_start:
{
uint8_t v___x_378_; 
v___x_378_ = l_Lake_instDecidableEqBuildKey_decEq(v_x_376_, v_x_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqBuildKey___boxed(lean_object* v_x_379_, lean_object* v_x_380_){
_start:
{
uint8_t v_res_381_; lean_object* v_r_382_; 
v_res_381_ = l_Lake_instDecidableEqBuildKey(v_x_379_, v_x_380_);
lean_dec_ref(v_x_380_);
lean_dec_ref(v_x_379_);
v_r_382_ = lean_box(v_res_381_);
return v_r_382_;
}
}
LEAN_EXPORT uint64_t l_Lake_instHashableBuildKey_hash(lean_object* v_x_383_){
_start:
{
switch(lean_obj_tag(v_x_383_))
{
case 0:
{
lean_object* v_module_384_; uint64_t v___x_385_; 
v_module_384_ = lean_ctor_get(v_x_383_, 0);
v___x_385_ = 0ULL;
if (lean_obj_tag(v_module_384_) == 0)
{
uint64_t v___x_386_; 
v___x_386_ = 8934034000889494153ULL;
return v___x_386_;
}
else
{
uint64_t v_hash_387_; uint64_t v___x_388_; 
v_hash_387_ = lean_ctor_get_uint64(v_module_384_, sizeof(void*)*2);
v___x_388_ = lean_uint64_mix_hash(v___x_385_, v_hash_387_);
return v___x_388_;
}
}
case 1:
{
lean_object* v_package_389_; uint64_t v___x_390_; 
v_package_389_ = lean_ctor_get(v_x_383_, 0);
v___x_390_ = 1ULL;
if (lean_obj_tag(v_package_389_) == 0)
{
uint64_t v___x_391_; 
v___x_391_ = 13067028307566252276ULL;
return v___x_391_;
}
else
{
uint64_t v_hash_392_; uint64_t v___x_393_; 
v_hash_392_ = lean_ctor_get_uint64(v_package_389_, sizeof(void*)*2);
v___x_393_ = lean_uint64_mix_hash(v___x_390_, v_hash_392_);
return v___x_393_;
}
}
case 2:
{
lean_object* v_package_394_; lean_object* v_module_395_; uint64_t v___x_396_; uint64_t v___y_398_; 
v_package_394_ = lean_ctor_get(v_x_383_, 0);
v_module_395_ = lean_ctor_get(v_x_383_, 1);
v___x_396_ = 2ULL;
if (lean_obj_tag(v_package_394_) == 0)
{
uint64_t v___x_404_; 
v___x_404_ = 1723ULL;
v___y_398_ = v___x_404_;
goto v___jp_397_;
}
else
{
uint64_t v_hash_405_; 
v_hash_405_ = lean_ctor_get_uint64(v_package_394_, sizeof(void*)*2);
v___y_398_ = v_hash_405_;
goto v___jp_397_;
}
v___jp_397_:
{
uint64_t v___x_399_; 
v___x_399_ = lean_uint64_mix_hash(v___x_396_, v___y_398_);
if (lean_obj_tag(v_module_395_) == 0)
{
uint64_t v___x_400_; uint64_t v___x_401_; 
v___x_400_ = 1723ULL;
v___x_401_ = lean_uint64_mix_hash(v___x_399_, v___x_400_);
return v___x_401_;
}
else
{
uint64_t v_hash_402_; uint64_t v___x_403_; 
v_hash_402_ = lean_ctor_get_uint64(v_module_395_, sizeof(void*)*2);
v___x_403_ = lean_uint64_mix_hash(v___x_399_, v_hash_402_);
return v___x_403_;
}
}
}
case 3:
{
lean_object* v_package_406_; lean_object* v_target_407_; uint64_t v___x_408_; uint64_t v___y_410_; 
v_package_406_ = lean_ctor_get(v_x_383_, 0);
v_target_407_ = lean_ctor_get(v_x_383_, 1);
v___x_408_ = 3ULL;
if (lean_obj_tag(v_package_406_) == 0)
{
uint64_t v___x_416_; 
v___x_416_ = 1723ULL;
v___y_410_ = v___x_416_;
goto v___jp_409_;
}
else
{
uint64_t v_hash_417_; 
v_hash_417_ = lean_ctor_get_uint64(v_package_406_, sizeof(void*)*2);
v___y_410_ = v_hash_417_;
goto v___jp_409_;
}
v___jp_409_:
{
uint64_t v___x_411_; 
v___x_411_ = lean_uint64_mix_hash(v___x_408_, v___y_410_);
if (lean_obj_tag(v_target_407_) == 0)
{
uint64_t v___x_412_; uint64_t v___x_413_; 
v___x_412_ = 1723ULL;
v___x_413_ = lean_uint64_mix_hash(v___x_411_, v___x_412_);
return v___x_413_;
}
else
{
uint64_t v_hash_414_; uint64_t v___x_415_; 
v_hash_414_ = lean_ctor_get_uint64(v_target_407_, sizeof(void*)*2);
v___x_415_ = lean_uint64_mix_hash(v___x_411_, v_hash_414_);
return v___x_415_;
}
}
}
default: 
{
lean_object* v_target_418_; lean_object* v_facet_419_; uint64_t v___x_420_; uint64_t v___x_421_; uint64_t v___x_422_; 
v_target_418_ = lean_ctor_get(v_x_383_, 0);
v_facet_419_ = lean_ctor_get(v_x_383_, 1);
v___x_420_ = 4ULL;
v___x_421_ = l_Lake_instHashableBuildKey_hash(v_target_418_);
v___x_422_ = lean_uint64_mix_hash(v___x_420_, v___x_421_);
if (lean_obj_tag(v_facet_419_) == 0)
{
uint64_t v___x_423_; uint64_t v___x_424_; 
v___x_423_ = 1723ULL;
v___x_424_ = lean_uint64_mix_hash(v___x_422_, v___x_423_);
return v___x_424_;
}
else
{
uint64_t v_hash_425_; uint64_t v___x_426_; 
v_hash_425_ = lean_ctor_get_uint64(v_facet_419_, sizeof(void*)*2);
v___x_426_ = lean_uint64_mix_hash(v___x_422_, v_hash_425_);
return v___x_426_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instHashableBuildKey_hash___boxed(lean_object* v_x_427_){
_start:
{
uint64_t v_res_428_; lean_object* v_r_429_; 
v_res_428_ = l_Lake_instHashableBuildKey_hash(v_x_427_);
lean_dec_ref(v_x_427_);
v_r_429_ = lean_box_uint64(v_res_428_);
return v_r_429_;
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_mk(lean_object* v_key_432_){
_start:
{
lean_inc_ref(v_key_432_);
return v_key_432_;
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_mk___boxed(lean_object* v_key_433_){
_start:
{
lean_object* v_res_434_; 
v_res_434_ = l_Lake_PartialBuildKey_mk(v_key_433_);
lean_dec_ref(v_key_433_);
return v_res_434_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_instRepr___aux__1(lean_object* v_x_437_, lean_object* v_prec_438_){
_start:
{
lean_object* v___x_439_; 
v___x_439_ = l_Lake_instReprBuildKey_repr(v_x_437_, v_prec_438_);
return v___x_439_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_instRepr___aux__1___boxed(lean_object* v_x_440_, lean_object* v_prec_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l___private_Lake_Build_Key_0__Lake_PartialBuildKey_instRepr___aux__1(v_x_440_, v_prec_441_);
lean_dec(v_prec_441_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget(lean_object* v_pkg_453_, lean_object* v_target_454_){
_start:
{
lean_object* v_str_455_; lean_object* v_startInclusive_456_; lean_object* v_endExclusive_457_; lean_object* v___x_458_; lean_object* v___x_459_; uint8_t v___x_460_; 
v_str_455_ = lean_ctor_get(v_target_454_, 0);
v_startInclusive_456_ = lean_ctor_get(v_target_454_, 1);
v_endExclusive_457_ = lean_ctor_get(v_target_454_, 2);
v___x_458_ = lean_nat_sub(v_endExclusive_457_, v_startInclusive_456_);
v___x_459_ = lean_unsigned_to_nat(0u);
v___x_460_ = lean_nat_dec_eq(v___x_458_, v___x_459_);
if (v___x_460_ == 0)
{
lean_object* v___x_466_; uint8_t v___x_467_; 
v___x_466_ = lean_unsigned_to_nat(1u);
v___x_467_ = lean_nat_dec_le(v___x_466_, v___x_458_);
lean_dec(v___x_458_);
if (v___x_467_ == 0)
{
goto v___jp_461_;
}
else
{
lean_object* v___x_468_; uint8_t v___x_469_; 
v___x_468_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__0));
v___x_469_ = lean_string_memcmp(v_str_455_, v___x_468_, v_startInclusive_456_, v___x_459_, v___x_466_);
if (v___x_469_ == 0)
{
goto v___jp_461_;
}
else
{
lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v_target_473_; lean_object* v___x_474_; lean_object* v___x_475_; 
v___x_470_ = l_String_Slice_Pos_nextn___flat(v_str_455_, v_startInclusive_456_, v_endExclusive_457_, v___x_459_, v___x_466_);
v___x_471_ = lean_nat_add(v_startInclusive_456_, v___x_470_);
lean_dec(v___x_470_);
v___x_472_ = lean_string_utf8_extract_fast(v_str_455_, v___x_471_, v_endExclusive_457_);
lean_dec(v___x_471_);
v_target_473_ = l_Lake_stringToLegalOrSimpleName(v___x_472_);
v___x_474_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_474_, 0, v_pkg_453_);
lean_ctor_set(v___x_474_, 1, v_target_473_);
v___x_475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_475_, 0, v___x_474_);
return v___x_475_;
}
}
v___jp_461_:
{
lean_object* v___x_462_; lean_object* v_target_463_; lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_462_ = lean_string_utf8_extract_fast(v_str_455_, v_startInclusive_456_, v_endExclusive_457_);
v_target_463_ = l_Lake_stringToLegalOrSimpleName(v___x_462_);
v___x_464_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_464_, 0, v_pkg_453_);
lean_ctor_set(v___x_464_, 1, v_target_463_);
v___x_465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_465_, 0, v___x_464_);
return v___x_465_;
}
}
else
{
lean_object* v___x_476_; 
lean_dec(v___x_458_);
lean_dec(v_pkg_453_);
v___x_476_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__2));
return v___x_476_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___boxed(lean_object* v_pkg_477_, lean_object* v_target_478_){
_start:
{
lean_object* v_res_479_; 
v_res_479_ = l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget(v_pkg_477_, v_target_478_);
lean_dec_ref(v_target_478_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg(){
_start:
{
lean_object* v___x_483_; 
v___x_483_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg___closed__0));
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg___boxed(lean_object* v___dummy_484_){
_start:
{
lean_object* v_res_485_; 
v_res_485_ = l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg();
return v_res_485_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___closed__0(void){
_start:
{
lean_object* v___x_486_; 
v___x_486_ = l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg();
return v___x_486_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0(lean_object* v_s_487_){
_start:
{
lean_object* v___x_488_; 
v___x_488_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___closed__0);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___boxed(lean_object* v_s_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0(v_s_489_);
lean_dec_ref(v_s_489_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1___redArg(lean_object* v_s_491_, lean_object* v___x_492_, lean_object* v___x_493_, lean_object* v_a_494_, lean_object* v_b_495_){
_start:
{
if (lean_obj_tag(v_a_494_) == 0)
{
lean_object* v_currPos_496_; lean_object* v_searcher_497_; lean_object* v___x_499_; uint8_t v_isShared_500_; uint8_t v_isSharedCheck_527_; 
v_currPos_496_ = lean_ctor_get(v_a_494_, 0);
v_searcher_497_ = lean_ctor_get(v_a_494_, 1);
v_isSharedCheck_527_ = !lean_is_exclusive(v_a_494_);
if (v_isSharedCheck_527_ == 0)
{
v___x_499_ = v_a_494_;
v_isShared_500_ = v_isSharedCheck_527_;
goto v_resetjp_498_;
}
else
{
lean_inc(v_searcher_497_);
lean_inc(v_currPos_496_);
lean_dec(v_a_494_);
v___x_499_ = lean_box(0);
v_isShared_500_ = v_isSharedCheck_527_;
goto v_resetjp_498_;
}
v_resetjp_498_:
{
lean_object* v_it_502_; lean_object* v_startInclusive_503_; lean_object* v_endExclusive_504_; uint8_t v_decide_508_; 
v_decide_508_ = lean_nat_dec_eq(v_searcher_497_, v___x_493_);
if (v_decide_508_ == 0)
{
uint32_t v___x_509_; uint32_t v___x_510_; uint8_t v___x_511_; 
v___x_509_ = 47;
v___x_510_ = lean_string_utf8_get_fast(v_s_491_, v_searcher_497_);
v___x_511_ = lean_uint32_dec_eq(v___x_510_, v___x_509_);
if (v___x_511_ == 0)
{
lean_object* v___x_512_; lean_object* v___x_514_; 
v___x_512_ = lean_string_utf8_next_fast(v_s_491_, v_searcher_497_);
lean_dec(v_searcher_497_);
if (v_isShared_500_ == 0)
{
lean_ctor_set(v___x_499_, 1, v___x_512_);
v___x_514_ = v___x_499_;
goto v_reusejp_513_;
}
else
{
lean_object* v_reuseFailAlloc_516_; 
v_reuseFailAlloc_516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_516_, 0, v_currPos_496_);
lean_ctor_set(v_reuseFailAlloc_516_, 1, v___x_512_);
v___x_514_ = v_reuseFailAlloc_516_;
goto v_reusejp_513_;
}
v_reusejp_513_:
{
v_a_494_ = v___x_514_;
goto _start;
}
}
else
{
lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v_slice_520_; lean_object* v_nextIt_522_; 
v___x_517_ = lean_string_utf8_next_fast(v_s_491_, v_searcher_497_);
v___x_518_ = lean_nat_sub(v___x_517_, v_searcher_497_);
v___x_519_ = lean_nat_add(v_searcher_497_, v___x_518_);
lean_dec(v___x_518_);
v_slice_520_ = l_String_Slice_subslice_x21(v___x_492_, v_currPos_496_, v_searcher_497_);
lean_inc(v___x_519_);
if (v_isShared_500_ == 0)
{
lean_ctor_set(v___x_499_, 1, v___x_519_);
lean_ctor_set(v___x_499_, 0, v___x_519_);
v_nextIt_522_ = v___x_499_;
goto v_reusejp_521_;
}
else
{
lean_object* v_reuseFailAlloc_525_; 
v_reuseFailAlloc_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_525_, 0, v___x_519_);
lean_ctor_set(v_reuseFailAlloc_525_, 1, v___x_519_);
v_nextIt_522_ = v_reuseFailAlloc_525_;
goto v_reusejp_521_;
}
v_reusejp_521_:
{
lean_object* v_startInclusive_523_; lean_object* v_endExclusive_524_; 
v_startInclusive_523_ = lean_ctor_get(v_slice_520_, 0);
lean_inc(v_startInclusive_523_);
v_endExclusive_524_ = lean_ctor_get(v_slice_520_, 1);
lean_inc(v_endExclusive_524_);
lean_dec_ref(v_slice_520_);
v_it_502_ = v_nextIt_522_;
v_startInclusive_503_ = v_startInclusive_523_;
v_endExclusive_504_ = v_endExclusive_524_;
goto v___jp_501_;
}
}
}
else
{
lean_object* v___x_526_; 
lean_del_object(v___x_499_);
lean_dec(v_searcher_497_);
v___x_526_ = lean_box(1);
lean_inc(v___x_493_);
v_it_502_ = v___x_526_;
v_startInclusive_503_ = v_currPos_496_;
v_endExclusive_504_ = v___x_493_;
goto v___jp_501_;
}
v___jp_501_:
{
lean_object* v___x_505_; lean_object* v___x_506_; 
lean_inc_ref(v_s_491_);
v___x_505_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_505_, 0, v_s_491_);
lean_ctor_set(v___x_505_, 1, v_startInclusive_503_);
lean_ctor_set(v___x_505_, 2, v_endExclusive_504_);
v___x_506_ = lean_array_push(v_b_495_, v___x_505_);
v_a_494_ = v_it_502_;
v_b_495_ = v___x_506_;
goto _start;
}
}
}
else
{
lean_dec(v___x_493_);
lean_dec_ref(v_s_491_);
return v_b_495_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1___redArg___boxed(lean_object* v_s_528_, lean_object* v___x_529_, lean_object* v___x_530_, lean_object* v_a_531_, lean_object* v_b_532_){
_start:
{
lean_object* v_res_533_; 
v_res_533_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1___redArg(v_s_528_, v___x_529_, v___x_530_, v_a_531_, v_b_532_);
lean_dec_ref(v___x_529_);
return v_res_533_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget(lean_object* v_s_545_){
_start:
{
lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
v___x_548_ = lean_unsigned_to_nat(0u);
v___x_549_ = lean_string_utf8_byte_size(v_s_545_);
lean_inc_ref(v_s_545_);
v___x_550_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_550_, 0, v_s_545_);
lean_ctor_set(v___x_550_, 1, v___x_548_);
lean_ctor_set(v___x_550_, 2, v___x_549_);
v___x_551_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___closed__0);
v___x_552_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__2));
v___x_553_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1___redArg(v_s_545_, v___x_550_, v___x_549_, v___x_551_, v___x_552_);
lean_dec_ref_known(v___x_550_, 3);
v___x_554_ = lean_array_to_list(v___x_553_);
if (lean_obj_tag(v___x_554_) == 1)
{
lean_object* v_tail_555_; 
v_tail_555_ = lean_ctor_get(v___x_554_, 1);
if (lean_obj_tag(v_tail_555_) == 0)
{
lean_object* v_head_556_; lean_object* v_str_557_; lean_object* v_startInclusive_558_; lean_object* v_endExclusive_559_; lean_object* v___x_560_; uint8_t v___x_561_; 
v_head_556_ = lean_ctor_get(v___x_554_, 0);
lean_inc(v_head_556_);
lean_dec_ref_known(v___x_554_, 2);
v_str_557_ = lean_ctor_get(v_head_556_, 0);
v_startInclusive_558_ = lean_ctor_get(v_head_556_, 1);
v_endExclusive_559_ = lean_ctor_get(v_head_556_, 2);
v___x_560_ = lean_nat_sub(v_endExclusive_559_, v_startInclusive_558_);
v___x_561_ = lean_nat_dec_eq(v___x_560_, v___x_548_);
if (v___x_561_ == 0)
{
lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_579_ = lean_unsigned_to_nat(1u);
v___x_580_ = lean_nat_dec_le(v___x_579_, v___x_560_);
if (v___x_580_ == 0)
{
goto v___jp_565_;
}
else
{
lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_581_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__5));
v___x_582_ = lean_string_memcmp(v_str_557_, v___x_581_, v_startInclusive_558_, v___x_548_, v___x_579_);
if (v___x_582_ == 0)
{
goto v___jp_565_;
}
else
{
lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; uint8_t v___x_586_; 
lean_inc(v_endExclusive_559_);
lean_inc(v_startInclusive_558_);
lean_inc_ref(v_str_557_);
lean_dec(v___x_560_);
lean_dec(v_head_556_);
v___x_583_ = l_String_Slice_Pos_nextn___flat(v_str_557_, v_startInclusive_558_, v_endExclusive_559_, v___x_548_, v___x_579_);
v___x_584_ = lean_nat_add(v_startInclusive_558_, v___x_583_);
lean_dec(v___x_583_);
lean_dec(v_startInclusive_558_);
v___x_585_ = lean_nat_sub(v_endExclusive_559_, v___x_584_);
v___x_586_ = lean_nat_dec_eq(v___x_585_, v___x_548_);
lean_dec(v___x_585_);
if (v___x_586_ == 0)
{
lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_587_ = lean_string_utf8_extract_fast(v_str_557_, v___x_584_, v_endExclusive_559_);
lean_dec(v_endExclusive_559_);
lean_dec(v___x_584_);
lean_dec_ref(v_str_557_);
v___x_588_ = l_Lake_stringToLegalOrSimpleName(v___x_587_);
v___x_589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_589_, 0, v___x_588_);
v___x_590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_590_, 0, v___x_589_);
return v___x_590_;
}
else
{
lean_object* v___x_591_; 
lean_dec(v___x_584_);
lean_dec(v_endExclusive_559_);
lean_dec_ref(v_str_557_);
v___x_591_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__6));
return v___x_591_;
}
}
}
v___jp_562_:
{
lean_object* v___x_563_; lean_object* v___x_564_; 
v___x_563_ = lean_box(0);
v___x_564_ = l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget(v___x_563_, v_head_556_);
lean_dec(v_head_556_);
return v___x_564_;
}
v___jp_565_:
{
lean_object* v___x_566_; uint8_t v___x_567_; 
v___x_566_ = lean_unsigned_to_nat(1u);
v___x_567_ = lean_nat_dec_le(v___x_566_, v___x_560_);
lean_dec(v___x_560_);
if (v___x_567_ == 0)
{
goto v___jp_562_;
}
else
{
lean_object* v___x_568_; uint8_t v___x_569_; 
v___x_568_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__0));
v___x_569_ = lean_string_memcmp(v_str_557_, v___x_568_, v_startInclusive_558_, v___x_548_, v___x_566_);
if (v___x_569_ == 0)
{
goto v___jp_562_;
}
else
{
lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; uint8_t v___x_573_; 
lean_inc(v_endExclusive_559_);
lean_inc(v_startInclusive_558_);
lean_inc_ref(v_str_557_);
lean_dec(v_head_556_);
v___x_570_ = l_String_Slice_Pos_nextn___flat(v_str_557_, v_startInclusive_558_, v_endExclusive_559_, v___x_548_, v___x_566_);
v___x_571_ = lean_nat_add(v_startInclusive_558_, v___x_570_);
lean_dec(v___x_570_);
lean_dec(v_startInclusive_558_);
v___x_572_ = lean_nat_sub(v_endExclusive_559_, v___x_571_);
v___x_573_ = lean_nat_dec_eq(v___x_572_, v___x_548_);
lean_dec(v___x_572_);
if (v___x_573_ == 0)
{
lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; 
v___x_574_ = lean_string_utf8_extract_fast(v_str_557_, v___x_571_, v_endExclusive_559_);
lean_dec(v_endExclusive_559_);
lean_dec(v___x_571_);
lean_dec_ref(v_str_557_);
v___x_575_ = l_Lake_stringToLegalOrSimpleName(v___x_574_);
v___x_576_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_576_, 0, v___x_575_);
v___x_577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_577_, 0, v___x_576_);
return v___x_577_;
}
else
{
lean_object* v___x_578_; 
lean_dec(v___x_571_);
lean_dec(v_endExclusive_559_);
lean_dec_ref(v_str_557_);
v___x_578_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__4));
return v___x_578_;
}
}
}
}
}
else
{
lean_object* v___x_592_; 
lean_dec(v___x_560_);
lean_dec(v_head_556_);
v___x_592_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__6));
return v___x_592_;
}
}
else
{
lean_object* v_tail_593_; 
lean_inc_ref(v_tail_555_);
v_tail_593_ = lean_ctor_get(v_tail_555_, 1);
if (lean_obj_tag(v_tail_593_) == 0)
{
lean_object* v_head_594_; lean_object* v_head_595_; lean_object* v_str_596_; lean_object* v_startInclusive_597_; lean_object* v_endExclusive_598_; lean_object* v_str_600_; lean_object* v_startInclusive_601_; lean_object* v_endExclusive_602_; lean_object* v___x_610_; lean_object* v___x_611_; uint8_t v___x_612_; 
v_head_594_ = lean_ctor_get(v___x_554_, 0);
lean_inc(v_head_594_);
lean_dec_ref_known(v___x_554_, 2);
v_head_595_ = lean_ctor_get(v_tail_555_, 0);
lean_inc(v_head_595_);
lean_dec_ref_known(v_tail_555_, 2);
v_str_596_ = lean_ctor_get(v_head_594_, 0);
lean_inc_ref(v_str_596_);
v_startInclusive_597_ = lean_ctor_get(v_head_594_, 1);
lean_inc(v_startInclusive_597_);
v_endExclusive_598_ = lean_ctor_get(v_head_594_, 2);
lean_inc(v_endExclusive_598_);
lean_dec(v_head_594_);
v___x_610_ = lean_unsigned_to_nat(1u);
v___x_611_ = lean_nat_sub(v_endExclusive_598_, v_startInclusive_597_);
v___x_612_ = lean_nat_dec_le(v___x_610_, v___x_611_);
lean_dec(v___x_611_);
if (v___x_612_ == 0)
{
v_str_600_ = v_str_596_;
v_startInclusive_601_ = v_startInclusive_597_;
v_endExclusive_602_ = v_endExclusive_598_;
goto v___jp_599_;
}
else
{
lean_object* v___x_613_; uint8_t v___x_614_; 
v___x_613_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__5));
v___x_614_ = lean_string_memcmp(v_str_596_, v___x_613_, v_startInclusive_597_, v___x_548_, v___x_610_);
if (v___x_614_ == 0)
{
v_str_600_ = v_str_596_;
v_startInclusive_601_ = v_startInclusive_597_;
v_endExclusive_602_ = v_endExclusive_598_;
goto v___jp_599_;
}
else
{
lean_object* v___x_615_; lean_object* v___x_616_; 
v___x_615_ = l_String_Slice_Pos_nextn___flat(v_str_596_, v_startInclusive_597_, v_endExclusive_598_, v___x_548_, v___x_610_);
v___x_616_ = lean_nat_add(v_startInclusive_597_, v___x_615_);
lean_dec(v___x_615_);
lean_dec(v_startInclusive_597_);
v_str_600_ = v_str_596_;
v_startInclusive_601_ = v___x_616_;
v_endExclusive_602_ = v_endExclusive_598_;
goto v___jp_599_;
}
}
v___jp_599_:
{
lean_object* v___x_603_; uint8_t v___x_604_; 
v___x_603_ = lean_nat_sub(v_endExclusive_602_, v_startInclusive_601_);
v___x_604_ = lean_nat_dec_eq(v___x_603_, v___x_548_);
lean_dec(v___x_603_);
if (v___x_604_ == 0)
{
lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; 
v___x_605_ = lean_string_utf8_extract_fast(v_str_600_, v_startInclusive_601_, v_endExclusive_602_);
lean_dec(v_endExclusive_602_);
lean_dec(v_startInclusive_601_);
lean_dec_ref(v_str_600_);
v___x_606_ = l_Lake_stringToLegalOrSimpleName(v___x_605_);
v___x_607_ = l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget(v___x_606_, v_head_595_);
lean_dec(v_head_595_);
return v___x_607_;
}
else
{
lean_object* v___x_608_; lean_object* v___x_609_; 
lean_dec(v_endExclusive_602_);
lean_dec(v_startInclusive_601_);
lean_dec_ref(v_str_600_);
v___x_608_ = lean_box(0);
v___x_609_ = l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget(v___x_608_, v_head_595_);
lean_dec(v_head_595_);
return v___x_609_;
}
}
}
else
{
lean_dec_ref_known(v_tail_555_, 2);
lean_dec_ref_known(v___x_554_, 2);
goto v___jp_546_;
}
}
}
else
{
lean_dec(v___x_554_);
goto v___jp_546_;
}
v___jp_546_:
{
lean_object* v___x_547_; 
v___x_547_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__1));
return v___x_547_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1(lean_object* v_s_617_, lean_object* v___x_618_, lean_object* v___x_619_, lean_object* v_inst_620_, lean_object* v_R_621_, lean_object* v_a_622_, lean_object* v_b_623_){
_start:
{
lean_object* v___x_624_; 
v___x_624_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1___redArg(v_s_617_, v___x_618_, v___x_619_, v_a_622_, v_b_623_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1___boxed(lean_object* v_s_625_, lean_object* v___x_626_, lean_object* v___x_627_, lean_object* v_inst_628_, lean_object* v_R_629_, lean_object* v_a_630_, lean_object* v_b_631_){
_start:
{
lean_object* v_res_632_; 
v_res_632_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__1(v_s_625_, v___x_626_, v___x_627_, v_inst_628_, v_R_629_, v_a_630_, v_b_631_);
lean_dec_ref(v___x_626_);
return v_res_632_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___redArg(){
_start:
{
lean_object* v___x_634_; 
v___x_634_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget_spec__0___redArg___closed__0));
return v___x_634_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___redArg___boxed(lean_object* v___dummy_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___redArg();
return v_res_636_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___closed__0(void){
_start:
{
lean_object* v___x_637_; 
v___x_637_ = l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___redArg();
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0(lean_object* v_s_638_){
_start:
{
lean_object* v___x_639_; 
v___x_639_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___closed__0);
return v___x_639_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___boxed(lean_object* v_s_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0(v_s_640_);
lean_dec_ref(v_s_640_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lake_PartialBuildKey_parse_spec__2(lean_object* v_msg_643_){
_start:
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_644_ = ((lean_object*)(l_panic___at___00Lake_PartialBuildKey_parse_spec__2___closed__0));
v___x_645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_645_, 0, v___x_644_);
v___x_646_ = lean_panic_fn_borrowed(v___x_645_, v_msg_643_);
lean_dec_ref_known(v___x_645_, 1);
return v___x_646_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1___redArg(lean_object* v_s_647_, lean_object* v___x_648_, lean_object* v___x_649_, lean_object* v_a_650_, lean_object* v_b_651_){
_start:
{
if (lean_obj_tag(v_a_650_) == 0)
{
lean_object* v_currPos_652_; lean_object* v_searcher_653_; lean_object* v___x_655_; uint8_t v_isShared_656_; uint8_t v_isSharedCheck_684_; 
v_currPos_652_ = lean_ctor_get(v_a_650_, 0);
v_searcher_653_ = lean_ctor_get(v_a_650_, 1);
v_isSharedCheck_684_ = !lean_is_exclusive(v_a_650_);
if (v_isSharedCheck_684_ == 0)
{
v___x_655_ = v_a_650_;
v_isShared_656_ = v_isSharedCheck_684_;
goto v_resetjp_654_;
}
else
{
lean_inc(v_searcher_653_);
lean_inc(v_currPos_652_);
lean_dec(v_a_650_);
v___x_655_ = lean_box(0);
v_isShared_656_ = v_isSharedCheck_684_;
goto v_resetjp_654_;
}
v_resetjp_654_:
{
lean_object* v_it_658_; lean_object* v_startInclusive_659_; lean_object* v_endExclusive_660_; uint8_t v_decide_665_; 
v_decide_665_ = lean_nat_dec_eq(v_searcher_653_, v___x_649_);
if (v_decide_665_ == 0)
{
uint32_t v___x_666_; uint32_t v___x_667_; uint8_t v___x_668_; 
v___x_666_ = 58;
v___x_667_ = lean_string_utf8_get_fast(v_s_647_, v_searcher_653_);
v___x_668_ = lean_uint32_dec_eq(v___x_667_, v___x_666_);
if (v___x_668_ == 0)
{
lean_object* v___x_669_; lean_object* v___x_671_; 
v___x_669_ = lean_string_utf8_next_fast(v_s_647_, v_searcher_653_);
lean_dec(v_searcher_653_);
if (v_isShared_656_ == 0)
{
lean_ctor_set(v___x_655_, 1, v___x_669_);
v___x_671_ = v___x_655_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_673_; 
v_reuseFailAlloc_673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_673_, 0, v_currPos_652_);
lean_ctor_set(v_reuseFailAlloc_673_, 1, v___x_669_);
v___x_671_ = v_reuseFailAlloc_673_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
v_a_650_ = v___x_671_;
goto _start;
}
}
else
{
lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v_slice_677_; lean_object* v_nextIt_679_; 
v___x_674_ = lean_string_utf8_next_fast(v_s_647_, v_searcher_653_);
v___x_675_ = lean_nat_sub(v___x_674_, v_searcher_653_);
v___x_676_ = lean_nat_add(v_searcher_653_, v___x_675_);
lean_dec(v___x_675_);
v_slice_677_ = l_String_Slice_subslice_x21(v___x_648_, v_currPos_652_, v_searcher_653_);
lean_inc(v___x_676_);
if (v_isShared_656_ == 0)
{
lean_ctor_set(v___x_655_, 1, v___x_676_);
lean_ctor_set(v___x_655_, 0, v___x_676_);
v_nextIt_679_ = v___x_655_;
goto v_reusejp_678_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v___x_676_);
lean_ctor_set(v_reuseFailAlloc_682_, 1, v___x_676_);
v_nextIt_679_ = v_reuseFailAlloc_682_;
goto v_reusejp_678_;
}
v_reusejp_678_:
{
lean_object* v_startInclusive_680_; lean_object* v_endExclusive_681_; 
v_startInclusive_680_ = lean_ctor_get(v_slice_677_, 0);
lean_inc(v_startInclusive_680_);
v_endExclusive_681_ = lean_ctor_get(v_slice_677_, 1);
lean_inc(v_endExclusive_681_);
lean_dec_ref(v_slice_677_);
v_it_658_ = v_nextIt_679_;
v_startInclusive_659_ = v_startInclusive_680_;
v_endExclusive_660_ = v_endExclusive_681_;
goto v___jp_657_;
}
}
}
else
{
lean_object* v___x_683_; 
lean_del_object(v___x_655_);
lean_dec(v_searcher_653_);
v___x_683_ = lean_box(1);
lean_inc(v___x_649_);
v_it_658_ = v___x_683_;
v_startInclusive_659_ = v_currPos_652_;
v_endExclusive_660_ = v___x_649_;
goto v___jp_657_;
}
v___jp_657_:
{
lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; 
lean_inc_ref(v_s_647_);
v___x_661_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_661_, 0, v_s_647_);
lean_ctor_set(v___x_661_, 1, v_startInclusive_659_);
lean_ctor_set(v___x_661_, 2, v_endExclusive_660_);
v___x_662_ = l_String_Slice_toString(v___x_661_);
lean_dec_ref_known(v___x_661_, 3);
v___x_663_ = lean_array_push(v_b_651_, v___x_662_);
v_a_650_ = v_it_658_;
v_b_651_ = v___x_663_;
goto _start;
}
}
}
else
{
lean_dec(v___x_649_);
lean_dec_ref(v_s_647_);
return v_b_651_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1___redArg___boxed(lean_object* v_s_685_, lean_object* v___x_686_, lean_object* v___x_687_, lean_object* v_a_688_, lean_object* v_b_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1___redArg(v_s_685_, v___x_686_, v___x_687_, v_a_688_, v_b_689_);
lean_dec_ref(v___x_686_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3(lean_object* v_x_694_, lean_object* v_x_695_){
_start:
{
if (lean_obj_tag(v_x_695_) == 0)
{
lean_object* v___x_696_; 
v___x_696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_696_, 0, v_x_694_);
return v___x_696_;
}
else
{
lean_object* v_head_697_; lean_object* v_tail_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_711_; 
v_head_697_ = lean_ctor_get(v_x_695_, 0);
v_tail_698_ = lean_ctor_get(v_x_695_, 1);
v_isSharedCheck_711_ = !lean_is_exclusive(v_x_695_);
if (v_isSharedCheck_711_ == 0)
{
v___x_700_ = v_x_695_;
v_isShared_701_ = v_isSharedCheck_711_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_tail_698_);
lean_inc(v_head_697_);
lean_dec(v_x_695_);
v___x_700_ = lean_box(0);
v_isShared_701_ = v_isSharedCheck_711_;
goto v_resetjp_699_;
}
v_resetjp_699_:
{
lean_object* v___x_702_; lean_object* v___x_703_; uint8_t v___x_704_; 
v___x_702_ = lean_string_utf8_byte_size(v_head_697_);
v___x_703_ = lean_unsigned_to_nat(0u);
v___x_704_ = lean_nat_dec_eq(v___x_702_, v___x_703_);
if (v___x_704_ == 0)
{
lean_object* v___x_705_; lean_object* v___x_707_; 
v___x_705_ = l_Lake_stringToLegalOrSimpleName(v_head_697_);
if (v_isShared_701_ == 0)
{
lean_ctor_set_tag(v___x_700_, 4);
lean_ctor_set(v___x_700_, 1, v___x_705_);
lean_ctor_set(v___x_700_, 0, v_x_694_);
v___x_707_ = v___x_700_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v_x_694_);
lean_ctor_set(v_reuseFailAlloc_709_, 1, v___x_705_);
v___x_707_ = v_reuseFailAlloc_709_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
v_x_694_ = v___x_707_;
v_x_695_ = v_tail_698_;
goto _start;
}
}
else
{
lean_object* v___x_710_; 
lean_del_object(v___x_700_);
lean_dec(v_tail_698_);
lean_dec(v_head_697_);
lean_dec_ref(v_x_694_);
v___x_710_ = ((lean_object*)(l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3___closed__1));
return v___x_710_;
}
}
}
}
}
static lean_object* _init_l_Lake_PartialBuildKey_parse___closed__4(void){
_start:
{
lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; 
v___x_717_ = ((lean_object*)(l_Lake_PartialBuildKey_parse___closed__3));
v___x_718_ = lean_unsigned_to_nat(4u);
v___x_719_ = lean_unsigned_to_nat(65u);
v___x_720_ = ((lean_object*)(l_Lake_PartialBuildKey_parse___closed__2));
v___x_721_ = ((lean_object*)(l_Lake_PartialBuildKey_parse___closed__1));
v___x_722_ = l_mkPanicMessageWithDecl(v___x_721_, v___x_720_, v___x_719_, v___x_718_, v___x_717_);
return v___x_722_;
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_parse(lean_object* v_s_726_){
_start:
{
lean_object* v___x_727_; lean_object* v___x_728_; uint8_t v___x_729_; 
v___x_727_ = lean_string_utf8_byte_size(v_s_726_);
v___x_728_ = lean_unsigned_to_nat(0u);
v___x_729_ = lean_nat_dec_eq(v___x_727_, v___x_728_);
if (v___x_729_ == 0)
{
lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; 
lean_inc_ref(v_s_726_);
v___x_730_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_730_, 0, v_s_726_);
lean_ctor_set(v___x_730_, 1, v___x_728_);
lean_ctor_set(v___x_730_, 2, v___x_727_);
v___x_731_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_PartialBuildKey_parse_spec__0___closed__0);
v___x_732_ = ((lean_object*)(l_Lake_PartialBuildKey_parse___closed__0));
v___x_733_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1___redArg(v_s_726_, v___x_730_, v___x_727_, v___x_731_, v___x_732_);
lean_dec_ref_known(v___x_730_, 3);
v___x_734_ = lean_array_to_list(v___x_733_);
if (lean_obj_tag(v___x_734_) == 0)
{
lean_object* v___x_735_; lean_object* v___x_736_; 
v___x_735_ = lean_obj_once(&l_Lake_PartialBuildKey_parse___closed__4, &l_Lake_PartialBuildKey_parse___closed__4_once, _init_l_Lake_PartialBuildKey_parse___closed__4);
v___x_736_ = l_panic___at___00Lake_PartialBuildKey_parse_spec__2(v___x_735_);
return v___x_736_;
}
else
{
lean_object* v_head_737_; lean_object* v_tail_738_; lean_object* v___x_739_; 
v_head_737_ = lean_ctor_get(v___x_734_, 0);
lean_inc(v_head_737_);
v_tail_738_ = lean_ctor_get(v___x_734_, 1);
lean_inc(v_tail_738_);
lean_dec_ref_known(v___x_734_, 2);
v___x_739_ = l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget(v_head_737_);
if (lean_obj_tag(v___x_739_) == 0)
{
lean_dec(v_tail_738_);
return v___x_739_;
}
else
{
lean_object* v_a_740_; lean_object* v___x_741_; 
v_a_740_ = lean_ctor_get(v___x_739_, 0);
lean_inc(v_a_740_);
lean_dec_ref_known(v___x_739_, 1);
v___x_741_ = l_List_foldlM___at___00Lake_PartialBuildKey_parse_spec__3(v_a_740_, v_tail_738_);
return v___x_741_;
}
}
}
else
{
lean_object* v___x_742_; 
lean_dec_ref(v_s_726_);
v___x_742_ = ((lean_object*)(l_Lake_PartialBuildKey_parse___closed__6));
return v___x_742_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1(lean_object* v_s_743_, lean_object* v___x_744_, lean_object* v___x_745_, lean_object* v_inst_746_, lean_object* v_R_747_, lean_object* v_a_748_, lean_object* v_b_749_){
_start:
{
lean_object* v___x_750_; 
v___x_750_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1___redArg(v_s_743_, v___x_744_, v___x_745_, v_a_748_, v_b_749_);
return v___x_750_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1___boxed(lean_object* v_s_751_, lean_object* v___x_752_, lean_object* v___x_753_, lean_object* v_inst_754_, lean_object* v_R_755_, lean_object* v_a_756_, lean_object* v_b_757_){
_start:
{
lean_object* v_res_758_; 
v_res_758_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_PartialBuildKey_parse_spec__1(v_s_751_, v___x_752_, v___x_753_, v_inst_754_, v_R_755_, v_a_756_, v_b_757_);
lean_dec_ref(v___x_752_);
return v_res_758_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_toString_getPkgName(lean_object* v_p_759_){
_start:
{
if (lean_obj_tag(v_p_759_) == 2)
{
lean_object* v_pre_760_; 
v_pre_760_ = lean_ctor_get(v_p_759_, 0);
lean_inc(v_pre_760_);
return v_pre_760_;
}
else
{
lean_inc(v_p_759_);
return v_p_759_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_PartialBuildKey_toString_getPkgName___boxed(lean_object* v_p_761_){
_start:
{
lean_object* v_res_762_; 
v_res_762_ = l___private_Lake_Build_Key_0__Lake_PartialBuildKey_toString_getPkgName(v_p_761_);
lean_dec(v_p_761_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_toString(lean_object* v_x_766_){
_start:
{
switch(lean_obj_tag(v_x_766_))
{
case 0:
{
lean_object* v_module_767_; lean_object* v___x_768_; uint8_t v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; 
v_module_767_ = lean_ctor_get(v_x_766_, 0);
lean_inc(v_module_767_);
lean_dec_ref_known(v_x_766_, 1);
v___x_768_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__0));
v___x_769_ = 1;
v___x_770_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_767_, v___x_769_);
v___x_771_ = lean_string_append(v___x_768_, v___x_770_);
lean_dec_ref(v___x_770_);
return v___x_771_;
}
case 1:
{
lean_object* v_package_772_; lean_object* v___y_774_; 
v_package_772_ = lean_ctor_get(v_x_766_, 0);
lean_inc(v_package_772_);
lean_dec_ref_known(v_x_766_, 1);
if (lean_obj_tag(v_package_772_) == 2)
{
lean_object* v_pre_780_; 
v_pre_780_ = lean_ctor_get(v_package_772_, 0);
lean_inc(v_pre_780_);
lean_dec_ref_known(v_package_772_, 2);
v___y_774_ = v_pre_780_;
goto v___jp_773_;
}
else
{
v___y_774_ = v_package_772_;
goto v___jp_773_;
}
v___jp_773_:
{
if (lean_obj_tag(v___y_774_) == 0)
{
lean_object* v___x_775_; 
v___x_775_ = ((lean_object*)(l_panic___at___00Lake_PartialBuildKey_parse_spec__2___closed__0));
return v___x_775_;
}
else
{
lean_object* v___x_776_; uint8_t v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; 
v___x_776_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__5));
v___x_777_ = 1;
v___x_778_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_774_, v___x_777_);
v___x_779_ = lean_string_append(v___x_776_, v___x_778_);
lean_dec_ref(v___x_778_);
return v___x_779_;
}
}
}
case 2:
{
lean_object* v_package_781_; lean_object* v_module_782_; lean_object* v___y_784_; 
v_package_781_ = lean_ctor_get(v_x_766_, 0);
lean_inc(v_package_781_);
v_module_782_ = lean_ctor_get(v_x_766_, 1);
lean_inc(v_module_782_);
lean_dec_ref_known(v_x_766_, 2);
if (lean_obj_tag(v_package_781_) == 2)
{
lean_object* v_pre_795_; 
v_pre_795_ = lean_ctor_get(v_package_781_, 0);
lean_inc(v_pre_795_);
lean_dec_ref_known(v_package_781_, 2);
v___y_784_ = v_pre_795_;
goto v___jp_783_;
}
else
{
v___y_784_ = v_package_781_;
goto v___jp_783_;
}
v___jp_783_:
{
if (lean_obj_tag(v___y_784_) == 0)
{
lean_object* v___x_785_; uint8_t v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; 
v___x_785_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__0));
v___x_786_ = 1;
v___x_787_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_782_, v___x_786_);
v___x_788_ = lean_string_append(v___x_785_, v___x_787_);
lean_dec_ref(v___x_787_);
return v___x_788_;
}
else
{
uint8_t v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; 
v___x_789_ = 1;
v___x_790_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_784_, v___x_789_);
v___x_791_ = ((lean_object*)(l_Lake_PartialBuildKey_toString___closed__0));
v___x_792_ = lean_string_append(v___x_790_, v___x_791_);
v___x_793_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_782_, v___x_789_);
v___x_794_ = lean_string_append(v___x_792_, v___x_793_);
lean_dec_ref(v___x_793_);
return v___x_794_;
}
}
}
case 3:
{
lean_object* v_package_796_; lean_object* v_target_797_; lean_object* v___y_799_; 
v_package_796_ = lean_ctor_get(v_x_766_, 0);
lean_inc(v_package_796_);
v_target_797_ = lean_ctor_get(v_x_766_, 1);
lean_inc(v_target_797_);
lean_dec_ref_known(v_x_766_, 2);
if (lean_obj_tag(v_package_796_) == 2)
{
lean_object* v_pre_808_; 
v_pre_808_ = lean_ctor_get(v_package_796_, 0);
lean_inc(v_pre_808_);
lean_dec_ref_known(v_package_796_, 2);
v___y_799_ = v_pre_808_;
goto v___jp_798_;
}
else
{
v___y_799_ = v_package_796_;
goto v___jp_798_;
}
v___jp_798_:
{
if (lean_obj_tag(v___y_799_) == 0)
{
uint8_t v___x_800_; lean_object* v___x_801_; 
v___x_800_ = 1;
v___x_801_ = l_Lean_Name_toString(v_target_797_, v___x_800_);
return v___x_801_;
}
else
{
uint8_t v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; 
v___x_802_ = 1;
v___x_803_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_799_, v___x_802_);
v___x_804_ = ((lean_object*)(l_Lake_PartialBuildKey_toString___closed__1));
v___x_805_ = lean_string_append(v___x_803_, v___x_804_);
v___x_806_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_target_797_, v___x_802_);
v___x_807_ = lean_string_append(v___x_805_, v___x_806_);
lean_dec_ref(v___x_806_);
return v___x_807_;
}
}
}
default: 
{
lean_object* v_target_809_; lean_object* v_facet_810_; uint8_t v___x_811_; 
v_target_809_ = lean_ctor_get(v_x_766_, 0);
lean_inc_ref(v_target_809_);
v_facet_810_ = lean_ctor_get(v_x_766_, 1);
lean_inc(v_facet_810_);
lean_dec_ref_known(v_x_766_, 2);
v___x_811_ = l_Lean_Name_isAnonymous(v_facet_810_);
if (v___x_811_ == 0)
{
lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; uint8_t v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_812_ = l_Lake_PartialBuildKey_toString(v_target_809_);
v___x_813_ = ((lean_object*)(l_Lake_PartialBuildKey_toString___closed__2));
v___x_814_ = lean_string_append(v___x_812_, v___x_813_);
v___x_815_ = 1;
v___x_816_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_facet_810_, v___x_815_);
v___x_817_ = lean_string_append(v___x_814_, v___x_816_);
lean_dec_ref(v___x_816_);
return v___x_817_;
}
else
{
lean_dec(v_facet_810_);
v_x_766_ = v_target_809_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_moduleFacet(lean_object* v_module_821_, lean_object* v_facet_822_){
_start:
{
lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_823_, 0, v_module_821_);
v___x_824_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_824_, 0, v___x_823_);
lean_ctor_set(v___x_824_, 1, v_facet_822_);
return v___x_824_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageFacet(lean_object* v_package_825_, lean_object* v_facet_826_){
_start:
{
lean_object* v___x_827_; lean_object* v___x_828_; 
v___x_827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_827_, 0, v_package_825_);
v___x_828_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_828_, 0, v___x_827_);
lean_ctor_set(v___x_828_, 1, v_facet_826_);
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_packageModuleFacet(lean_object* v_package_829_, lean_object* v_module_830_, lean_object* v_facet_831_){
_start:
{
lean_object* v___x_832_; lean_object* v___x_833_; 
v___x_832_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_832_, 0, v_package_829_);
lean_ctor_set(v___x_832_, 1, v_module_830_);
v___x_833_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_833_, 0, v___x_832_);
lean_ctor_set(v___x_833_, 1, v_facet_831_);
return v___x_833_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_targetFacet(lean_object* v_package_834_, lean_object* v_target_835_, lean_object* v_facet_836_){
_start:
{
lean_object* v___x_837_; lean_object* v___x_838_; 
v___x_837_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_837_, 0, v_package_834_);
lean_ctor_set(v___x_837_, 1, v_target_835_);
v___x_838_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_838_, 0, v___x_837_);
lean_ctor_set(v___x_838_, 1, v_facet_836_);
return v___x_838_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_customTarget(lean_object* v_package_839_, lean_object* v_target_840_){
_start:
{
lean_object* v___x_841_; 
v___x_841_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_841_, 0, v_package_839_);
lean_ctor_set(v___x_841_, 1, v_target_840_);
return v___x_841_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_toString(lean_object* v_x_842_){
_start:
{
switch(lean_obj_tag(v_x_842_))
{
case 0:
{
lean_object* v_module_843_; lean_object* v___x_844_; uint8_t v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; 
v_module_843_ = lean_ctor_get(v_x_842_, 0);
lean_inc(v_module_843_);
lean_dec_ref_known(v_x_842_, 1);
v___x_844_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parsePackageTarget___closed__0));
v___x_845_ = 1;
v___x_846_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_843_, v___x_845_);
v___x_847_ = lean_string_append(v___x_844_, v___x_846_);
lean_dec_ref(v___x_846_);
return v___x_847_;
}
case 1:
{
lean_object* v_package_848_; lean_object* v___x_849_; lean_object* v___x_850_; uint8_t v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
v_package_848_ = lean_ctor_get(v_x_842_, 0);
lean_inc(v_package_848_);
lean_dec_ref_known(v_x_842_, 1);
v___x_849_ = ((lean_object*)(l___private_Lake_Build_Key_0__Lake_PartialBuildKey_parse_parseTarget___closed__5));
v___x_850_ = l_Lean_Name_getPrefix(v_package_848_);
lean_dec(v_package_848_);
v___x_851_ = 1;
v___x_852_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_850_, v___x_851_);
v___x_853_ = lean_string_append(v___x_849_, v___x_852_);
lean_dec_ref(v___x_852_);
return v___x_853_;
}
case 2:
{
lean_object* v_package_854_; lean_object* v_module_855_; lean_object* v___x_856_; uint8_t v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; 
v_package_854_ = lean_ctor_get(v_x_842_, 0);
lean_inc(v_package_854_);
v_module_855_ = lean_ctor_get(v_x_842_, 1);
lean_inc(v_module_855_);
lean_dec_ref_known(v_x_842_, 2);
v___x_856_ = l_Lean_Name_getPrefix(v_package_854_);
lean_dec(v_package_854_);
v___x_857_ = 1;
v___x_858_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_856_, v___x_857_);
v___x_859_ = ((lean_object*)(l_Lake_PartialBuildKey_toString___closed__0));
v___x_860_ = lean_string_append(v___x_858_, v___x_859_);
v___x_861_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_855_, v___x_857_);
v___x_862_ = lean_string_append(v___x_860_, v___x_861_);
lean_dec_ref(v___x_861_);
return v___x_862_;
}
case 3:
{
lean_object* v_package_863_; lean_object* v_target_864_; lean_object* v___x_865_; uint8_t v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; 
v_package_863_ = lean_ctor_get(v_x_842_, 0);
lean_inc(v_package_863_);
v_target_864_ = lean_ctor_get(v_x_842_, 1);
lean_inc(v_target_864_);
lean_dec_ref_known(v_x_842_, 2);
v___x_865_ = l_Lean_Name_getPrefix(v_package_863_);
lean_dec(v_package_863_);
v___x_866_ = 1;
v___x_867_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_865_, v___x_866_);
v___x_868_ = ((lean_object*)(l_Lake_PartialBuildKey_toString___closed__1));
v___x_869_ = lean_string_append(v___x_867_, v___x_868_);
v___x_870_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_target_864_, v___x_866_);
v___x_871_ = lean_string_append(v___x_869_, v___x_870_);
lean_dec_ref(v___x_870_);
return v___x_871_;
}
default: 
{
lean_object* v_target_872_; lean_object* v_facet_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; uint8_t v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; 
v_target_872_ = lean_ctor_get(v_x_842_, 0);
lean_inc_ref(v_target_872_);
v_facet_873_ = lean_ctor_get(v_x_842_, 1);
lean_inc(v_facet_873_);
lean_dec_ref_known(v_x_842_, 2);
v___x_874_ = l_Lake_BuildKey_toString(v_target_872_);
v___x_875_ = ((lean_object*)(l_Lake_PartialBuildKey_toString___closed__2));
v___x_876_ = lean_string_append(v___x_874_, v___x_875_);
v___x_877_ = l_Lake_Name_eraseHead(v_facet_873_);
v___x_878_ = 1;
v___x_879_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_877_, v___x_878_);
v___x_880_ = lean_string_append(v___x_876_, v___x_879_);
lean_dec_ref(v___x_879_);
return v___x_880_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_toSimpleString(lean_object* v_x_881_){
_start:
{
lean_object* v_p_883_; lean_object* v_m_884_; 
switch(lean_obj_tag(v_x_881_))
{
case 0:
{
lean_object* v_module_892_; uint8_t v___x_893_; lean_object* v___x_894_; 
v_module_892_ = lean_ctor_get(v_x_881_, 0);
lean_inc(v_module_892_);
lean_dec_ref_known(v_x_881_, 1);
v___x_893_ = 1;
v___x_894_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_892_, v___x_893_);
return v___x_894_;
}
case 1:
{
lean_object* v_package_895_; lean_object* v___x_896_; uint8_t v___x_897_; lean_object* v___x_898_; 
v_package_895_ = lean_ctor_get(v_x_881_, 0);
lean_inc(v_package_895_);
lean_dec_ref_known(v_x_881_, 1);
v___x_896_ = l_Lean_Name_getPrefix(v_package_895_);
lean_dec(v_package_895_);
v___x_897_ = 1;
v___x_898_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_896_, v___x_897_);
return v___x_898_;
}
case 4:
{
lean_object* v_target_899_; lean_object* v_facet_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; uint8_t v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; 
v_target_899_ = lean_ctor_get(v_x_881_, 0);
lean_inc_ref(v_target_899_);
v_facet_900_ = lean_ctor_get(v_x_881_, 1);
lean_inc(v_facet_900_);
lean_dec_ref_known(v_x_881_, 2);
v___x_901_ = l_Lake_BuildKey_toSimpleString(v_target_899_);
v___x_902_ = ((lean_object*)(l_Lake_PartialBuildKey_toString___closed__2));
v___x_903_ = lean_string_append(v___x_901_, v___x_902_);
v___x_904_ = l_Lake_Name_eraseHead(v_facet_900_);
v___x_905_ = 1;
v___x_906_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_904_, v___x_905_);
v___x_907_ = lean_string_append(v___x_903_, v___x_906_);
lean_dec_ref(v___x_906_);
return v___x_907_;
}
default: 
{
lean_object* v_package_908_; lean_object* v_module_909_; 
v_package_908_ = lean_ctor_get(v_x_881_, 0);
lean_inc(v_package_908_);
v_module_909_ = lean_ctor_get(v_x_881_, 1);
lean_inc(v_module_909_);
lean_dec_ref(v_x_881_);
v_p_883_ = v_package_908_;
v_m_884_ = v_module_909_;
goto v___jp_882_;
}
}
v___jp_882_:
{
lean_object* v___x_885_; uint8_t v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
v___x_885_ = l_Lean_Name_getPrefix(v_p_883_);
lean_dec(v_p_883_);
v___x_886_ = 1;
v___x_887_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_885_, v___x_886_);
v___x_888_ = ((lean_object*)(l_Lake_PartialBuildKey_toString___closed__1));
v___x_889_ = lean_string_append(v___x_887_, v___x_888_);
v___x_890_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_m_884_, v___x_886_);
v___x_891_ = lean_string_append(v___x_889_, v___x_890_);
lean_dec_ref(v___x_890_);
return v___x_891_;
}
}
}
LEAN_EXPORT uint8_t l_Lake_BuildKey_quickCmp(lean_object* v_k_912_, lean_object* v_k_x27_913_){
_start:
{
switch(lean_obj_tag(v_k_912_))
{
case 0:
{
if (lean_obj_tag(v_k_x27_913_) == 0)
{
lean_object* v_module_914_; lean_object* v_module_915_; uint8_t v___x_916_; 
v_module_914_ = lean_ctor_get(v_k_912_, 0);
v_module_915_ = lean_ctor_get(v_k_x27_913_, 0);
v___x_916_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_module_914_, v_module_915_);
return v___x_916_;
}
else
{
uint8_t v___x_917_; 
v___x_917_ = 0;
return v___x_917_;
}
}
case 1:
{
switch(lean_obj_tag(v_k_x27_913_))
{
case 0:
{
uint8_t v___x_918_; 
v___x_918_ = 2;
return v___x_918_;
}
case 1:
{
lean_object* v_package_919_; lean_object* v_package_920_; uint8_t v___x_921_; 
v_package_919_ = lean_ctor_get(v_k_912_, 0);
v_package_920_ = lean_ctor_get(v_k_x27_913_, 0);
v___x_921_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_package_919_, v_package_920_);
return v___x_921_;
}
default: 
{
uint8_t v___x_922_; 
v___x_922_ = 0;
return v___x_922_;
}
}
}
case 2:
{
switch(lean_obj_tag(v_k_x27_913_))
{
case 4:
{
uint8_t v___x_923_; 
v___x_923_ = 0;
return v___x_923_;
}
case 3:
{
uint8_t v___x_924_; 
v___x_924_ = 0;
return v___x_924_;
}
case 2:
{
lean_object* v_package_925_; lean_object* v_module_926_; lean_object* v_package_927_; lean_object* v_module_928_; uint8_t v___x_929_; 
v_package_925_ = lean_ctor_get(v_k_912_, 0);
v_module_926_ = lean_ctor_get(v_k_912_, 1);
v_package_927_ = lean_ctor_get(v_k_x27_913_, 0);
v_module_928_ = lean_ctor_get(v_k_x27_913_, 1);
v___x_929_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_module_926_, v_module_928_);
if (v___x_929_ == 1)
{
uint8_t v___x_930_; 
v___x_930_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_package_925_, v_package_927_);
return v___x_930_;
}
else
{
return v___x_929_;
}
}
default: 
{
uint8_t v___x_931_; 
v___x_931_ = 2;
return v___x_931_;
}
}
}
case 3:
{
switch(lean_obj_tag(v_k_x27_913_))
{
case 4:
{
uint8_t v___x_932_; 
v___x_932_ = 0;
return v___x_932_;
}
case 3:
{
lean_object* v_package_933_; lean_object* v_target_934_; lean_object* v_package_935_; lean_object* v_target_936_; uint8_t v___x_937_; 
v_package_933_ = lean_ctor_get(v_k_912_, 0);
v_target_934_ = lean_ctor_get(v_k_912_, 1);
v_package_935_ = lean_ctor_get(v_k_x27_913_, 0);
v_target_936_ = lean_ctor_get(v_k_x27_913_, 1);
v___x_937_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_package_933_, v_package_935_);
if (v___x_937_ == 1)
{
uint8_t v___x_938_; 
v___x_938_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_target_934_, v_target_936_);
return v___x_938_;
}
else
{
return v___x_937_;
}
}
default: 
{
uint8_t v___x_939_; 
v___x_939_ = 2;
return v___x_939_;
}
}
}
default: 
{
if (lean_obj_tag(v_k_x27_913_) == 4)
{
lean_object* v_target_940_; lean_object* v_facet_941_; lean_object* v_target_942_; lean_object* v_facet_943_; uint8_t v___x_944_; 
v_target_940_ = lean_ctor_get(v_k_912_, 0);
v_facet_941_ = lean_ctor_get(v_k_912_, 1);
v_target_942_ = lean_ctor_get(v_k_x27_913_, 0);
v_facet_943_ = lean_ctor_get(v_k_x27_913_, 1);
v___x_944_ = l_Lake_BuildKey_quickCmp(v_target_940_, v_target_942_);
if (v___x_944_ == 1)
{
uint8_t v___x_945_; 
v___x_945_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_facet_941_, v_facet_943_);
return v___x_945_;
}
else
{
return v___x_944_;
}
}
else
{
uint8_t v___x_946_; 
v___x_946_ = 2;
return v___x_946_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_quickCmp___boxed(lean_object* v_k_947_, lean_object* v_k_x27_948_){
_start:
{
uint8_t v_res_949_; lean_object* v_r_950_; 
v_res_949_ = l_Lake_BuildKey_quickCmp(v_k_947_, v_k_x27_948_);
lean_dec_ref(v_k_x27_948_);
lean_dec_ref(v_k_947_);
v_r_950_ = lean_box(v_res_949_);
return v_r_950_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_instReprBuildKey_repr_match__1_splitter___redArg(lean_object* v_x_951_, lean_object* v_h__1_952_, lean_object* v_h__2_953_, lean_object* v_h__3_954_, lean_object* v_h__4_955_, lean_object* v_h__5_956_){
_start:
{
switch(lean_obj_tag(v_x_951_))
{
case 0:
{
lean_object* v_module_957_; lean_object* v___x_958_; 
lean_dec(v_h__5_956_);
lean_dec(v_h__4_955_);
lean_dec(v_h__3_954_);
lean_dec(v_h__2_953_);
v_module_957_ = lean_ctor_get(v_x_951_, 0);
lean_inc(v_module_957_);
lean_dec_ref_known(v_x_951_, 1);
v___x_958_ = lean_apply_1(v_h__1_952_, v_module_957_);
return v___x_958_;
}
case 1:
{
lean_object* v_package_959_; lean_object* v___x_960_; 
lean_dec(v_h__5_956_);
lean_dec(v_h__4_955_);
lean_dec(v_h__3_954_);
lean_dec(v_h__1_952_);
v_package_959_ = lean_ctor_get(v_x_951_, 0);
lean_inc(v_package_959_);
lean_dec_ref_known(v_x_951_, 1);
v___x_960_ = lean_apply_1(v_h__2_953_, v_package_959_);
return v___x_960_;
}
case 2:
{
lean_object* v_package_961_; lean_object* v_module_962_; lean_object* v___x_963_; 
lean_dec(v_h__5_956_);
lean_dec(v_h__4_955_);
lean_dec(v_h__2_953_);
lean_dec(v_h__1_952_);
v_package_961_ = lean_ctor_get(v_x_951_, 0);
lean_inc(v_package_961_);
v_module_962_ = lean_ctor_get(v_x_951_, 1);
lean_inc(v_module_962_);
lean_dec_ref_known(v_x_951_, 2);
v___x_963_ = lean_apply_2(v_h__3_954_, v_package_961_, v_module_962_);
return v___x_963_;
}
case 3:
{
lean_object* v_package_964_; lean_object* v_target_965_; lean_object* v___x_966_; 
lean_dec(v_h__5_956_);
lean_dec(v_h__3_954_);
lean_dec(v_h__2_953_);
lean_dec(v_h__1_952_);
v_package_964_ = lean_ctor_get(v_x_951_, 0);
lean_inc(v_package_964_);
v_target_965_ = lean_ctor_get(v_x_951_, 1);
lean_inc(v_target_965_);
lean_dec_ref_known(v_x_951_, 2);
v___x_966_ = lean_apply_2(v_h__4_955_, v_package_964_, v_target_965_);
return v___x_966_;
}
default: 
{
lean_object* v_target_967_; lean_object* v_facet_968_; lean_object* v___x_969_; 
lean_dec(v_h__4_955_);
lean_dec(v_h__3_954_);
lean_dec(v_h__2_953_);
lean_dec(v_h__1_952_);
v_target_967_ = lean_ctor_get(v_x_951_, 0);
lean_inc_ref(v_target_967_);
v_facet_968_ = lean_ctor_get(v_x_951_, 1);
lean_inc(v_facet_968_);
lean_dec_ref_known(v_x_951_, 2);
v___x_969_ = lean_apply_2(v_h__5_956_, v_target_967_, v_facet_968_);
return v___x_969_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_instReprBuildKey_repr_match__1_splitter(lean_object* v_motive_970_, lean_object* v_x_971_, lean_object* v_h__1_972_, lean_object* v_h__2_973_, lean_object* v_h__3_974_, lean_object* v_h__4_975_, lean_object* v_h__5_976_){
_start:
{
switch(lean_obj_tag(v_x_971_))
{
case 0:
{
lean_object* v_module_977_; lean_object* v___x_978_; 
lean_dec(v_h__5_976_);
lean_dec(v_h__4_975_);
lean_dec(v_h__3_974_);
lean_dec(v_h__2_973_);
v_module_977_ = lean_ctor_get(v_x_971_, 0);
lean_inc(v_module_977_);
lean_dec_ref_known(v_x_971_, 1);
v___x_978_ = lean_apply_1(v_h__1_972_, v_module_977_);
return v___x_978_;
}
case 1:
{
lean_object* v_package_979_; lean_object* v___x_980_; 
lean_dec(v_h__5_976_);
lean_dec(v_h__4_975_);
lean_dec(v_h__3_974_);
lean_dec(v_h__1_972_);
v_package_979_ = lean_ctor_get(v_x_971_, 0);
lean_inc(v_package_979_);
lean_dec_ref_known(v_x_971_, 1);
v___x_980_ = lean_apply_1(v_h__2_973_, v_package_979_);
return v___x_980_;
}
case 2:
{
lean_object* v_package_981_; lean_object* v_module_982_; lean_object* v___x_983_; 
lean_dec(v_h__5_976_);
lean_dec(v_h__4_975_);
lean_dec(v_h__2_973_);
lean_dec(v_h__1_972_);
v_package_981_ = lean_ctor_get(v_x_971_, 0);
lean_inc(v_package_981_);
v_module_982_ = lean_ctor_get(v_x_971_, 1);
lean_inc(v_module_982_);
lean_dec_ref_known(v_x_971_, 2);
v___x_983_ = lean_apply_2(v_h__3_974_, v_package_981_, v_module_982_);
return v___x_983_;
}
case 3:
{
lean_object* v_package_984_; lean_object* v_target_985_; lean_object* v___x_986_; 
lean_dec(v_h__5_976_);
lean_dec(v_h__3_974_);
lean_dec(v_h__2_973_);
lean_dec(v_h__1_972_);
v_package_984_ = lean_ctor_get(v_x_971_, 0);
lean_inc(v_package_984_);
v_target_985_ = lean_ctor_get(v_x_971_, 1);
lean_inc(v_target_985_);
lean_dec_ref_known(v_x_971_, 2);
v___x_986_ = lean_apply_2(v_h__4_975_, v_package_984_, v_target_985_);
return v___x_986_;
}
default: 
{
lean_object* v_target_987_; lean_object* v_facet_988_; lean_object* v___x_989_; 
lean_dec(v_h__4_975_);
lean_dec(v_h__3_974_);
lean_dec(v_h__2_973_);
lean_dec(v_h__1_972_);
v_target_987_ = lean_ctor_get(v_x_971_, 0);
lean_inc_ref(v_target_987_);
v_facet_988_ = lean_ctor_get(v_x_971_, 1);
lean_inc(v_facet_988_);
lean_dec_ref_known(v_x_971_, 2);
v___x_989_ = lean_apply_2(v_h__5_976_, v_target_987_, v_facet_988_);
return v___x_989_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__1_splitter___redArg(lean_object* v_k_x27_990_, lean_object* v_h__1_991_, lean_object* v_h__2_992_){
_start:
{
if (lean_obj_tag(v_k_x27_990_) == 0)
{
lean_object* v_module_993_; lean_object* v___x_994_; 
lean_dec(v_h__2_992_);
v_module_993_ = lean_ctor_get(v_k_x27_990_, 0);
lean_inc(v_module_993_);
lean_dec_ref_known(v_k_x27_990_, 1);
v___x_994_ = lean_apply_1(v_h__1_991_, v_module_993_);
return v___x_994_;
}
else
{
lean_object* v___x_995_; 
lean_dec(v_h__1_991_);
v___x_995_ = lean_apply_2(v_h__2_992_, v_k_x27_990_, lean_box(0));
return v___x_995_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__1_splitter(lean_object* v_motive_996_, lean_object* v_k_x27_997_, lean_object* v_h__1_998_, lean_object* v_h__2_999_){
_start:
{
if (lean_obj_tag(v_k_x27_997_) == 0)
{
lean_object* v_module_1000_; lean_object* v___x_1001_; 
lean_dec(v_h__2_999_);
v_module_1000_ = lean_ctor_get(v_k_x27_997_, 0);
lean_inc(v_module_1000_);
lean_dec_ref_known(v_k_x27_997_, 1);
v___x_1001_ = lean_apply_1(v_h__1_998_, v_module_1000_);
return v___x_1001_;
}
else
{
lean_object* v___x_1002_; 
lean_dec(v_h__1_998_);
v___x_1002_ = lean_apply_2(v_h__2_999_, v_k_x27_997_, lean_box(0));
return v___x_1002_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__4_splitter___redArg(lean_object* v_k_x27_1003_, lean_object* v_h__1_1004_, lean_object* v_h__2_1005_, lean_object* v_h__3_1006_){
_start:
{
switch(lean_obj_tag(v_k_x27_1003_))
{
case 0:
{
lean_object* v_module_1007_; lean_object* v___x_1008_; 
lean_dec(v_h__3_1006_);
lean_dec(v_h__2_1005_);
v_module_1007_ = lean_ctor_get(v_k_x27_1003_, 0);
lean_inc(v_module_1007_);
lean_dec_ref_known(v_k_x27_1003_, 1);
v___x_1008_ = lean_apply_1(v_h__1_1004_, v_module_1007_);
return v___x_1008_;
}
case 1:
{
lean_object* v_package_1009_; lean_object* v___x_1010_; 
lean_dec(v_h__3_1006_);
lean_dec(v_h__1_1004_);
v_package_1009_ = lean_ctor_get(v_k_x27_1003_, 0);
lean_inc(v_package_1009_);
lean_dec_ref_known(v_k_x27_1003_, 1);
v___x_1010_ = lean_apply_1(v_h__2_1005_, v_package_1009_);
return v___x_1010_;
}
default: 
{
lean_object* v___x_1011_; 
lean_dec(v_h__2_1005_);
lean_dec(v_h__1_1004_);
v___x_1011_ = lean_apply_3(v_h__3_1006_, v_k_x27_1003_, lean_box(0), lean_box(0));
return v___x_1011_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__4_splitter(lean_object* v_motive_1012_, lean_object* v_k_x27_1013_, lean_object* v_h__1_1014_, lean_object* v_h__2_1015_, lean_object* v_h__3_1016_){
_start:
{
switch(lean_obj_tag(v_k_x27_1013_))
{
case 0:
{
lean_object* v_module_1017_; lean_object* v___x_1018_; 
lean_dec(v_h__3_1016_);
lean_dec(v_h__2_1015_);
v_module_1017_ = lean_ctor_get(v_k_x27_1013_, 0);
lean_inc(v_module_1017_);
lean_dec_ref_known(v_k_x27_1013_, 1);
v___x_1018_ = lean_apply_1(v_h__1_1014_, v_module_1017_);
return v___x_1018_;
}
case 1:
{
lean_object* v_package_1019_; lean_object* v___x_1020_; 
lean_dec(v_h__3_1016_);
lean_dec(v_h__1_1014_);
v_package_1019_ = lean_ctor_get(v_k_x27_1013_, 0);
lean_inc(v_package_1019_);
lean_dec_ref_known(v_k_x27_1013_, 1);
v___x_1020_ = lean_apply_1(v_h__2_1015_, v_package_1019_);
return v___x_1020_;
}
default: 
{
lean_object* v___x_1021_; 
lean_dec(v_h__2_1015_);
lean_dec(v_h__1_1014_);
v___x_1021_ = lean_apply_3(v_h__3_1016_, v_k_x27_1013_, lean_box(0), lean_box(0));
return v___x_1021_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__10_splitter___redArg(lean_object* v_k_x27_1022_, lean_object* v_h__1_1023_, lean_object* v_h__2_1024_, lean_object* v_h__3_1025_, lean_object* v_h__4_1026_){
_start:
{
switch(lean_obj_tag(v_k_x27_1022_))
{
case 4:
{
lean_object* v_target_1027_; lean_object* v_facet_1028_; lean_object* v___x_1029_; 
lean_dec(v_h__4_1026_);
lean_dec(v_h__3_1025_);
lean_dec(v_h__2_1024_);
v_target_1027_ = lean_ctor_get(v_k_x27_1022_, 0);
lean_inc_ref(v_target_1027_);
v_facet_1028_ = lean_ctor_get(v_k_x27_1022_, 1);
lean_inc(v_facet_1028_);
lean_dec_ref_known(v_k_x27_1022_, 2);
v___x_1029_ = lean_apply_2(v_h__1_1023_, v_target_1027_, v_facet_1028_);
return v___x_1029_;
}
case 3:
{
lean_object* v_package_1030_; lean_object* v_target_1031_; lean_object* v___x_1032_; 
lean_dec(v_h__4_1026_);
lean_dec(v_h__3_1025_);
lean_dec(v_h__1_1023_);
v_package_1030_ = lean_ctor_get(v_k_x27_1022_, 0);
lean_inc(v_package_1030_);
v_target_1031_ = lean_ctor_get(v_k_x27_1022_, 1);
lean_inc(v_target_1031_);
lean_dec_ref_known(v_k_x27_1022_, 2);
v___x_1032_ = lean_apply_2(v_h__2_1024_, v_package_1030_, v_target_1031_);
return v___x_1032_;
}
case 2:
{
lean_object* v_package_1033_; lean_object* v_module_1034_; lean_object* v___x_1035_; 
lean_dec(v_h__4_1026_);
lean_dec(v_h__2_1024_);
lean_dec(v_h__1_1023_);
v_package_1033_ = lean_ctor_get(v_k_x27_1022_, 0);
lean_inc(v_package_1033_);
v_module_1034_ = lean_ctor_get(v_k_x27_1022_, 1);
lean_inc(v_module_1034_);
lean_dec_ref_known(v_k_x27_1022_, 2);
v___x_1035_ = lean_apply_2(v_h__3_1025_, v_package_1033_, v_module_1034_);
return v___x_1035_;
}
default: 
{
lean_object* v___x_1036_; 
lean_dec(v_h__3_1025_);
lean_dec(v_h__2_1024_);
lean_dec(v_h__1_1023_);
v___x_1036_ = lean_apply_4(v_h__4_1026_, v_k_x27_1022_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1036_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__10_splitter(lean_object* v_motive_1037_, lean_object* v_k_x27_1038_, lean_object* v_h__1_1039_, lean_object* v_h__2_1040_, lean_object* v_h__3_1041_, lean_object* v_h__4_1042_){
_start:
{
switch(lean_obj_tag(v_k_x27_1038_))
{
case 4:
{
lean_object* v_target_1043_; lean_object* v_facet_1044_; lean_object* v___x_1045_; 
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
v_target_1043_ = lean_ctor_get(v_k_x27_1038_, 0);
lean_inc_ref(v_target_1043_);
v_facet_1044_ = lean_ctor_get(v_k_x27_1038_, 1);
lean_inc(v_facet_1044_);
lean_dec_ref_known(v_k_x27_1038_, 2);
v___x_1045_ = lean_apply_2(v_h__1_1039_, v_target_1043_, v_facet_1044_);
return v___x_1045_;
}
case 3:
{
lean_object* v_package_1046_; lean_object* v_target_1047_; lean_object* v___x_1048_; 
lean_dec(v_h__4_1042_);
lean_dec(v_h__3_1041_);
lean_dec(v_h__1_1039_);
v_package_1046_ = lean_ctor_get(v_k_x27_1038_, 0);
lean_inc(v_package_1046_);
v_target_1047_ = lean_ctor_get(v_k_x27_1038_, 1);
lean_inc(v_target_1047_);
lean_dec_ref_known(v_k_x27_1038_, 2);
v___x_1048_ = lean_apply_2(v_h__2_1040_, v_package_1046_, v_target_1047_);
return v___x_1048_;
}
case 2:
{
lean_object* v_package_1049_; lean_object* v_module_1050_; lean_object* v___x_1051_; 
lean_dec(v_h__4_1042_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v_package_1049_ = lean_ctor_get(v_k_x27_1038_, 0);
lean_inc(v_package_1049_);
v_module_1050_ = lean_ctor_get(v_k_x27_1038_, 1);
lean_inc(v_module_1050_);
lean_dec_ref_known(v_k_x27_1038_, 2);
v___x_1051_ = lean_apply_2(v_h__3_1041_, v_package_1049_, v_module_1050_);
return v___x_1051_;
}
default: 
{
lean_object* v___x_1052_; 
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
lean_dec(v_h__1_1039_);
v___x_1052_ = lean_apply_4(v_h__4_1042_, v_k_x27_1038_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1052_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__7_splitter___redArg(uint8_t v_x_1053_, lean_object* v_h__1_1054_, lean_object* v_h__2_1055_){
_start:
{
if (v_x_1053_ == 1)
{
lean_object* v___x_1056_; lean_object* v___x_1057_; 
lean_dec(v_h__2_1055_);
v___x_1056_ = lean_box(0);
v___x_1057_ = lean_apply_1(v_h__1_1054_, v___x_1056_);
return v___x_1057_;
}
else
{
lean_object* v___x_1058_; lean_object* v___x_1059_; 
lean_dec(v_h__1_1054_);
v___x_1058_ = lean_box(v_x_1053_);
v___x_1059_ = lean_apply_2(v_h__2_1055_, v___x_1058_, lean_box(0));
return v___x_1059_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__7_splitter___redArg___boxed(lean_object* v_x_1060_, lean_object* v_h__1_1061_, lean_object* v_h__2_1062_){
_start:
{
uint8_t v_x_13__boxed_1063_; lean_object* v_res_1064_; 
v_x_13__boxed_1063_ = lean_unbox(v_x_1060_);
v_res_1064_ = l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__7_splitter___redArg(v_x_13__boxed_1063_, v_h__1_1061_, v_h__2_1062_);
return v_res_1064_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__7_splitter(lean_object* v_motive_1065_, uint8_t v_x_1066_, lean_object* v_h__1_1067_, lean_object* v_h__2_1068_){
_start:
{
if (v_x_1066_ == 1)
{
lean_object* v___x_1069_; lean_object* v___x_1070_; 
lean_dec(v_h__2_1068_);
v___x_1069_ = lean_box(0);
v___x_1070_ = lean_apply_1(v_h__1_1067_, v___x_1069_);
return v___x_1070_;
}
else
{
lean_object* v___x_1071_; lean_object* v___x_1072_; 
lean_dec(v_h__1_1067_);
v___x_1071_ = lean_box(v_x_1066_);
v___x_1072_ = lean_apply_2(v_h__2_1068_, v___x_1071_, lean_box(0));
return v___x_1072_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__7_splitter___boxed(lean_object* v_motive_1073_, lean_object* v_x_1074_, lean_object* v_h__1_1075_, lean_object* v_h__2_1076_){
_start:
{
uint8_t v_x_24__boxed_1077_; lean_object* v_res_1078_; 
v_x_24__boxed_1077_ = lean_unbox(v_x_1074_);
v_res_1078_ = l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__7_splitter(v_motive_1073_, v_x_24__boxed_1077_, v_h__1_1075_, v_h__2_1076_);
return v_res_1078_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__13_splitter___redArg(lean_object* v_k_x27_1079_, lean_object* v_h__1_1080_, lean_object* v_h__2_1081_, lean_object* v_h__3_1082_){
_start:
{
switch(lean_obj_tag(v_k_x27_1079_))
{
case 4:
{
lean_object* v_target_1083_; lean_object* v_facet_1084_; lean_object* v___x_1085_; 
lean_dec(v_h__3_1082_);
lean_dec(v_h__2_1081_);
v_target_1083_ = lean_ctor_get(v_k_x27_1079_, 0);
lean_inc_ref(v_target_1083_);
v_facet_1084_ = lean_ctor_get(v_k_x27_1079_, 1);
lean_inc(v_facet_1084_);
lean_dec_ref_known(v_k_x27_1079_, 2);
v___x_1085_ = lean_apply_2(v_h__1_1080_, v_target_1083_, v_facet_1084_);
return v___x_1085_;
}
case 3:
{
lean_object* v_package_1086_; lean_object* v_target_1087_; lean_object* v___x_1088_; 
lean_dec(v_h__3_1082_);
lean_dec(v_h__1_1080_);
v_package_1086_ = lean_ctor_get(v_k_x27_1079_, 0);
lean_inc(v_package_1086_);
v_target_1087_ = lean_ctor_get(v_k_x27_1079_, 1);
lean_inc(v_target_1087_);
lean_dec_ref_known(v_k_x27_1079_, 2);
v___x_1088_ = lean_apply_2(v_h__2_1081_, v_package_1086_, v_target_1087_);
return v___x_1088_;
}
default: 
{
lean_object* v___x_1089_; 
lean_dec(v_h__2_1081_);
lean_dec(v_h__1_1080_);
v___x_1089_ = lean_apply_3(v_h__3_1082_, v_k_x27_1079_, lean_box(0), lean_box(0));
return v___x_1089_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__13_splitter(lean_object* v_motive_1090_, lean_object* v_k_x27_1091_, lean_object* v_h__1_1092_, lean_object* v_h__2_1093_, lean_object* v_h__3_1094_){
_start:
{
switch(lean_obj_tag(v_k_x27_1091_))
{
case 4:
{
lean_object* v_target_1095_; lean_object* v_facet_1096_; lean_object* v___x_1097_; 
lean_dec(v_h__3_1094_);
lean_dec(v_h__2_1093_);
v_target_1095_ = lean_ctor_get(v_k_x27_1091_, 0);
lean_inc_ref(v_target_1095_);
v_facet_1096_ = lean_ctor_get(v_k_x27_1091_, 1);
lean_inc(v_facet_1096_);
lean_dec_ref_known(v_k_x27_1091_, 2);
v___x_1097_ = lean_apply_2(v_h__1_1092_, v_target_1095_, v_facet_1096_);
return v___x_1097_;
}
case 3:
{
lean_object* v_package_1098_; lean_object* v_target_1099_; lean_object* v___x_1100_; 
lean_dec(v_h__3_1094_);
lean_dec(v_h__1_1092_);
v_package_1098_ = lean_ctor_get(v_k_x27_1091_, 0);
lean_inc(v_package_1098_);
v_target_1099_ = lean_ctor_get(v_k_x27_1091_, 1);
lean_inc(v_target_1099_);
lean_dec_ref_known(v_k_x27_1091_, 2);
v___x_1100_ = lean_apply_2(v_h__2_1093_, v_package_1098_, v_target_1099_);
return v___x_1100_;
}
default: 
{
lean_object* v___x_1101_; 
lean_dec(v_h__2_1093_);
lean_dec(v_h__1_1092_);
v___x_1101_ = lean_apply_3(v_h__3_1094_, v_k_x27_1091_, lean_box(0), lean_box(0));
return v___x_1101_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__16_splitter___redArg(lean_object* v_k_x27_1102_, lean_object* v_h__1_1103_, lean_object* v_h__2_1104_){
_start:
{
if (lean_obj_tag(v_k_x27_1102_) == 4)
{
lean_object* v_target_1105_; lean_object* v_facet_1106_; lean_object* v___x_1107_; 
lean_dec(v_h__2_1104_);
v_target_1105_ = lean_ctor_get(v_k_x27_1102_, 0);
lean_inc_ref(v_target_1105_);
v_facet_1106_ = lean_ctor_get(v_k_x27_1102_, 1);
lean_inc(v_facet_1106_);
lean_dec_ref_known(v_k_x27_1102_, 2);
v___x_1107_ = lean_apply_2(v_h__1_1103_, v_target_1105_, v_facet_1106_);
return v___x_1107_;
}
else
{
lean_object* v___x_1108_; 
lean_dec(v_h__1_1103_);
v___x_1108_ = lean_apply_2(v_h__2_1104_, v_k_x27_1102_, lean_box(0));
return v___x_1108_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Key_0__Lake_BuildKey_quickCmp_match__16_splitter(lean_object* v_motive_1109_, lean_object* v_k_x27_1110_, lean_object* v_h__1_1111_, lean_object* v_h__2_1112_){
_start:
{
if (lean_obj_tag(v_k_x27_1110_) == 4)
{
lean_object* v_target_1113_; lean_object* v_facet_1114_; lean_object* v___x_1115_; 
lean_dec(v_h__2_1112_);
v_target_1113_ = lean_ctor_get(v_k_x27_1110_, 0);
lean_inc_ref(v_target_1113_);
v_facet_1114_ = lean_ctor_get(v_k_x27_1110_, 1);
lean_inc(v_facet_1114_);
lean_dec_ref_known(v_k_x27_1110_, 2);
v___x_1115_ = lean_apply_2(v_h__1_1111_, v_target_1113_, v_facet_1114_);
return v___x_1115_;
}
else
{
lean_object* v___x_1116_; 
lean_dec(v_h__1_1111_);
v___x_1116_ = lean_apply_2(v_h__2_1112_, v_k_x27_1110_, lean_box(0));
return v___x_1116_;
}
}
}
lean_object* runtime_initialize_Init_Data_Order(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Name(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Key(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Init_Data_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Key(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Order(uint8_t builtin);
lean_object* initialize_Lake_Util_Name(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Key(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Key(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Key(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Key(builtin);
}
#ifdef __cplusplus
}
#endif
