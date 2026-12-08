// Lean compiler output
// Module: Lean.Level
// Imports: public import Init.Data.Array.QSort public import Lean.Data.PersistentHashSet public import Lean.Hygiene public import Init.Data.Option.Coe import Init.Data.Nat.Internal.Linear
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
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_cmp___boxed(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_Name_cmp(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_balance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_uint64_to_uint32(uint64_t);
uint64_t lean_uint32_to_uint64(uint32_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t l_List_compareLex___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkIdent(lean_object*);
lean_object* l_Lean_Syntax_mkNumLit(lean_object*, lean_object*);
lean_object* l_Array_mkArray0___redArg();
lean_object* lean_array_mk(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_List_compareLex___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_instBEqOption_beq___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_List_beq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Name_reprPrec___boxed(lean_object*, lean_object*);
lean_object* l_UInt64_decEq___boxed(lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Nat_imax(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Nat_imax___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_instInhabitedData___aux__1;
LEAN_EXPORT uint64_t l_Lean_instInhabitedData;
LEAN_EXPORT uint64_t l_Lean_Level_Data_hash(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Level_Data_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instBEqData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt64_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqData___closed__0 = (const lean_object*)&l_Lean_instBEqData___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqData = (const lean_object*)&l_Lean_instBEqData___closed__0_value;
LEAN_EXPORT uint32_t l_Lean_Level_Data_depth(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Level_Data_depth___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_Data_hasMVar(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Level_Data_hasMVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_Data_hasParam(uint64_t);
LEAN_EXPORT lean_object* l_Lean_Level_Data_hasParam___boxed(lean_object*);
uint64_t lean_level_mk_data(uint64_t, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Level_mkData___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprData___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " (hasParam := "};
static const lean_object* l_Lean_instReprData___lam__0___closed__0 = (const lean_object*)&l_Lean_instReprData___lam__0___closed__0_value;
static const lean_string_object l_Lean_instReprData___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_instReprData___lam__0___closed__1 = (const lean_object*)&l_Lean_instReprData___lam__0___closed__1_value;
static const lean_string_object l_Lean_instReprData___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_instReprData___lam__0___closed__2 = (const lean_object*)&l_Lean_instReprData___lam__0___closed__2_value;
static const lean_string_object l_Lean_instReprData___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " (hasMVar := "};
static const lean_object* l_Lean_instReprData___lam__0___closed__3 = (const lean_object*)&l_Lean_instReprData___lam__0___closed__3_value;
static const lean_string_object l_Lean_instReprData___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Level.mkData "};
static const lean_object* l_Lean_instReprData___lam__0___closed__4 = (const lean_object*)&l_Lean_instReprData___lam__0___closed__4_value;
static const lean_string_object l_Lean_instReprData___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " (depth := "};
static const lean_object* l_Lean_instReprData___lam__0___closed__5 = (const lean_object*)&l_Lean_instReprData___lam__0___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_instReprData___lam__0(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprData___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprData___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprData___closed__0 = (const lean_object*)&l_Lean_instReprData___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprData = (const lean_object*)&l_Lean_instReprData___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedLevelMVarId_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedLevelMVarId;
LEAN_EXPORT uint8_t l_Lean_instBEqLevelMVarId_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqLevelMVarId_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqLevelMVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqLevelMVarId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqLevelMVarId___closed__0 = (const lean_object*)&l_Lean_instBEqLevelMVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqLevelMVarId = (const lean_object*)&l_Lean_instBEqLevelMVarId___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_instHashableLevelMVarId_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instHashableLevelMVarId_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableLevelMVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableLevelMVarId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableLevelMVarId___closed__0 = (const lean_object*)&l_Lean_instHashableLevelMVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableLevelMVarId = (const lean_object*)&l_Lean_instHashableLevelMVarId___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_instReprLevelMVarId_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_instReprLevelMVarId_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_instReprLevelMVarId_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprLevelMVarId_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprLevelMVarId_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_instReprLevelMVarId_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__4 = (const lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_instReprLevelMVarId_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprLevelMVarId_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__3_value),((lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_instReprLevelMVarId_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__7;
static const lean_string_object l_Lean_instReprLevelMVarId_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__8 = (const lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lean_instReprLevelMVarId_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__9;
static lean_once_cell_t l_Lean_instReprLevelMVarId_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__10;
static const lean_ctor_object l_Lean_instReprLevelMVarId_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__11 = (const lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_instReprLevelMVarId_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_instReprLevelMVarId_repr___redArg___closed__12 = (const lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_instReprLevelMVarId_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLevelMVarId_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLevelMVarId_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprLevelMVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprLevelMVarId_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprLevelMVarId___closed__0 = (const lean_object*)&l_Lean_instReprLevelMVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprLevelMVarId = (const lean_object*)&l_Lean_instReprLevelMVarId___closed__0_value;
static const lean_closure_object l_Lean_instReprLMVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_reprPrec___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprLMVarId___closed__0 = (const lean_object*)&l_Lean_instReprLMVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprLMVarId = (const lean_object*)&l_Lean_instReprLMVarId___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedLMVarIdSet___aux__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedLMVarIdSet;
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdSet___aux__1;
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdSet;
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap___aux__1___redArg();
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap___aux__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap___aux__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___aux__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedLMVarIdMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedLMVarIdMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedLMVarIdMap(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_zero_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_zero_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_succ_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_succ_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_max_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_max_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_imax_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_imax_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_param_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_param_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_mvar_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_mvar_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_casesOn___override___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_casesOn___override___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_casesOn___override(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_casesOn___override___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_zero___override;
static lean_once_cell_t l_Lean_Level_data___override___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint64_t l_Lean_Level_data___override___closed__0;
LEAN_EXPORT uint64_t l_Lean_Level_data___override(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_data___override___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_succ___override(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_max___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_imax___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_param___override(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_mvar___override(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedLevel_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedLevel;
static const lean_string_object l_Lean_instReprLevel_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.Level.zero"};
static const lean_object* l_Lean_instReprLevel_repr___closed__0 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprLevel_repr___closed__1 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__1_value;
static lean_once_cell_t l_Lean_instReprLevel_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLevel_repr___closed__2;
static lean_once_cell_t l_Lean_instReprLevel_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLevel_repr___closed__3;
static const lean_string_object l_Lean_instReprLevel_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.Level.succ"};
static const lean_object* l_Lean_instReprLevel_repr___closed__4 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__4_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__4_value)}};
static const lean_object* l_Lean_instReprLevel_repr___closed__5 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__5_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__5_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprLevel_repr___closed__6 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__6_value;
static const lean_string_object l_Lean_instReprLevel_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Level.max"};
static const lean_object* l_Lean_instReprLevel_repr___closed__7 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__7_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__7_value)}};
static const lean_object* l_Lean_instReprLevel_repr___closed__8 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__8_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__8_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprLevel_repr___closed__9 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__9_value;
static const lean_string_object l_Lean_instReprLevel_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.Level.imax"};
static const lean_object* l_Lean_instReprLevel_repr___closed__10 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__10_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__10_value)}};
static const lean_object* l_Lean_instReprLevel_repr___closed__11 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__11_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__11_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprLevel_repr___closed__12 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__12_value;
static const lean_string_object l_Lean_instReprLevel_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Level.param"};
static const lean_object* l_Lean_instReprLevel_repr___closed__13 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__13_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__13_value)}};
static const lean_object* l_Lean_instReprLevel_repr___closed__14 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__14_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__14_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprLevel_repr___closed__15 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__15_value;
static const lean_string_object l_Lean_instReprLevel_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.Level.mvar"};
static const lean_object* l_Lean_instReprLevel_repr___closed__16 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__16_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__16_value)}};
static const lean_object* l_Lean_instReprLevel_repr___closed__17 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__17_value;
static const lean_ctor_object l_Lean_instReprLevel_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLevel_repr___closed__17_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprLevel_repr___closed__18 = (const lean_object*)&l_Lean_instReprLevel_repr___closed__18_value;
LEAN_EXPORT lean_object* l_Lean_instReprLevel_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_instReprLevel_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLevel_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLevel_repr___usize___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprLevel_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprLevel___closed__0 = (const lean_object*)&l_Lean_instReprLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprLevel = (const lean_object*)&l_Lean_instReprLevel___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Level_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Level_instHashable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_instHashable___closed__0 = (const lean_object*)&l_Lean_Level_instHashable___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_instHashable = (const lean_object*)&l_Lean_Level_instHashable___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Level_depth(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_depth___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_hasMVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_hasMVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_hasParam(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_hasParam___boxed(lean_object*);
LEAN_EXPORT uint32_t lean_level_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_hashEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_level_has_mvar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_hasMVarEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_level_has_param(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_hasParamEx___boxed(lean_object*);
LEAN_EXPORT uint32_t lean_level_depth(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_depthEx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_levelZero;
LEAN_EXPORT lean_object* l_Lean_mkLevelMVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkLevelParam(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkLevelSucc(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkLevelMax(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkLevelIMax(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Level_one___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_one___closed__0;
LEAN_EXPORT lean_object* l_Lean_Level_one;
LEAN_EXPORT lean_object* l_Lean_levelOne;
LEAN_EXPORT lean_object* l_Lean_mkLevelZeroEx___redArg();
LEAN_EXPORT lean_object* l_Lean_mkLevelZeroEx___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lean_level_mk_zero(lean_object*);
LEAN_EXPORT lean_object* lean_level_mk_succ(lean_object*);
LEAN_EXPORT lean_object* lean_level_mk_param(lean_object*);
LEAN_EXPORT lean_object* lean_level_mk_max(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_level_mk_imax(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isZero(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isZero___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isSucc(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isSucc___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isMax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isMax___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isIMax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isIMax___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isMaxIMax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isMaxIMax___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isParam(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isParam___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isMVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isMVar___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Level_mvarId_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_Level_mvarId_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Lean.Level"};
static const lean_object* l_Lean_Level_mvarId_x21___closed__0 = (const lean_object*)&l_Lean_Level_mvarId_x21___closed__0_value;
static const lean_string_object l_Lean_Level_mvarId_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lean.Level.mvarId!"};
static const lean_object* l_Lean_Level_mvarId_x21___closed__1 = (const lean_object*)&l_Lean_Level_mvarId_x21___closed__1_value;
static const lean_string_object l_Lean_Level_mvarId_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "metavariable expected"};
static const lean_object* l_Lean_Level_mvarId_x21___closed__2 = (const lean_object*)&l_Lean_Level_mvarId_x21___closed__2_value;
static lean_once_cell_t l_Lean_Level_mvarId_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_mvarId_x21___closed__3;
LEAN_EXPORT lean_object* l_Lean_Level_mvarId_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_mvarId_x21___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isNeverZero(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isNeverZero___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isAlwaysZero(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isAlwaysZero___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_ofNat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_instOfNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_instOfNat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_addOffsetAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_addOffset(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isExplicit(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isExplicit___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_getOffsetAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_getOffsetAux___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_getOffset(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_getOffset___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_getLevelOffset(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_getLevelOffset___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_toNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_toNat___boxed(lean_object*);
uint8_t lean_level_eq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_instBEq___closed__0 = (const lean_object*)&l_Lean_Level_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_instBEq = (const lean_object*)&l_Lean_Level_instBEq___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Level_occurs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_occurs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_ctorToNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_ctorToNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_normLtAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_normLtAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_normLtAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_normLtAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_normLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_normLt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_isAlreadyNormalizedCheap(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isAlreadyNormalizedCheap___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_mkIMaxAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_getMaxArgsAux(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_getMaxArgsAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_accMax(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_mkMaxAux___usize(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_mkMaxAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_mkMaxAux___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_mkMaxAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_skipExplicit___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_skipExplicit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_skipExplicit___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_skipExplicit___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux___usize(lean_object*, size_t, size_t);
LEAN_EXPORT uint8_t l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Level_0__Lean_Level_isExplicitSubsumed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_isExplicitSubsumed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Level_normalize_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Level_normalize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Level_normalize___closed__0 = (const lean_object*)&l_Lean_Level_normalize___closed__0_value;
static const lean_string_object l_Lean_Level_normalize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Level_normalize___closed__2 = (const lean_object*)&l_Lean_Level_normalize___closed__2_value;
static const lean_string_object l_Lean_Level_normalize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Level.normalize"};
static const lean_object* l_Lean_Level_normalize___closed__1 = (const lean_object*)&l_Lean_Level_normalize___closed__1_value;
static lean_once_cell_t l_Lean_Level_normalize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_normalize___closed__3;
LEAN_EXPORT lean_object* l_Lean_Level_normalize(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_getMaxArgsAux___at___00Lean_Level_normalize_spec__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_getMaxArgsAux___at___00Lean_Level_normalize_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_normalize___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_Canonical_instOrdName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_cmp___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instOrdName___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instOrdName___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_Canonical_instOrdName = (const lean_object*)&l_Lean_Level_Canonical_instOrdName___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_instBEqVarNode_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqVarNode_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_Canonical_instBEqVarNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_Canonical_instBEqVarNode_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instBEqVarNode___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instBEqVarNode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_Canonical_instBEqVarNode = (const lean_object*)&l_Lean_Level_Canonical_instBEqVarNode___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_instOrdVarNode_ord(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instOrdVarNode_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_Canonical_instOrdVarNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_Canonical_instOrdVarNode_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instOrdVarNode___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instOrdVarNode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_Canonical_instOrdVarNode = (const lean_object*)&l_Lean_Level_Canonical_instOrdVarNode___closed__0_value;
static const lean_string_object l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "var"};
static const lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__2_value),((lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__4;
static const lean_string_object l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__6_value;
static const lean_string_object l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "offset"};
static const lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__7 = (const lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__7_value)}};
static const lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__9;
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprVarNode_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_Canonical_instReprVarNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_Canonical_instReprVarNode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instReprVarNode___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instReprVarNode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_Canonical_instReprVarNode = (const lean_object*)&l_Lean_Level_Canonical_instReprVarNode___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__0 = (const lean_object*)&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__0_value)}};
static const lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__1 = (const lean_object*)&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__2 = (const lean_object*)&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__2_value;
static const lean_ctor_object l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__3 = (const lean_object*)&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__3_value;
static const lean_string_object l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__4 = (const lean_object*)&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__4_value;
static lean_once_cell_t l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__5;
static lean_once_cell_t l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__6;
static const lean_ctor_object l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__2_value)}};
static const lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__7 = (const lean_object*)&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__7_value;
static const lean_ctor_object l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__4_value)}};
static const lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__8 = (const lean_object*)&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__8_value;
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg(lean_object*);
static const lean_string_object l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__2_value),((lean_object*)&l_Lean_instReprLevelMVarId_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprNode_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprNode_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprNode_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_Canonical_instReprNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_Canonical_instReprNode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instReprNode___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instReprNode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_Canonical_instReprNode = (const lean_object*)&l_Lean_Level_Canonical_instReprNode___closed__0_value;
static const lean_ctor_object l_Lean_Level_Canonical_instInhabitedNode_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Level_Canonical_instInhabitedNode_default___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instInhabitedNode_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_Canonical_instInhabitedNode_default = (const lean_object*)&l_Lean_Level_Canonical_instInhabitedNode_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_Canonical_instInhabitedNode = (const lean_object*)&l_Lean_Level_Canonical_instInhabitedNode_default___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_instBEqNode___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNode___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_Canonical_instBEqNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_Canonical_instBEqNode___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Level_Canonical_instBEqVarNode___closed__0_value)} };
static const lean_object* l_Lean_Level_Canonical_instBEqNode___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_Canonical_instBEqNode = (const lean_object*)&l_Lean_Level_Canonical_instBEqNode___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_instOrdNode___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instOrdNode___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_Canonical_instOrdNode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_Canonical_instOrdNode___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instOrdNode___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instOrdNode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_Canonical_instOrdNode = (const lean_object*)&l_Lean_Level_Canonical_instOrdNode___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_Node_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_Node_isEmpty___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_subset___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_subset___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_subset(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_subset___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_orderedInsert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_orderedInsert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_compareLex___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_Canonical_instOrdName___closed__0_value)} };
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__0_value;
static const lean_closure_object l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__1 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__1_value;
static const lean_closure_object l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__2 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__2_value;
static const lean_closure_object l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__3 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__3_value;
static const lean_closure_object l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__4 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__4_value;
static const lean_closure_object l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__5 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__5_value;
static const lean_closure_object l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__6 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__6_value;
static const lean_closure_object l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__7 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__7_value;
static const lean_ctor_object l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__1_value),((lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__2_value)}};
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__8 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__8_value;
static const lean_ctor_object l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__9 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__9_value;
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_instBEqNormLevel___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_Canonical_instBEqNormLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_Canonical_instBEqNormLevel___lam__2___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Level_Canonical_instBEqNode___closed__0_value)} };
static const lean_object* l_Lean_Level_Canonical_instBEqNormLevel___closed__0 = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_Canonical_instBEqNormLevel = (const lean_object*)&l_Lean_Level_Canonical_instBEqNormLevel___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_VarNode_addVar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___at___00Lean_Level_Canonical_NormLevel_addVar_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_addVar(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_addNode(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_addConst(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_normalizeAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_normalizeAux_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_normalizeAux_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_normalizeAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_normalizeAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_subsumeVars(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subsumeVars_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subsumeVars_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subset_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subset_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subset_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subset_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Level_Canonical_Node_subsumeBy_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Level_Canonical_Node_subsumeBy_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_Node_subsumeBy(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_Node_subsumeBy___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_Node_subsume(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_minimize_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_minimize(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_minimize_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__2_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_subsumption(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_normalize(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Level_Canonical_NormLevel_le_spec__0(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__1_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__1_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_NormLevel_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_le___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_isEquiv_spec__2(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_isEquiv_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_level_is_equiv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_isEquiv___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_dec(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_dec___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_leaf_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_leaf_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_num_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_num_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_offset_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_offset_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_maxNode_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_maxNode_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_imaxNode_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_imaxNode_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_succ(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_max(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_imax(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Level_PP_toResult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Level_PP_toResult___closed__0 = (const lean_object*)&l_Lean_Level_PP_toResult___closed__0_value;
static const lean_string_object l_Lean_Level_PP_toResult___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l_Lean_Level_PP_toResult___closed__1 = (const lean_object*)&l_Lean_Level_PP_toResult___closed__1_value;
static const lean_ctor_object l_Lean_Level_PP_toResult___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_PP_toResult___closed__1_value),LEAN_SCALAR_PTR_LITERAL(168, 60, 211, 188, 58, 220, 100, 184)}};
static const lean_object* l_Lean_Level_PP_toResult___closed__2 = (const lean_object*)&l_Lean_Level_PP_toResult___closed__2_value;
static const lean_ctor_object l_Lean_Level_PP_toResult___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Level_PP_toResult___closed__2_value)}};
static const lean_object* l_Lean_Level_PP_toResult___closed__3 = (const lean_object*)&l_Lean_Level_PP_toResult___closed__3_value;
static const lean_string_object l_Lean_Level_PP_toResult___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\?u"};
static const lean_object* l_Lean_Level_PP_toResult___closed__4 = (const lean_object*)&l_Lean_Level_PP_toResult___closed__4_value;
static const lean_ctor_object l_Lean_Level_PP_toResult___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_PP_toResult___closed__4_value),LEAN_SCALAR_PTR_LITERAL(228, 117, 157, 98, 226, 186, 76, 191)}};
static const lean_object* l_Lean_Level_PP_toResult___closed__5 = (const lean_object*)&l_Lean_Level_PP_toResult___closed__5_value;
static const lean_string_object l_Lean_Level_PP_toResult___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l_Lean_Level_PP_toResult___closed__6 = (const lean_object*)&l_Lean_Level_PP_toResult___closed__6_value;
static const lean_ctor_object l_Lean_Level_PP_toResult___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_PP_toResult___closed__6_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l_Lean_Level_PP_toResult___closed__7 = (const lean_object*)&l_Lean_Level_PP_toResult___closed__7_value;
static const lean_string_object l_Lean_Level_PP_toResult___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "\?_mvar"};
static const lean_object* l_Lean_Level_PP_toResult___closed__8 = (const lean_object*)&l_Lean_Level_PP_toResult___closed__8_value;
static const lean_ctor_object l_Lean_Level_PP_toResult___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_PP_toResult___closed__8_value),LEAN_SCALAR_PTR_LITERAL(49, 72, 57, 220, 81, 200, 89, 8)}};
static const lean_object* l_Lean_Level_PP_toResult___closed__9 = (const lean_object*)&l_Lean_Level_PP_toResult___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Level_PP_toResult(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_toResult___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__0 = (const lean_object*)&l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__0_value;
static lean_once_cell_t l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__1;
static lean_once_cell_t l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__2;
static const lean_ctor_object l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__0_value)}};
static const lean_object* l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__3 = (const lean_object*)&l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__3_value;
static const lean_ctor_object l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprData___lam__0___closed__2_value)}};
static const lean_object* l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__4 = (const lean_object*)&l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Level_PP_Result_format___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " + "};
static const lean_object* l_Lean_Level_PP_Result_format___closed__0 = (const lean_object*)&l_Lean_Level_PP_Result_format___closed__0_value;
static const lean_ctor_object l_Lean_Level_PP_Result_format___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_format___closed__0_value)}};
static const lean_object* l_Lean_Level_PP_Result_format___closed__1 = (const lean_object*)&l_Lean_Level_PP_Result_format___closed__1_value;
static const lean_string_object l_Lean_Level_PP_Result_format___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "max"};
static const lean_object* l_Lean_Level_PP_Result_format___closed__2 = (const lean_object*)&l_Lean_Level_PP_Result_format___closed__2_value;
static const lean_ctor_object l_Lean_Level_PP_Result_format___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_format___closed__2_value)}};
static const lean_object* l_Lean_Level_PP_Result_format___closed__3 = (const lean_object*)&l_Lean_Level_PP_Result_format___closed__3_value;
static const lean_string_object l_Lean_Level_PP_Result_format___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "imax"};
static const lean_object* l_Lean_Level_PP_Result_format___closed__4 = (const lean_object*)&l_Lean_Level_PP_Result_format___closed__4_value;
static const lean_ctor_object l_Lean_Level_PP_Result_format___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_format___closed__4_value)}};
static const lean_object* l_Lean_Level_PP_Result_format___closed__5 = (const lean_object*)&l_Lean_Level_PP_Result_format___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_format(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_PP_Result_formatLst(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_format___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Level_PP_Result_quote___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__4 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__4_value;
static const lean_string_object l_Lean_Level_PP_Result_quote___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Level"};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__3 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__3_value;
static const lean_string_object l_Lean_Level_PP_Result_quote___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__2 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__2_value;
static const lean_string_object l_Lean_Level_PP_Result_quote___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__1 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__1_value;
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__5_value_aux_0),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__5_value_aux_1),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__3_value),LEAN_SCALAR_PTR_LITERAL(176, 210, 143, 23, 235, 250, 136, 158)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__5_value_aux_2),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__4_value),LEAN_SCALAR_PTR_LITERAL(67, 200, 57, 231, 14, 244, 115, 229)}};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__5 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__5_value;
static const lean_string_object l_Lean_Level_PP_Result_quote___usize___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "addLit"};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__8 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__8_value;
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__9_value_aux_0),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__9_value_aux_1),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__3_value),LEAN_SCALAR_PTR_LITERAL(176, 210, 143, 23, 235, 250, 136, 158)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__9_value_aux_2),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__8_value),LEAN_SCALAR_PTR_LITERAL(53, 243, 225, 2, 30, 243, 80, 174)}};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__9 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__9_value;
static const lean_string_object l_Lean_Level_PP_Result_quote___usize___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "+"};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__10 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__10_value;
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__11_value_aux_0),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__11_value_aux_1),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__3_value),LEAN_SCALAR_PTR_LITERAL(176, 210, 143, 23, 235, 250, 136, 158)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__11_value_aux_2),((lean_object*)&l_Lean_Level_PP_Result_format___closed__2_value),LEAN_SCALAR_PTR_LITERAL(106, 181, 1, 145, 170, 142, 100, 97)}};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__11 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__11_value;
static const lean_string_object l_Lean_Level_PP_Result_quote___usize___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__13 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__13_value;
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__13_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__14 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__14_value;
static lean_once_cell_t l_Lean_Level_PP_Result_quote___usize___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_PP_Result_quote___usize___closed__15;
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__16_value_aux_0),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__16_value_aux_1),((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__3_value),LEAN_SCALAR_PTR_LITERAL(176, 210, 143, 23, 235, 250, 136, 158)}};
static const lean_ctor_object l_Lean_Level_PP_Result_quote___usize___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__16_value_aux_2),((lean_object*)&l_Lean_Level_PP_Result_format___closed__4_value),LEAN_SCALAR_PTR_LITERAL(124, 169, 176, 27, 219, 169, 119, 28)}};
static const lean_object* l_Lean_Level_PP_Result_quote___usize___closed__16 = (const lean_object*)&l_Lean_Level_PP_Result_quote___usize___closed__16_value;
static lean_once_cell_t l_Lean_Level_PP_Result_quote___usize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_PP_Result_quote___usize___closed__0;
static lean_once_cell_t l_Lean_Level_PP_Result_quote___usize___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_PP_Result_quote___usize___closed__6;
static lean_once_cell_t l_Lean_Level_PP_Result_quote___usize___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_PP_Result_quote___usize___closed__7;
static lean_once_cell_t l_Lean_Level_PP_Result_quote___usize___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_PP_Result_quote___usize___closed__12;
static lean_once_cell_t l_Lean_Level_PP_Result_quote___usize___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Level_PP_Result_quote___usize___closed__17;
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_quote___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_quote(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Level_PP_Result_quote_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Level_PP_Result_quote_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_quote___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_quote___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_format(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_format___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_instToFormat___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_instToFormat___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_instToFormat___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_instToFormat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_instToFormat___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Level_instToFormat___closed__0 = (const lean_object*)&l_Lean_Level_instToFormat___closed__0_value;
static const lean_closure_object l_Lean_Level_instToFormat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_instToFormat___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Level_instToFormat___closed__0_value)} };
static const lean_object* l_Lean_Level_instToFormat___closed__1 = (const lean_object*)&l_Lean_Level_instToFormat___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Level_instToFormat = (const lean_object*)&l_Lean_Level_instToFormat___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Level_instToString___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_instToString___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Level_instToFormat___closed__0_value)} };
static const lean_object* l_Lean_Level_instToString___closed__0 = (const lean_object*)&l_Lean_Level_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_instToString = (const lean_object*)&l_Lean_Level_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Level_quote(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_quote___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_instQuoteMkStr1___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Level_instQuoteMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_instQuoteMkStr1___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Level_instToFormat___closed__0_value)} };
static const lean_object* l_Lean_Level_instQuoteMkStr1___closed__0 = (const lean_object*)&l_Lean_Level_instQuoteMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Level_instQuoteMkStr1 = (const lean_object*)&l_Lean_Level_instQuoteMkStr1___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_mkLevelMaxCore(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_mkLevelMaxCore___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkLevelMax_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_simpLevelMax_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_simpLevelMax_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_mkLevelIMaxCore(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkLevelIMax_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_simpLevelIMax_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_simpLevelIMax_x27___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "_private.Lean.Level.0.Lean.Level.updateSucc!Impl"};
static const lean_object* l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__0_value;
static const lean_string_object l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "succ level expected"};
static const lean_object* l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__1 = (const lean_object*)&l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__1_value;
static lean_once_cell_t l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "_private.Lean.Level.0.Lean.Level.updateMax!Impl"};
static const lean_object* l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__0_value;
static const lean_string_object l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "max level expected"};
static const lean_object* l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__1 = (const lean_object*)&l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__1_value;
static lean_once_cell_t l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "_private.Lean.Level.0.Lean.Level.updateIMax!Impl"};
static const lean_object* l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__0 = (const lean_object*)&l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__0_value;
static const lean_string_object l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "imax level expected"};
static const lean_object* l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__1 = (const lean_object*)&l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__1_value;
static lean_once_cell_t l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_mkNaryMax(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_substParams_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_substParams(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_getParamSubst(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_getParamSubst___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_instantiateParams(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_level_instantiate_params(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Level_0__Lean_Level_geq_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_geq_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_geq_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_geq_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_isIMax_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_isIMax_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_level_geq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_geq___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_collectMVars_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_collectMVars(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_collectMVars_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_find_x3f_visit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Level_any(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Level_any___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Nat_toLevel(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Nat_toLevel___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Nat_imax(lean_object* v_n_1_, lean_object* v_m_2_){
_start:
{
lean_object* v___x_3_; uint8_t v___x_4_; 
v___x_3_ = lean_unsigned_to_nat(0u);
v___x_4_ = lean_nat_dec_eq(v_m_2_, v___x_3_);
if (v___x_4_ == 0)
{
uint8_t v___x_5_; 
v___x_5_ = lean_nat_dec_le(v_n_1_, v_m_2_);
if (v___x_5_ == 0)
{
lean_inc(v_n_1_);
return v_n_1_;
}
else
{
lean_inc(v_m_2_);
return v_m_2_;
}
}
else
{
return v___x_3_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Nat_imax___boxed(lean_object* v_n_6_, lean_object* v_m_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l_Lean_Nat_imax(v_n_6_, v_m_7_);
lean_dec(v_m_7_);
lean_dec(v_n_6_);
return v_res_8_;
}
}
static uint64_t _init_l_Lean_instInhabitedData___aux__1(void){
_start:
{
uint64_t v___x_9_; 
v___x_9_ = 0ULL;
return v___x_9_;
}
}
static uint64_t _init_l_Lean_instInhabitedData(void){
_start:
{
uint64_t v___x_10_; 
v___x_10_ = 0ULL;
return v___x_10_;
}
}
LEAN_EXPORT uint64_t l_Lean_Level_Data_hash(uint64_t v_c_11_){
_start:
{
uint32_t v___x_12_; uint64_t v___x_13_; 
v___x_12_ = lean_uint64_to_uint32(v_c_11_);
v___x_13_ = lean_uint32_to_uint64(v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Data_hash___boxed(lean_object* v_c_14_){
_start:
{
uint64_t v_c_boxed_15_; uint64_t v_res_16_; lean_object* v_r_17_; 
v_c_boxed_15_ = lean_unbox_uint64(v_c_14_);
lean_dec_ref(v_c_14_);
v_res_16_ = l_Lean_Level_Data_hash(v_c_boxed_15_);
v_r_17_ = lean_box_uint64(v_res_16_);
return v_r_17_;
}
}
LEAN_EXPORT uint32_t l_Lean_Level_Data_depth(uint64_t v_c_20_){
_start:
{
uint64_t v___x_21_; uint64_t v___x_22_; uint32_t v___x_23_; 
v___x_21_ = 40ULL;
v___x_22_ = lean_uint64_shift_right(v_c_20_, v___x_21_);
v___x_23_ = lean_uint64_to_uint32(v___x_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Data_depth___boxed(lean_object* v_c_24_){
_start:
{
uint64_t v_c_boxed_25_; uint32_t v_res_26_; lean_object* v_r_27_; 
v_c_boxed_25_ = lean_unbox_uint64(v_c_24_);
lean_dec_ref(v_c_24_);
v_res_26_ = l_Lean_Level_Data_depth(v_c_boxed_25_);
v_r_27_ = lean_box_uint32(v_res_26_);
return v_r_27_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Data_hasMVar(uint64_t v_c_28_){
_start:
{
uint64_t v___x_29_; uint64_t v___x_30_; uint64_t v___x_31_; uint64_t v___x_32_; uint8_t v___x_33_; 
v___x_29_ = 32ULL;
v___x_30_ = lean_uint64_shift_right(v_c_28_, v___x_29_);
v___x_31_ = 1ULL;
v___x_32_ = lean_uint64_land(v___x_30_, v___x_31_);
v___x_33_ = lean_uint64_dec_eq(v___x_32_, v___x_31_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Data_hasMVar___boxed(lean_object* v_c_34_){
_start:
{
uint64_t v_c_boxed_35_; uint8_t v_res_36_; lean_object* v_r_37_; 
v_c_boxed_35_ = lean_unbox_uint64(v_c_34_);
lean_dec_ref(v_c_34_);
v_res_36_ = l_Lean_Level_Data_hasMVar(v_c_boxed_35_);
v_r_37_ = lean_box(v_res_36_);
return v_r_37_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Data_hasParam(uint64_t v_c_38_){
_start:
{
uint64_t v___x_39_; uint64_t v___x_40_; uint64_t v___x_41_; uint64_t v___x_42_; uint8_t v___x_43_; 
v___x_39_ = 33ULL;
v___x_40_ = lean_uint64_shift_right(v_c_38_, v___x_39_);
v___x_41_ = 1ULL;
v___x_42_ = lean_uint64_land(v___x_40_, v___x_41_);
v___x_43_ = lean_uint64_dec_eq(v___x_42_, v___x_41_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Data_hasParam___boxed(lean_object* v_c_44_){
_start:
{
uint64_t v_c_boxed_45_; uint8_t v_res_46_; lean_object* v_r_47_; 
v_c_boxed_45_ = lean_unbox_uint64(v_c_44_);
lean_dec_ref(v_c_44_);
v_res_46_ = l_Lean_Level_Data_hasParam(v_c_boxed_45_);
v_r_47_ = lean_box(v_res_46_);
return v_r_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_mkData___boxed(lean_object* v_h_52_, lean_object* v_depth_53_, lean_object* v_hasMVar_54_, lean_object* v_hasParam_55_){
_start:
{
uint64_t v_h_boxed_56_; uint8_t v_hasMVar_boxed_57_; uint8_t v_hasParam_boxed_58_; uint64_t v_res_59_; lean_object* v_r_60_; 
v_h_boxed_56_ = lean_unbox_uint64(v_h_52_);
lean_dec_ref(v_h_52_);
v_hasMVar_boxed_57_ = lean_unbox(v_hasMVar_54_);
v_hasParam_boxed_58_ = lean_unbox(v_hasParam_55_);
v_res_59_ = lean_level_mk_data(v_h_boxed_56_, v_depth_53_, v_hasMVar_boxed_57_, v_hasParam_boxed_58_);
v_r_60_ = lean_box_uint64(v_res_59_);
return v_r_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprData___lam__0(uint64_t v_v_67_, lean_object* v_prec_68_){
_start:
{
lean_object* v_r_70_; lean_object* v_r_74_; lean_object* v_r_83_; lean_object* v___x_91_; uint64_t v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v_r_95_; uint32_t v___x_96_; uint32_t v___x_97_; uint8_t v___x_98_; 
v___x_91_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__4));
v___x_92_ = l_Lean_Level_Data_hash(v_v_67_);
v___x_93_ = lean_uint64_to_nat(v___x_92_);
v___x_94_ = l_Nat_reprFast(v___x_93_);
v_r_95_ = lean_string_append(v___x_91_, v___x_94_);
lean_dec_ref(v___x_94_);
v___x_96_ = l_Lean_Level_Data_depth(v_v_67_);
v___x_97_ = 0;
v___x_98_ = lean_uint32_dec_eq(v___x_96_, v___x_97_);
if (v___x_98_ == 0)
{
lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v_r_105_; 
v___x_99_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__5));
v___x_100_ = lean_string_append(v_r_95_, v___x_99_);
v___x_101_ = lean_uint32_to_nat(v___x_96_);
v___x_102_ = l_Nat_reprFast(v___x_101_);
v___x_103_ = lean_string_append(v___x_100_, v___x_102_);
lean_dec_ref(v___x_102_);
v___x_104_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__2));
v_r_105_ = lean_string_append(v___x_103_, v___x_104_);
v_r_83_ = v_r_105_;
goto v___jp_82_;
}
else
{
v_r_83_ = v_r_95_;
goto v___jp_82_;
}
v___jp_69_:
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_71_, 0, v_r_70_);
v___x_72_ = l_Repr_addAppParen(v___x_71_, v_prec_68_);
return v___x_72_;
}
v___jp_73_:
{
uint8_t v___x_75_; 
v___x_75_ = l_Lean_Level_Data_hasParam(v_v_67_);
if (v___x_75_ == 0)
{
v_r_70_ = v_r_74_;
goto v___jp_69_;
}
else
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v_r_81_; 
v___x_76_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__0));
v___x_77_ = lean_string_append(v_r_74_, v___x_76_);
v___x_78_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__1));
v___x_79_ = lean_string_append(v___x_77_, v___x_78_);
v___x_80_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__2));
v_r_81_ = lean_string_append(v___x_79_, v___x_80_);
v_r_70_ = v_r_81_;
goto v___jp_69_;
}
}
v___jp_82_:
{
uint8_t v___x_84_; 
v___x_84_ = l_Lean_Level_Data_hasMVar(v_v_67_);
if (v___x_84_ == 0)
{
v_r_74_ = v_r_83_;
goto v___jp_73_;
}
else
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v_r_90_; 
v___x_85_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__3));
v___x_86_ = lean_string_append(v_r_83_, v___x_85_);
v___x_87_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__1));
v___x_88_ = lean_string_append(v___x_86_, v___x_87_);
v___x_89_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__2));
v_r_90_ = lean_string_append(v___x_88_, v___x_89_);
v_r_74_ = v_r_90_;
goto v___jp_73_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprData___lam__0___boxed(lean_object* v_v_106_, lean_object* v_prec_107_){
_start:
{
uint64_t v_v_boxed_108_; lean_object* v_res_109_; 
v_v_boxed_108_ = lean_unbox_uint64(v_v_106_);
lean_dec_ref(v_v_106_);
v_res_109_ = l_Lean_instReprData___lam__0(v_v_boxed_108_, v_prec_107_);
lean_dec(v_prec_107_);
return v_res_109_;
}
}
static lean_object* _init_l_Lean_instInhabitedLevelMVarId_default(void){
_start:
{
lean_object* v___x_112_; 
v___x_112_ = lean_box(0);
return v___x_112_;
}
}
static lean_object* _init_l_Lean_instInhabitedLevelMVarId(void){
_start:
{
lean_object* v___x_113_; 
v___x_113_ = lean_box(0);
return v___x_113_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqLevelMVarId_beq(lean_object* v_x_114_, lean_object* v_x_115_){
_start:
{
uint8_t v___x_116_; 
v___x_116_ = lean_name_eq(v_x_114_, v_x_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqLevelMVarId_beq___boxed(lean_object* v_x_117_, lean_object* v_x_118_){
_start:
{
uint8_t v_res_119_; lean_object* v_r_120_; 
v_res_119_ = l_Lean_instBEqLevelMVarId_beq(v_x_117_, v_x_118_);
lean_dec(v_x_118_);
lean_dec(v_x_117_);
v_r_120_ = lean_box(v_res_119_);
return v_r_120_;
}
}
LEAN_EXPORT uint64_t l_Lean_instHashableLevelMVarId_hash(lean_object* v_x_123_){
_start:
{
uint64_t v___x_124_; 
v___x_124_ = 0ULL;
if (lean_obj_tag(v_x_123_) == 0)
{
uint64_t v___x_125_; 
v___x_125_ = 8934034000889494153ULL;
return v___x_125_;
}
else
{
uint64_t v_hash_126_; uint64_t v___x_127_; 
v_hash_126_ = lean_ctor_get_uint64(v_x_123_, sizeof(void*)*2);
v___x_127_ = lean_uint64_mix_hash(v___x_124_, v_hash_126_);
return v___x_127_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instHashableLevelMVarId_hash___boxed(lean_object* v_x_128_){
_start:
{
uint64_t v_res_129_; lean_object* v_r_130_; 
v_res_129_ = l_Lean_instHashableLevelMVarId_hash(v_x_128_);
lean_dec(v_x_128_);
v_r_130_ = lean_box_uint64(v_res_129_);
return v_r_130_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_instReprLevelMVarId_repr_spec__0(lean_object* v_a_133_){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = lean_nat_to_int(v_a_133_);
return v___x_134_;
}
}
static lean_object* _init_l_Lean_instReprLevelMVarId_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_148_ = lean_unsigned_to_nat(8u);
v___x_149_ = lean_nat_to_int(v___x_148_);
return v___x_149_;
}
}
static lean_object* _init_l_Lean_instReprLevelMVarId_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_151_ = ((lean_object*)(l_Lean_instReprLevelMVarId_repr___redArg___closed__0));
v___x_152_ = lean_string_length(v___x_151_);
return v___x_152_;
}
}
static lean_object* _init_l_Lean_instReprLevelMVarId_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_153_ = lean_obj_once(&l_Lean_instReprLevelMVarId_repr___redArg___closed__9, &l_Lean_instReprLevelMVarId_repr___redArg___closed__9_once, _init_l_Lean_instReprLevelMVarId_repr___redArg___closed__9);
v___x_154_ = lean_nat_to_int(v___x_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLevelMVarId_repr___redArg(lean_object* v_x_159_){
_start:
{
lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; uint8_t v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_160_ = ((lean_object*)(l_Lean_instReprLevelMVarId_repr___redArg___closed__6));
v___x_161_ = lean_obj_once(&l_Lean_instReprLevelMVarId_repr___redArg___closed__7, &l_Lean_instReprLevelMVarId_repr___redArg___closed__7_once, _init_l_Lean_instReprLevelMVarId_repr___redArg___closed__7);
v___x_162_ = lean_unsigned_to_nat(0u);
v___x_163_ = l_Lean_Name_reprPrec(v_x_159_, v___x_162_);
v___x_164_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_164_, 0, v___x_161_);
lean_ctor_set(v___x_164_, 1, v___x_163_);
v___x_165_ = 0;
v___x_166_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_166_, 0, v___x_164_);
lean_ctor_set_uint8(v___x_166_, sizeof(void*)*1, v___x_165_);
v___x_167_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_167_, 0, v___x_160_);
lean_ctor_set(v___x_167_, 1, v___x_166_);
v___x_168_ = lean_obj_once(&l_Lean_instReprLevelMVarId_repr___redArg___closed__10, &l_Lean_instReprLevelMVarId_repr___redArg___closed__10_once, _init_l_Lean_instReprLevelMVarId_repr___redArg___closed__10);
v___x_169_ = ((lean_object*)(l_Lean_instReprLevelMVarId_repr___redArg___closed__11));
v___x_170_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_170_, 0, v___x_169_);
lean_ctor_set(v___x_170_, 1, v___x_167_);
v___x_171_ = ((lean_object*)(l_Lean_instReprLevelMVarId_repr___redArg___closed__12));
v___x_172_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_172_, 0, v___x_170_);
lean_ctor_set(v___x_172_, 1, v___x_171_);
v___x_173_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_173_, 0, v___x_168_);
lean_ctor_set(v___x_173_, 1, v___x_172_);
v___x_174_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_174_, 0, v___x_173_);
lean_ctor_set_uint8(v___x_174_, sizeof(void*)*1, v___x_165_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLevelMVarId_repr(lean_object* v_x_175_, lean_object* v_prec_176_){
_start:
{
lean_object* v___x_177_; 
v___x_177_ = l_Lean_instReprLevelMVarId_repr___redArg(v_x_175_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLevelMVarId_repr___boxed(lean_object* v_x_178_, lean_object* v_prec_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l_Lean_instReprLevelMVarId_repr(v_x_178_, v_prec_179_);
lean_dec(v_prec_179_);
return v_res_180_;
}
}
static lean_object* _init_l_Lean_instInhabitedLMVarIdSet___aux__1(void){
_start:
{
lean_object* v___x_185_; 
v___x_185_ = lean_box(1);
return v___x_185_;
}
}
static lean_object* _init_l_Lean_instInhabitedLMVarIdSet(void){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = lean_box(1);
return v___x_186_;
}
}
static lean_object* _init_l_Lean_instEmptyCollectionLMVarIdSet___aux__1(void){
_start:
{
lean_object* v___x_187_; 
v___x_187_ = lean_box(1);
return v___x_187_;
}
}
static lean_object* _init_l_Lean_instEmptyCollectionLMVarIdSet(void){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = lean_box(1);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg___lam__0(lean_object* v_f_189_, lean_object* v_a_190_, lean_object* v_b_191_, lean_object* v_c_192_){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = lean_apply_2(v_f_189_, v_a_190_, v_c_192_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg___lam__1(lean_object* v___f_194_, lean_object* v_____do__lift_195_){
_start:
{
lean_object* v_a_196_; lean_object* v___x_197_; 
v_a_196_ = lean_ctor_get(v_____do__lift_195_, 0);
lean_inc(v_a_196_);
lean_dec_ref(v_____do__lift_195_);
v___x_197_ = lean_apply_2(v___f_194_, lean_box(0), v_a_196_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg(lean_object* v_inst_198_, lean_object* v_m_199_, lean_object* v_init_200_, lean_object* v_f_201_){
_start:
{
lean_object* v_toApplicative_202_; lean_object* v_toBind_203_; lean_object* v___f_204_; lean_object* v___f_205_; lean_object* v___f_206_; lean_object* v___f_207_; lean_object* v___f_208_; lean_object* v___f_209_; lean_object* v___f_210_; lean_object* v___x_211_; lean_object* v___x_212_; 
v_toApplicative_202_ = lean_ctor_get(v_inst_198_, 0);
lean_inc_ref(v_toApplicative_202_);
v_toBind_203_ = lean_ctor_get(v_inst_198_, 1);
lean_inc_n(v_toBind_203_, 2);
lean_dec_ref(v_inst_198_);
v___f_204_ = lean_ctor_get(v_toApplicative_202_, 0);
lean_inc_ref(v___f_204_);
v___f_205_ = lean_ctor_get(v_toApplicative_202_, 1);
lean_inc_n(v___f_205_, 2);
v___f_206_ = lean_ctor_get(v_toApplicative_202_, 2);
lean_inc(v___f_206_);
v___f_207_ = lean_ctor_get(v_toApplicative_202_, 3);
lean_inc(v___f_207_);
v___f_208_ = lean_ctor_get(v_toApplicative_202_, 4);
lean_inc(v___f_208_);
lean_dec_ref(v_toApplicative_202_);
v___f_209_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_209_, 0, v_f_201_);
v___f_210_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_210_, 0, v___f_205_);
v___x_211_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_204_, v___f_205_, v___f_206_, v___f_207_, v___f_208_, v_toBind_203_, v___f_209_, v_init_200_, v_m_199_);
v___x_212_ = lean_apply_4(v_toBind_203_, lean_box(0), lean_box(0), v___x_211_, v___f_210_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1(lean_object* v_m_213_, lean_object* v_inst_214_, lean_object* v_00_u03b2_215_, lean_object* v_m_216_, lean_object* v_init_217_, lean_object* v_f_218_){
_start:
{
lean_object* v_toApplicative_219_; lean_object* v_toBind_220_; lean_object* v___f_221_; lean_object* v___f_222_; lean_object* v___f_223_; lean_object* v___f_224_; lean_object* v___f_225_; lean_object* v___f_226_; lean_object* v___f_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v_toApplicative_219_ = lean_ctor_get(v_inst_214_, 0);
lean_inc_ref(v_toApplicative_219_);
v_toBind_220_ = lean_ctor_get(v_inst_214_, 1);
lean_inc_n(v_toBind_220_, 2);
lean_dec_ref(v_inst_214_);
v___f_221_ = lean_ctor_get(v_toApplicative_219_, 0);
lean_inc_ref(v___f_221_);
v___f_222_ = lean_ctor_get(v_toApplicative_219_, 1);
lean_inc_n(v___f_222_, 2);
v___f_223_ = lean_ctor_get(v_toApplicative_219_, 2);
lean_inc(v___f_223_);
v___f_224_ = lean_ctor_get(v_toApplicative_219_, 3);
lean_inc(v___f_224_);
v___f_225_ = lean_ctor_get(v_toApplicative_219_, 4);
lean_inc(v___f_225_);
lean_dec_ref(v_toApplicative_219_);
v___f_226_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_226_, 0, v_f_218_);
v___f_227_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_227_, 0, v___f_222_);
v___x_228_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_221_, v___f_222_, v___f_223_, v___f_224_, v___f_225_, v_toBind_220_, v___f_226_, v_init_217_, v_m_216_);
v___x_229_ = lean_apply_4(v_toBind_220_, lean_box(0), lean_box(0), v___x_228_, v___f_227_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad___redArg(lean_object* v_inst_230_){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1), 6, 2);
lean_closure_set(v___x_231_, 0, lean_box(0));
lean_closure_set(v___x_231_, 1, v_inst_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdSetLMVarIdOfMonad(lean_object* v_m_232_, lean_object* v_inst_233_){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1), 6, 2);
lean_closure_set(v___x_234_, 0, lean_box(0));
lean_closure_set(v___x_234_, 1, v_inst_233_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap___aux__1___redArg(){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = lean_box(1);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap___aux__1___redArg___boxed(lean_object* v___dummy_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l_Lean_instEmptyCollectionLMVarIdMap___aux__1___redArg();
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap___aux__1(lean_object* v_00_u03b1_239_){
_start:
{
lean_object* v___x_240_; 
v___x_240_ = lean_box(1);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap___redArg(){
_start:
{
lean_object* v___x_242_; 
v___x_242_ = lean_box(1);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap___redArg___boxed(lean_object* v___dummy_243_){
_start:
{
lean_object* v_res_244_; 
v_res_244_ = l_Lean_instEmptyCollectionLMVarIdMap___redArg();
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLMVarIdMap(lean_object* v_00_u03b1_245_){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = lean_box(1);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___aux__1___redArg___lam__0(lean_object* v_f_247_, lean_object* v_a_248_, lean_object* v_b_249_, lean_object* v_c_250_){
_start:
{
lean_object* v___x_251_; lean_object* v___x_252_; 
v___x_251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_251_, 0, v_a_248_);
lean_ctor_set(v___x_251_, 1, v_b_249_);
v___x_252_ = lean_apply_2(v_f_247_, v___x_251_, v_c_250_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___aux__1___redArg(lean_object* v_inst_253_, lean_object* v_m_254_, lean_object* v_init_255_, lean_object* v_f_256_){
_start:
{
lean_object* v_toApplicative_257_; lean_object* v_toBind_258_; lean_object* v___f_259_; lean_object* v___f_260_; lean_object* v___f_261_; lean_object* v___f_262_; lean_object* v___f_263_; lean_object* v___f_264_; lean_object* v___f_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
v_toApplicative_257_ = lean_ctor_get(v_inst_253_, 0);
lean_inc_ref(v_toApplicative_257_);
v_toBind_258_ = lean_ctor_get(v_inst_253_, 1);
lean_inc_n(v_toBind_258_, 2);
lean_dec_ref(v_inst_253_);
v___f_259_ = lean_ctor_get(v_toApplicative_257_, 0);
lean_inc_ref(v___f_259_);
v___f_260_ = lean_ctor_get(v_toApplicative_257_, 1);
lean_inc_n(v___f_260_, 2);
v___f_261_ = lean_ctor_get(v_toApplicative_257_, 2);
lean_inc(v___f_261_);
v___f_262_ = lean_ctor_get(v_toApplicative_257_, 3);
lean_inc(v___f_262_);
v___f_263_ = lean_ctor_get(v_toApplicative_257_, 4);
lean_inc(v___f_263_);
lean_dec_ref(v_toApplicative_257_);
v___f_264_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_264_, 0, v_f_256_);
v___f_265_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_265_, 0, v___f_260_);
v___x_266_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_259_, v___f_260_, v___f_261_, v___f_262_, v___f_263_, v_toBind_258_, v___f_264_, v_init_255_, v_m_254_);
v___x_267_ = lean_apply_4(v_toBind_258_, lean_box(0), lean_box(0), v___x_266_, v___f_265_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___aux__1(lean_object* v_m_268_, lean_object* v_00_u03b1_269_, lean_object* v_inst_270_, lean_object* v_00_u03b2_271_, lean_object* v_m_272_, lean_object* v_init_273_, lean_object* v_f_274_){
_start:
{
lean_object* v_toApplicative_275_; lean_object* v_toBind_276_; lean_object* v___f_277_; lean_object* v___f_278_; lean_object* v___f_279_; lean_object* v___f_280_; lean_object* v___f_281_; lean_object* v___f_282_; lean_object* v___f_283_; lean_object* v___x_284_; lean_object* v___x_285_; 
v_toApplicative_275_ = lean_ctor_get(v_inst_270_, 0);
lean_inc_ref(v_toApplicative_275_);
v_toBind_276_ = lean_ctor_get(v_inst_270_, 1);
lean_inc_n(v_toBind_276_, 2);
lean_dec_ref(v_inst_270_);
v___f_277_ = lean_ctor_get(v_toApplicative_275_, 0);
lean_inc_ref(v___f_277_);
v___f_278_ = lean_ctor_get(v_toApplicative_275_, 1);
lean_inc_n(v___f_278_, 2);
v___f_279_ = lean_ctor_get(v_toApplicative_275_, 2);
lean_inc(v___f_279_);
v___f_280_ = lean_ctor_get(v_toApplicative_275_, 3);
lean_inc(v___f_280_);
v___f_281_ = lean_ctor_get(v_toApplicative_275_, 4);
lean_inc(v___f_281_);
lean_dec_ref(v_toApplicative_275_);
v___f_282_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_282_, 0, v_f_274_);
v___f_283_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdSetLMVarIdOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_283_, 0, v___f_278_);
v___x_284_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_277_, v___f_278_, v___f_279_, v___f_280_, v___f_281_, v_toBind_276_, v___f_282_, v_init_273_, v_m_272_);
v___x_285_ = lean_apply_4(v_toBind_276_, lean_box(0), lean_box(0), v___x_284_, v___f_283_);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___redArg(lean_object* v_inst_286_){
_start:
{
lean_object* v___x_287_; 
v___x_287_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___aux__1), 7, 3);
lean_closure_set(v___x_287_, 0, lean_box(0));
lean_closure_set(v___x_287_, 1, lean_box(0));
lean_closure_set(v___x_287_, 2, v_inst_286_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad(lean_object* v_m_288_, lean_object* v_00_u03b1_289_, lean_object* v_inst_290_){
_start:
{
lean_object* v___x_291_; 
v___x_291_ = lean_alloc_closure((void*)(l_Lean_instForInLMVarIdMapProdLMVarIdOfMonad___aux__1), 7, 3);
lean_closure_set(v___x_291_, 0, lean_box(0));
lean_closure_set(v___x_291_, 1, lean_box(0));
lean_closure_set(v___x_291_, 2, v_inst_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedLMVarIdMap___redArg(){
_start:
{
lean_object* v___x_293_; 
v___x_293_ = lean_box(1);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedLMVarIdMap___redArg___boxed(lean_object* v___dummy_294_){
_start:
{
lean_object* v_res_295_; 
v_res_295_ = l_Lean_instInhabitedLMVarIdMap___redArg();
return v_res_295_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedLMVarIdMap(lean_object* v_00_u03b1_296_){
_start:
{
lean_object* v___x_297_; 
v___x_297_ = lean_box(1);
return v___x_297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_ctorIdx___impl(lean_object* v_x_298_){
_start:
{
lean_object* v___x_299_; 
v___x_299_ = lean_obj_tag_nat(v_x_298_);
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_ctorIdx___impl___boxed(lean_object* v_x_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = l_Lean_Level_ctorIdx___impl(v_x_300_);
lean_dec(v_x_300_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_ctorElim___redArg(lean_object* v_t_302_, lean_object* v_k_303_){
_start:
{
switch(lean_obj_tag(v_t_302_))
{
case 0:
{
return v_k_303_;
}
case 2:
{
lean_object* v_a_304_; lean_object* v_a_305_; lean_object* v___x_306_; 
v_a_304_ = lean_ctor_get(v_t_302_, 0);
lean_inc(v_a_304_);
v_a_305_ = lean_ctor_get(v_t_302_, 1);
lean_inc(v_a_305_);
lean_dec_ref_known(v_t_302_, 2);
v___x_306_ = lean_apply_2(v_k_303_, v_a_304_, v_a_305_);
return v___x_306_;
}
case 3:
{
lean_object* v_a_307_; lean_object* v_a_308_; lean_object* v___x_309_; 
v_a_307_ = lean_ctor_get(v_t_302_, 0);
lean_inc(v_a_307_);
v_a_308_ = lean_ctor_get(v_t_302_, 1);
lean_inc(v_a_308_);
lean_dec_ref_known(v_t_302_, 2);
v___x_309_ = lean_apply_2(v_k_303_, v_a_307_, v_a_308_);
return v___x_309_;
}
default: 
{
lean_object* v_a_310_; lean_object* v___x_311_; 
v_a_310_ = lean_ctor_get(v_t_302_, 0);
lean_inc(v_a_310_);
lean_dec(v_t_302_);
v___x_311_ = lean_apply_1(v_k_303_, v_a_310_);
return v___x_311_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_ctorElim(lean_object* v_motive_312_, lean_object* v_ctorIdx_313_, lean_object* v_t_314_, lean_object* v_h_315_, lean_object* v_k_316_){
_start:
{
lean_object* v___x_317_; 
v___x_317_ = l_Lean_Level_ctorElim___redArg(v_t_314_, v_k_316_);
return v___x_317_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_ctorElim___boxed(lean_object* v_motive_318_, lean_object* v_ctorIdx_319_, lean_object* v_t_320_, lean_object* v_h_321_, lean_object* v_k_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l_Lean_Level_ctorElim(v_motive_318_, v_ctorIdx_319_, v_t_320_, v_h_321_, v_k_322_);
lean_dec(v_ctorIdx_319_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_zero_elim___redArg(lean_object* v_t_324_, lean_object* v_zero_325_){
_start:
{
lean_object* v___x_326_; 
v___x_326_ = l_Lean_Level_ctorElim___redArg(v_t_324_, v_zero_325_);
return v___x_326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_zero_elim(lean_object* v_motive_327_, lean_object* v_t_328_, lean_object* v_h_329_, lean_object* v_zero_330_){
_start:
{
lean_object* v___x_331_; 
v___x_331_ = l_Lean_Level_ctorElim___redArg(v_t_328_, v_zero_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_succ_elim___redArg(lean_object* v_t_332_, lean_object* v_succ_333_){
_start:
{
lean_object* v___x_334_; 
v___x_334_ = l_Lean_Level_ctorElim___redArg(v_t_332_, v_succ_333_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_succ_elim(lean_object* v_motive_335_, lean_object* v_t_336_, lean_object* v_h_337_, lean_object* v_succ_338_){
_start:
{
lean_object* v___x_339_; 
v___x_339_ = l_Lean_Level_ctorElim___redArg(v_t_336_, v_succ_338_);
return v___x_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_max_elim___redArg(lean_object* v_t_340_, lean_object* v_max_341_){
_start:
{
lean_object* v___x_342_; 
v___x_342_ = l_Lean_Level_ctorElim___redArg(v_t_340_, v_max_341_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_max_elim(lean_object* v_motive_343_, lean_object* v_t_344_, lean_object* v_h_345_, lean_object* v_max_346_){
_start:
{
lean_object* v___x_347_; 
v___x_347_ = l_Lean_Level_ctorElim___redArg(v_t_344_, v_max_346_);
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_imax_elim___redArg(lean_object* v_t_348_, lean_object* v_imax_349_){
_start:
{
lean_object* v___x_350_; 
v___x_350_ = l_Lean_Level_ctorElim___redArg(v_t_348_, v_imax_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_imax_elim(lean_object* v_motive_351_, lean_object* v_t_352_, lean_object* v_h_353_, lean_object* v_imax_354_){
_start:
{
lean_object* v___x_355_; 
v___x_355_ = l_Lean_Level_ctorElim___redArg(v_t_352_, v_imax_354_);
return v___x_355_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_param_elim___redArg(lean_object* v_t_356_, lean_object* v_param_357_){
_start:
{
lean_object* v___x_358_; 
v___x_358_ = l_Lean_Level_ctorElim___redArg(v_t_356_, v_param_357_);
return v___x_358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_param_elim(lean_object* v_motive_359_, lean_object* v_t_360_, lean_object* v_h_361_, lean_object* v_param_362_){
_start:
{
lean_object* v___x_363_; 
v___x_363_ = l_Lean_Level_ctorElim___redArg(v_t_360_, v_param_362_);
return v___x_363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_mvar_elim___redArg(lean_object* v_t_364_, lean_object* v_mvar_365_){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l_Lean_Level_ctorElim___redArg(v_t_364_, v_mvar_365_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_mvar_elim(lean_object* v_motive_367_, lean_object* v_t_368_, lean_object* v_h_369_, lean_object* v_mvar_370_){
_start:
{
lean_object* v___x_371_; 
v___x_371_ = l_Lean_Level_ctorElim___redArg(v_t_368_, v_mvar_370_);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_casesOn___override___redArg(lean_object* v_t_372_, lean_object* v_zero_373_, lean_object* v_succ_374_, lean_object* v_max_375_, lean_object* v_imax_376_, lean_object* v_param_377_, lean_object* v_mvar_378_){
_start:
{
switch(lean_obj_tag(v_t_372_))
{
case 0:
{
lean_dec(v_mvar_378_);
lean_dec(v_param_377_);
lean_dec(v_imax_376_);
lean_dec(v_max_375_);
lean_dec(v_succ_374_);
lean_inc(v_zero_373_);
return v_zero_373_;
}
case 1:
{
lean_object* v_a_379_; lean_object* v___x_380_; 
lean_dec(v_mvar_378_);
lean_dec(v_param_377_);
lean_dec(v_imax_376_);
lean_dec(v_max_375_);
v_a_379_ = lean_ctor_get(v_t_372_, 0);
lean_inc(v_a_379_);
lean_dec_ref_known(v_t_372_, 1);
v___x_380_ = lean_apply_1(v_succ_374_, v_a_379_);
return v___x_380_;
}
case 2:
{
lean_object* v_a_381_; lean_object* v_a_382_; lean_object* v___x_383_; 
lean_dec(v_mvar_378_);
lean_dec(v_param_377_);
lean_dec(v_imax_376_);
lean_dec(v_succ_374_);
v_a_381_ = lean_ctor_get(v_t_372_, 0);
lean_inc(v_a_381_);
v_a_382_ = lean_ctor_get(v_t_372_, 1);
lean_inc(v_a_382_);
lean_dec_ref_known(v_t_372_, 2);
v___x_383_ = lean_apply_2(v_max_375_, v_a_381_, v_a_382_);
return v___x_383_;
}
case 3:
{
lean_object* v_a_384_; lean_object* v_a_385_; lean_object* v___x_386_; 
lean_dec(v_mvar_378_);
lean_dec(v_param_377_);
lean_dec(v_max_375_);
lean_dec(v_succ_374_);
v_a_384_ = lean_ctor_get(v_t_372_, 0);
lean_inc(v_a_384_);
v_a_385_ = lean_ctor_get(v_t_372_, 1);
lean_inc(v_a_385_);
lean_dec_ref_known(v_t_372_, 2);
v___x_386_ = lean_apply_2(v_imax_376_, v_a_384_, v_a_385_);
return v___x_386_;
}
case 4:
{
lean_object* v_a_387_; lean_object* v___x_388_; 
lean_dec(v_mvar_378_);
lean_dec(v_imax_376_);
lean_dec(v_max_375_);
lean_dec(v_succ_374_);
v_a_387_ = lean_ctor_get(v_t_372_, 0);
lean_inc(v_a_387_);
lean_dec_ref_known(v_t_372_, 1);
v___x_388_ = lean_apply_1(v_param_377_, v_a_387_);
return v___x_388_;
}
default: 
{
lean_object* v_a_389_; lean_object* v___x_390_; 
lean_dec(v_param_377_);
lean_dec(v_imax_376_);
lean_dec(v_max_375_);
lean_dec(v_succ_374_);
v_a_389_ = lean_ctor_get(v_t_372_, 0);
lean_inc(v_a_389_);
lean_dec_ref_known(v_t_372_, 1);
v___x_390_ = lean_apply_1(v_mvar_378_, v_a_389_);
return v___x_390_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_casesOn___override___redArg___boxed(lean_object* v_t_391_, lean_object* v_zero_392_, lean_object* v_succ_393_, lean_object* v_max_394_, lean_object* v_imax_395_, lean_object* v_param_396_, lean_object* v_mvar_397_){
_start:
{
lean_object* v_res_398_; 
v_res_398_ = l_Lean_Level_casesOn___override___redArg(v_t_391_, v_zero_392_, v_succ_393_, v_max_394_, v_imax_395_, v_param_396_, v_mvar_397_);
lean_dec(v_zero_392_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_casesOn___override(lean_object* v_motive_399_, lean_object* v_t_400_, lean_object* v_zero_401_, lean_object* v_succ_402_, lean_object* v_max_403_, lean_object* v_imax_404_, lean_object* v_param_405_, lean_object* v_mvar_406_){
_start:
{
switch(lean_obj_tag(v_t_400_))
{
case 0:
{
lean_dec(v_mvar_406_);
lean_dec(v_param_405_);
lean_dec(v_imax_404_);
lean_dec(v_max_403_);
lean_dec(v_succ_402_);
lean_inc(v_zero_401_);
return v_zero_401_;
}
case 1:
{
lean_object* v_a_407_; lean_object* v___x_408_; 
lean_dec(v_mvar_406_);
lean_dec(v_param_405_);
lean_dec(v_imax_404_);
lean_dec(v_max_403_);
v_a_407_ = lean_ctor_get(v_t_400_, 0);
lean_inc(v_a_407_);
lean_dec_ref_known(v_t_400_, 1);
v___x_408_ = lean_apply_1(v_succ_402_, v_a_407_);
return v___x_408_;
}
case 2:
{
lean_object* v_a_409_; lean_object* v_a_410_; lean_object* v___x_411_; 
lean_dec(v_mvar_406_);
lean_dec(v_param_405_);
lean_dec(v_imax_404_);
lean_dec(v_succ_402_);
v_a_409_ = lean_ctor_get(v_t_400_, 0);
lean_inc(v_a_409_);
v_a_410_ = lean_ctor_get(v_t_400_, 1);
lean_inc(v_a_410_);
lean_dec_ref_known(v_t_400_, 2);
v___x_411_ = lean_apply_2(v_max_403_, v_a_409_, v_a_410_);
return v___x_411_;
}
case 3:
{
lean_object* v_a_412_; lean_object* v_a_413_; lean_object* v___x_414_; 
lean_dec(v_mvar_406_);
lean_dec(v_param_405_);
lean_dec(v_max_403_);
lean_dec(v_succ_402_);
v_a_412_ = lean_ctor_get(v_t_400_, 0);
lean_inc(v_a_412_);
v_a_413_ = lean_ctor_get(v_t_400_, 1);
lean_inc(v_a_413_);
lean_dec_ref_known(v_t_400_, 2);
v___x_414_ = lean_apply_2(v_imax_404_, v_a_412_, v_a_413_);
return v___x_414_;
}
case 4:
{
lean_object* v_a_415_; lean_object* v___x_416_; 
lean_dec(v_mvar_406_);
lean_dec(v_imax_404_);
lean_dec(v_max_403_);
lean_dec(v_succ_402_);
v_a_415_ = lean_ctor_get(v_t_400_, 0);
lean_inc(v_a_415_);
lean_dec_ref_known(v_t_400_, 1);
v___x_416_ = lean_apply_1(v_param_405_, v_a_415_);
return v___x_416_;
}
default: 
{
lean_object* v_a_417_; lean_object* v___x_418_; 
lean_dec(v_param_405_);
lean_dec(v_imax_404_);
lean_dec(v_max_403_);
lean_dec(v_succ_402_);
v_a_417_ = lean_ctor_get(v_t_400_, 0);
lean_inc(v_a_417_);
lean_dec_ref_known(v_t_400_, 1);
v___x_418_ = lean_apply_1(v_mvar_406_, v_a_417_);
return v___x_418_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_casesOn___override___boxed(lean_object* v_motive_419_, lean_object* v_t_420_, lean_object* v_zero_421_, lean_object* v_succ_422_, lean_object* v_max_423_, lean_object* v_imax_424_, lean_object* v_param_425_, lean_object* v_mvar_426_){
_start:
{
lean_object* v_res_427_; 
v_res_427_ = l_Lean_Level_casesOn___override(v_motive_419_, v_t_420_, v_zero_421_, v_succ_422_, v_max_423_, v_imax_424_, v_param_425_, v_mvar_426_);
lean_dec(v_zero_421_);
return v_res_427_;
}
}
static lean_object* _init_l_Lean_Level_zero___override(void){
_start:
{
lean_object* v___x_428_; 
v___x_428_ = lean_box(0);
return v___x_428_;
}
}
static uint64_t _init_l_Lean_Level_data___override___closed__0(void){
_start:
{
uint8_t v___x_429_; lean_object* v___x_430_; uint64_t v___x_431_; uint64_t v___x_432_; 
v___x_429_ = 0;
v___x_430_ = lean_unsigned_to_nat(0u);
v___x_431_ = 2221ULL;
v___x_432_ = lean_level_mk_data(v___x_431_, v___x_430_, v___x_429_, v___x_429_);
return v___x_432_;
}
}
LEAN_EXPORT uint64_t l_Lean_Level_data___override(lean_object* v_x_433_){
_start:
{
switch(lean_obj_tag(v_x_433_))
{
case 0:
{
uint64_t v___x_434_; 
v___x_434_ = lean_uint64_once(&l_Lean_Level_data___override___closed__0, &l_Lean_Level_data___override___closed__0_once, _init_l_Lean_Level_data___override___closed__0);
return v___x_434_;
}
case 2:
{
uint64_t v_data_435_; 
v_data_435_ = lean_ctor_get_uint64(v_x_433_, sizeof(void*)*2);
return v_data_435_;
}
case 3:
{
uint64_t v_data_436_; 
v_data_436_ = lean_ctor_get_uint64(v_x_433_, sizeof(void*)*2);
return v_data_436_;
}
default: 
{
uint64_t v_data_437_; 
v_data_437_ = lean_ctor_get_uint64(v_x_433_, sizeof(void*)*1);
return v_data_437_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_data___override___boxed(lean_object* v_x_438_){
_start:
{
uint64_t v_res_439_; lean_object* v_r_440_; 
v_res_439_ = l_Lean_Level_data___override(v_x_438_);
lean_dec(v_x_438_);
v_r_440_ = lean_box_uint64(v_res_439_);
return v_r_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_succ___override(lean_object* v_a_441_){
_start:
{
uint64_t v___x_442_; uint64_t v___x_443_; uint64_t v___x_444_; uint64_t v___x_445_; uint32_t v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; uint8_t v___x_450_; uint8_t v___x_451_; uint64_t v___x_452_; lean_object* v___x_453_; 
v___x_442_ = 2243ULL;
v___x_443_ = l_Lean_Level_data___override(v_a_441_);
v___x_444_ = l_Lean_Level_Data_hash(v___x_443_);
v___x_445_ = lean_uint64_mix_hash(v___x_442_, v___x_444_);
v___x_446_ = l_Lean_Level_Data_depth(v___x_443_);
v___x_447_ = lean_uint32_to_nat(v___x_446_);
v___x_448_ = lean_unsigned_to_nat(1u);
v___x_449_ = lean_nat_add(v___x_447_, v___x_448_);
lean_dec(v___x_447_);
v___x_450_ = l_Lean_Level_Data_hasMVar(v___x_443_);
v___x_451_ = l_Lean_Level_Data_hasParam(v___x_443_);
v___x_452_ = lean_level_mk_data(v___x_445_, v___x_449_, v___x_450_, v___x_451_);
v___x_453_ = lean_alloc_ctor(1, 1, 8);
lean_ctor_set(v___x_453_, 0, v_a_441_);
lean_ctor_set_uint64(v___x_453_, sizeof(void*)*1, v___x_452_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_max___override(lean_object* v_a_454_, lean_object* v_a_455_){
_start:
{
uint64_t v___x_456_; uint64_t v___x_457_; uint64_t v___x_458_; uint64_t v___x_459_; uint64_t v___x_460_; uint64_t v___x_461_; uint64_t v___x_462_; uint8_t v___y_464_; lean_object* v___y_465_; uint8_t v___y_466_; lean_object* v___y_470_; uint8_t v___y_471_; lean_object* v___y_475_; uint32_t v___x_480_; lean_object* v___x_481_; uint32_t v___x_482_; lean_object* v___x_483_; uint8_t v___x_484_; 
v___x_456_ = 2251ULL;
v___x_457_ = l_Lean_Level_data___override(v_a_454_);
v___x_458_ = l_Lean_Level_Data_hash(v___x_457_);
v___x_459_ = l_Lean_Level_data___override(v_a_455_);
v___x_460_ = l_Lean_Level_Data_hash(v___x_459_);
v___x_461_ = lean_uint64_mix_hash(v___x_458_, v___x_460_);
v___x_462_ = lean_uint64_mix_hash(v___x_456_, v___x_461_);
v___x_480_ = l_Lean_Level_Data_depth(v___x_457_);
v___x_481_ = lean_uint32_to_nat(v___x_480_);
v___x_482_ = l_Lean_Level_Data_depth(v___x_459_);
v___x_483_ = lean_uint32_to_nat(v___x_482_);
v___x_484_ = lean_nat_dec_le(v___x_481_, v___x_483_);
if (v___x_484_ == 0)
{
lean_dec(v___x_483_);
v___y_475_ = v___x_481_;
goto v___jp_474_;
}
else
{
lean_dec(v___x_481_);
v___y_475_ = v___x_483_;
goto v___jp_474_;
}
v___jp_463_:
{
uint64_t v___x_467_; lean_object* v___x_468_; 
v___x_467_ = lean_level_mk_data(v___x_462_, v___y_465_, v___y_464_, v___y_466_);
v___x_468_ = lean_alloc_ctor(2, 2, 8);
lean_ctor_set(v___x_468_, 0, v_a_454_);
lean_ctor_set(v___x_468_, 1, v_a_455_);
lean_ctor_set_uint64(v___x_468_, sizeof(void*)*2, v___x_467_);
return v___x_468_;
}
v___jp_469_:
{
uint8_t v___x_472_; 
v___x_472_ = l_Lean_Level_Data_hasParam(v___x_457_);
if (v___x_472_ == 0)
{
uint8_t v___x_473_; 
v___x_473_ = l_Lean_Level_Data_hasParam(v___x_459_);
v___y_464_ = v___y_471_;
v___y_465_ = v___y_470_;
v___y_466_ = v___x_473_;
goto v___jp_463_;
}
else
{
v___y_464_ = v___y_471_;
v___y_465_ = v___y_470_;
v___y_466_ = v___x_472_;
goto v___jp_463_;
}
}
v___jp_474_:
{
lean_object* v___x_476_; lean_object* v___x_477_; uint8_t v___x_478_; 
v___x_476_ = lean_unsigned_to_nat(1u);
v___x_477_ = lean_nat_add(v___y_475_, v___x_476_);
lean_dec(v___y_475_);
v___x_478_ = l_Lean_Level_Data_hasMVar(v___x_457_);
if (v___x_478_ == 0)
{
uint8_t v___x_479_; 
v___x_479_ = l_Lean_Level_Data_hasMVar(v___x_459_);
v___y_470_ = v___x_477_;
v___y_471_ = v___x_479_;
goto v___jp_469_;
}
else
{
v___y_470_ = v___x_477_;
v___y_471_ = v___x_478_;
goto v___jp_469_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_imax___override(lean_object* v_a_485_, lean_object* v_a_486_){
_start:
{
uint64_t v___x_487_; uint64_t v___x_488_; uint64_t v___x_489_; uint64_t v___x_490_; uint64_t v___x_491_; uint64_t v___x_492_; uint64_t v___x_493_; lean_object* v___y_495_; uint8_t v___y_496_; uint8_t v___y_497_; lean_object* v___y_501_; uint8_t v___y_502_; lean_object* v___y_506_; uint32_t v___x_511_; lean_object* v___x_512_; uint32_t v___x_513_; lean_object* v___x_514_; uint8_t v___x_515_; 
v___x_487_ = 2267ULL;
v___x_488_ = l_Lean_Level_data___override(v_a_485_);
v___x_489_ = l_Lean_Level_Data_hash(v___x_488_);
v___x_490_ = l_Lean_Level_data___override(v_a_486_);
v___x_491_ = l_Lean_Level_Data_hash(v___x_490_);
v___x_492_ = lean_uint64_mix_hash(v___x_489_, v___x_491_);
v___x_493_ = lean_uint64_mix_hash(v___x_487_, v___x_492_);
v___x_511_ = l_Lean_Level_Data_depth(v___x_488_);
v___x_512_ = lean_uint32_to_nat(v___x_511_);
v___x_513_ = l_Lean_Level_Data_depth(v___x_490_);
v___x_514_ = lean_uint32_to_nat(v___x_513_);
v___x_515_ = lean_nat_dec_le(v___x_512_, v___x_514_);
if (v___x_515_ == 0)
{
lean_dec(v___x_514_);
v___y_506_ = v___x_512_;
goto v___jp_505_;
}
else
{
lean_dec(v___x_512_);
v___y_506_ = v___x_514_;
goto v___jp_505_;
}
v___jp_494_:
{
uint64_t v___x_498_; lean_object* v___x_499_; 
v___x_498_ = lean_level_mk_data(v___x_493_, v___y_495_, v___y_496_, v___y_497_);
v___x_499_ = lean_alloc_ctor(3, 2, 8);
lean_ctor_set(v___x_499_, 0, v_a_485_);
lean_ctor_set(v___x_499_, 1, v_a_486_);
lean_ctor_set_uint64(v___x_499_, sizeof(void*)*2, v___x_498_);
return v___x_499_;
}
v___jp_500_:
{
uint8_t v___x_503_; 
v___x_503_ = l_Lean_Level_Data_hasParam(v___x_488_);
if (v___x_503_ == 0)
{
uint8_t v___x_504_; 
v___x_504_ = l_Lean_Level_Data_hasParam(v___x_490_);
v___y_495_ = v___y_501_;
v___y_496_ = v___y_502_;
v___y_497_ = v___x_504_;
goto v___jp_494_;
}
else
{
v___y_495_ = v___y_501_;
v___y_496_ = v___y_502_;
v___y_497_ = v___x_503_;
goto v___jp_494_;
}
}
v___jp_505_:
{
lean_object* v___x_507_; lean_object* v___x_508_; uint8_t v___x_509_; 
v___x_507_ = lean_unsigned_to_nat(1u);
v___x_508_ = lean_nat_add(v___y_506_, v___x_507_);
lean_dec(v___y_506_);
v___x_509_ = l_Lean_Level_Data_hasMVar(v___x_488_);
if (v___x_509_ == 0)
{
uint8_t v___x_510_; 
v___x_510_ = l_Lean_Level_Data_hasMVar(v___x_490_);
v___y_501_ = v___x_508_;
v___y_502_ = v___x_510_;
goto v___jp_500_;
}
else
{
v___y_501_ = v___x_508_;
v___y_502_ = v___x_509_;
goto v___jp_500_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_param___override(lean_object* v_a_516_){
_start:
{
uint64_t v___x_517_; uint64_t v___y_519_; 
v___x_517_ = 2239ULL;
if (lean_obj_tag(v_a_516_) == 0)
{
uint64_t v___x_526_; 
v___x_526_ = 1723ULL;
v___y_519_ = v___x_526_;
goto v___jp_518_;
}
else
{
uint64_t v_hash_527_; 
v_hash_527_ = lean_ctor_get_uint64(v_a_516_, sizeof(void*)*2);
v___y_519_ = v_hash_527_;
goto v___jp_518_;
}
v___jp_518_:
{
uint64_t v___x_520_; lean_object* v___x_521_; uint8_t v___x_522_; uint8_t v___x_523_; uint64_t v___x_524_; lean_object* v___x_525_; 
v___x_520_ = lean_uint64_mix_hash(v___x_517_, v___y_519_);
v___x_521_ = lean_unsigned_to_nat(0u);
v___x_522_ = 0;
v___x_523_ = 1;
v___x_524_ = lean_level_mk_data(v___x_520_, v___x_521_, v___x_522_, v___x_523_);
v___x_525_ = lean_alloc_ctor(4, 1, 8);
lean_ctor_set(v___x_525_, 0, v_a_516_);
lean_ctor_set_uint64(v___x_525_, sizeof(void*)*1, v___x_524_);
return v___x_525_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_mvar___override(lean_object* v_a_528_){
_start:
{
uint64_t v___x_529_; uint64_t v___x_530_; uint64_t v___x_531_; lean_object* v___x_532_; uint8_t v___x_533_; uint8_t v___x_534_; uint64_t v___x_535_; lean_object* v___x_536_; 
v___x_529_ = 2237ULL;
v___x_530_ = l_Lean_instHashableLevelMVarId_hash(v_a_528_);
v___x_531_ = lean_uint64_mix_hash(v___x_529_, v___x_530_);
v___x_532_ = lean_unsigned_to_nat(0u);
v___x_533_ = 1;
v___x_534_ = 0;
v___x_535_ = lean_level_mk_data(v___x_531_, v___x_532_, v___x_533_, v___x_534_);
v___x_536_ = lean_alloc_ctor(5, 1, 8);
lean_ctor_set(v___x_536_, 0, v_a_528_);
lean_ctor_set_uint64(v___x_536_, sizeof(void*)*1, v___x_535_);
return v___x_536_;
}
}
static lean_object* _init_l_Lean_instInhabitedLevel_default(void){
_start:
{
lean_object* v___x_537_; 
v___x_537_ = lean_box(0);
return v___x_537_;
}
}
static lean_object* _init_l_Lean_instInhabitedLevel(void){
_start:
{
lean_object* v___x_538_; 
v___x_538_ = lean_box(0);
return v___x_538_;
}
}
static lean_object* _init_l_Lean_instReprLevel_repr___closed__2(void){
_start:
{
lean_object* v___x_542_; lean_object* v___x_543_; 
v___x_542_ = lean_unsigned_to_nat(2u);
v___x_543_ = lean_nat_to_int(v___x_542_);
return v___x_543_;
}
}
static lean_object* _init_l_Lean_instReprLevel_repr___closed__3(void){
_start:
{
lean_object* v___x_544_; lean_object* v___x_545_; 
v___x_544_ = lean_unsigned_to_nat(1u);
v___x_545_ = lean_nat_to_int(v___x_544_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLevel_repr___usize(lean_object* v_x_576_, size_t v_prec_577_){
_start:
{
lean_object* v_prec_578_; 
v_prec_578_ = lean_usize_to_nat(v_prec_577_);
switch(lean_obj_tag(v_x_576_))
{
case 0:
{
lean_object* v___y_580_; size_t v___x_586_; uint8_t v___x_587_; 
v___x_586_ = ((size_t)1024ULL);
v___x_587_ = lean_usize_dec_le(v___x_586_, v_prec_577_);
if (v___x_587_ == 0)
{
lean_object* v___x_588_; 
v___x_588_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_580_ = v___x_588_;
goto v___jp_579_;
}
else
{
lean_object* v___x_589_; 
v___x_589_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_580_ = v___x_589_;
goto v___jp_579_;
}
v___jp_579_:
{
lean_object* v___x_581_; lean_object* v___x_582_; uint8_t v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; 
v___x_581_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__1));
lean_inc(v___y_580_);
v___x_582_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_582_, 0, v___y_580_);
lean_ctor_set(v___x_582_, 1, v___x_581_);
v___x_583_ = 0;
v___x_584_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_584_, 0, v___x_582_);
lean_ctor_set_uint8(v___x_584_, sizeof(void*)*1, v___x_583_);
v___x_585_ = l_Repr_addAppParen(v___x_584_, v_prec_578_);
lean_dec(v_prec_578_);
return v___x_585_;
}
}
case 1:
{
lean_object* v_a_590_; lean_object* v___y_592_; size_t v___x_601_; uint8_t v___x_602_; 
v_a_590_ = lean_ctor_get(v_x_576_, 0);
lean_inc(v_a_590_);
lean_dec_ref_known(v_x_576_, 1);
v___x_601_ = ((size_t)1024ULL);
v___x_602_ = lean_usize_dec_le(v___x_601_, v_prec_577_);
if (v___x_602_ == 0)
{
lean_object* v___x_603_; 
v___x_603_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_592_ = v___x_603_;
goto v___jp_591_;
}
else
{
lean_object* v___x_604_; 
v___x_604_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_592_ = v___x_604_;
goto v___jp_591_;
}
v___jp_591_:
{
lean_object* v___x_593_; size_t v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; uint8_t v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; 
v___x_593_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__6));
v___x_594_ = ((size_t)1024ULL);
v___x_595_ = l_Lean_instReprLevel_repr___usize(v_a_590_, v___x_594_);
v___x_596_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_596_, 0, v___x_593_);
lean_ctor_set(v___x_596_, 1, v___x_595_);
lean_inc(v___y_592_);
v___x_597_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_597_, 0, v___y_592_);
lean_ctor_set(v___x_597_, 1, v___x_596_);
v___x_598_ = 0;
v___x_599_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_599_, 0, v___x_597_);
lean_ctor_set_uint8(v___x_599_, sizeof(void*)*1, v___x_598_);
v___x_600_ = l_Repr_addAppParen(v___x_599_, v_prec_578_);
lean_dec(v_prec_578_);
return v___x_600_;
}
}
case 2:
{
lean_object* v_a_605_; lean_object* v_a_606_; lean_object* v___y_608_; size_t v___x_621_; uint8_t v___x_622_; 
v_a_605_ = lean_ctor_get(v_x_576_, 0);
lean_inc(v_a_605_);
v_a_606_ = lean_ctor_get(v_x_576_, 1);
lean_inc(v_a_606_);
lean_dec_ref_known(v_x_576_, 2);
v___x_621_ = ((size_t)1024ULL);
v___x_622_ = lean_usize_dec_le(v___x_621_, v_prec_577_);
if (v___x_622_ == 0)
{
lean_object* v___x_623_; 
v___x_623_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_608_ = v___x_623_;
goto v___jp_607_;
}
else
{
lean_object* v___x_624_; 
v___x_624_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_608_ = v___x_624_;
goto v___jp_607_;
}
v___jp_607_:
{
lean_object* v___x_609_; lean_object* v___x_610_; size_t v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; uint8_t v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v___x_609_ = lean_box(1);
v___x_610_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__9));
v___x_611_ = ((size_t)1024ULL);
v___x_612_ = l_Lean_instReprLevel_repr___usize(v_a_605_, v___x_611_);
v___x_613_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_613_, 0, v___x_610_);
lean_ctor_set(v___x_613_, 1, v___x_612_);
v___x_614_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_614_, 0, v___x_613_);
lean_ctor_set(v___x_614_, 1, v___x_609_);
v___x_615_ = l_Lean_instReprLevel_repr___usize(v_a_606_, v___x_611_);
v___x_616_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_616_, 0, v___x_614_);
lean_ctor_set(v___x_616_, 1, v___x_615_);
lean_inc(v___y_608_);
v___x_617_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_617_, 0, v___y_608_);
lean_ctor_set(v___x_617_, 1, v___x_616_);
v___x_618_ = 0;
v___x_619_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_619_, 0, v___x_617_);
lean_ctor_set_uint8(v___x_619_, sizeof(void*)*1, v___x_618_);
v___x_620_ = l_Repr_addAppParen(v___x_619_, v_prec_578_);
lean_dec(v_prec_578_);
return v___x_620_;
}
}
case 3:
{
lean_object* v_a_625_; lean_object* v_a_626_; lean_object* v___y_628_; size_t v___x_641_; uint8_t v___x_642_; 
v_a_625_ = lean_ctor_get(v_x_576_, 0);
lean_inc(v_a_625_);
v_a_626_ = lean_ctor_get(v_x_576_, 1);
lean_inc(v_a_626_);
lean_dec_ref_known(v_x_576_, 2);
v___x_641_ = ((size_t)1024ULL);
v___x_642_ = lean_usize_dec_le(v___x_641_, v_prec_577_);
if (v___x_642_ == 0)
{
lean_object* v___x_643_; 
v___x_643_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_628_ = v___x_643_;
goto v___jp_627_;
}
else
{
lean_object* v___x_644_; 
v___x_644_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_628_ = v___x_644_;
goto v___jp_627_;
}
v___jp_627_:
{
lean_object* v___x_629_; lean_object* v___x_630_; size_t v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; uint8_t v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_629_ = lean_box(1);
v___x_630_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__12));
v___x_631_ = ((size_t)1024ULL);
v___x_632_ = l_Lean_instReprLevel_repr___usize(v_a_625_, v___x_631_);
v___x_633_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_633_, 0, v___x_630_);
lean_ctor_set(v___x_633_, 1, v___x_632_);
v___x_634_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_634_, 0, v___x_633_);
lean_ctor_set(v___x_634_, 1, v___x_629_);
v___x_635_ = l_Lean_instReprLevel_repr___usize(v_a_626_, v___x_631_);
v___x_636_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_636_, 0, v___x_634_);
lean_ctor_set(v___x_636_, 1, v___x_635_);
lean_inc(v___y_628_);
v___x_637_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_637_, 0, v___y_628_);
lean_ctor_set(v___x_637_, 1, v___x_636_);
v___x_638_ = 0;
v___x_639_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_639_, 0, v___x_637_);
lean_ctor_set_uint8(v___x_639_, sizeof(void*)*1, v___x_638_);
v___x_640_ = l_Repr_addAppParen(v___x_639_, v_prec_578_);
lean_dec(v_prec_578_);
return v___x_640_;
}
}
case 4:
{
lean_object* v_a_645_; lean_object* v___y_647_; size_t v___x_656_; uint8_t v___x_657_; 
v_a_645_ = lean_ctor_get(v_x_576_, 0);
lean_inc(v_a_645_);
lean_dec_ref_known(v_x_576_, 1);
v___x_656_ = ((size_t)1024ULL);
v___x_657_ = lean_usize_dec_le(v___x_656_, v_prec_577_);
if (v___x_657_ == 0)
{
lean_object* v___x_658_; 
v___x_658_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_647_ = v___x_658_;
goto v___jp_646_;
}
else
{
lean_object* v___x_659_; 
v___x_659_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_647_ = v___x_659_;
goto v___jp_646_;
}
v___jp_646_:
{
lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; uint8_t v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; 
v___x_648_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__15));
v___x_649_ = lean_unsigned_to_nat(1024u);
v___x_650_ = l_Lean_Name_reprPrec(v_a_645_, v___x_649_);
v___x_651_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_651_, 0, v___x_648_);
lean_ctor_set(v___x_651_, 1, v___x_650_);
lean_inc(v___y_647_);
v___x_652_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_652_, 0, v___y_647_);
lean_ctor_set(v___x_652_, 1, v___x_651_);
v___x_653_ = 0;
v___x_654_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_654_, 0, v___x_652_);
lean_ctor_set_uint8(v___x_654_, sizeof(void*)*1, v___x_653_);
v___x_655_ = l_Repr_addAppParen(v___x_654_, v_prec_578_);
lean_dec(v_prec_578_);
return v___x_655_;
}
}
default: 
{
lean_object* v_a_660_; lean_object* v___y_662_; size_t v___x_671_; uint8_t v___x_672_; 
v_a_660_ = lean_ctor_get(v_x_576_, 0);
lean_inc(v_a_660_);
lean_dec_ref_known(v_x_576_, 1);
v___x_671_ = ((size_t)1024ULL);
v___x_672_ = lean_usize_dec_le(v___x_671_, v_prec_577_);
if (v___x_672_ == 0)
{
lean_object* v___x_673_; 
v___x_673_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_662_ = v___x_673_;
goto v___jp_661_;
}
else
{
lean_object* v___x_674_; 
v___x_674_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_662_ = v___x_674_;
goto v___jp_661_;
}
v___jp_661_:
{
lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; uint8_t v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
v___x_663_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__18));
v___x_664_ = lean_unsigned_to_nat(1024u);
v___x_665_ = l_Lean_Name_reprPrec(v_a_660_, v___x_664_);
v___x_666_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_666_, 0, v___x_663_);
lean_ctor_set(v___x_666_, 1, v___x_665_);
lean_inc(v___y_662_);
v___x_667_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_667_, 0, v___y_662_);
lean_ctor_set(v___x_667_, 1, v___x_666_);
v___x_668_ = 0;
v___x_669_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_669_, 0, v___x_667_);
lean_ctor_set_uint8(v___x_669_, sizeof(void*)*1, v___x_668_);
v___x_670_ = l_Repr_addAppParen(v___x_669_, v_prec_578_);
lean_dec(v_prec_578_);
return v___x_670_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLevel_repr(lean_object* v_x_675_, lean_object* v_prec_676_){
_start:
{
uint8_t v___x_677_; 
v___x_677_ = lean_is_scalar(v_prec_676_);
if (v___x_677_ == 0)
{
switch(lean_obj_tag(v_x_675_))
{
case 0:
{
lean_object* v___y_679_; lean_object* v___x_685_; uint8_t v___x_686_; 
v___x_685_ = lean_unsigned_to_nat(1024u);
v___x_686_ = lean_nat_dec_le(v___x_685_, v_prec_676_);
if (v___x_686_ == 0)
{
lean_object* v___x_687_; 
v___x_687_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_679_ = v___x_687_;
goto v___jp_678_;
}
else
{
lean_object* v___x_688_; 
v___x_688_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_679_ = v___x_688_;
goto v___jp_678_;
}
v___jp_678_:
{
lean_object* v___x_680_; lean_object* v___x_681_; uint8_t v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_680_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__1));
lean_inc(v___y_679_);
v___x_681_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_681_, 0, v___y_679_);
lean_ctor_set(v___x_681_, 1, v___x_680_);
v___x_682_ = 0;
v___x_683_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_683_, 0, v___x_681_);
lean_ctor_set_uint8(v___x_683_, sizeof(void*)*1, v___x_682_);
v___x_684_ = l_Repr_addAppParen(v___x_683_, v_prec_676_);
return v___x_684_;
}
}
case 1:
{
lean_object* v_a_689_; lean_object* v___x_690_; lean_object* v___y_692_; uint8_t v___x_700_; 
v_a_689_ = lean_ctor_get(v_x_675_, 0);
lean_inc(v_a_689_);
lean_dec_ref_known(v_x_675_, 1);
v___x_690_ = lean_unsigned_to_nat(1024u);
v___x_700_ = lean_nat_dec_le(v___x_690_, v_prec_676_);
if (v___x_700_ == 0)
{
lean_object* v___x_701_; 
v___x_701_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_692_ = v___x_701_;
goto v___jp_691_;
}
else
{
lean_object* v___x_702_; 
v___x_702_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_692_ = v___x_702_;
goto v___jp_691_;
}
v___jp_691_:
{
lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; uint8_t v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; 
v___x_693_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__6));
v___x_694_ = l_Lean_instReprLevel_repr(v_a_689_, v___x_690_);
v___x_695_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_695_, 0, v___x_693_);
lean_ctor_set(v___x_695_, 1, v___x_694_);
lean_inc(v___y_692_);
v___x_696_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_696_, 0, v___y_692_);
lean_ctor_set(v___x_696_, 1, v___x_695_);
v___x_697_ = 0;
v___x_698_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_698_, 0, v___x_696_);
lean_ctor_set_uint8(v___x_698_, sizeof(void*)*1, v___x_697_);
v___x_699_ = l_Repr_addAppParen(v___x_698_, v_prec_676_);
return v___x_699_;
}
}
case 2:
{
lean_object* v_a_703_; lean_object* v_a_704_; lean_object* v___x_705_; lean_object* v___y_707_; uint8_t v___x_719_; 
v_a_703_ = lean_ctor_get(v_x_675_, 0);
lean_inc(v_a_703_);
v_a_704_ = lean_ctor_get(v_x_675_, 1);
lean_inc(v_a_704_);
lean_dec_ref_known(v_x_675_, 2);
v___x_705_ = lean_unsigned_to_nat(1024u);
v___x_719_ = lean_nat_dec_le(v___x_705_, v_prec_676_);
if (v___x_719_ == 0)
{
lean_object* v___x_720_; 
v___x_720_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_707_ = v___x_720_;
goto v___jp_706_;
}
else
{
lean_object* v___x_721_; 
v___x_721_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_707_ = v___x_721_;
goto v___jp_706_;
}
v___jp_706_:
{
lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; uint8_t v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; 
v___x_708_ = lean_box(1);
v___x_709_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__9));
v___x_710_ = l_Lean_instReprLevel_repr(v_a_703_, v___x_705_);
v___x_711_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_711_, 0, v___x_709_);
lean_ctor_set(v___x_711_, 1, v___x_710_);
v___x_712_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_712_, 0, v___x_711_);
lean_ctor_set(v___x_712_, 1, v___x_708_);
v___x_713_ = l_Lean_instReprLevel_repr(v_a_704_, v___x_705_);
v___x_714_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_714_, 0, v___x_712_);
lean_ctor_set(v___x_714_, 1, v___x_713_);
lean_inc(v___y_707_);
v___x_715_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_715_, 0, v___y_707_);
lean_ctor_set(v___x_715_, 1, v___x_714_);
v___x_716_ = 0;
v___x_717_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_717_, 0, v___x_715_);
lean_ctor_set_uint8(v___x_717_, sizeof(void*)*1, v___x_716_);
v___x_718_ = l_Repr_addAppParen(v___x_717_, v_prec_676_);
return v___x_718_;
}
}
case 3:
{
lean_object* v_a_722_; lean_object* v_a_723_; lean_object* v___x_724_; lean_object* v___y_726_; uint8_t v___x_738_; 
v_a_722_ = lean_ctor_get(v_x_675_, 0);
lean_inc(v_a_722_);
v_a_723_ = lean_ctor_get(v_x_675_, 1);
lean_inc(v_a_723_);
lean_dec_ref_known(v_x_675_, 2);
v___x_724_ = lean_unsigned_to_nat(1024u);
v___x_738_ = lean_nat_dec_le(v___x_724_, v_prec_676_);
if (v___x_738_ == 0)
{
lean_object* v___x_739_; 
v___x_739_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_726_ = v___x_739_;
goto v___jp_725_;
}
else
{
lean_object* v___x_740_; 
v___x_740_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_726_ = v___x_740_;
goto v___jp_725_;
}
v___jp_725_:
{
lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; uint8_t v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; 
v___x_727_ = lean_box(1);
v___x_728_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__12));
v___x_729_ = l_Lean_instReprLevel_repr(v_a_722_, v___x_724_);
v___x_730_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_730_, 0, v___x_728_);
lean_ctor_set(v___x_730_, 1, v___x_729_);
v___x_731_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_731_, 0, v___x_730_);
lean_ctor_set(v___x_731_, 1, v___x_727_);
v___x_732_ = l_Lean_instReprLevel_repr(v_a_723_, v___x_724_);
v___x_733_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_733_, 0, v___x_731_);
lean_ctor_set(v___x_733_, 1, v___x_732_);
lean_inc(v___y_726_);
v___x_734_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_734_, 0, v___y_726_);
lean_ctor_set(v___x_734_, 1, v___x_733_);
v___x_735_ = 0;
v___x_736_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_736_, 0, v___x_734_);
lean_ctor_set_uint8(v___x_736_, sizeof(void*)*1, v___x_735_);
v___x_737_ = l_Repr_addAppParen(v___x_736_, v_prec_676_);
return v___x_737_;
}
}
case 4:
{
lean_object* v_a_741_; lean_object* v___y_743_; lean_object* v___x_752_; uint8_t v___x_753_; 
v_a_741_ = lean_ctor_get(v_x_675_, 0);
lean_inc(v_a_741_);
lean_dec_ref_known(v_x_675_, 1);
v___x_752_ = lean_unsigned_to_nat(1024u);
v___x_753_ = lean_nat_dec_le(v___x_752_, v_prec_676_);
if (v___x_753_ == 0)
{
lean_object* v___x_754_; 
v___x_754_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_743_ = v___x_754_;
goto v___jp_742_;
}
else
{
lean_object* v___x_755_; 
v___x_755_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_743_ = v___x_755_;
goto v___jp_742_;
}
v___jp_742_:
{
lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; uint8_t v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; 
v___x_744_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__15));
v___x_745_ = lean_unsigned_to_nat(1024u);
v___x_746_ = l_Lean_Name_reprPrec(v_a_741_, v___x_745_);
v___x_747_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_747_, 0, v___x_744_);
lean_ctor_set(v___x_747_, 1, v___x_746_);
lean_inc(v___y_743_);
v___x_748_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_748_, 0, v___y_743_);
lean_ctor_set(v___x_748_, 1, v___x_747_);
v___x_749_ = 0;
v___x_750_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_750_, 0, v___x_748_);
lean_ctor_set_uint8(v___x_750_, sizeof(void*)*1, v___x_749_);
v___x_751_ = l_Repr_addAppParen(v___x_750_, v_prec_676_);
return v___x_751_;
}
}
default: 
{
lean_object* v_a_756_; lean_object* v___y_758_; lean_object* v___x_767_; uint8_t v___x_768_; 
v_a_756_ = lean_ctor_get(v_x_675_, 0);
lean_inc(v_a_756_);
lean_dec_ref_known(v_x_675_, 1);
v___x_767_ = lean_unsigned_to_nat(1024u);
v___x_768_ = lean_nat_dec_le(v___x_767_, v_prec_676_);
if (v___x_768_ == 0)
{
lean_object* v___x_769_; 
v___x_769_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__2, &l_Lean_instReprLevel_repr___closed__2_once, _init_l_Lean_instReprLevel_repr___closed__2);
v___y_758_ = v___x_769_;
goto v___jp_757_;
}
else
{
lean_object* v___x_770_; 
v___x_770_ = lean_obj_once(&l_Lean_instReprLevel_repr___closed__3, &l_Lean_instReprLevel_repr___closed__3_once, _init_l_Lean_instReprLevel_repr___closed__3);
v___y_758_ = v___x_770_;
goto v___jp_757_;
}
v___jp_757_:
{
lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; uint8_t v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; 
v___x_759_ = ((lean_object*)(l_Lean_instReprLevel_repr___closed__18));
v___x_760_ = lean_unsigned_to_nat(1024u);
v___x_761_ = l_Lean_Name_reprPrec(v_a_756_, v___x_760_);
v___x_762_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_762_, 0, v___x_759_);
lean_ctor_set(v___x_762_, 1, v___x_761_);
lean_inc(v___y_758_);
v___x_763_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_763_, 0, v___y_758_);
lean_ctor_set(v___x_763_, 1, v___x_762_);
v___x_764_ = 0;
v___x_765_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_765_, 0, v___x_763_);
lean_ctor_set_uint8(v___x_765_, sizeof(void*)*1, v___x_764_);
v___x_766_ = l_Repr_addAppParen(v___x_765_, v_prec_676_);
return v___x_766_;
}
}
}
}
else
{
size_t v___x_771_; lean_object* v___x_772_; 
v___x_771_ = lean_usize_of_nat(v_prec_676_);
v___x_772_ = l_Lean_instReprLevel_repr___usize(v_x_675_, v___x_771_);
return v___x_772_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLevel_repr___boxed(lean_object* v_x_773_, lean_object* v_prec_774_){
_start:
{
lean_object* v_res_775_; 
v_res_775_ = l_Lean_instReprLevel_repr(v_x_773_, v_prec_774_);
lean_dec(v_prec_774_);
return v_res_775_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLevel_repr___usize___boxed(lean_object* v_x_776_, lean_object* v_prec_777_){
_start:
{
size_t v_prec_996__boxed_778_; lean_object* v_res_779_; 
v_prec_996__boxed_778_ = lean_unbox_usize(v_prec_777_);
lean_dec(v_prec_777_);
v_res_779_ = l_Lean_instReprLevel_repr___usize(v_x_776_, v_prec_996__boxed_778_);
return v_res_779_;
}
}
LEAN_EXPORT uint64_t l_Lean_Level_hash(lean_object* v_u_782_){
_start:
{
uint64_t v___x_783_; uint64_t v___x_784_; 
v___x_783_ = l_Lean_Level_data___override(v_u_782_);
v___x_784_ = l_Lean_Level_Data_hash(v___x_783_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_hash___boxed(lean_object* v_u_785_){
_start:
{
uint64_t v_res_786_; lean_object* v_r_787_; 
v_res_786_ = l_Lean_Level_hash(v_u_785_);
lean_dec(v_u_785_);
v_r_787_ = lean_box_uint64(v_res_786_);
return v_r_787_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_depth(lean_object* v_u_790_){
_start:
{
uint64_t v___x_791_; uint32_t v___x_792_; lean_object* v___x_793_; 
v___x_791_ = l_Lean_Level_data___override(v_u_790_);
v___x_792_ = l_Lean_Level_Data_depth(v___x_791_);
v___x_793_ = lean_uint32_to_nat(v___x_792_);
return v___x_793_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_depth___boxed(lean_object* v_u_794_){
_start:
{
lean_object* v_res_795_; 
v_res_795_ = l_Lean_Level_depth(v_u_794_);
lean_dec(v_u_794_);
return v_res_795_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_hasMVar(lean_object* v_u_796_){
_start:
{
uint64_t v___x_797_; uint8_t v___x_798_; 
v___x_797_ = l_Lean_Level_data___override(v_u_796_);
v___x_798_ = l_Lean_Level_Data_hasMVar(v___x_797_);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_hasMVar___boxed(lean_object* v_u_799_){
_start:
{
uint8_t v_res_800_; lean_object* v_r_801_; 
v_res_800_ = l_Lean_Level_hasMVar(v_u_799_);
lean_dec(v_u_799_);
v_r_801_ = lean_box(v_res_800_);
return v_r_801_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_hasParam(lean_object* v_u_802_){
_start:
{
uint64_t v___x_803_; uint8_t v___x_804_; 
v___x_803_ = l_Lean_Level_data___override(v_u_802_);
v___x_804_ = l_Lean_Level_Data_hasParam(v___x_803_);
return v___x_804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_hasParam___boxed(lean_object* v_u_805_){
_start:
{
uint8_t v_res_806_; lean_object* v_r_807_; 
v_res_806_ = l_Lean_Level_hasParam(v_u_805_);
lean_dec(v_u_805_);
v_r_807_ = lean_box(v_res_806_);
return v_r_807_;
}
}
LEAN_EXPORT uint32_t lean_level_hash(lean_object* v_u_808_){
_start:
{
uint64_t v___x_809_; uint32_t v___x_810_; 
v___x_809_ = l_Lean_Level_hash(v_u_808_);
lean_dec(v_u_808_);
v___x_810_ = lean_uint64_to_uint32(v___x_809_);
return v___x_810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_hashEx___boxed(lean_object* v_u_811_){
_start:
{
uint32_t v_res_812_; lean_object* v_r_813_; 
v_res_812_ = lean_level_hash(v_u_811_);
v_r_813_ = lean_box_uint32(v_res_812_);
return v_r_813_;
}
}
LEAN_EXPORT uint8_t lean_level_has_mvar(lean_object* v_u_814_){
_start:
{
uint8_t v___x_815_; 
v___x_815_ = l_Lean_Level_hasMVar(v_u_814_);
lean_dec(v_u_814_);
return v___x_815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_hasMVarEx___boxed(lean_object* v_u_816_){
_start:
{
uint8_t v_res_817_; lean_object* v_r_818_; 
v_res_817_ = lean_level_has_mvar(v_u_816_);
v_r_818_ = lean_box(v_res_817_);
return v_r_818_;
}
}
LEAN_EXPORT uint8_t lean_level_has_param(lean_object* v_u_819_){
_start:
{
uint8_t v___x_820_; 
v___x_820_ = l_Lean_Level_hasParam(v_u_819_);
lean_dec(v_u_819_);
return v___x_820_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_hasParamEx___boxed(lean_object* v_u_821_){
_start:
{
uint8_t v_res_822_; lean_object* v_r_823_; 
v_res_822_ = lean_level_has_param(v_u_821_);
v_r_823_ = lean_box(v_res_822_);
return v_r_823_;
}
}
LEAN_EXPORT uint32_t lean_level_depth(lean_object* v_u_824_){
_start:
{
uint64_t v___x_825_; uint32_t v___x_826_; 
v___x_825_ = l_Lean_Level_data___override(v_u_824_);
lean_dec(v_u_824_);
v___x_826_ = l_Lean_Level_Data_depth(v___x_825_);
return v___x_826_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_depthEx___boxed(lean_object* v_u_827_){
_start:
{
uint32_t v_res_828_; lean_object* v_r_829_; 
v_res_828_ = lean_level_depth(v_u_827_);
v_r_829_ = lean_box_uint32(v_res_828_);
return v_r_829_;
}
}
static lean_object* _init_l_Lean_levelZero(void){
_start:
{
lean_object* v___x_830_; 
v___x_830_ = lean_box(0);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLevelMVar(lean_object* v_mvarId_831_){
_start:
{
lean_object* v___x_832_; 
v___x_832_ = l_Lean_Level_mvar___override(v_mvarId_831_);
return v___x_832_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLevelParam(lean_object* v_name_833_){
_start:
{
lean_object* v___x_834_; 
v___x_834_ = l_Lean_Level_param___override(v_name_833_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLevelSucc(lean_object* v_u_835_){
_start:
{
lean_object* v___x_836_; 
v___x_836_ = l_Lean_Level_succ___override(v_u_835_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLevelMax(lean_object* v_u_837_, lean_object* v_v_838_){
_start:
{
lean_object* v___x_839_; 
v___x_839_ = l_Lean_Level_max___override(v_u_837_, v_v_838_);
return v___x_839_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLevelIMax(lean_object* v_u_840_, lean_object* v_v_841_){
_start:
{
lean_object* v___x_842_; 
v___x_842_ = l_Lean_Level_imax___override(v_u_840_, v_v_841_);
return v___x_842_;
}
}
static lean_object* _init_l_Lean_Level_one___closed__0(void){
_start:
{
lean_object* v___x_843_; lean_object* v___x_844_; 
v___x_843_ = lean_box(0);
v___x_844_ = l_Lean_Level_succ___override(v___x_843_);
return v___x_844_;
}
}
static lean_object* _init_l_Lean_Level_one(void){
_start:
{
lean_object* v___x_845_; 
v___x_845_ = lean_obj_once(&l_Lean_Level_one___closed__0, &l_Lean_Level_one___closed__0_once, _init_l_Lean_Level_one___closed__0);
return v___x_845_;
}
}
static lean_object* _init_l_Lean_levelOne(void){
_start:
{
lean_object* v___x_846_; 
v___x_846_ = lean_obj_once(&l_Lean_Level_one___closed__0, &l_Lean_Level_one___closed__0_once, _init_l_Lean_Level_one___closed__0);
return v___x_846_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLevelZeroEx___redArg(){
_start:
{
lean_object* v___x_848_; 
v___x_848_ = lean_box(0);
return v___x_848_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLevelZeroEx___redArg___boxed(lean_object* v___dummy_849_){
_start:
{
lean_object* v_res_850_; 
v_res_850_ = l_Lean_mkLevelZeroEx___redArg();
return v_res_850_;
}
}
LEAN_EXPORT lean_object* lean_level_mk_zero(lean_object* v_x_851_){
_start:
{
lean_object* v___x_852_; 
v___x_852_ = lean_box(0);
return v___x_852_;
}
}
LEAN_EXPORT lean_object* lean_level_mk_succ(lean_object* v_u_853_){
_start:
{
lean_object* v___x_854_; 
v___x_854_ = l_Lean_Level_succ___override(v_u_853_);
return v___x_854_;
}
}
LEAN_EXPORT lean_object* lean_level_mk_param(lean_object* v_name_855_){
_start:
{
lean_object* v___x_856_; 
v___x_856_ = l_Lean_Level_param___override(v_name_855_);
return v___x_856_;
}
}
LEAN_EXPORT lean_object* lean_level_mk_max(lean_object* v_u_857_, lean_object* v_v_858_){
_start:
{
lean_object* v___x_859_; 
v___x_859_ = l_Lean_Level_max___override(v_u_857_, v_v_858_);
return v___x_859_;
}
}
LEAN_EXPORT lean_object* lean_level_mk_imax(lean_object* v_u_860_, lean_object* v_v_861_){
_start:
{
lean_object* v___x_862_; 
v___x_862_ = l_Lean_Level_imax___override(v_u_860_, v_v_861_);
return v___x_862_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isZero(lean_object* v_x_863_){
_start:
{
if (lean_obj_tag(v_x_863_) == 0)
{
uint8_t v___x_864_; 
v___x_864_ = 1;
return v___x_864_;
}
else
{
uint8_t v___x_865_; 
v___x_865_ = 0;
return v___x_865_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isZero___boxed(lean_object* v_x_866_){
_start:
{
uint8_t v_res_867_; lean_object* v_r_868_; 
v_res_867_ = l_Lean_Level_isZero(v_x_866_);
lean_dec(v_x_866_);
v_r_868_ = lean_box(v_res_867_);
return v_r_868_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isSucc(lean_object* v_x_869_){
_start:
{
if (lean_obj_tag(v_x_869_) == 1)
{
uint8_t v___x_870_; 
v___x_870_ = 1;
return v___x_870_;
}
else
{
uint8_t v___x_871_; 
v___x_871_ = 0;
return v___x_871_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isSucc___boxed(lean_object* v_x_872_){
_start:
{
uint8_t v_res_873_; lean_object* v_r_874_; 
v_res_873_ = l_Lean_Level_isSucc(v_x_872_);
lean_dec(v_x_872_);
v_r_874_ = lean_box(v_res_873_);
return v_r_874_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isMax(lean_object* v_x_875_){
_start:
{
if (lean_obj_tag(v_x_875_) == 2)
{
uint8_t v___x_876_; 
v___x_876_ = 1;
return v___x_876_;
}
else
{
uint8_t v___x_877_; 
v___x_877_ = 0;
return v___x_877_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isMax___boxed(lean_object* v_x_878_){
_start:
{
uint8_t v_res_879_; lean_object* v_r_880_; 
v_res_879_ = l_Lean_Level_isMax(v_x_878_);
lean_dec(v_x_878_);
v_r_880_ = lean_box(v_res_879_);
return v_r_880_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isIMax(lean_object* v_x_881_){
_start:
{
if (lean_obj_tag(v_x_881_) == 3)
{
uint8_t v___x_882_; 
v___x_882_ = 1;
return v___x_882_;
}
else
{
uint8_t v___x_883_; 
v___x_883_ = 0;
return v___x_883_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isIMax___boxed(lean_object* v_x_884_){
_start:
{
uint8_t v_res_885_; lean_object* v_r_886_; 
v_res_885_ = l_Lean_Level_isIMax(v_x_884_);
lean_dec(v_x_884_);
v_r_886_ = lean_box(v_res_885_);
return v_r_886_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isMaxIMax(lean_object* v_x_887_){
_start:
{
switch(lean_obj_tag(v_x_887_))
{
case 2:
{
uint8_t v___x_888_; 
v___x_888_ = 1;
return v___x_888_;
}
case 3:
{
uint8_t v___x_889_; 
v___x_889_ = 1;
return v___x_889_;
}
default: 
{
uint8_t v___x_890_; 
v___x_890_ = 0;
return v___x_890_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isMaxIMax___boxed(lean_object* v_x_891_){
_start:
{
uint8_t v_res_892_; lean_object* v_r_893_; 
v_res_892_ = l_Lean_Level_isMaxIMax(v_x_891_);
lean_dec(v_x_891_);
v_r_893_ = lean_box(v_res_892_);
return v_r_893_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isParam(lean_object* v_x_894_){
_start:
{
if (lean_obj_tag(v_x_894_) == 4)
{
uint8_t v___x_895_; 
v___x_895_ = 1;
return v___x_895_;
}
else
{
uint8_t v___x_896_; 
v___x_896_ = 0;
return v___x_896_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isParam___boxed(lean_object* v_x_897_){
_start:
{
uint8_t v_res_898_; lean_object* v_r_899_; 
v_res_898_ = l_Lean_Level_isParam(v_x_897_);
lean_dec(v_x_897_);
v_r_899_ = lean_box(v_res_898_);
return v_r_899_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isMVar(lean_object* v_x_900_){
_start:
{
if (lean_obj_tag(v_x_900_) == 5)
{
uint8_t v___x_901_; 
v___x_901_ = 1;
return v___x_901_;
}
else
{
uint8_t v___x_902_; 
v___x_902_ = 0;
return v___x_902_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isMVar___boxed(lean_object* v_x_903_){
_start:
{
uint8_t v_res_904_; lean_object* v_r_905_; 
v_res_904_ = l_Lean_Level_isMVar(v_x_903_);
lean_dec(v_x_903_);
v_r_905_ = lean_box(v_res_904_);
return v_r_905_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Level_mvarId_x21_spec__0(lean_object* v_msg_906_){
_start:
{
lean_object* v___x_907_; lean_object* v___x_908_; 
v___x_907_ = lean_box(0);
v___x_908_ = lean_panic_fn_borrowed(v___x_907_, v_msg_906_);
return v___x_908_;
}
}
static lean_object* _init_l_Lean_Level_mvarId_x21___closed__3(void){
_start:
{
lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; 
v___x_912_ = ((lean_object*)(l_Lean_Level_mvarId_x21___closed__2));
v___x_913_ = lean_unsigned_to_nat(19u);
v___x_914_ = lean_unsigned_to_nat(195u);
v___x_915_ = ((lean_object*)(l_Lean_Level_mvarId_x21___closed__1));
v___x_916_ = ((lean_object*)(l_Lean_Level_mvarId_x21___closed__0));
v___x_917_ = l_mkPanicMessageWithDecl(v___x_916_, v___x_915_, v___x_914_, v___x_913_, v___x_912_);
return v___x_917_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_mvarId_x21(lean_object* v_x_918_){
_start:
{
if (lean_obj_tag(v_x_918_) == 5)
{
lean_object* v_a_919_; 
v_a_919_ = lean_ctor_get(v_x_918_, 0);
lean_inc(v_a_919_);
return v_a_919_;
}
else
{
lean_object* v___x_920_; lean_object* v___x_921_; 
v___x_920_ = lean_obj_once(&l_Lean_Level_mvarId_x21___closed__3, &l_Lean_Level_mvarId_x21___closed__3_once, _init_l_Lean_Level_mvarId_x21___closed__3);
v___x_921_ = l_panic___at___00Lean_Level_mvarId_x21_spec__0(v___x_920_);
return v___x_921_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_mvarId_x21___boxed(lean_object* v_x_922_){
_start:
{
lean_object* v_res_923_; 
v_res_923_ = l_Lean_Level_mvarId_x21(v_x_922_);
lean_dec(v_x_922_);
return v_res_923_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isNeverZero(lean_object* v_x_924_){
_start:
{
switch(lean_obj_tag(v_x_924_))
{
case 1:
{
uint8_t v___x_925_; 
v___x_925_ = 1;
return v___x_925_;
}
case 2:
{
lean_object* v_a_926_; lean_object* v_a_927_; uint8_t v___x_928_; 
v_a_926_ = lean_ctor_get(v_x_924_, 0);
v_a_927_ = lean_ctor_get(v_x_924_, 1);
v___x_928_ = l_Lean_Level_isNeverZero(v_a_926_);
if (v___x_928_ == 0)
{
v_x_924_ = v_a_927_;
goto _start;
}
else
{
return v___x_928_;
}
}
case 3:
{
lean_object* v_a_930_; 
v_a_930_ = lean_ctor_get(v_x_924_, 1);
v_x_924_ = v_a_930_;
goto _start;
}
default: 
{
uint8_t v___x_932_; 
v___x_932_ = 0;
return v___x_932_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isNeverZero___boxed(lean_object* v_x_933_){
_start:
{
uint8_t v_res_934_; lean_object* v_r_935_; 
v_res_934_ = l_Lean_Level_isNeverZero(v_x_933_);
lean_dec(v_x_933_);
v_r_935_ = lean_box(v_res_934_);
return v_r_935_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isAlwaysZero(lean_object* v_x_936_){
_start:
{
switch(lean_obj_tag(v_x_936_))
{
case 0:
{
uint8_t v___x_937_; 
v___x_937_ = 1;
return v___x_937_;
}
case 2:
{
lean_object* v_a_938_; lean_object* v_a_939_; uint8_t v___x_940_; 
v_a_938_ = lean_ctor_get(v_x_936_, 0);
v_a_939_ = lean_ctor_get(v_x_936_, 1);
v___x_940_ = l_Lean_Level_isAlwaysZero(v_a_938_);
if (v___x_940_ == 0)
{
return v___x_940_;
}
else
{
v_x_936_ = v_a_939_;
goto _start;
}
}
case 3:
{
lean_object* v_a_942_; 
v_a_942_ = lean_ctor_get(v_x_936_, 1);
v_x_936_ = v_a_942_;
goto _start;
}
default: 
{
uint8_t v___x_944_; 
v___x_944_ = 0;
return v___x_944_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isAlwaysZero___boxed(lean_object* v_x_945_){
_start:
{
uint8_t v_res_946_; lean_object* v_r_947_; 
v_res_946_ = l_Lean_Level_isAlwaysZero(v_x_945_);
lean_dec(v_x_945_);
v_r_947_ = lean_box(v_res_946_);
return v_r_947_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_ofNat(lean_object* v_x_948_){
_start:
{
lean_object* v_zero_949_; uint8_t v_isZero_950_; 
v_zero_949_ = lean_unsigned_to_nat(0u);
v_isZero_950_ = lean_nat_dec_eq(v_x_948_, v_zero_949_);
if (v_isZero_950_ == 1)
{
lean_object* v___x_951_; 
v___x_951_ = lean_box(0);
return v___x_951_;
}
else
{
lean_object* v_one_952_; lean_object* v_n_953_; lean_object* v___x_954_; lean_object* v___x_955_; 
v_one_952_ = lean_unsigned_to_nat(1u);
v_n_953_ = lean_nat_sub(v_x_948_, v_one_952_);
v___x_954_ = l_Lean_Level_ofNat(v_n_953_);
lean_dec(v_n_953_);
v___x_955_ = l_Lean_Level_succ___override(v___x_954_);
return v___x_955_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_ofNat___boxed(lean_object* v_x_956_){
_start:
{
lean_object* v_res_957_; 
v_res_957_ = l_Lean_Level_ofNat(v_x_956_);
lean_dec(v_x_956_);
return v_res_957_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_instOfNat(lean_object* v_n_958_){
_start:
{
lean_object* v___x_959_; 
v___x_959_ = l_Lean_Level_ofNat(v_n_958_);
return v___x_959_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_instOfNat___boxed(lean_object* v_n_960_){
_start:
{
lean_object* v_res_961_; 
v_res_961_ = l_Lean_Level_instOfNat(v_n_960_);
lean_dec(v_n_960_);
return v_res_961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_addOffsetAux(lean_object* v_x_962_, lean_object* v_x_963_){
_start:
{
lean_object* v_zero_964_; uint8_t v_isZero_965_; 
v_zero_964_ = lean_unsigned_to_nat(0u);
v_isZero_965_ = lean_nat_dec_eq(v_x_962_, v_zero_964_);
if (v_isZero_965_ == 1)
{
lean_dec(v_x_962_);
return v_x_963_;
}
else
{
lean_object* v_one_966_; lean_object* v_n_967_; lean_object* v___x_968_; 
v_one_966_ = lean_unsigned_to_nat(1u);
v_n_967_ = lean_nat_sub(v_x_962_, v_one_966_);
lean_dec(v_x_962_);
v___x_968_ = l_Lean_Level_succ___override(v_x_963_);
v_x_962_ = v_n_967_;
v_x_963_ = v___x_968_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_addOffset(lean_object* v_u_970_, lean_object* v_n_971_){
_start:
{
lean_object* v___x_972_; 
v___x_972_ = l_Lean_Level_addOffsetAux(v_n_971_, v_u_970_);
return v___x_972_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isExplicit(lean_object* v_x_973_){
_start:
{
switch(lean_obj_tag(v_x_973_))
{
case 0:
{
uint8_t v___x_974_; 
v___x_974_ = 1;
return v___x_974_;
}
case 1:
{
lean_object* v_a_975_; uint8_t v___x_976_; 
v_a_975_ = lean_ctor_get(v_x_973_, 0);
v___x_976_ = l_Lean_Level_hasMVar(v_a_975_);
if (v___x_976_ == 0)
{
uint8_t v___x_977_; 
v___x_977_ = l_Lean_Level_hasParam(v_a_975_);
if (v___x_977_ == 0)
{
v_x_973_ = v_a_975_;
goto _start;
}
else
{
return v___x_976_;
}
}
else
{
uint8_t v___x_979_; 
v___x_979_ = 0;
return v___x_979_;
}
}
default: 
{
uint8_t v___x_980_; 
v___x_980_ = 0;
return v___x_980_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isExplicit___boxed(lean_object* v_x_981_){
_start:
{
uint8_t v_res_982_; lean_object* v_r_983_; 
v_res_982_ = l_Lean_Level_isExplicit(v_x_981_);
lean_dec(v_x_981_);
v_r_983_ = lean_box(v_res_982_);
return v_r_983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_getOffsetAux(lean_object* v_x_984_, lean_object* v_x_985_){
_start:
{
if (lean_obj_tag(v_x_984_) == 1)
{
lean_object* v_a_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v_a_986_ = lean_ctor_get(v_x_984_, 0);
v___x_987_ = lean_unsigned_to_nat(1u);
v___x_988_ = lean_nat_add(v_x_985_, v___x_987_);
lean_dec(v_x_985_);
v_x_984_ = v_a_986_;
v_x_985_ = v___x_988_;
goto _start;
}
else
{
return v_x_985_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_getOffsetAux___boxed(lean_object* v_x_990_, lean_object* v_x_991_){
_start:
{
lean_object* v_res_992_; 
v_res_992_ = l_Lean_Level_getOffsetAux(v_x_990_, v_x_991_);
lean_dec(v_x_990_);
return v_res_992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_getOffset(lean_object* v_lvl_993_){
_start:
{
lean_object* v___x_994_; lean_object* v___x_995_; 
v___x_994_ = lean_unsigned_to_nat(0u);
v___x_995_ = l_Lean_Level_getOffsetAux(v_lvl_993_, v___x_994_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_getOffset___boxed(lean_object* v_lvl_996_){
_start:
{
lean_object* v_res_997_; 
v_res_997_ = l_Lean_Level_getOffset(v_lvl_996_);
lean_dec(v_lvl_996_);
return v_res_997_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_getLevelOffset(lean_object* v_x_998_){
_start:
{
if (lean_obj_tag(v_x_998_) == 1)
{
lean_object* v_a_999_; 
v_a_999_ = lean_ctor_get(v_x_998_, 0);
v_x_998_ = v_a_999_;
goto _start;
}
else
{
lean_inc(v_x_998_);
return v_x_998_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_getLevelOffset___boxed(lean_object* v_x_1001_){
_start:
{
lean_object* v_res_1002_; 
v_res_1002_ = l_Lean_Level_getLevelOffset(v_x_1001_);
lean_dec(v_x_1001_);
return v_res_1002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_toNat(lean_object* v_lvl_1003_){
_start:
{
lean_object* v___x_1004_; 
v___x_1004_ = l_Lean_Level_getLevelOffset(v_lvl_1003_);
if (lean_obj_tag(v___x_1004_) == 0)
{
lean_object* v___x_1005_; lean_object* v___x_1006_; 
v___x_1005_ = l_Lean_Level_getOffset(v_lvl_1003_);
v___x_1006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1006_, 0, v___x_1005_);
return v___x_1006_;
}
else
{
lean_object* v___x_1007_; 
lean_dec(v___x_1004_);
v___x_1007_ = lean_box(0);
return v___x_1007_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_toNat___boxed(lean_object* v_lvl_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = l_Lean_Level_toNat(v_lvl_1008_);
lean_dec(v_lvl_1008_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_beq___boxed(lean_object* v_a_1012_, lean_object* v_b_1013_){
_start:
{
uint8_t v_res_1014_; lean_object* v_r_1015_; 
v_res_1014_ = lean_level_eq(v_a_1012_, v_b_1013_);
lean_dec(v_b_1013_);
lean_dec(v_a_1012_);
v_r_1015_ = lean_box(v_res_1014_);
return v_r_1015_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_occurs(lean_object* v_x_1018_, lean_object* v_x_1019_){
_start:
{
switch(lean_obj_tag(v_x_1019_))
{
case 1:
{
lean_object* v_a_1020_; uint8_t v___x_1021_; 
v_a_1020_ = lean_ctor_get(v_x_1019_, 0);
v___x_1021_ = lean_level_eq(v_x_1018_, v_x_1019_);
if (v___x_1021_ == 0)
{
v_x_1019_ = v_a_1020_;
goto _start;
}
else
{
return v___x_1021_;
}
}
case 2:
{
lean_object* v_a_1023_; lean_object* v_a_1024_; uint8_t v___x_1025_; 
v_a_1023_ = lean_ctor_get(v_x_1019_, 0);
v_a_1024_ = lean_ctor_get(v_x_1019_, 1);
v___x_1025_ = lean_level_eq(v_x_1018_, v_x_1019_);
if (v___x_1025_ == 0)
{
uint8_t v___x_1026_; 
v___x_1026_ = l_Lean_Level_occurs(v_x_1018_, v_a_1023_);
if (v___x_1026_ == 0)
{
v_x_1019_ = v_a_1024_;
goto _start;
}
else
{
return v___x_1026_;
}
}
else
{
return v___x_1025_;
}
}
case 3:
{
lean_object* v_a_1028_; lean_object* v_a_1029_; uint8_t v___x_1030_; 
v_a_1028_ = lean_ctor_get(v_x_1019_, 0);
v_a_1029_ = lean_ctor_get(v_x_1019_, 1);
v___x_1030_ = lean_level_eq(v_x_1018_, v_x_1019_);
if (v___x_1030_ == 0)
{
uint8_t v___x_1031_; 
v___x_1031_ = l_Lean_Level_occurs(v_x_1018_, v_a_1028_);
if (v___x_1031_ == 0)
{
v_x_1019_ = v_a_1029_;
goto _start;
}
else
{
return v___x_1031_;
}
}
else
{
return v___x_1030_;
}
}
default: 
{
uint8_t v___x_1033_; 
v___x_1033_ = lean_level_eq(v_x_1018_, v_x_1019_);
return v___x_1033_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_occurs___boxed(lean_object* v_x_1034_, lean_object* v_x_1035_){
_start:
{
uint8_t v_res_1036_; lean_object* v_r_1037_; 
v_res_1036_ = l_Lean_Level_occurs(v_x_1034_, v_x_1035_);
lean_dec(v_x_1035_);
lean_dec(v_x_1034_);
v_r_1037_ = lean_box(v_res_1036_);
return v_r_1037_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_ctorToNat(lean_object* v_x_1038_){
_start:
{
switch(lean_obj_tag(v_x_1038_))
{
case 0:
{
lean_object* v___x_1039_; 
v___x_1039_ = lean_unsigned_to_nat(0u);
return v___x_1039_;
}
case 1:
{
lean_object* v___x_1040_; 
v___x_1040_ = lean_unsigned_to_nat(3u);
return v___x_1040_;
}
case 2:
{
lean_object* v___x_1041_; 
v___x_1041_ = lean_unsigned_to_nat(4u);
return v___x_1041_;
}
case 3:
{
lean_object* v___x_1042_; 
v___x_1042_ = lean_unsigned_to_nat(5u);
return v___x_1042_;
}
case 4:
{
lean_object* v___x_1043_; 
v___x_1043_ = lean_unsigned_to_nat(1u);
return v___x_1043_;
}
default: 
{
lean_object* v___x_1044_; 
v___x_1044_ = lean_unsigned_to_nat(2u);
return v___x_1044_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_ctorToNat___boxed(lean_object* v_x_1045_){
_start:
{
lean_object* v_res_1046_; 
v_res_1046_ = l_Lean_Level_ctorToNat(v_x_1045_);
lean_dec(v_x_1045_);
return v_res_1046_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_normLtAux(lean_object* v_x_1047_, lean_object* v_x_1048_, lean_object* v_x_1049_, lean_object* v_x_1050_){
_start:
{
lean_object* v_l_u2081_1052_; lean_object* v_k_u2081_1053_; lean_object* v_l_u2082_1054_; lean_object* v_k_u2082_1055_; lean_object* v_l_u2081_1060_; lean_object* v_k_u2081_1061_; lean_object* v_l_u2082_1062_; lean_object* v_k_u2082_1063_; 
switch(lean_obj_tag(v_x_1047_))
{
case 1:
{
lean_object* v_a_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v_a_1069_ = lean_ctor_get(v_x_1047_, 0);
v___x_1070_ = lean_unsigned_to_nat(1u);
v___x_1071_ = lean_nat_add(v_x_1048_, v___x_1070_);
lean_dec(v_x_1048_);
v_x_1047_ = v_a_1069_;
v_x_1048_ = v___x_1071_;
goto _start;
}
case 2:
{
switch(lean_obj_tag(v_x_1049_))
{
case 1:
{
lean_object* v_a_1073_; 
v_a_1073_ = lean_ctor_get(v_x_1049_, 0);
v_l_u2081_1052_ = v_x_1047_;
v_k_u2081_1053_ = v_x_1048_;
v_l_u2082_1054_ = v_a_1073_;
v_k_u2082_1055_ = v_x_1050_;
goto v___jp_1051_;
}
case 2:
{
lean_object* v_a_1074_; lean_object* v_a_1075_; lean_object* v_a_1076_; lean_object* v_a_1077_; uint8_t v___x_1078_; 
v_a_1074_ = lean_ctor_get(v_x_1047_, 0);
v_a_1075_ = lean_ctor_get(v_x_1047_, 1);
v_a_1076_ = lean_ctor_get(v_x_1049_, 0);
v_a_1077_ = lean_ctor_get(v_x_1049_, 1);
v___x_1078_ = lean_level_eq(v_x_1047_, v_x_1049_);
if (v___x_1078_ == 0)
{
uint8_t v___x_1079_; 
lean_dec(v_x_1050_);
lean_dec(v_x_1048_);
v___x_1079_ = lean_level_eq(v_a_1074_, v_a_1076_);
if (v___x_1079_ == 0)
{
lean_object* v___x_1080_; 
v___x_1080_ = lean_unsigned_to_nat(0u);
v_x_1047_ = v_a_1074_;
v_x_1048_ = v___x_1080_;
v_x_1049_ = v_a_1076_;
v_x_1050_ = v___x_1080_;
goto _start;
}
else
{
lean_object* v___x_1082_; 
v___x_1082_ = lean_unsigned_to_nat(0u);
v_x_1047_ = v_a_1075_;
v_x_1048_ = v___x_1082_;
v_x_1049_ = v_a_1077_;
v_x_1050_ = v___x_1082_;
goto _start;
}
}
else
{
uint8_t v___x_1084_; 
v___x_1084_ = lean_nat_dec_lt(v_x_1048_, v_x_1050_);
lean_dec(v_x_1050_);
lean_dec(v_x_1048_);
return v___x_1084_;
}
}
default: 
{
v_l_u2081_1060_ = v_x_1047_;
v_k_u2081_1061_ = v_x_1048_;
v_l_u2082_1062_ = v_x_1049_;
v_k_u2082_1063_ = v_x_1050_;
goto v___jp_1059_;
}
}
}
case 3:
{
switch(lean_obj_tag(v_x_1049_))
{
case 1:
{
lean_object* v_a_1085_; 
v_a_1085_ = lean_ctor_get(v_x_1049_, 0);
v_l_u2081_1052_ = v_x_1047_;
v_k_u2081_1053_ = v_x_1048_;
v_l_u2082_1054_ = v_a_1085_;
v_k_u2082_1055_ = v_x_1050_;
goto v___jp_1051_;
}
case 3:
{
lean_object* v_a_1086_; lean_object* v_a_1087_; lean_object* v_a_1088_; lean_object* v_a_1089_; uint8_t v___x_1090_; 
v_a_1086_ = lean_ctor_get(v_x_1047_, 0);
v_a_1087_ = lean_ctor_get(v_x_1047_, 1);
v_a_1088_ = lean_ctor_get(v_x_1049_, 0);
v_a_1089_ = lean_ctor_get(v_x_1049_, 1);
v___x_1090_ = lean_level_eq(v_x_1047_, v_x_1049_);
if (v___x_1090_ == 0)
{
uint8_t v___x_1091_; 
lean_dec(v_x_1050_);
lean_dec(v_x_1048_);
v___x_1091_ = lean_level_eq(v_a_1086_, v_a_1088_);
if (v___x_1091_ == 0)
{
lean_object* v___x_1092_; 
v___x_1092_ = lean_unsigned_to_nat(0u);
v_x_1047_ = v_a_1086_;
v_x_1048_ = v___x_1092_;
v_x_1049_ = v_a_1088_;
v_x_1050_ = v___x_1092_;
goto _start;
}
else
{
lean_object* v___x_1094_; 
v___x_1094_ = lean_unsigned_to_nat(0u);
v_x_1047_ = v_a_1087_;
v_x_1048_ = v___x_1094_;
v_x_1049_ = v_a_1089_;
v_x_1050_ = v___x_1094_;
goto _start;
}
}
else
{
uint8_t v___x_1096_; 
v___x_1096_ = lean_nat_dec_lt(v_x_1048_, v_x_1050_);
lean_dec(v_x_1050_);
lean_dec(v_x_1048_);
return v___x_1096_;
}
}
default: 
{
v_l_u2081_1060_ = v_x_1047_;
v_k_u2081_1061_ = v_x_1048_;
v_l_u2082_1062_ = v_x_1049_;
v_k_u2082_1063_ = v_x_1050_;
goto v___jp_1059_;
}
}
}
case 4:
{
switch(lean_obj_tag(v_x_1049_))
{
case 1:
{
lean_object* v_a_1097_; 
v_a_1097_ = lean_ctor_get(v_x_1049_, 0);
v_l_u2081_1052_ = v_x_1047_;
v_k_u2081_1053_ = v_x_1048_;
v_l_u2082_1054_ = v_a_1097_;
v_k_u2082_1055_ = v_x_1050_;
goto v___jp_1051_;
}
case 4:
{
lean_object* v_a_1098_; lean_object* v_a_1099_; uint8_t v___x_1100_; 
v_a_1098_ = lean_ctor_get(v_x_1047_, 0);
v_a_1099_ = lean_ctor_get(v_x_1049_, 0);
v___x_1100_ = lean_name_eq(v_a_1098_, v_a_1099_);
if (v___x_1100_ == 0)
{
uint8_t v___x_1101_; 
lean_dec(v_x_1050_);
lean_dec(v_x_1048_);
v___x_1101_ = l_Lean_Name_lt(v_a_1098_, v_a_1099_);
return v___x_1101_;
}
else
{
uint8_t v___x_1102_; 
v___x_1102_ = lean_nat_dec_lt(v_x_1048_, v_x_1050_);
lean_dec(v_x_1050_);
lean_dec(v_x_1048_);
return v___x_1102_;
}
}
default: 
{
v_l_u2081_1060_ = v_x_1047_;
v_k_u2081_1061_ = v_x_1048_;
v_l_u2082_1062_ = v_x_1049_;
v_k_u2082_1063_ = v_x_1050_;
goto v___jp_1059_;
}
}
}
case 5:
{
switch(lean_obj_tag(v_x_1049_))
{
case 1:
{
lean_object* v_a_1103_; 
v_a_1103_ = lean_ctor_get(v_x_1049_, 0);
v_l_u2081_1052_ = v_x_1047_;
v_k_u2081_1053_ = v_x_1048_;
v_l_u2082_1054_ = v_a_1103_;
v_k_u2082_1055_ = v_x_1050_;
goto v___jp_1051_;
}
case 5:
{
lean_object* v_a_1104_; lean_object* v_a_1105_; uint8_t v___x_1106_; 
v_a_1104_ = lean_ctor_get(v_x_1047_, 0);
v_a_1105_ = lean_ctor_get(v_x_1049_, 0);
v___x_1106_ = lean_name_eq(v_a_1104_, v_a_1105_);
if (v___x_1106_ == 0)
{
uint8_t v___x_1107_; 
lean_dec(v_x_1050_);
lean_dec(v_x_1048_);
v___x_1107_ = l_Lean_Name_lt(v_a_1104_, v_a_1105_);
return v___x_1107_;
}
else
{
uint8_t v___x_1108_; 
v___x_1108_ = lean_nat_dec_lt(v_x_1048_, v_x_1050_);
lean_dec(v_x_1050_);
lean_dec(v_x_1048_);
return v___x_1108_;
}
}
default: 
{
v_l_u2081_1060_ = v_x_1047_;
v_k_u2081_1061_ = v_x_1048_;
v_l_u2082_1062_ = v_x_1049_;
v_k_u2082_1063_ = v_x_1050_;
goto v___jp_1059_;
}
}
}
default: 
{
if (lean_obj_tag(v_x_1049_) == 1)
{
lean_object* v_a_1109_; 
v_a_1109_ = lean_ctor_get(v_x_1049_, 0);
v_l_u2081_1052_ = v_x_1047_;
v_k_u2081_1053_ = v_x_1048_;
v_l_u2082_1054_ = v_a_1109_;
v_k_u2082_1055_ = v_x_1050_;
goto v___jp_1051_;
}
else
{
v_l_u2081_1060_ = v_x_1047_;
v_k_u2081_1061_ = v_x_1048_;
v_l_u2082_1062_ = v_x_1049_;
v_k_u2082_1063_ = v_x_1050_;
goto v___jp_1059_;
}
}
}
v___jp_1051_:
{
lean_object* v___x_1056_; lean_object* v___x_1057_; 
v___x_1056_ = lean_unsigned_to_nat(1u);
v___x_1057_ = lean_nat_add(v_k_u2082_1055_, v___x_1056_);
lean_dec(v_k_u2082_1055_);
v_x_1047_ = v_l_u2081_1052_;
v_x_1048_ = v_k_u2081_1053_;
v_x_1049_ = v_l_u2082_1054_;
v_x_1050_ = v___x_1057_;
goto _start;
}
v___jp_1059_:
{
uint8_t v___x_1064_; 
v___x_1064_ = lean_level_eq(v_l_u2081_1060_, v_l_u2082_1062_);
if (v___x_1064_ == 0)
{
lean_object* v___x_1065_; lean_object* v___x_1066_; uint8_t v___x_1067_; 
lean_dec(v_k_u2082_1063_);
lean_dec(v_k_u2081_1061_);
v___x_1065_ = l_Lean_Level_ctorToNat(v_l_u2081_1060_);
v___x_1066_ = l_Lean_Level_ctorToNat(v_l_u2082_1062_);
v___x_1067_ = lean_nat_dec_lt(v___x_1065_, v___x_1066_);
lean_dec(v___x_1066_);
lean_dec(v___x_1065_);
return v___x_1067_;
}
else
{
uint8_t v___x_1068_; 
v___x_1068_ = lean_nat_dec_lt(v_k_u2081_1061_, v_k_u2082_1063_);
lean_dec(v_k_u2082_1063_);
lean_dec(v_k_u2081_1061_);
return v___x_1068_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_normLtAux___boxed(lean_object* v_x_1110_, lean_object* v_x_1111_, lean_object* v_x_1112_, lean_object* v_x_1113_){
_start:
{
uint8_t v_res_1114_; lean_object* v_r_1115_; 
v_res_1114_ = l_Lean_Level_normLtAux(v_x_1110_, v_x_1111_, v_x_1112_, v_x_1113_);
lean_dec(v_x_1112_);
lean_dec(v_x_1110_);
v_r_1115_ = lean_box(v_res_1114_);
return v_r_1115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_normLtAux_match__1_splitter___redArg(lean_object* v_x_1116_, lean_object* v_x_1117_, lean_object* v_x_1118_, lean_object* v_x_1119_, lean_object* v_h__1_1120_, lean_object* v_h__2_1121_, lean_object* v_h__3_1122_, lean_object* v_h__4_1123_, lean_object* v_h__5_1124_, lean_object* v_h__6_1125_, lean_object* v_h__7_1126_){
_start:
{
switch(lean_obj_tag(v_x_1116_))
{
case 1:
{
lean_object* v_a_1127_; lean_object* v___x_1128_; 
lean_dec(v_h__7_1126_);
lean_dec(v_h__6_1125_);
lean_dec(v_h__5_1124_);
lean_dec(v_h__4_1123_);
lean_dec(v_h__3_1122_);
lean_dec(v_h__2_1121_);
v_a_1127_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_a_1127_);
lean_dec_ref_known(v_x_1116_, 1);
v___x_1128_ = lean_apply_4(v_h__1_1120_, v_a_1127_, v_x_1117_, v_x_1118_, v_x_1119_);
return v___x_1128_;
}
case 2:
{
lean_dec(v_h__6_1125_);
lean_dec(v_h__5_1124_);
lean_dec(v_h__4_1123_);
lean_dec(v_h__1_1120_);
switch(lean_obj_tag(v_x_1118_))
{
case 1:
{
lean_object* v_a_1129_; lean_object* v___x_1130_; 
lean_dec(v_h__7_1126_);
lean_dec(v_h__3_1122_);
v_a_1129_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_a_1129_);
lean_dec_ref_known(v_x_1118_, 1);
v___x_1130_ = lean_apply_5(v_h__2_1121_, v_x_1116_, v_x_1117_, v_a_1129_, v_x_1119_, lean_box(0));
return v___x_1130_;
}
case 2:
{
lean_object* v_a_1131_; lean_object* v_a_1132_; lean_object* v_a_1133_; lean_object* v_a_1134_; lean_object* v___x_1135_; 
lean_dec(v_h__7_1126_);
lean_dec(v_h__2_1121_);
v_a_1131_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_a_1131_);
v_a_1132_ = lean_ctor_get(v_x_1116_, 1);
lean_inc(v_a_1132_);
lean_dec_ref_known(v_x_1116_, 2);
v_a_1133_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_a_1133_);
v_a_1134_ = lean_ctor_get(v_x_1118_, 1);
lean_inc(v_a_1134_);
lean_dec_ref_known(v_x_1118_, 2);
v___x_1135_ = lean_apply_6(v_h__3_1122_, v_a_1131_, v_a_1132_, v_x_1117_, v_a_1133_, v_a_1134_, v_x_1119_);
return v___x_1135_;
}
default: 
{
lean_object* v___x_1136_; 
lean_dec(v_h__3_1122_);
lean_dec(v_h__2_1121_);
v___x_1136_ = lean_apply_10(v_h__7_1126_, v_x_1116_, v_x_1117_, v_x_1118_, v_x_1119_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_1136_;
}
}
}
case 3:
{
lean_dec(v_h__6_1125_);
lean_dec(v_h__5_1124_);
lean_dec(v_h__3_1122_);
lean_dec(v_h__1_1120_);
switch(lean_obj_tag(v_x_1118_))
{
case 1:
{
lean_object* v_a_1137_; lean_object* v___x_1138_; 
lean_dec(v_h__7_1126_);
lean_dec(v_h__4_1123_);
v_a_1137_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_a_1137_);
lean_dec_ref_known(v_x_1118_, 1);
v___x_1138_ = lean_apply_5(v_h__2_1121_, v_x_1116_, v_x_1117_, v_a_1137_, v_x_1119_, lean_box(0));
return v___x_1138_;
}
case 3:
{
lean_object* v_a_1139_; lean_object* v_a_1140_; lean_object* v_a_1141_; lean_object* v_a_1142_; lean_object* v___x_1143_; 
lean_dec(v_h__7_1126_);
lean_dec(v_h__2_1121_);
v_a_1139_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_a_1139_);
v_a_1140_ = lean_ctor_get(v_x_1116_, 1);
lean_inc(v_a_1140_);
lean_dec_ref_known(v_x_1116_, 2);
v_a_1141_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_a_1141_);
v_a_1142_ = lean_ctor_get(v_x_1118_, 1);
lean_inc(v_a_1142_);
lean_dec_ref_known(v_x_1118_, 2);
v___x_1143_ = lean_apply_6(v_h__4_1123_, v_a_1139_, v_a_1140_, v_x_1117_, v_a_1141_, v_a_1142_, v_x_1119_);
return v___x_1143_;
}
default: 
{
lean_object* v___x_1144_; 
lean_dec(v_h__4_1123_);
lean_dec(v_h__2_1121_);
v___x_1144_ = lean_apply_10(v_h__7_1126_, v_x_1116_, v_x_1117_, v_x_1118_, v_x_1119_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_1144_;
}
}
}
case 4:
{
lean_dec(v_h__6_1125_);
lean_dec(v_h__4_1123_);
lean_dec(v_h__3_1122_);
lean_dec(v_h__1_1120_);
switch(lean_obj_tag(v_x_1118_))
{
case 1:
{
lean_object* v_a_1145_; lean_object* v___x_1146_; 
lean_dec(v_h__7_1126_);
lean_dec(v_h__5_1124_);
v_a_1145_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_a_1145_);
lean_dec_ref_known(v_x_1118_, 1);
v___x_1146_ = lean_apply_5(v_h__2_1121_, v_x_1116_, v_x_1117_, v_a_1145_, v_x_1119_, lean_box(0));
return v___x_1146_;
}
case 4:
{
lean_object* v_a_1147_; lean_object* v_a_1148_; lean_object* v___x_1149_; 
lean_dec(v_h__7_1126_);
lean_dec(v_h__2_1121_);
v_a_1147_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_a_1147_);
lean_dec_ref_known(v_x_1116_, 1);
v_a_1148_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_a_1148_);
lean_dec_ref_known(v_x_1118_, 1);
v___x_1149_ = lean_apply_4(v_h__5_1124_, v_a_1147_, v_x_1117_, v_a_1148_, v_x_1119_);
return v___x_1149_;
}
default: 
{
lean_object* v___x_1150_; 
lean_dec(v_h__5_1124_);
lean_dec(v_h__2_1121_);
v___x_1150_ = lean_apply_10(v_h__7_1126_, v_x_1116_, v_x_1117_, v_x_1118_, v_x_1119_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_1150_;
}
}
}
case 5:
{
lean_dec(v_h__5_1124_);
lean_dec(v_h__4_1123_);
lean_dec(v_h__3_1122_);
lean_dec(v_h__1_1120_);
switch(lean_obj_tag(v_x_1118_))
{
case 1:
{
lean_object* v_a_1151_; lean_object* v___x_1152_; 
lean_dec(v_h__7_1126_);
lean_dec(v_h__6_1125_);
v_a_1151_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_a_1151_);
lean_dec_ref_known(v_x_1118_, 1);
v___x_1152_ = lean_apply_5(v_h__2_1121_, v_x_1116_, v_x_1117_, v_a_1151_, v_x_1119_, lean_box(0));
return v___x_1152_;
}
case 5:
{
lean_object* v_a_1153_; lean_object* v_a_1154_; lean_object* v___x_1155_; 
lean_dec(v_h__7_1126_);
lean_dec(v_h__2_1121_);
v_a_1153_ = lean_ctor_get(v_x_1116_, 0);
lean_inc(v_a_1153_);
lean_dec_ref_known(v_x_1116_, 1);
v_a_1154_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_a_1154_);
lean_dec_ref_known(v_x_1118_, 1);
v___x_1155_ = lean_apply_4(v_h__6_1125_, v_a_1153_, v_x_1117_, v_a_1154_, v_x_1119_);
return v___x_1155_;
}
default: 
{
lean_object* v___x_1156_; 
lean_dec(v_h__6_1125_);
lean_dec(v_h__2_1121_);
v___x_1156_ = lean_apply_10(v_h__7_1126_, v_x_1116_, v_x_1117_, v_x_1118_, v_x_1119_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_1156_;
}
}
}
default: 
{
lean_dec(v_h__6_1125_);
lean_dec(v_h__5_1124_);
lean_dec(v_h__4_1123_);
lean_dec(v_h__3_1122_);
lean_dec(v_h__1_1120_);
if (lean_obj_tag(v_x_1118_) == 1)
{
lean_object* v_a_1157_; lean_object* v___x_1158_; 
lean_dec(v_h__7_1126_);
v_a_1157_ = lean_ctor_get(v_x_1118_, 0);
lean_inc(v_a_1157_);
lean_dec_ref_known(v_x_1118_, 1);
v___x_1158_ = lean_apply_5(v_h__2_1121_, v_x_1116_, v_x_1117_, v_a_1157_, v_x_1119_, lean_box(0));
return v___x_1158_;
}
else
{
lean_object* v___x_1159_; 
lean_dec(v_h__2_1121_);
v___x_1159_ = lean_apply_10(v_h__7_1126_, v_x_1116_, v_x_1117_, v_x_1118_, v_x_1119_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_1159_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_normLtAux_match__1_splitter(lean_object* v_motive_1160_, lean_object* v_x_1161_, lean_object* v_x_1162_, lean_object* v_x_1163_, lean_object* v_x_1164_, lean_object* v_h__1_1165_, lean_object* v_h__2_1166_, lean_object* v_h__3_1167_, lean_object* v_h__4_1168_, lean_object* v_h__5_1169_, lean_object* v_h__6_1170_, lean_object* v_h__7_1171_){
_start:
{
switch(lean_obj_tag(v_x_1161_))
{
case 1:
{
lean_object* v_a_1172_; lean_object* v___x_1173_; 
lean_dec(v_h__7_1171_);
lean_dec(v_h__6_1170_);
lean_dec(v_h__5_1169_);
lean_dec(v_h__4_1168_);
lean_dec(v_h__3_1167_);
lean_dec(v_h__2_1166_);
v_a_1172_ = lean_ctor_get(v_x_1161_, 0);
lean_inc(v_a_1172_);
lean_dec_ref_known(v_x_1161_, 1);
v___x_1173_ = lean_apply_4(v_h__1_1165_, v_a_1172_, v_x_1162_, v_x_1163_, v_x_1164_);
return v___x_1173_;
}
case 2:
{
lean_dec(v_h__6_1170_);
lean_dec(v_h__5_1169_);
lean_dec(v_h__4_1168_);
lean_dec(v_h__1_1165_);
switch(lean_obj_tag(v_x_1163_))
{
case 1:
{
lean_object* v_a_1174_; lean_object* v___x_1175_; 
lean_dec(v_h__7_1171_);
lean_dec(v_h__3_1167_);
v_a_1174_ = lean_ctor_get(v_x_1163_, 0);
lean_inc(v_a_1174_);
lean_dec_ref_known(v_x_1163_, 1);
v___x_1175_ = lean_apply_5(v_h__2_1166_, v_x_1161_, v_x_1162_, v_a_1174_, v_x_1164_, lean_box(0));
return v___x_1175_;
}
case 2:
{
lean_object* v_a_1176_; lean_object* v_a_1177_; lean_object* v_a_1178_; lean_object* v_a_1179_; lean_object* v___x_1180_; 
lean_dec(v_h__7_1171_);
lean_dec(v_h__2_1166_);
v_a_1176_ = lean_ctor_get(v_x_1161_, 0);
lean_inc(v_a_1176_);
v_a_1177_ = lean_ctor_get(v_x_1161_, 1);
lean_inc(v_a_1177_);
lean_dec_ref_known(v_x_1161_, 2);
v_a_1178_ = lean_ctor_get(v_x_1163_, 0);
lean_inc(v_a_1178_);
v_a_1179_ = lean_ctor_get(v_x_1163_, 1);
lean_inc(v_a_1179_);
lean_dec_ref_known(v_x_1163_, 2);
v___x_1180_ = lean_apply_6(v_h__3_1167_, v_a_1176_, v_a_1177_, v_x_1162_, v_a_1178_, v_a_1179_, v_x_1164_);
return v___x_1180_;
}
default: 
{
lean_object* v___x_1181_; 
lean_dec(v_h__3_1167_);
lean_dec(v_h__2_1166_);
v___x_1181_ = lean_apply_10(v_h__7_1171_, v_x_1161_, v_x_1162_, v_x_1163_, v_x_1164_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_1181_;
}
}
}
case 3:
{
lean_dec(v_h__6_1170_);
lean_dec(v_h__5_1169_);
lean_dec(v_h__3_1167_);
lean_dec(v_h__1_1165_);
switch(lean_obj_tag(v_x_1163_))
{
case 1:
{
lean_object* v_a_1182_; lean_object* v___x_1183_; 
lean_dec(v_h__7_1171_);
lean_dec(v_h__4_1168_);
v_a_1182_ = lean_ctor_get(v_x_1163_, 0);
lean_inc(v_a_1182_);
lean_dec_ref_known(v_x_1163_, 1);
v___x_1183_ = lean_apply_5(v_h__2_1166_, v_x_1161_, v_x_1162_, v_a_1182_, v_x_1164_, lean_box(0));
return v___x_1183_;
}
case 3:
{
lean_object* v_a_1184_; lean_object* v_a_1185_; lean_object* v_a_1186_; lean_object* v_a_1187_; lean_object* v___x_1188_; 
lean_dec(v_h__7_1171_);
lean_dec(v_h__2_1166_);
v_a_1184_ = lean_ctor_get(v_x_1161_, 0);
lean_inc(v_a_1184_);
v_a_1185_ = lean_ctor_get(v_x_1161_, 1);
lean_inc(v_a_1185_);
lean_dec_ref_known(v_x_1161_, 2);
v_a_1186_ = lean_ctor_get(v_x_1163_, 0);
lean_inc(v_a_1186_);
v_a_1187_ = lean_ctor_get(v_x_1163_, 1);
lean_inc(v_a_1187_);
lean_dec_ref_known(v_x_1163_, 2);
v___x_1188_ = lean_apply_6(v_h__4_1168_, v_a_1184_, v_a_1185_, v_x_1162_, v_a_1186_, v_a_1187_, v_x_1164_);
return v___x_1188_;
}
default: 
{
lean_object* v___x_1189_; 
lean_dec(v_h__4_1168_);
lean_dec(v_h__2_1166_);
v___x_1189_ = lean_apply_10(v_h__7_1171_, v_x_1161_, v_x_1162_, v_x_1163_, v_x_1164_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_1189_;
}
}
}
case 4:
{
lean_dec(v_h__6_1170_);
lean_dec(v_h__4_1168_);
lean_dec(v_h__3_1167_);
lean_dec(v_h__1_1165_);
switch(lean_obj_tag(v_x_1163_))
{
case 1:
{
lean_object* v_a_1190_; lean_object* v___x_1191_; 
lean_dec(v_h__7_1171_);
lean_dec(v_h__5_1169_);
v_a_1190_ = lean_ctor_get(v_x_1163_, 0);
lean_inc(v_a_1190_);
lean_dec_ref_known(v_x_1163_, 1);
v___x_1191_ = lean_apply_5(v_h__2_1166_, v_x_1161_, v_x_1162_, v_a_1190_, v_x_1164_, lean_box(0));
return v___x_1191_;
}
case 4:
{
lean_object* v_a_1192_; lean_object* v_a_1193_; lean_object* v___x_1194_; 
lean_dec(v_h__7_1171_);
lean_dec(v_h__2_1166_);
v_a_1192_ = lean_ctor_get(v_x_1161_, 0);
lean_inc(v_a_1192_);
lean_dec_ref_known(v_x_1161_, 1);
v_a_1193_ = lean_ctor_get(v_x_1163_, 0);
lean_inc(v_a_1193_);
lean_dec_ref_known(v_x_1163_, 1);
v___x_1194_ = lean_apply_4(v_h__5_1169_, v_a_1192_, v_x_1162_, v_a_1193_, v_x_1164_);
return v___x_1194_;
}
default: 
{
lean_object* v___x_1195_; 
lean_dec(v_h__5_1169_);
lean_dec(v_h__2_1166_);
v___x_1195_ = lean_apply_10(v_h__7_1171_, v_x_1161_, v_x_1162_, v_x_1163_, v_x_1164_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_1195_;
}
}
}
case 5:
{
lean_dec(v_h__5_1169_);
lean_dec(v_h__4_1168_);
lean_dec(v_h__3_1167_);
lean_dec(v_h__1_1165_);
switch(lean_obj_tag(v_x_1163_))
{
case 1:
{
lean_object* v_a_1196_; lean_object* v___x_1197_; 
lean_dec(v_h__7_1171_);
lean_dec(v_h__6_1170_);
v_a_1196_ = lean_ctor_get(v_x_1163_, 0);
lean_inc(v_a_1196_);
lean_dec_ref_known(v_x_1163_, 1);
v___x_1197_ = lean_apply_5(v_h__2_1166_, v_x_1161_, v_x_1162_, v_a_1196_, v_x_1164_, lean_box(0));
return v___x_1197_;
}
case 5:
{
lean_object* v_a_1198_; lean_object* v_a_1199_; lean_object* v___x_1200_; 
lean_dec(v_h__7_1171_);
lean_dec(v_h__2_1166_);
v_a_1198_ = lean_ctor_get(v_x_1161_, 0);
lean_inc(v_a_1198_);
lean_dec_ref_known(v_x_1161_, 1);
v_a_1199_ = lean_ctor_get(v_x_1163_, 0);
lean_inc(v_a_1199_);
lean_dec_ref_known(v_x_1163_, 1);
v___x_1200_ = lean_apply_4(v_h__6_1170_, v_a_1198_, v_x_1162_, v_a_1199_, v_x_1164_);
return v___x_1200_;
}
default: 
{
lean_object* v___x_1201_; 
lean_dec(v_h__6_1170_);
lean_dec(v_h__2_1166_);
v___x_1201_ = lean_apply_10(v_h__7_1171_, v_x_1161_, v_x_1162_, v_x_1163_, v_x_1164_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_1201_;
}
}
}
default: 
{
lean_dec(v_h__6_1170_);
lean_dec(v_h__5_1169_);
lean_dec(v_h__4_1168_);
lean_dec(v_h__3_1167_);
lean_dec(v_h__1_1165_);
if (lean_obj_tag(v_x_1163_) == 1)
{
lean_object* v_a_1202_; lean_object* v___x_1203_; 
lean_dec(v_h__7_1171_);
v_a_1202_ = lean_ctor_get(v_x_1163_, 0);
lean_inc(v_a_1202_);
lean_dec_ref_known(v_x_1163_, 1);
v___x_1203_ = lean_apply_5(v_h__2_1166_, v_x_1161_, v_x_1162_, v_a_1202_, v_x_1164_, lean_box(0));
return v___x_1203_;
}
else
{
lean_object* v___x_1204_; 
lean_dec(v_h__2_1166_);
v___x_1204_ = lean_apply_10(v_h__7_1171_, v_x_1161_, v_x_1162_, v_x_1163_, v_x_1164_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_1204_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Level_normLt(lean_object* v_l_u2081_1205_, lean_object* v_l_u2082_1206_){
_start:
{
lean_object* v___x_1207_; uint8_t v___x_1208_; 
v___x_1207_ = lean_unsigned_to_nat(0u);
v___x_1208_ = l_Lean_Level_normLtAux(v_l_u2081_1205_, v___x_1207_, v_l_u2082_1206_, v___x_1207_);
return v___x_1208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_normLt___boxed(lean_object* v_l_u2081_1209_, lean_object* v_l_u2082_1210_){
_start:
{
uint8_t v_res_1211_; lean_object* v_r_1212_; 
v_res_1211_ = l_Lean_Level_normLt(v_l_u2081_1209_, v_l_u2082_1210_);
lean_dec(v_l_u2082_1210_);
lean_dec(v_l_u2081_1209_);
v_r_1212_ = lean_box(v_res_1211_);
return v_r_1212_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_isAlreadyNormalizedCheap(lean_object* v_x_1213_){
_start:
{
switch(lean_obj_tag(v_x_1213_))
{
case 0:
{
uint8_t v___x_1214_; 
v___x_1214_ = 1;
return v___x_1214_;
}
case 4:
{
uint8_t v___x_1215_; 
v___x_1215_ = 1;
return v___x_1215_;
}
case 5:
{
uint8_t v___x_1216_; 
v___x_1216_ = 1;
return v___x_1216_;
}
case 1:
{
lean_object* v_a_1217_; 
v_a_1217_ = lean_ctor_get(v_x_1213_, 0);
v_x_1213_ = v_a_1217_;
goto _start;
}
default: 
{
uint8_t v___x_1219_; 
v___x_1219_ = 0;
return v___x_1219_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isAlreadyNormalizedCheap___boxed(lean_object* v_x_1220_){
_start:
{
uint8_t v_res_1221_; lean_object* v_r_1222_; 
v_res_1221_ = l_Lean_Level_isAlreadyNormalizedCheap(v_x_1220_);
lean_dec(v_x_1220_);
v_r_1222_ = lean_box(v_res_1221_);
return v_r_1222_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_mkIMaxAux(lean_object* v_x_1223_, lean_object* v_x_1224_){
_start:
{
if (lean_obj_tag(v_x_1224_) == 0)
{
lean_dec(v_x_1223_);
return v_x_1224_;
}
else
{
lean_object* v_u_u2081_1226_; lean_object* v_u_u2082_1227_; 
switch(lean_obj_tag(v_x_1223_))
{
case 0:
{
return v_x_1224_;
}
case 1:
{
lean_object* v_a_1230_; 
v_a_1230_ = lean_ctor_get(v_x_1223_, 0);
if (lean_obj_tag(v_a_1230_) == 0)
{
lean_dec_ref_known(v_x_1223_, 1);
return v_x_1224_;
}
else
{
v_u_u2081_1226_ = v_x_1223_;
v_u_u2082_1227_ = v_x_1224_;
goto v___jp_1225_;
}
}
default: 
{
v_u_u2081_1226_ = v_x_1223_;
v_u_u2082_1227_ = v_x_1224_;
goto v___jp_1225_;
}
}
v___jp_1225_:
{
uint8_t v___x_1228_; 
v___x_1228_ = lean_level_eq(v_u_u2081_1226_, v_u_u2082_1227_);
if (v___x_1228_ == 0)
{
lean_object* v___x_1229_; 
v___x_1229_ = l_Lean_Level_imax___override(v_u_u2081_1226_, v_u_u2082_1227_);
return v___x_1229_;
}
else
{
lean_dec(v_u_u2082_1227_);
return v_u_u2081_1226_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_getMaxArgsAux(lean_object* v_normalize_1231_, lean_object* v_x_1232_, uint8_t v_x_1233_, lean_object* v_x_1234_){
_start:
{
if (lean_obj_tag(v_x_1232_) == 2)
{
lean_object* v_a_1235_; lean_object* v_a_1236_; lean_object* v___x_1237_; 
v_a_1235_ = lean_ctor_get(v_x_1232_, 0);
lean_inc(v_a_1235_);
v_a_1236_ = lean_ctor_get(v_x_1232_, 1);
lean_inc(v_a_1236_);
lean_dec_ref_known(v_x_1232_, 2);
lean_inc_ref(v_normalize_1231_);
v___x_1237_ = l___private_Lean_Level_0__Lean_Level_getMaxArgsAux(v_normalize_1231_, v_a_1235_, v_x_1233_, v_x_1234_);
v_x_1232_ = v_a_1236_;
v_x_1234_ = v___x_1237_;
goto _start;
}
else
{
if (v_x_1233_ == 0)
{
lean_object* v___x_1239_; uint8_t v___x_1240_; 
lean_inc_ref(v_normalize_1231_);
v___x_1239_ = lean_apply_1(v_normalize_1231_, v_x_1232_);
v___x_1240_ = 1;
v_x_1232_ = v___x_1239_;
v_x_1233_ = v___x_1240_;
goto _start;
}
else
{
lean_object* v___x_1242_; 
lean_dec_ref(v_normalize_1231_);
v___x_1242_ = lean_array_push(v_x_1234_, v_x_1232_);
return v___x_1242_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_getMaxArgsAux___boxed(lean_object* v_normalize_1243_, lean_object* v_x_1244_, lean_object* v_x_1245_, lean_object* v_x_1246_){
_start:
{
uint8_t v_x_31__boxed_1247_; lean_object* v_res_1248_; 
v_x_31__boxed_1247_ = lean_unbox(v_x_1245_);
v_res_1248_ = l___private_Lean_Level_0__Lean_Level_getMaxArgsAux(v_normalize_1243_, v_x_1244_, v_x_31__boxed_1247_, v_x_1246_);
return v_res_1248_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_accMax(lean_object* v_result_1249_, lean_object* v_prev_1250_, lean_object* v_offset_1251_){
_start:
{
uint8_t v___x_1252_; 
v___x_1252_ = l_Lean_Level_isZero(v_result_1249_);
if (v___x_1252_ == 0)
{
lean_object* v___x_1253_; lean_object* v___x_1254_; 
v___x_1253_ = l_Lean_Level_addOffsetAux(v_offset_1251_, v_prev_1250_);
v___x_1254_ = l_Lean_Level_max___override(v_result_1249_, v___x_1253_);
return v___x_1254_;
}
else
{
lean_object* v___x_1255_; 
lean_dec(v_result_1249_);
v___x_1255_ = l_Lean_Level_addOffsetAux(v_offset_1251_, v_prev_1250_);
return v___x_1255_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_mkMaxAux___usize(lean_object* v_lvls_1256_, size_t v_extraK_1257_, size_t v_i_1258_, lean_object* v_prev_1259_, lean_object* v_prevK_1260_, lean_object* v_result_1261_){
_start:
{
lean_object* v_extraK_1262_; size_t v___x_1263_; uint8_t v___x_1264_; 
v_extraK_1262_ = lean_usize_to_nat(v_extraK_1257_);
v___x_1263_ = lean_array_size(v_lvls_1256_);
v___x_1264_ = lean_usize_dec_lt(v_i_1258_, v___x_1263_);
if (v___x_1264_ == 0)
{
lean_object* v___x_1265_; lean_object* v___x_1266_; 
v___x_1265_ = lean_nat_add(v_extraK_1262_, v_prevK_1260_);
lean_dec(v_prevK_1260_);
lean_dec(v_extraK_1262_);
v___x_1266_ = l___private_Lean_Level_0__Lean_Level_accMax(v_result_1261_, v_prev_1259_, v___x_1265_);
return v___x_1266_;
}
else
{
lean_object* v_lvl_1267_; lean_object* v_curr_1268_; lean_object* v_currK_1269_; uint8_t v___x_1270_; 
v_lvl_1267_ = lean_array_uget_borrowed(v_lvls_1256_, v_i_1258_);
v_curr_1268_ = l_Lean_Level_getLevelOffset(v_lvl_1267_);
v_currK_1269_ = l_Lean_Level_getOffset(v_lvl_1267_);
v___x_1270_ = lean_level_eq(v_curr_1268_, v_prev_1259_);
if (v___x_1270_ == 0)
{
lean_object* v___x_1271_; lean_object* v___x_1272_; size_t v___x_1273_; size_t v___x_1274_; 
v___x_1271_ = lean_nat_add(v_extraK_1262_, v_prevK_1260_);
lean_dec(v_prevK_1260_);
lean_dec(v_extraK_1262_);
v___x_1272_ = l___private_Lean_Level_0__Lean_Level_accMax(v_result_1261_, v_prev_1259_, v___x_1271_);
v___x_1273_ = ((size_t)1ULL);
v___x_1274_ = lean_usize_add(v_i_1258_, v___x_1273_);
v_i_1258_ = v___x_1274_;
v_prev_1259_ = v_curr_1268_;
v_prevK_1260_ = v_currK_1269_;
v_result_1261_ = v___x_1272_;
goto _start;
}
else
{
size_t v___x_1276_; size_t v___x_1277_; 
lean_dec(v_extraK_1262_);
lean_dec(v_prevK_1260_);
lean_dec(v_prev_1259_);
v___x_1276_ = ((size_t)1ULL);
v___x_1277_ = lean_usize_add(v_i_1258_, v___x_1276_);
v_i_1258_ = v___x_1277_;
v_prev_1259_ = v_curr_1268_;
v_prevK_1260_ = v_currK_1269_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_mkMaxAux(lean_object* v_lvls_1279_, lean_object* v_extraK_1280_, lean_object* v_i_1281_, lean_object* v_prev_1282_, lean_object* v_prevK_1283_, lean_object* v_result_1284_){
_start:
{
uint8_t v___x_1302_; 
v___x_1302_ = lean_is_scalar(v_extraK_1280_);
if (v___x_1302_ == 0)
{
goto v___jp_1285_;
}
else
{
uint8_t v___x_1303_; 
v___x_1303_ = lean_is_scalar(v_i_1281_);
if (v___x_1303_ == 0)
{
goto v___jp_1285_;
}
else
{
size_t v___x_1304_; size_t v___x_1305_; lean_object* v___x_1306_; 
v___x_1304_ = lean_usize_of_nat(v_extraK_1280_);
v___x_1305_ = lean_usize_of_nat(v_i_1281_);
lean_dec(v_i_1281_);
v___x_1306_ = l___private_Lean_Level_0__Lean_Level_mkMaxAux___usize(v_lvls_1279_, v___x_1304_, v___x_1305_, v_prev_1282_, v_prevK_1283_, v_result_1284_);
return v___x_1306_;
}
}
v___jp_1285_:
{
lean_object* v___x_1286_; uint8_t v___x_1287_; 
v___x_1286_ = lean_array_get_size(v_lvls_1279_);
v___x_1287_ = lean_nat_dec_lt(v_i_1281_, v___x_1286_);
if (v___x_1287_ == 0)
{
lean_object* v___x_1288_; lean_object* v___x_1289_; 
lean_dec(v_i_1281_);
v___x_1288_ = lean_nat_add(v_extraK_1280_, v_prevK_1283_);
lean_dec(v_prevK_1283_);
v___x_1289_ = l___private_Lean_Level_0__Lean_Level_accMax(v_result_1284_, v_prev_1282_, v___x_1288_);
return v___x_1289_;
}
else
{
lean_object* v_lvl_1290_; lean_object* v_curr_1291_; lean_object* v_currK_1292_; uint8_t v___x_1293_; 
v_lvl_1290_ = lean_array_fget_borrowed(v_lvls_1279_, v_i_1281_);
v_curr_1291_ = l_Lean_Level_getLevelOffset(v_lvl_1290_);
v_currK_1292_ = l_Lean_Level_getOffset(v_lvl_1290_);
v___x_1293_ = lean_level_eq(v_curr_1291_, v_prev_1282_);
if (v___x_1293_ == 0)
{
lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; 
v___x_1294_ = lean_unsigned_to_nat(1u);
v___x_1295_ = lean_nat_add(v_i_1281_, v___x_1294_);
lean_dec(v_i_1281_);
v___x_1296_ = lean_nat_add(v_extraK_1280_, v_prevK_1283_);
lean_dec(v_prevK_1283_);
v___x_1297_ = l___private_Lean_Level_0__Lean_Level_accMax(v_result_1284_, v_prev_1282_, v___x_1296_);
v_i_1281_ = v___x_1295_;
v_prev_1282_ = v_curr_1291_;
v_prevK_1283_ = v_currK_1292_;
v_result_1284_ = v___x_1297_;
goto _start;
}
else
{
lean_object* v___x_1299_; lean_object* v___x_1300_; 
lean_dec(v_prevK_1283_);
lean_dec(v_prev_1282_);
v___x_1299_ = lean_unsigned_to_nat(1u);
v___x_1300_ = lean_nat_add(v_i_1281_, v___x_1299_);
lean_dec(v_i_1281_);
v_i_1281_ = v___x_1300_;
v_prev_1282_ = v_curr_1291_;
v_prevK_1283_ = v_currK_1292_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_mkMaxAux___usize___boxed(lean_object* v_lvls_1307_, lean_object* v_extraK_1308_, lean_object* v_i_1309_, lean_object* v_prev_1310_, lean_object* v_prevK_1311_, lean_object* v_result_1312_){
_start:
{
size_t v_extraK_boxed_1313_; size_t v_i_boxed_1314_; lean_object* v_res_1315_; 
v_extraK_boxed_1313_ = lean_unbox_usize(v_extraK_1308_);
lean_dec(v_extraK_1308_);
v_i_boxed_1314_ = lean_unbox_usize(v_i_1309_);
lean_dec(v_i_1309_);
v_res_1315_ = l___private_Lean_Level_0__Lean_Level_mkMaxAux___usize(v_lvls_1307_, v_extraK_boxed_1313_, v_i_boxed_1314_, v_prev_1310_, v_prevK_1311_, v_result_1312_);
lean_dec_ref(v_lvls_1307_);
return v_res_1315_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_mkMaxAux___boxed(lean_object* v_lvls_1316_, lean_object* v_extraK_1317_, lean_object* v_i_1318_, lean_object* v_prev_1319_, lean_object* v_prevK_1320_, lean_object* v_result_1321_){
_start:
{
lean_object* v_res_1322_; 
v_res_1322_ = l___private_Lean_Level_0__Lean_Level_mkMaxAux(v_lvls_1316_, v_extraK_1317_, v_i_1318_, v_prev_1319_, v_prevK_1320_, v_result_1321_);
lean_dec(v_extraK_1317_);
lean_dec_ref(v_lvls_1316_);
return v_res_1322_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_skipExplicit___usize(lean_object* v_lvls_1323_, size_t v_i_1324_){
_start:
{
lean_object* v_i_1325_; size_t v___x_1326_; uint8_t v___x_1327_; 
v_i_1325_ = lean_usize_to_nat(v_i_1324_);
v___x_1326_ = lean_array_size(v_lvls_1323_);
v___x_1327_ = lean_usize_dec_lt(v_i_1324_, v___x_1326_);
if (v___x_1327_ == 0)
{
return v_i_1325_;
}
else
{
lean_object* v_lvl_1328_; lean_object* v___x_1329_; uint8_t v___x_1330_; 
v_lvl_1328_ = lean_array_uget_borrowed(v_lvls_1323_, v_i_1324_);
v___x_1329_ = l_Lean_Level_getLevelOffset(v_lvl_1328_);
v___x_1330_ = l_Lean_Level_isZero(v___x_1329_);
lean_dec(v___x_1329_);
if (v___x_1330_ == 0)
{
return v_i_1325_;
}
else
{
size_t v___x_1331_; size_t v___x_1332_; 
lean_dec(v_i_1325_);
v___x_1331_ = ((size_t)1ULL);
v___x_1332_ = lean_usize_add(v_i_1324_, v___x_1331_);
v_i_1324_ = v___x_1332_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_skipExplicit(lean_object* v_lvls_1334_, lean_object* v_i_1335_){
_start:
{
uint8_t v___x_1336_; 
v___x_1336_ = lean_is_scalar(v_i_1335_);
if (v___x_1336_ == 0)
{
lean_object* v___x_1337_; uint8_t v___x_1338_; 
v___x_1337_ = lean_array_get_size(v_lvls_1334_);
v___x_1338_ = lean_nat_dec_lt(v_i_1335_, v___x_1337_);
if (v___x_1338_ == 0)
{
return v_i_1335_;
}
else
{
lean_object* v_lvl_1339_; lean_object* v___x_1340_; uint8_t v___x_1341_; 
v_lvl_1339_ = lean_array_fget_borrowed(v_lvls_1334_, v_i_1335_);
v___x_1340_ = l_Lean_Level_getLevelOffset(v_lvl_1339_);
v___x_1341_ = l_Lean_Level_isZero(v___x_1340_);
lean_dec(v___x_1340_);
if (v___x_1341_ == 0)
{
return v_i_1335_;
}
else
{
lean_object* v___x_1342_; lean_object* v___x_1343_; 
v___x_1342_ = lean_unsigned_to_nat(1u);
v___x_1343_ = lean_nat_add(v_i_1335_, v___x_1342_);
lean_dec(v_i_1335_);
v_i_1335_ = v___x_1343_;
goto _start;
}
}
}
else
{
size_t v___x_1345_; lean_object* v___x_1346_; 
v___x_1345_ = lean_usize_of_nat(v_i_1335_);
lean_dec(v_i_1335_);
v___x_1346_ = l___private_Lean_Level_0__Lean_Level_skipExplicit___usize(v_lvls_1334_, v___x_1345_);
return v___x_1346_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_skipExplicit___usize___boxed(lean_object* v_lvls_1347_, lean_object* v_i_1348_){
_start:
{
size_t v_i_boxed_1349_; lean_object* v_res_1350_; 
v_i_boxed_1349_ = lean_unbox_usize(v_i_1348_);
lean_dec(v_i_1348_);
v_res_1350_ = l___private_Lean_Level_0__Lean_Level_skipExplicit___usize(v_lvls_1347_, v_i_boxed_1349_);
lean_dec_ref(v_lvls_1347_);
return v_res_1350_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_skipExplicit___boxed(lean_object* v_lvls_1351_, lean_object* v_i_1352_){
_start:
{
lean_object* v_res_1353_; 
v_res_1353_ = l___private_Lean_Level_0__Lean_Level_skipExplicit(v_lvls_1351_, v_i_1352_);
lean_dec_ref(v_lvls_1351_);
return v_res_1353_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux___usize(lean_object* v_lvls_1354_, size_t v_maxExplicit_1355_, size_t v_i_1356_){
_start:
{
size_t v___x_1357_; uint8_t v___x_1358_; 
v___x_1357_ = lean_array_size(v_lvls_1354_);
v___x_1358_ = lean_usize_dec_lt(v_i_1356_, v___x_1357_);
if (v___x_1358_ == 0)
{
return v___x_1358_;
}
else
{
lean_object* v_maxExplicit_1359_; lean_object* v_lvl_1360_; lean_object* v___x_1361_; uint8_t v___x_1362_; 
v_maxExplicit_1359_ = lean_usize_to_nat(v_maxExplicit_1355_);
v_lvl_1360_ = lean_array_uget_borrowed(v_lvls_1354_, v_i_1356_);
v___x_1361_ = l_Lean_Level_getOffset(v_lvl_1360_);
v___x_1362_ = lean_nat_dec_le(v_maxExplicit_1359_, v___x_1361_);
lean_dec(v___x_1361_);
lean_dec(v_maxExplicit_1359_);
if (v___x_1362_ == 0)
{
size_t v___x_1363_; size_t v___x_1364_; 
v___x_1363_ = ((size_t)1ULL);
v___x_1364_ = lean_usize_add(v_i_1356_, v___x_1363_);
v_i_1356_ = v___x_1364_;
goto _start;
}
else
{
return v___x_1362_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux(lean_object* v_lvls_1366_, lean_object* v_maxExplicit_1367_, lean_object* v_i_1368_){
_start:
{
uint8_t v___x_1378_; 
v___x_1378_ = lean_is_scalar(v_maxExplicit_1367_);
if (v___x_1378_ == 0)
{
goto v___jp_1369_;
}
else
{
uint8_t v___x_1379_; 
v___x_1379_ = lean_is_scalar(v_i_1368_);
if (v___x_1379_ == 0)
{
goto v___jp_1369_;
}
else
{
size_t v___x_1380_; size_t v___x_1381_; uint8_t v___x_1382_; 
v___x_1380_ = lean_usize_of_nat(v_maxExplicit_1367_);
v___x_1381_ = lean_usize_of_nat(v_i_1368_);
lean_dec(v_i_1368_);
v___x_1382_ = l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux___usize(v_lvls_1366_, v___x_1380_, v___x_1381_);
return v___x_1382_;
}
}
v___jp_1369_:
{
lean_object* v___x_1370_; uint8_t v___x_1371_; 
v___x_1370_ = lean_array_get_size(v_lvls_1366_);
v___x_1371_ = lean_nat_dec_lt(v_i_1368_, v___x_1370_);
if (v___x_1371_ == 0)
{
lean_dec(v_i_1368_);
return v___x_1371_;
}
else
{
lean_object* v_lvl_1372_; lean_object* v___x_1373_; uint8_t v___x_1374_; 
v_lvl_1372_ = lean_array_fget_borrowed(v_lvls_1366_, v_i_1368_);
v___x_1373_ = l_Lean_Level_getOffset(v_lvl_1372_);
v___x_1374_ = lean_nat_dec_le(v_maxExplicit_1367_, v___x_1373_);
lean_dec(v___x_1373_);
if (v___x_1374_ == 0)
{
lean_object* v___x_1375_; lean_object* v___x_1376_; 
v___x_1375_ = lean_unsigned_to_nat(1u);
v___x_1376_ = lean_nat_add(v_i_1368_, v___x_1375_);
lean_dec(v_i_1368_);
v_i_1368_ = v___x_1376_;
goto _start;
}
else
{
lean_dec(v_i_1368_);
return v___x_1374_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux___usize___boxed(lean_object* v_lvls_1383_, lean_object* v_maxExplicit_1384_, lean_object* v_i_1385_){
_start:
{
size_t v_maxExplicit_boxed_1386_; size_t v_i_boxed_1387_; uint8_t v_res_1388_; lean_object* v_r_1389_; 
v_maxExplicit_boxed_1386_ = lean_unbox_usize(v_maxExplicit_1384_);
lean_dec(v_maxExplicit_1384_);
v_i_boxed_1387_ = lean_unbox_usize(v_i_1385_);
lean_dec(v_i_1385_);
v_res_1388_ = l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux___usize(v_lvls_1383_, v_maxExplicit_boxed_1386_, v_i_boxed_1387_);
lean_dec_ref(v_lvls_1383_);
v_r_1389_ = lean_box(v_res_1388_);
return v_r_1389_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux___boxed(lean_object* v_lvls_1390_, lean_object* v_maxExplicit_1391_, lean_object* v_i_1392_){
_start:
{
uint8_t v_res_1393_; lean_object* v_r_1394_; 
v_res_1393_ = l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux(v_lvls_1390_, v_maxExplicit_1391_, v_i_1392_);
lean_dec(v_maxExplicit_1391_);
lean_dec_ref(v_lvls_1390_);
v_r_1394_ = lean_box(v_res_1393_);
return v_r_1394_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Level_0__Lean_Level_isExplicitSubsumed(lean_object* v_lvls_1395_, lean_object* v_firstNonExplicit_1396_){
_start:
{
lean_object* v___x_1397_; uint8_t v___x_1398_; 
v___x_1397_ = lean_unsigned_to_nat(0u);
v___x_1398_ = lean_nat_dec_eq(v_firstNonExplicit_1396_, v___x_1397_);
if (v___x_1398_ == 0)
{
lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v_max_1403_; uint8_t v___x_1404_; 
v___x_1399_ = lean_box(0);
v___x_1400_ = lean_unsigned_to_nat(1u);
v___x_1401_ = lean_nat_sub(v_firstNonExplicit_1396_, v___x_1400_);
v___x_1402_ = lean_array_get_borrowed(v___x_1399_, v_lvls_1395_, v___x_1401_);
lean_dec(v___x_1401_);
v_max_1403_ = l_Lean_Level_getOffset(v___x_1402_);
v___x_1404_ = l___private_Lean_Level_0__Lean_Level_isExplicitSubsumedAux(v_lvls_1395_, v_max_1403_, v_firstNonExplicit_1396_);
lean_dec(v_max_1403_);
return v___x_1404_;
}
else
{
uint8_t v___x_1405_; 
lean_dec(v_firstNonExplicit_1396_);
v___x_1405_ = 0;
return v___x_1405_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_isExplicitSubsumed___boxed(lean_object* v_lvls_1406_, lean_object* v_firstNonExplicit_1407_){
_start:
{
uint8_t v_res_1408_; lean_object* v_r_1409_; 
v_res_1408_ = l___private_Lean_Level_0__Lean_Level_isExplicitSubsumed(v_lvls_1406_, v_firstNonExplicit_1407_);
lean_dec_ref(v_lvls_1406_);
v_r_1409_ = lean_box(v_res_1408_);
return v_r_1409_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Level_normalize_spec__2(lean_object* v_msg_1410_){
_start:
{
lean_object* v___x_1411_; lean_object* v___x_1412_; 
v___x_1411_ = lean_box(0);
v___x_1412_ = lean_panic_fn_borrowed(v___x_1411_, v_msg_1410_);
return v___x_1412_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg___usize(size_t v_hi_1413_, lean_object* v_pivot_1414_, lean_object* v_as_1415_, lean_object* v_i_1416_, size_t v_k_1417_){
_start:
{
lean_object* v_hi_1418_; lean_object* v_k_1419_; uint8_t v___x_1420_; 
v_hi_1418_ = lean_usize_to_nat(v_hi_1413_);
v_k_1419_ = lean_usize_to_nat(v_k_1417_);
v___x_1420_ = lean_usize_dec_lt(v_k_1417_, v_hi_1413_);
if (v___x_1420_ == 0)
{
lean_object* v___x_1421_; lean_object* v___x_1422_; 
lean_dec(v_k_1419_);
v___x_1421_ = lean_array_fswap(v_as_1415_, v_i_1416_, v_hi_1418_);
lean_dec(v_hi_1418_);
v___x_1422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1422_, 0, v_i_1416_);
lean_ctor_set(v___x_1422_, 1, v___x_1421_);
return v___x_1422_;
}
else
{
lean_object* v___x_1423_; uint8_t v___x_1424_; 
lean_dec(v_hi_1418_);
v___x_1423_ = lean_array_uget_borrowed(v_as_1415_, v_k_1417_);
v___x_1424_ = l_Lean_Level_normLt(v___x_1423_, v_pivot_1414_);
if (v___x_1424_ == 0)
{
size_t v___x_1425_; size_t v___x_1426_; 
lean_dec(v_k_1419_);
v___x_1425_ = ((size_t)1ULL);
v___x_1426_ = lean_usize_add(v_k_1417_, v___x_1425_);
v_k_1417_ = v___x_1426_;
goto _start;
}
else
{
lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; size_t v___x_1431_; size_t v___x_1432_; 
v___x_1428_ = lean_array_fswap(v_as_1415_, v_i_1416_, v_k_1419_);
lean_dec(v_k_1419_);
v___x_1429_ = lean_unsigned_to_nat(1u);
v___x_1430_ = lean_nat_add(v_i_1416_, v___x_1429_);
lean_dec(v_i_1416_);
v___x_1431_ = ((size_t)1ULL);
v___x_1432_ = lean_usize_add(v_k_1417_, v___x_1431_);
v_as_1415_ = v___x_1428_;
v_i_1416_ = v___x_1430_;
v_k_1417_ = v___x_1432_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg(lean_object* v_hi_1434_, lean_object* v_pivot_1435_, lean_object* v_as_1436_, lean_object* v_i_1437_, lean_object* v_k_1438_){
_start:
{
uint8_t v___x_1453_; 
v___x_1453_ = lean_is_scalar(v_hi_1434_);
if (v___x_1453_ == 0)
{
goto v___jp_1439_;
}
else
{
uint8_t v___x_1454_; 
v___x_1454_ = lean_is_scalar(v_k_1438_);
if (v___x_1454_ == 0)
{
goto v___jp_1439_;
}
else
{
size_t v___x_1455_; size_t v___x_1456_; lean_object* v___x_1457_; 
v___x_1455_ = lean_usize_of_nat(v_hi_1434_);
v___x_1456_ = lean_usize_of_nat(v_k_1438_);
lean_dec(v_k_1438_);
v___x_1457_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg___usize(v___x_1455_, v_pivot_1435_, v_as_1436_, v_i_1437_, v___x_1456_);
return v___x_1457_;
}
}
v___jp_1439_:
{
uint8_t v___x_1440_; 
v___x_1440_ = lean_nat_dec_lt(v_k_1438_, v_hi_1434_);
if (v___x_1440_ == 0)
{
lean_object* v___x_1441_; lean_object* v___x_1442_; 
lean_dec(v_k_1438_);
v___x_1441_ = lean_array_fswap(v_as_1436_, v_i_1437_, v_hi_1434_);
v___x_1442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1442_, 0, v_i_1437_);
lean_ctor_set(v___x_1442_, 1, v___x_1441_);
return v___x_1442_;
}
else
{
lean_object* v___x_1443_; uint8_t v___x_1444_; 
v___x_1443_ = lean_array_fget_borrowed(v_as_1436_, v_k_1438_);
v___x_1444_ = l_Lean_Level_normLt(v___x_1443_, v_pivot_1435_);
if (v___x_1444_ == 0)
{
lean_object* v___x_1445_; lean_object* v___x_1446_; 
v___x_1445_ = lean_unsigned_to_nat(1u);
v___x_1446_ = lean_nat_add(v_k_1438_, v___x_1445_);
lean_dec(v_k_1438_);
v_k_1438_ = v___x_1446_;
goto _start;
}
else
{
lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; 
v___x_1448_ = lean_array_fswap(v_as_1436_, v_i_1437_, v_k_1438_);
v___x_1449_ = lean_unsigned_to_nat(1u);
v___x_1450_ = lean_nat_add(v_i_1437_, v___x_1449_);
lean_dec(v_i_1437_);
v___x_1451_ = lean_nat_add(v_k_1438_, v___x_1449_);
lean_dec(v_k_1438_);
v_as_1436_ = v___x_1448_;
v_i_1437_ = v___x_1450_;
v_k_1438_ = v___x_1451_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg___usize___boxed(lean_object* v_hi_1458_, lean_object* v_pivot_1459_, lean_object* v_as_1460_, lean_object* v_i_1461_, lean_object* v_k_1462_){
_start:
{
size_t v_hi_boxed_1463_; size_t v_k_boxed_1464_; lean_object* v_res_1465_; 
v_hi_boxed_1463_ = lean_unbox_usize(v_hi_1458_);
lean_dec(v_hi_1458_);
v_k_boxed_1464_ = lean_unbox_usize(v_k_1462_);
lean_dec(v_k_1462_);
v_res_1465_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg___usize(v_hi_boxed_1463_, v_pivot_1459_, v_as_1460_, v_i_1461_, v_k_boxed_1464_);
lean_dec(v_pivot_1459_);
return v_res_1465_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg___boxed(lean_object* v_hi_1466_, lean_object* v_pivot_1467_, lean_object* v_as_1468_, lean_object* v_i_1469_, lean_object* v_k_1470_){
_start:
{
lean_object* v_res_1471_; 
v_res_1471_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg(v_hi_1466_, v_pivot_1467_, v_as_1468_, v_i_1469_, v_k_1470_);
lean_dec(v_pivot_1467_);
lean_dec(v_hi_1466_);
return v_res_1471_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1___redArg(lean_object* v_n_1472_, lean_object* v_as_1473_, lean_object* v_lo_1474_, lean_object* v_hi_1475_){
_start:
{
uint8_t v___x_1476_; 
v___x_1476_ = lean_nat_dec_lt(v_lo_1474_, v_hi_1475_);
if (v___x_1476_ == 0)
{
lean_dec(v_lo_1474_);
return v_as_1473_;
}
else
{
lean_object* v___y_1478_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v_mid_1490_; lean_object* v___y_1492_; lean_object* v___y_1498_; lean_object* v___x_1503_; lean_object* v___x_1504_; uint8_t v___x_1505_; 
v___x_1488_ = lean_nat_add(v_lo_1474_, v_hi_1475_);
v___x_1489_ = lean_unsigned_to_nat(1u);
v_mid_1490_ = lean_nat_shiftr(v___x_1488_, v___x_1489_);
lean_dec(v___x_1488_);
v___x_1503_ = lean_array_fget_borrowed(v_as_1473_, v_mid_1490_);
v___x_1504_ = lean_array_fget_borrowed(v_as_1473_, v_lo_1474_);
v___x_1505_ = l_Lean_Level_normLt(v___x_1503_, v___x_1504_);
if (v___x_1505_ == 0)
{
v___y_1498_ = v_as_1473_;
goto v___jp_1497_;
}
else
{
lean_object* v___x_1506_; 
v___x_1506_ = lean_array_fswap(v_as_1473_, v_lo_1474_, v_mid_1490_);
v___y_1498_ = v___x_1506_;
goto v___jp_1497_;
}
v___jp_1477_:
{
lean_object* v_pivot_1479_; lean_object* v___x_1480_; lean_object* v_fst_1481_; lean_object* v_snd_1482_; uint8_t v___x_1483_; 
v_pivot_1479_ = lean_array_fget(v___y_1478_, v_hi_1475_);
lean_inc_n(v_lo_1474_, 2);
v___x_1480_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg(v_hi_1475_, v_pivot_1479_, v___y_1478_, v_lo_1474_, v_lo_1474_);
lean_dec(v_pivot_1479_);
v_fst_1481_ = lean_ctor_get(v___x_1480_, 0);
lean_inc(v_fst_1481_);
v_snd_1482_ = lean_ctor_get(v___x_1480_, 1);
lean_inc(v_snd_1482_);
lean_dec_ref(v___x_1480_);
v___x_1483_ = lean_nat_dec_le(v_hi_1475_, v_fst_1481_);
if (v___x_1483_ == 0)
{
lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; 
v___x_1484_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1___redArg(v_n_1472_, v_snd_1482_, v_lo_1474_, v_fst_1481_);
v___x_1485_ = lean_unsigned_to_nat(1u);
v___x_1486_ = lean_nat_add(v_fst_1481_, v___x_1485_);
lean_dec(v_fst_1481_);
v_as_1473_ = v___x_1484_;
v_lo_1474_ = v___x_1486_;
goto _start;
}
else
{
lean_dec(v_fst_1481_);
lean_dec(v_lo_1474_);
return v_snd_1482_;
}
}
v___jp_1491_:
{
lean_object* v___x_1493_; lean_object* v___x_1494_; uint8_t v___x_1495_; 
v___x_1493_ = lean_array_fget_borrowed(v___y_1492_, v_mid_1490_);
v___x_1494_ = lean_array_fget_borrowed(v___y_1492_, v_hi_1475_);
v___x_1495_ = l_Lean_Level_normLt(v___x_1493_, v___x_1494_);
if (v___x_1495_ == 0)
{
lean_dec(v_mid_1490_);
v___y_1478_ = v___y_1492_;
goto v___jp_1477_;
}
else
{
lean_object* v___x_1496_; 
v___x_1496_ = lean_array_fswap(v___y_1492_, v_mid_1490_, v_hi_1475_);
lean_dec(v_mid_1490_);
v___y_1478_ = v___x_1496_;
goto v___jp_1477_;
}
}
v___jp_1497_:
{
lean_object* v___x_1499_; lean_object* v___x_1500_; uint8_t v___x_1501_; 
v___x_1499_ = lean_array_fget_borrowed(v___y_1498_, v_hi_1475_);
v___x_1500_ = lean_array_fget_borrowed(v___y_1498_, v_lo_1474_);
v___x_1501_ = l_Lean_Level_normLt(v___x_1499_, v___x_1500_);
if (v___x_1501_ == 0)
{
v___y_1492_ = v___y_1498_;
goto v___jp_1491_;
}
else
{
lean_object* v___x_1502_; 
v___x_1502_ = lean_array_fswap(v___y_1498_, v_lo_1474_, v_hi_1475_);
v___y_1492_ = v___x_1502_;
goto v___jp_1491_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1___redArg___boxed(lean_object* v_n_1507_, lean_object* v_as_1508_, lean_object* v_lo_1509_, lean_object* v_hi_1510_){
_start:
{
lean_object* v_res_1511_; 
v_res_1511_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1___redArg(v_n_1507_, v_as_1508_, v_lo_1509_, v_hi_1510_);
lean_dec(v_hi_1510_);
lean_dec(v_n_1507_);
return v_res_1511_;
}
}
static lean_object* _init_l_Lean_Level_normalize___closed__3(void){
_start:
{
lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; 
v___x_1516_ = ((lean_object*)(l_Lean_Level_normalize___closed__2));
v___x_1517_ = lean_unsigned_to_nat(11u);
v___x_1518_ = lean_unsigned_to_nat(403u);
v___x_1519_ = ((lean_object*)(l_Lean_Level_normalize___closed__1));
v___x_1520_ = ((lean_object*)(l_Lean_Level_mvarId_x21___closed__0));
v___x_1521_ = l_mkPanicMessageWithDecl(v___x_1520_, v___x_1519_, v___x_1518_, v___x_1517_, v___x_1516_);
return v___x_1521_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_normalize(lean_object* v_l_1522_){
_start:
{
uint8_t v___x_1523_; 
v___x_1523_ = l_Lean_Level_isAlreadyNormalizedCheap(v_l_1522_);
if (v___x_1523_ == 0)
{
lean_object* v_k_1524_; lean_object* v_u_1525_; 
v_k_1524_ = l_Lean_Level_getOffset(v_l_1522_);
v_u_1525_ = l_Lean_Level_getLevelOffset(v_l_1522_);
switch(lean_obj_tag(v_u_1525_))
{
case 2:
{
lean_object* v_a_1526_; lean_object* v_a_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v_lvls_1531_; lean_object* v_lvls_1532_; lean_object* v___x_1533_; lean_object* v___y_1535_; lean_object* v___y_1536_; lean_object* v___y_1543_; lean_object* v___x_1547_; uint8_t v___x_1548_; 
v_a_1526_ = lean_ctor_get(v_u_1525_, 0);
lean_inc(v_a_1526_);
v_a_1527_ = lean_ctor_get(v_u_1525_, 1);
lean_inc(v_a_1527_);
lean_dec_ref_known(v_u_1525_, 2);
v___x_1528_ = lean_box(0);
v___x_1529_ = lean_unsigned_to_nat(0u);
v___x_1530_ = ((lean_object*)(l_Lean_Level_normalize___closed__0));
v_lvls_1531_ = l___private_Lean_Level_0__Lean_Level_getMaxArgsAux___at___00Lean_Level_normalize_spec__0(v_a_1526_, v___x_1523_, v___x_1530_);
v_lvls_1532_ = l___private_Lean_Level_0__Lean_Level_getMaxArgsAux___at___00Lean_Level_normalize_spec__0(v_a_1527_, v___x_1523_, v_lvls_1531_);
v___x_1533_ = lean_unsigned_to_nat(1u);
v___x_1547_ = lean_array_get_size(v_lvls_1532_);
v___x_1548_ = lean_nat_dec_eq(v___x_1547_, v___x_1529_);
if (v___x_1548_ == 0)
{
lean_object* v___y_1550_; lean_object* v___y_1551_; lean_object* v___x_1553_; lean_object* v___y_1555_; uint8_t v___x_1557_; 
v___x_1553_ = lean_nat_sub(v___x_1547_, v___x_1533_);
v___x_1557_ = lean_nat_dec_le(v___x_1529_, v___x_1553_);
if (v___x_1557_ == 0)
{
lean_inc(v___x_1553_);
v___y_1555_ = v___x_1553_;
goto v___jp_1554_;
}
else
{
v___y_1555_ = v___x_1529_;
goto v___jp_1554_;
}
v___jp_1549_:
{
lean_object* v___x_1552_; 
v___x_1552_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1___redArg(v___x_1547_, v_lvls_1532_, v___y_1550_, v___y_1551_);
lean_dec(v___y_1551_);
v___y_1543_ = v___x_1552_;
goto v___jp_1542_;
}
v___jp_1554_:
{
uint8_t v___x_1556_; 
v___x_1556_ = lean_nat_dec_le(v___y_1555_, v___x_1553_);
if (v___x_1556_ == 0)
{
lean_dec(v___x_1553_);
lean_inc(v___y_1555_);
v___y_1550_ = v___y_1555_;
v___y_1551_ = v___y_1555_;
goto v___jp_1549_;
}
else
{
v___y_1550_ = v___y_1555_;
v___y_1551_ = v___x_1553_;
goto v___jp_1549_;
}
}
}
else
{
v___y_1543_ = v_lvls_1532_;
goto v___jp_1542_;
}
v___jp_1534_:
{
lean_object* v_lvl_u2081_1537_; lean_object* v_prev_1538_; lean_object* v_prevK_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; 
v_lvl_u2081_1537_ = lean_array_get_borrowed(v___x_1528_, v___y_1535_, v___y_1536_);
v_prev_1538_ = l_Lean_Level_getLevelOffset(v_lvl_u2081_1537_);
v_prevK_1539_ = l_Lean_Level_getOffset(v_lvl_u2081_1537_);
v___x_1540_ = lean_nat_add(v___y_1536_, v___x_1533_);
lean_dec(v___y_1536_);
v___x_1541_ = l___private_Lean_Level_0__Lean_Level_mkMaxAux(v___y_1535_, v_k_1524_, v___x_1540_, v_prev_1538_, v_prevK_1539_, v___x_1528_);
lean_dec(v_k_1524_);
lean_dec_ref(v___y_1535_);
return v___x_1541_;
}
v___jp_1542_:
{
lean_object* v_firstNonExplicit_1544_; uint8_t v___x_1545_; 
v_firstNonExplicit_1544_ = l___private_Lean_Level_0__Lean_Level_skipExplicit(v___y_1543_, v___x_1529_);
lean_inc(v_firstNonExplicit_1544_);
v___x_1545_ = l___private_Lean_Level_0__Lean_Level_isExplicitSubsumed(v___y_1543_, v_firstNonExplicit_1544_);
if (v___x_1545_ == 0)
{
lean_object* v___x_1546_; 
v___x_1546_ = lean_nat_sub(v_firstNonExplicit_1544_, v___x_1533_);
lean_dec(v_firstNonExplicit_1544_);
v___y_1535_ = v___y_1543_;
v___y_1536_ = v___x_1546_;
goto v___jp_1534_;
}
else
{
v___y_1535_ = v___y_1543_;
v___y_1536_ = v_firstNonExplicit_1544_;
goto v___jp_1534_;
}
}
}
case 3:
{
lean_object* v_a_1558_; lean_object* v_a_1559_; uint8_t v___x_1560_; 
v_a_1558_ = lean_ctor_get(v_u_1525_, 0);
lean_inc(v_a_1558_);
v_a_1559_ = lean_ctor_get(v_u_1525_, 1);
lean_inc(v_a_1559_);
lean_dec_ref_known(v_u_1525_, 2);
v___x_1560_ = l_Lean_Level_isNeverZero(v_a_1559_);
if (v___x_1560_ == 0)
{
lean_object* v_l_u2081_1561_; lean_object* v_l_u2082_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; 
v_l_u2081_1561_ = l_Lean_Level_normalize(v_a_1558_);
lean_dec(v_a_1558_);
v_l_u2082_1562_ = l_Lean_Level_normalize(v_a_1559_);
lean_dec(v_a_1559_);
v___x_1563_ = l___private_Lean_Level_0__Lean_Level_mkIMaxAux(v_l_u2081_1561_, v_l_u2082_1562_);
v___x_1564_ = l_Lean_Level_addOffsetAux(v_k_1524_, v___x_1563_);
return v___x_1564_;
}
else
{
lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; 
v___x_1565_ = l_Lean_Level_max___override(v_a_1558_, v_a_1559_);
v___x_1566_ = l_Lean_Level_normalize(v___x_1565_);
lean_dec(v___x_1565_);
v___x_1567_ = l_Lean_Level_addOffsetAux(v_k_1524_, v___x_1566_);
return v___x_1567_;
}
}
default: 
{
lean_object* v___x_1568_; lean_object* v___x_1569_; 
lean_dec(v_u_1525_);
lean_dec(v_k_1524_);
v___x_1568_ = lean_obj_once(&l_Lean_Level_normalize___closed__3, &l_Lean_Level_normalize___closed__3_once, _init_l_Lean_Level_normalize___closed__3);
v___x_1569_ = l_panic___at___00Lean_Level_normalize_spec__2(v___x_1568_);
return v___x_1569_;
}
}
}
else
{
lean_inc(v_l_1522_);
return v_l_1522_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_getMaxArgsAux___at___00Lean_Level_normalize_spec__0(lean_object* v_x_1570_, uint8_t v_x_1571_, lean_object* v_x_1572_){
_start:
{
if (lean_obj_tag(v_x_1570_) == 2)
{
lean_object* v_a_1573_; lean_object* v_a_1574_; lean_object* v___x_1575_; 
v_a_1573_ = lean_ctor_get(v_x_1570_, 0);
lean_inc(v_a_1573_);
v_a_1574_ = lean_ctor_get(v_x_1570_, 1);
lean_inc(v_a_1574_);
lean_dec_ref_known(v_x_1570_, 2);
v___x_1575_ = l___private_Lean_Level_0__Lean_Level_getMaxArgsAux___at___00Lean_Level_normalize_spec__0(v_a_1573_, v_x_1571_, v_x_1572_);
v_x_1570_ = v_a_1574_;
v_x_1572_ = v___x_1575_;
goto _start;
}
else
{
if (v_x_1571_ == 0)
{
lean_object* v___x_1577_; uint8_t v___x_1578_; 
v___x_1577_ = l_Lean_Level_normalize(v_x_1570_);
lean_dec(v_x_1570_);
v___x_1578_ = 1;
v_x_1570_ = v___x_1577_;
v_x_1571_ = v___x_1578_;
goto _start;
}
else
{
lean_object* v___x_1580_; 
v___x_1580_ = lean_array_push(v_x_1572_, v_x_1570_);
return v___x_1580_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_getMaxArgsAux___at___00Lean_Level_normalize_spec__0___boxed(lean_object* v_x_1581_, lean_object* v_x_1582_, lean_object* v_x_1583_){
_start:
{
uint8_t v_x_546__boxed_1584_; lean_object* v_res_1585_; 
v_x_546__boxed_1584_ = lean_unbox(v_x_1582_);
v_res_1585_ = l___private_Lean_Level_0__Lean_Level_getMaxArgsAux___at___00Lean_Level_normalize_spec__0(v_x_1581_, v_x_546__boxed_1584_, v_x_1583_);
return v_res_1585_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_normalize___boxed(lean_object* v_l_1586_){
_start:
{
lean_object* v_res_1587_; 
v_res_1587_ = l_Lean_Level_normalize(v_l_1586_);
lean_dec(v_l_1586_);
return v_res_1587_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1(lean_object* v_n_1588_, lean_object* v_as_1589_, lean_object* v_lo_1590_, lean_object* v_hi_1591_, lean_object* v_w_1592_, lean_object* v_hlo_1593_, lean_object* v_hhi_1594_){
_start:
{
lean_object* v___x_1595_; 
v___x_1595_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1___redArg(v_n_1588_, v_as_1589_, v_lo_1590_, v_hi_1591_);
return v___x_1595_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1___boxed(lean_object* v_n_1596_, lean_object* v_as_1597_, lean_object* v_lo_1598_, lean_object* v_hi_1599_, lean_object* v_w_1600_, lean_object* v_hlo_1601_, lean_object* v_hhi_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1(v_n_1596_, v_as_1597_, v_lo_1598_, v_hi_1599_, v_w_1600_, v_hlo_1601_, v_hhi_1602_);
lean_dec(v_hi_1599_);
lean_dec(v_n_1596_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1(lean_object* v_n_1604_, lean_object* v_lo_1605_, lean_object* v_hi_1606_, lean_object* v_hhi_1607_, lean_object* v_pivot_1608_, lean_object* v_as_1609_, lean_object* v_i_1610_, lean_object* v_k_1611_, lean_object* v_ilo_1612_, lean_object* v_ik_1613_, lean_object* v_w_1614_){
_start:
{
lean_object* v___x_1615_; 
v___x_1615_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___redArg(v_hi_1606_, v_pivot_1608_, v_as_1609_, v_i_1610_, v_k_1611_);
return v___x_1615_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1___boxed(lean_object* v_n_1616_, lean_object* v_lo_1617_, lean_object* v_hi_1618_, lean_object* v_hhi_1619_, lean_object* v_pivot_1620_, lean_object* v_as_1621_, lean_object* v_i_1622_, lean_object* v_k_1623_, lean_object* v_ilo_1624_, lean_object* v_ik_1625_, lean_object* v_w_1626_){
_start:
{
lean_object* v_res_1627_; 
v_res_1627_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Level_normalize_spec__1_spec__1(v_n_1616_, v_lo_1617_, v_hi_1618_, v_hhi_1619_, v_pivot_1620_, v_as_1621_, v_i_1622_, v_k_1623_, v_ilo_1624_, v_ik_1625_, v_w_1626_);
lean_dec(v_pivot_1620_);
lean_dec(v_hi_1618_);
lean_dec(v_lo_1617_);
lean_dec(v_n_1616_);
return v_res_1627_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_instBEqVarNode_beq(lean_object* v_x_1630_, lean_object* v_x_1631_){
_start:
{
lean_object* v_var_1632_; lean_object* v_offset_1633_; lean_object* v_var_1634_; lean_object* v_offset_1635_; uint8_t v___x_1636_; 
v_var_1632_ = lean_ctor_get(v_x_1630_, 0);
v_offset_1633_ = lean_ctor_get(v_x_1630_, 1);
v_var_1634_ = lean_ctor_get(v_x_1631_, 0);
v_offset_1635_ = lean_ctor_get(v_x_1631_, 1);
v___x_1636_ = lean_name_eq(v_var_1632_, v_var_1634_);
if (v___x_1636_ == 0)
{
return v___x_1636_;
}
else
{
uint8_t v___x_1637_; 
v___x_1637_ = lean_nat_dec_eq(v_offset_1633_, v_offset_1635_);
return v___x_1637_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqVarNode_beq___boxed(lean_object* v_x_1638_, lean_object* v_x_1639_){
_start:
{
uint8_t v_res_1640_; lean_object* v_r_1641_; 
v_res_1640_ = l_Lean_Level_Canonical_instBEqVarNode_beq(v_x_1638_, v_x_1639_);
lean_dec_ref(v_x_1639_);
lean_dec_ref(v_x_1638_);
v_r_1641_ = lean_box(v_res_1640_);
return v_r_1641_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_instOrdVarNode_ord(lean_object* v_x_1644_, lean_object* v_x_1645_){
_start:
{
lean_object* v_var_1646_; lean_object* v_offset_1647_; lean_object* v_var_1648_; lean_object* v_offset_1649_; uint8_t v___x_1650_; 
v_var_1646_ = lean_ctor_get(v_x_1644_, 0);
v_offset_1647_ = lean_ctor_get(v_x_1644_, 1);
v_var_1648_ = lean_ctor_get(v_x_1645_, 0);
v_offset_1649_ = lean_ctor_get(v_x_1645_, 1);
v___x_1650_ = l_Lean_Name_cmp(v_var_1646_, v_var_1648_);
if (v___x_1650_ == 1)
{
uint8_t v___x_1651_; 
v___x_1651_ = lean_nat_dec_lt(v_offset_1647_, v_offset_1649_);
if (v___x_1651_ == 0)
{
uint8_t v___x_1652_; 
v___x_1652_ = lean_nat_dec_eq(v_offset_1647_, v_offset_1649_);
if (v___x_1652_ == 0)
{
uint8_t v___x_1653_; 
v___x_1653_ = 2;
return v___x_1653_;
}
else
{
return v___x_1650_;
}
}
else
{
uint8_t v___x_1654_; 
v___x_1654_ = 0;
return v___x_1654_;
}
}
else
{
return v___x_1650_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instOrdVarNode_ord___boxed(lean_object* v_x_1655_, lean_object* v_x_1656_){
_start:
{
uint8_t v_res_1657_; lean_object* v_r_1658_; 
v_res_1657_ = l_Lean_Level_Canonical_instOrdVarNode_ord(v_x_1655_, v_x_1656_);
lean_dec_ref(v_x_1656_);
lean_dec_ref(v_x_1655_);
v_r_1658_ = lean_box(v_res_1657_);
return v_r_1658_;
}
}
static lean_object* _init_l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_1670_; lean_object* v___x_1671_; 
v___x_1670_ = lean_unsigned_to_nat(7u);
v___x_1671_ = lean_nat_to_int(v___x_1670_);
return v___x_1671_;
}
}
static lean_object* _init_l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; 
v___x_1678_ = lean_unsigned_to_nat(10u);
v___x_1679_ = lean_nat_to_int(v___x_1678_);
return v___x_1679_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___redArg(lean_object* v_x_1680_){
_start:
{
lean_object* v_var_1681_; lean_object* v_offset_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1717_; 
v_var_1681_ = lean_ctor_get(v_x_1680_, 0);
v_offset_1682_ = lean_ctor_get(v_x_1680_, 1);
v_isSharedCheck_1717_ = !lean_is_exclusive(v_x_1680_);
if (v_isSharedCheck_1717_ == 0)
{
v___x_1684_ = v_x_1680_;
v_isShared_1685_ = v_isSharedCheck_1717_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_offset_1682_);
lean_inc(v_var_1681_);
lean_dec(v_x_1680_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1717_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1692_; 
v___x_1686_ = ((lean_object*)(l_Lean_instReprLevelMVarId_repr___redArg___closed__5));
v___x_1687_ = ((lean_object*)(l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__3));
v___x_1688_ = lean_obj_once(&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__4, &l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__4_once, _init_l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__4);
v___x_1689_ = lean_unsigned_to_nat(0u);
v___x_1690_ = l_Lean_Name_reprPrec(v_var_1681_, v___x_1689_);
if (v_isShared_1685_ == 0)
{
lean_ctor_set_tag(v___x_1684_, 4);
lean_ctor_set(v___x_1684_, 1, v___x_1690_);
lean_ctor_set(v___x_1684_, 0, v___x_1688_);
v___x_1692_ = v___x_1684_;
goto v_reusejp_1691_;
}
else
{
lean_object* v_reuseFailAlloc_1716_; 
v_reuseFailAlloc_1716_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1716_, 0, v___x_1688_);
lean_ctor_set(v_reuseFailAlloc_1716_, 1, v___x_1690_);
v___x_1692_ = v_reuseFailAlloc_1716_;
goto v_reusejp_1691_;
}
v_reusejp_1691_:
{
uint8_t v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; 
v___x_1693_ = 0;
v___x_1694_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1694_, 0, v___x_1692_);
lean_ctor_set_uint8(v___x_1694_, sizeof(void*)*1, v___x_1693_);
v___x_1695_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1695_, 0, v___x_1687_);
lean_ctor_set(v___x_1695_, 1, v___x_1694_);
v___x_1696_ = ((lean_object*)(l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__6));
v___x_1697_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1697_, 0, v___x_1695_);
lean_ctor_set(v___x_1697_, 1, v___x_1696_);
v___x_1698_ = lean_box(1);
v___x_1699_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1699_, 0, v___x_1697_);
lean_ctor_set(v___x_1699_, 1, v___x_1698_);
v___x_1700_ = ((lean_object*)(l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__8));
v___x_1701_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1701_, 0, v___x_1699_);
lean_ctor_set(v___x_1701_, 1, v___x_1700_);
v___x_1702_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1702_, 0, v___x_1701_);
lean_ctor_set(v___x_1702_, 1, v___x_1686_);
v___x_1703_ = lean_obj_once(&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__9, &l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__9_once, _init_l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__9);
v___x_1704_ = l_Nat_reprFast(v_offset_1682_);
v___x_1705_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1705_, 0, v___x_1704_);
v___x_1706_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1706_, 0, v___x_1703_);
lean_ctor_set(v___x_1706_, 1, v___x_1705_);
v___x_1707_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1707_, 0, v___x_1706_);
lean_ctor_set_uint8(v___x_1707_, sizeof(void*)*1, v___x_1693_);
v___x_1708_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1708_, 0, v___x_1702_);
lean_ctor_set(v___x_1708_, 1, v___x_1707_);
v___x_1709_ = lean_obj_once(&l_Lean_instReprLevelMVarId_repr___redArg___closed__10, &l_Lean_instReprLevelMVarId_repr___redArg___closed__10_once, _init_l_Lean_instReprLevelMVarId_repr___redArg___closed__10);
v___x_1710_ = ((lean_object*)(l_Lean_instReprLevelMVarId_repr___redArg___closed__11));
v___x_1711_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1711_, 0, v___x_1710_);
lean_ctor_set(v___x_1711_, 1, v___x_1708_);
v___x_1712_ = ((lean_object*)(l_Lean_instReprLevelMVarId_repr___redArg___closed__12));
v___x_1713_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1713_, 0, v___x_1711_);
lean_ctor_set(v___x_1713_, 1, v___x_1712_);
v___x_1714_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1714_, 0, v___x_1709_);
lean_ctor_set(v___x_1714_, 1, v___x_1713_);
v___x_1715_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1715_, 0, v___x_1714_);
lean_ctor_set_uint8(v___x_1715_, sizeof(void*)*1, v___x_1693_);
return v___x_1715_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprVarNode_repr(lean_object* v_x_1718_, lean_object* v_prec_1719_){
_start:
{
lean_object* v___x_1720_; 
v___x_1720_ = l_Lean_Level_Canonical_instReprVarNode_repr___redArg(v_x_1718_);
return v___x_1720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprVarNode_repr___boxed(lean_object* v_x_1721_, lean_object* v_prec_1722_){
_start:
{
lean_object* v_res_1723_; 
v_res_1723_ = l_Lean_Level_Canonical_instReprVarNode_repr(v_x_1721_, v_prec_1722_);
lean_dec(v_prec_1722_);
return v_res_1723_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_1726_, lean_object* v_x_1727_, lean_object* v_x_1728_){
_start:
{
if (lean_obj_tag(v_x_1728_) == 0)
{
lean_dec(v_x_1726_);
return v_x_1727_;
}
else
{
lean_object* v_head_1729_; lean_object* v_tail_1730_; lean_object* v___x_1732_; uint8_t v_isShared_1733_; uint8_t v_isSharedCheck_1740_; 
v_head_1729_ = lean_ctor_get(v_x_1728_, 0);
v_tail_1730_ = lean_ctor_get(v_x_1728_, 1);
v_isSharedCheck_1740_ = !lean_is_exclusive(v_x_1728_);
if (v_isSharedCheck_1740_ == 0)
{
v___x_1732_ = v_x_1728_;
v_isShared_1733_ = v_isSharedCheck_1740_;
goto v_resetjp_1731_;
}
else
{
lean_inc(v_tail_1730_);
lean_inc(v_head_1729_);
lean_dec(v_x_1728_);
v___x_1732_ = lean_box(0);
v_isShared_1733_ = v_isSharedCheck_1740_;
goto v_resetjp_1731_;
}
v_resetjp_1731_:
{
lean_object* v___x_1735_; 
lean_inc(v_x_1726_);
if (v_isShared_1733_ == 0)
{
lean_ctor_set_tag(v___x_1732_, 5);
lean_ctor_set(v___x_1732_, 1, v_x_1726_);
lean_ctor_set(v___x_1732_, 0, v_x_1727_);
v___x_1735_ = v___x_1732_;
goto v_reusejp_1734_;
}
else
{
lean_object* v_reuseFailAlloc_1739_; 
v_reuseFailAlloc_1739_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1739_, 0, v_x_1727_);
lean_ctor_set(v_reuseFailAlloc_1739_, 1, v_x_1726_);
v___x_1735_ = v_reuseFailAlloc_1739_;
goto v_reusejp_1734_;
}
v_reusejp_1734_:
{
lean_object* v___x_1736_; lean_object* v___x_1737_; 
v___x_1736_ = l_Lean_Level_Canonical_instReprVarNode_repr___redArg(v_head_1729_);
v___x_1737_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1737_, 0, v___x_1735_);
lean_ctor_set(v___x_1737_, 1, v___x_1736_);
v_x_1727_ = v___x_1737_;
v_x_1728_ = v_tail_1730_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0_spec__0_spec__1(lean_object* v_x_1741_, lean_object* v_x_1742_, lean_object* v_x_1743_){
_start:
{
if (lean_obj_tag(v_x_1743_) == 0)
{
lean_dec(v_x_1741_);
return v_x_1742_;
}
else
{
lean_object* v_head_1744_; lean_object* v_tail_1745_; lean_object* v___x_1747_; uint8_t v_isShared_1748_; uint8_t v_isSharedCheck_1755_; 
v_head_1744_ = lean_ctor_get(v_x_1743_, 0);
v_tail_1745_ = lean_ctor_get(v_x_1743_, 1);
v_isSharedCheck_1755_ = !lean_is_exclusive(v_x_1743_);
if (v_isSharedCheck_1755_ == 0)
{
v___x_1747_ = v_x_1743_;
v_isShared_1748_ = v_isSharedCheck_1755_;
goto v_resetjp_1746_;
}
else
{
lean_inc(v_tail_1745_);
lean_inc(v_head_1744_);
lean_dec(v_x_1743_);
v___x_1747_ = lean_box(0);
v_isShared_1748_ = v_isSharedCheck_1755_;
goto v_resetjp_1746_;
}
v_resetjp_1746_:
{
lean_object* v___x_1750_; 
lean_inc(v_x_1741_);
if (v_isShared_1748_ == 0)
{
lean_ctor_set_tag(v___x_1747_, 5);
lean_ctor_set(v___x_1747_, 1, v_x_1741_);
lean_ctor_set(v___x_1747_, 0, v_x_1742_);
v___x_1750_ = v___x_1747_;
goto v_reusejp_1749_;
}
else
{
lean_object* v_reuseFailAlloc_1754_; 
v_reuseFailAlloc_1754_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1754_, 0, v_x_1742_);
lean_ctor_set(v_reuseFailAlloc_1754_, 1, v_x_1741_);
v___x_1750_ = v_reuseFailAlloc_1754_;
goto v_reusejp_1749_;
}
v_reusejp_1749_:
{
lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; 
v___x_1751_ = l_Lean_Level_Canonical_instReprVarNode_repr___redArg(v_head_1744_);
v___x_1752_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1752_, 0, v___x_1750_);
lean_ctor_set(v___x_1752_, 1, v___x_1751_);
v___x_1753_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0_spec__0_spec__1_spec__2(v_x_1741_, v___x_1752_, v_tail_1745_);
return v___x_1753_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0_spec__0(lean_object* v_x_1756_, lean_object* v_x_1757_){
_start:
{
if (lean_obj_tag(v_x_1756_) == 0)
{
lean_object* v___x_1758_; 
lean_dec(v_x_1757_);
v___x_1758_ = lean_box(0);
return v___x_1758_;
}
else
{
lean_object* v_tail_1759_; 
v_tail_1759_ = lean_ctor_get(v_x_1756_, 1);
if (lean_obj_tag(v_tail_1759_) == 0)
{
lean_object* v_head_1760_; lean_object* v___x_1761_; 
lean_dec(v_x_1757_);
v_head_1760_ = lean_ctor_get(v_x_1756_, 0);
lean_inc(v_head_1760_);
lean_dec_ref_known(v_x_1756_, 2);
v___x_1761_ = l_Lean_Level_Canonical_instReprVarNode_repr___redArg(v_head_1760_);
return v___x_1761_;
}
else
{
lean_object* v_head_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; 
lean_inc(v_tail_1759_);
v_head_1762_ = lean_ctor_get(v_x_1756_, 0);
lean_inc(v_head_1762_);
lean_dec_ref_known(v_x_1756_, 2);
v___x_1763_ = l_Lean_Level_Canonical_instReprVarNode_repr___redArg(v_head_1762_);
v___x_1764_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0_spec__0_spec__1(v_x_1757_, v___x_1763_, v_tail_1759_);
return v___x_1764_;
}
}
}
}
static lean_object* _init_l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_1773_; lean_object* v___x_1774_; 
v___x_1773_ = ((lean_object*)(l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__2));
v___x_1774_ = lean_string_length(v___x_1773_);
return v___x_1774_;
}
}
static lean_object* _init_l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__6(void){
_start:
{
lean_object* v___x_1775_; lean_object* v___x_1776_; 
v___x_1775_ = lean_obj_once(&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__5, &l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__5_once, _init_l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__5);
v___x_1776_ = lean_nat_to_int(v___x_1775_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg(lean_object* v_a_1781_){
_start:
{
if (lean_obj_tag(v_a_1781_) == 0)
{
lean_object* v___x_1782_; 
v___x_1782_ = ((lean_object*)(l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__1));
return v___x_1782_;
}
else
{
lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; uint8_t v___x_1791_; lean_object* v___x_1792_; 
v___x_1783_ = ((lean_object*)(l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__3));
v___x_1784_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0_spec__0(v_a_1781_, v___x_1783_);
v___x_1785_ = lean_obj_once(&l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__6, &l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__6_once, _init_l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__6);
v___x_1786_ = ((lean_object*)(l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__7));
v___x_1787_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1787_, 0, v___x_1786_);
lean_ctor_set(v___x_1787_, 1, v___x_1784_);
v___x_1788_ = ((lean_object*)(l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg___closed__8));
v___x_1789_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1789_, 0, v___x_1787_);
lean_ctor_set(v___x_1789_, 1, v___x_1788_);
v___x_1790_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1785_);
lean_ctor_set(v___x_1790_, 1, v___x_1789_);
v___x_1791_ = 0;
v___x_1792_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1792_, 0, v___x_1790_);
lean_ctor_set_uint8(v___x_1792_, sizeof(void*)*1, v___x_1791_);
return v___x_1792_;
}
}
}
static lean_object* _init_l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_1802_; lean_object* v___x_1803_; 
v___x_1802_ = lean_unsigned_to_nat(9u);
v___x_1803_ = lean_nat_to_int(v___x_1802_);
return v___x_1803_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprNode_repr___redArg(lean_object* v_x_1804_){
_start:
{
lean_object* v_const_1805_; lean_object* v_var_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_1840_; 
v_const_1805_ = lean_ctor_get(v_x_1804_, 0);
v_var_1806_ = lean_ctor_get(v_x_1804_, 1);
v_isSharedCheck_1840_ = !lean_is_exclusive(v_x_1804_);
if (v_isSharedCheck_1840_ == 0)
{
v___x_1808_ = v_x_1804_;
v_isShared_1809_ = v_isSharedCheck_1840_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_var_1806_);
lean_inc(v_const_1805_);
lean_dec(v_x_1804_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_1840_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1816_; 
v___x_1810_ = ((lean_object*)(l_Lean_instReprLevelMVarId_repr___redArg___closed__5));
v___x_1811_ = ((lean_object*)(l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__3));
v___x_1812_ = lean_obj_once(&l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__4, &l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__4_once, _init_l_Lean_Level_Canonical_instReprNode_repr___redArg___closed__4);
v___x_1813_ = l_Nat_reprFast(v_const_1805_);
v___x_1814_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1814_, 0, v___x_1813_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set_tag(v___x_1808_, 4);
lean_ctor_set(v___x_1808_, 1, v___x_1814_);
lean_ctor_set(v___x_1808_, 0, v___x_1812_);
v___x_1816_ = v___x_1808_;
goto v_reusejp_1815_;
}
else
{
lean_object* v_reuseFailAlloc_1839_; 
v_reuseFailAlloc_1839_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1839_, 0, v___x_1812_);
lean_ctor_set(v_reuseFailAlloc_1839_, 1, v___x_1814_);
v___x_1816_ = v_reuseFailAlloc_1839_;
goto v_reusejp_1815_;
}
v_reusejp_1815_:
{
uint8_t v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; 
v___x_1817_ = 0;
v___x_1818_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1818_, 0, v___x_1816_);
lean_ctor_set_uint8(v___x_1818_, sizeof(void*)*1, v___x_1817_);
v___x_1819_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1819_, 0, v___x_1811_);
lean_ctor_set(v___x_1819_, 1, v___x_1818_);
v___x_1820_ = ((lean_object*)(l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__6));
v___x_1821_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1821_, 0, v___x_1819_);
lean_ctor_set(v___x_1821_, 1, v___x_1820_);
v___x_1822_ = lean_box(1);
v___x_1823_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1823_, 0, v___x_1821_);
lean_ctor_set(v___x_1823_, 1, v___x_1822_);
v___x_1824_ = ((lean_object*)(l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__1));
v___x_1825_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1825_, 0, v___x_1823_);
lean_ctor_set(v___x_1825_, 1, v___x_1824_);
v___x_1826_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1826_, 0, v___x_1825_);
lean_ctor_set(v___x_1826_, 1, v___x_1810_);
v___x_1827_ = lean_obj_once(&l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__4, &l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__4_once, _init_l_Lean_Level_Canonical_instReprVarNode_repr___redArg___closed__4);
v___x_1828_ = l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg(v_var_1806_);
v___x_1829_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1829_, 0, v___x_1827_);
lean_ctor_set(v___x_1829_, 1, v___x_1828_);
v___x_1830_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1830_, 0, v___x_1829_);
lean_ctor_set_uint8(v___x_1830_, sizeof(void*)*1, v___x_1817_);
v___x_1831_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1831_, 0, v___x_1826_);
lean_ctor_set(v___x_1831_, 1, v___x_1830_);
v___x_1832_ = lean_obj_once(&l_Lean_instReprLevelMVarId_repr___redArg___closed__10, &l_Lean_instReprLevelMVarId_repr___redArg___closed__10_once, _init_l_Lean_instReprLevelMVarId_repr___redArg___closed__10);
v___x_1833_ = ((lean_object*)(l_Lean_instReprLevelMVarId_repr___redArg___closed__11));
v___x_1834_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1834_, 0, v___x_1833_);
lean_ctor_set(v___x_1834_, 1, v___x_1831_);
v___x_1835_ = ((lean_object*)(l_Lean_instReprLevelMVarId_repr___redArg___closed__12));
v___x_1836_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1836_, 0, v___x_1834_);
lean_ctor_set(v___x_1836_, 1, v___x_1835_);
v___x_1837_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1837_, 0, v___x_1832_);
lean_ctor_set(v___x_1837_, 1, v___x_1836_);
v___x_1838_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1838_, 0, v___x_1837_);
lean_ctor_set_uint8(v___x_1838_, sizeof(void*)*1, v___x_1817_);
return v___x_1838_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprNode_repr(lean_object* v_x_1841_, lean_object* v_prec_1842_){
_start:
{
lean_object* v___x_1843_; 
v___x_1843_ = l_Lean_Level_Canonical_instReprNode_repr___redArg(v_x_1841_);
return v___x_1843_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instReprNode_repr___boxed(lean_object* v_x_1844_, lean_object* v_prec_1845_){
_start:
{
lean_object* v_res_1846_; 
v_res_1846_ = l_Lean_Level_Canonical_instReprNode_repr(v_x_1844_, v_prec_1845_);
lean_dec(v_prec_1845_);
return v_res_1846_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0(lean_object* v_a_1847_, lean_object* v_n_1848_){
_start:
{
lean_object* v___x_1849_; 
v___x_1849_ = l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___redArg(v_a_1847_);
return v___x_1849_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0___boxed(lean_object* v_a_1850_, lean_object* v_n_1851_){
_start:
{
lean_object* v_res_1852_; 
v_res_1852_ = l_List_repr___at___00Lean_Level_Canonical_instReprNode_repr_spec__0(v_a_1850_, v_n_1851_);
lean_dec(v_n_1851_);
return v_res_1852_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_instBEqNode___lam__0(lean_object* v___x_1860_, lean_object* v_n_u2081_1861_, lean_object* v_n_u2082_1862_){
_start:
{
lean_object* v_const_1863_; lean_object* v_var_1864_; lean_object* v_const_1865_; lean_object* v_var_1866_; uint8_t v___x_1867_; 
v_const_1863_ = lean_ctor_get(v_n_u2081_1861_, 0);
lean_inc(v_const_1863_);
v_var_1864_ = lean_ctor_get(v_n_u2081_1861_, 1);
lean_inc(v_var_1864_);
lean_dec_ref(v_n_u2081_1861_);
v_const_1865_ = lean_ctor_get(v_n_u2082_1862_, 0);
lean_inc(v_const_1865_);
v_var_1866_ = lean_ctor_get(v_n_u2082_1862_, 1);
lean_inc(v_var_1866_);
lean_dec_ref(v_n_u2082_1862_);
v___x_1867_ = lean_nat_dec_eq(v_const_1863_, v_const_1865_);
lean_dec(v_const_1865_);
lean_dec(v_const_1863_);
if (v___x_1867_ == 0)
{
lean_dec(v_var_1866_);
lean_dec(v_var_1864_);
lean_dec_ref(v___x_1860_);
return v___x_1867_;
}
else
{
uint8_t v___x_1868_; 
v___x_1868_ = l_List_beq___redArg(v___x_1860_, v_var_1864_, v_var_1866_);
return v___x_1868_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNode___lam__0___boxed(lean_object* v___x_1869_, lean_object* v_n_u2081_1870_, lean_object* v_n_u2082_1871_){
_start:
{
uint8_t v_res_1872_; lean_object* v_r_1873_; 
v_res_1872_ = l_Lean_Level_Canonical_instBEqNode___lam__0(v___x_1869_, v_n_u2081_1870_, v_n_u2082_1871_);
v_r_1873_ = lean_box(v_res_1872_);
return v_r_1873_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_instOrdNode___lam__0(lean_object* v_n_u2081_1877_, lean_object* v_n_u2082_1878_){
_start:
{
lean_object* v_const_1879_; lean_object* v_var_1880_; lean_object* v_const_1881_; lean_object* v_var_1882_; uint8_t v___x_1883_; 
v_const_1879_ = lean_ctor_get(v_n_u2081_1877_, 0);
lean_inc(v_const_1879_);
v_var_1880_ = lean_ctor_get(v_n_u2081_1877_, 1);
lean_inc(v_var_1880_);
lean_dec_ref(v_n_u2081_1877_);
v_const_1881_ = lean_ctor_get(v_n_u2082_1878_, 0);
lean_inc(v_const_1881_);
v_var_1882_ = lean_ctor_get(v_n_u2082_1878_, 1);
lean_inc(v_var_1882_);
lean_dec_ref(v_n_u2082_1878_);
v___x_1883_ = lean_nat_dec_lt(v_const_1879_, v_const_1881_);
if (v___x_1883_ == 0)
{
uint8_t v___x_1884_; 
v___x_1884_ = lean_nat_dec_eq(v_const_1879_, v_const_1881_);
lean_dec(v_const_1881_);
lean_dec(v_const_1879_);
if (v___x_1884_ == 0)
{
uint8_t v___x_1885_; 
lean_dec(v_var_1882_);
lean_dec(v_var_1880_);
v___x_1885_ = 2;
return v___x_1885_;
}
else
{
lean_object* v___x_1886_; uint8_t v___x_1887_; 
v___x_1886_ = ((lean_object*)(l_Lean_Level_Canonical_instOrdVarNode___closed__0));
v___x_1887_ = l_List_compareLex___redArg(v___x_1886_, v_var_1880_, v_var_1882_);
return v___x_1887_;
}
}
else
{
uint8_t v___x_1888_; 
lean_dec(v_var_1882_);
lean_dec(v_const_1881_);
lean_dec(v_var_1880_);
lean_dec(v_const_1879_);
v___x_1888_ = 0;
return v___x_1888_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instOrdNode___lam__0___boxed(lean_object* v_n_u2081_1889_, lean_object* v_n_u2082_1890_){
_start:
{
uint8_t v_res_1891_; lean_object* v_r_1892_; 
v_res_1891_ = l_Lean_Level_Canonical_instOrdNode___lam__0(v_n_u2081_1889_, v_n_u2082_1890_);
v_r_1892_ = lean_box(v_res_1891_);
return v_r_1892_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_Node_isEmpty(lean_object* v_n_1895_){
_start:
{
lean_object* v_const_1896_; lean_object* v_var_1897_; lean_object* v___x_1898_; uint8_t v___x_1899_; 
v_const_1896_ = lean_ctor_get(v_n_1895_, 0);
v_var_1897_ = lean_ctor_get(v_n_1895_, 1);
v___x_1898_ = lean_unsigned_to_nat(0u);
v___x_1899_ = lean_nat_dec_eq(v_const_1896_, v___x_1898_);
if (v___x_1899_ == 0)
{
return v___x_1899_;
}
else
{
uint8_t v___x_1900_; 
v___x_1900_ = l_List_isEmpty___redArg(v_var_1897_);
return v___x_1900_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_Node_isEmpty___boxed(lean_object* v_n_1901_){
_start:
{
uint8_t v_res_1902_; lean_object* v_r_1903_; 
v_res_1902_ = l_Lean_Level_Canonical_Node_isEmpty(v_n_1901_);
lean_dec_ref(v_n_1901_);
v_r_1903_ = lean_box(v_res_1902_);
return v_r_1903_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_subset___redArg(lean_object* v_cmp_1904_, lean_object* v_x_1905_, lean_object* v_x_1906_){
_start:
{
if (lean_obj_tag(v_x_1905_) == 0)
{
uint8_t v___x_1907_; 
lean_dec(v_x_1906_);
lean_dec_ref(v_cmp_1904_);
v___x_1907_ = 1;
return v___x_1907_;
}
else
{
if (lean_obj_tag(v_x_1906_) == 0)
{
uint8_t v___x_1908_; 
lean_dec_ref_known(v_x_1905_, 2);
lean_dec_ref(v_cmp_1904_);
v___x_1908_ = 0;
return v___x_1908_;
}
else
{
lean_object* v_head_1909_; lean_object* v_tail_1910_; lean_object* v_head_1911_; lean_object* v_tail_1912_; lean_object* v___x_1913_; uint8_t v___x_1914_; 
v_head_1909_ = lean_ctor_get(v_x_1905_, 0);
v_tail_1910_ = lean_ctor_get(v_x_1905_, 1);
v_head_1911_ = lean_ctor_get(v_x_1906_, 0);
lean_inc(v_head_1911_);
v_tail_1912_ = lean_ctor_get(v_x_1906_, 1);
lean_inc(v_tail_1912_);
lean_dec_ref_known(v_x_1906_, 2);
lean_inc_ref(v_cmp_1904_);
lean_inc(v_head_1909_);
v___x_1913_ = lean_apply_2(v_cmp_1904_, v_head_1909_, v_head_1911_);
v___x_1914_ = lean_unbox(v___x_1913_);
switch(v___x_1914_)
{
case 0:
{
uint8_t v___x_1915_; 
lean_dec(v_tail_1912_);
lean_dec_ref_known(v_x_1905_, 2);
lean_dec_ref(v_cmp_1904_);
v___x_1915_ = 0;
return v___x_1915_;
}
case 1:
{
lean_inc(v_tail_1910_);
lean_dec_ref_known(v_x_1905_, 2);
v_x_1905_ = v_tail_1910_;
v_x_1906_ = v_tail_1912_;
goto _start;
}
default: 
{
v_x_1906_ = v_tail_1912_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_subset___redArg___boxed(lean_object* v_cmp_1918_, lean_object* v_x_1919_, lean_object* v_x_1920_){
_start:
{
uint8_t v_res_1921_; lean_object* v_r_1922_; 
v_res_1921_ = l_Lean_Level_Canonical_subset___redArg(v_cmp_1918_, v_x_1919_, v_x_1920_);
v_r_1922_ = lean_box(v_res_1921_);
return v_r_1922_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_subset(lean_object* v_00_u03b1_1923_, lean_object* v_cmp_1924_, lean_object* v_x_1925_, lean_object* v_x_1926_){
_start:
{
uint8_t v___x_1927_; 
v___x_1927_ = l_Lean_Level_Canonical_subset___redArg(v_cmp_1924_, v_x_1925_, v_x_1926_);
return v___x_1927_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_subset___boxed(lean_object* v_00_u03b1_1928_, lean_object* v_cmp_1929_, lean_object* v_x_1930_, lean_object* v_x_1931_){
_start:
{
uint8_t v_res_1932_; lean_object* v_r_1933_; 
v_res_1932_ = l_Lean_Level_Canonical_subset(v_00_u03b1_1928_, v_cmp_1929_, v_x_1930_, v_x_1931_);
v_r_1933_ = lean_box(v_res_1932_);
return v_r_1933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_orderedInsert___redArg(lean_object* v_cmp_1934_, lean_object* v_a_1935_, lean_object* v_x_1936_){
_start:
{
if (lean_obj_tag(v_x_1936_) == 0)
{
lean_object* v___x_1937_; lean_object* v___x_1938_; 
lean_dec_ref(v_cmp_1934_);
v___x_1937_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1937_, 0, v_a_1935_);
lean_ctor_set(v___x_1937_, 1, v_x_1936_);
v___x_1938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1938_, 0, v___x_1937_);
return v___x_1938_;
}
else
{
lean_object* v_head_1939_; lean_object* v_tail_1940_; lean_object* v___x_1941_; uint8_t v___x_1942_; 
v_head_1939_ = lean_ctor_get(v_x_1936_, 0);
v_tail_1940_ = lean_ctor_get(v_x_1936_, 1);
lean_inc_ref(v_cmp_1934_);
lean_inc(v_head_1939_);
lean_inc(v_a_1935_);
v___x_1941_ = lean_apply_2(v_cmp_1934_, v_a_1935_, v_head_1939_);
v___x_1942_ = lean_unbox(v___x_1941_);
switch(v___x_1942_)
{
case 0:
{
lean_object* v___x_1943_; lean_object* v___x_1944_; 
lean_dec_ref(v_cmp_1934_);
v___x_1943_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1943_, 0, v_a_1935_);
lean_ctor_set(v___x_1943_, 1, v_x_1936_);
v___x_1944_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1944_, 0, v___x_1943_);
return v___x_1944_;
}
case 1:
{
lean_object* v___x_1945_; 
lean_dec_ref_known(v_x_1936_, 2);
lean_dec(v_a_1935_);
lean_dec_ref(v_cmp_1934_);
v___x_1945_ = lean_box(0);
return v___x_1945_;
}
default: 
{
lean_object* v___x_1947_; uint8_t v_isShared_1948_; uint8_t v_isSharedCheck_1961_; 
lean_inc(v_tail_1940_);
lean_inc(v_head_1939_);
v_isSharedCheck_1961_ = !lean_is_exclusive(v_x_1936_);
if (v_isSharedCheck_1961_ == 0)
{
lean_object* v_unused_1962_; lean_object* v_unused_1963_; 
v_unused_1962_ = lean_ctor_get(v_x_1936_, 1);
lean_dec(v_unused_1962_);
v_unused_1963_ = lean_ctor_get(v_x_1936_, 0);
lean_dec(v_unused_1963_);
v___x_1947_ = v_x_1936_;
v_isShared_1948_ = v_isSharedCheck_1961_;
goto v_resetjp_1946_;
}
else
{
lean_dec(v_x_1936_);
v___x_1947_ = lean_box(0);
v_isShared_1948_ = v_isSharedCheck_1961_;
goto v_resetjp_1946_;
}
v_resetjp_1946_:
{
lean_object* v___x_1949_; 
v___x_1949_ = l_Lean_Level_Canonical_orderedInsert___redArg(v_cmp_1934_, v_a_1935_, v_tail_1940_);
if (lean_obj_tag(v___x_1949_) == 0)
{
lean_del_object(v___x_1947_);
lean_dec(v_head_1939_);
return v___x_1949_;
}
else
{
lean_object* v_val_1950_; lean_object* v___x_1952_; uint8_t v_isShared_1953_; uint8_t v_isSharedCheck_1960_; 
v_val_1950_ = lean_ctor_get(v___x_1949_, 0);
v_isSharedCheck_1960_ = !lean_is_exclusive(v___x_1949_);
if (v_isSharedCheck_1960_ == 0)
{
v___x_1952_ = v___x_1949_;
v_isShared_1953_ = v_isSharedCheck_1960_;
goto v_resetjp_1951_;
}
else
{
lean_inc(v_val_1950_);
lean_dec(v___x_1949_);
v___x_1952_ = lean_box(0);
v_isShared_1953_ = v_isSharedCheck_1960_;
goto v_resetjp_1951_;
}
v_resetjp_1951_:
{
lean_object* v___x_1955_; 
if (v_isShared_1948_ == 0)
{
lean_ctor_set(v___x_1947_, 1, v_val_1950_);
v___x_1955_ = v___x_1947_;
goto v_reusejp_1954_;
}
else
{
lean_object* v_reuseFailAlloc_1959_; 
v_reuseFailAlloc_1959_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1959_, 0, v_head_1939_);
lean_ctor_set(v_reuseFailAlloc_1959_, 1, v_val_1950_);
v___x_1955_ = v_reuseFailAlloc_1959_;
goto v_reusejp_1954_;
}
v_reusejp_1954_:
{
lean_object* v___x_1957_; 
if (v_isShared_1953_ == 0)
{
lean_ctor_set(v___x_1952_, 0, v___x_1955_);
v___x_1957_ = v___x_1952_;
goto v_reusejp_1956_;
}
else
{
lean_object* v_reuseFailAlloc_1958_; 
v_reuseFailAlloc_1958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1958_, 0, v___x_1955_);
v___x_1957_ = v_reuseFailAlloc_1958_;
goto v_reusejp_1956_;
}
v_reusejp_1956_:
{
return v___x_1957_;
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
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_orderedInsert(lean_object* v_00_u03b1_1964_, lean_object* v_cmp_1965_, lean_object* v_a_1966_, lean_object* v_x_1967_){
_start:
{
lean_object* v___x_1968_; 
v___x_1968_ = l_Lean_Level_Canonical_orderedInsert___redArg(v_cmp_1965_, v_a_1966_, v_x_1967_);
return v___x_1968_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__0(lean_object* v___x_1969_, lean_object* v_l_u2081_1970_, lean_object* v___x_1971_, lean_object* v___x_1972_, lean_object* v___x_1973_, lean_object* v_a_1974_, lean_object* v_b_1975_, lean_object* v_acc_1976_){
_start:
{
lean_object* v___x_1977_; lean_object* v___x_1978_; uint8_t v___x_1979_; 
v___x_1977_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___x_1969_, v_l_u2081_1970_, v_a_1974_);
v___x_1978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1978_, 0, v_b_1975_);
v___x_1979_ = l_instBEqOption_beq___redArg(v___x_1971_, v___x_1977_, v___x_1978_);
if (v___x_1979_ == 0)
{
lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; 
lean_dec_ref(v___x_1973_);
v___x_1980_ = lean_box(v___x_1979_);
v___x_1981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1981_, 0, v___x_1980_);
v___x_1982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1982_, 0, v___x_1981_);
lean_ctor_set(v___x_1982_, 1, v___x_1972_);
v___x_1983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1983_, 0, v___x_1982_);
return v___x_1983_;
}
else
{
lean_object* v___x_1984_; 
v___x_1984_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1984_, 0, v___x_1973_);
return v___x_1984_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__0___boxed(lean_object* v___x_1985_, lean_object* v_l_u2081_1986_, lean_object* v___x_1987_, lean_object* v___x_1988_, lean_object* v___x_1989_, lean_object* v_a_1990_, lean_object* v_b_1991_, lean_object* v_acc_1992_){
_start:
{
lean_object* v_res_1993_; 
v_res_1993_ = l_Lean_Level_Canonical_instBEqNormLevel___lam__0(v___x_1985_, v_l_u2081_1986_, v___x_1987_, v___x_1988_, v___x_1989_, v_a_1990_, v_b_1991_, v_acc_1992_);
lean_dec_ref(v_acc_1992_);
return v_res_1993_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__1(lean_object* v___x_1994_, lean_object* v_l_u2082_1995_, lean_object* v___x_1996_, lean_object* v___x_1997_, lean_object* v___x_1998_, lean_object* v_a_1999_, lean_object* v_b_2000_, lean_object* v_acc_2001_){
_start:
{
lean_object* v___x_2002_; lean_object* v___x_2003_; uint8_t v___x_2004_; 
v___x_2002_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v___x_1994_, v_l_u2082_1995_, v_a_1999_);
v___x_2003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2003_, 0, v_b_2000_);
v___x_2004_ = l_instBEqOption_beq___redArg(v___x_1996_, v___x_2002_, v___x_2003_);
if (v___x_2004_ == 0)
{
lean_object* v___x_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; 
lean_dec_ref(v___x_1998_);
v___x_2005_ = lean_box(v___x_2004_);
v___x_2006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2006_, 0, v___x_2005_);
v___x_2007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2007_, 0, v___x_2006_);
lean_ctor_set(v___x_2007_, 1, v___x_1997_);
v___x_2008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2008_, 0, v___x_2007_);
return v___x_2008_;
}
else
{
lean_object* v___x_2009_; 
v___x_2009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2009_, 0, v___x_1998_);
return v___x_2009_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__1___boxed(lean_object* v___x_2010_, lean_object* v_l_u2082_2011_, lean_object* v___x_2012_, lean_object* v___x_2013_, lean_object* v___x_2014_, lean_object* v_a_2015_, lean_object* v_b_2016_, lean_object* v_acc_2017_){
_start:
{
lean_object* v_res_2018_; 
v_res_2018_ = l_Lean_Level_Canonical_instBEqNormLevel___lam__1(v___x_2010_, v_l_u2082_2011_, v___x_2012_, v___x_2013_, v___x_2014_, v_a_2015_, v_b_2016_, v_acc_2017_);
lean_dec_ref(v_acc_2017_);
return v_res_2018_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_instBEqNormLevel___lam__2(lean_object* v___x_2034_, lean_object* v_l_u2081_2035_, lean_object* v_l_u2082_2036_){
_start:
{
lean_object* v___y_2038_; lean_object* v___y_2057_; lean_object* v___x_2062_; lean_object* v___f_2063_; lean_object* v___f_2064_; lean_object* v___f_2065_; lean_object* v___f_2066_; lean_object* v___f_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___f_2071_; lean_object* v___x_2072_; lean_object* v_a_2073_; 
v___x_2062_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__0));
v___f_2063_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__3));
v___f_2064_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__4));
v___f_2065_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__5));
v___f_2066_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__6));
v___f_2067_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__7));
v___x_2068_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__8));
v___x_2069_ = lean_box(0);
v___x_2070_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__9));
lean_inc_ref(v___x_2034_);
lean_inc(v_l_u2082_2036_);
v___f_2071_ = lean_alloc_closure((void*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__1___boxed), 8, 5);
lean_closure_set(v___f_2071_, 0, v___x_2062_);
lean_closure_set(v___f_2071_, 1, v_l_u2082_2036_);
lean_closure_set(v___f_2071_, 2, v___x_2034_);
lean_closure_set(v___f_2071_, 3, v___x_2069_);
lean_closure_set(v___f_2071_, 4, v___x_2070_);
lean_inc(v_l_u2081_2035_);
v___x_2072_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2068_, v___f_2063_, v___f_2064_, v___f_2065_, v___f_2066_, v___f_2067_, v___f_2071_, v___x_2070_, v_l_u2081_2035_);
v_a_2073_ = lean_ctor_get(v___x_2072_, 0);
lean_inc(v_a_2073_);
lean_dec(v___x_2072_);
v___y_2057_ = v_a_2073_;
goto v___jp_2056_;
v___jp_2037_:
{
lean_object* v_fst_2039_; 
v_fst_2039_ = lean_ctor_get(v___y_2038_, 0);
lean_inc(v_fst_2039_);
lean_dec_ref(v___y_2038_);
if (lean_obj_tag(v_fst_2039_) == 0)
{
uint8_t v___x_2040_; 
v___x_2040_ = 1;
return v___x_2040_;
}
else
{
lean_object* v_val_2041_; uint8_t v___x_2042_; 
v_val_2041_ = lean_ctor_get(v_fst_2039_, 0);
lean_inc(v_val_2041_);
lean_dec_ref_known(v_fst_2039_, 1);
v___x_2042_ = lean_unbox(v_val_2041_);
lean_dec(v_val_2041_);
return v___x_2042_;
}
}
v___jp_2043_:
{
lean_object* v___x_2044_; lean_object* v___f_2045_; lean_object* v___f_2046_; lean_object* v___f_2047_; lean_object* v___f_2048_; lean_object* v___f_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___f_2053_; lean_object* v___x_2054_; lean_object* v_a_2055_; 
v___x_2044_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__0));
v___f_2045_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__3));
v___f_2046_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__4));
v___f_2047_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__5));
v___f_2048_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__6));
v___f_2049_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__7));
v___x_2050_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__8));
v___x_2051_ = lean_box(0);
v___x_2052_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__9));
v___f_2053_ = lean_alloc_closure((void*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__0___boxed), 8, 5);
lean_closure_set(v___f_2053_, 0, v___x_2044_);
lean_closure_set(v___f_2053_, 1, v_l_u2081_2035_);
lean_closure_set(v___f_2053_, 2, v___x_2034_);
lean_closure_set(v___f_2053_, 3, v___x_2051_);
lean_closure_set(v___f_2053_, 4, v___x_2052_);
v___x_2054_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_2050_, v___f_2045_, v___f_2046_, v___f_2047_, v___f_2048_, v___f_2049_, v___f_2053_, v___x_2052_, v_l_u2082_2036_);
v_a_2055_ = lean_ctor_get(v___x_2054_, 0);
lean_inc(v_a_2055_);
lean_dec(v___x_2054_);
v___y_2038_ = v_a_2055_;
goto v___jp_2037_;
}
v___jp_2056_:
{
lean_object* v_fst_2058_; 
v_fst_2058_ = lean_ctor_get(v___y_2057_, 0);
lean_inc(v_fst_2058_);
lean_dec_ref(v___y_2057_);
if (lean_obj_tag(v_fst_2058_) == 0)
{
goto v___jp_2043_;
}
else
{
lean_object* v_val_2059_; uint8_t v___x_2060_; 
v_val_2059_ = lean_ctor_get(v_fst_2058_, 0);
lean_inc(v_val_2059_);
lean_dec_ref_known(v_fst_2058_, 1);
v___x_2060_ = lean_unbox(v_val_2059_);
if (v___x_2060_ == 0)
{
uint8_t v___x_2061_; 
lean_dec(v_l_u2082_2036_);
lean_dec(v_l_u2081_2035_);
lean_dec_ref(v___x_2034_);
v___x_2061_ = lean_unbox(v_val_2059_);
lean_dec(v_val_2059_);
return v___x_2061_;
}
else
{
lean_dec(v_val_2059_);
goto v___jp_2043_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_instBEqNormLevel___lam__2___boxed(lean_object* v___x_2074_, lean_object* v_l_u2081_2075_, lean_object* v_l_u2082_2076_){
_start:
{
uint8_t v_res_2077_; lean_object* v_r_2078_; 
v_res_2077_ = l_Lean_Level_Canonical_instBEqNormLevel___lam__2(v___x_2074_, v_l_u2081_2075_, v_l_u2082_2076_);
v_r_2078_ = lean_box(v_res_2077_);
return v_r_2078_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_VarNode_addVar(lean_object* v_v_2082_, lean_object* v_k_2083_, lean_object* v_x_2084_){
_start:
{
if (lean_obj_tag(v_x_2084_) == 0)
{
lean_object* v___x_2085_; lean_object* v___x_2086_; 
v___x_2085_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2085_, 0, v_v_2082_);
lean_ctor_set(v___x_2085_, 1, v_k_2083_);
v___x_2086_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2086_, 0, v___x_2085_);
lean_ctor_set(v___x_2086_, 1, v_x_2084_);
return v___x_2086_;
}
else
{
lean_object* v_head_2087_; lean_object* v_tail_2088_; lean_object* v_var_2089_; lean_object* v_offset_2090_; uint8_t v___x_2091_; 
v_head_2087_ = lean_ctor_get(v_x_2084_, 0);
lean_inc(v_head_2087_);
v_tail_2088_ = lean_ctor_get(v_x_2084_, 1);
v_var_2089_ = lean_ctor_get(v_head_2087_, 0);
v_offset_2090_ = lean_ctor_get(v_head_2087_, 1);
v___x_2091_ = l_Lean_Name_cmp(v_v_2082_, v_var_2089_);
switch(v___x_2091_)
{
case 0:
{
lean_object* v___x_2093_; uint8_t v_isShared_2094_; uint8_t v_isSharedCheck_2099_; 
v_isSharedCheck_2099_ = !lean_is_exclusive(v_head_2087_);
if (v_isSharedCheck_2099_ == 0)
{
lean_object* v_unused_2100_; lean_object* v_unused_2101_; 
v_unused_2100_ = lean_ctor_get(v_head_2087_, 1);
lean_dec(v_unused_2100_);
v_unused_2101_ = lean_ctor_get(v_head_2087_, 0);
lean_dec(v_unused_2101_);
v___x_2093_ = v_head_2087_;
v_isShared_2094_ = v_isSharedCheck_2099_;
goto v_resetjp_2092_;
}
else
{
lean_dec(v_head_2087_);
v___x_2093_ = lean_box(0);
v_isShared_2094_ = v_isSharedCheck_2099_;
goto v_resetjp_2092_;
}
v_resetjp_2092_:
{
lean_object* v___x_2096_; 
if (v_isShared_2094_ == 0)
{
lean_ctor_set(v___x_2093_, 1, v_k_2083_);
lean_ctor_set(v___x_2093_, 0, v_v_2082_);
v___x_2096_ = v___x_2093_;
goto v_reusejp_2095_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v_v_2082_);
lean_ctor_set(v_reuseFailAlloc_2098_, 1, v_k_2083_);
v___x_2096_ = v_reuseFailAlloc_2098_;
goto v_reusejp_2095_;
}
v_reusejp_2095_:
{
lean_object* v___x_2097_; 
v___x_2097_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2097_, 0, v___x_2096_);
lean_ctor_set(v___x_2097_, 1, v_x_2084_);
return v___x_2097_;
}
}
}
case 1:
{
lean_object* v___x_2103_; uint8_t v_isShared_2104_; uint8_t v_isSharedCheck_2120_; 
lean_inc(v_offset_2090_);
lean_inc(v_tail_2088_);
v_isSharedCheck_2120_ = !lean_is_exclusive(v_x_2084_);
if (v_isSharedCheck_2120_ == 0)
{
lean_object* v_unused_2121_; lean_object* v_unused_2122_; 
v_unused_2121_ = lean_ctor_get(v_x_2084_, 1);
lean_dec(v_unused_2121_);
v_unused_2122_ = lean_ctor_get(v_x_2084_, 0);
lean_dec(v_unused_2122_);
v___x_2103_ = v_x_2084_;
v_isShared_2104_ = v_isSharedCheck_2120_;
goto v_resetjp_2102_;
}
else
{
lean_dec(v_x_2084_);
v___x_2103_ = lean_box(0);
v_isShared_2104_ = v_isSharedCheck_2120_;
goto v_resetjp_2102_;
}
v_resetjp_2102_:
{
lean_object* v___x_2106_; uint8_t v_isShared_2107_; uint8_t v_isSharedCheck_2117_; 
v_isSharedCheck_2117_ = !lean_is_exclusive(v_head_2087_);
if (v_isSharedCheck_2117_ == 0)
{
lean_object* v_unused_2118_; lean_object* v_unused_2119_; 
v_unused_2118_ = lean_ctor_get(v_head_2087_, 1);
lean_dec(v_unused_2118_);
v_unused_2119_ = lean_ctor_get(v_head_2087_, 0);
lean_dec(v_unused_2119_);
v___x_2106_ = v_head_2087_;
v_isShared_2107_ = v_isSharedCheck_2117_;
goto v_resetjp_2105_;
}
else
{
lean_dec(v_head_2087_);
v___x_2106_ = lean_box(0);
v_isShared_2107_ = v_isSharedCheck_2117_;
goto v_resetjp_2105_;
}
v_resetjp_2105_:
{
lean_object* v___y_2109_; uint8_t v___x_2116_; 
v___x_2116_ = lean_nat_dec_le(v_offset_2090_, v_k_2083_);
if (v___x_2116_ == 0)
{
lean_dec(v_k_2083_);
v___y_2109_ = v_offset_2090_;
goto v___jp_2108_;
}
else
{
lean_dec(v_offset_2090_);
v___y_2109_ = v_k_2083_;
goto v___jp_2108_;
}
v___jp_2108_:
{
lean_object* v___x_2111_; 
if (v_isShared_2107_ == 0)
{
lean_ctor_set(v___x_2106_, 1, v___y_2109_);
lean_ctor_set(v___x_2106_, 0, v_v_2082_);
v___x_2111_ = v___x_2106_;
goto v_reusejp_2110_;
}
else
{
lean_object* v_reuseFailAlloc_2115_; 
v_reuseFailAlloc_2115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2115_, 0, v_v_2082_);
lean_ctor_set(v_reuseFailAlloc_2115_, 1, v___y_2109_);
v___x_2111_ = v_reuseFailAlloc_2115_;
goto v_reusejp_2110_;
}
v_reusejp_2110_:
{
lean_object* v___x_2113_; 
if (v_isShared_2104_ == 0)
{
lean_ctor_set(v___x_2103_, 0, v___x_2111_);
v___x_2113_ = v___x_2103_;
goto v_reusejp_2112_;
}
else
{
lean_object* v_reuseFailAlloc_2114_; 
v_reuseFailAlloc_2114_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2114_, 0, v___x_2111_);
lean_ctor_set(v_reuseFailAlloc_2114_, 1, v_tail_2088_);
v___x_2113_ = v_reuseFailAlloc_2114_;
goto v_reusejp_2112_;
}
v_reusejp_2112_:
{
return v___x_2113_;
}
}
}
}
}
}
default: 
{
lean_object* v___x_2124_; uint8_t v_isShared_2125_; uint8_t v_isSharedCheck_2130_; 
lean_inc(v_tail_2088_);
v_isSharedCheck_2130_ = !lean_is_exclusive(v_x_2084_);
if (v_isSharedCheck_2130_ == 0)
{
lean_object* v_unused_2131_; lean_object* v_unused_2132_; 
v_unused_2131_ = lean_ctor_get(v_x_2084_, 1);
lean_dec(v_unused_2131_);
v_unused_2132_ = lean_ctor_get(v_x_2084_, 0);
lean_dec(v_unused_2132_);
v___x_2124_ = v_x_2084_;
v_isShared_2125_ = v_isSharedCheck_2130_;
goto v_resetjp_2123_;
}
else
{
lean_dec(v_x_2084_);
v___x_2124_ = lean_box(0);
v_isShared_2125_ = v_isSharedCheck_2130_;
goto v_resetjp_2123_;
}
v_resetjp_2123_:
{
lean_object* v___x_2126_; lean_object* v___x_2128_; 
v___x_2126_ = l_Lean_Level_Canonical_VarNode_addVar(v_v_2082_, v_k_2083_, v_tail_2088_);
if (v_isShared_2125_ == 0)
{
lean_ctor_set(v___x_2124_, 1, v___x_2126_);
v___x_2128_ = v___x_2124_;
goto v_reusejp_2127_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v_head_2087_);
lean_ctor_set(v_reuseFailAlloc_2129_, 1, v___x_2126_);
v___x_2128_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2127_;
}
v_reusejp_2127_:
{
return v___x_2128_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0(lean_object* v_x_2133_, lean_object* v_x_2134_){
_start:
{
if (lean_obj_tag(v_x_2133_) == 0)
{
if (lean_obj_tag(v_x_2134_) == 0)
{
uint8_t v___x_2135_; 
v___x_2135_ = 1;
return v___x_2135_;
}
else
{
uint8_t v___x_2136_; 
v___x_2136_ = 0;
return v___x_2136_;
}
}
else
{
if (lean_obj_tag(v_x_2134_) == 0)
{
uint8_t v___x_2137_; 
v___x_2137_ = 2;
return v___x_2137_;
}
else
{
lean_object* v_head_2138_; lean_object* v_tail_2139_; lean_object* v_head_2140_; lean_object* v_tail_2141_; uint8_t v___x_2142_; 
v_head_2138_ = lean_ctor_get(v_x_2133_, 0);
v_tail_2139_ = lean_ctor_get(v_x_2133_, 1);
v_head_2140_ = lean_ctor_get(v_x_2134_, 0);
v_tail_2141_ = lean_ctor_get(v_x_2134_, 1);
v___x_2142_ = l_Lean_Name_cmp(v_head_2138_, v_head_2140_);
if (v___x_2142_ == 1)
{
v_x_2133_ = v_tail_2139_;
v_x_2134_ = v_tail_2141_;
goto _start;
}
else
{
return v___x_2142_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0___boxed(lean_object* v_x_2144_, lean_object* v_x_2145_){
_start:
{
uint8_t v_res_2146_; lean_object* v_r_2147_; 
v_res_2146_ = l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0(v_x_2144_, v_x_2145_);
lean_dec(v_x_2145_);
lean_dec(v_x_2144_);
v_r_2147_ = lean_box(v_res_2146_);
return v_r_2147_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___at___00Lean_Level_Canonical_NormLevel_addVar_spec__1(lean_object* v_v_2148_, lean_object* v_k_2149_, lean_object* v_k_2150_, lean_object* v_t_2151_){
_start:
{
if (lean_obj_tag(v_t_2151_) == 0)
{
lean_object* v_size_2152_; lean_object* v_k_2153_; lean_object* v_v_2154_; lean_object* v_l_2155_; lean_object* v_r_2156_; lean_object* v___x_2158_; uint8_t v_isShared_2159_; uint8_t v_isSharedCheck_2182_; 
v_size_2152_ = lean_ctor_get(v_t_2151_, 0);
v_k_2153_ = lean_ctor_get(v_t_2151_, 1);
v_v_2154_ = lean_ctor_get(v_t_2151_, 2);
v_l_2155_ = lean_ctor_get(v_t_2151_, 3);
v_r_2156_ = lean_ctor_get(v_t_2151_, 4);
v_isSharedCheck_2182_ = !lean_is_exclusive(v_t_2151_);
if (v_isSharedCheck_2182_ == 0)
{
v___x_2158_ = v_t_2151_;
v_isShared_2159_ = v_isSharedCheck_2182_;
goto v_resetjp_2157_;
}
else
{
lean_inc(v_r_2156_);
lean_inc(v_l_2155_);
lean_inc(v_v_2154_);
lean_inc(v_k_2153_);
lean_inc(v_size_2152_);
lean_dec(v_t_2151_);
v___x_2158_ = lean_box(0);
v_isShared_2159_ = v_isSharedCheck_2182_;
goto v_resetjp_2157_;
}
v_resetjp_2157_:
{
uint8_t v___x_2160_; 
v___x_2160_ = l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0(v_k_2150_, v_k_2153_);
switch(v___x_2160_)
{
case 0:
{
lean_object* v___x_2161_; lean_object* v___x_2163_; 
v___x_2161_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00Lean_Level_Canonical_NormLevel_addVar_spec__1(v_v_2148_, v_k_2149_, v_k_2150_, v_l_2155_);
if (v_isShared_2159_ == 0)
{
lean_ctor_set(v___x_2158_, 3, v___x_2161_);
v___x_2163_ = v___x_2158_;
goto v_reusejp_2162_;
}
else
{
lean_object* v_reuseFailAlloc_2164_; 
v_reuseFailAlloc_2164_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2164_, 0, v_size_2152_);
lean_ctor_set(v_reuseFailAlloc_2164_, 1, v_k_2153_);
lean_ctor_set(v_reuseFailAlloc_2164_, 2, v_v_2154_);
lean_ctor_set(v_reuseFailAlloc_2164_, 3, v___x_2161_);
lean_ctor_set(v_reuseFailAlloc_2164_, 4, v_r_2156_);
v___x_2163_ = v_reuseFailAlloc_2164_;
goto v_reusejp_2162_;
}
v_reusejp_2162_:
{
return v___x_2163_;
}
}
case 1:
{
lean_object* v_const_2165_; lean_object* v_var_2166_; lean_object* v___x_2168_; uint8_t v_isShared_2169_; uint8_t v_isSharedCheck_2177_; 
lean_dec(v_k_2153_);
v_const_2165_ = lean_ctor_get(v_v_2154_, 0);
v_var_2166_ = lean_ctor_get(v_v_2154_, 1);
v_isSharedCheck_2177_ = !lean_is_exclusive(v_v_2154_);
if (v_isSharedCheck_2177_ == 0)
{
v___x_2168_ = v_v_2154_;
v_isShared_2169_ = v_isSharedCheck_2177_;
goto v_resetjp_2167_;
}
else
{
lean_inc(v_var_2166_);
lean_inc(v_const_2165_);
lean_dec(v_v_2154_);
v___x_2168_ = lean_box(0);
v_isShared_2169_ = v_isSharedCheck_2177_;
goto v_resetjp_2167_;
}
v_resetjp_2167_:
{
lean_object* v___x_2170_; lean_object* v___x_2172_; 
v___x_2170_ = l_Lean_Level_Canonical_VarNode_addVar(v_v_2148_, v_k_2149_, v_var_2166_);
if (v_isShared_2169_ == 0)
{
lean_ctor_set(v___x_2168_, 1, v___x_2170_);
v___x_2172_ = v___x_2168_;
goto v_reusejp_2171_;
}
else
{
lean_object* v_reuseFailAlloc_2176_; 
v_reuseFailAlloc_2176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2176_, 0, v_const_2165_);
lean_ctor_set(v_reuseFailAlloc_2176_, 1, v___x_2170_);
v___x_2172_ = v_reuseFailAlloc_2176_;
goto v_reusejp_2171_;
}
v_reusejp_2171_:
{
lean_object* v___x_2174_; 
if (v_isShared_2159_ == 0)
{
lean_ctor_set(v___x_2158_, 2, v___x_2172_);
lean_ctor_set(v___x_2158_, 1, v_k_2150_);
v___x_2174_ = v___x_2158_;
goto v_reusejp_2173_;
}
else
{
lean_object* v_reuseFailAlloc_2175_; 
v_reuseFailAlloc_2175_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2175_, 0, v_size_2152_);
lean_ctor_set(v_reuseFailAlloc_2175_, 1, v_k_2150_);
lean_ctor_set(v_reuseFailAlloc_2175_, 2, v___x_2172_);
lean_ctor_set(v_reuseFailAlloc_2175_, 3, v_l_2155_);
lean_ctor_set(v_reuseFailAlloc_2175_, 4, v_r_2156_);
v___x_2174_ = v_reuseFailAlloc_2175_;
goto v_reusejp_2173_;
}
v_reusejp_2173_:
{
return v___x_2174_;
}
}
}
}
default: 
{
lean_object* v___x_2178_; lean_object* v___x_2180_; 
v___x_2178_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00Lean_Level_Canonical_NormLevel_addVar_spec__1(v_v_2148_, v_k_2149_, v_k_2150_, v_r_2156_);
if (v_isShared_2159_ == 0)
{
lean_ctor_set(v___x_2158_, 4, v___x_2178_);
v___x_2180_ = v___x_2158_;
goto v_reusejp_2179_;
}
else
{
lean_object* v_reuseFailAlloc_2181_; 
v_reuseFailAlloc_2181_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2181_, 0, v_size_2152_);
lean_ctor_set(v_reuseFailAlloc_2181_, 1, v_k_2153_);
lean_ctor_set(v_reuseFailAlloc_2181_, 2, v_v_2154_);
lean_ctor_set(v_reuseFailAlloc_2181_, 3, v_l_2155_);
lean_ctor_set(v_reuseFailAlloc_2181_, 4, v___x_2178_);
v___x_2180_ = v_reuseFailAlloc_2181_;
goto v_reusejp_2179_;
}
v_reusejp_2179_:
{
return v___x_2180_;
}
}
}
}
}
else
{
lean_dec(v_k_2150_);
lean_dec(v_k_2149_);
lean_dec(v_v_2148_);
return v_t_2151_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_addVar(lean_object* v_v_2183_, lean_object* v_k_2184_, lean_object* v_path_x27_2185_, lean_object* v_s_2186_){
_start:
{
lean_object* v___x_2187_; 
v___x_2187_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00Lean_Level_Canonical_NormLevel_addVar_spec__1(v_v_2183_, v_k_2184_, v_path_x27_2185_, v_s_2186_);
return v___x_2187_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg___lam__0(lean_object* v_v_2188_, lean_object* v_k_2189_, lean_object* v_x_2190_){
_start:
{
if (lean_obj_tag(v_x_2190_) == 0)
{
lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___x_2191_ = lean_unsigned_to_nat(0u);
v___x_2192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2192_, 0, v_v_2188_);
lean_ctor_set(v___x_2192_, 1, v_k_2189_);
v___x_2193_ = lean_box(0);
v___x_2194_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2194_, 0, v___x_2192_);
lean_ctor_set(v___x_2194_, 1, v___x_2193_);
v___x_2195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2195_, 0, v___x_2191_);
lean_ctor_set(v___x_2195_, 1, v___x_2194_);
v___x_2196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2196_, 0, v___x_2195_);
return v___x_2196_;
}
else
{
lean_object* v_val_2197_; lean_object* v___x_2199_; uint8_t v_isShared_2200_; uint8_t v_isSharedCheck_2214_; 
v_val_2197_ = lean_ctor_get(v_x_2190_, 0);
v_isSharedCheck_2214_ = !lean_is_exclusive(v_x_2190_);
if (v_isSharedCheck_2214_ == 0)
{
v___x_2199_ = v_x_2190_;
v_isShared_2200_ = v_isSharedCheck_2214_;
goto v_resetjp_2198_;
}
else
{
lean_inc(v_val_2197_);
lean_dec(v_x_2190_);
v___x_2199_ = lean_box(0);
v_isShared_2200_ = v_isSharedCheck_2214_;
goto v_resetjp_2198_;
}
v_resetjp_2198_:
{
lean_object* v_const_2201_; lean_object* v_var_2202_; lean_object* v___x_2204_; uint8_t v_isShared_2205_; uint8_t v_isSharedCheck_2213_; 
v_const_2201_ = lean_ctor_get(v_val_2197_, 0);
v_var_2202_ = lean_ctor_get(v_val_2197_, 1);
v_isSharedCheck_2213_ = !lean_is_exclusive(v_val_2197_);
if (v_isSharedCheck_2213_ == 0)
{
v___x_2204_ = v_val_2197_;
v_isShared_2205_ = v_isSharedCheck_2213_;
goto v_resetjp_2203_;
}
else
{
lean_inc(v_var_2202_);
lean_inc(v_const_2201_);
lean_dec(v_val_2197_);
v___x_2204_ = lean_box(0);
v_isShared_2205_ = v_isSharedCheck_2213_;
goto v_resetjp_2203_;
}
v_resetjp_2203_:
{
lean_object* v___x_2206_; lean_object* v___x_2208_; 
v___x_2206_ = l_Lean_Level_Canonical_VarNode_addVar(v_v_2188_, v_k_2189_, v_var_2202_);
if (v_isShared_2205_ == 0)
{
lean_ctor_set(v___x_2204_, 1, v___x_2206_);
v___x_2208_ = v___x_2204_;
goto v_reusejp_2207_;
}
else
{
lean_object* v_reuseFailAlloc_2212_; 
v_reuseFailAlloc_2212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2212_, 0, v_const_2201_);
lean_ctor_set(v_reuseFailAlloc_2212_, 1, v___x_2206_);
v___x_2208_ = v_reuseFailAlloc_2212_;
goto v_reusejp_2207_;
}
v_reusejp_2207_:
{
lean_object* v___x_2210_; 
if (v_isShared_2200_ == 0)
{
lean_ctor_set(v___x_2199_, 0, v___x_2208_);
v___x_2210_ = v___x_2199_;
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
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg(lean_object* v_v_2215_, lean_object* v_k_2216_, lean_object* v_k_2217_, lean_object* v_t_2218_){
_start:
{
if (lean_obj_tag(v_t_2218_) == 0)
{
lean_object* v_size_2219_; lean_object* v_k_2220_; lean_object* v_v_2221_; lean_object* v_l_2222_; lean_object* v_r_2223_; lean_object* v___x_2225_; uint8_t v_isShared_2226_; uint8_t v_isSharedCheck_2238_; 
v_size_2219_ = lean_ctor_get(v_t_2218_, 0);
v_k_2220_ = lean_ctor_get(v_t_2218_, 1);
v_v_2221_ = lean_ctor_get(v_t_2218_, 2);
v_l_2222_ = lean_ctor_get(v_t_2218_, 3);
v_r_2223_ = lean_ctor_get(v_t_2218_, 4);
v_isSharedCheck_2238_ = !lean_is_exclusive(v_t_2218_);
if (v_isSharedCheck_2238_ == 0)
{
v___x_2225_ = v_t_2218_;
v_isShared_2226_ = v_isSharedCheck_2238_;
goto v_resetjp_2224_;
}
else
{
lean_inc(v_r_2223_);
lean_inc(v_l_2222_);
lean_inc(v_v_2221_);
lean_inc(v_k_2220_);
lean_inc(v_size_2219_);
lean_dec(v_t_2218_);
v___x_2225_ = lean_box(0);
v_isShared_2226_ = v_isSharedCheck_2238_;
goto v_resetjp_2224_;
}
v_resetjp_2224_:
{
uint8_t v___x_2227_; 
v___x_2227_ = l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0(v_k_2217_, v_k_2220_);
switch(v___x_2227_)
{
case 0:
{
lean_object* v_impl_2228_; lean_object* v___x_2229_; 
lean_del_object(v___x_2225_);
lean_dec(v_size_2219_);
v_impl_2228_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg(v_v_2215_, v_k_2216_, v_k_2217_, v_l_2222_);
v___x_2229_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_2220_, v_v_2221_, v_impl_2228_, v_r_2223_);
return v___x_2229_;
}
case 1:
{
lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v_val_2232_; lean_object* v___x_2234_; 
lean_dec(v_k_2220_);
v___x_2230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2230_, 0, v_v_2221_);
v___x_2231_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg___lam__0(v_v_2215_, v_k_2216_, v___x_2230_);
v_val_2232_ = lean_ctor_get(v___x_2231_, 0);
lean_inc(v_val_2232_);
lean_dec(v___x_2231_);
if (v_isShared_2226_ == 0)
{
lean_ctor_set(v___x_2225_, 2, v_val_2232_);
lean_ctor_set(v___x_2225_, 1, v_k_2217_);
v___x_2234_ = v___x_2225_;
goto v_reusejp_2233_;
}
else
{
lean_object* v_reuseFailAlloc_2235_; 
v_reuseFailAlloc_2235_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2235_, 0, v_size_2219_);
lean_ctor_set(v_reuseFailAlloc_2235_, 1, v_k_2217_);
lean_ctor_set(v_reuseFailAlloc_2235_, 2, v_val_2232_);
lean_ctor_set(v_reuseFailAlloc_2235_, 3, v_l_2222_);
lean_ctor_set(v_reuseFailAlloc_2235_, 4, v_r_2223_);
v___x_2234_ = v_reuseFailAlloc_2235_;
goto v_reusejp_2233_;
}
v_reusejp_2233_:
{
return v___x_2234_;
}
}
default: 
{
lean_object* v_impl_2236_; lean_object* v___x_2237_; 
lean_del_object(v___x_2225_);
lean_dec(v_size_2219_);
v_impl_2236_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg(v_v_2215_, v_k_2216_, v_k_2217_, v_r_2223_);
v___x_2237_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_2220_, v_v_2221_, v_l_2222_, v_impl_2236_);
return v___x_2237_;
}
}
}
}
else
{
lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v_val_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; 
v___x_2239_ = lean_box(0);
v___x_2240_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg___lam__0(v_v_2215_, v_k_2216_, v___x_2239_);
v_val_2241_ = lean_ctor_get(v___x_2240_, 0);
lean_inc(v_val_2241_);
lean_dec(v___x_2240_);
v___x_2242_ = lean_unsigned_to_nat(1u);
v___x_2243_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2243_, 0, v___x_2242_);
lean_ctor_set(v___x_2243_, 1, v_k_2217_);
lean_ctor_set(v___x_2243_, 2, v_val_2241_);
lean_ctor_set(v___x_2243_, 3, v_t_2218_);
lean_ctor_set(v___x_2243_, 4, v_t_2218_);
return v___x_2243_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_addNode(lean_object* v_v_2244_, lean_object* v_k_2245_, lean_object* v_path_x27_2246_, lean_object* v_s_2247_){
_start:
{
lean_object* v___x_2248_; 
v___x_2248_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg(v_v_2244_, v_k_2245_, v_path_x27_2246_, v_s_2247_);
return v___x_2248_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0(lean_object* v_v_2249_, lean_object* v_k_2250_, lean_object* v_k_2251_, lean_object* v_t_2252_, lean_object* v_hl_2253_){
_start:
{
lean_object* v___x_2254_; 
v___x_2254_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg(v_v_2249_, v_k_2250_, v_k_2251_, v_t_2252_);
return v___x_2254_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg___lam__0(lean_object* v_k_2255_, lean_object* v_x_2256_){
_start:
{
if (lean_obj_tag(v_x_2256_) == 0)
{
lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; 
v___x_2257_ = lean_box(0);
v___x_2258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2258_, 0, v_k_2255_);
lean_ctor_set(v___x_2258_, 1, v___x_2257_);
v___x_2259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2259_, 0, v___x_2258_);
return v___x_2259_;
}
else
{
lean_object* v_val_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2279_; 
v_val_2260_ = lean_ctor_get(v_x_2256_, 0);
v_isSharedCheck_2279_ = !lean_is_exclusive(v_x_2256_);
if (v_isSharedCheck_2279_ == 0)
{
v___x_2262_ = v_x_2256_;
v_isShared_2263_ = v_isSharedCheck_2279_;
goto v_resetjp_2261_;
}
else
{
lean_inc(v_val_2260_);
lean_dec(v_x_2256_);
v___x_2262_ = lean_box(0);
v_isShared_2263_ = v_isSharedCheck_2279_;
goto v_resetjp_2261_;
}
v_resetjp_2261_:
{
lean_object* v_const_2264_; lean_object* v_var_2265_; lean_object* v___x_2267_; uint8_t v_isShared_2268_; uint8_t v_isSharedCheck_2278_; 
v_const_2264_ = lean_ctor_get(v_val_2260_, 0);
v_var_2265_ = lean_ctor_get(v_val_2260_, 1);
v_isSharedCheck_2278_ = !lean_is_exclusive(v_val_2260_);
if (v_isSharedCheck_2278_ == 0)
{
v___x_2267_ = v_val_2260_;
v_isShared_2268_ = v_isSharedCheck_2278_;
goto v_resetjp_2266_;
}
else
{
lean_inc(v_var_2265_);
lean_inc(v_const_2264_);
lean_dec(v_val_2260_);
v___x_2267_ = lean_box(0);
v_isShared_2268_ = v_isSharedCheck_2278_;
goto v_resetjp_2266_;
}
v_resetjp_2266_:
{
lean_object* v___y_2270_; uint8_t v___x_2277_; 
v___x_2277_ = lean_nat_dec_le(v_k_2255_, v_const_2264_);
if (v___x_2277_ == 0)
{
lean_dec(v_const_2264_);
v___y_2270_ = v_k_2255_;
goto v___jp_2269_;
}
else
{
lean_dec(v_k_2255_);
v___y_2270_ = v_const_2264_;
goto v___jp_2269_;
}
v___jp_2269_:
{
lean_object* v___x_2272_; 
if (v_isShared_2268_ == 0)
{
lean_ctor_set(v___x_2267_, 0, v___y_2270_);
v___x_2272_ = v___x_2267_;
goto v_reusejp_2271_;
}
else
{
lean_object* v_reuseFailAlloc_2276_; 
v_reuseFailAlloc_2276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2276_, 0, v___y_2270_);
lean_ctor_set(v_reuseFailAlloc_2276_, 1, v_var_2265_);
v___x_2272_ = v_reuseFailAlloc_2276_;
goto v_reusejp_2271_;
}
v_reusejp_2271_:
{
lean_object* v___x_2274_; 
if (v_isShared_2263_ == 0)
{
lean_ctor_set(v___x_2262_, 0, v___x_2272_);
v___x_2274_ = v___x_2262_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2275_; 
v_reuseFailAlloc_2275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2275_, 0, v___x_2272_);
v___x_2274_ = v_reuseFailAlloc_2275_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
return v___x_2274_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg(lean_object* v_k_2280_, lean_object* v_k_2281_, lean_object* v_t_2282_){
_start:
{
if (lean_obj_tag(v_t_2282_) == 0)
{
lean_object* v_size_2283_; lean_object* v_k_2284_; lean_object* v_v_2285_; lean_object* v_l_2286_; lean_object* v_r_2287_; lean_object* v___x_2289_; uint8_t v_isShared_2290_; uint8_t v_isSharedCheck_2302_; 
v_size_2283_ = lean_ctor_get(v_t_2282_, 0);
v_k_2284_ = lean_ctor_get(v_t_2282_, 1);
v_v_2285_ = lean_ctor_get(v_t_2282_, 2);
v_l_2286_ = lean_ctor_get(v_t_2282_, 3);
v_r_2287_ = lean_ctor_get(v_t_2282_, 4);
v_isSharedCheck_2302_ = !lean_is_exclusive(v_t_2282_);
if (v_isSharedCheck_2302_ == 0)
{
v___x_2289_ = v_t_2282_;
v_isShared_2290_ = v_isSharedCheck_2302_;
goto v_resetjp_2288_;
}
else
{
lean_inc(v_r_2287_);
lean_inc(v_l_2286_);
lean_inc(v_v_2285_);
lean_inc(v_k_2284_);
lean_inc(v_size_2283_);
lean_dec(v_t_2282_);
v___x_2289_ = lean_box(0);
v_isShared_2290_ = v_isSharedCheck_2302_;
goto v_resetjp_2288_;
}
v_resetjp_2288_:
{
uint8_t v___x_2291_; 
v___x_2291_ = l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0(v_k_2281_, v_k_2284_);
switch(v___x_2291_)
{
case 0:
{
lean_object* v_impl_2292_; lean_object* v___x_2293_; 
lean_del_object(v___x_2289_);
lean_dec(v_size_2283_);
v_impl_2292_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg(v_k_2280_, v_k_2281_, v_l_2286_);
v___x_2293_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_2284_, v_v_2285_, v_impl_2292_, v_r_2287_);
return v___x_2293_;
}
case 1:
{
lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v_val_2296_; lean_object* v___x_2298_; 
lean_dec(v_k_2284_);
v___x_2294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2294_, 0, v_v_2285_);
v___x_2295_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg___lam__0(v_k_2280_, v___x_2294_);
v_val_2296_ = lean_ctor_get(v___x_2295_, 0);
lean_inc(v_val_2296_);
lean_dec(v___x_2295_);
if (v_isShared_2290_ == 0)
{
lean_ctor_set(v___x_2289_, 2, v_val_2296_);
lean_ctor_set(v___x_2289_, 1, v_k_2281_);
v___x_2298_ = v___x_2289_;
goto v_reusejp_2297_;
}
else
{
lean_object* v_reuseFailAlloc_2299_; 
v_reuseFailAlloc_2299_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2299_, 0, v_size_2283_);
lean_ctor_set(v_reuseFailAlloc_2299_, 1, v_k_2281_);
lean_ctor_set(v_reuseFailAlloc_2299_, 2, v_val_2296_);
lean_ctor_set(v_reuseFailAlloc_2299_, 3, v_l_2286_);
lean_ctor_set(v_reuseFailAlloc_2299_, 4, v_r_2287_);
v___x_2298_ = v_reuseFailAlloc_2299_;
goto v_reusejp_2297_;
}
v_reusejp_2297_:
{
return v___x_2298_;
}
}
default: 
{
lean_object* v_impl_2300_; lean_object* v___x_2301_; 
lean_del_object(v___x_2289_);
lean_dec(v_size_2283_);
v_impl_2300_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg(v_k_2280_, v_k_2281_, v_r_2287_);
v___x_2301_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_2284_, v_v_2285_, v_l_2286_, v_impl_2300_);
return v___x_2301_;
}
}
}
}
else
{
lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v_val_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; 
v___x_2303_ = lean_box(0);
v___x_2304_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg___lam__0(v_k_2280_, v___x_2303_);
v_val_2305_ = lean_ctor_get(v___x_2304_, 0);
lean_inc(v_val_2305_);
lean_dec(v___x_2304_);
v___x_2306_ = lean_unsigned_to_nat(1u);
v___x_2307_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2307_, 0, v___x_2306_);
lean_ctor_set(v___x_2307_, 1, v_k_2281_);
lean_ctor_set(v___x_2307_, 2, v_val_2305_);
lean_ctor_set(v___x_2307_, 3, v_t_2282_);
lean_ctor_set(v___x_2307_, 4, v_t_2282_);
return v___x_2307_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_addConst(lean_object* v_k_2308_, lean_object* v_path_2309_, lean_object* v_acc_2310_){
_start:
{
lean_object* v___x_2311_; uint8_t v___x_2312_; 
v___x_2311_ = lean_unsigned_to_nat(0u);
v___x_2312_ = lean_nat_dec_eq(v_k_2308_, v___x_2311_);
if (v___x_2312_ == 0)
{
lean_object* v___x_2313_; uint8_t v___x_2314_; 
v___x_2313_ = lean_unsigned_to_nat(1u);
v___x_2314_ = lean_nat_dec_eq(v_k_2308_, v___x_2313_);
if (v___x_2314_ == 0)
{
lean_object* v___x_2315_; 
v___x_2315_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg(v_k_2308_, v_path_2309_, v_acc_2310_);
return v___x_2315_;
}
else
{
uint8_t v___x_2316_; 
v___x_2316_ = l_List_isEmpty___redArg(v_path_2309_);
if (v___x_2316_ == 0)
{
lean_dec(v_path_2309_);
lean_dec(v_k_2308_);
return v_acc_2310_;
}
else
{
lean_object* v___x_2317_; 
v___x_2317_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg(v_k_2308_, v_path_2309_, v_acc_2310_);
return v___x_2317_;
}
}
}
else
{
lean_dec(v_path_2309_);
lean_dec(v_k_2308_);
return v_acc_2310_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0(lean_object* v_k_2318_, lean_object* v_k_2319_, lean_object* v_t_2320_, lean_object* v_hl_2321_){
_start:
{
lean_object* v___x_2322_; 
v___x_2322_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addConst_spec__0___redArg(v_k_2318_, v_k_2319_, v_t_2320_);
return v___x_2322_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_normalizeAux(lean_object* v_l_2323_, lean_object* v_path_2324_, lean_object* v_k_2325_, lean_object* v_acc_2326_){
_start:
{
lean_object* v_v_2328_; 
switch(lean_obj_tag(v_l_2323_))
{
case 0:
{
lean_object* v___x_2337_; 
v___x_2337_ = l_Lean_Level_Canonical_NormLevel_addConst(v_k_2325_, v_path_2324_, v_acc_2326_);
return v___x_2337_;
}
case 1:
{
lean_object* v_a_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; 
v_a_2338_ = lean_ctor_get(v_l_2323_, 0);
lean_inc(v_a_2338_);
lean_dec_ref_known(v_l_2323_, 1);
v___x_2339_ = lean_unsigned_to_nat(1u);
v___x_2340_ = lean_nat_add(v_k_2325_, v___x_2339_);
lean_dec(v_k_2325_);
v_l_2323_ = v_a_2338_;
v_k_2325_ = v___x_2340_;
goto _start;
}
case 2:
{
lean_object* v_a_2342_; lean_object* v_a_2343_; lean_object* v___x_2344_; 
v_a_2342_ = lean_ctor_get(v_l_2323_, 0);
lean_inc(v_a_2342_);
v_a_2343_ = lean_ctor_get(v_l_2323_, 1);
lean_inc(v_a_2343_);
lean_dec_ref_known(v_l_2323_, 2);
lean_inc(v_k_2325_);
lean_inc(v_path_2324_);
v___x_2344_ = l_Lean_Level_Canonical_normalizeAux(v_a_2342_, v_path_2324_, v_k_2325_, v_acc_2326_);
v_l_2323_ = v_a_2343_;
v_acc_2326_ = v___x_2344_;
goto _start;
}
case 3:
{
lean_object* v_a_2346_; lean_object* v_a_2347_; lean_object* v_v_2349_; 
v_a_2346_ = lean_ctor_get(v_l_2323_, 0);
lean_inc(v_a_2346_);
v_a_2347_ = lean_ctor_get(v_l_2323_, 1);
lean_inc(v_a_2347_);
lean_dec_ref_known(v_l_2323_, 2);
switch(lean_obj_tag(v_a_2347_))
{
case 0:
{
lean_object* v___x_2361_; 
lean_dec(v_a_2346_);
v___x_2361_ = l_Lean_Level_Canonical_NormLevel_addConst(v_k_2325_, v_path_2324_, v_acc_2326_);
return v___x_2361_;
}
case 1:
{
lean_object* v_a_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; 
v_a_2362_ = lean_ctor_get(v_a_2347_, 0);
lean_inc(v_a_2362_);
lean_dec_ref_known(v_a_2347_, 1);
v___x_2363_ = lean_unsigned_to_nat(1u);
v___x_2364_ = lean_nat_add(v_k_2325_, v___x_2363_);
lean_inc(v_path_2324_);
v___x_2365_ = l_Lean_Level_Canonical_normalizeAux(v_a_2346_, v_path_2324_, v_k_2325_, v_acc_2326_);
v_l_2323_ = v_a_2362_;
v_k_2325_ = v___x_2364_;
v_acc_2326_ = v___x_2365_;
goto _start;
}
case 2:
{
lean_object* v_a_2367_; lean_object* v_a_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; 
v_a_2367_ = lean_ctor_get(v_a_2347_, 0);
lean_inc(v_a_2367_);
v_a_2368_ = lean_ctor_get(v_a_2347_, 1);
lean_inc(v_a_2368_);
lean_dec_ref_known(v_a_2347_, 2);
lean_inc(v_a_2346_);
v___x_2369_ = l_Lean_Level_imax___override(v_a_2346_, v_a_2368_);
v___x_2370_ = l_Lean_Level_imax___override(v_a_2346_, v_a_2367_);
lean_inc(v_k_2325_);
lean_inc(v_path_2324_);
v___x_2371_ = l_Lean_Level_Canonical_normalizeAux(v___x_2370_, v_path_2324_, v_k_2325_, v_acc_2326_);
v_l_2323_ = v___x_2369_;
v_acc_2326_ = v___x_2371_;
goto _start;
}
case 3:
{
lean_object* v_a_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; 
v_a_2373_ = lean_ctor_get(v_a_2347_, 1);
lean_inc(v_a_2373_);
v___x_2374_ = l_Lean_Level_imax___override(v_a_2346_, v_a_2373_);
lean_inc(v_k_2325_);
lean_inc(v_path_2324_);
v___x_2375_ = l_Lean_Level_Canonical_normalizeAux(v___x_2374_, v_path_2324_, v_k_2325_, v_acc_2326_);
v_l_2323_ = v_a_2347_;
v_acc_2326_ = v___x_2375_;
goto _start;
}
default: 
{
lean_object* v_a_2377_; 
v_a_2377_ = lean_ctor_get(v_a_2347_, 0);
lean_inc(v_a_2377_);
lean_dec(v_a_2347_);
v_v_2349_ = v_a_2377_;
goto v___jp_2348_;
}
}
v___jp_2348_:
{
lean_object* v___x_2350_; lean_object* v___x_2351_; 
v___x_2350_ = ((lean_object*)(l_Lean_Level_Canonical_instOrdName___closed__0));
lean_inc(v_path_2324_);
lean_inc(v_v_2349_);
v___x_2351_ = l_Lean_Level_Canonical_orderedInsert___redArg(v___x_2350_, v_v_2349_, v_path_2324_);
if (lean_obj_tag(v___x_2351_) == 0)
{
lean_object* v___x_2352_; uint8_t v___x_2353_; 
v___x_2352_ = lean_unsigned_to_nat(0u);
v___x_2353_ = lean_nat_dec_eq(v_k_2325_, v___x_2352_);
if (v___x_2353_ == 0)
{
lean_object* v___x_2354_; 
lean_inc(v_path_2324_);
lean_inc(v_k_2325_);
v___x_2354_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00Lean_Level_Canonical_NormLevel_addVar_spec__1(v_v_2349_, v_k_2325_, v_path_2324_, v_acc_2326_);
v_l_2323_ = v_a_2346_;
v_acc_2326_ = v___x_2354_;
goto _start;
}
else
{
lean_dec(v_v_2349_);
v_l_2323_ = v_a_2346_;
goto _start;
}
}
else
{
lean_object* v_val_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; 
v_val_2357_ = lean_ctor_get(v___x_2351_, 0);
lean_inc_n(v_val_2357_, 2);
lean_dec_ref_known(v___x_2351_, 1);
lean_inc_n(v_k_2325_, 2);
v___x_2358_ = l_Lean_Level_Canonical_NormLevel_addConst(v_k_2325_, v_path_2324_, v_acc_2326_);
v___x_2359_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg(v_v_2349_, v_k_2325_, v_val_2357_, v___x_2358_);
v_l_2323_ = v_a_2346_;
v_path_2324_ = v_val_2357_;
v_acc_2326_ = v___x_2359_;
goto _start;
}
}
}
default: 
{
lean_object* v_a_2378_; 
v_a_2378_ = lean_ctor_get(v_l_2323_, 0);
lean_inc(v_a_2378_);
lean_dec(v_l_2323_);
v_v_2328_ = v_a_2378_;
goto v___jp_2327_;
}
}
v___jp_2327_:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2329_ = ((lean_object*)(l_Lean_Level_Canonical_instOrdName___closed__0));
lean_inc(v_path_2324_);
lean_inc(v_v_2328_);
v___x_2330_ = l_Lean_Level_Canonical_orderedInsert___redArg(v___x_2329_, v_v_2328_, v_path_2324_);
if (lean_obj_tag(v___x_2330_) == 0)
{
lean_object* v___x_2331_; uint8_t v___x_2332_; 
v___x_2331_ = lean_unsigned_to_nat(0u);
v___x_2332_ = lean_nat_dec_eq(v_k_2325_, v___x_2331_);
if (v___x_2332_ == 0)
{
lean_object* v___x_2333_; 
v___x_2333_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00Lean_Level_Canonical_NormLevel_addVar_spec__1(v_v_2328_, v_k_2325_, v_path_2324_, v_acc_2326_);
return v___x_2333_;
}
else
{
lean_dec(v_v_2328_);
lean_dec(v_k_2325_);
lean_dec(v_path_2324_);
return v_acc_2326_;
}
}
else
{
lean_object* v_val_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; 
v_val_2334_ = lean_ctor_get(v___x_2330_, 0);
lean_inc(v_val_2334_);
lean_dec_ref_known(v___x_2330_, 1);
lean_inc(v_k_2325_);
v___x_2335_ = l_Lean_Level_Canonical_NormLevel_addConst(v_k_2325_, v_path_2324_, v_acc_2326_);
v___x_2336_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Level_Canonical_NormLevel_addNode_spec__0___redArg(v_v_2328_, v_k_2325_, v_val_2334_, v___x_2335_);
return v___x_2336_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_normalizeAux_match__3_splitter___redArg(lean_object* v_l_2379_, lean_object* v_h__1_2380_, lean_object* v_h__2_2381_, lean_object* v_h__3_2382_, lean_object* v_h__4_2383_, lean_object* v_h__5_2384_, lean_object* v_h__6_2385_, lean_object* v_h__7_2386_, lean_object* v_h__8_2387_, lean_object* v_h__9_2388_, lean_object* v_h__10_2389_, lean_object* v_h__11_2390_){
_start:
{
switch(lean_obj_tag(v_l_2379_))
{
case 0:
{
lean_object* v___x_2391_; lean_object* v___x_2392_; 
lean_dec(v_h__11_2390_);
lean_dec(v_h__10_2389_);
lean_dec(v_h__9_2388_);
lean_dec(v_h__8_2387_);
lean_dec(v_h__7_2386_);
lean_dec(v_h__6_2385_);
lean_dec(v_h__5_2384_);
lean_dec(v_h__4_2383_);
lean_dec(v_h__3_2382_);
lean_dec(v_h__2_2381_);
v___x_2391_ = lean_box(0);
v___x_2392_ = lean_apply_1(v_h__1_2380_, v___x_2391_);
return v___x_2392_;
}
case 1:
{
lean_object* v_a_2393_; lean_object* v___x_2394_; 
lean_dec(v_h__11_2390_);
lean_dec(v_h__10_2389_);
lean_dec(v_h__9_2388_);
lean_dec(v_h__8_2387_);
lean_dec(v_h__7_2386_);
lean_dec(v_h__6_2385_);
lean_dec(v_h__5_2384_);
lean_dec(v_h__4_2383_);
lean_dec(v_h__2_2381_);
lean_dec(v_h__1_2380_);
v_a_2393_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_a_2393_);
lean_dec_ref_known(v_l_2379_, 1);
v___x_2394_ = lean_apply_1(v_h__3_2382_, v_a_2393_);
return v___x_2394_;
}
case 2:
{
lean_object* v_a_2395_; lean_object* v_a_2396_; lean_object* v___x_2397_; 
lean_dec(v_h__11_2390_);
lean_dec(v_h__10_2389_);
lean_dec(v_h__9_2388_);
lean_dec(v_h__8_2387_);
lean_dec(v_h__7_2386_);
lean_dec(v_h__6_2385_);
lean_dec(v_h__5_2384_);
lean_dec(v_h__3_2382_);
lean_dec(v_h__2_2381_);
lean_dec(v_h__1_2380_);
v_a_2395_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_a_2395_);
v_a_2396_ = lean_ctor_get(v_l_2379_, 1);
lean_inc(v_a_2396_);
lean_dec_ref_known(v_l_2379_, 2);
v___x_2397_ = lean_apply_2(v_h__4_2383_, v_a_2395_, v_a_2396_);
return v___x_2397_;
}
case 3:
{
lean_object* v_a_2398_; 
lean_dec(v_h__11_2390_);
lean_dec(v_h__10_2389_);
lean_dec(v_h__4_2383_);
lean_dec(v_h__3_2382_);
lean_dec(v_h__1_2380_);
v_a_2398_ = lean_ctor_get(v_l_2379_, 1);
switch(lean_obj_tag(v_a_2398_))
{
case 0:
{
lean_object* v_a_2399_; lean_object* v___x_2400_; 
lean_dec(v_h__9_2388_);
lean_dec(v_h__8_2387_);
lean_dec(v_h__7_2386_);
lean_dec(v_h__6_2385_);
lean_dec(v_h__5_2384_);
v_a_2399_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_a_2399_);
lean_dec_ref_known(v_l_2379_, 2);
v___x_2400_ = lean_apply_1(v_h__2_2381_, v_a_2399_);
return v___x_2400_;
}
case 1:
{
lean_object* v_a_2401_; lean_object* v_a_2402_; lean_object* v___x_2403_; 
lean_inc_ref(v_a_2398_);
lean_dec(v_h__9_2388_);
lean_dec(v_h__8_2387_);
lean_dec(v_h__7_2386_);
lean_dec(v_h__6_2385_);
lean_dec(v_h__2_2381_);
v_a_2401_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_a_2401_);
lean_dec_ref_known(v_l_2379_, 2);
v_a_2402_ = lean_ctor_get(v_a_2398_, 0);
lean_inc(v_a_2402_);
lean_dec_ref_known(v_a_2398_, 1);
v___x_2403_ = lean_apply_2(v_h__5_2384_, v_a_2401_, v_a_2402_);
return v___x_2403_;
}
case 2:
{
lean_object* v_a_2404_; lean_object* v_a_2405_; lean_object* v_a_2406_; lean_object* v___x_2407_; 
lean_inc_ref(v_a_2398_);
lean_dec(v_h__9_2388_);
lean_dec(v_h__8_2387_);
lean_dec(v_h__7_2386_);
lean_dec(v_h__5_2384_);
lean_dec(v_h__2_2381_);
v_a_2404_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_a_2404_);
lean_dec_ref_known(v_l_2379_, 2);
v_a_2405_ = lean_ctor_get(v_a_2398_, 0);
lean_inc(v_a_2405_);
v_a_2406_ = lean_ctor_get(v_a_2398_, 1);
lean_inc(v_a_2406_);
lean_dec_ref_known(v_a_2398_, 2);
v___x_2407_ = lean_apply_3(v_h__6_2385_, v_a_2404_, v_a_2405_, v_a_2406_);
return v___x_2407_;
}
case 3:
{
lean_object* v_a_2408_; lean_object* v_a_2409_; lean_object* v_a_2410_; lean_object* v___x_2411_; 
lean_inc_ref(v_a_2398_);
lean_dec(v_h__9_2388_);
lean_dec(v_h__8_2387_);
lean_dec(v_h__6_2385_);
lean_dec(v_h__5_2384_);
lean_dec(v_h__2_2381_);
v_a_2408_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_a_2408_);
lean_dec_ref_known(v_l_2379_, 2);
v_a_2409_ = lean_ctor_get(v_a_2398_, 0);
lean_inc(v_a_2409_);
v_a_2410_ = lean_ctor_get(v_a_2398_, 1);
lean_inc(v_a_2410_);
lean_dec_ref_known(v_a_2398_, 2);
v___x_2411_ = lean_apply_3(v_h__7_2386_, v_a_2408_, v_a_2409_, v_a_2410_);
return v___x_2411_;
}
case 4:
{
lean_object* v_a_2412_; lean_object* v_a_2413_; lean_object* v___x_2414_; 
lean_inc_ref(v_a_2398_);
lean_dec(v_h__9_2388_);
lean_dec(v_h__7_2386_);
lean_dec(v_h__6_2385_);
lean_dec(v_h__5_2384_);
lean_dec(v_h__2_2381_);
v_a_2412_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_a_2412_);
lean_dec_ref_known(v_l_2379_, 2);
v_a_2413_ = lean_ctor_get(v_a_2398_, 0);
lean_inc(v_a_2413_);
lean_dec_ref_known(v_a_2398_, 1);
v___x_2414_ = lean_apply_2(v_h__8_2387_, v_a_2412_, v_a_2413_);
return v___x_2414_;
}
default: 
{
lean_object* v_a_2415_; lean_object* v_a_2416_; lean_object* v___x_2417_; 
lean_inc_ref(v_a_2398_);
lean_dec(v_h__8_2387_);
lean_dec(v_h__7_2386_);
lean_dec(v_h__6_2385_);
lean_dec(v_h__5_2384_);
lean_dec(v_h__2_2381_);
v_a_2415_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_a_2415_);
lean_dec_ref_known(v_l_2379_, 2);
v_a_2416_ = lean_ctor_get(v_a_2398_, 0);
lean_inc(v_a_2416_);
lean_dec_ref_known(v_a_2398_, 1);
v___x_2417_ = lean_apply_2(v_h__9_2388_, v_a_2415_, v_a_2416_);
return v___x_2417_;
}
}
}
case 4:
{
lean_object* v_a_2418_; lean_object* v___x_2419_; 
lean_dec(v_h__10_2389_);
lean_dec(v_h__9_2388_);
lean_dec(v_h__8_2387_);
lean_dec(v_h__7_2386_);
lean_dec(v_h__6_2385_);
lean_dec(v_h__5_2384_);
lean_dec(v_h__4_2383_);
lean_dec(v_h__3_2382_);
lean_dec(v_h__2_2381_);
lean_dec(v_h__1_2380_);
v_a_2418_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_a_2418_);
lean_dec_ref_known(v_l_2379_, 1);
v___x_2419_ = lean_apply_1(v_h__11_2390_, v_a_2418_);
return v___x_2419_;
}
default: 
{
lean_object* v_a_2420_; lean_object* v___x_2421_; 
lean_dec(v_h__11_2390_);
lean_dec(v_h__9_2388_);
lean_dec(v_h__8_2387_);
lean_dec(v_h__7_2386_);
lean_dec(v_h__6_2385_);
lean_dec(v_h__5_2384_);
lean_dec(v_h__4_2383_);
lean_dec(v_h__3_2382_);
lean_dec(v_h__2_2381_);
lean_dec(v_h__1_2380_);
v_a_2420_ = lean_ctor_get(v_l_2379_, 0);
lean_inc(v_a_2420_);
lean_dec_ref_known(v_l_2379_, 1);
v___x_2421_ = lean_apply_1(v_h__10_2389_, v_a_2420_);
return v___x_2421_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_normalizeAux_match__3_splitter(lean_object* v_motive_2422_, lean_object* v_l_2423_, lean_object* v_h__1_2424_, lean_object* v_h__2_2425_, lean_object* v_h__3_2426_, lean_object* v_h__4_2427_, lean_object* v_h__5_2428_, lean_object* v_h__6_2429_, lean_object* v_h__7_2430_, lean_object* v_h__8_2431_, lean_object* v_h__9_2432_, lean_object* v_h__10_2433_, lean_object* v_h__11_2434_){
_start:
{
switch(lean_obj_tag(v_l_2423_))
{
case 0:
{
lean_object* v___x_2435_; lean_object* v___x_2436_; 
lean_dec(v_h__11_2434_);
lean_dec(v_h__10_2433_);
lean_dec(v_h__9_2432_);
lean_dec(v_h__8_2431_);
lean_dec(v_h__7_2430_);
lean_dec(v_h__6_2429_);
lean_dec(v_h__5_2428_);
lean_dec(v_h__4_2427_);
lean_dec(v_h__3_2426_);
lean_dec(v_h__2_2425_);
v___x_2435_ = lean_box(0);
v___x_2436_ = lean_apply_1(v_h__1_2424_, v___x_2435_);
return v___x_2436_;
}
case 1:
{
lean_object* v_a_2437_; lean_object* v___x_2438_; 
lean_dec(v_h__11_2434_);
lean_dec(v_h__10_2433_);
lean_dec(v_h__9_2432_);
lean_dec(v_h__8_2431_);
lean_dec(v_h__7_2430_);
lean_dec(v_h__6_2429_);
lean_dec(v_h__5_2428_);
lean_dec(v_h__4_2427_);
lean_dec(v_h__2_2425_);
lean_dec(v_h__1_2424_);
v_a_2437_ = lean_ctor_get(v_l_2423_, 0);
lean_inc(v_a_2437_);
lean_dec_ref_known(v_l_2423_, 1);
v___x_2438_ = lean_apply_1(v_h__3_2426_, v_a_2437_);
return v___x_2438_;
}
case 2:
{
lean_object* v_a_2439_; lean_object* v_a_2440_; lean_object* v___x_2441_; 
lean_dec(v_h__11_2434_);
lean_dec(v_h__10_2433_);
lean_dec(v_h__9_2432_);
lean_dec(v_h__8_2431_);
lean_dec(v_h__7_2430_);
lean_dec(v_h__6_2429_);
lean_dec(v_h__5_2428_);
lean_dec(v_h__3_2426_);
lean_dec(v_h__2_2425_);
lean_dec(v_h__1_2424_);
v_a_2439_ = lean_ctor_get(v_l_2423_, 0);
lean_inc(v_a_2439_);
v_a_2440_ = lean_ctor_get(v_l_2423_, 1);
lean_inc(v_a_2440_);
lean_dec_ref_known(v_l_2423_, 2);
v___x_2441_ = lean_apply_2(v_h__4_2427_, v_a_2439_, v_a_2440_);
return v___x_2441_;
}
case 3:
{
lean_object* v_a_2442_; 
lean_dec(v_h__11_2434_);
lean_dec(v_h__10_2433_);
lean_dec(v_h__4_2427_);
lean_dec(v_h__3_2426_);
lean_dec(v_h__1_2424_);
v_a_2442_ = lean_ctor_get(v_l_2423_, 1);
switch(lean_obj_tag(v_a_2442_))
{
case 0:
{
lean_object* v_a_2443_; lean_object* v___x_2444_; 
lean_dec(v_h__9_2432_);
lean_dec(v_h__8_2431_);
lean_dec(v_h__7_2430_);
lean_dec(v_h__6_2429_);
lean_dec(v_h__5_2428_);
v_a_2443_ = lean_ctor_get(v_l_2423_, 0);
lean_inc(v_a_2443_);
lean_dec_ref_known(v_l_2423_, 2);
v___x_2444_ = lean_apply_1(v_h__2_2425_, v_a_2443_);
return v___x_2444_;
}
case 1:
{
lean_object* v_a_2445_; lean_object* v_a_2446_; lean_object* v___x_2447_; 
lean_inc_ref(v_a_2442_);
lean_dec(v_h__9_2432_);
lean_dec(v_h__8_2431_);
lean_dec(v_h__7_2430_);
lean_dec(v_h__6_2429_);
lean_dec(v_h__2_2425_);
v_a_2445_ = lean_ctor_get(v_l_2423_, 0);
lean_inc(v_a_2445_);
lean_dec_ref_known(v_l_2423_, 2);
v_a_2446_ = lean_ctor_get(v_a_2442_, 0);
lean_inc(v_a_2446_);
lean_dec_ref_known(v_a_2442_, 1);
v___x_2447_ = lean_apply_2(v_h__5_2428_, v_a_2445_, v_a_2446_);
return v___x_2447_;
}
case 2:
{
lean_object* v_a_2448_; lean_object* v_a_2449_; lean_object* v_a_2450_; lean_object* v___x_2451_; 
lean_inc_ref(v_a_2442_);
lean_dec(v_h__9_2432_);
lean_dec(v_h__8_2431_);
lean_dec(v_h__7_2430_);
lean_dec(v_h__5_2428_);
lean_dec(v_h__2_2425_);
v_a_2448_ = lean_ctor_get(v_l_2423_, 0);
lean_inc(v_a_2448_);
lean_dec_ref_known(v_l_2423_, 2);
v_a_2449_ = lean_ctor_get(v_a_2442_, 0);
lean_inc(v_a_2449_);
v_a_2450_ = lean_ctor_get(v_a_2442_, 1);
lean_inc(v_a_2450_);
lean_dec_ref_known(v_a_2442_, 2);
v___x_2451_ = lean_apply_3(v_h__6_2429_, v_a_2448_, v_a_2449_, v_a_2450_);
return v___x_2451_;
}
case 3:
{
lean_object* v_a_2452_; lean_object* v_a_2453_; lean_object* v_a_2454_; lean_object* v___x_2455_; 
lean_inc_ref(v_a_2442_);
lean_dec(v_h__9_2432_);
lean_dec(v_h__8_2431_);
lean_dec(v_h__6_2429_);
lean_dec(v_h__5_2428_);
lean_dec(v_h__2_2425_);
v_a_2452_ = lean_ctor_get(v_l_2423_, 0);
lean_inc(v_a_2452_);
lean_dec_ref_known(v_l_2423_, 2);
v_a_2453_ = lean_ctor_get(v_a_2442_, 0);
lean_inc(v_a_2453_);
v_a_2454_ = lean_ctor_get(v_a_2442_, 1);
lean_inc(v_a_2454_);
lean_dec_ref_known(v_a_2442_, 2);
v___x_2455_ = lean_apply_3(v_h__7_2430_, v_a_2452_, v_a_2453_, v_a_2454_);
return v___x_2455_;
}
case 4:
{
lean_object* v_a_2456_; lean_object* v_a_2457_; lean_object* v___x_2458_; 
lean_inc_ref(v_a_2442_);
lean_dec(v_h__9_2432_);
lean_dec(v_h__7_2430_);
lean_dec(v_h__6_2429_);
lean_dec(v_h__5_2428_);
lean_dec(v_h__2_2425_);
v_a_2456_ = lean_ctor_get(v_l_2423_, 0);
lean_inc(v_a_2456_);
lean_dec_ref_known(v_l_2423_, 2);
v_a_2457_ = lean_ctor_get(v_a_2442_, 0);
lean_inc(v_a_2457_);
lean_dec_ref_known(v_a_2442_, 1);
v___x_2458_ = lean_apply_2(v_h__8_2431_, v_a_2456_, v_a_2457_);
return v___x_2458_;
}
default: 
{
lean_object* v_a_2459_; lean_object* v_a_2460_; lean_object* v___x_2461_; 
lean_inc_ref(v_a_2442_);
lean_dec(v_h__8_2431_);
lean_dec(v_h__7_2430_);
lean_dec(v_h__6_2429_);
lean_dec(v_h__5_2428_);
lean_dec(v_h__2_2425_);
v_a_2459_ = lean_ctor_get(v_l_2423_, 0);
lean_inc(v_a_2459_);
lean_dec_ref_known(v_l_2423_, 2);
v_a_2460_ = lean_ctor_get(v_a_2442_, 0);
lean_inc(v_a_2460_);
lean_dec_ref_known(v_a_2442_, 1);
v___x_2461_ = lean_apply_2(v_h__9_2432_, v_a_2459_, v_a_2460_);
return v___x_2461_;
}
}
}
case 4:
{
lean_object* v_a_2462_; lean_object* v___x_2463_; 
lean_dec(v_h__10_2433_);
lean_dec(v_h__9_2432_);
lean_dec(v_h__8_2431_);
lean_dec(v_h__7_2430_);
lean_dec(v_h__6_2429_);
lean_dec(v_h__5_2428_);
lean_dec(v_h__4_2427_);
lean_dec(v_h__3_2426_);
lean_dec(v_h__2_2425_);
lean_dec(v_h__1_2424_);
v_a_2462_ = lean_ctor_get(v_l_2423_, 0);
lean_inc(v_a_2462_);
lean_dec_ref_known(v_l_2423_, 1);
v___x_2463_ = lean_apply_1(v_h__11_2434_, v_a_2462_);
return v___x_2463_;
}
default: 
{
lean_object* v_a_2464_; lean_object* v___x_2465_; 
lean_dec(v_h__11_2434_);
lean_dec(v_h__9_2432_);
lean_dec(v_h__8_2431_);
lean_dec(v_h__7_2430_);
lean_dec(v_h__6_2429_);
lean_dec(v_h__5_2428_);
lean_dec(v_h__4_2427_);
lean_dec(v_h__3_2426_);
lean_dec(v_h__2_2425_);
lean_dec(v_h__1_2424_);
v_a_2464_ = lean_ctor_get(v_l_2423_, 0);
lean_inc(v_a_2464_);
lean_dec_ref_known(v_l_2423_, 1);
v___x_2465_ = lean_apply_1(v_h__10_2433_, v_a_2464_);
return v___x_2465_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_normalizeAux_match__1_splitter___redArg(lean_object* v_x_2466_, lean_object* v_h__1_2467_, lean_object* v_h__2_2468_){
_start:
{
if (lean_obj_tag(v_x_2466_) == 0)
{
lean_object* v___x_2469_; lean_object* v___x_2470_; 
lean_dec(v_h__1_2467_);
v___x_2469_ = lean_box(0);
v___x_2470_ = lean_apply_1(v_h__2_2468_, v___x_2469_);
return v___x_2470_;
}
else
{
lean_object* v_val_2471_; lean_object* v___x_2472_; 
lean_dec(v_h__2_2468_);
v_val_2471_ = lean_ctor_get(v_x_2466_, 0);
lean_inc(v_val_2471_);
lean_dec_ref_known(v_x_2466_, 1);
v___x_2472_ = lean_apply_1(v_h__1_2467_, v_val_2471_);
return v___x_2472_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_normalizeAux_match__1_splitter(lean_object* v_motive_2473_, lean_object* v_x_2474_, lean_object* v_h__1_2475_, lean_object* v_h__2_2476_){
_start:
{
if (lean_obj_tag(v_x_2474_) == 0)
{
lean_object* v___x_2477_; lean_object* v___x_2478_; 
lean_dec(v_h__1_2475_);
v___x_2477_ = lean_box(0);
v___x_2478_ = lean_apply_1(v_h__2_2476_, v___x_2477_);
return v___x_2478_;
}
else
{
lean_object* v_val_2479_; lean_object* v___x_2480_; 
lean_dec(v_h__2_2476_);
v_val_2479_ = lean_ctor_get(v_x_2474_, 0);
lean_inc(v_val_2479_);
lean_dec_ref_known(v_x_2474_, 1);
v___x_2480_ = lean_apply_1(v_h__1_2475_, v_val_2479_);
return v___x_2480_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_subsumeVars(lean_object* v_x_2481_, lean_object* v_x_2482_){
_start:
{
if (lean_obj_tag(v_x_2481_) == 0)
{
lean_dec(v_x_2482_);
return v_x_2481_;
}
else
{
if (lean_obj_tag(v_x_2482_) == 0)
{
return v_x_2481_;
}
else
{
lean_object* v_head_2483_; lean_object* v_head_2484_; lean_object* v_tail_2485_; lean_object* v_tail_2486_; lean_object* v_var_2487_; lean_object* v_offset_2488_; lean_object* v_var_2489_; lean_object* v_offset_2490_; uint8_t v___x_2491_; 
v_head_2483_ = lean_ctor_get(v_x_2481_, 0);
v_head_2484_ = lean_ctor_get(v_x_2482_, 0);
v_tail_2485_ = lean_ctor_get(v_x_2481_, 1);
v_tail_2486_ = lean_ctor_get(v_x_2482_, 1);
v_var_2487_ = lean_ctor_get(v_head_2483_, 0);
v_offset_2488_ = lean_ctor_get(v_head_2483_, 1);
v_var_2489_ = lean_ctor_get(v_head_2484_, 0);
v_offset_2490_ = lean_ctor_get(v_head_2484_, 1);
v___x_2491_ = l_Lean_Name_cmp(v_var_2487_, v_var_2489_);
switch(v___x_2491_)
{
case 0:
{
lean_object* v___x_2493_; uint8_t v_isShared_2494_; uint8_t v_isSharedCheck_2499_; 
lean_inc(v_tail_2485_);
lean_inc(v_head_2483_);
v_isSharedCheck_2499_ = !lean_is_exclusive(v_x_2481_);
if (v_isSharedCheck_2499_ == 0)
{
lean_object* v_unused_2500_; lean_object* v_unused_2501_; 
v_unused_2500_ = lean_ctor_get(v_x_2481_, 1);
lean_dec(v_unused_2500_);
v_unused_2501_ = lean_ctor_get(v_x_2481_, 0);
lean_dec(v_unused_2501_);
v___x_2493_ = v_x_2481_;
v_isShared_2494_ = v_isSharedCheck_2499_;
goto v_resetjp_2492_;
}
else
{
lean_dec(v_x_2481_);
v___x_2493_ = lean_box(0);
v_isShared_2494_ = v_isSharedCheck_2499_;
goto v_resetjp_2492_;
}
v_resetjp_2492_:
{
lean_object* v___x_2495_; lean_object* v___x_2497_; 
v___x_2495_ = l_Lean_Level_Canonical_subsumeVars(v_tail_2485_, v_x_2482_);
if (v_isShared_2494_ == 0)
{
lean_ctor_set(v___x_2493_, 1, v___x_2495_);
v___x_2497_ = v___x_2493_;
goto v_reusejp_2496_;
}
else
{
lean_object* v_reuseFailAlloc_2498_; 
v_reuseFailAlloc_2498_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2498_, 0, v_head_2483_);
lean_ctor_set(v_reuseFailAlloc_2498_, 1, v___x_2495_);
v___x_2497_ = v_reuseFailAlloc_2498_;
goto v_reusejp_2496_;
}
v_reusejp_2496_:
{
return v___x_2497_;
}
}
}
case 1:
{
lean_object* v___x_2503_; uint8_t v_isShared_2504_; uint8_t v_isSharedCheck_2511_; 
lean_inc(v_offset_2490_);
lean_inc(v_tail_2486_);
lean_inc(v_tail_2485_);
lean_inc(v_head_2483_);
lean_dec_ref_known(v_x_2481_, 2);
v_isSharedCheck_2511_ = !lean_is_exclusive(v_x_2482_);
if (v_isSharedCheck_2511_ == 0)
{
lean_object* v_unused_2512_; lean_object* v_unused_2513_; 
v_unused_2512_ = lean_ctor_get(v_x_2482_, 1);
lean_dec(v_unused_2512_);
v_unused_2513_ = lean_ctor_get(v_x_2482_, 0);
lean_dec(v_unused_2513_);
v___x_2503_ = v_x_2482_;
v_isShared_2504_ = v_isSharedCheck_2511_;
goto v_resetjp_2502_;
}
else
{
lean_dec(v_x_2482_);
v___x_2503_ = lean_box(0);
v_isShared_2504_ = v_isSharedCheck_2511_;
goto v_resetjp_2502_;
}
v_resetjp_2502_:
{
uint8_t v___x_2505_; 
v___x_2505_ = lean_nat_dec_le(v_offset_2488_, v_offset_2490_);
lean_dec(v_offset_2490_);
if (v___x_2505_ == 0)
{
lean_object* v___x_2506_; lean_object* v___x_2508_; 
v___x_2506_ = l_Lean_Level_Canonical_subsumeVars(v_tail_2485_, v_tail_2486_);
if (v_isShared_2504_ == 0)
{
lean_ctor_set(v___x_2503_, 1, v___x_2506_);
lean_ctor_set(v___x_2503_, 0, v_head_2483_);
v___x_2508_ = v___x_2503_;
goto v_reusejp_2507_;
}
else
{
lean_object* v_reuseFailAlloc_2509_; 
v_reuseFailAlloc_2509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2509_, 0, v_head_2483_);
lean_ctor_set(v_reuseFailAlloc_2509_, 1, v___x_2506_);
v___x_2508_ = v_reuseFailAlloc_2509_;
goto v_reusejp_2507_;
}
v_reusejp_2507_:
{
return v___x_2508_;
}
}
else
{
lean_del_object(v___x_2503_);
lean_dec(v_head_2483_);
v_x_2481_ = v_tail_2485_;
v_x_2482_ = v_tail_2486_;
goto _start;
}
}
}
default: 
{
lean_inc(v_tail_2486_);
lean_dec_ref_known(v_x_2482_, 2);
v_x_2482_ = v_tail_2486_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subsumeVars_match__1_splitter___redArg(lean_object* v_x_2515_, lean_object* v_x_2516_, lean_object* v_h__1_2517_, lean_object* v_h__2_2518_, lean_object* v_h__3_2519_){
_start:
{
if (lean_obj_tag(v_x_2515_) == 0)
{
lean_object* v___x_2520_; 
lean_dec(v_h__3_2519_);
lean_dec(v_h__2_2518_);
v___x_2520_ = lean_apply_1(v_h__1_2517_, v_x_2516_);
return v___x_2520_;
}
else
{
lean_dec(v_h__1_2517_);
if (lean_obj_tag(v_x_2516_) == 0)
{
lean_object* v___x_2521_; 
lean_dec(v_h__3_2519_);
v___x_2521_ = lean_apply_2(v_h__2_2518_, v_x_2515_, lean_box(0));
return v___x_2521_;
}
else
{
lean_object* v_head_2522_; lean_object* v_tail_2523_; lean_object* v_head_2524_; lean_object* v_tail_2525_; lean_object* v___x_2526_; 
lean_dec(v_h__2_2518_);
v_head_2522_ = lean_ctor_get(v_x_2515_, 0);
lean_inc(v_head_2522_);
v_tail_2523_ = lean_ctor_get(v_x_2515_, 1);
lean_inc(v_tail_2523_);
lean_dec_ref_known(v_x_2515_, 2);
v_head_2524_ = lean_ctor_get(v_x_2516_, 0);
lean_inc(v_head_2524_);
v_tail_2525_ = lean_ctor_get(v_x_2516_, 1);
lean_inc(v_tail_2525_);
lean_dec_ref_known(v_x_2516_, 2);
v___x_2526_ = lean_apply_4(v_h__3_2519_, v_head_2522_, v_tail_2523_, v_head_2524_, v_tail_2525_);
return v___x_2526_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subsumeVars_match__1_splitter(lean_object* v_motive_2527_, lean_object* v_x_2528_, lean_object* v_x_2529_, lean_object* v_h__1_2530_, lean_object* v_h__2_2531_, lean_object* v_h__3_2532_){
_start:
{
if (lean_obj_tag(v_x_2528_) == 0)
{
lean_object* v___x_2533_; 
lean_dec(v_h__3_2532_);
lean_dec(v_h__2_2531_);
v___x_2533_ = lean_apply_1(v_h__1_2530_, v_x_2529_);
return v___x_2533_;
}
else
{
lean_dec(v_h__1_2530_);
if (lean_obj_tag(v_x_2529_) == 0)
{
lean_object* v___x_2534_; 
lean_dec(v_h__3_2532_);
v___x_2534_ = lean_apply_2(v_h__2_2531_, v_x_2528_, lean_box(0));
return v___x_2534_;
}
else
{
lean_object* v_head_2535_; lean_object* v_tail_2536_; lean_object* v_head_2537_; lean_object* v_tail_2538_; lean_object* v___x_2539_; 
lean_dec(v_h__2_2531_);
v_head_2535_ = lean_ctor_get(v_x_2528_, 0);
lean_inc(v_head_2535_);
v_tail_2536_ = lean_ctor_get(v_x_2528_, 1);
lean_inc(v_tail_2536_);
lean_dec_ref_known(v_x_2528_, 2);
v_head_2537_ = lean_ctor_get(v_x_2529_, 0);
lean_inc(v_head_2537_);
v_tail_2538_ = lean_ctor_get(v_x_2529_, 1);
lean_inc(v_tail_2538_);
lean_dec_ref_known(v_x_2529_, 2);
v___x_2539_ = lean_apply_4(v_h__3_2532_, v_head_2535_, v_tail_2536_, v_head_2537_, v_tail_2538_);
return v___x_2539_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subset_match__1_splitter___redArg(uint8_t v_x_2540_, lean_object* v_h__1_2541_, lean_object* v_h__2_2542_, lean_object* v_h__3_2543_){
_start:
{
switch(v_x_2540_)
{
case 0:
{
lean_object* v___x_2544_; lean_object* v___x_2545_; 
lean_dec(v_h__3_2543_);
lean_dec(v_h__2_2542_);
v___x_2544_ = lean_box(0);
v___x_2545_ = lean_apply_1(v_h__1_2541_, v___x_2544_);
return v___x_2545_;
}
case 1:
{
lean_object* v___x_2546_; lean_object* v___x_2547_; 
lean_dec(v_h__3_2543_);
lean_dec(v_h__1_2541_);
v___x_2546_ = lean_box(0);
v___x_2547_ = lean_apply_1(v_h__2_2542_, v___x_2546_);
return v___x_2547_;
}
default: 
{
lean_object* v___x_2548_; lean_object* v___x_2549_; 
lean_dec(v_h__2_2542_);
lean_dec(v_h__1_2541_);
v___x_2548_ = lean_box(0);
v___x_2549_ = lean_apply_1(v_h__3_2543_, v___x_2548_);
return v___x_2549_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subset_match__1_splitter___redArg___boxed(lean_object* v_x_2550_, lean_object* v_h__1_2551_, lean_object* v_h__2_2552_, lean_object* v_h__3_2553_){
_start:
{
uint8_t v_x_33__boxed_2554_; lean_object* v_res_2555_; 
v_x_33__boxed_2554_ = lean_unbox(v_x_2550_);
v_res_2555_ = l___private_Lean_Level_0__Lean_Level_Canonical_subset_match__1_splitter___redArg(v_x_33__boxed_2554_, v_h__1_2551_, v_h__2_2552_, v_h__3_2553_);
return v_res_2555_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subset_match__1_splitter(lean_object* v_motive_2556_, uint8_t v_x_2557_, lean_object* v_h__1_2558_, lean_object* v_h__2_2559_, lean_object* v_h__3_2560_){
_start:
{
switch(v_x_2557_)
{
case 0:
{
lean_object* v___x_2561_; lean_object* v___x_2562_; 
lean_dec(v_h__3_2560_);
lean_dec(v_h__2_2559_);
v___x_2561_ = lean_box(0);
v___x_2562_ = lean_apply_1(v_h__1_2558_, v___x_2561_);
return v___x_2562_;
}
case 1:
{
lean_object* v___x_2563_; lean_object* v___x_2564_; 
lean_dec(v_h__3_2560_);
lean_dec(v_h__1_2558_);
v___x_2563_ = lean_box(0);
v___x_2564_ = lean_apply_1(v_h__2_2559_, v___x_2563_);
return v___x_2564_;
}
default: 
{
lean_object* v___x_2565_; lean_object* v___x_2566_; 
lean_dec(v_h__2_2559_);
lean_dec(v_h__1_2558_);
v___x_2565_ = lean_box(0);
v___x_2566_ = lean_apply_1(v_h__3_2560_, v___x_2565_);
return v___x_2566_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_Canonical_subset_match__1_splitter___boxed(lean_object* v_motive_2567_, lean_object* v_x_2568_, lean_object* v_h__1_2569_, lean_object* v_h__2_2570_, lean_object* v_h__3_2571_){
_start:
{
uint8_t v_x_48__boxed_2572_; lean_object* v_res_2573_; 
v_x_48__boxed_2572_ = lean_unbox(v_x_2568_);
v_res_2573_ = l___private_Lean_Level_0__Lean_Level_Canonical_subset_match__1_splitter(v_motive_2567_, v_x_48__boxed_2572_, v_h__1_2569_, v_h__2_2570_, v_h__3_2571_);
return v_res_2573_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Level_Canonical_Node_subsumeBy_spec__0(lean_object* v_x_2574_, lean_object* v_x_2575_){
_start:
{
if (lean_obj_tag(v_x_2575_) == 0)
{
lean_inc(v_x_2574_);
return v_x_2574_;
}
else
{
lean_object* v_head_2576_; lean_object* v_tail_2577_; lean_object* v_offset_2578_; uint8_t v___x_2579_; 
v_head_2576_ = lean_ctor_get(v_x_2575_, 0);
v_tail_2577_ = lean_ctor_get(v_x_2575_, 1);
v_offset_2578_ = lean_ctor_get(v_head_2576_, 1);
v___x_2579_ = lean_nat_dec_le(v_x_2574_, v_offset_2578_);
if (v___x_2579_ == 0)
{
v_x_2575_ = v_tail_2577_;
goto _start;
}
else
{
v_x_2574_ = v_offset_2578_;
v_x_2575_ = v_tail_2577_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Level_Canonical_Node_subsumeBy_spec__0___boxed(lean_object* v_x_2582_, lean_object* v_x_2583_){
_start:
{
lean_object* v_res_2584_; 
v_res_2584_ = l_List_foldl___at___00Lean_Level_Canonical_Node_subsumeBy_spec__0(v_x_2582_, v_x_2583_);
lean_dec(v_x_2583_);
lean_dec(v_x_2582_);
return v_res_2584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_Node_subsumeBy(uint8_t v_same_2585_, lean_object* v_n_u2081_2586_, lean_object* v_n_u2082_2587_){
_start:
{
lean_object* v_const_2588_; lean_object* v_var_2589_; lean_object* v___y_2591_; lean_object* v___x_2604_; uint8_t v___x_2605_; 
v_const_2588_ = lean_ctor_get(v_n_u2081_2586_, 0);
v_var_2589_ = lean_ctor_get(v_n_u2081_2586_, 1);
v___x_2604_ = lean_unsigned_to_nat(0u);
v___x_2605_ = lean_nat_dec_eq(v_const_2588_, v___x_2604_);
if (v___x_2605_ == 0)
{
if (v_same_2585_ == 0)
{
lean_object* v_const_2615_; uint8_t v___x_2616_; 
v_const_2615_ = lean_ctor_get(v_n_u2082_2587_, 0);
v___x_2616_ = lean_nat_dec_lt(v_const_2615_, v_const_2588_);
if (v___x_2616_ == 0)
{
lean_inc(v_var_2589_);
lean_dec_ref(v_n_u2081_2586_);
goto v___jp_2606_;
}
else
{
goto v___jp_2608_;
}
}
else
{
goto v___jp_2608_;
}
v___jp_2606_:
{
lean_object* v___x_2607_; 
v___x_2607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2607_, 0, v___x_2604_);
lean_ctor_set(v___x_2607_, 1, v_var_2589_);
v___y_2591_ = v___x_2607_;
goto v___jp_2590_;
}
v___jp_2608_:
{
lean_object* v_var_2609_; uint8_t v___x_2610_; 
v_var_2609_ = lean_ctor_get(v_n_u2082_2587_, 1);
v___x_2610_ = l_List_isEmpty___redArg(v_var_2609_);
if (v___x_2610_ == 0)
{
lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; uint8_t v___x_2614_; 
v___x_2611_ = l_List_foldl___at___00Lean_Level_Canonical_Node_subsumeBy_spec__0(v___x_2604_, v_var_2609_);
v___x_2612_ = lean_unsigned_to_nat(1u);
v___x_2613_ = lean_nat_add(v___x_2611_, v___x_2612_);
lean_dec(v___x_2611_);
v___x_2614_ = lean_nat_dec_lt(v___x_2613_, v_const_2588_);
lean_dec(v___x_2613_);
if (v___x_2614_ == 0)
{
lean_inc(v_var_2589_);
lean_dec_ref(v_n_u2081_2586_);
goto v___jp_2606_;
}
else
{
v___y_2591_ = v_n_u2081_2586_;
goto v___jp_2590_;
}
}
else
{
v___y_2591_ = v_n_u2081_2586_;
goto v___jp_2590_;
}
}
}
else
{
v___y_2591_ = v_n_u2081_2586_;
goto v___jp_2590_;
}
v___jp_2590_:
{
if (v_same_2585_ == 0)
{
lean_object* v_var_2592_; uint8_t v___x_2593_; 
v_var_2592_ = lean_ctor_get(v_n_u2082_2587_, 1);
lean_inc(v_var_2592_);
lean_dec_ref(v_n_u2082_2587_);
v___x_2593_ = l_List_isEmpty___redArg(v_var_2592_);
if (v___x_2593_ == 0)
{
lean_object* v_const_2594_; lean_object* v_var_2595_; lean_object* v___x_2597_; uint8_t v_isShared_2598_; uint8_t v_isSharedCheck_2603_; 
v_const_2594_ = lean_ctor_get(v___y_2591_, 0);
v_var_2595_ = lean_ctor_get(v___y_2591_, 1);
v_isSharedCheck_2603_ = !lean_is_exclusive(v___y_2591_);
if (v_isSharedCheck_2603_ == 0)
{
v___x_2597_ = v___y_2591_;
v_isShared_2598_ = v_isSharedCheck_2603_;
goto v_resetjp_2596_;
}
else
{
lean_inc(v_var_2595_);
lean_inc(v_const_2594_);
lean_dec(v___y_2591_);
v___x_2597_ = lean_box(0);
v_isShared_2598_ = v_isSharedCheck_2603_;
goto v_resetjp_2596_;
}
v_resetjp_2596_:
{
lean_object* v___x_2599_; lean_object* v___x_2601_; 
v___x_2599_ = l_Lean_Level_Canonical_subsumeVars(v_var_2595_, v_var_2592_);
if (v_isShared_2598_ == 0)
{
lean_ctor_set(v___x_2597_, 1, v___x_2599_);
v___x_2601_ = v___x_2597_;
goto v_reusejp_2600_;
}
else
{
lean_object* v_reuseFailAlloc_2602_; 
v_reuseFailAlloc_2602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2602_, 0, v_const_2594_);
lean_ctor_set(v_reuseFailAlloc_2602_, 1, v___x_2599_);
v___x_2601_ = v_reuseFailAlloc_2602_;
goto v_reusejp_2600_;
}
v_reusejp_2600_:
{
return v___x_2601_;
}
}
}
else
{
lean_dec(v_var_2592_);
return v___y_2591_;
}
}
else
{
lean_dec_ref(v_n_u2082_2587_);
return v___y_2591_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_Node_subsumeBy___boxed(lean_object* v_same_2617_, lean_object* v_n_u2081_2618_, lean_object* v_n_u2082_2619_){
_start:
{
uint8_t v_same_boxed_2620_; lean_object* v_res_2621_; 
v_same_boxed_2620_ = lean_unbox(v_same_2617_);
v_res_2621_ = l_Lean_Level_Canonical_Node_subsumeBy(v_same_boxed_2620_, v_n_u2081_2618_, v_n_u2082_2619_);
return v_res_2621_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_Node_subsume(lean_object* v_p_u2081_2622_, lean_object* v_n_u2081_2623_, lean_object* v_p_u2082_2624_, lean_object* v_n_u2082_2625_){
_start:
{
lean_object* v___x_2626_; uint8_t v___x_2627_; 
v___x_2626_ = ((lean_object*)(l_Lean_Level_Canonical_instOrdName___closed__0));
lean_inc(v_p_u2081_2622_);
lean_inc(v_p_u2082_2624_);
v___x_2627_ = l_Lean_Level_Canonical_subset___redArg(v___x_2626_, v_p_u2082_2624_, v_p_u2081_2622_);
if (v___x_2627_ == 0)
{
lean_dec_ref(v_n_u2082_2625_);
lean_dec(v_p_u2082_2624_);
lean_dec(v_p_u2081_2622_);
return v_n_u2081_2623_;
}
else
{
lean_object* v___x_2628_; lean_object* v___x_2629_; uint8_t v___x_2630_; lean_object* v___x_2631_; 
v___x_2628_ = l_List_lengthTR___redArg(v_p_u2081_2622_);
lean_dec(v_p_u2081_2622_);
v___x_2629_ = l_List_lengthTR___redArg(v_p_u2082_2624_);
lean_dec(v_p_u2082_2624_);
v___x_2630_ = lean_nat_dec_eq(v___x_2628_, v___x_2629_);
lean_dec(v___x_2629_);
lean_dec(v___x_2628_);
v___x_2631_ = l_Lean_Level_Canonical_Node_subsumeBy(v___x_2630_, v_n_u2081_2623_, v_n_u2082_2625_);
return v___x_2631_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_minimize_spec__0_spec__0(lean_object* v_p_u2081_2632_, lean_object* v_init_2633_, lean_object* v_x_2634_){
_start:
{
if (lean_obj_tag(v_x_2634_) == 0)
{
lean_object* v_k_2635_; lean_object* v_v_2636_; lean_object* v_l_2637_; lean_object* v_r_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; 
v_k_2635_ = lean_ctor_get(v_x_2634_, 1);
lean_inc(v_k_2635_);
v_v_2636_ = lean_ctor_get(v_x_2634_, 2);
lean_inc(v_v_2636_);
v_l_2637_ = lean_ctor_get(v_x_2634_, 3);
lean_inc(v_l_2637_);
v_r_2638_ = lean_ctor_get(v_x_2634_, 4);
lean_inc(v_r_2638_);
lean_dec_ref_known(v_x_2634_, 5);
lean_inc_n(v_p_u2081_2632_, 2);
v___x_2639_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_minimize_spec__0_spec__0(v_p_u2081_2632_, v_init_2633_, v_l_2637_);
v___x_2640_ = l_Lean_Level_Canonical_Node_subsume(v_p_u2081_2632_, v___x_2639_, v_k_2635_, v_v_2636_);
v_init_2633_ = v___x_2640_;
v_x_2634_ = v_r_2638_;
goto _start;
}
else
{
lean_dec(v_p_u2081_2632_);
return v_init_2633_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_minimize(lean_object* v_acc_2642_, lean_object* v_p_u2081_2643_, lean_object* v_n_u2081_2644_){
_start:
{
lean_object* v___x_2645_; 
v___x_2645_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_minimize_spec__0_spec__0(v_p_u2081_2643_, v_n_u2081_2644_, v_acc_2642_);
return v___x_2645_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_minimize_spec__0(lean_object* v_p_u2081_2646_, lean_object* v_init_2647_, lean_object* v_t_2648_){
_start:
{
lean_object* v___x_2649_; 
v___x_2649_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_minimize_spec__0_spec__0(v_p_u2081_2646_, v_init_2647_, v_t_2648_);
return v___x_2649_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__0___redArg(lean_object* v_k_2650_, lean_object* v_v_2651_, lean_object* v_t_2652_){
_start:
{
if (lean_obj_tag(v_t_2652_) == 0)
{
lean_object* v_size_2653_; lean_object* v_k_2654_; lean_object* v_v_2655_; lean_object* v_l_2656_; lean_object* v_r_2657_; lean_object* v___x_2659_; uint8_t v_isShared_2660_; uint8_t v_isSharedCheck_2937_; 
v_size_2653_ = lean_ctor_get(v_t_2652_, 0);
v_k_2654_ = lean_ctor_get(v_t_2652_, 1);
v_v_2655_ = lean_ctor_get(v_t_2652_, 2);
v_l_2656_ = lean_ctor_get(v_t_2652_, 3);
v_r_2657_ = lean_ctor_get(v_t_2652_, 4);
v_isSharedCheck_2937_ = !lean_is_exclusive(v_t_2652_);
if (v_isSharedCheck_2937_ == 0)
{
v___x_2659_ = v_t_2652_;
v_isShared_2660_ = v_isSharedCheck_2937_;
goto v_resetjp_2658_;
}
else
{
lean_inc(v_r_2657_);
lean_inc(v_l_2656_);
lean_inc(v_v_2655_);
lean_inc(v_k_2654_);
lean_inc(v_size_2653_);
lean_dec(v_t_2652_);
v___x_2659_ = lean_box(0);
v_isShared_2660_ = v_isSharedCheck_2937_;
goto v_resetjp_2658_;
}
v_resetjp_2658_:
{
uint8_t v___x_2661_; 
v___x_2661_ = l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0(v_k_2650_, v_k_2654_);
switch(v___x_2661_)
{
case 0:
{
lean_object* v_impl_2662_; lean_object* v___x_2663_; 
lean_dec(v_size_2653_);
v_impl_2662_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__0___redArg(v_k_2650_, v_v_2651_, v_l_2656_);
v___x_2663_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_2657_) == 0)
{
lean_object* v_size_2664_; lean_object* v_size_2665_; lean_object* v_k_2666_; lean_object* v_v_2667_; lean_object* v_l_2668_; lean_object* v_r_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; uint8_t v___x_2672_; 
v_size_2664_ = lean_ctor_get(v_r_2657_, 0);
v_size_2665_ = lean_ctor_get(v_impl_2662_, 0);
v_k_2666_ = lean_ctor_get(v_impl_2662_, 1);
v_v_2667_ = lean_ctor_get(v_impl_2662_, 2);
v_l_2668_ = lean_ctor_get(v_impl_2662_, 3);
v_r_2669_ = lean_ctor_get(v_impl_2662_, 4);
lean_inc(v_r_2669_);
v___x_2670_ = lean_unsigned_to_nat(3u);
v___x_2671_ = lean_nat_mul(v___x_2670_, v_size_2664_);
v___x_2672_ = lean_nat_dec_lt(v___x_2671_, v_size_2665_);
lean_dec(v___x_2671_);
if (v___x_2672_ == 0)
{
lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2676_; 
lean_dec(v_r_2669_);
v___x_2673_ = lean_nat_add(v___x_2663_, v_size_2665_);
v___x_2674_ = lean_nat_add(v___x_2673_, v_size_2664_);
lean_dec(v___x_2673_);
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 3, v_impl_2662_);
lean_ctor_set(v___x_2659_, 0, v___x_2674_);
v___x_2676_ = v___x_2659_;
goto v_reusejp_2675_;
}
else
{
lean_object* v_reuseFailAlloc_2677_; 
v_reuseFailAlloc_2677_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2677_, 0, v___x_2674_);
lean_ctor_set(v_reuseFailAlloc_2677_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2677_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2677_, 3, v_impl_2662_);
lean_ctor_set(v_reuseFailAlloc_2677_, 4, v_r_2657_);
v___x_2676_ = v_reuseFailAlloc_2677_;
goto v_reusejp_2675_;
}
v_reusejp_2675_:
{
return v___x_2676_;
}
}
else
{
lean_object* v___x_2679_; uint8_t v_isShared_2680_; uint8_t v_isSharedCheck_2743_; 
lean_inc(v_l_2668_);
lean_inc(v_v_2667_);
lean_inc(v_k_2666_);
lean_inc(v_size_2665_);
v_isSharedCheck_2743_ = !lean_is_exclusive(v_impl_2662_);
if (v_isSharedCheck_2743_ == 0)
{
lean_object* v_unused_2744_; lean_object* v_unused_2745_; lean_object* v_unused_2746_; lean_object* v_unused_2747_; lean_object* v_unused_2748_; 
v_unused_2744_ = lean_ctor_get(v_impl_2662_, 4);
lean_dec(v_unused_2744_);
v_unused_2745_ = lean_ctor_get(v_impl_2662_, 3);
lean_dec(v_unused_2745_);
v_unused_2746_ = lean_ctor_get(v_impl_2662_, 2);
lean_dec(v_unused_2746_);
v_unused_2747_ = lean_ctor_get(v_impl_2662_, 1);
lean_dec(v_unused_2747_);
v_unused_2748_ = lean_ctor_get(v_impl_2662_, 0);
lean_dec(v_unused_2748_);
v___x_2679_ = v_impl_2662_;
v_isShared_2680_ = v_isSharedCheck_2743_;
goto v_resetjp_2678_;
}
else
{
lean_dec(v_impl_2662_);
v___x_2679_ = lean_box(0);
v_isShared_2680_ = v_isSharedCheck_2743_;
goto v_resetjp_2678_;
}
v_resetjp_2678_:
{
lean_object* v_size_2681_; lean_object* v_size_2682_; lean_object* v_k_2683_; lean_object* v_v_2684_; lean_object* v_l_2685_; lean_object* v_r_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; uint8_t v___x_2689_; 
v_size_2681_ = lean_ctor_get(v_l_2668_, 0);
v_size_2682_ = lean_ctor_get(v_r_2669_, 0);
v_k_2683_ = lean_ctor_get(v_r_2669_, 1);
v_v_2684_ = lean_ctor_get(v_r_2669_, 2);
v_l_2685_ = lean_ctor_get(v_r_2669_, 3);
v_r_2686_ = lean_ctor_get(v_r_2669_, 4);
v___x_2687_ = lean_unsigned_to_nat(2u);
v___x_2688_ = lean_nat_mul(v___x_2687_, v_size_2681_);
v___x_2689_ = lean_nat_dec_lt(v_size_2682_, v___x_2688_);
lean_dec(v___x_2688_);
if (v___x_2689_ == 0)
{
lean_object* v___x_2691_; uint8_t v_isShared_2692_; uint8_t v_isSharedCheck_2718_; 
lean_inc(v_r_2686_);
lean_inc(v_l_2685_);
lean_inc(v_v_2684_);
lean_inc(v_k_2683_);
v_isSharedCheck_2718_ = !lean_is_exclusive(v_r_2669_);
if (v_isSharedCheck_2718_ == 0)
{
lean_object* v_unused_2719_; lean_object* v_unused_2720_; lean_object* v_unused_2721_; lean_object* v_unused_2722_; lean_object* v_unused_2723_; 
v_unused_2719_ = lean_ctor_get(v_r_2669_, 4);
lean_dec(v_unused_2719_);
v_unused_2720_ = lean_ctor_get(v_r_2669_, 3);
lean_dec(v_unused_2720_);
v_unused_2721_ = lean_ctor_get(v_r_2669_, 2);
lean_dec(v_unused_2721_);
v_unused_2722_ = lean_ctor_get(v_r_2669_, 1);
lean_dec(v_unused_2722_);
v_unused_2723_ = lean_ctor_get(v_r_2669_, 0);
lean_dec(v_unused_2723_);
v___x_2691_ = v_r_2669_;
v_isShared_2692_ = v_isSharedCheck_2718_;
goto v_resetjp_2690_;
}
else
{
lean_dec(v_r_2669_);
v___x_2691_ = lean_box(0);
v_isShared_2692_ = v_isSharedCheck_2718_;
goto v_resetjp_2690_;
}
v_resetjp_2690_:
{
lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___y_2696_; lean_object* v___y_2697_; lean_object* v___y_2698_; lean_object* v___x_2706_; lean_object* v___y_2708_; 
v___x_2693_ = lean_nat_add(v___x_2663_, v_size_2665_);
lean_dec(v_size_2665_);
v___x_2694_ = lean_nat_add(v___x_2693_, v_size_2664_);
lean_dec(v___x_2693_);
v___x_2706_ = lean_nat_add(v___x_2663_, v_size_2681_);
if (lean_obj_tag(v_l_2685_) == 0)
{
lean_object* v_size_2716_; 
v_size_2716_ = lean_ctor_get(v_l_2685_, 0);
lean_inc(v_size_2716_);
v___y_2708_ = v_size_2716_;
goto v___jp_2707_;
}
else
{
lean_object* v___x_2717_; 
v___x_2717_ = lean_unsigned_to_nat(0u);
v___y_2708_ = v___x_2717_;
goto v___jp_2707_;
}
v___jp_2695_:
{
lean_object* v___x_2699_; lean_object* v___x_2701_; 
v___x_2699_ = lean_nat_add(v___y_2697_, v___y_2698_);
lean_dec(v___y_2698_);
lean_dec(v___y_2697_);
if (v_isShared_2692_ == 0)
{
lean_ctor_set(v___x_2691_, 4, v_r_2657_);
lean_ctor_set(v___x_2691_, 3, v_r_2686_);
lean_ctor_set(v___x_2691_, 2, v_v_2655_);
lean_ctor_set(v___x_2691_, 1, v_k_2654_);
lean_ctor_set(v___x_2691_, 0, v___x_2699_);
v___x_2701_ = v___x_2691_;
goto v_reusejp_2700_;
}
else
{
lean_object* v_reuseFailAlloc_2705_; 
v_reuseFailAlloc_2705_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2705_, 0, v___x_2699_);
lean_ctor_set(v_reuseFailAlloc_2705_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2705_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2705_, 3, v_r_2686_);
lean_ctor_set(v_reuseFailAlloc_2705_, 4, v_r_2657_);
v___x_2701_ = v_reuseFailAlloc_2705_;
goto v_reusejp_2700_;
}
v_reusejp_2700_:
{
lean_object* v___x_2703_; 
if (v_isShared_2680_ == 0)
{
lean_ctor_set(v___x_2679_, 4, v___x_2701_);
lean_ctor_set(v___x_2679_, 3, v___y_2696_);
lean_ctor_set(v___x_2679_, 2, v_v_2684_);
lean_ctor_set(v___x_2679_, 1, v_k_2683_);
lean_ctor_set(v___x_2679_, 0, v___x_2694_);
v___x_2703_ = v___x_2679_;
goto v_reusejp_2702_;
}
else
{
lean_object* v_reuseFailAlloc_2704_; 
v_reuseFailAlloc_2704_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2704_, 0, v___x_2694_);
lean_ctor_set(v_reuseFailAlloc_2704_, 1, v_k_2683_);
lean_ctor_set(v_reuseFailAlloc_2704_, 2, v_v_2684_);
lean_ctor_set(v_reuseFailAlloc_2704_, 3, v___y_2696_);
lean_ctor_set(v_reuseFailAlloc_2704_, 4, v___x_2701_);
v___x_2703_ = v_reuseFailAlloc_2704_;
goto v_reusejp_2702_;
}
v_reusejp_2702_:
{
return v___x_2703_;
}
}
}
v___jp_2707_:
{
lean_object* v___x_2709_; lean_object* v___x_2711_; 
v___x_2709_ = lean_nat_add(v___x_2706_, v___y_2708_);
lean_dec(v___y_2708_);
lean_dec(v___x_2706_);
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 4, v_l_2685_);
lean_ctor_set(v___x_2659_, 3, v_l_2668_);
lean_ctor_set(v___x_2659_, 2, v_v_2667_);
lean_ctor_set(v___x_2659_, 1, v_k_2666_);
lean_ctor_set(v___x_2659_, 0, v___x_2709_);
v___x_2711_ = v___x_2659_;
goto v_reusejp_2710_;
}
else
{
lean_object* v_reuseFailAlloc_2715_; 
v_reuseFailAlloc_2715_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2715_, 0, v___x_2709_);
lean_ctor_set(v_reuseFailAlloc_2715_, 1, v_k_2666_);
lean_ctor_set(v_reuseFailAlloc_2715_, 2, v_v_2667_);
lean_ctor_set(v_reuseFailAlloc_2715_, 3, v_l_2668_);
lean_ctor_set(v_reuseFailAlloc_2715_, 4, v_l_2685_);
v___x_2711_ = v_reuseFailAlloc_2715_;
goto v_reusejp_2710_;
}
v_reusejp_2710_:
{
lean_object* v___x_2712_; 
v___x_2712_ = lean_nat_add(v___x_2663_, v_size_2664_);
if (lean_obj_tag(v_r_2686_) == 0)
{
lean_object* v_size_2713_; 
v_size_2713_ = lean_ctor_get(v_r_2686_, 0);
lean_inc(v_size_2713_);
v___y_2696_ = v___x_2711_;
v___y_2697_ = v___x_2712_;
v___y_2698_ = v_size_2713_;
goto v___jp_2695_;
}
else
{
lean_object* v___x_2714_; 
v___x_2714_ = lean_unsigned_to_nat(0u);
v___y_2696_ = v___x_2711_;
v___y_2697_ = v___x_2712_;
v___y_2698_ = v___x_2714_;
goto v___jp_2695_;
}
}
}
}
}
else
{
lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2729_; 
lean_del_object(v___x_2659_);
v___x_2724_ = lean_nat_add(v___x_2663_, v_size_2665_);
lean_dec(v_size_2665_);
v___x_2725_ = lean_nat_add(v___x_2724_, v_size_2664_);
lean_dec(v___x_2724_);
v___x_2726_ = lean_nat_add(v___x_2663_, v_size_2664_);
v___x_2727_ = lean_nat_add(v___x_2726_, v_size_2682_);
lean_dec(v___x_2726_);
lean_inc_ref(v_r_2657_);
if (v_isShared_2680_ == 0)
{
lean_ctor_set(v___x_2679_, 4, v_r_2657_);
lean_ctor_set(v___x_2679_, 3, v_r_2669_);
lean_ctor_set(v___x_2679_, 2, v_v_2655_);
lean_ctor_set(v___x_2679_, 1, v_k_2654_);
lean_ctor_set(v___x_2679_, 0, v___x_2727_);
v___x_2729_ = v___x_2679_;
goto v_reusejp_2728_;
}
else
{
lean_object* v_reuseFailAlloc_2742_; 
v_reuseFailAlloc_2742_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2742_, 0, v___x_2727_);
lean_ctor_set(v_reuseFailAlloc_2742_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2742_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2742_, 3, v_r_2669_);
lean_ctor_set(v_reuseFailAlloc_2742_, 4, v_r_2657_);
v___x_2729_ = v_reuseFailAlloc_2742_;
goto v_reusejp_2728_;
}
v_reusejp_2728_:
{
lean_object* v___x_2731_; uint8_t v_isShared_2732_; uint8_t v_isSharedCheck_2736_; 
v_isSharedCheck_2736_ = !lean_is_exclusive(v_r_2657_);
if (v_isSharedCheck_2736_ == 0)
{
lean_object* v_unused_2737_; lean_object* v_unused_2738_; lean_object* v_unused_2739_; lean_object* v_unused_2740_; lean_object* v_unused_2741_; 
v_unused_2737_ = lean_ctor_get(v_r_2657_, 4);
lean_dec(v_unused_2737_);
v_unused_2738_ = lean_ctor_get(v_r_2657_, 3);
lean_dec(v_unused_2738_);
v_unused_2739_ = lean_ctor_get(v_r_2657_, 2);
lean_dec(v_unused_2739_);
v_unused_2740_ = lean_ctor_get(v_r_2657_, 1);
lean_dec(v_unused_2740_);
v_unused_2741_ = lean_ctor_get(v_r_2657_, 0);
lean_dec(v_unused_2741_);
v___x_2731_ = v_r_2657_;
v_isShared_2732_ = v_isSharedCheck_2736_;
goto v_resetjp_2730_;
}
else
{
lean_dec(v_r_2657_);
v___x_2731_ = lean_box(0);
v_isShared_2732_ = v_isSharedCheck_2736_;
goto v_resetjp_2730_;
}
v_resetjp_2730_:
{
lean_object* v___x_2734_; 
if (v_isShared_2732_ == 0)
{
lean_ctor_set(v___x_2731_, 4, v___x_2729_);
lean_ctor_set(v___x_2731_, 3, v_l_2668_);
lean_ctor_set(v___x_2731_, 2, v_v_2667_);
lean_ctor_set(v___x_2731_, 1, v_k_2666_);
lean_ctor_set(v___x_2731_, 0, v___x_2725_);
v___x_2734_ = v___x_2731_;
goto v_reusejp_2733_;
}
else
{
lean_object* v_reuseFailAlloc_2735_; 
v_reuseFailAlloc_2735_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2735_, 0, v___x_2725_);
lean_ctor_set(v_reuseFailAlloc_2735_, 1, v_k_2666_);
lean_ctor_set(v_reuseFailAlloc_2735_, 2, v_v_2667_);
lean_ctor_set(v_reuseFailAlloc_2735_, 3, v_l_2668_);
lean_ctor_set(v_reuseFailAlloc_2735_, 4, v___x_2729_);
v___x_2734_ = v_reuseFailAlloc_2735_;
goto v_reusejp_2733_;
}
v_reusejp_2733_:
{
return v___x_2734_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_2749_; 
v_l_2749_ = lean_ctor_get(v_impl_2662_, 3);
if (lean_obj_tag(v_l_2749_) == 0)
{
lean_object* v_r_2750_; lean_object* v_k_2751_; lean_object* v_v_2752_; lean_object* v___x_2754_; uint8_t v_isShared_2755_; uint8_t v_isSharedCheck_2763_; 
lean_inc_ref(v_l_2749_);
v_r_2750_ = lean_ctor_get(v_impl_2662_, 4);
v_k_2751_ = lean_ctor_get(v_impl_2662_, 1);
v_v_2752_ = lean_ctor_get(v_impl_2662_, 2);
v_isSharedCheck_2763_ = !lean_is_exclusive(v_impl_2662_);
if (v_isSharedCheck_2763_ == 0)
{
lean_object* v_unused_2764_; lean_object* v_unused_2765_; 
v_unused_2764_ = lean_ctor_get(v_impl_2662_, 3);
lean_dec(v_unused_2764_);
v_unused_2765_ = lean_ctor_get(v_impl_2662_, 0);
lean_dec(v_unused_2765_);
v___x_2754_ = v_impl_2662_;
v_isShared_2755_ = v_isSharedCheck_2763_;
goto v_resetjp_2753_;
}
else
{
lean_inc(v_r_2750_);
lean_inc(v_v_2752_);
lean_inc(v_k_2751_);
lean_dec(v_impl_2662_);
v___x_2754_ = lean_box(0);
v_isShared_2755_ = v_isSharedCheck_2763_;
goto v_resetjp_2753_;
}
v_resetjp_2753_:
{
lean_object* v___x_2756_; lean_object* v___x_2758_; 
v___x_2756_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_2750_);
if (v_isShared_2755_ == 0)
{
lean_ctor_set(v___x_2754_, 3, v_r_2750_);
lean_ctor_set(v___x_2754_, 2, v_v_2655_);
lean_ctor_set(v___x_2754_, 1, v_k_2654_);
lean_ctor_set(v___x_2754_, 0, v___x_2663_);
v___x_2758_ = v___x_2754_;
goto v_reusejp_2757_;
}
else
{
lean_object* v_reuseFailAlloc_2762_; 
v_reuseFailAlloc_2762_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2762_, 0, v___x_2663_);
lean_ctor_set(v_reuseFailAlloc_2762_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2762_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2762_, 3, v_r_2750_);
lean_ctor_set(v_reuseFailAlloc_2762_, 4, v_r_2750_);
v___x_2758_ = v_reuseFailAlloc_2762_;
goto v_reusejp_2757_;
}
v_reusejp_2757_:
{
lean_object* v___x_2760_; 
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 4, v___x_2758_);
lean_ctor_set(v___x_2659_, 3, v_l_2749_);
lean_ctor_set(v___x_2659_, 2, v_v_2752_);
lean_ctor_set(v___x_2659_, 1, v_k_2751_);
lean_ctor_set(v___x_2659_, 0, v___x_2756_);
v___x_2760_ = v___x_2659_;
goto v_reusejp_2759_;
}
else
{
lean_object* v_reuseFailAlloc_2761_; 
v_reuseFailAlloc_2761_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2761_, 0, v___x_2756_);
lean_ctor_set(v_reuseFailAlloc_2761_, 1, v_k_2751_);
lean_ctor_set(v_reuseFailAlloc_2761_, 2, v_v_2752_);
lean_ctor_set(v_reuseFailAlloc_2761_, 3, v_l_2749_);
lean_ctor_set(v_reuseFailAlloc_2761_, 4, v___x_2758_);
v___x_2760_ = v_reuseFailAlloc_2761_;
goto v_reusejp_2759_;
}
v_reusejp_2759_:
{
return v___x_2760_;
}
}
}
}
else
{
lean_object* v_r_2766_; 
v_r_2766_ = lean_ctor_get(v_impl_2662_, 4);
lean_inc(v_r_2766_);
if (lean_obj_tag(v_r_2766_) == 0)
{
lean_object* v_k_2767_; lean_object* v_v_2768_; lean_object* v___x_2770_; uint8_t v_isShared_2771_; uint8_t v_isSharedCheck_2791_; 
lean_inc(v_l_2749_);
v_k_2767_ = lean_ctor_get(v_impl_2662_, 1);
v_v_2768_ = lean_ctor_get(v_impl_2662_, 2);
v_isSharedCheck_2791_ = !lean_is_exclusive(v_impl_2662_);
if (v_isSharedCheck_2791_ == 0)
{
lean_object* v_unused_2792_; lean_object* v_unused_2793_; lean_object* v_unused_2794_; 
v_unused_2792_ = lean_ctor_get(v_impl_2662_, 4);
lean_dec(v_unused_2792_);
v_unused_2793_ = lean_ctor_get(v_impl_2662_, 3);
lean_dec(v_unused_2793_);
v_unused_2794_ = lean_ctor_get(v_impl_2662_, 0);
lean_dec(v_unused_2794_);
v___x_2770_ = v_impl_2662_;
v_isShared_2771_ = v_isSharedCheck_2791_;
goto v_resetjp_2769_;
}
else
{
lean_inc(v_v_2768_);
lean_inc(v_k_2767_);
lean_dec(v_impl_2662_);
v___x_2770_ = lean_box(0);
v_isShared_2771_ = v_isSharedCheck_2791_;
goto v_resetjp_2769_;
}
v_resetjp_2769_:
{
lean_object* v_k_2772_; lean_object* v_v_2773_; lean_object* v___x_2775_; uint8_t v_isShared_2776_; uint8_t v_isSharedCheck_2787_; 
v_k_2772_ = lean_ctor_get(v_r_2766_, 1);
v_v_2773_ = lean_ctor_get(v_r_2766_, 2);
v_isSharedCheck_2787_ = !lean_is_exclusive(v_r_2766_);
if (v_isSharedCheck_2787_ == 0)
{
lean_object* v_unused_2788_; lean_object* v_unused_2789_; lean_object* v_unused_2790_; 
v_unused_2788_ = lean_ctor_get(v_r_2766_, 4);
lean_dec(v_unused_2788_);
v_unused_2789_ = lean_ctor_get(v_r_2766_, 3);
lean_dec(v_unused_2789_);
v_unused_2790_ = lean_ctor_get(v_r_2766_, 0);
lean_dec(v_unused_2790_);
v___x_2775_ = v_r_2766_;
v_isShared_2776_ = v_isSharedCheck_2787_;
goto v_resetjp_2774_;
}
else
{
lean_inc(v_v_2773_);
lean_inc(v_k_2772_);
lean_dec(v_r_2766_);
v___x_2775_ = lean_box(0);
v_isShared_2776_ = v_isSharedCheck_2787_;
goto v_resetjp_2774_;
}
v_resetjp_2774_:
{
lean_object* v___x_2777_; lean_object* v___x_2779_; 
v___x_2777_ = lean_unsigned_to_nat(3u);
if (v_isShared_2776_ == 0)
{
lean_ctor_set(v___x_2775_, 4, v_l_2749_);
lean_ctor_set(v___x_2775_, 3, v_l_2749_);
lean_ctor_set(v___x_2775_, 2, v_v_2768_);
lean_ctor_set(v___x_2775_, 1, v_k_2767_);
lean_ctor_set(v___x_2775_, 0, v___x_2663_);
v___x_2779_ = v___x_2775_;
goto v_reusejp_2778_;
}
else
{
lean_object* v_reuseFailAlloc_2786_; 
v_reuseFailAlloc_2786_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2786_, 0, v___x_2663_);
lean_ctor_set(v_reuseFailAlloc_2786_, 1, v_k_2767_);
lean_ctor_set(v_reuseFailAlloc_2786_, 2, v_v_2768_);
lean_ctor_set(v_reuseFailAlloc_2786_, 3, v_l_2749_);
lean_ctor_set(v_reuseFailAlloc_2786_, 4, v_l_2749_);
v___x_2779_ = v_reuseFailAlloc_2786_;
goto v_reusejp_2778_;
}
v_reusejp_2778_:
{
lean_object* v___x_2781_; 
if (v_isShared_2771_ == 0)
{
lean_ctor_set(v___x_2770_, 4, v_l_2749_);
lean_ctor_set(v___x_2770_, 2, v_v_2655_);
lean_ctor_set(v___x_2770_, 1, v_k_2654_);
lean_ctor_set(v___x_2770_, 0, v___x_2663_);
v___x_2781_ = v___x_2770_;
goto v_reusejp_2780_;
}
else
{
lean_object* v_reuseFailAlloc_2785_; 
v_reuseFailAlloc_2785_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2785_, 0, v___x_2663_);
lean_ctor_set(v_reuseFailAlloc_2785_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2785_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2785_, 3, v_l_2749_);
lean_ctor_set(v_reuseFailAlloc_2785_, 4, v_l_2749_);
v___x_2781_ = v_reuseFailAlloc_2785_;
goto v_reusejp_2780_;
}
v_reusejp_2780_:
{
lean_object* v___x_2783_; 
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 4, v___x_2781_);
lean_ctor_set(v___x_2659_, 3, v___x_2779_);
lean_ctor_set(v___x_2659_, 2, v_v_2773_);
lean_ctor_set(v___x_2659_, 1, v_k_2772_);
lean_ctor_set(v___x_2659_, 0, v___x_2777_);
v___x_2783_ = v___x_2659_;
goto v_reusejp_2782_;
}
else
{
lean_object* v_reuseFailAlloc_2784_; 
v_reuseFailAlloc_2784_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2784_, 0, v___x_2777_);
lean_ctor_set(v_reuseFailAlloc_2784_, 1, v_k_2772_);
lean_ctor_set(v_reuseFailAlloc_2784_, 2, v_v_2773_);
lean_ctor_set(v_reuseFailAlloc_2784_, 3, v___x_2779_);
lean_ctor_set(v_reuseFailAlloc_2784_, 4, v___x_2781_);
v___x_2783_ = v_reuseFailAlloc_2784_;
goto v_reusejp_2782_;
}
v_reusejp_2782_:
{
return v___x_2783_;
}
}
}
}
}
}
else
{
lean_object* v___x_2795_; lean_object* v___x_2797_; 
v___x_2795_ = lean_unsigned_to_nat(2u);
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 4, v_r_2766_);
lean_ctor_set(v___x_2659_, 3, v_impl_2662_);
lean_ctor_set(v___x_2659_, 0, v___x_2795_);
v___x_2797_ = v___x_2659_;
goto v_reusejp_2796_;
}
else
{
lean_object* v_reuseFailAlloc_2798_; 
v_reuseFailAlloc_2798_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2798_, 0, v___x_2795_);
lean_ctor_set(v_reuseFailAlloc_2798_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2798_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2798_, 3, v_impl_2662_);
lean_ctor_set(v_reuseFailAlloc_2798_, 4, v_r_2766_);
v___x_2797_ = v_reuseFailAlloc_2798_;
goto v_reusejp_2796_;
}
v_reusejp_2796_:
{
return v___x_2797_;
}
}
}
}
}
case 1:
{
lean_object* v___x_2800_; 
lean_dec(v_v_2655_);
lean_dec(v_k_2654_);
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 2, v_v_2651_);
lean_ctor_set(v___x_2659_, 1, v_k_2650_);
v___x_2800_ = v___x_2659_;
goto v_reusejp_2799_;
}
else
{
lean_object* v_reuseFailAlloc_2801_; 
v_reuseFailAlloc_2801_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2801_, 0, v_size_2653_);
lean_ctor_set(v_reuseFailAlloc_2801_, 1, v_k_2650_);
lean_ctor_set(v_reuseFailAlloc_2801_, 2, v_v_2651_);
lean_ctor_set(v_reuseFailAlloc_2801_, 3, v_l_2656_);
lean_ctor_set(v_reuseFailAlloc_2801_, 4, v_r_2657_);
v___x_2800_ = v_reuseFailAlloc_2801_;
goto v_reusejp_2799_;
}
v_reusejp_2799_:
{
return v___x_2800_;
}
}
default: 
{
lean_object* v_impl_2802_; lean_object* v___x_2803_; 
lean_dec(v_size_2653_);
v_impl_2802_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__0___redArg(v_k_2650_, v_v_2651_, v_r_2657_);
v___x_2803_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_2656_) == 0)
{
lean_object* v_size_2804_; lean_object* v_size_2805_; lean_object* v_k_2806_; lean_object* v_v_2807_; lean_object* v_l_2808_; lean_object* v_r_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; uint8_t v___x_2812_; 
v_size_2804_ = lean_ctor_get(v_l_2656_, 0);
v_size_2805_ = lean_ctor_get(v_impl_2802_, 0);
v_k_2806_ = lean_ctor_get(v_impl_2802_, 1);
v_v_2807_ = lean_ctor_get(v_impl_2802_, 2);
v_l_2808_ = lean_ctor_get(v_impl_2802_, 3);
lean_inc(v_l_2808_);
v_r_2809_ = lean_ctor_get(v_impl_2802_, 4);
v___x_2810_ = lean_unsigned_to_nat(3u);
v___x_2811_ = lean_nat_mul(v___x_2810_, v_size_2804_);
v___x_2812_ = lean_nat_dec_lt(v___x_2811_, v_size_2805_);
lean_dec(v___x_2811_);
if (v___x_2812_ == 0)
{
lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2816_; 
lean_dec(v_l_2808_);
v___x_2813_ = lean_nat_add(v___x_2803_, v_size_2804_);
v___x_2814_ = lean_nat_add(v___x_2813_, v_size_2805_);
lean_dec(v___x_2813_);
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 4, v_impl_2802_);
lean_ctor_set(v___x_2659_, 0, v___x_2814_);
v___x_2816_ = v___x_2659_;
goto v_reusejp_2815_;
}
else
{
lean_object* v_reuseFailAlloc_2817_; 
v_reuseFailAlloc_2817_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2817_, 0, v___x_2814_);
lean_ctor_set(v_reuseFailAlloc_2817_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2817_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2817_, 3, v_l_2656_);
lean_ctor_set(v_reuseFailAlloc_2817_, 4, v_impl_2802_);
v___x_2816_ = v_reuseFailAlloc_2817_;
goto v_reusejp_2815_;
}
v_reusejp_2815_:
{
return v___x_2816_;
}
}
else
{
lean_object* v___x_2819_; uint8_t v_isShared_2820_; uint8_t v_isSharedCheck_2881_; 
lean_inc(v_r_2809_);
lean_inc(v_v_2807_);
lean_inc(v_k_2806_);
lean_inc(v_size_2805_);
v_isSharedCheck_2881_ = !lean_is_exclusive(v_impl_2802_);
if (v_isSharedCheck_2881_ == 0)
{
lean_object* v_unused_2882_; lean_object* v_unused_2883_; lean_object* v_unused_2884_; lean_object* v_unused_2885_; lean_object* v_unused_2886_; 
v_unused_2882_ = lean_ctor_get(v_impl_2802_, 4);
lean_dec(v_unused_2882_);
v_unused_2883_ = lean_ctor_get(v_impl_2802_, 3);
lean_dec(v_unused_2883_);
v_unused_2884_ = lean_ctor_get(v_impl_2802_, 2);
lean_dec(v_unused_2884_);
v_unused_2885_ = lean_ctor_get(v_impl_2802_, 1);
lean_dec(v_unused_2885_);
v_unused_2886_ = lean_ctor_get(v_impl_2802_, 0);
lean_dec(v_unused_2886_);
v___x_2819_ = v_impl_2802_;
v_isShared_2820_ = v_isSharedCheck_2881_;
goto v_resetjp_2818_;
}
else
{
lean_dec(v_impl_2802_);
v___x_2819_ = lean_box(0);
v_isShared_2820_ = v_isSharedCheck_2881_;
goto v_resetjp_2818_;
}
v_resetjp_2818_:
{
lean_object* v_size_2821_; lean_object* v_k_2822_; lean_object* v_v_2823_; lean_object* v_l_2824_; lean_object* v_r_2825_; lean_object* v_size_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; uint8_t v___x_2829_; 
v_size_2821_ = lean_ctor_get(v_l_2808_, 0);
v_k_2822_ = lean_ctor_get(v_l_2808_, 1);
v_v_2823_ = lean_ctor_get(v_l_2808_, 2);
v_l_2824_ = lean_ctor_get(v_l_2808_, 3);
v_r_2825_ = lean_ctor_get(v_l_2808_, 4);
v_size_2826_ = lean_ctor_get(v_r_2809_, 0);
v___x_2827_ = lean_unsigned_to_nat(2u);
v___x_2828_ = lean_nat_mul(v___x_2827_, v_size_2826_);
v___x_2829_ = lean_nat_dec_lt(v_size_2821_, v___x_2828_);
lean_dec(v___x_2828_);
if (v___x_2829_ == 0)
{
lean_object* v___x_2831_; uint8_t v_isShared_2832_; uint8_t v_isSharedCheck_2857_; 
lean_inc(v_r_2825_);
lean_inc(v_l_2824_);
lean_inc(v_v_2823_);
lean_inc(v_k_2822_);
v_isSharedCheck_2857_ = !lean_is_exclusive(v_l_2808_);
if (v_isSharedCheck_2857_ == 0)
{
lean_object* v_unused_2858_; lean_object* v_unused_2859_; lean_object* v_unused_2860_; lean_object* v_unused_2861_; lean_object* v_unused_2862_; 
v_unused_2858_ = lean_ctor_get(v_l_2808_, 4);
lean_dec(v_unused_2858_);
v_unused_2859_ = lean_ctor_get(v_l_2808_, 3);
lean_dec(v_unused_2859_);
v_unused_2860_ = lean_ctor_get(v_l_2808_, 2);
lean_dec(v_unused_2860_);
v_unused_2861_ = lean_ctor_get(v_l_2808_, 1);
lean_dec(v_unused_2861_);
v_unused_2862_ = lean_ctor_get(v_l_2808_, 0);
lean_dec(v_unused_2862_);
v___x_2831_ = v_l_2808_;
v_isShared_2832_ = v_isSharedCheck_2857_;
goto v_resetjp_2830_;
}
else
{
lean_dec(v_l_2808_);
v___x_2831_ = lean_box(0);
v_isShared_2832_ = v_isSharedCheck_2857_;
goto v_resetjp_2830_;
}
v_resetjp_2830_:
{
lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___y_2836_; lean_object* v___y_2837_; lean_object* v___y_2838_; lean_object* v___y_2847_; 
v___x_2833_ = lean_nat_add(v___x_2803_, v_size_2804_);
v___x_2834_ = lean_nat_add(v___x_2833_, v_size_2805_);
lean_dec(v_size_2805_);
if (lean_obj_tag(v_l_2824_) == 0)
{
lean_object* v_size_2855_; 
v_size_2855_ = lean_ctor_get(v_l_2824_, 0);
lean_inc(v_size_2855_);
v___y_2847_ = v_size_2855_;
goto v___jp_2846_;
}
else
{
lean_object* v___x_2856_; 
v___x_2856_ = lean_unsigned_to_nat(0u);
v___y_2847_ = v___x_2856_;
goto v___jp_2846_;
}
v___jp_2835_:
{
lean_object* v___x_2839_; lean_object* v___x_2841_; 
v___x_2839_ = lean_nat_add(v___y_2837_, v___y_2838_);
lean_dec(v___y_2838_);
lean_dec(v___y_2837_);
if (v_isShared_2832_ == 0)
{
lean_ctor_set(v___x_2831_, 4, v_r_2809_);
lean_ctor_set(v___x_2831_, 3, v_r_2825_);
lean_ctor_set(v___x_2831_, 2, v_v_2807_);
lean_ctor_set(v___x_2831_, 1, v_k_2806_);
lean_ctor_set(v___x_2831_, 0, v___x_2839_);
v___x_2841_ = v___x_2831_;
goto v_reusejp_2840_;
}
else
{
lean_object* v_reuseFailAlloc_2845_; 
v_reuseFailAlloc_2845_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2845_, 0, v___x_2839_);
lean_ctor_set(v_reuseFailAlloc_2845_, 1, v_k_2806_);
lean_ctor_set(v_reuseFailAlloc_2845_, 2, v_v_2807_);
lean_ctor_set(v_reuseFailAlloc_2845_, 3, v_r_2825_);
lean_ctor_set(v_reuseFailAlloc_2845_, 4, v_r_2809_);
v___x_2841_ = v_reuseFailAlloc_2845_;
goto v_reusejp_2840_;
}
v_reusejp_2840_:
{
lean_object* v___x_2843_; 
if (v_isShared_2820_ == 0)
{
lean_ctor_set(v___x_2819_, 4, v___x_2841_);
lean_ctor_set(v___x_2819_, 3, v___y_2836_);
lean_ctor_set(v___x_2819_, 2, v_v_2823_);
lean_ctor_set(v___x_2819_, 1, v_k_2822_);
lean_ctor_set(v___x_2819_, 0, v___x_2834_);
v___x_2843_ = v___x_2819_;
goto v_reusejp_2842_;
}
else
{
lean_object* v_reuseFailAlloc_2844_; 
v_reuseFailAlloc_2844_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2844_, 0, v___x_2834_);
lean_ctor_set(v_reuseFailAlloc_2844_, 1, v_k_2822_);
lean_ctor_set(v_reuseFailAlloc_2844_, 2, v_v_2823_);
lean_ctor_set(v_reuseFailAlloc_2844_, 3, v___y_2836_);
lean_ctor_set(v_reuseFailAlloc_2844_, 4, v___x_2841_);
v___x_2843_ = v_reuseFailAlloc_2844_;
goto v_reusejp_2842_;
}
v_reusejp_2842_:
{
return v___x_2843_;
}
}
}
v___jp_2846_:
{
lean_object* v___x_2848_; lean_object* v___x_2850_; 
v___x_2848_ = lean_nat_add(v___x_2833_, v___y_2847_);
lean_dec(v___y_2847_);
lean_dec(v___x_2833_);
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 4, v_l_2824_);
lean_ctor_set(v___x_2659_, 0, v___x_2848_);
v___x_2850_ = v___x_2659_;
goto v_reusejp_2849_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v___x_2848_);
lean_ctor_set(v_reuseFailAlloc_2854_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2854_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2854_, 3, v_l_2656_);
lean_ctor_set(v_reuseFailAlloc_2854_, 4, v_l_2824_);
v___x_2850_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2849_;
}
v_reusejp_2849_:
{
lean_object* v___x_2851_; 
v___x_2851_ = lean_nat_add(v___x_2803_, v_size_2826_);
if (lean_obj_tag(v_r_2825_) == 0)
{
lean_object* v_size_2852_; 
v_size_2852_ = lean_ctor_get(v_r_2825_, 0);
lean_inc(v_size_2852_);
v___y_2836_ = v___x_2850_;
v___y_2837_ = v___x_2851_;
v___y_2838_ = v_size_2852_;
goto v___jp_2835_;
}
else
{
lean_object* v___x_2853_; 
v___x_2853_ = lean_unsigned_to_nat(0u);
v___y_2836_ = v___x_2850_;
v___y_2837_ = v___x_2851_;
v___y_2838_ = v___x_2853_;
goto v___jp_2835_;
}
}
}
}
}
else
{
lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2867_; 
lean_del_object(v___x_2659_);
v___x_2863_ = lean_nat_add(v___x_2803_, v_size_2804_);
v___x_2864_ = lean_nat_add(v___x_2863_, v_size_2805_);
lean_dec(v_size_2805_);
v___x_2865_ = lean_nat_add(v___x_2863_, v_size_2821_);
lean_dec(v___x_2863_);
lean_inc_ref(v_l_2656_);
if (v_isShared_2820_ == 0)
{
lean_ctor_set(v___x_2819_, 4, v_l_2808_);
lean_ctor_set(v___x_2819_, 3, v_l_2656_);
lean_ctor_set(v___x_2819_, 2, v_v_2655_);
lean_ctor_set(v___x_2819_, 1, v_k_2654_);
lean_ctor_set(v___x_2819_, 0, v___x_2865_);
v___x_2867_ = v___x_2819_;
goto v_reusejp_2866_;
}
else
{
lean_object* v_reuseFailAlloc_2880_; 
v_reuseFailAlloc_2880_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2880_, 0, v___x_2865_);
lean_ctor_set(v_reuseFailAlloc_2880_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2880_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2880_, 3, v_l_2656_);
lean_ctor_set(v_reuseFailAlloc_2880_, 4, v_l_2808_);
v___x_2867_ = v_reuseFailAlloc_2880_;
goto v_reusejp_2866_;
}
v_reusejp_2866_:
{
lean_object* v___x_2869_; uint8_t v_isShared_2870_; uint8_t v_isSharedCheck_2874_; 
v_isSharedCheck_2874_ = !lean_is_exclusive(v_l_2656_);
if (v_isSharedCheck_2874_ == 0)
{
lean_object* v_unused_2875_; lean_object* v_unused_2876_; lean_object* v_unused_2877_; lean_object* v_unused_2878_; lean_object* v_unused_2879_; 
v_unused_2875_ = lean_ctor_get(v_l_2656_, 4);
lean_dec(v_unused_2875_);
v_unused_2876_ = lean_ctor_get(v_l_2656_, 3);
lean_dec(v_unused_2876_);
v_unused_2877_ = lean_ctor_get(v_l_2656_, 2);
lean_dec(v_unused_2877_);
v_unused_2878_ = lean_ctor_get(v_l_2656_, 1);
lean_dec(v_unused_2878_);
v_unused_2879_ = lean_ctor_get(v_l_2656_, 0);
lean_dec(v_unused_2879_);
v___x_2869_ = v_l_2656_;
v_isShared_2870_ = v_isSharedCheck_2874_;
goto v_resetjp_2868_;
}
else
{
lean_dec(v_l_2656_);
v___x_2869_ = lean_box(0);
v_isShared_2870_ = v_isSharedCheck_2874_;
goto v_resetjp_2868_;
}
v_resetjp_2868_:
{
lean_object* v___x_2872_; 
if (v_isShared_2870_ == 0)
{
lean_ctor_set(v___x_2869_, 4, v_r_2809_);
lean_ctor_set(v___x_2869_, 3, v___x_2867_);
lean_ctor_set(v___x_2869_, 2, v_v_2807_);
lean_ctor_set(v___x_2869_, 1, v_k_2806_);
lean_ctor_set(v___x_2869_, 0, v___x_2864_);
v___x_2872_ = v___x_2869_;
goto v_reusejp_2871_;
}
else
{
lean_object* v_reuseFailAlloc_2873_; 
v_reuseFailAlloc_2873_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2873_, 0, v___x_2864_);
lean_ctor_set(v_reuseFailAlloc_2873_, 1, v_k_2806_);
lean_ctor_set(v_reuseFailAlloc_2873_, 2, v_v_2807_);
lean_ctor_set(v_reuseFailAlloc_2873_, 3, v___x_2867_);
lean_ctor_set(v_reuseFailAlloc_2873_, 4, v_r_2809_);
v___x_2872_ = v_reuseFailAlloc_2873_;
goto v_reusejp_2871_;
}
v_reusejp_2871_:
{
return v___x_2872_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_2887_; 
v_l_2887_ = lean_ctor_get(v_impl_2802_, 3);
lean_inc(v_l_2887_);
if (lean_obj_tag(v_l_2887_) == 0)
{
lean_object* v_r_2888_; lean_object* v_k_2889_; lean_object* v_v_2890_; lean_object* v___x_2892_; uint8_t v_isShared_2893_; uint8_t v_isSharedCheck_2913_; 
v_r_2888_ = lean_ctor_get(v_impl_2802_, 4);
v_k_2889_ = lean_ctor_get(v_impl_2802_, 1);
v_v_2890_ = lean_ctor_get(v_impl_2802_, 2);
v_isSharedCheck_2913_ = !lean_is_exclusive(v_impl_2802_);
if (v_isSharedCheck_2913_ == 0)
{
lean_object* v_unused_2914_; lean_object* v_unused_2915_; 
v_unused_2914_ = lean_ctor_get(v_impl_2802_, 3);
lean_dec(v_unused_2914_);
v_unused_2915_ = lean_ctor_get(v_impl_2802_, 0);
lean_dec(v_unused_2915_);
v___x_2892_ = v_impl_2802_;
v_isShared_2893_ = v_isSharedCheck_2913_;
goto v_resetjp_2891_;
}
else
{
lean_inc(v_r_2888_);
lean_inc(v_v_2890_);
lean_inc(v_k_2889_);
lean_dec(v_impl_2802_);
v___x_2892_ = lean_box(0);
v_isShared_2893_ = v_isSharedCheck_2913_;
goto v_resetjp_2891_;
}
v_resetjp_2891_:
{
lean_object* v_k_2894_; lean_object* v_v_2895_; lean_object* v___x_2897_; uint8_t v_isShared_2898_; uint8_t v_isSharedCheck_2909_; 
v_k_2894_ = lean_ctor_get(v_l_2887_, 1);
v_v_2895_ = lean_ctor_get(v_l_2887_, 2);
v_isSharedCheck_2909_ = !lean_is_exclusive(v_l_2887_);
if (v_isSharedCheck_2909_ == 0)
{
lean_object* v_unused_2910_; lean_object* v_unused_2911_; lean_object* v_unused_2912_; 
v_unused_2910_ = lean_ctor_get(v_l_2887_, 4);
lean_dec(v_unused_2910_);
v_unused_2911_ = lean_ctor_get(v_l_2887_, 3);
lean_dec(v_unused_2911_);
v_unused_2912_ = lean_ctor_get(v_l_2887_, 0);
lean_dec(v_unused_2912_);
v___x_2897_ = v_l_2887_;
v_isShared_2898_ = v_isSharedCheck_2909_;
goto v_resetjp_2896_;
}
else
{
lean_inc(v_v_2895_);
lean_inc(v_k_2894_);
lean_dec(v_l_2887_);
v___x_2897_ = lean_box(0);
v_isShared_2898_ = v_isSharedCheck_2909_;
goto v_resetjp_2896_;
}
v_resetjp_2896_:
{
lean_object* v___x_2899_; lean_object* v___x_2901_; 
v___x_2899_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_2888_, 2);
if (v_isShared_2898_ == 0)
{
lean_ctor_set(v___x_2897_, 4, v_r_2888_);
lean_ctor_set(v___x_2897_, 3, v_r_2888_);
lean_ctor_set(v___x_2897_, 2, v_v_2655_);
lean_ctor_set(v___x_2897_, 1, v_k_2654_);
lean_ctor_set(v___x_2897_, 0, v___x_2803_);
v___x_2901_ = v___x_2897_;
goto v_reusejp_2900_;
}
else
{
lean_object* v_reuseFailAlloc_2908_; 
v_reuseFailAlloc_2908_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2908_, 0, v___x_2803_);
lean_ctor_set(v_reuseFailAlloc_2908_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2908_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2908_, 3, v_r_2888_);
lean_ctor_set(v_reuseFailAlloc_2908_, 4, v_r_2888_);
v___x_2901_ = v_reuseFailAlloc_2908_;
goto v_reusejp_2900_;
}
v_reusejp_2900_:
{
lean_object* v___x_2903_; 
lean_inc(v_r_2888_);
if (v_isShared_2893_ == 0)
{
lean_ctor_set(v___x_2892_, 3, v_r_2888_);
lean_ctor_set(v___x_2892_, 0, v___x_2803_);
v___x_2903_ = v___x_2892_;
goto v_reusejp_2902_;
}
else
{
lean_object* v_reuseFailAlloc_2907_; 
v_reuseFailAlloc_2907_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2907_, 0, v___x_2803_);
lean_ctor_set(v_reuseFailAlloc_2907_, 1, v_k_2889_);
lean_ctor_set(v_reuseFailAlloc_2907_, 2, v_v_2890_);
lean_ctor_set(v_reuseFailAlloc_2907_, 3, v_r_2888_);
lean_ctor_set(v_reuseFailAlloc_2907_, 4, v_r_2888_);
v___x_2903_ = v_reuseFailAlloc_2907_;
goto v_reusejp_2902_;
}
v_reusejp_2902_:
{
lean_object* v___x_2905_; 
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 4, v___x_2903_);
lean_ctor_set(v___x_2659_, 3, v___x_2901_);
lean_ctor_set(v___x_2659_, 2, v_v_2895_);
lean_ctor_set(v___x_2659_, 1, v_k_2894_);
lean_ctor_set(v___x_2659_, 0, v___x_2899_);
v___x_2905_ = v___x_2659_;
goto v_reusejp_2904_;
}
else
{
lean_object* v_reuseFailAlloc_2906_; 
v_reuseFailAlloc_2906_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2906_, 0, v___x_2899_);
lean_ctor_set(v_reuseFailAlloc_2906_, 1, v_k_2894_);
lean_ctor_set(v_reuseFailAlloc_2906_, 2, v_v_2895_);
lean_ctor_set(v_reuseFailAlloc_2906_, 3, v___x_2901_);
lean_ctor_set(v_reuseFailAlloc_2906_, 4, v___x_2903_);
v___x_2905_ = v_reuseFailAlloc_2906_;
goto v_reusejp_2904_;
}
v_reusejp_2904_:
{
return v___x_2905_;
}
}
}
}
}
}
else
{
lean_object* v_r_2916_; 
v_r_2916_ = lean_ctor_get(v_impl_2802_, 4);
lean_inc(v_r_2916_);
if (lean_obj_tag(v_r_2916_) == 0)
{
lean_object* v_k_2917_; lean_object* v_v_2918_; lean_object* v___x_2920_; uint8_t v_isShared_2921_; uint8_t v_isSharedCheck_2929_; 
v_k_2917_ = lean_ctor_get(v_impl_2802_, 1);
v_v_2918_ = lean_ctor_get(v_impl_2802_, 2);
v_isSharedCheck_2929_ = !lean_is_exclusive(v_impl_2802_);
if (v_isSharedCheck_2929_ == 0)
{
lean_object* v_unused_2930_; lean_object* v_unused_2931_; lean_object* v_unused_2932_; 
v_unused_2930_ = lean_ctor_get(v_impl_2802_, 4);
lean_dec(v_unused_2930_);
v_unused_2931_ = lean_ctor_get(v_impl_2802_, 3);
lean_dec(v_unused_2931_);
v_unused_2932_ = lean_ctor_get(v_impl_2802_, 0);
lean_dec(v_unused_2932_);
v___x_2920_ = v_impl_2802_;
v_isShared_2921_ = v_isSharedCheck_2929_;
goto v_resetjp_2919_;
}
else
{
lean_inc(v_v_2918_);
lean_inc(v_k_2917_);
lean_dec(v_impl_2802_);
v___x_2920_ = lean_box(0);
v_isShared_2921_ = v_isSharedCheck_2929_;
goto v_resetjp_2919_;
}
v_resetjp_2919_:
{
lean_object* v___x_2922_; lean_object* v___x_2924_; 
v___x_2922_ = lean_unsigned_to_nat(3u);
if (v_isShared_2921_ == 0)
{
lean_ctor_set(v___x_2920_, 4, v_l_2887_);
lean_ctor_set(v___x_2920_, 2, v_v_2655_);
lean_ctor_set(v___x_2920_, 1, v_k_2654_);
lean_ctor_set(v___x_2920_, 0, v___x_2803_);
v___x_2924_ = v___x_2920_;
goto v_reusejp_2923_;
}
else
{
lean_object* v_reuseFailAlloc_2928_; 
v_reuseFailAlloc_2928_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2928_, 0, v___x_2803_);
lean_ctor_set(v_reuseFailAlloc_2928_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2928_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2928_, 3, v_l_2887_);
lean_ctor_set(v_reuseFailAlloc_2928_, 4, v_l_2887_);
v___x_2924_ = v_reuseFailAlloc_2928_;
goto v_reusejp_2923_;
}
v_reusejp_2923_:
{
lean_object* v___x_2926_; 
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 4, v_r_2916_);
lean_ctor_set(v___x_2659_, 3, v___x_2924_);
lean_ctor_set(v___x_2659_, 2, v_v_2918_);
lean_ctor_set(v___x_2659_, 1, v_k_2917_);
lean_ctor_set(v___x_2659_, 0, v___x_2922_);
v___x_2926_ = v___x_2659_;
goto v_reusejp_2925_;
}
else
{
lean_object* v_reuseFailAlloc_2927_; 
v_reuseFailAlloc_2927_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2927_, 0, v___x_2922_);
lean_ctor_set(v_reuseFailAlloc_2927_, 1, v_k_2917_);
lean_ctor_set(v_reuseFailAlloc_2927_, 2, v_v_2918_);
lean_ctor_set(v_reuseFailAlloc_2927_, 3, v___x_2924_);
lean_ctor_set(v_reuseFailAlloc_2927_, 4, v_r_2916_);
v___x_2926_ = v_reuseFailAlloc_2927_;
goto v_reusejp_2925_;
}
v_reusejp_2925_:
{
return v___x_2926_;
}
}
}
}
else
{
lean_object* v___x_2933_; lean_object* v___x_2935_; 
v___x_2933_ = lean_unsigned_to_nat(2u);
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 4, v_impl_2802_);
lean_ctor_set(v___x_2659_, 3, v_r_2916_);
lean_ctor_set(v___x_2659_, 0, v___x_2933_);
v___x_2935_ = v___x_2659_;
goto v_reusejp_2934_;
}
else
{
lean_object* v_reuseFailAlloc_2936_; 
v_reuseFailAlloc_2936_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2936_, 0, v___x_2933_);
lean_ctor_set(v_reuseFailAlloc_2936_, 1, v_k_2654_);
lean_ctor_set(v_reuseFailAlloc_2936_, 2, v_v_2655_);
lean_ctor_set(v_reuseFailAlloc_2936_, 3, v_r_2916_);
lean_ctor_set(v_reuseFailAlloc_2936_, 4, v_impl_2802_);
v___x_2935_ = v_reuseFailAlloc_2936_;
goto v_reusejp_2934_;
}
v_reusejp_2934_:
{
return v___x_2935_;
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
lean_object* v___x_2938_; lean_object* v___x_2939_; 
v___x_2938_ = lean_unsigned_to_nat(1u);
v___x_2939_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2939_, 0, v___x_2938_);
lean_ctor_set(v___x_2939_, 1, v_k_2650_);
lean_ctor_set(v___x_2939_, 2, v_v_2651_);
lean_ctor_set(v___x_2939_, 3, v_t_2652_);
lean_ctor_set(v___x_2939_, 4, v_t_2652_);
return v___x_2939_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___redArg(lean_object* v_k_2940_, lean_object* v_t_2941_){
_start:
{
if (lean_obj_tag(v_t_2941_) == 0)
{
lean_object* v_k_2942_; lean_object* v_v_2943_; lean_object* v_l_2944_; lean_object* v_r_2945_; lean_object* v___x_2947_; uint8_t v_isShared_2948_; uint8_t v_isSharedCheck_3599_; 
v_k_2942_ = lean_ctor_get(v_t_2941_, 1);
v_v_2943_ = lean_ctor_get(v_t_2941_, 2);
v_l_2944_ = lean_ctor_get(v_t_2941_, 3);
v_r_2945_ = lean_ctor_get(v_t_2941_, 4);
v_isSharedCheck_3599_ = !lean_is_exclusive(v_t_2941_);
if (v_isSharedCheck_3599_ == 0)
{
lean_object* v_unused_3600_; 
v_unused_3600_ = lean_ctor_get(v_t_2941_, 0);
lean_dec(v_unused_3600_);
v___x_2947_ = v_t_2941_;
v_isShared_2948_ = v_isSharedCheck_3599_;
goto v_resetjp_2946_;
}
else
{
lean_inc(v_r_2945_);
lean_inc(v_l_2944_);
lean_inc(v_v_2943_);
lean_inc(v_k_2942_);
lean_dec(v_t_2941_);
v___x_2947_ = lean_box(0);
v_isShared_2948_ = v_isSharedCheck_3599_;
goto v_resetjp_2946_;
}
v_resetjp_2946_:
{
uint8_t v___x_2949_; 
v___x_2949_ = l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0(v_k_2940_, v_k_2942_);
switch(v___x_2949_)
{
case 0:
{
lean_object* v_impl_2950_; lean_object* v___x_2951_; 
v_impl_2950_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___redArg(v_k_2940_, v_l_2944_);
v___x_2951_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_2950_) == 0)
{
if (lean_obj_tag(v_r_2945_) == 0)
{
lean_object* v_size_2952_; lean_object* v_size_2953_; lean_object* v_k_2954_; lean_object* v_v_2955_; lean_object* v_l_2956_; lean_object* v_r_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; uint8_t v___x_2960_; 
v_size_2952_ = lean_ctor_get(v_impl_2950_, 0);
v_size_2953_ = lean_ctor_get(v_r_2945_, 0);
v_k_2954_ = lean_ctor_get(v_r_2945_, 1);
v_v_2955_ = lean_ctor_get(v_r_2945_, 2);
v_l_2956_ = lean_ctor_get(v_r_2945_, 3);
lean_inc(v_l_2956_);
v_r_2957_ = lean_ctor_get(v_r_2945_, 4);
v___x_2958_ = lean_unsigned_to_nat(3u);
v___x_2959_ = lean_nat_mul(v___x_2958_, v_size_2952_);
v___x_2960_ = lean_nat_dec_lt(v___x_2959_, v_size_2953_);
lean_dec(v___x_2959_);
if (v___x_2960_ == 0)
{
lean_object* v___x_2961_; lean_object* v___x_2962_; lean_object* v___x_2964_; 
lean_dec(v_l_2956_);
v___x_2961_ = lean_nat_add(v___x_2951_, v_size_2952_);
v___x_2962_ = lean_nat_add(v___x_2961_, v_size_2953_);
lean_dec(v___x_2961_);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 3, v_impl_2950_);
lean_ctor_set(v___x_2947_, 0, v___x_2962_);
v___x_2964_ = v___x_2947_;
goto v_reusejp_2963_;
}
else
{
lean_object* v_reuseFailAlloc_2965_; 
v_reuseFailAlloc_2965_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2965_, 0, v___x_2962_);
lean_ctor_set(v_reuseFailAlloc_2965_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_2965_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_2965_, 3, v_impl_2950_);
lean_ctor_set(v_reuseFailAlloc_2965_, 4, v_r_2945_);
v___x_2964_ = v_reuseFailAlloc_2965_;
goto v_reusejp_2963_;
}
v_reusejp_2963_:
{
return v___x_2964_;
}
}
else
{
lean_object* v___x_2967_; uint8_t v_isShared_2968_; uint8_t v_isSharedCheck_3029_; 
lean_inc(v_r_2957_);
lean_inc(v_v_2955_);
lean_inc(v_k_2954_);
lean_inc(v_size_2953_);
v_isSharedCheck_3029_ = !lean_is_exclusive(v_r_2945_);
if (v_isSharedCheck_3029_ == 0)
{
lean_object* v_unused_3030_; lean_object* v_unused_3031_; lean_object* v_unused_3032_; lean_object* v_unused_3033_; lean_object* v_unused_3034_; 
v_unused_3030_ = lean_ctor_get(v_r_2945_, 4);
lean_dec(v_unused_3030_);
v_unused_3031_ = lean_ctor_get(v_r_2945_, 3);
lean_dec(v_unused_3031_);
v_unused_3032_ = lean_ctor_get(v_r_2945_, 2);
lean_dec(v_unused_3032_);
v_unused_3033_ = lean_ctor_get(v_r_2945_, 1);
lean_dec(v_unused_3033_);
v_unused_3034_ = lean_ctor_get(v_r_2945_, 0);
lean_dec(v_unused_3034_);
v___x_2967_ = v_r_2945_;
v_isShared_2968_ = v_isSharedCheck_3029_;
goto v_resetjp_2966_;
}
else
{
lean_dec(v_r_2945_);
v___x_2967_ = lean_box(0);
v_isShared_2968_ = v_isSharedCheck_3029_;
goto v_resetjp_2966_;
}
v_resetjp_2966_:
{
lean_object* v_size_2969_; lean_object* v_k_2970_; lean_object* v_v_2971_; lean_object* v_l_2972_; lean_object* v_r_2973_; lean_object* v_size_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; uint8_t v___x_2977_; 
v_size_2969_ = lean_ctor_get(v_l_2956_, 0);
v_k_2970_ = lean_ctor_get(v_l_2956_, 1);
v_v_2971_ = lean_ctor_get(v_l_2956_, 2);
v_l_2972_ = lean_ctor_get(v_l_2956_, 3);
v_r_2973_ = lean_ctor_get(v_l_2956_, 4);
v_size_2974_ = lean_ctor_get(v_r_2957_, 0);
v___x_2975_ = lean_unsigned_to_nat(2u);
v___x_2976_ = lean_nat_mul(v___x_2975_, v_size_2974_);
v___x_2977_ = lean_nat_dec_lt(v_size_2969_, v___x_2976_);
lean_dec(v___x_2976_);
if (v___x_2977_ == 0)
{
lean_object* v___x_2979_; uint8_t v_isShared_2980_; uint8_t v_isSharedCheck_3005_; 
lean_inc(v_r_2973_);
lean_inc(v_l_2972_);
lean_inc(v_v_2971_);
lean_inc(v_k_2970_);
v_isSharedCheck_3005_ = !lean_is_exclusive(v_l_2956_);
if (v_isSharedCheck_3005_ == 0)
{
lean_object* v_unused_3006_; lean_object* v_unused_3007_; lean_object* v_unused_3008_; lean_object* v_unused_3009_; lean_object* v_unused_3010_; 
v_unused_3006_ = lean_ctor_get(v_l_2956_, 4);
lean_dec(v_unused_3006_);
v_unused_3007_ = lean_ctor_get(v_l_2956_, 3);
lean_dec(v_unused_3007_);
v_unused_3008_ = lean_ctor_get(v_l_2956_, 2);
lean_dec(v_unused_3008_);
v_unused_3009_ = lean_ctor_get(v_l_2956_, 1);
lean_dec(v_unused_3009_);
v_unused_3010_ = lean_ctor_get(v_l_2956_, 0);
lean_dec(v_unused_3010_);
v___x_2979_ = v_l_2956_;
v_isShared_2980_ = v_isSharedCheck_3005_;
goto v_resetjp_2978_;
}
else
{
lean_dec(v_l_2956_);
v___x_2979_ = lean_box(0);
v_isShared_2980_ = v_isSharedCheck_3005_;
goto v_resetjp_2978_;
}
v_resetjp_2978_:
{
lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___y_2984_; lean_object* v___y_2985_; lean_object* v___y_2986_; lean_object* v___y_2995_; 
v___x_2981_ = lean_nat_add(v___x_2951_, v_size_2952_);
v___x_2982_ = lean_nat_add(v___x_2981_, v_size_2953_);
lean_dec(v_size_2953_);
if (lean_obj_tag(v_l_2972_) == 0)
{
lean_object* v_size_3003_; 
v_size_3003_ = lean_ctor_get(v_l_2972_, 0);
lean_inc(v_size_3003_);
v___y_2995_ = v_size_3003_;
goto v___jp_2994_;
}
else
{
lean_object* v___x_3004_; 
v___x_3004_ = lean_unsigned_to_nat(0u);
v___y_2995_ = v___x_3004_;
goto v___jp_2994_;
}
v___jp_2983_:
{
lean_object* v___x_2987_; lean_object* v___x_2989_; 
v___x_2987_ = lean_nat_add(v___y_2985_, v___y_2986_);
lean_dec(v___y_2986_);
lean_dec(v___y_2985_);
if (v_isShared_2980_ == 0)
{
lean_ctor_set(v___x_2979_, 4, v_r_2957_);
lean_ctor_set(v___x_2979_, 3, v_r_2973_);
lean_ctor_set(v___x_2979_, 2, v_v_2955_);
lean_ctor_set(v___x_2979_, 1, v_k_2954_);
lean_ctor_set(v___x_2979_, 0, v___x_2987_);
v___x_2989_ = v___x_2979_;
goto v_reusejp_2988_;
}
else
{
lean_object* v_reuseFailAlloc_2993_; 
v_reuseFailAlloc_2993_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2993_, 0, v___x_2987_);
lean_ctor_set(v_reuseFailAlloc_2993_, 1, v_k_2954_);
lean_ctor_set(v_reuseFailAlloc_2993_, 2, v_v_2955_);
lean_ctor_set(v_reuseFailAlloc_2993_, 3, v_r_2973_);
lean_ctor_set(v_reuseFailAlloc_2993_, 4, v_r_2957_);
v___x_2989_ = v_reuseFailAlloc_2993_;
goto v_reusejp_2988_;
}
v_reusejp_2988_:
{
lean_object* v___x_2991_; 
if (v_isShared_2968_ == 0)
{
lean_ctor_set(v___x_2967_, 4, v___x_2989_);
lean_ctor_set(v___x_2967_, 3, v___y_2984_);
lean_ctor_set(v___x_2967_, 2, v_v_2971_);
lean_ctor_set(v___x_2967_, 1, v_k_2970_);
lean_ctor_set(v___x_2967_, 0, v___x_2982_);
v___x_2991_ = v___x_2967_;
goto v_reusejp_2990_;
}
else
{
lean_object* v_reuseFailAlloc_2992_; 
v_reuseFailAlloc_2992_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2992_, 0, v___x_2982_);
lean_ctor_set(v_reuseFailAlloc_2992_, 1, v_k_2970_);
lean_ctor_set(v_reuseFailAlloc_2992_, 2, v_v_2971_);
lean_ctor_set(v_reuseFailAlloc_2992_, 3, v___y_2984_);
lean_ctor_set(v_reuseFailAlloc_2992_, 4, v___x_2989_);
v___x_2991_ = v_reuseFailAlloc_2992_;
goto v_reusejp_2990_;
}
v_reusejp_2990_:
{
return v___x_2991_;
}
}
}
v___jp_2994_:
{
lean_object* v___x_2996_; lean_object* v___x_2998_; 
v___x_2996_ = lean_nat_add(v___x_2981_, v___y_2995_);
lean_dec(v___y_2995_);
lean_dec(v___x_2981_);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v_l_2972_);
lean_ctor_set(v___x_2947_, 3, v_impl_2950_);
lean_ctor_set(v___x_2947_, 0, v___x_2996_);
v___x_2998_ = v___x_2947_;
goto v_reusejp_2997_;
}
else
{
lean_object* v_reuseFailAlloc_3002_; 
v_reuseFailAlloc_3002_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3002_, 0, v___x_2996_);
lean_ctor_set(v_reuseFailAlloc_3002_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3002_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3002_, 3, v_impl_2950_);
lean_ctor_set(v_reuseFailAlloc_3002_, 4, v_l_2972_);
v___x_2998_ = v_reuseFailAlloc_3002_;
goto v_reusejp_2997_;
}
v_reusejp_2997_:
{
lean_object* v___x_2999_; 
v___x_2999_ = lean_nat_add(v___x_2951_, v_size_2974_);
if (lean_obj_tag(v_r_2973_) == 0)
{
lean_object* v_size_3000_; 
v_size_3000_ = lean_ctor_get(v_r_2973_, 0);
lean_inc(v_size_3000_);
v___y_2984_ = v___x_2998_;
v___y_2985_ = v___x_2999_;
v___y_2986_ = v_size_3000_;
goto v___jp_2983_;
}
else
{
lean_object* v___x_3001_; 
v___x_3001_ = lean_unsigned_to_nat(0u);
v___y_2984_ = v___x_2998_;
v___y_2985_ = v___x_2999_;
v___y_2986_ = v___x_3001_;
goto v___jp_2983_;
}
}
}
}
}
else
{
lean_object* v___x_3011_; lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v___x_3015_; 
lean_del_object(v___x_2947_);
v___x_3011_ = lean_nat_add(v___x_2951_, v_size_2952_);
v___x_3012_ = lean_nat_add(v___x_3011_, v_size_2953_);
lean_dec(v_size_2953_);
v___x_3013_ = lean_nat_add(v___x_3011_, v_size_2969_);
lean_dec(v___x_3011_);
lean_inc_ref(v_impl_2950_);
if (v_isShared_2968_ == 0)
{
lean_ctor_set(v___x_2967_, 4, v_l_2956_);
lean_ctor_set(v___x_2967_, 3, v_impl_2950_);
lean_ctor_set(v___x_2967_, 2, v_v_2943_);
lean_ctor_set(v___x_2967_, 1, v_k_2942_);
lean_ctor_set(v___x_2967_, 0, v___x_3013_);
v___x_3015_ = v___x_2967_;
goto v_reusejp_3014_;
}
else
{
lean_object* v_reuseFailAlloc_3028_; 
v_reuseFailAlloc_3028_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3028_, 0, v___x_3013_);
lean_ctor_set(v_reuseFailAlloc_3028_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3028_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3028_, 3, v_impl_2950_);
lean_ctor_set(v_reuseFailAlloc_3028_, 4, v_l_2956_);
v___x_3015_ = v_reuseFailAlloc_3028_;
goto v_reusejp_3014_;
}
v_reusejp_3014_:
{
lean_object* v___x_3017_; uint8_t v_isShared_3018_; uint8_t v_isSharedCheck_3022_; 
v_isSharedCheck_3022_ = !lean_is_exclusive(v_impl_2950_);
if (v_isSharedCheck_3022_ == 0)
{
lean_object* v_unused_3023_; lean_object* v_unused_3024_; lean_object* v_unused_3025_; lean_object* v_unused_3026_; lean_object* v_unused_3027_; 
v_unused_3023_ = lean_ctor_get(v_impl_2950_, 4);
lean_dec(v_unused_3023_);
v_unused_3024_ = lean_ctor_get(v_impl_2950_, 3);
lean_dec(v_unused_3024_);
v_unused_3025_ = lean_ctor_get(v_impl_2950_, 2);
lean_dec(v_unused_3025_);
v_unused_3026_ = lean_ctor_get(v_impl_2950_, 1);
lean_dec(v_unused_3026_);
v_unused_3027_ = lean_ctor_get(v_impl_2950_, 0);
lean_dec(v_unused_3027_);
v___x_3017_ = v_impl_2950_;
v_isShared_3018_ = v_isSharedCheck_3022_;
goto v_resetjp_3016_;
}
else
{
lean_dec(v_impl_2950_);
v___x_3017_ = lean_box(0);
v_isShared_3018_ = v_isSharedCheck_3022_;
goto v_resetjp_3016_;
}
v_resetjp_3016_:
{
lean_object* v___x_3020_; 
if (v_isShared_3018_ == 0)
{
lean_ctor_set(v___x_3017_, 4, v_r_2957_);
lean_ctor_set(v___x_3017_, 3, v___x_3015_);
lean_ctor_set(v___x_3017_, 2, v_v_2955_);
lean_ctor_set(v___x_3017_, 1, v_k_2954_);
lean_ctor_set(v___x_3017_, 0, v___x_3012_);
v___x_3020_ = v___x_3017_;
goto v_reusejp_3019_;
}
else
{
lean_object* v_reuseFailAlloc_3021_; 
v_reuseFailAlloc_3021_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3021_, 0, v___x_3012_);
lean_ctor_set(v_reuseFailAlloc_3021_, 1, v_k_2954_);
lean_ctor_set(v_reuseFailAlloc_3021_, 2, v_v_2955_);
lean_ctor_set(v_reuseFailAlloc_3021_, 3, v___x_3015_);
lean_ctor_set(v_reuseFailAlloc_3021_, 4, v_r_2957_);
v___x_3020_ = v_reuseFailAlloc_3021_;
goto v_reusejp_3019_;
}
v_reusejp_3019_:
{
return v___x_3020_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_3035_; lean_object* v___x_3036_; lean_object* v___x_3038_; 
v_size_3035_ = lean_ctor_get(v_impl_2950_, 0);
v___x_3036_ = lean_nat_add(v___x_2951_, v_size_3035_);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 3, v_impl_2950_);
lean_ctor_set(v___x_2947_, 0, v___x_3036_);
v___x_3038_ = v___x_2947_;
goto v_reusejp_3037_;
}
else
{
lean_object* v_reuseFailAlloc_3039_; 
v_reuseFailAlloc_3039_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3039_, 0, v___x_3036_);
lean_ctor_set(v_reuseFailAlloc_3039_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3039_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3039_, 3, v_impl_2950_);
lean_ctor_set(v_reuseFailAlloc_3039_, 4, v_r_2945_);
v___x_3038_ = v_reuseFailAlloc_3039_;
goto v_reusejp_3037_;
}
v_reusejp_3037_:
{
return v___x_3038_;
}
}
}
else
{
if (lean_obj_tag(v_r_2945_) == 0)
{
lean_object* v_l_3040_; 
v_l_3040_ = lean_ctor_get(v_r_2945_, 3);
lean_inc(v_l_3040_);
if (lean_obj_tag(v_l_3040_) == 0)
{
lean_object* v_r_3041_; 
v_r_3041_ = lean_ctor_get(v_r_2945_, 4);
lean_inc(v_r_3041_);
if (lean_obj_tag(v_r_3041_) == 0)
{
lean_object* v_size_3042_; lean_object* v_k_3043_; lean_object* v_v_3044_; lean_object* v___x_3046_; uint8_t v_isShared_3047_; uint8_t v_isSharedCheck_3057_; 
v_size_3042_ = lean_ctor_get(v_r_2945_, 0);
v_k_3043_ = lean_ctor_get(v_r_2945_, 1);
v_v_3044_ = lean_ctor_get(v_r_2945_, 2);
v_isSharedCheck_3057_ = !lean_is_exclusive(v_r_2945_);
if (v_isSharedCheck_3057_ == 0)
{
lean_object* v_unused_3058_; lean_object* v_unused_3059_; 
v_unused_3058_ = lean_ctor_get(v_r_2945_, 4);
lean_dec(v_unused_3058_);
v_unused_3059_ = lean_ctor_get(v_r_2945_, 3);
lean_dec(v_unused_3059_);
v___x_3046_ = v_r_2945_;
v_isShared_3047_ = v_isSharedCheck_3057_;
goto v_resetjp_3045_;
}
else
{
lean_inc(v_v_3044_);
lean_inc(v_k_3043_);
lean_inc(v_size_3042_);
lean_dec(v_r_2945_);
v___x_3046_ = lean_box(0);
v_isShared_3047_ = v_isSharedCheck_3057_;
goto v_resetjp_3045_;
}
v_resetjp_3045_:
{
lean_object* v_size_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3052_; 
v_size_3048_ = lean_ctor_get(v_l_3040_, 0);
v___x_3049_ = lean_nat_add(v___x_2951_, v_size_3042_);
lean_dec(v_size_3042_);
v___x_3050_ = lean_nat_add(v___x_2951_, v_size_3048_);
if (v_isShared_3047_ == 0)
{
lean_ctor_set(v___x_3046_, 4, v_l_3040_);
lean_ctor_set(v___x_3046_, 3, v_impl_2950_);
lean_ctor_set(v___x_3046_, 2, v_v_2943_);
lean_ctor_set(v___x_3046_, 1, v_k_2942_);
lean_ctor_set(v___x_3046_, 0, v___x_3050_);
v___x_3052_ = v___x_3046_;
goto v_reusejp_3051_;
}
else
{
lean_object* v_reuseFailAlloc_3056_; 
v_reuseFailAlloc_3056_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3056_, 0, v___x_3050_);
lean_ctor_set(v_reuseFailAlloc_3056_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3056_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3056_, 3, v_impl_2950_);
lean_ctor_set(v_reuseFailAlloc_3056_, 4, v_l_3040_);
v___x_3052_ = v_reuseFailAlloc_3056_;
goto v_reusejp_3051_;
}
v_reusejp_3051_:
{
lean_object* v___x_3054_; 
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v_r_3041_);
lean_ctor_set(v___x_2947_, 3, v___x_3052_);
lean_ctor_set(v___x_2947_, 2, v_v_3044_);
lean_ctor_set(v___x_2947_, 1, v_k_3043_);
lean_ctor_set(v___x_2947_, 0, v___x_3049_);
v___x_3054_ = v___x_2947_;
goto v_reusejp_3053_;
}
else
{
lean_object* v_reuseFailAlloc_3055_; 
v_reuseFailAlloc_3055_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3055_, 0, v___x_3049_);
lean_ctor_set(v_reuseFailAlloc_3055_, 1, v_k_3043_);
lean_ctor_set(v_reuseFailAlloc_3055_, 2, v_v_3044_);
lean_ctor_set(v_reuseFailAlloc_3055_, 3, v___x_3052_);
lean_ctor_set(v_reuseFailAlloc_3055_, 4, v_r_3041_);
v___x_3054_ = v_reuseFailAlloc_3055_;
goto v_reusejp_3053_;
}
v_reusejp_3053_:
{
return v___x_3054_;
}
}
}
}
else
{
lean_object* v_k_3060_; lean_object* v_v_3061_; lean_object* v___x_3063_; uint8_t v_isShared_3064_; uint8_t v_isSharedCheck_3084_; 
v_k_3060_ = lean_ctor_get(v_r_2945_, 1);
v_v_3061_ = lean_ctor_get(v_r_2945_, 2);
v_isSharedCheck_3084_ = !lean_is_exclusive(v_r_2945_);
if (v_isSharedCheck_3084_ == 0)
{
lean_object* v_unused_3085_; lean_object* v_unused_3086_; lean_object* v_unused_3087_; 
v_unused_3085_ = lean_ctor_get(v_r_2945_, 4);
lean_dec(v_unused_3085_);
v_unused_3086_ = lean_ctor_get(v_r_2945_, 3);
lean_dec(v_unused_3086_);
v_unused_3087_ = lean_ctor_get(v_r_2945_, 0);
lean_dec(v_unused_3087_);
v___x_3063_ = v_r_2945_;
v_isShared_3064_ = v_isSharedCheck_3084_;
goto v_resetjp_3062_;
}
else
{
lean_inc(v_v_3061_);
lean_inc(v_k_3060_);
lean_dec(v_r_2945_);
v___x_3063_ = lean_box(0);
v_isShared_3064_ = v_isSharedCheck_3084_;
goto v_resetjp_3062_;
}
v_resetjp_3062_:
{
lean_object* v_k_3065_; lean_object* v_v_3066_; lean_object* v___x_3068_; uint8_t v_isShared_3069_; uint8_t v_isSharedCheck_3080_; 
v_k_3065_ = lean_ctor_get(v_l_3040_, 1);
v_v_3066_ = lean_ctor_get(v_l_3040_, 2);
v_isSharedCheck_3080_ = !lean_is_exclusive(v_l_3040_);
if (v_isSharedCheck_3080_ == 0)
{
lean_object* v_unused_3081_; lean_object* v_unused_3082_; lean_object* v_unused_3083_; 
v_unused_3081_ = lean_ctor_get(v_l_3040_, 4);
lean_dec(v_unused_3081_);
v_unused_3082_ = lean_ctor_get(v_l_3040_, 3);
lean_dec(v_unused_3082_);
v_unused_3083_ = lean_ctor_get(v_l_3040_, 0);
lean_dec(v_unused_3083_);
v___x_3068_ = v_l_3040_;
v_isShared_3069_ = v_isSharedCheck_3080_;
goto v_resetjp_3067_;
}
else
{
lean_inc(v_v_3066_);
lean_inc(v_k_3065_);
lean_dec(v_l_3040_);
v___x_3068_ = lean_box(0);
v_isShared_3069_ = v_isSharedCheck_3080_;
goto v_resetjp_3067_;
}
v_resetjp_3067_:
{
lean_object* v___x_3070_; lean_object* v___x_3072_; 
v___x_3070_ = lean_unsigned_to_nat(3u);
if (v_isShared_3069_ == 0)
{
lean_ctor_set(v___x_3068_, 4, v_r_3041_);
lean_ctor_set(v___x_3068_, 3, v_r_3041_);
lean_ctor_set(v___x_3068_, 2, v_v_2943_);
lean_ctor_set(v___x_3068_, 1, v_k_2942_);
lean_ctor_set(v___x_3068_, 0, v___x_2951_);
v___x_3072_ = v___x_3068_;
goto v_reusejp_3071_;
}
else
{
lean_object* v_reuseFailAlloc_3079_; 
v_reuseFailAlloc_3079_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3079_, 0, v___x_2951_);
lean_ctor_set(v_reuseFailAlloc_3079_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3079_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3079_, 3, v_r_3041_);
lean_ctor_set(v_reuseFailAlloc_3079_, 4, v_r_3041_);
v___x_3072_ = v_reuseFailAlloc_3079_;
goto v_reusejp_3071_;
}
v_reusejp_3071_:
{
lean_object* v___x_3074_; 
if (v_isShared_3064_ == 0)
{
lean_ctor_set(v___x_3063_, 3, v_r_3041_);
lean_ctor_set(v___x_3063_, 0, v___x_2951_);
v___x_3074_ = v___x_3063_;
goto v_reusejp_3073_;
}
else
{
lean_object* v_reuseFailAlloc_3078_; 
v_reuseFailAlloc_3078_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3078_, 0, v___x_2951_);
lean_ctor_set(v_reuseFailAlloc_3078_, 1, v_k_3060_);
lean_ctor_set(v_reuseFailAlloc_3078_, 2, v_v_3061_);
lean_ctor_set(v_reuseFailAlloc_3078_, 3, v_r_3041_);
lean_ctor_set(v_reuseFailAlloc_3078_, 4, v_r_3041_);
v___x_3074_ = v_reuseFailAlloc_3078_;
goto v_reusejp_3073_;
}
v_reusejp_3073_:
{
lean_object* v___x_3076_; 
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v___x_3074_);
lean_ctor_set(v___x_2947_, 3, v___x_3072_);
lean_ctor_set(v___x_2947_, 2, v_v_3066_);
lean_ctor_set(v___x_2947_, 1, v_k_3065_);
lean_ctor_set(v___x_2947_, 0, v___x_3070_);
v___x_3076_ = v___x_2947_;
goto v_reusejp_3075_;
}
else
{
lean_object* v_reuseFailAlloc_3077_; 
v_reuseFailAlloc_3077_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3077_, 0, v___x_3070_);
lean_ctor_set(v_reuseFailAlloc_3077_, 1, v_k_3065_);
lean_ctor_set(v_reuseFailAlloc_3077_, 2, v_v_3066_);
lean_ctor_set(v_reuseFailAlloc_3077_, 3, v___x_3072_);
lean_ctor_set(v_reuseFailAlloc_3077_, 4, v___x_3074_);
v___x_3076_ = v_reuseFailAlloc_3077_;
goto v_reusejp_3075_;
}
v_reusejp_3075_:
{
return v___x_3076_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_3088_; 
v_r_3088_ = lean_ctor_get(v_r_2945_, 4);
lean_inc(v_r_3088_);
if (lean_obj_tag(v_r_3088_) == 0)
{
lean_object* v_k_3089_; lean_object* v_v_3090_; lean_object* v___x_3092_; uint8_t v_isShared_3093_; uint8_t v_isSharedCheck_3101_; 
v_k_3089_ = lean_ctor_get(v_r_2945_, 1);
v_v_3090_ = lean_ctor_get(v_r_2945_, 2);
v_isSharedCheck_3101_ = !lean_is_exclusive(v_r_2945_);
if (v_isSharedCheck_3101_ == 0)
{
lean_object* v_unused_3102_; lean_object* v_unused_3103_; lean_object* v_unused_3104_; 
v_unused_3102_ = lean_ctor_get(v_r_2945_, 4);
lean_dec(v_unused_3102_);
v_unused_3103_ = lean_ctor_get(v_r_2945_, 3);
lean_dec(v_unused_3103_);
v_unused_3104_ = lean_ctor_get(v_r_2945_, 0);
lean_dec(v_unused_3104_);
v___x_3092_ = v_r_2945_;
v_isShared_3093_ = v_isSharedCheck_3101_;
goto v_resetjp_3091_;
}
else
{
lean_inc(v_v_3090_);
lean_inc(v_k_3089_);
lean_dec(v_r_2945_);
v___x_3092_ = lean_box(0);
v_isShared_3093_ = v_isSharedCheck_3101_;
goto v_resetjp_3091_;
}
v_resetjp_3091_:
{
lean_object* v___x_3094_; lean_object* v___x_3096_; 
v___x_3094_ = lean_unsigned_to_nat(3u);
if (v_isShared_3093_ == 0)
{
lean_ctor_set(v___x_3092_, 4, v_l_3040_);
lean_ctor_set(v___x_3092_, 2, v_v_2943_);
lean_ctor_set(v___x_3092_, 1, v_k_2942_);
lean_ctor_set(v___x_3092_, 0, v___x_2951_);
v___x_3096_ = v___x_3092_;
goto v_reusejp_3095_;
}
else
{
lean_object* v_reuseFailAlloc_3100_; 
v_reuseFailAlloc_3100_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3100_, 0, v___x_2951_);
lean_ctor_set(v_reuseFailAlloc_3100_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3100_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3100_, 3, v_l_3040_);
lean_ctor_set(v_reuseFailAlloc_3100_, 4, v_l_3040_);
v___x_3096_ = v_reuseFailAlloc_3100_;
goto v_reusejp_3095_;
}
v_reusejp_3095_:
{
lean_object* v___x_3098_; 
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v_r_3088_);
lean_ctor_set(v___x_2947_, 3, v___x_3096_);
lean_ctor_set(v___x_2947_, 2, v_v_3090_);
lean_ctor_set(v___x_2947_, 1, v_k_3089_);
lean_ctor_set(v___x_2947_, 0, v___x_3094_);
v___x_3098_ = v___x_2947_;
goto v_reusejp_3097_;
}
else
{
lean_object* v_reuseFailAlloc_3099_; 
v_reuseFailAlloc_3099_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3099_, 0, v___x_3094_);
lean_ctor_set(v_reuseFailAlloc_3099_, 1, v_k_3089_);
lean_ctor_set(v_reuseFailAlloc_3099_, 2, v_v_3090_);
lean_ctor_set(v_reuseFailAlloc_3099_, 3, v___x_3096_);
lean_ctor_set(v_reuseFailAlloc_3099_, 4, v_r_3088_);
v___x_3098_ = v_reuseFailAlloc_3099_;
goto v_reusejp_3097_;
}
v_reusejp_3097_:
{
return v___x_3098_;
}
}
}
}
else
{
lean_object* v_size_3105_; lean_object* v_k_3106_; lean_object* v_v_3107_; lean_object* v___x_3109_; uint8_t v_isShared_3110_; uint8_t v_isSharedCheck_3118_; 
v_size_3105_ = lean_ctor_get(v_r_2945_, 0);
v_k_3106_ = lean_ctor_get(v_r_2945_, 1);
v_v_3107_ = lean_ctor_get(v_r_2945_, 2);
v_isSharedCheck_3118_ = !lean_is_exclusive(v_r_2945_);
if (v_isSharedCheck_3118_ == 0)
{
lean_object* v_unused_3119_; lean_object* v_unused_3120_; 
v_unused_3119_ = lean_ctor_get(v_r_2945_, 4);
lean_dec(v_unused_3119_);
v_unused_3120_ = lean_ctor_get(v_r_2945_, 3);
lean_dec(v_unused_3120_);
v___x_3109_ = v_r_2945_;
v_isShared_3110_ = v_isSharedCheck_3118_;
goto v_resetjp_3108_;
}
else
{
lean_inc(v_v_3107_);
lean_inc(v_k_3106_);
lean_inc(v_size_3105_);
lean_dec(v_r_2945_);
v___x_3109_ = lean_box(0);
v_isShared_3110_ = v_isSharedCheck_3118_;
goto v_resetjp_3108_;
}
v_resetjp_3108_:
{
lean_object* v___x_3112_; 
if (v_isShared_3110_ == 0)
{
lean_ctor_set(v___x_3109_, 3, v_r_3088_);
v___x_3112_ = v___x_3109_;
goto v_reusejp_3111_;
}
else
{
lean_object* v_reuseFailAlloc_3117_; 
v_reuseFailAlloc_3117_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3117_, 0, v_size_3105_);
lean_ctor_set(v_reuseFailAlloc_3117_, 1, v_k_3106_);
lean_ctor_set(v_reuseFailAlloc_3117_, 2, v_v_3107_);
lean_ctor_set(v_reuseFailAlloc_3117_, 3, v_r_3088_);
lean_ctor_set(v_reuseFailAlloc_3117_, 4, v_r_3088_);
v___x_3112_ = v_reuseFailAlloc_3117_;
goto v_reusejp_3111_;
}
v_reusejp_3111_:
{
lean_object* v___x_3113_; lean_object* v___x_3115_; 
v___x_3113_ = lean_unsigned_to_nat(2u);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v___x_3112_);
lean_ctor_set(v___x_2947_, 3, v_r_3088_);
lean_ctor_set(v___x_2947_, 0, v___x_3113_);
v___x_3115_ = v___x_2947_;
goto v_reusejp_3114_;
}
else
{
lean_object* v_reuseFailAlloc_3116_; 
v_reuseFailAlloc_3116_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3116_, 0, v___x_3113_);
lean_ctor_set(v_reuseFailAlloc_3116_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3116_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3116_, 3, v_r_3088_);
lean_ctor_set(v_reuseFailAlloc_3116_, 4, v___x_3112_);
v___x_3115_ = v_reuseFailAlloc_3116_;
goto v_reusejp_3114_;
}
v_reusejp_3114_:
{
return v___x_3115_;
}
}
}
}
}
}
else
{
lean_object* v___x_3122_; 
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 3, v_r_2945_);
lean_ctor_set(v___x_2947_, 0, v___x_2951_);
v___x_3122_ = v___x_2947_;
goto v_reusejp_3121_;
}
else
{
lean_object* v_reuseFailAlloc_3123_; 
v_reuseFailAlloc_3123_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3123_, 0, v___x_2951_);
lean_ctor_set(v_reuseFailAlloc_3123_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3123_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3123_, 3, v_r_2945_);
lean_ctor_set(v_reuseFailAlloc_3123_, 4, v_r_2945_);
v___x_3122_ = v_reuseFailAlloc_3123_;
goto v_reusejp_3121_;
}
v_reusejp_3121_:
{
return v___x_3122_;
}
}
}
}
case 1:
{
lean_del_object(v___x_2947_);
lean_dec(v_v_2943_);
lean_dec(v_k_2942_);
if (lean_obj_tag(v_l_2944_) == 0)
{
if (lean_obj_tag(v_r_2945_) == 0)
{
lean_object* v_size_3124_; lean_object* v_k_3125_; lean_object* v_v_3126_; lean_object* v_l_3127_; lean_object* v_r_3128_; lean_object* v_size_3129_; lean_object* v_k_3130_; lean_object* v_v_3131_; lean_object* v_l_3132_; lean_object* v_r_3133_; lean_object* v___x_3134_; uint8_t v___x_3135_; 
v_size_3124_ = lean_ctor_get(v_l_2944_, 0);
v_k_3125_ = lean_ctor_get(v_l_2944_, 1);
v_v_3126_ = lean_ctor_get(v_l_2944_, 2);
v_l_3127_ = lean_ctor_get(v_l_2944_, 3);
v_r_3128_ = lean_ctor_get(v_l_2944_, 4);
lean_inc(v_r_3128_);
v_size_3129_ = lean_ctor_get(v_r_2945_, 0);
v_k_3130_ = lean_ctor_get(v_r_2945_, 1);
v_v_3131_ = lean_ctor_get(v_r_2945_, 2);
v_l_3132_ = lean_ctor_get(v_r_2945_, 3);
lean_inc(v_l_3132_);
v_r_3133_ = lean_ctor_get(v_r_2945_, 4);
v___x_3134_ = lean_unsigned_to_nat(1u);
v___x_3135_ = lean_nat_dec_lt(v_size_3124_, v_size_3129_);
if (v___x_3135_ == 0)
{
lean_object* v___x_3137_; uint8_t v_isShared_3138_; uint8_t v_isSharedCheck_3271_; 
lean_inc(v_l_3127_);
lean_inc(v_v_3126_);
lean_inc(v_k_3125_);
v_isSharedCheck_3271_ = !lean_is_exclusive(v_l_2944_);
if (v_isSharedCheck_3271_ == 0)
{
lean_object* v_unused_3272_; lean_object* v_unused_3273_; lean_object* v_unused_3274_; lean_object* v_unused_3275_; lean_object* v_unused_3276_; 
v_unused_3272_ = lean_ctor_get(v_l_2944_, 4);
lean_dec(v_unused_3272_);
v_unused_3273_ = lean_ctor_get(v_l_2944_, 3);
lean_dec(v_unused_3273_);
v_unused_3274_ = lean_ctor_get(v_l_2944_, 2);
lean_dec(v_unused_3274_);
v_unused_3275_ = lean_ctor_get(v_l_2944_, 1);
lean_dec(v_unused_3275_);
v_unused_3276_ = lean_ctor_get(v_l_2944_, 0);
lean_dec(v_unused_3276_);
v___x_3137_ = v_l_2944_;
v_isShared_3138_ = v_isSharedCheck_3271_;
goto v_resetjp_3136_;
}
else
{
lean_dec(v_l_2944_);
v___x_3137_ = lean_box(0);
v_isShared_3138_ = v_isSharedCheck_3271_;
goto v_resetjp_3136_;
}
v_resetjp_3136_:
{
lean_object* v___x_3139_; lean_object* v_tree_3140_; 
v___x_3139_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_3125_, v_v_3126_, v_l_3127_, v_r_3128_);
v_tree_3140_ = lean_ctor_get(v___x_3139_, 2);
if (lean_obj_tag(v_tree_3140_) == 0)
{
lean_object* v_k_3141_; lean_object* v_v_3142_; lean_object* v_size_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; uint8_t v___x_3146_; 
lean_inc_ref(v_tree_3140_);
v_k_3141_ = lean_ctor_get(v___x_3139_, 0);
lean_inc(v_k_3141_);
v_v_3142_ = lean_ctor_get(v___x_3139_, 1);
lean_inc(v_v_3142_);
lean_dec_ref(v___x_3139_);
v_size_3143_ = lean_ctor_get(v_tree_3140_, 0);
v___x_3144_ = lean_unsigned_to_nat(3u);
v___x_3145_ = lean_nat_mul(v___x_3144_, v_size_3143_);
v___x_3146_ = lean_nat_dec_lt(v___x_3145_, v_size_3129_);
lean_dec(v___x_3145_);
if (v___x_3146_ == 0)
{
lean_object* v___x_3147_; lean_object* v___x_3148_; lean_object* v___x_3150_; 
lean_dec(v_l_3132_);
v___x_3147_ = lean_nat_add(v___x_3134_, v_size_3143_);
v___x_3148_ = lean_nat_add(v___x_3147_, v_size_3129_);
lean_dec(v___x_3147_);
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 4, v_r_2945_);
lean_ctor_set(v___x_3137_, 3, v_tree_3140_);
lean_ctor_set(v___x_3137_, 2, v_v_3142_);
lean_ctor_set(v___x_3137_, 1, v_k_3141_);
lean_ctor_set(v___x_3137_, 0, v___x_3148_);
v___x_3150_ = v___x_3137_;
goto v_reusejp_3149_;
}
else
{
lean_object* v_reuseFailAlloc_3151_; 
v_reuseFailAlloc_3151_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3151_, 0, v___x_3148_);
lean_ctor_set(v_reuseFailAlloc_3151_, 1, v_k_3141_);
lean_ctor_set(v_reuseFailAlloc_3151_, 2, v_v_3142_);
lean_ctor_set(v_reuseFailAlloc_3151_, 3, v_tree_3140_);
lean_ctor_set(v_reuseFailAlloc_3151_, 4, v_r_2945_);
v___x_3150_ = v_reuseFailAlloc_3151_;
goto v_reusejp_3149_;
}
v_reusejp_3149_:
{
return v___x_3150_;
}
}
else
{
lean_object* v___x_3153_; uint8_t v_isShared_3154_; uint8_t v_isSharedCheck_3206_; 
lean_inc(v_r_3133_);
lean_inc(v_v_3131_);
lean_inc(v_k_3130_);
lean_inc(v_size_3129_);
v_isSharedCheck_3206_ = !lean_is_exclusive(v_r_2945_);
if (v_isSharedCheck_3206_ == 0)
{
lean_object* v_unused_3207_; lean_object* v_unused_3208_; lean_object* v_unused_3209_; lean_object* v_unused_3210_; lean_object* v_unused_3211_; 
v_unused_3207_ = lean_ctor_get(v_r_2945_, 4);
lean_dec(v_unused_3207_);
v_unused_3208_ = lean_ctor_get(v_r_2945_, 3);
lean_dec(v_unused_3208_);
v_unused_3209_ = lean_ctor_get(v_r_2945_, 2);
lean_dec(v_unused_3209_);
v_unused_3210_ = lean_ctor_get(v_r_2945_, 1);
lean_dec(v_unused_3210_);
v_unused_3211_ = lean_ctor_get(v_r_2945_, 0);
lean_dec(v_unused_3211_);
v___x_3153_ = v_r_2945_;
v_isShared_3154_ = v_isSharedCheck_3206_;
goto v_resetjp_3152_;
}
else
{
lean_dec(v_r_2945_);
v___x_3153_ = lean_box(0);
v_isShared_3154_ = v_isSharedCheck_3206_;
goto v_resetjp_3152_;
}
v_resetjp_3152_:
{
lean_object* v_size_3155_; lean_object* v_k_3156_; lean_object* v_v_3157_; lean_object* v_l_3158_; lean_object* v_r_3159_; lean_object* v_size_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; uint8_t v___x_3163_; 
v_size_3155_ = lean_ctor_get(v_l_3132_, 0);
v_k_3156_ = lean_ctor_get(v_l_3132_, 1);
v_v_3157_ = lean_ctor_get(v_l_3132_, 2);
v_l_3158_ = lean_ctor_get(v_l_3132_, 3);
v_r_3159_ = lean_ctor_get(v_l_3132_, 4);
v_size_3160_ = lean_ctor_get(v_r_3133_, 0);
v___x_3161_ = lean_unsigned_to_nat(2u);
v___x_3162_ = lean_nat_mul(v___x_3161_, v_size_3160_);
v___x_3163_ = lean_nat_dec_lt(v_size_3155_, v___x_3162_);
lean_dec(v___x_3162_);
if (v___x_3163_ == 0)
{
lean_object* v___x_3165_; uint8_t v_isShared_3166_; uint8_t v_isSharedCheck_3191_; 
lean_inc(v_r_3159_);
lean_inc(v_l_3158_);
lean_inc(v_v_3157_);
lean_inc(v_k_3156_);
v_isSharedCheck_3191_ = !lean_is_exclusive(v_l_3132_);
if (v_isSharedCheck_3191_ == 0)
{
lean_object* v_unused_3192_; lean_object* v_unused_3193_; lean_object* v_unused_3194_; lean_object* v_unused_3195_; lean_object* v_unused_3196_; 
v_unused_3192_ = lean_ctor_get(v_l_3132_, 4);
lean_dec(v_unused_3192_);
v_unused_3193_ = lean_ctor_get(v_l_3132_, 3);
lean_dec(v_unused_3193_);
v_unused_3194_ = lean_ctor_get(v_l_3132_, 2);
lean_dec(v_unused_3194_);
v_unused_3195_ = lean_ctor_get(v_l_3132_, 1);
lean_dec(v_unused_3195_);
v_unused_3196_ = lean_ctor_get(v_l_3132_, 0);
lean_dec(v_unused_3196_);
v___x_3165_ = v_l_3132_;
v_isShared_3166_ = v_isSharedCheck_3191_;
goto v_resetjp_3164_;
}
else
{
lean_dec(v_l_3132_);
v___x_3165_ = lean_box(0);
v_isShared_3166_ = v_isSharedCheck_3191_;
goto v_resetjp_3164_;
}
v_resetjp_3164_:
{
lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___y_3170_; lean_object* v___y_3171_; lean_object* v___y_3172_; lean_object* v___y_3181_; 
v___x_3167_ = lean_nat_add(v___x_3134_, v_size_3143_);
v___x_3168_ = lean_nat_add(v___x_3167_, v_size_3129_);
lean_dec(v_size_3129_);
if (lean_obj_tag(v_l_3158_) == 0)
{
lean_object* v_size_3189_; 
v_size_3189_ = lean_ctor_get(v_l_3158_, 0);
lean_inc(v_size_3189_);
v___y_3181_ = v_size_3189_;
goto v___jp_3180_;
}
else
{
lean_object* v___x_3190_; 
v___x_3190_ = lean_unsigned_to_nat(0u);
v___y_3181_ = v___x_3190_;
goto v___jp_3180_;
}
v___jp_3169_:
{
lean_object* v___x_3173_; lean_object* v___x_3175_; 
v___x_3173_ = lean_nat_add(v___y_3170_, v___y_3172_);
lean_dec(v___y_3172_);
lean_dec(v___y_3170_);
if (v_isShared_3166_ == 0)
{
lean_ctor_set(v___x_3165_, 4, v_r_3133_);
lean_ctor_set(v___x_3165_, 3, v_r_3159_);
lean_ctor_set(v___x_3165_, 2, v_v_3131_);
lean_ctor_set(v___x_3165_, 1, v_k_3130_);
lean_ctor_set(v___x_3165_, 0, v___x_3173_);
v___x_3175_ = v___x_3165_;
goto v_reusejp_3174_;
}
else
{
lean_object* v_reuseFailAlloc_3179_; 
v_reuseFailAlloc_3179_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3179_, 0, v___x_3173_);
lean_ctor_set(v_reuseFailAlloc_3179_, 1, v_k_3130_);
lean_ctor_set(v_reuseFailAlloc_3179_, 2, v_v_3131_);
lean_ctor_set(v_reuseFailAlloc_3179_, 3, v_r_3159_);
lean_ctor_set(v_reuseFailAlloc_3179_, 4, v_r_3133_);
v___x_3175_ = v_reuseFailAlloc_3179_;
goto v_reusejp_3174_;
}
v_reusejp_3174_:
{
lean_object* v___x_3177_; 
if (v_isShared_3154_ == 0)
{
lean_ctor_set(v___x_3153_, 4, v___x_3175_);
lean_ctor_set(v___x_3153_, 3, v___y_3171_);
lean_ctor_set(v___x_3153_, 2, v_v_3157_);
lean_ctor_set(v___x_3153_, 1, v_k_3156_);
lean_ctor_set(v___x_3153_, 0, v___x_3168_);
v___x_3177_ = v___x_3153_;
goto v_reusejp_3176_;
}
else
{
lean_object* v_reuseFailAlloc_3178_; 
v_reuseFailAlloc_3178_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3178_, 0, v___x_3168_);
lean_ctor_set(v_reuseFailAlloc_3178_, 1, v_k_3156_);
lean_ctor_set(v_reuseFailAlloc_3178_, 2, v_v_3157_);
lean_ctor_set(v_reuseFailAlloc_3178_, 3, v___y_3171_);
lean_ctor_set(v_reuseFailAlloc_3178_, 4, v___x_3175_);
v___x_3177_ = v_reuseFailAlloc_3178_;
goto v_reusejp_3176_;
}
v_reusejp_3176_:
{
return v___x_3177_;
}
}
}
v___jp_3180_:
{
lean_object* v___x_3182_; lean_object* v___x_3184_; 
v___x_3182_ = lean_nat_add(v___x_3167_, v___y_3181_);
lean_dec(v___y_3181_);
lean_dec(v___x_3167_);
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 4, v_l_3158_);
lean_ctor_set(v___x_3137_, 3, v_tree_3140_);
lean_ctor_set(v___x_3137_, 2, v_v_3142_);
lean_ctor_set(v___x_3137_, 1, v_k_3141_);
lean_ctor_set(v___x_3137_, 0, v___x_3182_);
v___x_3184_ = v___x_3137_;
goto v_reusejp_3183_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v___x_3182_);
lean_ctor_set(v_reuseFailAlloc_3188_, 1, v_k_3141_);
lean_ctor_set(v_reuseFailAlloc_3188_, 2, v_v_3142_);
lean_ctor_set(v_reuseFailAlloc_3188_, 3, v_tree_3140_);
lean_ctor_set(v_reuseFailAlloc_3188_, 4, v_l_3158_);
v___x_3184_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3183_;
}
v_reusejp_3183_:
{
lean_object* v___x_3185_; 
v___x_3185_ = lean_nat_add(v___x_3134_, v_size_3160_);
if (lean_obj_tag(v_r_3159_) == 0)
{
lean_object* v_size_3186_; 
v_size_3186_ = lean_ctor_get(v_r_3159_, 0);
lean_inc(v_size_3186_);
v___y_3170_ = v___x_3185_;
v___y_3171_ = v___x_3184_;
v___y_3172_ = v_size_3186_;
goto v___jp_3169_;
}
else
{
lean_object* v___x_3187_; 
v___x_3187_ = lean_unsigned_to_nat(0u);
v___y_3170_ = v___x_3185_;
v___y_3171_ = v___x_3184_;
v___y_3172_ = v___x_3187_;
goto v___jp_3169_;
}
}
}
}
}
else
{
lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3201_; 
v___x_3197_ = lean_nat_add(v___x_3134_, v_size_3143_);
v___x_3198_ = lean_nat_add(v___x_3197_, v_size_3129_);
lean_dec(v_size_3129_);
v___x_3199_ = lean_nat_add(v___x_3197_, v_size_3155_);
lean_dec(v___x_3197_);
if (v_isShared_3154_ == 0)
{
lean_ctor_set(v___x_3153_, 4, v_l_3132_);
lean_ctor_set(v___x_3153_, 3, v_tree_3140_);
lean_ctor_set(v___x_3153_, 2, v_v_3142_);
lean_ctor_set(v___x_3153_, 1, v_k_3141_);
lean_ctor_set(v___x_3153_, 0, v___x_3199_);
v___x_3201_ = v___x_3153_;
goto v_reusejp_3200_;
}
else
{
lean_object* v_reuseFailAlloc_3205_; 
v_reuseFailAlloc_3205_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3205_, 0, v___x_3199_);
lean_ctor_set(v_reuseFailAlloc_3205_, 1, v_k_3141_);
lean_ctor_set(v_reuseFailAlloc_3205_, 2, v_v_3142_);
lean_ctor_set(v_reuseFailAlloc_3205_, 3, v_tree_3140_);
lean_ctor_set(v_reuseFailAlloc_3205_, 4, v_l_3132_);
v___x_3201_ = v_reuseFailAlloc_3205_;
goto v_reusejp_3200_;
}
v_reusejp_3200_:
{
lean_object* v___x_3203_; 
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 4, v_r_3133_);
lean_ctor_set(v___x_3137_, 3, v___x_3201_);
lean_ctor_set(v___x_3137_, 2, v_v_3131_);
lean_ctor_set(v___x_3137_, 1, v_k_3130_);
lean_ctor_set(v___x_3137_, 0, v___x_3198_);
v___x_3203_ = v___x_3137_;
goto v_reusejp_3202_;
}
else
{
lean_object* v_reuseFailAlloc_3204_; 
v_reuseFailAlloc_3204_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3204_, 0, v___x_3198_);
lean_ctor_set(v_reuseFailAlloc_3204_, 1, v_k_3130_);
lean_ctor_set(v_reuseFailAlloc_3204_, 2, v_v_3131_);
lean_ctor_set(v_reuseFailAlloc_3204_, 3, v___x_3201_);
lean_ctor_set(v_reuseFailAlloc_3204_, 4, v_r_3133_);
v___x_3203_ = v_reuseFailAlloc_3204_;
goto v_reusejp_3202_;
}
v_reusejp_3202_:
{
return v___x_3203_;
}
}
}
}
}
}
else
{
lean_object* v___x_3213_; uint8_t v_isShared_3214_; uint8_t v_isSharedCheck_3265_; 
lean_inc(v_r_3133_);
lean_inc(v_v_3131_);
lean_inc(v_k_3130_);
lean_inc(v_size_3129_);
v_isSharedCheck_3265_ = !lean_is_exclusive(v_r_2945_);
if (v_isSharedCheck_3265_ == 0)
{
lean_object* v_unused_3266_; lean_object* v_unused_3267_; lean_object* v_unused_3268_; lean_object* v_unused_3269_; lean_object* v_unused_3270_; 
v_unused_3266_ = lean_ctor_get(v_r_2945_, 4);
lean_dec(v_unused_3266_);
v_unused_3267_ = lean_ctor_get(v_r_2945_, 3);
lean_dec(v_unused_3267_);
v_unused_3268_ = lean_ctor_get(v_r_2945_, 2);
lean_dec(v_unused_3268_);
v_unused_3269_ = lean_ctor_get(v_r_2945_, 1);
lean_dec(v_unused_3269_);
v_unused_3270_ = lean_ctor_get(v_r_2945_, 0);
lean_dec(v_unused_3270_);
v___x_3213_ = v_r_2945_;
v_isShared_3214_ = v_isSharedCheck_3265_;
goto v_resetjp_3212_;
}
else
{
lean_dec(v_r_2945_);
v___x_3213_ = lean_box(0);
v_isShared_3214_ = v_isSharedCheck_3265_;
goto v_resetjp_3212_;
}
v_resetjp_3212_:
{
if (lean_obj_tag(v_l_3132_) == 0)
{
if (lean_obj_tag(v_r_3133_) == 0)
{
lean_object* v_k_3215_; lean_object* v_v_3216_; lean_object* v_size_3217_; lean_object* v___x_3218_; lean_object* v___x_3219_; lean_object* v___x_3221_; 
lean_inc(v_tree_3140_);
v_k_3215_ = lean_ctor_get(v___x_3139_, 0);
lean_inc(v_k_3215_);
v_v_3216_ = lean_ctor_get(v___x_3139_, 1);
lean_inc(v_v_3216_);
lean_dec_ref(v___x_3139_);
v_size_3217_ = lean_ctor_get(v_l_3132_, 0);
v___x_3218_ = lean_nat_add(v___x_3134_, v_size_3129_);
lean_dec(v_size_3129_);
v___x_3219_ = lean_nat_add(v___x_3134_, v_size_3217_);
if (v_isShared_3214_ == 0)
{
lean_ctor_set(v___x_3213_, 4, v_l_3132_);
lean_ctor_set(v___x_3213_, 3, v_tree_3140_);
lean_ctor_set(v___x_3213_, 2, v_v_3216_);
lean_ctor_set(v___x_3213_, 1, v_k_3215_);
lean_ctor_set(v___x_3213_, 0, v___x_3219_);
v___x_3221_ = v___x_3213_;
goto v_reusejp_3220_;
}
else
{
lean_object* v_reuseFailAlloc_3225_; 
v_reuseFailAlloc_3225_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3225_, 0, v___x_3219_);
lean_ctor_set(v_reuseFailAlloc_3225_, 1, v_k_3215_);
lean_ctor_set(v_reuseFailAlloc_3225_, 2, v_v_3216_);
lean_ctor_set(v_reuseFailAlloc_3225_, 3, v_tree_3140_);
lean_ctor_set(v_reuseFailAlloc_3225_, 4, v_l_3132_);
v___x_3221_ = v_reuseFailAlloc_3225_;
goto v_reusejp_3220_;
}
v_reusejp_3220_:
{
lean_object* v___x_3223_; 
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 4, v_r_3133_);
lean_ctor_set(v___x_3137_, 3, v___x_3221_);
lean_ctor_set(v___x_3137_, 2, v_v_3131_);
lean_ctor_set(v___x_3137_, 1, v_k_3130_);
lean_ctor_set(v___x_3137_, 0, v___x_3218_);
v___x_3223_ = v___x_3137_;
goto v_reusejp_3222_;
}
else
{
lean_object* v_reuseFailAlloc_3224_; 
v_reuseFailAlloc_3224_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3224_, 0, v___x_3218_);
lean_ctor_set(v_reuseFailAlloc_3224_, 1, v_k_3130_);
lean_ctor_set(v_reuseFailAlloc_3224_, 2, v_v_3131_);
lean_ctor_set(v_reuseFailAlloc_3224_, 3, v___x_3221_);
lean_ctor_set(v_reuseFailAlloc_3224_, 4, v_r_3133_);
v___x_3223_ = v_reuseFailAlloc_3224_;
goto v_reusejp_3222_;
}
v_reusejp_3222_:
{
return v___x_3223_;
}
}
}
else
{
lean_object* v_k_3226_; lean_object* v_v_3227_; lean_object* v_k_3228_; lean_object* v_v_3229_; lean_object* v___x_3231_; uint8_t v_isShared_3232_; uint8_t v_isSharedCheck_3243_; 
lean_dec(v_size_3129_);
v_k_3226_ = lean_ctor_get(v___x_3139_, 0);
lean_inc(v_k_3226_);
v_v_3227_ = lean_ctor_get(v___x_3139_, 1);
lean_inc(v_v_3227_);
lean_dec_ref(v___x_3139_);
v_k_3228_ = lean_ctor_get(v_l_3132_, 1);
v_v_3229_ = lean_ctor_get(v_l_3132_, 2);
v_isSharedCheck_3243_ = !lean_is_exclusive(v_l_3132_);
if (v_isSharedCheck_3243_ == 0)
{
lean_object* v_unused_3244_; lean_object* v_unused_3245_; lean_object* v_unused_3246_; 
v_unused_3244_ = lean_ctor_get(v_l_3132_, 4);
lean_dec(v_unused_3244_);
v_unused_3245_ = lean_ctor_get(v_l_3132_, 3);
lean_dec(v_unused_3245_);
v_unused_3246_ = lean_ctor_get(v_l_3132_, 0);
lean_dec(v_unused_3246_);
v___x_3231_ = v_l_3132_;
v_isShared_3232_ = v_isSharedCheck_3243_;
goto v_resetjp_3230_;
}
else
{
lean_inc(v_v_3229_);
lean_inc(v_k_3228_);
lean_dec(v_l_3132_);
v___x_3231_ = lean_box(0);
v_isShared_3232_ = v_isSharedCheck_3243_;
goto v_resetjp_3230_;
}
v_resetjp_3230_:
{
lean_object* v___x_3233_; lean_object* v___x_3235_; 
v___x_3233_ = lean_unsigned_to_nat(3u);
if (v_isShared_3232_ == 0)
{
lean_ctor_set(v___x_3231_, 4, v_r_3133_);
lean_ctor_set(v___x_3231_, 3, v_r_3133_);
lean_ctor_set(v___x_3231_, 2, v_v_3227_);
lean_ctor_set(v___x_3231_, 1, v_k_3226_);
lean_ctor_set(v___x_3231_, 0, v___x_3134_);
v___x_3235_ = v___x_3231_;
goto v_reusejp_3234_;
}
else
{
lean_object* v_reuseFailAlloc_3242_; 
v_reuseFailAlloc_3242_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3242_, 0, v___x_3134_);
lean_ctor_set(v_reuseFailAlloc_3242_, 1, v_k_3226_);
lean_ctor_set(v_reuseFailAlloc_3242_, 2, v_v_3227_);
lean_ctor_set(v_reuseFailAlloc_3242_, 3, v_r_3133_);
lean_ctor_set(v_reuseFailAlloc_3242_, 4, v_r_3133_);
v___x_3235_ = v_reuseFailAlloc_3242_;
goto v_reusejp_3234_;
}
v_reusejp_3234_:
{
lean_object* v___x_3237_; 
if (v_isShared_3214_ == 0)
{
lean_ctor_set(v___x_3213_, 3, v_r_3133_);
lean_ctor_set(v___x_3213_, 0, v___x_3134_);
v___x_3237_ = v___x_3213_;
goto v_reusejp_3236_;
}
else
{
lean_object* v_reuseFailAlloc_3241_; 
v_reuseFailAlloc_3241_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3241_, 0, v___x_3134_);
lean_ctor_set(v_reuseFailAlloc_3241_, 1, v_k_3130_);
lean_ctor_set(v_reuseFailAlloc_3241_, 2, v_v_3131_);
lean_ctor_set(v_reuseFailAlloc_3241_, 3, v_r_3133_);
lean_ctor_set(v_reuseFailAlloc_3241_, 4, v_r_3133_);
v___x_3237_ = v_reuseFailAlloc_3241_;
goto v_reusejp_3236_;
}
v_reusejp_3236_:
{
lean_object* v___x_3239_; 
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 4, v___x_3237_);
lean_ctor_set(v___x_3137_, 3, v___x_3235_);
lean_ctor_set(v___x_3137_, 2, v_v_3229_);
lean_ctor_set(v___x_3137_, 1, v_k_3228_);
lean_ctor_set(v___x_3137_, 0, v___x_3233_);
v___x_3239_ = v___x_3137_;
goto v_reusejp_3238_;
}
else
{
lean_object* v_reuseFailAlloc_3240_; 
v_reuseFailAlloc_3240_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3240_, 0, v___x_3233_);
lean_ctor_set(v_reuseFailAlloc_3240_, 1, v_k_3228_);
lean_ctor_set(v_reuseFailAlloc_3240_, 2, v_v_3229_);
lean_ctor_set(v_reuseFailAlloc_3240_, 3, v___x_3235_);
lean_ctor_set(v_reuseFailAlloc_3240_, 4, v___x_3237_);
v___x_3239_ = v_reuseFailAlloc_3240_;
goto v_reusejp_3238_;
}
v_reusejp_3238_:
{
return v___x_3239_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_3133_) == 0)
{
lean_object* v_k_3247_; lean_object* v_v_3248_; lean_object* v___x_3249_; lean_object* v___x_3251_; 
lean_dec(v_size_3129_);
v_k_3247_ = lean_ctor_get(v___x_3139_, 0);
lean_inc(v_k_3247_);
v_v_3248_ = lean_ctor_get(v___x_3139_, 1);
lean_inc(v_v_3248_);
lean_dec_ref(v___x_3139_);
v___x_3249_ = lean_unsigned_to_nat(3u);
if (v_isShared_3214_ == 0)
{
lean_ctor_set(v___x_3213_, 4, v_l_3132_);
lean_ctor_set(v___x_3213_, 2, v_v_3248_);
lean_ctor_set(v___x_3213_, 1, v_k_3247_);
lean_ctor_set(v___x_3213_, 0, v___x_3134_);
v___x_3251_ = v___x_3213_;
goto v_reusejp_3250_;
}
else
{
lean_object* v_reuseFailAlloc_3255_; 
v_reuseFailAlloc_3255_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3255_, 0, v___x_3134_);
lean_ctor_set(v_reuseFailAlloc_3255_, 1, v_k_3247_);
lean_ctor_set(v_reuseFailAlloc_3255_, 2, v_v_3248_);
lean_ctor_set(v_reuseFailAlloc_3255_, 3, v_l_3132_);
lean_ctor_set(v_reuseFailAlloc_3255_, 4, v_l_3132_);
v___x_3251_ = v_reuseFailAlloc_3255_;
goto v_reusejp_3250_;
}
v_reusejp_3250_:
{
lean_object* v___x_3253_; 
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 4, v_r_3133_);
lean_ctor_set(v___x_3137_, 3, v___x_3251_);
lean_ctor_set(v___x_3137_, 2, v_v_3131_);
lean_ctor_set(v___x_3137_, 1, v_k_3130_);
lean_ctor_set(v___x_3137_, 0, v___x_3249_);
v___x_3253_ = v___x_3137_;
goto v_reusejp_3252_;
}
else
{
lean_object* v_reuseFailAlloc_3254_; 
v_reuseFailAlloc_3254_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3254_, 0, v___x_3249_);
lean_ctor_set(v_reuseFailAlloc_3254_, 1, v_k_3130_);
lean_ctor_set(v_reuseFailAlloc_3254_, 2, v_v_3131_);
lean_ctor_set(v_reuseFailAlloc_3254_, 3, v___x_3251_);
lean_ctor_set(v_reuseFailAlloc_3254_, 4, v_r_3133_);
v___x_3253_ = v_reuseFailAlloc_3254_;
goto v_reusejp_3252_;
}
v_reusejp_3252_:
{
return v___x_3253_;
}
}
}
else
{
lean_object* v_k_3256_; lean_object* v_v_3257_; lean_object* v___x_3259_; 
v_k_3256_ = lean_ctor_get(v___x_3139_, 0);
lean_inc(v_k_3256_);
v_v_3257_ = lean_ctor_get(v___x_3139_, 1);
lean_inc(v_v_3257_);
lean_dec_ref(v___x_3139_);
if (v_isShared_3214_ == 0)
{
lean_ctor_set(v___x_3213_, 3, v_r_3133_);
v___x_3259_ = v___x_3213_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3264_; 
v_reuseFailAlloc_3264_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3264_, 0, v_size_3129_);
lean_ctor_set(v_reuseFailAlloc_3264_, 1, v_k_3130_);
lean_ctor_set(v_reuseFailAlloc_3264_, 2, v_v_3131_);
lean_ctor_set(v_reuseFailAlloc_3264_, 3, v_r_3133_);
lean_ctor_set(v_reuseFailAlloc_3264_, 4, v_r_3133_);
v___x_3259_ = v_reuseFailAlloc_3264_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
lean_object* v___x_3260_; lean_object* v___x_3262_; 
v___x_3260_ = lean_unsigned_to_nat(2u);
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 4, v___x_3259_);
lean_ctor_set(v___x_3137_, 3, v_r_3133_);
lean_ctor_set(v___x_3137_, 2, v_v_3257_);
lean_ctor_set(v___x_3137_, 1, v_k_3256_);
lean_ctor_set(v___x_3137_, 0, v___x_3260_);
v___x_3262_ = v___x_3137_;
goto v_reusejp_3261_;
}
else
{
lean_object* v_reuseFailAlloc_3263_; 
v_reuseFailAlloc_3263_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3263_, 0, v___x_3260_);
lean_ctor_set(v_reuseFailAlloc_3263_, 1, v_k_3256_);
lean_ctor_set(v_reuseFailAlloc_3263_, 2, v_v_3257_);
lean_ctor_set(v_reuseFailAlloc_3263_, 3, v_r_3133_);
lean_ctor_set(v_reuseFailAlloc_3263_, 4, v___x_3259_);
v___x_3262_ = v_reuseFailAlloc_3263_;
goto v_reusejp_3261_;
}
v_reusejp_3261_:
{
return v___x_3262_;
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
lean_object* v___x_3278_; uint8_t v_isShared_3279_; uint8_t v_isSharedCheck_3429_; 
lean_inc(v_r_3133_);
lean_inc(v_v_3131_);
lean_inc(v_k_3130_);
v_isSharedCheck_3429_ = !lean_is_exclusive(v_r_2945_);
if (v_isSharedCheck_3429_ == 0)
{
lean_object* v_unused_3430_; lean_object* v_unused_3431_; lean_object* v_unused_3432_; lean_object* v_unused_3433_; lean_object* v_unused_3434_; 
v_unused_3430_ = lean_ctor_get(v_r_2945_, 4);
lean_dec(v_unused_3430_);
v_unused_3431_ = lean_ctor_get(v_r_2945_, 3);
lean_dec(v_unused_3431_);
v_unused_3432_ = lean_ctor_get(v_r_2945_, 2);
lean_dec(v_unused_3432_);
v_unused_3433_ = lean_ctor_get(v_r_2945_, 1);
lean_dec(v_unused_3433_);
v_unused_3434_ = lean_ctor_get(v_r_2945_, 0);
lean_dec(v_unused_3434_);
v___x_3278_ = v_r_2945_;
v_isShared_3279_ = v_isSharedCheck_3429_;
goto v_resetjp_3277_;
}
else
{
lean_dec(v_r_2945_);
v___x_3278_ = lean_box(0);
v_isShared_3279_ = v_isSharedCheck_3429_;
goto v_resetjp_3277_;
}
v_resetjp_3277_:
{
lean_object* v___x_3280_; lean_object* v_tree_3281_; 
v___x_3280_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_3130_, v_v_3131_, v_l_3132_, v_r_3133_);
v_tree_3281_ = lean_ctor_get(v___x_3280_, 2);
lean_inc(v_tree_3281_);
if (lean_obj_tag(v_tree_3281_) == 0)
{
lean_object* v_k_3282_; lean_object* v_v_3283_; lean_object* v_size_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; uint8_t v___x_3287_; 
v_k_3282_ = lean_ctor_get(v___x_3280_, 0);
lean_inc(v_k_3282_);
v_v_3283_ = lean_ctor_get(v___x_3280_, 1);
lean_inc(v_v_3283_);
lean_dec_ref(v___x_3280_);
v_size_3284_ = lean_ctor_get(v_tree_3281_, 0);
v___x_3285_ = lean_unsigned_to_nat(3u);
v___x_3286_ = lean_nat_mul(v___x_3285_, v_size_3284_);
v___x_3287_ = lean_nat_dec_lt(v___x_3286_, v_size_3124_);
lean_dec(v___x_3286_);
if (v___x_3287_ == 0)
{
lean_object* v___x_3288_; lean_object* v___x_3289_; lean_object* v___x_3291_; 
lean_dec(v_r_3128_);
v___x_3288_ = lean_nat_add(v___x_3134_, v_size_3124_);
v___x_3289_ = lean_nat_add(v___x_3288_, v_size_3284_);
lean_dec(v___x_3288_);
if (v_isShared_3279_ == 0)
{
lean_ctor_set(v___x_3278_, 4, v_tree_3281_);
lean_ctor_set(v___x_3278_, 3, v_l_2944_);
lean_ctor_set(v___x_3278_, 2, v_v_3283_);
lean_ctor_set(v___x_3278_, 1, v_k_3282_);
lean_ctor_set(v___x_3278_, 0, v___x_3289_);
v___x_3291_ = v___x_3278_;
goto v_reusejp_3290_;
}
else
{
lean_object* v_reuseFailAlloc_3292_; 
v_reuseFailAlloc_3292_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3292_, 0, v___x_3289_);
lean_ctor_set(v_reuseFailAlloc_3292_, 1, v_k_3282_);
lean_ctor_set(v_reuseFailAlloc_3292_, 2, v_v_3283_);
lean_ctor_set(v_reuseFailAlloc_3292_, 3, v_l_2944_);
lean_ctor_set(v_reuseFailAlloc_3292_, 4, v_tree_3281_);
v___x_3291_ = v_reuseFailAlloc_3292_;
goto v_reusejp_3290_;
}
v_reusejp_3290_:
{
return v___x_3291_;
}
}
else
{
lean_object* v___x_3294_; uint8_t v_isShared_3295_; uint8_t v_isSharedCheck_3358_; 
lean_inc(v_l_3127_);
lean_inc(v_v_3126_);
lean_inc(v_k_3125_);
lean_inc(v_size_3124_);
v_isSharedCheck_3358_ = !lean_is_exclusive(v_l_2944_);
if (v_isSharedCheck_3358_ == 0)
{
lean_object* v_unused_3359_; lean_object* v_unused_3360_; lean_object* v_unused_3361_; lean_object* v_unused_3362_; lean_object* v_unused_3363_; 
v_unused_3359_ = lean_ctor_get(v_l_2944_, 4);
lean_dec(v_unused_3359_);
v_unused_3360_ = lean_ctor_get(v_l_2944_, 3);
lean_dec(v_unused_3360_);
v_unused_3361_ = lean_ctor_get(v_l_2944_, 2);
lean_dec(v_unused_3361_);
v_unused_3362_ = lean_ctor_get(v_l_2944_, 1);
lean_dec(v_unused_3362_);
v_unused_3363_ = lean_ctor_get(v_l_2944_, 0);
lean_dec(v_unused_3363_);
v___x_3294_ = v_l_2944_;
v_isShared_3295_ = v_isSharedCheck_3358_;
goto v_resetjp_3293_;
}
else
{
lean_dec(v_l_2944_);
v___x_3294_ = lean_box(0);
v_isShared_3295_ = v_isSharedCheck_3358_;
goto v_resetjp_3293_;
}
v_resetjp_3293_:
{
lean_object* v_size_3296_; lean_object* v_size_3297_; lean_object* v_k_3298_; lean_object* v_v_3299_; lean_object* v_l_3300_; lean_object* v_r_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; uint8_t v___x_3304_; 
v_size_3296_ = lean_ctor_get(v_l_3127_, 0);
v_size_3297_ = lean_ctor_get(v_r_3128_, 0);
v_k_3298_ = lean_ctor_get(v_r_3128_, 1);
v_v_3299_ = lean_ctor_get(v_r_3128_, 2);
v_l_3300_ = lean_ctor_get(v_r_3128_, 3);
v_r_3301_ = lean_ctor_get(v_r_3128_, 4);
v___x_3302_ = lean_unsigned_to_nat(2u);
v___x_3303_ = lean_nat_mul(v___x_3302_, v_size_3296_);
v___x_3304_ = lean_nat_dec_lt(v_size_3297_, v___x_3303_);
lean_dec(v___x_3303_);
if (v___x_3304_ == 0)
{
lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3342_; 
lean_inc(v_r_3301_);
lean_inc(v_l_3300_);
lean_inc(v_v_3299_);
lean_inc(v_k_3298_);
lean_del_object(v___x_3294_);
v_isSharedCheck_3342_ = !lean_is_exclusive(v_r_3128_);
if (v_isSharedCheck_3342_ == 0)
{
lean_object* v_unused_3343_; lean_object* v_unused_3344_; lean_object* v_unused_3345_; lean_object* v_unused_3346_; lean_object* v_unused_3347_; 
v_unused_3343_ = lean_ctor_get(v_r_3128_, 4);
lean_dec(v_unused_3343_);
v_unused_3344_ = lean_ctor_get(v_r_3128_, 3);
lean_dec(v_unused_3344_);
v_unused_3345_ = lean_ctor_get(v_r_3128_, 2);
lean_dec(v_unused_3345_);
v_unused_3346_ = lean_ctor_get(v_r_3128_, 1);
lean_dec(v_unused_3346_);
v_unused_3347_ = lean_ctor_get(v_r_3128_, 0);
lean_dec(v_unused_3347_);
v___x_3306_ = v_r_3128_;
v_isShared_3307_ = v_isSharedCheck_3342_;
goto v_resetjp_3305_;
}
else
{
lean_dec(v_r_3128_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3342_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___y_3311_; lean_object* v___y_3312_; lean_object* v___y_3313_; lean_object* v___x_3330_; lean_object* v___y_3332_; 
v___x_3308_ = lean_nat_add(v___x_3134_, v_size_3124_);
lean_dec(v_size_3124_);
v___x_3309_ = lean_nat_add(v___x_3308_, v_size_3284_);
lean_dec(v___x_3308_);
v___x_3330_ = lean_nat_add(v___x_3134_, v_size_3296_);
if (lean_obj_tag(v_l_3300_) == 0)
{
lean_object* v_size_3340_; 
v_size_3340_ = lean_ctor_get(v_l_3300_, 0);
lean_inc(v_size_3340_);
v___y_3332_ = v_size_3340_;
goto v___jp_3331_;
}
else
{
lean_object* v___x_3341_; 
v___x_3341_ = lean_unsigned_to_nat(0u);
v___y_3332_ = v___x_3341_;
goto v___jp_3331_;
}
v___jp_3310_:
{
lean_object* v___x_3314_; lean_object* v___x_3316_; 
v___x_3314_ = lean_nat_add(v___y_3311_, v___y_3313_);
lean_dec(v___y_3313_);
lean_dec(v___y_3311_);
lean_inc_ref(v_tree_3281_);
if (v_isShared_3307_ == 0)
{
lean_ctor_set(v___x_3306_, 4, v_tree_3281_);
lean_ctor_set(v___x_3306_, 3, v_r_3301_);
lean_ctor_set(v___x_3306_, 2, v_v_3283_);
lean_ctor_set(v___x_3306_, 1, v_k_3282_);
lean_ctor_set(v___x_3306_, 0, v___x_3314_);
v___x_3316_ = v___x_3306_;
goto v_reusejp_3315_;
}
else
{
lean_object* v_reuseFailAlloc_3329_; 
v_reuseFailAlloc_3329_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3329_, 0, v___x_3314_);
lean_ctor_set(v_reuseFailAlloc_3329_, 1, v_k_3282_);
lean_ctor_set(v_reuseFailAlloc_3329_, 2, v_v_3283_);
lean_ctor_set(v_reuseFailAlloc_3329_, 3, v_r_3301_);
lean_ctor_set(v_reuseFailAlloc_3329_, 4, v_tree_3281_);
v___x_3316_ = v_reuseFailAlloc_3329_;
goto v_reusejp_3315_;
}
v_reusejp_3315_:
{
lean_object* v___x_3318_; uint8_t v_isShared_3319_; uint8_t v_isSharedCheck_3323_; 
v_isSharedCheck_3323_ = !lean_is_exclusive(v_tree_3281_);
if (v_isSharedCheck_3323_ == 0)
{
lean_object* v_unused_3324_; lean_object* v_unused_3325_; lean_object* v_unused_3326_; lean_object* v_unused_3327_; lean_object* v_unused_3328_; 
v_unused_3324_ = lean_ctor_get(v_tree_3281_, 4);
lean_dec(v_unused_3324_);
v_unused_3325_ = lean_ctor_get(v_tree_3281_, 3);
lean_dec(v_unused_3325_);
v_unused_3326_ = lean_ctor_get(v_tree_3281_, 2);
lean_dec(v_unused_3326_);
v_unused_3327_ = lean_ctor_get(v_tree_3281_, 1);
lean_dec(v_unused_3327_);
v_unused_3328_ = lean_ctor_get(v_tree_3281_, 0);
lean_dec(v_unused_3328_);
v___x_3318_ = v_tree_3281_;
v_isShared_3319_ = v_isSharedCheck_3323_;
goto v_resetjp_3317_;
}
else
{
lean_dec(v_tree_3281_);
v___x_3318_ = lean_box(0);
v_isShared_3319_ = v_isSharedCheck_3323_;
goto v_resetjp_3317_;
}
v_resetjp_3317_:
{
lean_object* v___x_3321_; 
if (v_isShared_3319_ == 0)
{
lean_ctor_set(v___x_3318_, 4, v___x_3316_);
lean_ctor_set(v___x_3318_, 3, v___y_3312_);
lean_ctor_set(v___x_3318_, 2, v_v_3299_);
lean_ctor_set(v___x_3318_, 1, v_k_3298_);
lean_ctor_set(v___x_3318_, 0, v___x_3309_);
v___x_3321_ = v___x_3318_;
goto v_reusejp_3320_;
}
else
{
lean_object* v_reuseFailAlloc_3322_; 
v_reuseFailAlloc_3322_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3322_, 0, v___x_3309_);
lean_ctor_set(v_reuseFailAlloc_3322_, 1, v_k_3298_);
lean_ctor_set(v_reuseFailAlloc_3322_, 2, v_v_3299_);
lean_ctor_set(v_reuseFailAlloc_3322_, 3, v___y_3312_);
lean_ctor_set(v_reuseFailAlloc_3322_, 4, v___x_3316_);
v___x_3321_ = v_reuseFailAlloc_3322_;
goto v_reusejp_3320_;
}
v_reusejp_3320_:
{
return v___x_3321_;
}
}
}
}
v___jp_3331_:
{
lean_object* v___x_3333_; lean_object* v___x_3335_; 
v___x_3333_ = lean_nat_add(v___x_3330_, v___y_3332_);
lean_dec(v___y_3332_);
lean_dec(v___x_3330_);
if (v_isShared_3279_ == 0)
{
lean_ctor_set(v___x_3278_, 4, v_l_3300_);
lean_ctor_set(v___x_3278_, 3, v_l_3127_);
lean_ctor_set(v___x_3278_, 2, v_v_3126_);
lean_ctor_set(v___x_3278_, 1, v_k_3125_);
lean_ctor_set(v___x_3278_, 0, v___x_3333_);
v___x_3335_ = v___x_3278_;
goto v_reusejp_3334_;
}
else
{
lean_object* v_reuseFailAlloc_3339_; 
v_reuseFailAlloc_3339_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3339_, 0, v___x_3333_);
lean_ctor_set(v_reuseFailAlloc_3339_, 1, v_k_3125_);
lean_ctor_set(v_reuseFailAlloc_3339_, 2, v_v_3126_);
lean_ctor_set(v_reuseFailAlloc_3339_, 3, v_l_3127_);
lean_ctor_set(v_reuseFailAlloc_3339_, 4, v_l_3300_);
v___x_3335_ = v_reuseFailAlloc_3339_;
goto v_reusejp_3334_;
}
v_reusejp_3334_:
{
lean_object* v___x_3336_; 
v___x_3336_ = lean_nat_add(v___x_3134_, v_size_3284_);
if (lean_obj_tag(v_r_3301_) == 0)
{
lean_object* v_size_3337_; 
v_size_3337_ = lean_ctor_get(v_r_3301_, 0);
lean_inc(v_size_3337_);
v___y_3311_ = v___x_3336_;
v___y_3312_ = v___x_3335_;
v___y_3313_ = v_size_3337_;
goto v___jp_3310_;
}
else
{
lean_object* v___x_3338_; 
v___x_3338_ = lean_unsigned_to_nat(0u);
v___y_3311_ = v___x_3336_;
v___y_3312_ = v___x_3335_;
v___y_3313_ = v___x_3338_;
goto v___jp_3310_;
}
}
}
}
}
else
{
lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3353_; 
v___x_3348_ = lean_nat_add(v___x_3134_, v_size_3124_);
lean_dec(v_size_3124_);
v___x_3349_ = lean_nat_add(v___x_3348_, v_size_3284_);
lean_dec(v___x_3348_);
v___x_3350_ = lean_nat_add(v___x_3134_, v_size_3284_);
v___x_3351_ = lean_nat_add(v___x_3350_, v_size_3297_);
lean_dec(v___x_3350_);
if (v_isShared_3279_ == 0)
{
lean_ctor_set(v___x_3278_, 4, v_tree_3281_);
lean_ctor_set(v___x_3278_, 3, v_r_3128_);
lean_ctor_set(v___x_3278_, 2, v_v_3283_);
lean_ctor_set(v___x_3278_, 1, v_k_3282_);
lean_ctor_set(v___x_3278_, 0, v___x_3351_);
v___x_3353_ = v___x_3278_;
goto v_reusejp_3352_;
}
else
{
lean_object* v_reuseFailAlloc_3357_; 
v_reuseFailAlloc_3357_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3357_, 0, v___x_3351_);
lean_ctor_set(v_reuseFailAlloc_3357_, 1, v_k_3282_);
lean_ctor_set(v_reuseFailAlloc_3357_, 2, v_v_3283_);
lean_ctor_set(v_reuseFailAlloc_3357_, 3, v_r_3128_);
lean_ctor_set(v_reuseFailAlloc_3357_, 4, v_tree_3281_);
v___x_3353_ = v_reuseFailAlloc_3357_;
goto v_reusejp_3352_;
}
v_reusejp_3352_:
{
lean_object* v___x_3355_; 
if (v_isShared_3295_ == 0)
{
lean_ctor_set(v___x_3294_, 4, v___x_3353_);
lean_ctor_set(v___x_3294_, 0, v___x_3349_);
v___x_3355_ = v___x_3294_;
goto v_reusejp_3354_;
}
else
{
lean_object* v_reuseFailAlloc_3356_; 
v_reuseFailAlloc_3356_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3356_, 0, v___x_3349_);
lean_ctor_set(v_reuseFailAlloc_3356_, 1, v_k_3125_);
lean_ctor_set(v_reuseFailAlloc_3356_, 2, v_v_3126_);
lean_ctor_set(v_reuseFailAlloc_3356_, 3, v_l_3127_);
lean_ctor_set(v_reuseFailAlloc_3356_, 4, v___x_3353_);
v___x_3355_ = v_reuseFailAlloc_3356_;
goto v_reusejp_3354_;
}
v_reusejp_3354_:
{
return v___x_3355_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_3127_) == 0)
{
lean_object* v___x_3365_; uint8_t v_isShared_3366_; uint8_t v_isSharedCheck_3387_; 
lean_inc_ref(v_l_3127_);
lean_inc(v_v_3126_);
lean_inc(v_k_3125_);
lean_inc(v_size_3124_);
v_isSharedCheck_3387_ = !lean_is_exclusive(v_l_2944_);
if (v_isSharedCheck_3387_ == 0)
{
lean_object* v_unused_3388_; lean_object* v_unused_3389_; lean_object* v_unused_3390_; lean_object* v_unused_3391_; lean_object* v_unused_3392_; 
v_unused_3388_ = lean_ctor_get(v_l_2944_, 4);
lean_dec(v_unused_3388_);
v_unused_3389_ = lean_ctor_get(v_l_2944_, 3);
lean_dec(v_unused_3389_);
v_unused_3390_ = lean_ctor_get(v_l_2944_, 2);
lean_dec(v_unused_3390_);
v_unused_3391_ = lean_ctor_get(v_l_2944_, 1);
lean_dec(v_unused_3391_);
v_unused_3392_ = lean_ctor_get(v_l_2944_, 0);
lean_dec(v_unused_3392_);
v___x_3365_ = v_l_2944_;
v_isShared_3366_ = v_isSharedCheck_3387_;
goto v_resetjp_3364_;
}
else
{
lean_dec(v_l_2944_);
v___x_3365_ = lean_box(0);
v_isShared_3366_ = v_isSharedCheck_3387_;
goto v_resetjp_3364_;
}
v_resetjp_3364_:
{
if (lean_obj_tag(v_r_3128_) == 0)
{
lean_object* v_k_3367_; lean_object* v_v_3368_; lean_object* v_size_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3373_; 
v_k_3367_ = lean_ctor_get(v___x_3280_, 0);
lean_inc(v_k_3367_);
v_v_3368_ = lean_ctor_get(v___x_3280_, 1);
lean_inc(v_v_3368_);
lean_dec_ref(v___x_3280_);
v_size_3369_ = lean_ctor_get(v_r_3128_, 0);
v___x_3370_ = lean_nat_add(v___x_3134_, v_size_3124_);
lean_dec(v_size_3124_);
v___x_3371_ = lean_nat_add(v___x_3134_, v_size_3369_);
if (v_isShared_3279_ == 0)
{
lean_ctor_set(v___x_3278_, 4, v_tree_3281_);
lean_ctor_set(v___x_3278_, 3, v_r_3128_);
lean_ctor_set(v___x_3278_, 2, v_v_3368_);
lean_ctor_set(v___x_3278_, 1, v_k_3367_);
lean_ctor_set(v___x_3278_, 0, v___x_3371_);
v___x_3373_ = v___x_3278_;
goto v_reusejp_3372_;
}
else
{
lean_object* v_reuseFailAlloc_3377_; 
v_reuseFailAlloc_3377_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3377_, 0, v___x_3371_);
lean_ctor_set(v_reuseFailAlloc_3377_, 1, v_k_3367_);
lean_ctor_set(v_reuseFailAlloc_3377_, 2, v_v_3368_);
lean_ctor_set(v_reuseFailAlloc_3377_, 3, v_r_3128_);
lean_ctor_set(v_reuseFailAlloc_3377_, 4, v_tree_3281_);
v___x_3373_ = v_reuseFailAlloc_3377_;
goto v_reusejp_3372_;
}
v_reusejp_3372_:
{
lean_object* v___x_3375_; 
if (v_isShared_3366_ == 0)
{
lean_ctor_set(v___x_3365_, 4, v___x_3373_);
lean_ctor_set(v___x_3365_, 0, v___x_3370_);
v___x_3375_ = v___x_3365_;
goto v_reusejp_3374_;
}
else
{
lean_object* v_reuseFailAlloc_3376_; 
v_reuseFailAlloc_3376_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3376_, 0, v___x_3370_);
lean_ctor_set(v_reuseFailAlloc_3376_, 1, v_k_3125_);
lean_ctor_set(v_reuseFailAlloc_3376_, 2, v_v_3126_);
lean_ctor_set(v_reuseFailAlloc_3376_, 3, v_l_3127_);
lean_ctor_set(v_reuseFailAlloc_3376_, 4, v___x_3373_);
v___x_3375_ = v_reuseFailAlloc_3376_;
goto v_reusejp_3374_;
}
v_reusejp_3374_:
{
return v___x_3375_;
}
}
}
else
{
lean_object* v_k_3378_; lean_object* v_v_3379_; lean_object* v___x_3380_; lean_object* v___x_3382_; 
lean_dec(v_size_3124_);
v_k_3378_ = lean_ctor_get(v___x_3280_, 0);
lean_inc(v_k_3378_);
v_v_3379_ = lean_ctor_get(v___x_3280_, 1);
lean_inc(v_v_3379_);
lean_dec_ref(v___x_3280_);
v___x_3380_ = lean_unsigned_to_nat(3u);
if (v_isShared_3279_ == 0)
{
lean_ctor_set(v___x_3278_, 4, v_r_3128_);
lean_ctor_set(v___x_3278_, 3, v_r_3128_);
lean_ctor_set(v___x_3278_, 2, v_v_3379_);
lean_ctor_set(v___x_3278_, 1, v_k_3378_);
lean_ctor_set(v___x_3278_, 0, v___x_3134_);
v___x_3382_ = v___x_3278_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3386_; 
v_reuseFailAlloc_3386_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3386_, 0, v___x_3134_);
lean_ctor_set(v_reuseFailAlloc_3386_, 1, v_k_3378_);
lean_ctor_set(v_reuseFailAlloc_3386_, 2, v_v_3379_);
lean_ctor_set(v_reuseFailAlloc_3386_, 3, v_r_3128_);
lean_ctor_set(v_reuseFailAlloc_3386_, 4, v_r_3128_);
v___x_3382_ = v_reuseFailAlloc_3386_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
lean_object* v___x_3384_; 
if (v_isShared_3366_ == 0)
{
lean_ctor_set(v___x_3365_, 4, v___x_3382_);
lean_ctor_set(v___x_3365_, 0, v___x_3380_);
v___x_3384_ = v___x_3365_;
goto v_reusejp_3383_;
}
else
{
lean_object* v_reuseFailAlloc_3385_; 
v_reuseFailAlloc_3385_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3385_, 0, v___x_3380_);
lean_ctor_set(v_reuseFailAlloc_3385_, 1, v_k_3125_);
lean_ctor_set(v_reuseFailAlloc_3385_, 2, v_v_3126_);
lean_ctor_set(v_reuseFailAlloc_3385_, 3, v_l_3127_);
lean_ctor_set(v_reuseFailAlloc_3385_, 4, v___x_3382_);
v___x_3384_ = v_reuseFailAlloc_3385_;
goto v_reusejp_3383_;
}
v_reusejp_3383_:
{
return v___x_3384_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_3128_) == 0)
{
lean_object* v___x_3394_; uint8_t v_isShared_3395_; uint8_t v_isSharedCheck_3417_; 
lean_inc(v_l_3127_);
lean_inc(v_v_3126_);
lean_inc(v_k_3125_);
v_isSharedCheck_3417_ = !lean_is_exclusive(v_l_2944_);
if (v_isSharedCheck_3417_ == 0)
{
lean_object* v_unused_3418_; lean_object* v_unused_3419_; lean_object* v_unused_3420_; lean_object* v_unused_3421_; lean_object* v_unused_3422_; 
v_unused_3418_ = lean_ctor_get(v_l_2944_, 4);
lean_dec(v_unused_3418_);
v_unused_3419_ = lean_ctor_get(v_l_2944_, 3);
lean_dec(v_unused_3419_);
v_unused_3420_ = lean_ctor_get(v_l_2944_, 2);
lean_dec(v_unused_3420_);
v_unused_3421_ = lean_ctor_get(v_l_2944_, 1);
lean_dec(v_unused_3421_);
v_unused_3422_ = lean_ctor_get(v_l_2944_, 0);
lean_dec(v_unused_3422_);
v___x_3394_ = v_l_2944_;
v_isShared_3395_ = v_isSharedCheck_3417_;
goto v_resetjp_3393_;
}
else
{
lean_dec(v_l_2944_);
v___x_3394_ = lean_box(0);
v_isShared_3395_ = v_isSharedCheck_3417_;
goto v_resetjp_3393_;
}
v_resetjp_3393_:
{
lean_object* v_k_3396_; lean_object* v_v_3397_; lean_object* v_k_3398_; lean_object* v_v_3399_; lean_object* v___x_3401_; uint8_t v_isShared_3402_; uint8_t v_isSharedCheck_3413_; 
v_k_3396_ = lean_ctor_get(v___x_3280_, 0);
lean_inc(v_k_3396_);
v_v_3397_ = lean_ctor_get(v___x_3280_, 1);
lean_inc(v_v_3397_);
lean_dec_ref(v___x_3280_);
v_k_3398_ = lean_ctor_get(v_r_3128_, 1);
v_v_3399_ = lean_ctor_get(v_r_3128_, 2);
v_isSharedCheck_3413_ = !lean_is_exclusive(v_r_3128_);
if (v_isSharedCheck_3413_ == 0)
{
lean_object* v_unused_3414_; lean_object* v_unused_3415_; lean_object* v_unused_3416_; 
v_unused_3414_ = lean_ctor_get(v_r_3128_, 4);
lean_dec(v_unused_3414_);
v_unused_3415_ = lean_ctor_get(v_r_3128_, 3);
lean_dec(v_unused_3415_);
v_unused_3416_ = lean_ctor_get(v_r_3128_, 0);
lean_dec(v_unused_3416_);
v___x_3401_ = v_r_3128_;
v_isShared_3402_ = v_isSharedCheck_3413_;
goto v_resetjp_3400_;
}
else
{
lean_inc(v_v_3399_);
lean_inc(v_k_3398_);
lean_dec(v_r_3128_);
v___x_3401_ = lean_box(0);
v_isShared_3402_ = v_isSharedCheck_3413_;
goto v_resetjp_3400_;
}
v_resetjp_3400_:
{
lean_object* v___x_3403_; lean_object* v___x_3405_; 
v___x_3403_ = lean_unsigned_to_nat(3u);
if (v_isShared_3402_ == 0)
{
lean_ctor_set(v___x_3401_, 4, v_l_3127_);
lean_ctor_set(v___x_3401_, 3, v_l_3127_);
lean_ctor_set(v___x_3401_, 2, v_v_3126_);
lean_ctor_set(v___x_3401_, 1, v_k_3125_);
lean_ctor_set(v___x_3401_, 0, v___x_3134_);
v___x_3405_ = v___x_3401_;
goto v_reusejp_3404_;
}
else
{
lean_object* v_reuseFailAlloc_3412_; 
v_reuseFailAlloc_3412_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3412_, 0, v___x_3134_);
lean_ctor_set(v_reuseFailAlloc_3412_, 1, v_k_3125_);
lean_ctor_set(v_reuseFailAlloc_3412_, 2, v_v_3126_);
lean_ctor_set(v_reuseFailAlloc_3412_, 3, v_l_3127_);
lean_ctor_set(v_reuseFailAlloc_3412_, 4, v_l_3127_);
v___x_3405_ = v_reuseFailAlloc_3412_;
goto v_reusejp_3404_;
}
v_reusejp_3404_:
{
lean_object* v___x_3407_; 
if (v_isShared_3279_ == 0)
{
lean_ctor_set(v___x_3278_, 4, v_l_3127_);
lean_ctor_set(v___x_3278_, 3, v_l_3127_);
lean_ctor_set(v___x_3278_, 2, v_v_3397_);
lean_ctor_set(v___x_3278_, 1, v_k_3396_);
lean_ctor_set(v___x_3278_, 0, v___x_3134_);
v___x_3407_ = v___x_3278_;
goto v_reusejp_3406_;
}
else
{
lean_object* v_reuseFailAlloc_3411_; 
v_reuseFailAlloc_3411_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3411_, 0, v___x_3134_);
lean_ctor_set(v_reuseFailAlloc_3411_, 1, v_k_3396_);
lean_ctor_set(v_reuseFailAlloc_3411_, 2, v_v_3397_);
lean_ctor_set(v_reuseFailAlloc_3411_, 3, v_l_3127_);
lean_ctor_set(v_reuseFailAlloc_3411_, 4, v_l_3127_);
v___x_3407_ = v_reuseFailAlloc_3411_;
goto v_reusejp_3406_;
}
v_reusejp_3406_:
{
lean_object* v___x_3409_; 
if (v_isShared_3395_ == 0)
{
lean_ctor_set(v___x_3394_, 4, v___x_3407_);
lean_ctor_set(v___x_3394_, 3, v___x_3405_);
lean_ctor_set(v___x_3394_, 2, v_v_3399_);
lean_ctor_set(v___x_3394_, 1, v_k_3398_);
lean_ctor_set(v___x_3394_, 0, v___x_3403_);
v___x_3409_ = v___x_3394_;
goto v_reusejp_3408_;
}
else
{
lean_object* v_reuseFailAlloc_3410_; 
v_reuseFailAlloc_3410_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3410_, 0, v___x_3403_);
lean_ctor_set(v_reuseFailAlloc_3410_, 1, v_k_3398_);
lean_ctor_set(v_reuseFailAlloc_3410_, 2, v_v_3399_);
lean_ctor_set(v_reuseFailAlloc_3410_, 3, v___x_3405_);
lean_ctor_set(v_reuseFailAlloc_3410_, 4, v___x_3407_);
v___x_3409_ = v_reuseFailAlloc_3410_;
goto v_reusejp_3408_;
}
v_reusejp_3408_:
{
return v___x_3409_;
}
}
}
}
}
}
else
{
lean_object* v_k_3423_; lean_object* v_v_3424_; lean_object* v___x_3425_; lean_object* v___x_3427_; 
v_k_3423_ = lean_ctor_get(v___x_3280_, 0);
lean_inc(v_k_3423_);
v_v_3424_ = lean_ctor_get(v___x_3280_, 1);
lean_inc(v_v_3424_);
lean_dec_ref(v___x_3280_);
v___x_3425_ = lean_unsigned_to_nat(2u);
if (v_isShared_3279_ == 0)
{
lean_ctor_set(v___x_3278_, 4, v_r_3128_);
lean_ctor_set(v___x_3278_, 3, v_l_2944_);
lean_ctor_set(v___x_3278_, 2, v_v_3424_);
lean_ctor_set(v___x_3278_, 1, v_k_3423_);
lean_ctor_set(v___x_3278_, 0, v___x_3425_);
v___x_3427_ = v___x_3278_;
goto v_reusejp_3426_;
}
else
{
lean_object* v_reuseFailAlloc_3428_; 
v_reuseFailAlloc_3428_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3428_, 0, v___x_3425_);
lean_ctor_set(v_reuseFailAlloc_3428_, 1, v_k_3423_);
lean_ctor_set(v_reuseFailAlloc_3428_, 2, v_v_3424_);
lean_ctor_set(v_reuseFailAlloc_3428_, 3, v_l_2944_);
lean_ctor_set(v_reuseFailAlloc_3428_, 4, v_r_3128_);
v___x_3427_ = v_reuseFailAlloc_3428_;
goto v_reusejp_3426_;
}
v_reusejp_3426_:
{
return v___x_3427_;
}
}
}
}
}
}
}
else
{
return v_l_2944_;
}
}
else
{
return v_r_2945_;
}
}
default: 
{
lean_object* v_impl_3435_; lean_object* v___x_3436_; 
v_impl_3435_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___redArg(v_k_2940_, v_r_2945_);
v___x_3436_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_3435_) == 0)
{
if (lean_obj_tag(v_l_2944_) == 0)
{
lean_object* v_size_3437_; lean_object* v_size_3438_; lean_object* v_k_3439_; lean_object* v_v_3440_; lean_object* v_l_3441_; lean_object* v_r_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; uint8_t v___x_3445_; 
v_size_3437_ = lean_ctor_get(v_impl_3435_, 0);
v_size_3438_ = lean_ctor_get(v_l_2944_, 0);
v_k_3439_ = lean_ctor_get(v_l_2944_, 1);
v_v_3440_ = lean_ctor_get(v_l_2944_, 2);
v_l_3441_ = lean_ctor_get(v_l_2944_, 3);
v_r_3442_ = lean_ctor_get(v_l_2944_, 4);
lean_inc(v_r_3442_);
v___x_3443_ = lean_unsigned_to_nat(3u);
v___x_3444_ = lean_nat_mul(v___x_3443_, v_size_3437_);
v___x_3445_ = lean_nat_dec_lt(v___x_3444_, v_size_3438_);
lean_dec(v___x_3444_);
if (v___x_3445_ == 0)
{
lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3449_; 
lean_dec(v_r_3442_);
v___x_3446_ = lean_nat_add(v___x_3436_, v_size_3438_);
v___x_3447_ = lean_nat_add(v___x_3446_, v_size_3437_);
lean_dec(v___x_3446_);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v_impl_3435_);
lean_ctor_set(v___x_2947_, 0, v___x_3447_);
v___x_3449_ = v___x_2947_;
goto v_reusejp_3448_;
}
else
{
lean_object* v_reuseFailAlloc_3450_; 
v_reuseFailAlloc_3450_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3450_, 0, v___x_3447_);
lean_ctor_set(v_reuseFailAlloc_3450_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3450_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3450_, 3, v_l_2944_);
lean_ctor_set(v_reuseFailAlloc_3450_, 4, v_impl_3435_);
v___x_3449_ = v_reuseFailAlloc_3450_;
goto v_reusejp_3448_;
}
v_reusejp_3448_:
{
return v___x_3449_;
}
}
else
{
lean_object* v___x_3452_; uint8_t v_isShared_3453_; uint8_t v_isSharedCheck_3516_; 
lean_inc(v_l_3441_);
lean_inc(v_v_3440_);
lean_inc(v_k_3439_);
lean_inc(v_size_3438_);
v_isSharedCheck_3516_ = !lean_is_exclusive(v_l_2944_);
if (v_isSharedCheck_3516_ == 0)
{
lean_object* v_unused_3517_; lean_object* v_unused_3518_; lean_object* v_unused_3519_; lean_object* v_unused_3520_; lean_object* v_unused_3521_; 
v_unused_3517_ = lean_ctor_get(v_l_2944_, 4);
lean_dec(v_unused_3517_);
v_unused_3518_ = lean_ctor_get(v_l_2944_, 3);
lean_dec(v_unused_3518_);
v_unused_3519_ = lean_ctor_get(v_l_2944_, 2);
lean_dec(v_unused_3519_);
v_unused_3520_ = lean_ctor_get(v_l_2944_, 1);
lean_dec(v_unused_3520_);
v_unused_3521_ = lean_ctor_get(v_l_2944_, 0);
lean_dec(v_unused_3521_);
v___x_3452_ = v_l_2944_;
v_isShared_3453_ = v_isSharedCheck_3516_;
goto v_resetjp_3451_;
}
else
{
lean_dec(v_l_2944_);
v___x_3452_ = lean_box(0);
v_isShared_3453_ = v_isSharedCheck_3516_;
goto v_resetjp_3451_;
}
v_resetjp_3451_:
{
lean_object* v_size_3454_; lean_object* v_size_3455_; lean_object* v_k_3456_; lean_object* v_v_3457_; lean_object* v_l_3458_; lean_object* v_r_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; uint8_t v___x_3462_; 
v_size_3454_ = lean_ctor_get(v_l_3441_, 0);
v_size_3455_ = lean_ctor_get(v_r_3442_, 0);
v_k_3456_ = lean_ctor_get(v_r_3442_, 1);
v_v_3457_ = lean_ctor_get(v_r_3442_, 2);
v_l_3458_ = lean_ctor_get(v_r_3442_, 3);
v_r_3459_ = lean_ctor_get(v_r_3442_, 4);
v___x_3460_ = lean_unsigned_to_nat(2u);
v___x_3461_ = lean_nat_mul(v___x_3460_, v_size_3454_);
v___x_3462_ = lean_nat_dec_lt(v_size_3455_, v___x_3461_);
lean_dec(v___x_3461_);
if (v___x_3462_ == 0)
{
lean_object* v___x_3464_; uint8_t v_isShared_3465_; uint8_t v_isSharedCheck_3491_; 
lean_inc(v_r_3459_);
lean_inc(v_l_3458_);
lean_inc(v_v_3457_);
lean_inc(v_k_3456_);
v_isSharedCheck_3491_ = !lean_is_exclusive(v_r_3442_);
if (v_isSharedCheck_3491_ == 0)
{
lean_object* v_unused_3492_; lean_object* v_unused_3493_; lean_object* v_unused_3494_; lean_object* v_unused_3495_; lean_object* v_unused_3496_; 
v_unused_3492_ = lean_ctor_get(v_r_3442_, 4);
lean_dec(v_unused_3492_);
v_unused_3493_ = lean_ctor_get(v_r_3442_, 3);
lean_dec(v_unused_3493_);
v_unused_3494_ = lean_ctor_get(v_r_3442_, 2);
lean_dec(v_unused_3494_);
v_unused_3495_ = lean_ctor_get(v_r_3442_, 1);
lean_dec(v_unused_3495_);
v_unused_3496_ = lean_ctor_get(v_r_3442_, 0);
lean_dec(v_unused_3496_);
v___x_3464_ = v_r_3442_;
v_isShared_3465_ = v_isSharedCheck_3491_;
goto v_resetjp_3463_;
}
else
{
lean_dec(v_r_3442_);
v___x_3464_ = lean_box(0);
v_isShared_3465_ = v_isSharedCheck_3491_;
goto v_resetjp_3463_;
}
v_resetjp_3463_:
{
lean_object* v___x_3466_; lean_object* v___x_3467_; lean_object* v___y_3469_; lean_object* v___y_3470_; lean_object* v___y_3471_; lean_object* v___x_3479_; lean_object* v___y_3481_; 
v___x_3466_ = lean_nat_add(v___x_3436_, v_size_3438_);
lean_dec(v_size_3438_);
v___x_3467_ = lean_nat_add(v___x_3466_, v_size_3437_);
lean_dec(v___x_3466_);
v___x_3479_ = lean_nat_add(v___x_3436_, v_size_3454_);
if (lean_obj_tag(v_l_3458_) == 0)
{
lean_object* v_size_3489_; 
v_size_3489_ = lean_ctor_get(v_l_3458_, 0);
lean_inc(v_size_3489_);
v___y_3481_ = v_size_3489_;
goto v___jp_3480_;
}
else
{
lean_object* v___x_3490_; 
v___x_3490_ = lean_unsigned_to_nat(0u);
v___y_3481_ = v___x_3490_;
goto v___jp_3480_;
}
v___jp_3468_:
{
lean_object* v___x_3472_; lean_object* v___x_3474_; 
v___x_3472_ = lean_nat_add(v___y_3470_, v___y_3471_);
lean_dec(v___y_3471_);
lean_dec(v___y_3470_);
if (v_isShared_3465_ == 0)
{
lean_ctor_set(v___x_3464_, 4, v_impl_3435_);
lean_ctor_set(v___x_3464_, 3, v_r_3459_);
lean_ctor_set(v___x_3464_, 2, v_v_2943_);
lean_ctor_set(v___x_3464_, 1, v_k_2942_);
lean_ctor_set(v___x_3464_, 0, v___x_3472_);
v___x_3474_ = v___x_3464_;
goto v_reusejp_3473_;
}
else
{
lean_object* v_reuseFailAlloc_3478_; 
v_reuseFailAlloc_3478_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3478_, 0, v___x_3472_);
lean_ctor_set(v_reuseFailAlloc_3478_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3478_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3478_, 3, v_r_3459_);
lean_ctor_set(v_reuseFailAlloc_3478_, 4, v_impl_3435_);
v___x_3474_ = v_reuseFailAlloc_3478_;
goto v_reusejp_3473_;
}
v_reusejp_3473_:
{
lean_object* v___x_3476_; 
if (v_isShared_3453_ == 0)
{
lean_ctor_set(v___x_3452_, 4, v___x_3474_);
lean_ctor_set(v___x_3452_, 3, v___y_3469_);
lean_ctor_set(v___x_3452_, 2, v_v_3457_);
lean_ctor_set(v___x_3452_, 1, v_k_3456_);
lean_ctor_set(v___x_3452_, 0, v___x_3467_);
v___x_3476_ = v___x_3452_;
goto v_reusejp_3475_;
}
else
{
lean_object* v_reuseFailAlloc_3477_; 
v_reuseFailAlloc_3477_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3477_, 0, v___x_3467_);
lean_ctor_set(v_reuseFailAlloc_3477_, 1, v_k_3456_);
lean_ctor_set(v_reuseFailAlloc_3477_, 2, v_v_3457_);
lean_ctor_set(v_reuseFailAlloc_3477_, 3, v___y_3469_);
lean_ctor_set(v_reuseFailAlloc_3477_, 4, v___x_3474_);
v___x_3476_ = v_reuseFailAlloc_3477_;
goto v_reusejp_3475_;
}
v_reusejp_3475_:
{
return v___x_3476_;
}
}
}
v___jp_3480_:
{
lean_object* v___x_3482_; lean_object* v___x_3484_; 
v___x_3482_ = lean_nat_add(v___x_3479_, v___y_3481_);
lean_dec(v___y_3481_);
lean_dec(v___x_3479_);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v_l_3458_);
lean_ctor_set(v___x_2947_, 3, v_l_3441_);
lean_ctor_set(v___x_2947_, 2, v_v_3440_);
lean_ctor_set(v___x_2947_, 1, v_k_3439_);
lean_ctor_set(v___x_2947_, 0, v___x_3482_);
v___x_3484_ = v___x_2947_;
goto v_reusejp_3483_;
}
else
{
lean_object* v_reuseFailAlloc_3488_; 
v_reuseFailAlloc_3488_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3488_, 0, v___x_3482_);
lean_ctor_set(v_reuseFailAlloc_3488_, 1, v_k_3439_);
lean_ctor_set(v_reuseFailAlloc_3488_, 2, v_v_3440_);
lean_ctor_set(v_reuseFailAlloc_3488_, 3, v_l_3441_);
lean_ctor_set(v_reuseFailAlloc_3488_, 4, v_l_3458_);
v___x_3484_ = v_reuseFailAlloc_3488_;
goto v_reusejp_3483_;
}
v_reusejp_3483_:
{
lean_object* v___x_3485_; 
v___x_3485_ = lean_nat_add(v___x_3436_, v_size_3437_);
if (lean_obj_tag(v_r_3459_) == 0)
{
lean_object* v_size_3486_; 
v_size_3486_ = lean_ctor_get(v_r_3459_, 0);
lean_inc(v_size_3486_);
v___y_3469_ = v___x_3484_;
v___y_3470_ = v___x_3485_;
v___y_3471_ = v_size_3486_;
goto v___jp_3468_;
}
else
{
lean_object* v___x_3487_; 
v___x_3487_ = lean_unsigned_to_nat(0u);
v___y_3469_ = v___x_3484_;
v___y_3470_ = v___x_3485_;
v___y_3471_ = v___x_3487_;
goto v___jp_3468_;
}
}
}
}
}
else
{
lean_object* v___x_3497_; lean_object* v___x_3498_; lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3502_; 
lean_del_object(v___x_2947_);
v___x_3497_ = lean_nat_add(v___x_3436_, v_size_3438_);
lean_dec(v_size_3438_);
v___x_3498_ = lean_nat_add(v___x_3497_, v_size_3437_);
lean_dec(v___x_3497_);
v___x_3499_ = lean_nat_add(v___x_3436_, v_size_3437_);
v___x_3500_ = lean_nat_add(v___x_3499_, v_size_3455_);
lean_dec(v___x_3499_);
lean_inc_ref(v_impl_3435_);
if (v_isShared_3453_ == 0)
{
lean_ctor_set(v___x_3452_, 4, v_impl_3435_);
lean_ctor_set(v___x_3452_, 3, v_r_3442_);
lean_ctor_set(v___x_3452_, 2, v_v_2943_);
lean_ctor_set(v___x_3452_, 1, v_k_2942_);
lean_ctor_set(v___x_3452_, 0, v___x_3500_);
v___x_3502_ = v___x_3452_;
goto v_reusejp_3501_;
}
else
{
lean_object* v_reuseFailAlloc_3515_; 
v_reuseFailAlloc_3515_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3515_, 0, v___x_3500_);
lean_ctor_set(v_reuseFailAlloc_3515_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3515_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3515_, 3, v_r_3442_);
lean_ctor_set(v_reuseFailAlloc_3515_, 4, v_impl_3435_);
v___x_3502_ = v_reuseFailAlloc_3515_;
goto v_reusejp_3501_;
}
v_reusejp_3501_:
{
lean_object* v___x_3504_; uint8_t v_isShared_3505_; uint8_t v_isSharedCheck_3509_; 
v_isSharedCheck_3509_ = !lean_is_exclusive(v_impl_3435_);
if (v_isSharedCheck_3509_ == 0)
{
lean_object* v_unused_3510_; lean_object* v_unused_3511_; lean_object* v_unused_3512_; lean_object* v_unused_3513_; lean_object* v_unused_3514_; 
v_unused_3510_ = lean_ctor_get(v_impl_3435_, 4);
lean_dec(v_unused_3510_);
v_unused_3511_ = lean_ctor_get(v_impl_3435_, 3);
lean_dec(v_unused_3511_);
v_unused_3512_ = lean_ctor_get(v_impl_3435_, 2);
lean_dec(v_unused_3512_);
v_unused_3513_ = lean_ctor_get(v_impl_3435_, 1);
lean_dec(v_unused_3513_);
v_unused_3514_ = lean_ctor_get(v_impl_3435_, 0);
lean_dec(v_unused_3514_);
v___x_3504_ = v_impl_3435_;
v_isShared_3505_ = v_isSharedCheck_3509_;
goto v_resetjp_3503_;
}
else
{
lean_dec(v_impl_3435_);
v___x_3504_ = lean_box(0);
v_isShared_3505_ = v_isSharedCheck_3509_;
goto v_resetjp_3503_;
}
v_resetjp_3503_:
{
lean_object* v___x_3507_; 
if (v_isShared_3505_ == 0)
{
lean_ctor_set(v___x_3504_, 4, v___x_3502_);
lean_ctor_set(v___x_3504_, 3, v_l_3441_);
lean_ctor_set(v___x_3504_, 2, v_v_3440_);
lean_ctor_set(v___x_3504_, 1, v_k_3439_);
lean_ctor_set(v___x_3504_, 0, v___x_3498_);
v___x_3507_ = v___x_3504_;
goto v_reusejp_3506_;
}
else
{
lean_object* v_reuseFailAlloc_3508_; 
v_reuseFailAlloc_3508_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3508_, 0, v___x_3498_);
lean_ctor_set(v_reuseFailAlloc_3508_, 1, v_k_3439_);
lean_ctor_set(v_reuseFailAlloc_3508_, 2, v_v_3440_);
lean_ctor_set(v_reuseFailAlloc_3508_, 3, v_l_3441_);
lean_ctor_set(v_reuseFailAlloc_3508_, 4, v___x_3502_);
v___x_3507_ = v_reuseFailAlloc_3508_;
goto v_reusejp_3506_;
}
v_reusejp_3506_:
{
return v___x_3507_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_3522_; lean_object* v___x_3523_; lean_object* v___x_3525_; 
v_size_3522_ = lean_ctor_get(v_impl_3435_, 0);
v___x_3523_ = lean_nat_add(v___x_3436_, v_size_3522_);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v_impl_3435_);
lean_ctor_set(v___x_2947_, 0, v___x_3523_);
v___x_3525_ = v___x_2947_;
goto v_reusejp_3524_;
}
else
{
lean_object* v_reuseFailAlloc_3526_; 
v_reuseFailAlloc_3526_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3526_, 0, v___x_3523_);
lean_ctor_set(v_reuseFailAlloc_3526_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3526_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3526_, 3, v_l_2944_);
lean_ctor_set(v_reuseFailAlloc_3526_, 4, v_impl_3435_);
v___x_3525_ = v_reuseFailAlloc_3526_;
goto v_reusejp_3524_;
}
v_reusejp_3524_:
{
return v___x_3525_;
}
}
}
else
{
if (lean_obj_tag(v_l_2944_) == 0)
{
lean_object* v_l_3527_; 
v_l_3527_ = lean_ctor_get(v_l_2944_, 3);
if (lean_obj_tag(v_l_3527_) == 0)
{
lean_object* v_r_3528_; 
lean_inc_ref(v_l_3527_);
v_r_3528_ = lean_ctor_get(v_l_2944_, 4);
lean_inc(v_r_3528_);
if (lean_obj_tag(v_r_3528_) == 0)
{
lean_object* v_size_3529_; lean_object* v_k_3530_; lean_object* v_v_3531_; lean_object* v___x_3533_; uint8_t v_isShared_3534_; uint8_t v_isSharedCheck_3544_; 
v_size_3529_ = lean_ctor_get(v_l_2944_, 0);
v_k_3530_ = lean_ctor_get(v_l_2944_, 1);
v_v_3531_ = lean_ctor_get(v_l_2944_, 2);
v_isSharedCheck_3544_ = !lean_is_exclusive(v_l_2944_);
if (v_isSharedCheck_3544_ == 0)
{
lean_object* v_unused_3545_; lean_object* v_unused_3546_; 
v_unused_3545_ = lean_ctor_get(v_l_2944_, 4);
lean_dec(v_unused_3545_);
v_unused_3546_ = lean_ctor_get(v_l_2944_, 3);
lean_dec(v_unused_3546_);
v___x_3533_ = v_l_2944_;
v_isShared_3534_ = v_isSharedCheck_3544_;
goto v_resetjp_3532_;
}
else
{
lean_inc(v_v_3531_);
lean_inc(v_k_3530_);
lean_inc(v_size_3529_);
lean_dec(v_l_2944_);
v___x_3533_ = lean_box(0);
v_isShared_3534_ = v_isSharedCheck_3544_;
goto v_resetjp_3532_;
}
v_resetjp_3532_:
{
lean_object* v_size_3535_; lean_object* v___x_3536_; lean_object* v___x_3537_; lean_object* v___x_3539_; 
v_size_3535_ = lean_ctor_get(v_r_3528_, 0);
v___x_3536_ = lean_nat_add(v___x_3436_, v_size_3529_);
lean_dec(v_size_3529_);
v___x_3537_ = lean_nat_add(v___x_3436_, v_size_3535_);
if (v_isShared_3534_ == 0)
{
lean_ctor_set(v___x_3533_, 4, v_impl_3435_);
lean_ctor_set(v___x_3533_, 3, v_r_3528_);
lean_ctor_set(v___x_3533_, 2, v_v_2943_);
lean_ctor_set(v___x_3533_, 1, v_k_2942_);
lean_ctor_set(v___x_3533_, 0, v___x_3537_);
v___x_3539_ = v___x_3533_;
goto v_reusejp_3538_;
}
else
{
lean_object* v_reuseFailAlloc_3543_; 
v_reuseFailAlloc_3543_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3543_, 0, v___x_3537_);
lean_ctor_set(v_reuseFailAlloc_3543_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3543_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3543_, 3, v_r_3528_);
lean_ctor_set(v_reuseFailAlloc_3543_, 4, v_impl_3435_);
v___x_3539_ = v_reuseFailAlloc_3543_;
goto v_reusejp_3538_;
}
v_reusejp_3538_:
{
lean_object* v___x_3541_; 
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v___x_3539_);
lean_ctor_set(v___x_2947_, 3, v_l_3527_);
lean_ctor_set(v___x_2947_, 2, v_v_3531_);
lean_ctor_set(v___x_2947_, 1, v_k_3530_);
lean_ctor_set(v___x_2947_, 0, v___x_3536_);
v___x_3541_ = v___x_2947_;
goto v_reusejp_3540_;
}
else
{
lean_object* v_reuseFailAlloc_3542_; 
v_reuseFailAlloc_3542_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3542_, 0, v___x_3536_);
lean_ctor_set(v_reuseFailAlloc_3542_, 1, v_k_3530_);
lean_ctor_set(v_reuseFailAlloc_3542_, 2, v_v_3531_);
lean_ctor_set(v_reuseFailAlloc_3542_, 3, v_l_3527_);
lean_ctor_set(v_reuseFailAlloc_3542_, 4, v___x_3539_);
v___x_3541_ = v_reuseFailAlloc_3542_;
goto v_reusejp_3540_;
}
v_reusejp_3540_:
{
return v___x_3541_;
}
}
}
}
else
{
lean_object* v_k_3547_; lean_object* v_v_3548_; lean_object* v___x_3550_; uint8_t v_isShared_3551_; uint8_t v_isSharedCheck_3559_; 
v_k_3547_ = lean_ctor_get(v_l_2944_, 1);
v_v_3548_ = lean_ctor_get(v_l_2944_, 2);
v_isSharedCheck_3559_ = !lean_is_exclusive(v_l_2944_);
if (v_isSharedCheck_3559_ == 0)
{
lean_object* v_unused_3560_; lean_object* v_unused_3561_; lean_object* v_unused_3562_; 
v_unused_3560_ = lean_ctor_get(v_l_2944_, 4);
lean_dec(v_unused_3560_);
v_unused_3561_ = lean_ctor_get(v_l_2944_, 3);
lean_dec(v_unused_3561_);
v_unused_3562_ = lean_ctor_get(v_l_2944_, 0);
lean_dec(v_unused_3562_);
v___x_3550_ = v_l_2944_;
v_isShared_3551_ = v_isSharedCheck_3559_;
goto v_resetjp_3549_;
}
else
{
lean_inc(v_v_3548_);
lean_inc(v_k_3547_);
lean_dec(v_l_2944_);
v___x_3550_ = lean_box(0);
v_isShared_3551_ = v_isSharedCheck_3559_;
goto v_resetjp_3549_;
}
v_resetjp_3549_:
{
lean_object* v___x_3552_; lean_object* v___x_3554_; 
v___x_3552_ = lean_unsigned_to_nat(3u);
if (v_isShared_3551_ == 0)
{
lean_ctor_set(v___x_3550_, 3, v_r_3528_);
lean_ctor_set(v___x_3550_, 2, v_v_2943_);
lean_ctor_set(v___x_3550_, 1, v_k_2942_);
lean_ctor_set(v___x_3550_, 0, v___x_3436_);
v___x_3554_ = v___x_3550_;
goto v_reusejp_3553_;
}
else
{
lean_object* v_reuseFailAlloc_3558_; 
v_reuseFailAlloc_3558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3558_, 0, v___x_3436_);
lean_ctor_set(v_reuseFailAlloc_3558_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3558_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3558_, 3, v_r_3528_);
lean_ctor_set(v_reuseFailAlloc_3558_, 4, v_r_3528_);
v___x_3554_ = v_reuseFailAlloc_3558_;
goto v_reusejp_3553_;
}
v_reusejp_3553_:
{
lean_object* v___x_3556_; 
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v___x_3554_);
lean_ctor_set(v___x_2947_, 3, v_l_3527_);
lean_ctor_set(v___x_2947_, 2, v_v_3548_);
lean_ctor_set(v___x_2947_, 1, v_k_3547_);
lean_ctor_set(v___x_2947_, 0, v___x_3552_);
v___x_3556_ = v___x_2947_;
goto v_reusejp_3555_;
}
else
{
lean_object* v_reuseFailAlloc_3557_; 
v_reuseFailAlloc_3557_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3557_, 0, v___x_3552_);
lean_ctor_set(v_reuseFailAlloc_3557_, 1, v_k_3547_);
lean_ctor_set(v_reuseFailAlloc_3557_, 2, v_v_3548_);
lean_ctor_set(v_reuseFailAlloc_3557_, 3, v_l_3527_);
lean_ctor_set(v_reuseFailAlloc_3557_, 4, v___x_3554_);
v___x_3556_ = v_reuseFailAlloc_3557_;
goto v_reusejp_3555_;
}
v_reusejp_3555_:
{
return v___x_3556_;
}
}
}
}
}
else
{
lean_object* v_r_3563_; 
v_r_3563_ = lean_ctor_get(v_l_2944_, 4);
lean_inc(v_r_3563_);
if (lean_obj_tag(v_r_3563_) == 0)
{
lean_object* v_k_3564_; lean_object* v_v_3565_; lean_object* v___x_3567_; uint8_t v_isShared_3568_; uint8_t v_isSharedCheck_3588_; 
lean_inc(v_l_3527_);
v_k_3564_ = lean_ctor_get(v_l_2944_, 1);
v_v_3565_ = lean_ctor_get(v_l_2944_, 2);
v_isSharedCheck_3588_ = !lean_is_exclusive(v_l_2944_);
if (v_isSharedCheck_3588_ == 0)
{
lean_object* v_unused_3589_; lean_object* v_unused_3590_; lean_object* v_unused_3591_; 
v_unused_3589_ = lean_ctor_get(v_l_2944_, 4);
lean_dec(v_unused_3589_);
v_unused_3590_ = lean_ctor_get(v_l_2944_, 3);
lean_dec(v_unused_3590_);
v_unused_3591_ = lean_ctor_get(v_l_2944_, 0);
lean_dec(v_unused_3591_);
v___x_3567_ = v_l_2944_;
v_isShared_3568_ = v_isSharedCheck_3588_;
goto v_resetjp_3566_;
}
else
{
lean_inc(v_v_3565_);
lean_inc(v_k_3564_);
lean_dec(v_l_2944_);
v___x_3567_ = lean_box(0);
v_isShared_3568_ = v_isSharedCheck_3588_;
goto v_resetjp_3566_;
}
v_resetjp_3566_:
{
lean_object* v_k_3569_; lean_object* v_v_3570_; lean_object* v___x_3572_; uint8_t v_isShared_3573_; uint8_t v_isSharedCheck_3584_; 
v_k_3569_ = lean_ctor_get(v_r_3563_, 1);
v_v_3570_ = lean_ctor_get(v_r_3563_, 2);
v_isSharedCheck_3584_ = !lean_is_exclusive(v_r_3563_);
if (v_isSharedCheck_3584_ == 0)
{
lean_object* v_unused_3585_; lean_object* v_unused_3586_; lean_object* v_unused_3587_; 
v_unused_3585_ = lean_ctor_get(v_r_3563_, 4);
lean_dec(v_unused_3585_);
v_unused_3586_ = lean_ctor_get(v_r_3563_, 3);
lean_dec(v_unused_3586_);
v_unused_3587_ = lean_ctor_get(v_r_3563_, 0);
lean_dec(v_unused_3587_);
v___x_3572_ = v_r_3563_;
v_isShared_3573_ = v_isSharedCheck_3584_;
goto v_resetjp_3571_;
}
else
{
lean_inc(v_v_3570_);
lean_inc(v_k_3569_);
lean_dec(v_r_3563_);
v___x_3572_ = lean_box(0);
v_isShared_3573_ = v_isSharedCheck_3584_;
goto v_resetjp_3571_;
}
v_resetjp_3571_:
{
lean_object* v___x_3574_; lean_object* v___x_3576_; 
v___x_3574_ = lean_unsigned_to_nat(3u);
if (v_isShared_3573_ == 0)
{
lean_ctor_set(v___x_3572_, 4, v_l_3527_);
lean_ctor_set(v___x_3572_, 3, v_l_3527_);
lean_ctor_set(v___x_3572_, 2, v_v_3565_);
lean_ctor_set(v___x_3572_, 1, v_k_3564_);
lean_ctor_set(v___x_3572_, 0, v___x_3436_);
v___x_3576_ = v___x_3572_;
goto v_reusejp_3575_;
}
else
{
lean_object* v_reuseFailAlloc_3583_; 
v_reuseFailAlloc_3583_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3583_, 0, v___x_3436_);
lean_ctor_set(v_reuseFailAlloc_3583_, 1, v_k_3564_);
lean_ctor_set(v_reuseFailAlloc_3583_, 2, v_v_3565_);
lean_ctor_set(v_reuseFailAlloc_3583_, 3, v_l_3527_);
lean_ctor_set(v_reuseFailAlloc_3583_, 4, v_l_3527_);
v___x_3576_ = v_reuseFailAlloc_3583_;
goto v_reusejp_3575_;
}
v_reusejp_3575_:
{
lean_object* v___x_3578_; 
if (v_isShared_3568_ == 0)
{
lean_ctor_set(v___x_3567_, 4, v_l_3527_);
lean_ctor_set(v___x_3567_, 2, v_v_2943_);
lean_ctor_set(v___x_3567_, 1, v_k_2942_);
lean_ctor_set(v___x_3567_, 0, v___x_3436_);
v___x_3578_ = v___x_3567_;
goto v_reusejp_3577_;
}
else
{
lean_object* v_reuseFailAlloc_3582_; 
v_reuseFailAlloc_3582_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3582_, 0, v___x_3436_);
lean_ctor_set(v_reuseFailAlloc_3582_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3582_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3582_, 3, v_l_3527_);
lean_ctor_set(v_reuseFailAlloc_3582_, 4, v_l_3527_);
v___x_3578_ = v_reuseFailAlloc_3582_;
goto v_reusejp_3577_;
}
v_reusejp_3577_:
{
lean_object* v___x_3580_; 
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v___x_3578_);
lean_ctor_set(v___x_2947_, 3, v___x_3576_);
lean_ctor_set(v___x_2947_, 2, v_v_3570_);
lean_ctor_set(v___x_2947_, 1, v_k_3569_);
lean_ctor_set(v___x_2947_, 0, v___x_3574_);
v___x_3580_ = v___x_2947_;
goto v_reusejp_3579_;
}
else
{
lean_object* v_reuseFailAlloc_3581_; 
v_reuseFailAlloc_3581_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3581_, 0, v___x_3574_);
lean_ctor_set(v_reuseFailAlloc_3581_, 1, v_k_3569_);
lean_ctor_set(v_reuseFailAlloc_3581_, 2, v_v_3570_);
lean_ctor_set(v_reuseFailAlloc_3581_, 3, v___x_3576_);
lean_ctor_set(v_reuseFailAlloc_3581_, 4, v___x_3578_);
v___x_3580_ = v_reuseFailAlloc_3581_;
goto v_reusejp_3579_;
}
v_reusejp_3579_:
{
return v___x_3580_;
}
}
}
}
}
}
else
{
lean_object* v___x_3592_; lean_object* v___x_3594_; 
v___x_3592_ = lean_unsigned_to_nat(2u);
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v_r_3563_);
lean_ctor_set(v___x_2947_, 0, v___x_3592_);
v___x_3594_ = v___x_2947_;
goto v_reusejp_3593_;
}
else
{
lean_object* v_reuseFailAlloc_3595_; 
v_reuseFailAlloc_3595_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3595_, 0, v___x_3592_);
lean_ctor_set(v_reuseFailAlloc_3595_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3595_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3595_, 3, v_l_2944_);
lean_ctor_set(v_reuseFailAlloc_3595_, 4, v_r_3563_);
v___x_3594_ = v_reuseFailAlloc_3595_;
goto v_reusejp_3593_;
}
v_reusejp_3593_:
{
return v___x_3594_;
}
}
}
}
else
{
lean_object* v___x_3597_; 
if (v_isShared_2948_ == 0)
{
lean_ctor_set(v___x_2947_, 4, v_l_2944_);
lean_ctor_set(v___x_2947_, 0, v___x_3436_);
v___x_3597_ = v___x_2947_;
goto v_reusejp_3596_;
}
else
{
lean_object* v_reuseFailAlloc_3598_; 
v_reuseFailAlloc_3598_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3598_, 0, v___x_3436_);
lean_ctor_set(v_reuseFailAlloc_3598_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_3598_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_3598_, 3, v_l_2944_);
lean_ctor_set(v_reuseFailAlloc_3598_, 4, v_l_2944_);
v___x_3597_ = v_reuseFailAlloc_3598_;
goto v_reusejp_3596_;
}
v_reusejp_3596_:
{
return v___x_3597_;
}
}
}
}
}
}
}
else
{
return v_t_2941_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___redArg___boxed(lean_object* v_k_3601_, lean_object* v_t_3602_){
_start:
{
lean_object* v_res_3603_; 
v_res_3603_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___redArg(v_k_3601_, v_t_3602_);
lean_dec(v_k_3601_);
return v_res_3603_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__2_spec__2(lean_object* v_init_3604_, lean_object* v_x_3605_){
_start:
{
if (lean_obj_tag(v_x_3605_) == 0)
{
lean_object* v_k_3606_; lean_object* v_v_3607_; lean_object* v_l_3608_; lean_object* v_r_3609_; lean_object* v___x_3610_; lean_object* v_n_3611_; uint8_t v___x_3612_; 
v_k_3606_ = lean_ctor_get(v_x_3605_, 1);
lean_inc_n(v_k_3606_, 2);
v_v_3607_ = lean_ctor_get(v_x_3605_, 2);
lean_inc(v_v_3607_);
v_l_3608_ = lean_ctor_get(v_x_3605_, 3);
lean_inc(v_l_3608_);
v_r_3609_ = lean_ctor_get(v_x_3605_, 4);
lean_inc(v_r_3609_);
lean_dec_ref_known(v_x_3605_, 5);
v___x_3610_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__2_spec__2(v_init_3604_, v_l_3608_);
lean_inc(v___x_3610_);
v_n_3611_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_minimize_spec__0_spec__0(v_k_3606_, v_v_3607_, v___x_3610_);
v___x_3612_ = l_Lean_Level_Canonical_Node_isEmpty(v_n_3611_);
if (v___x_3612_ == 0)
{
lean_object* v___x_3613_; 
v___x_3613_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__0___redArg(v_k_3606_, v_n_3611_, v___x_3610_);
v_init_3604_ = v___x_3613_;
v_x_3605_ = v_r_3609_;
goto _start;
}
else
{
lean_object* v___x_3615_; 
lean_dec_ref(v_n_3611_);
v___x_3615_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___redArg(v_k_3606_, v___x_3610_);
lean_dec(v_k_3606_);
v_init_3604_ = v___x_3615_;
v_x_3605_ = v_r_3609_;
goto _start;
}
}
else
{
return v_init_3604_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_subsumption(lean_object* v_acc_3617_){
_start:
{
lean_object* v___x_3618_; 
lean_inc(v_acc_3617_);
v___x_3618_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__2_spec__2(v_acc_3617_, v_acc_3617_);
return v___x_3618_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__0(lean_object* v_00_u03b2_3619_, lean_object* v_k_3620_, lean_object* v_v_3621_, lean_object* v_t_3622_, lean_object* v_hl_3623_){
_start:
{
lean_object* v___x_3624_; 
v___x_3624_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__0___redArg(v_k_3620_, v_v_3621_, v_t_3622_);
return v___x_3624_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1(lean_object* v_00_u03b2_3625_, lean_object* v_k_3626_, lean_object* v_t_3627_, lean_object* v_h_3628_){
_start:
{
lean_object* v___x_3629_; 
v___x_3629_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___redArg(v_k_3626_, v_t_3627_);
return v___x_3629_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1___boxed(lean_object* v_00_u03b2_3630_, lean_object* v_k_3631_, lean_object* v_t_3632_, lean_object* v_h_3633_){
_start:
{
lean_object* v_res_3634_; 
v_res_3634_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__1(v_00_u03b2_3630_, v_k_3631_, v_t_3632_, v_h_3633_);
lean_dec(v_k_3631_);
return v_res_3634_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__2(lean_object* v_init_3635_, lean_object* v_t_3636_){
_start:
{
lean_object* v___x_3637_; 
v___x_3637_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__2_spec__2(v_init_3635_, v_t_3636_);
return v___x_3637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_normalize(lean_object* v_l_3638_){
_start:
{
lean_object* v___x_3639_; lean_object* v___x_3640_; lean_object* v___x_3641_; lean_object* v___x_3642_; lean_object* v___x_3643_; 
v___x_3639_ = lean_box(0);
v___x_3640_ = lean_unsigned_to_nat(0u);
v___x_3641_ = lean_box(1);
v___x_3642_ = l_Lean_Level_Canonical_normalizeAux(v_l_3638_, v___x_3639_, v___x_3640_, v___x_3641_);
lean_inc(v___x_3642_);
v___x_3643_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Level_Canonical_NormLevel_subsumption_spec__2_spec__2(v___x_3642_, v___x_3642_);
return v___x_3643_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Level_Canonical_NormLevel_le_spec__0(lean_object* v_a_3644_, lean_object* v_init_3645_, lean_object* v_x_3646_){
_start:
{
if (lean_obj_tag(v_x_3646_) == 0)
{
lean_object* v_k_3647_; lean_object* v_v_3648_; lean_object* v_l_3649_; lean_object* v_r_3650_; lean_object* v___x_3651_; 
v_k_3647_ = lean_ctor_get(v_x_3646_, 1);
lean_inc(v_k_3647_);
v_v_3648_ = lean_ctor_get(v_x_3646_, 2);
lean_inc(v_v_3648_);
v_l_3649_ = lean_ctor_get(v_x_3646_, 3);
lean_inc(v_l_3649_);
v_r_3650_ = lean_ctor_get(v_x_3646_, 4);
lean_inc(v_r_3650_);
lean_dec_ref_known(v_x_3646_, 5);
lean_inc(v_a_3644_);
v___x_3651_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Level_Canonical_NormLevel_le_spec__0(v_a_3644_, v_init_3645_, v_l_3649_);
if (lean_obj_tag(v___x_3651_) == 0)
{
lean_dec(v_r_3650_);
lean_dec(v_v_3648_);
lean_dec(v_k_3647_);
lean_dec(v_a_3644_);
return v___x_3651_;
}
else
{
lean_object* v_val_3652_; lean_object* v___x_3653_; uint8_t v___x_3654_; 
v_val_3652_ = lean_ctor_get(v___x_3651_, 0);
lean_inc(v_val_3652_);
lean_dec_ref_known(v___x_3651_, 1);
v___x_3653_ = ((lean_object*)(l_Lean_Level_Canonical_instOrdName___closed__0));
lean_inc(v_a_3644_);
v___x_3654_ = l_Lean_Level_Canonical_subset___redArg(v___x_3653_, v_k_3647_, v_a_3644_);
if (v___x_3654_ == 0)
{
lean_dec(v_v_3648_);
v_init_3645_ = v_val_3652_;
v_x_3646_ = v_r_3650_;
goto _start;
}
else
{
uint8_t v___x_3656_; lean_object* v_n_3657_; uint8_t v___x_3658_; 
v___x_3656_ = 0;
v_n_3657_ = l_Lean_Level_Canonical_Node_subsumeBy(v___x_3656_, v_val_3652_, v_v_3648_);
v___x_3658_ = l_Lean_Level_Canonical_Node_isEmpty(v_n_3657_);
if (v___x_3658_ == 0)
{
v_init_3645_ = v_n_3657_;
v_x_3646_ = v_r_3650_;
goto _start;
}
else
{
lean_object* v___x_3660_; 
lean_dec_ref(v_n_3657_);
lean_dec(v_r_3650_);
lean_dec(v_a_3644_);
v___x_3660_ = lean_box(0);
return v___x_3660_;
}
}
}
}
else
{
lean_object* v___x_3661_; 
lean_dec(v_a_3644_);
v___x_3661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3661_, 0, v_init_3645_);
return v___x_3661_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1(lean_object* v_l_u2082_3670_, lean_object* v_init_3671_, lean_object* v_x_3672_){
_start:
{
if (lean_obj_tag(v_x_3672_) == 0)
{
lean_object* v_k_3673_; lean_object* v_v_3674_; lean_object* v_l_3675_; lean_object* v_r_3676_; lean_object* v___x_3677_; 
v_k_3673_ = lean_ctor_get(v_x_3672_, 1);
lean_inc(v_k_3673_);
v_v_3674_ = lean_ctor_get(v_x_3672_, 2);
lean_inc(v_v_3674_);
v_l_3675_ = lean_ctor_get(v_x_3672_, 3);
lean_inc(v_l_3675_);
v_r_3676_ = lean_ctor_get(v_x_3672_, 4);
lean_inc(v_r_3676_);
lean_dec_ref_known(v_x_3672_, 5);
lean_inc(v_l_u2082_3670_);
v___x_3677_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1(v_l_u2082_3670_, v_init_3671_, v_l_3675_);
if (lean_obj_tag(v___x_3677_) == 0)
{
lean_dec(v_r_3676_);
lean_dec(v_v_3674_);
lean_dec(v_k_3673_);
lean_dec(v_l_u2082_3670_);
return v___x_3677_;
}
else
{
lean_object* v___x_3678_; 
lean_dec_ref_known(v___x_3677_, 1);
lean_inc(v_l_u2082_3670_);
v___x_3678_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_Level_Canonical_NormLevel_le_spec__0(v_k_3673_, v_v_3674_, v_l_u2082_3670_);
if (lean_obj_tag(v___x_3678_) == 0)
{
lean_object* v___x_3679_; 
v___x_3679_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__9));
v_init_3671_ = v___x_3679_;
v_x_3672_ = v_r_3676_;
goto _start;
}
else
{
lean_object* v___x_3681_; 
lean_dec_ref_known(v___x_3678_, 1);
lean_dec(v_r_3676_);
lean_dec(v_l_u2082_3670_);
v___x_3681_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1___closed__2));
return v___x_3681_;
}
}
}
else
{
lean_object* v___x_3682_; 
lean_dec(v_l_u2082_3670_);
v___x_3682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3682_, 0, v_init_3671_);
return v___x_3682_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Level_Canonical_NormLevel_le(lean_object* v_l_u2081_3683_, lean_object* v_l_u2082_3684_){
_start:
{
lean_object* v___y_3686_; lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v_a_3693_; 
v___x_3691_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__9));
v___x_3692_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_Canonical_NormLevel_le_spec__1(v_l_u2082_3684_, v___x_3691_, v_l_u2081_3683_);
v_a_3693_ = lean_ctor_get(v___x_3692_, 0);
lean_inc(v_a_3693_);
lean_dec_ref(v___x_3692_);
v___y_3686_ = v_a_3693_;
goto v___jp_3685_;
v___jp_3685_:
{
lean_object* v_fst_3687_; 
v_fst_3687_ = lean_ctor_get(v___y_3686_, 0);
lean_inc(v_fst_3687_);
lean_dec_ref(v___y_3686_);
if (lean_obj_tag(v_fst_3687_) == 0)
{
uint8_t v___x_3688_; 
v___x_3688_ = 1;
return v___x_3688_;
}
else
{
lean_object* v_val_3689_; uint8_t v___x_3690_; 
v_val_3689_ = lean_ctor_get(v_fst_3687_, 0);
lean_inc(v_val_3689_);
lean_dec_ref_known(v_fst_3687_, 1);
v___x_3690_ = lean_unbox(v_val_3689_);
lean_dec(v_val_3689_);
return v___x_3690_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_Canonical_NormLevel_le___boxed(lean_object* v_l_u2081_3694_, lean_object* v_l_u2082_3695_){
_start:
{
uint8_t v_res_3696_; lean_object* v_r_3697_; 
v_res_3696_ = l_Lean_Level_Canonical_NormLevel_le(v_l_u2081_3694_, v_l_u2082_3695_);
v_r_3697_ = lean_box(v_res_3696_);
return v_r_3697_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1_spec__1(lean_object* v_x_3698_, lean_object* v_x_3699_){
_start:
{
if (lean_obj_tag(v_x_3698_) == 0)
{
if (lean_obj_tag(v_x_3699_) == 0)
{
uint8_t v___x_3700_; 
v___x_3700_ = 1;
return v___x_3700_;
}
else
{
uint8_t v___x_3701_; 
v___x_3701_ = 0;
return v___x_3701_;
}
}
else
{
if (lean_obj_tag(v_x_3699_) == 0)
{
uint8_t v___x_3702_; 
v___x_3702_ = 0;
return v___x_3702_;
}
else
{
lean_object* v_head_3703_; lean_object* v_tail_3704_; lean_object* v_head_3705_; lean_object* v_tail_3706_; uint8_t v___x_3707_; 
v_head_3703_ = lean_ctor_get(v_x_3698_, 0);
v_tail_3704_ = lean_ctor_get(v_x_3698_, 1);
v_head_3705_ = lean_ctor_get(v_x_3699_, 0);
v_tail_3706_ = lean_ctor_get(v_x_3699_, 1);
v___x_3707_ = l_Lean_Level_Canonical_instBEqVarNode_beq(v_head_3703_, v_head_3705_);
if (v___x_3707_ == 0)
{
return v___x_3707_;
}
else
{
v_x_3698_ = v_tail_3704_;
v_x_3699_ = v_tail_3706_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1_spec__1___boxed(lean_object* v_x_3709_, lean_object* v_x_3710_){
_start:
{
uint8_t v_res_3711_; lean_object* v_r_3712_; 
v_res_3711_ = l_List_beq___at___00instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1_spec__1(v_x_3709_, v_x_3710_);
lean_dec(v_x_3710_);
lean_dec(v_x_3709_);
v_r_3712_ = lean_box(v_res_3711_);
return v_r_3712_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1(lean_object* v_x_3713_, lean_object* v_x_3714_){
_start:
{
if (lean_obj_tag(v_x_3713_) == 0)
{
if (lean_obj_tag(v_x_3714_) == 0)
{
uint8_t v___x_3715_; 
v___x_3715_ = 1;
return v___x_3715_;
}
else
{
uint8_t v___x_3716_; 
v___x_3716_ = 0;
return v___x_3716_;
}
}
else
{
if (lean_obj_tag(v_x_3714_) == 0)
{
uint8_t v___x_3717_; 
v___x_3717_ = 0;
return v___x_3717_;
}
else
{
lean_object* v_val_3718_; lean_object* v_val_3719_; lean_object* v_const_3720_; lean_object* v_var_3721_; lean_object* v_const_3722_; lean_object* v_var_3723_; uint8_t v___x_3724_; 
v_val_3718_ = lean_ctor_get(v_x_3713_, 0);
v_val_3719_ = lean_ctor_get(v_x_3714_, 0);
v_const_3720_ = lean_ctor_get(v_val_3718_, 0);
v_var_3721_ = lean_ctor_get(v_val_3718_, 1);
v_const_3722_ = lean_ctor_get(v_val_3719_, 0);
v_var_3723_ = lean_ctor_get(v_val_3719_, 1);
v___x_3724_ = lean_nat_dec_eq(v_const_3720_, v_const_3722_);
if (v___x_3724_ == 0)
{
return v___x_3724_;
}
else
{
uint8_t v___x_3725_; 
v___x_3725_ = l_List_beq___at___00instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1_spec__1(v_var_3721_, v_var_3723_);
return v___x_3725_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1___boxed(lean_object* v_x_3726_, lean_object* v_x_3727_){
_start:
{
uint8_t v_res_3728_; lean_object* v_r_3729_; 
v_res_3728_ = l_instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1(v_x_3726_, v_x_3727_);
lean_dec(v_x_3727_);
lean_dec(v_x_3726_);
v_r_3729_ = lean_box(v_res_3728_);
return v_r_3729_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0___redArg(lean_object* v_t_3730_, lean_object* v_k_3731_){
_start:
{
if (lean_obj_tag(v_t_3730_) == 0)
{
lean_object* v_k_3732_; lean_object* v_v_3733_; lean_object* v_l_3734_; lean_object* v_r_3735_; uint8_t v___x_3736_; 
v_k_3732_ = lean_ctor_get(v_t_3730_, 1);
v_v_3733_ = lean_ctor_get(v_t_3730_, 2);
v_l_3734_ = lean_ctor_get(v_t_3730_, 3);
v_r_3735_ = lean_ctor_get(v_t_3730_, 4);
v___x_3736_ = l_List_compareLex___at___00Lean_Level_Canonical_NormLevel_addVar_spec__0(v_k_3731_, v_k_3732_);
switch(v___x_3736_)
{
case 0:
{
v_t_3730_ = v_l_3734_;
goto _start;
}
case 1:
{
lean_object* v___x_3738_; 
lean_inc(v_v_3733_);
v___x_3738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3738_, 0, v_v_3733_);
return v___x_3738_;
}
default: 
{
v_t_3730_ = v_r_3735_;
goto _start;
}
}
}
else
{
lean_object* v___x_3740_; 
v___x_3740_ = lean_box(0);
return v___x_3740_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0___redArg___boxed(lean_object* v_t_3741_, lean_object* v_k_3742_){
_start:
{
lean_object* v_res_3743_; 
v_res_3743_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0___redArg(v_t_3741_, v_k_3742_);
lean_dec(v_k_3742_);
lean_dec(v_t_3741_);
return v_res_3743_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_isEquiv_spec__2(uint8_t v___x_3744_, lean_object* v___x_3745_, lean_object* v_init_3746_, lean_object* v_x_3747_){
_start:
{
if (lean_obj_tag(v_x_3747_) == 0)
{
lean_object* v_k_3748_; lean_object* v_v_3749_; lean_object* v_l_3750_; lean_object* v_r_3751_; lean_object* v___x_3752_; 
v_k_3748_ = lean_ctor_get(v_x_3747_, 1);
v_v_3749_ = lean_ctor_get(v_x_3747_, 2);
v_l_3750_ = lean_ctor_get(v_x_3747_, 3);
v_r_3751_ = lean_ctor_get(v_x_3747_, 4);
v___x_3752_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_isEquiv_spec__2(v___x_3744_, v___x_3745_, v_init_3746_, v_l_3750_);
if (lean_obj_tag(v___x_3752_) == 0)
{
return v___x_3752_;
}
else
{
lean_object* v___x_3754_; uint8_t v_isShared_3755_; uint8_t v_isSharedCheck_3769_; 
v_isSharedCheck_3769_ = !lean_is_exclusive(v___x_3752_);
if (v_isSharedCheck_3769_ == 0)
{
lean_object* v_unused_3770_; 
v_unused_3770_ = lean_ctor_get(v___x_3752_, 0);
lean_dec(v_unused_3770_);
v___x_3754_ = v___x_3752_;
v_isShared_3755_ = v_isSharedCheck_3769_;
goto v_resetjp_3753_;
}
else
{
lean_dec(v___x_3752_);
v___x_3754_ = lean_box(0);
v_isShared_3755_ = v_isSharedCheck_3769_;
goto v_resetjp_3753_;
}
v_resetjp_3753_:
{
lean_object* v___x_3756_; lean_object* v___x_3764_; lean_object* v___x_3765_; uint8_t v___x_3766_; 
v___x_3756_ = lean_box(0);
v___x_3764_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0___redArg(v___x_3745_, v_k_3748_);
lean_inc(v_v_3749_);
v___x_3765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3765_, 0, v_v_3749_);
v___x_3766_ = l_instBEqOption_beq___at___00Lean_Level_isEquiv_spec__1(v___x_3764_, v___x_3765_);
lean_dec_ref_known(v___x_3765_, 1);
lean_dec(v___x_3764_);
if (v___x_3766_ == 0)
{
goto v___jp_3757_;
}
else
{
if (v___x_3744_ == 0)
{
lean_object* v___x_3767_; 
lean_del_object(v___x_3754_);
v___x_3767_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__9));
v_init_3746_ = v___x_3767_;
v_x_3747_ = v_r_3751_;
goto _start;
}
else
{
goto v___jp_3757_;
}
}
v___jp_3757_:
{
lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3762_; 
v___x_3758_ = lean_box(v___x_3744_);
v___x_3759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3759_, 0, v___x_3758_);
v___x_3760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3760_, 0, v___x_3759_);
lean_ctor_set(v___x_3760_, 1, v___x_3756_);
if (v_isShared_3755_ == 0)
{
lean_ctor_set_tag(v___x_3754_, 0);
lean_ctor_set(v___x_3754_, 0, v___x_3760_);
v___x_3762_ = v___x_3754_;
goto v_reusejp_3761_;
}
else
{
lean_object* v_reuseFailAlloc_3763_; 
v_reuseFailAlloc_3763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3763_, 0, v___x_3760_);
v___x_3762_ = v_reuseFailAlloc_3763_;
goto v_reusejp_3761_;
}
v_reusejp_3761_:
{
return v___x_3762_;
}
}
}
}
}
else
{
lean_object* v___x_3771_; 
v___x_3771_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3771_, 0, v_init_3746_);
return v___x_3771_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_isEquiv_spec__2___boxed(lean_object* v___x_3772_, lean_object* v___x_3773_, lean_object* v_init_3774_, lean_object* v_x_3775_){
_start:
{
uint8_t v___x_589__boxed_3776_; lean_object* v_res_3777_; 
v___x_589__boxed_3776_ = lean_unbox(v___x_3772_);
v_res_3777_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_isEquiv_spec__2(v___x_589__boxed_3776_, v___x_3773_, v_init_3774_, v_x_3775_);
lean_dec(v_x_3775_);
lean_dec(v___x_3773_);
return v_res_3777_;
}
}
LEAN_EXPORT uint8_t lean_level_is_equiv(lean_object* v_u_3778_, lean_object* v_v_3779_){
_start:
{
uint8_t v___x_3780_; uint8_t v___x_3781_; 
v___x_3780_ = lean_level_eq(v_u_3778_, v_v_3779_);
v___x_3781_ = 1;
if (v___x_3780_ == 0)
{
lean_object* v_un_3782_; lean_object* v_vn_3783_; uint8_t v___x_3784_; 
v_un_3782_ = l_Lean_Level_normalize(v_u_3778_);
lean_dec(v_u_3778_);
v_vn_3783_ = l_Lean_Level_normalize(v_v_3779_);
lean_dec(v_v_3779_);
v___x_3784_ = lean_level_eq(v_un_3782_, v_vn_3783_);
if (v___x_3784_ == 0)
{
lean_object* v___y_3786_; lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___y_3797_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v_a_3804_; 
v___x_3790_ = l_Lean_Level_Canonical_normalize(v_un_3782_);
v___x_3791_ = l_Lean_Level_Canonical_normalize(v_vn_3783_);
v___x_3802_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__9));
v___x_3803_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_isEquiv_spec__2(v___x_3784_, v___x_3791_, v___x_3802_, v___x_3790_);
v_a_3804_ = lean_ctor_get(v___x_3803_, 0);
lean_inc(v_a_3804_);
lean_dec_ref(v___x_3803_);
v___y_3797_ = v_a_3804_;
goto v___jp_3796_;
v___jp_3785_:
{
lean_object* v_fst_3787_; 
v_fst_3787_ = lean_ctor_get(v___y_3786_, 0);
lean_inc(v_fst_3787_);
lean_dec_ref(v___y_3786_);
if (lean_obj_tag(v_fst_3787_) == 0)
{
return v___x_3781_;
}
else
{
lean_object* v_val_3788_; uint8_t v___x_3789_; 
v_val_3788_ = lean_ctor_get(v_fst_3787_, 0);
lean_inc(v_val_3788_);
lean_dec_ref_known(v_fst_3787_, 1);
v___x_3789_ = lean_unbox(v_val_3788_);
lean_dec(v_val_3788_);
return v___x_3789_;
}
}
v___jp_3792_:
{
lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v_a_3795_; 
v___x_3793_ = ((lean_object*)(l_Lean_Level_Canonical_instBEqNormLevel___lam__2___closed__9));
v___x_3794_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Level_isEquiv_spec__2(v___x_3784_, v___x_3790_, v___x_3793_, v___x_3791_);
lean_dec(v___x_3791_);
lean_dec(v___x_3790_);
v_a_3795_ = lean_ctor_get(v___x_3794_, 0);
lean_inc(v_a_3795_);
lean_dec_ref(v___x_3794_);
v___y_3786_ = v_a_3795_;
goto v___jp_3785_;
}
v___jp_3796_:
{
lean_object* v_fst_3798_; 
v_fst_3798_ = lean_ctor_get(v___y_3797_, 0);
lean_inc(v_fst_3798_);
lean_dec_ref(v___y_3797_);
if (lean_obj_tag(v_fst_3798_) == 0)
{
goto v___jp_3792_;
}
else
{
lean_object* v_val_3799_; uint8_t v___x_3800_; 
v_val_3799_ = lean_ctor_get(v_fst_3798_, 0);
lean_inc(v_val_3799_);
lean_dec_ref_known(v_fst_3798_, 1);
v___x_3800_ = lean_unbox(v_val_3799_);
if (v___x_3800_ == 0)
{
uint8_t v___x_3801_; 
lean_dec(v___x_3791_);
lean_dec(v___x_3790_);
v___x_3801_ = lean_unbox(v_val_3799_);
lean_dec(v_val_3799_);
return v___x_3801_;
}
else
{
lean_dec(v_val_3799_);
goto v___jp_3792_;
}
}
}
}
else
{
lean_dec(v_vn_3783_);
lean_dec(v_un_3782_);
return v___x_3781_;
}
}
else
{
lean_dec(v_v_3779_);
lean_dec(v_u_3778_);
return v___x_3781_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_isEquiv___boxed(lean_object* v_u_3805_, lean_object* v_v_3806_){
_start:
{
uint8_t v_res_3807_; lean_object* v_r_3808_; 
v_res_3807_ = lean_level_is_equiv(v_u_3805_, v_v_3806_);
v_r_3808_ = lean_box(v_res_3807_);
return v_r_3808_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0(lean_object* v_00_u03b4_3809_, lean_object* v_t_3810_, lean_object* v_k_3811_){
_start:
{
lean_object* v___x_3812_; 
v___x_3812_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0___redArg(v_t_3810_, v_k_3811_);
return v___x_3812_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0___boxed(lean_object* v_00_u03b4_3813_, lean_object* v_t_3814_, lean_object* v_k_3815_){
_start:
{
lean_object* v_res_3816_; 
v_res_3816_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Level_isEquiv_spec__0(v_00_u03b4_3813_, v_t_3814_, v_k_3815_);
lean_dec(v_k_3815_);
lean_dec(v_t_3814_);
return v_res_3816_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_dec(lean_object* v_x_3817_){
_start:
{
lean_object* v_l_u2081_3819_; lean_object* v_l_u2082_3820_; 
switch(lean_obj_tag(v_x_3817_))
{
case 1:
{
lean_object* v_a_3833_; lean_object* v___x_3834_; 
v_a_3833_ = lean_ctor_get(v_x_3817_, 0);
lean_inc(v_a_3833_);
v___x_3834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3834_, 0, v_a_3833_);
return v___x_3834_;
}
case 2:
{
lean_object* v_a_3835_; lean_object* v_a_3836_; 
v_a_3835_ = lean_ctor_get(v_x_3817_, 0);
v_a_3836_ = lean_ctor_get(v_x_3817_, 1);
v_l_u2081_3819_ = v_a_3835_;
v_l_u2082_3820_ = v_a_3836_;
goto v___jp_3818_;
}
case 3:
{
lean_object* v_a_3837_; lean_object* v_a_3838_; 
v_a_3837_ = lean_ctor_get(v_x_3817_, 0);
v_a_3838_ = lean_ctor_get(v_x_3817_, 1);
v_l_u2081_3819_ = v_a_3837_;
v_l_u2082_3820_ = v_a_3838_;
goto v___jp_3818_;
}
default: 
{
lean_object* v___x_3839_; 
v___x_3839_ = lean_box(0);
return v___x_3839_;
}
}
v___jp_3818_:
{
lean_object* v___x_3821_; 
v___x_3821_ = l_Lean_Level_dec(v_l_u2081_3819_);
if (lean_obj_tag(v___x_3821_) == 0)
{
return v___x_3821_;
}
else
{
lean_object* v_val_3822_; lean_object* v___x_3823_; 
v_val_3822_ = lean_ctor_get(v___x_3821_, 0);
lean_inc(v_val_3822_);
lean_dec_ref_known(v___x_3821_, 1);
v___x_3823_ = l_Lean_Level_dec(v_l_u2082_3820_);
if (lean_obj_tag(v___x_3823_) == 0)
{
lean_dec(v_val_3822_);
return v___x_3823_;
}
else
{
lean_object* v_val_3824_; lean_object* v___x_3826_; uint8_t v_isShared_3827_; uint8_t v_isSharedCheck_3832_; 
v_val_3824_ = lean_ctor_get(v___x_3823_, 0);
v_isSharedCheck_3832_ = !lean_is_exclusive(v___x_3823_);
if (v_isSharedCheck_3832_ == 0)
{
v___x_3826_ = v___x_3823_;
v_isShared_3827_ = v_isSharedCheck_3832_;
goto v_resetjp_3825_;
}
else
{
lean_inc(v_val_3824_);
lean_dec(v___x_3823_);
v___x_3826_ = lean_box(0);
v_isShared_3827_ = v_isSharedCheck_3832_;
goto v_resetjp_3825_;
}
v_resetjp_3825_:
{
lean_object* v___x_3828_; lean_object* v___x_3830_; 
v___x_3828_ = l_Lean_Level_max___override(v_val_3822_, v_val_3824_);
if (v_isShared_3827_ == 0)
{
lean_ctor_set(v___x_3826_, 0, v___x_3828_);
v___x_3830_ = v___x_3826_;
goto v_reusejp_3829_;
}
else
{
lean_object* v_reuseFailAlloc_3831_; 
v_reuseFailAlloc_3831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3831_, 0, v___x_3828_);
v___x_3830_ = v_reuseFailAlloc_3831_;
goto v_reusejp_3829_;
}
v_reusejp_3829_:
{
return v___x_3830_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_dec___boxed(lean_object* v_x_3840_){
_start:
{
lean_object* v_res_3841_; 
v_res_3841_ = l_Lean_Level_dec(v_x_3840_);
lean_dec(v_x_3840_);
return v_res_3841_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_ctorIdx___impl(lean_object* v_x_3842_){
_start:
{
lean_object* v___x_3843_; 
v___x_3843_ = lean_obj_tag_nat(v_x_3842_);
return v___x_3843_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_ctorIdx___impl___boxed(lean_object* v_x_3844_){
_start:
{
lean_object* v_res_3845_; 
v_res_3845_ = l_Lean_Level_PP_Result_ctorIdx___impl(v_x_3844_);
lean_dec_ref(v_x_3844_);
return v_res_3845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_ctorElim___redArg(lean_object* v_t_3846_, lean_object* v_k_3847_){
_start:
{
if (lean_obj_tag(v_t_3846_) == 2)
{
lean_object* v_a_3848_; lean_object* v_a_3849_; lean_object* v___x_3850_; 
v_a_3848_ = lean_ctor_get(v_t_3846_, 0);
lean_inc_ref(v_a_3848_);
v_a_3849_ = lean_ctor_get(v_t_3846_, 1);
lean_inc(v_a_3849_);
lean_dec_ref_known(v_t_3846_, 2);
v___x_3850_ = lean_apply_2(v_k_3847_, v_a_3848_, v_a_3849_);
return v___x_3850_;
}
else
{
lean_object* v_a_3851_; lean_object* v___x_3852_; 
v_a_3851_ = lean_ctor_get(v_t_3846_, 0);
lean_inc(v_a_3851_);
lean_dec_ref(v_t_3846_);
v___x_3852_ = lean_apply_1(v_k_3847_, v_a_3851_);
return v___x_3852_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_ctorElim(lean_object* v_motive__1_3853_, lean_object* v_ctorIdx_3854_, lean_object* v_t_3855_, lean_object* v_h_3856_, lean_object* v_k_3857_){
_start:
{
lean_object* v___x_3858_; 
v___x_3858_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3855_, v_k_3857_);
return v___x_3858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_ctorElim___boxed(lean_object* v_motive__1_3859_, lean_object* v_ctorIdx_3860_, lean_object* v_t_3861_, lean_object* v_h_3862_, lean_object* v_k_3863_){
_start:
{
lean_object* v_res_3864_; 
v_res_3864_ = l_Lean_Level_PP_Result_ctorElim(v_motive__1_3859_, v_ctorIdx_3860_, v_t_3861_, v_h_3862_, v_k_3863_);
lean_dec(v_ctorIdx_3860_);
return v_res_3864_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_leaf_elim___redArg(lean_object* v_t_3865_, lean_object* v_leaf_3866_){
_start:
{
lean_object* v___x_3867_; 
v___x_3867_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3865_, v_leaf_3866_);
return v___x_3867_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_leaf_elim(lean_object* v_motive__1_3868_, lean_object* v_t_3869_, lean_object* v_h_3870_, lean_object* v_leaf_3871_){
_start:
{
lean_object* v___x_3872_; 
v___x_3872_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3869_, v_leaf_3871_);
return v___x_3872_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_num_elim___redArg(lean_object* v_t_3873_, lean_object* v_num_3874_){
_start:
{
lean_object* v___x_3875_; 
v___x_3875_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3873_, v_num_3874_);
return v___x_3875_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_num_elim(lean_object* v_motive__1_3876_, lean_object* v_t_3877_, lean_object* v_h_3878_, lean_object* v_num_3879_){
_start:
{
lean_object* v___x_3880_; 
v___x_3880_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3877_, v_num_3879_);
return v___x_3880_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_offset_elim___redArg(lean_object* v_t_3881_, lean_object* v_offset_3882_){
_start:
{
lean_object* v___x_3883_; 
v___x_3883_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3881_, v_offset_3882_);
return v___x_3883_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_offset_elim(lean_object* v_motive__1_3884_, lean_object* v_t_3885_, lean_object* v_h_3886_, lean_object* v_offset_3887_){
_start:
{
lean_object* v___x_3888_; 
v___x_3888_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3885_, v_offset_3887_);
return v___x_3888_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_maxNode_elim___redArg(lean_object* v_t_3889_, lean_object* v_maxNode_3890_){
_start:
{
lean_object* v___x_3891_; 
v___x_3891_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3889_, v_maxNode_3890_);
return v___x_3891_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_maxNode_elim(lean_object* v_motive__1_3892_, lean_object* v_t_3893_, lean_object* v_h_3894_, lean_object* v_maxNode_3895_){
_start:
{
lean_object* v___x_3896_; 
v___x_3896_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3893_, v_maxNode_3895_);
return v___x_3896_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_imaxNode_elim___redArg(lean_object* v_t_3897_, lean_object* v_imaxNode_3898_){
_start:
{
lean_object* v___x_3899_; 
v___x_3899_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3897_, v_imaxNode_3898_);
return v___x_3899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_imaxNode_elim(lean_object* v_motive__1_3900_, lean_object* v_t_3901_, lean_object* v_h_3902_, lean_object* v_imaxNode_3903_){
_start:
{
lean_object* v___x_3904_; 
v___x_3904_ = l_Lean_Level_PP_Result_ctorElim___redArg(v_t_3901_, v_imaxNode_3903_);
return v___x_3904_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_succ(lean_object* v_x_3905_){
_start:
{
switch(lean_obj_tag(v_x_3905_))
{
case 2:
{
lean_object* v_a_3906_; lean_object* v_a_3907_; lean_object* v___x_3909_; uint8_t v_isShared_3910_; uint8_t v_isSharedCheck_3916_; 
v_a_3906_ = lean_ctor_get(v_x_3905_, 0);
v_a_3907_ = lean_ctor_get(v_x_3905_, 1);
v_isSharedCheck_3916_ = !lean_is_exclusive(v_x_3905_);
if (v_isSharedCheck_3916_ == 0)
{
v___x_3909_ = v_x_3905_;
v_isShared_3910_ = v_isSharedCheck_3916_;
goto v_resetjp_3908_;
}
else
{
lean_inc(v_a_3907_);
lean_inc(v_a_3906_);
lean_dec(v_x_3905_);
v___x_3909_ = lean_box(0);
v_isShared_3910_ = v_isSharedCheck_3916_;
goto v_resetjp_3908_;
}
v_resetjp_3908_:
{
lean_object* v___x_3911_; lean_object* v___x_3912_; lean_object* v___x_3914_; 
v___x_3911_ = lean_unsigned_to_nat(1u);
v___x_3912_ = lean_nat_add(v_a_3907_, v___x_3911_);
lean_dec(v_a_3907_);
if (v_isShared_3910_ == 0)
{
lean_ctor_set(v___x_3909_, 1, v___x_3912_);
v___x_3914_ = v___x_3909_;
goto v_reusejp_3913_;
}
else
{
lean_object* v_reuseFailAlloc_3915_; 
v_reuseFailAlloc_3915_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3915_, 0, v_a_3906_);
lean_ctor_set(v_reuseFailAlloc_3915_, 1, v___x_3912_);
v___x_3914_ = v_reuseFailAlloc_3915_;
goto v_reusejp_3913_;
}
v_reusejp_3913_:
{
return v___x_3914_;
}
}
}
case 1:
{
lean_object* v_a_3917_; lean_object* v___x_3919_; uint8_t v_isShared_3920_; uint8_t v_isSharedCheck_3926_; 
v_a_3917_ = lean_ctor_get(v_x_3905_, 0);
v_isSharedCheck_3926_ = !lean_is_exclusive(v_x_3905_);
if (v_isSharedCheck_3926_ == 0)
{
v___x_3919_ = v_x_3905_;
v_isShared_3920_ = v_isSharedCheck_3926_;
goto v_resetjp_3918_;
}
else
{
lean_inc(v_a_3917_);
lean_dec(v_x_3905_);
v___x_3919_ = lean_box(0);
v_isShared_3920_ = v_isSharedCheck_3926_;
goto v_resetjp_3918_;
}
v_resetjp_3918_:
{
lean_object* v___x_3921_; lean_object* v___x_3922_; lean_object* v___x_3924_; 
v___x_3921_ = lean_unsigned_to_nat(1u);
v___x_3922_ = lean_nat_add(v_a_3917_, v___x_3921_);
lean_dec(v_a_3917_);
if (v_isShared_3920_ == 0)
{
lean_ctor_set(v___x_3919_, 0, v___x_3922_);
v___x_3924_ = v___x_3919_;
goto v_reusejp_3923_;
}
else
{
lean_object* v_reuseFailAlloc_3925_; 
v_reuseFailAlloc_3925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3925_, 0, v___x_3922_);
v___x_3924_ = v_reuseFailAlloc_3925_;
goto v_reusejp_3923_;
}
v_reusejp_3923_:
{
return v___x_3924_;
}
}
}
default: 
{
lean_object* v___x_3927_; lean_object* v___x_3928_; 
v___x_3927_ = lean_unsigned_to_nat(1u);
v___x_3928_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3928_, 0, v_x_3905_);
lean_ctor_set(v___x_3928_, 1, v___x_3927_);
return v___x_3928_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_max(lean_object* v_x_3929_, lean_object* v_x_3930_){
_start:
{
if (lean_obj_tag(v_x_3930_) == 3)
{
lean_object* v_a_3931_; lean_object* v___x_3933_; uint8_t v_isShared_3934_; uint8_t v_isSharedCheck_3939_; 
v_a_3931_ = lean_ctor_get(v_x_3930_, 0);
v_isSharedCheck_3939_ = !lean_is_exclusive(v_x_3930_);
if (v_isSharedCheck_3939_ == 0)
{
v___x_3933_ = v_x_3930_;
v_isShared_3934_ = v_isSharedCheck_3939_;
goto v_resetjp_3932_;
}
else
{
lean_inc(v_a_3931_);
lean_dec(v_x_3930_);
v___x_3933_ = lean_box(0);
v_isShared_3934_ = v_isSharedCheck_3939_;
goto v_resetjp_3932_;
}
v_resetjp_3932_:
{
lean_object* v___x_3935_; lean_object* v___x_3937_; 
v___x_3935_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3935_, 0, v_x_3929_);
lean_ctor_set(v___x_3935_, 1, v_a_3931_);
if (v_isShared_3934_ == 0)
{
lean_ctor_set(v___x_3933_, 0, v___x_3935_);
v___x_3937_ = v___x_3933_;
goto v_reusejp_3936_;
}
else
{
lean_object* v_reuseFailAlloc_3938_; 
v_reuseFailAlloc_3938_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3938_, 0, v___x_3935_);
v___x_3937_ = v_reuseFailAlloc_3938_;
goto v_reusejp_3936_;
}
v_reusejp_3936_:
{
return v___x_3937_;
}
}
}
else
{
lean_object* v___x_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; 
v___x_3940_ = lean_box(0);
v___x_3941_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3941_, 0, v_x_3930_);
lean_ctor_set(v___x_3941_, 1, v___x_3940_);
v___x_3942_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3942_, 0, v_x_3929_);
lean_ctor_set(v___x_3942_, 1, v___x_3941_);
v___x_3943_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3943_, 0, v___x_3942_);
return v___x_3943_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_imax(lean_object* v_x_3944_, lean_object* v_x_3945_){
_start:
{
if (lean_obj_tag(v_x_3945_) == 4)
{
lean_object* v_a_3946_; lean_object* v___x_3948_; uint8_t v_isShared_3949_; uint8_t v_isSharedCheck_3954_; 
v_a_3946_ = lean_ctor_get(v_x_3945_, 0);
v_isSharedCheck_3954_ = !lean_is_exclusive(v_x_3945_);
if (v_isSharedCheck_3954_ == 0)
{
v___x_3948_ = v_x_3945_;
v_isShared_3949_ = v_isSharedCheck_3954_;
goto v_resetjp_3947_;
}
else
{
lean_inc(v_a_3946_);
lean_dec(v_x_3945_);
v___x_3948_ = lean_box(0);
v_isShared_3949_ = v_isSharedCheck_3954_;
goto v_resetjp_3947_;
}
v_resetjp_3947_:
{
lean_object* v___x_3950_; lean_object* v___x_3952_; 
v___x_3950_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3950_, 0, v_x_3944_);
lean_ctor_set(v___x_3950_, 1, v_a_3946_);
if (v_isShared_3949_ == 0)
{
lean_ctor_set(v___x_3948_, 0, v___x_3950_);
v___x_3952_ = v___x_3948_;
goto v_reusejp_3951_;
}
else
{
lean_object* v_reuseFailAlloc_3953_; 
v_reuseFailAlloc_3953_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3953_, 0, v___x_3950_);
v___x_3952_ = v_reuseFailAlloc_3953_;
goto v_reusejp_3951_;
}
v_reusejp_3951_:
{
return v___x_3952_;
}
}
}
else
{
lean_object* v___x_3955_; lean_object* v___x_3956_; lean_object* v___x_3957_; lean_object* v___x_3958_; 
v___x_3955_ = lean_box(0);
v___x_3956_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3956_, 0, v_x_3945_);
lean_ctor_set(v___x_3956_, 1, v___x_3955_);
v___x_3957_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3957_, 0, v_x_3944_);
lean_ctor_set(v___x_3957_, 1, v___x_3956_);
v___x_3958_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3958_, 0, v___x_3957_);
return v___x_3958_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_toResult(lean_object* v_l_3977_, lean_object* v_a_3978_){
_start:
{
switch(lean_obj_tag(v_l_3977_))
{
case 0:
{
lean_object* v___x_3979_; 
v___x_3979_ = ((lean_object*)(l_Lean_Level_PP_toResult___closed__0));
return v___x_3979_;
}
case 1:
{
lean_object* v_a_3980_; lean_object* v___x_3981_; lean_object* v___x_3982_; 
v_a_3980_ = lean_ctor_get(v_l_3977_, 0);
lean_inc(v_a_3980_);
lean_dec_ref_known(v_l_3977_, 1);
v___x_3981_ = l_Lean_Level_PP_toResult(v_a_3980_, v_a_3978_);
v___x_3982_ = l_Lean_Level_PP_Result_succ(v___x_3981_);
return v___x_3982_;
}
case 2:
{
lean_object* v_a_3983_; lean_object* v_a_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; lean_object* v___x_3987_; 
v_a_3983_ = lean_ctor_get(v_l_3977_, 0);
lean_inc(v_a_3983_);
v_a_3984_ = lean_ctor_get(v_l_3977_, 1);
lean_inc(v_a_3984_);
lean_dec_ref_known(v_l_3977_, 2);
v___x_3985_ = l_Lean_Level_PP_toResult(v_a_3983_, v_a_3978_);
v___x_3986_ = l_Lean_Level_PP_toResult(v_a_3984_, v_a_3978_);
v___x_3987_ = l_Lean_Level_PP_Result_max(v___x_3985_, v___x_3986_);
return v___x_3987_;
}
case 3:
{
lean_object* v_a_3988_; lean_object* v_a_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; 
v_a_3988_ = lean_ctor_get(v_l_3977_, 0);
lean_inc(v_a_3988_);
v_a_3989_ = lean_ctor_get(v_l_3977_, 1);
lean_inc(v_a_3989_);
lean_dec_ref_known(v_l_3977_, 2);
v___x_3990_ = l_Lean_Level_PP_toResult(v_a_3988_, v_a_3978_);
v___x_3991_ = l_Lean_Level_PP_toResult(v_a_3989_, v_a_3978_);
v___x_3992_ = l_Lean_Level_PP_Result_imax(v___x_3990_, v___x_3991_);
return v___x_3992_;
}
case 4:
{
lean_object* v_a_3993_; lean_object* v___x_3994_; 
v_a_3993_ = lean_ctor_get(v_l_3977_, 0);
lean_inc(v_a_3993_);
lean_dec_ref_known(v_l_3977_, 1);
v___x_3994_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3994_, 0, v_a_3993_);
return v___x_3994_;
}
default: 
{
uint8_t v_mvars_3995_; 
v_mvars_3995_ = lean_ctor_get_uint8(v_a_3978_, sizeof(void*)*1);
if (v_mvars_3995_ == 0)
{
lean_object* v___x_3996_; 
lean_dec_ref_known(v_l_3977_, 1);
v___x_3996_ = ((lean_object*)(l_Lean_Level_PP_toResult___closed__3));
return v___x_3996_;
}
else
{
lean_object* v_a_3997_; lean_object* v_lIndex_x3f_3998_; lean_object* v___x_3999_; 
v_a_3997_ = lean_ctor_get(v_l_3977_, 0);
lean_inc_n(v_a_3997_, 2);
lean_dec_ref_known(v_l_3977_, 1);
v_lIndex_x3f_3998_ = lean_ctor_get(v_a_3978_, 0);
lean_inc_ref(v_lIndex_x3f_3998_);
v___x_3999_ = lean_apply_1(v_lIndex_x3f_3998_, v_a_3997_);
if (lean_obj_tag(v___x_3999_) == 1)
{
lean_object* v_val_4000_; lean_object* v___x_4002_; uint8_t v_isShared_4003_; uint8_t v_isSharedCheck_4011_; 
lean_dec(v_a_3997_);
v_val_4000_ = lean_ctor_get(v___x_3999_, 0);
v_isSharedCheck_4011_ = !lean_is_exclusive(v___x_3999_);
if (v_isSharedCheck_4011_ == 0)
{
v___x_4002_ = v___x_3999_;
v_isShared_4003_ = v_isSharedCheck_4011_;
goto v_resetjp_4001_;
}
else
{
lean_inc(v_val_4000_);
lean_dec(v___x_3999_);
v___x_4002_ = lean_box(0);
v_isShared_4003_ = v_isSharedCheck_4011_;
goto v_resetjp_4001_;
}
v_resetjp_4001_:
{
lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; lean_object* v___x_4009_; 
v___x_4004_ = ((lean_object*)(l_Lean_Level_PP_toResult___closed__5));
v___x_4005_ = lean_unsigned_to_nat(1u);
v___x_4006_ = lean_nat_add(v_val_4000_, v___x_4005_);
lean_dec(v_val_4000_);
v___x_4007_ = l_Lean_Name_num___override(v___x_4004_, v___x_4006_);
if (v_isShared_4003_ == 0)
{
lean_ctor_set_tag(v___x_4002_, 0);
lean_ctor_set(v___x_4002_, 0, v___x_4007_);
v___x_4009_ = v___x_4002_;
goto v_reusejp_4008_;
}
else
{
lean_object* v_reuseFailAlloc_4010_; 
v_reuseFailAlloc_4010_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4010_, 0, v___x_4007_);
v___x_4009_ = v_reuseFailAlloc_4010_;
goto v_reusejp_4008_;
}
v_reusejp_4008_:
{
return v___x_4009_;
}
}
}
else
{
lean_object* v___x_4012_; lean_object* v___x_4013_; lean_object* v___x_4014_; lean_object* v___x_4015_; 
lean_dec(v___x_3999_);
v___x_4012_ = ((lean_object*)(l_Lean_Level_PP_toResult___closed__7));
v___x_4013_ = ((lean_object*)(l_Lean_Level_PP_toResult___closed__9));
v___x_4014_ = l_Lean_Name_replacePrefix(v_a_3997_, v___x_4012_, v___x_4013_);
v___x_4015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4015_, 0, v___x_4014_);
return v___x_4015_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_toResult___boxed(lean_object* v_l_4016_, lean_object* v_a_4017_){
_start:
{
lean_object* v_res_4018_; 
v_res_4018_ = l_Lean_Level_PP_toResult(v_l_4016_, v_a_4017_);
lean_dec_ref(v_a_4017_);
return v_res_4018_;
}
}
static lean_object* _init_l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__1(void){
_start:
{
lean_object* v___x_4020_; lean_object* v___x_4021_; 
v___x_4020_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__0));
v___x_4021_ = lean_string_length(v___x_4020_);
return v___x_4021_;
}
}
static lean_object* _init_l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__2(void){
_start:
{
lean_object* v___x_4022_; lean_object* v___x_4023_; 
v___x_4022_ = lean_obj_once(&l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__1, &l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__1_once, _init_l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__1);
v___x_4023_ = lean_nat_to_int(v___x_4022_);
return v___x_4023_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse(lean_object* v_x_4028_, uint8_t v_x_4029_){
_start:
{
if (v_x_4029_ == 0)
{
lean_object* v___x_4030_; lean_object* v___x_4031_; lean_object* v___x_4032_; lean_object* v___x_4033_; lean_object* v___x_4034_; lean_object* v___x_4035_; uint8_t v___x_4036_; lean_object* v___x_4037_; 
v___x_4030_ = lean_obj_once(&l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__2, &l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__2_once, _init_l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__2);
v___x_4031_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__3));
v___x_4032_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4032_, 0, v___x_4031_);
lean_ctor_set(v___x_4032_, 1, v_x_4028_);
v___x_4033_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__4));
v___x_4034_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4034_, 0, v___x_4032_);
lean_ctor_set(v___x_4034_, 1, v___x_4033_);
v___x_4035_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4035_, 0, v___x_4030_);
lean_ctor_set(v___x_4035_, 1, v___x_4034_);
v___x_4036_ = 0;
v___x_4037_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4037_, 0, v___x_4035_);
lean_ctor_set_uint8(v___x_4037_, sizeof(void*)*1, v___x_4036_);
return v___x_4037_;
}
else
{
return v_x_4028_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___boxed(lean_object* v_x_4038_, lean_object* v_x_4039_){
_start:
{
uint8_t v_x_57__boxed_4040_; lean_object* v_res_4041_; 
v_x_57__boxed_4040_ = lean_unbox(v_x_4039_);
v_res_4041_ = l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse(v_x_4038_, v_x_57__boxed_4040_);
return v_res_4041_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_format(lean_object* v_x_4051_, uint8_t v_x_4052_){
_start:
{
switch(lean_obj_tag(v_x_4051_))
{
case 0:
{
lean_object* v_a_4053_; lean_object* v___x_4055_; uint8_t v_isShared_4056_; uint8_t v_isSharedCheck_4062_; 
v_a_4053_ = lean_ctor_get(v_x_4051_, 0);
v_isSharedCheck_4062_ = !lean_is_exclusive(v_x_4051_);
if (v_isSharedCheck_4062_ == 0)
{
v___x_4055_ = v_x_4051_;
v_isShared_4056_ = v_isSharedCheck_4062_;
goto v_resetjp_4054_;
}
else
{
lean_inc(v_a_4053_);
lean_dec(v_x_4051_);
v___x_4055_ = lean_box(0);
v_isShared_4056_ = v_isSharedCheck_4062_;
goto v_resetjp_4054_;
}
v_resetjp_4054_:
{
uint8_t v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4060_; 
v___x_4057_ = 1;
v___x_4058_ = l_Lean_Name_toString(v_a_4053_, v___x_4057_);
if (v_isShared_4056_ == 0)
{
lean_ctor_set_tag(v___x_4055_, 3);
lean_ctor_set(v___x_4055_, 0, v___x_4058_);
v___x_4060_ = v___x_4055_;
goto v_reusejp_4059_;
}
else
{
lean_object* v_reuseFailAlloc_4061_; 
v_reuseFailAlloc_4061_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4061_, 0, v___x_4058_);
v___x_4060_ = v_reuseFailAlloc_4061_;
goto v_reusejp_4059_;
}
v_reusejp_4059_:
{
return v___x_4060_;
}
}
}
case 1:
{
lean_object* v_a_4063_; lean_object* v___x_4065_; uint8_t v_isShared_4066_; uint8_t v_isSharedCheck_4071_; 
v_a_4063_ = lean_ctor_get(v_x_4051_, 0);
v_isSharedCheck_4071_ = !lean_is_exclusive(v_x_4051_);
if (v_isSharedCheck_4071_ == 0)
{
v___x_4065_ = v_x_4051_;
v_isShared_4066_ = v_isSharedCheck_4071_;
goto v_resetjp_4064_;
}
else
{
lean_inc(v_a_4063_);
lean_dec(v_x_4051_);
v___x_4065_ = lean_box(0);
v_isShared_4066_ = v_isSharedCheck_4071_;
goto v_resetjp_4064_;
}
v_resetjp_4064_:
{
lean_object* v___x_4067_; lean_object* v___x_4069_; 
v___x_4067_ = l_Nat_reprFast(v_a_4063_);
if (v_isShared_4066_ == 0)
{
lean_ctor_set_tag(v___x_4065_, 3);
lean_ctor_set(v___x_4065_, 0, v___x_4067_);
v___x_4069_ = v___x_4065_;
goto v_reusejp_4068_;
}
else
{
lean_object* v_reuseFailAlloc_4070_; 
v_reuseFailAlloc_4070_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4070_, 0, v___x_4067_);
v___x_4069_ = v_reuseFailAlloc_4070_;
goto v_reusejp_4068_;
}
v_reusejp_4068_:
{
return v___x_4069_;
}
}
}
case 2:
{
lean_object* v_a_4072_; lean_object* v_a_4073_; lean_object* v___x_4075_; uint8_t v_isShared_4076_; uint8_t v_isSharedCheck_4092_; 
v_a_4072_ = lean_ctor_get(v_x_4051_, 0);
v_a_4073_ = lean_ctor_get(v_x_4051_, 1);
v_isSharedCheck_4092_ = !lean_is_exclusive(v_x_4051_);
if (v_isSharedCheck_4092_ == 0)
{
v___x_4075_ = v_x_4051_;
v_isShared_4076_ = v_isSharedCheck_4092_;
goto v_resetjp_4074_;
}
else
{
lean_inc(v_a_4073_);
lean_inc(v_a_4072_);
lean_dec(v_x_4051_);
v___x_4075_ = lean_box(0);
v_isShared_4076_ = v_isSharedCheck_4092_;
goto v_resetjp_4074_;
}
v_resetjp_4074_:
{
lean_object* v_zero_4077_; uint8_t v_isZero_4078_; 
v_zero_4077_ = lean_unsigned_to_nat(0u);
v_isZero_4078_ = lean_nat_dec_eq(v_a_4073_, v_zero_4077_);
if (v_isZero_4078_ == 1)
{
lean_del_object(v___x_4075_);
lean_dec(v_a_4073_);
v_x_4051_ = v_a_4072_;
goto _start;
}
else
{
lean_object* v_one_4080_; lean_object* v_n_4081_; lean_object* v_f_x27_4082_; lean_object* v___x_4083_; lean_object* v___x_4085_; 
v_one_4080_ = lean_unsigned_to_nat(1u);
v_n_4081_ = lean_nat_sub(v_a_4073_, v_one_4080_);
lean_dec(v_a_4073_);
v_f_x27_4082_ = l_Lean_Level_PP_Result_format(v_a_4072_, v_isZero_4078_);
v___x_4083_ = ((lean_object*)(l_Lean_Level_PP_Result_format___closed__1));
if (v_isShared_4076_ == 0)
{
lean_ctor_set_tag(v___x_4075_, 5);
lean_ctor_set(v___x_4075_, 1, v___x_4083_);
lean_ctor_set(v___x_4075_, 0, v_f_x27_4082_);
v___x_4085_ = v___x_4075_;
goto v_reusejp_4084_;
}
else
{
lean_object* v_reuseFailAlloc_4091_; 
v_reuseFailAlloc_4091_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4091_, 0, v_f_x27_4082_);
lean_ctor_set(v_reuseFailAlloc_4091_, 1, v___x_4083_);
v___x_4085_ = v_reuseFailAlloc_4091_;
goto v_reusejp_4084_;
}
v_reusejp_4084_:
{
lean_object* v___x_4086_; lean_object* v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; 
v___x_4086_ = lean_nat_add(v_n_4081_, v_one_4080_);
lean_dec(v_n_4081_);
v___x_4087_ = l_Nat_reprFast(v___x_4086_);
v___x_4088_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4088_, 0, v___x_4087_);
v___x_4089_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4089_, 0, v___x_4085_);
lean_ctor_set(v___x_4089_, 1, v___x_4088_);
v___x_4090_ = l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse(v___x_4089_, v_x_4052_);
return v___x_4090_;
}
}
}
}
case 3:
{
lean_object* v_a_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; uint8_t v___x_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; 
v_a_4093_ = lean_ctor_get(v_x_4051_, 0);
lean_inc(v_a_4093_);
lean_dec_ref_known(v_x_4051_, 1);
v___x_4094_ = ((lean_object*)(l_Lean_Level_PP_Result_format___closed__3));
v___x_4095_ = l___private_Lean_Level_0__Lean_Level_PP_Result_formatLst(v_a_4093_);
v___x_4096_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4096_, 0, v___x_4094_);
lean_ctor_set(v___x_4096_, 1, v___x_4095_);
v___x_4097_ = 0;
v___x_4098_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4098_, 0, v___x_4096_);
lean_ctor_set_uint8(v___x_4098_, sizeof(void*)*1, v___x_4097_);
v___x_4099_ = l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse(v___x_4098_, v_x_4052_);
return v___x_4099_;
}
default: 
{
lean_object* v_a_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; uint8_t v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; 
v_a_4100_ = lean_ctor_get(v_x_4051_, 0);
lean_inc(v_a_4100_);
lean_dec_ref_known(v_x_4051_, 1);
v___x_4101_ = ((lean_object*)(l_Lean_Level_PP_Result_format___closed__5));
v___x_4102_ = l___private_Lean_Level_0__Lean_Level_PP_Result_formatLst(v_a_4100_);
v___x_4103_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4103_, 0, v___x_4101_);
lean_ctor_set(v___x_4103_, 1, v___x_4102_);
v___x_4104_ = 0;
v___x_4105_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4105_, 0, v___x_4103_);
lean_ctor_set_uint8(v___x_4105_, sizeof(void*)*1, v___x_4104_);
v___x_4106_ = l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse(v___x_4105_, v_x_4052_);
return v___x_4106_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_PP_Result_formatLst(lean_object* v_x_4107_){
_start:
{
if (lean_obj_tag(v_x_4107_) == 0)
{
lean_object* v___x_4108_; 
v___x_4108_ = lean_box(0);
return v___x_4108_;
}
else
{
lean_object* v_head_4109_; lean_object* v_tail_4110_; lean_object* v___x_4112_; uint8_t v_isShared_4113_; uint8_t v_isSharedCheck_4122_; 
v_head_4109_ = lean_ctor_get(v_x_4107_, 0);
v_tail_4110_ = lean_ctor_get(v_x_4107_, 1);
v_isSharedCheck_4122_ = !lean_is_exclusive(v_x_4107_);
if (v_isSharedCheck_4122_ == 0)
{
v___x_4112_ = v_x_4107_;
v_isShared_4113_ = v_isSharedCheck_4122_;
goto v_resetjp_4111_;
}
else
{
lean_inc(v_tail_4110_);
lean_inc(v_head_4109_);
lean_dec(v_x_4107_);
v___x_4112_ = lean_box(0);
v_isShared_4113_ = v_isSharedCheck_4122_;
goto v_resetjp_4111_;
}
v_resetjp_4111_:
{
lean_object* v___x_4114_; uint8_t v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4118_; 
v___x_4114_ = lean_box(1);
v___x_4115_ = 0;
v___x_4116_ = l_Lean_Level_PP_Result_format(v_head_4109_, v___x_4115_);
if (v_isShared_4113_ == 0)
{
lean_ctor_set_tag(v___x_4112_, 5);
lean_ctor_set(v___x_4112_, 1, v___x_4116_);
lean_ctor_set(v___x_4112_, 0, v___x_4114_);
v___x_4118_ = v___x_4112_;
goto v_reusejp_4117_;
}
else
{
lean_object* v_reuseFailAlloc_4121_; 
v_reuseFailAlloc_4121_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4121_, 0, v___x_4114_);
lean_ctor_set(v_reuseFailAlloc_4121_, 1, v___x_4116_);
v___x_4118_ = v_reuseFailAlloc_4121_;
goto v_reusejp_4117_;
}
v_reusejp_4117_:
{
lean_object* v___x_4119_; lean_object* v___x_4120_; 
v___x_4119_ = l___private_Lean_Level_0__Lean_Level_PP_Result_formatLst(v_tail_4110_);
v___x_4120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4120_, 0, v___x_4118_);
lean_ctor_set(v___x_4120_, 1, v___x_4119_);
return v___x_4120_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_format___boxed(lean_object* v_x_4123_, lean_object* v_x_4124_){
_start:
{
uint8_t v_x_270__boxed_4125_; lean_object* v_res_4126_; 
v_x_270__boxed_4125_ = lean_unbox(v_x_4124_);
v_res_4126_ = l_Lean_Level_PP_Result_format(v_x_4123_, v_x_270__boxed_4125_);
return v_res_4126_;
}
}
static lean_object* _init_l_Lean_Level_PP_Result_quote___usize___closed__15(void){
_start:
{
lean_object* v___x_4151_; 
v___x_4151_ = l_Array_mkArray0___redArg();
return v___x_4151_;
}
}
static lean_object* _init_l_Lean_Level_PP_Result_quote___usize___closed__0(void){
_start:
{
uint8_t v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; 
v___x_4157_ = 0;
v___x_4158_ = lean_box(0);
v___x_4159_ = l_Lean_SourceInfo_fromRef(v___x_4158_, v___x_4157_);
return v___x_4159_;
}
}
static lean_object* _init_l_Lean_Level_PP_Result_quote___usize___closed__6(void){
_start:
{
lean_object* v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; 
v___x_4160_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__0));
v___x_4161_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__0, &l_Lean_Level_PP_Result_quote___usize___closed__0_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__0);
v___x_4162_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4162_, 0, v___x_4161_);
lean_ctor_set(v___x_4162_, 1, v___x_4160_);
return v___x_4162_;
}
}
static lean_object* _init_l_Lean_Level_PP_Result_quote___usize___closed__7(void){
_start:
{
lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; 
v___x_4163_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__2));
v___x_4164_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__0, &l_Lean_Level_PP_Result_quote___usize___closed__0_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__0);
v___x_4165_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4165_, 0, v___x_4164_);
lean_ctor_set(v___x_4165_, 1, v___x_4163_);
return v___x_4165_;
}
}
static lean_object* _init_l_Lean_Level_PP_Result_quote___usize___closed__12(void){
_start:
{
lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; 
v___x_4166_ = ((lean_object*)(l_Lean_Level_PP_Result_format___closed__2));
v___x_4167_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__0, &l_Lean_Level_PP_Result_quote___usize___closed__0_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__0);
v___x_4168_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4168_, 0, v___x_4167_);
lean_ctor_set(v___x_4168_, 1, v___x_4166_);
return v___x_4168_;
}
}
static lean_object* _init_l_Lean_Level_PP_Result_quote___usize___closed__17(void){
_start:
{
lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; 
v___x_4169_ = ((lean_object*)(l_Lean_Level_PP_Result_format___closed__4));
v___x_4170_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__0, &l_Lean_Level_PP_Result_quote___usize___closed__0_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__0);
v___x_4171_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4171_, 0, v___x_4170_);
lean_ctor_set(v___x_4171_, 1, v___x_4169_);
return v___x_4171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_quote___usize(lean_object* v_r_4172_, size_t v_prec_4173_){
_start:
{
lean_object* v_s_4175_; 
switch(lean_obj_tag(v_r_4172_))
{
case 0:
{
lean_object* v_a_4183_; lean_object* v___x_4184_; 
v_a_4183_ = lean_ctor_get(v_r_4172_, 0);
lean_inc(v_a_4183_);
lean_dec_ref_known(v_r_4172_, 1);
v___x_4184_ = l_Lean_mkIdent(v_a_4183_);
return v___x_4184_;
}
case 1:
{
lean_object* v_a_4185_; lean_object* v___x_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; 
v_a_4185_ = lean_ctor_get(v_r_4172_, 0);
lean_inc(v_a_4185_);
lean_dec_ref_known(v_r_4172_, 1);
v___x_4186_ = l_Nat_reprFast(v_a_4185_);
v___x_4187_ = lean_box(2);
v___x_4188_ = l_Lean_Syntax_mkNumLit(v___x_4186_, v___x_4187_);
return v___x_4188_;
}
case 2:
{
lean_object* v_a_4189_; lean_object* v_a_4190_; lean_object* v___x_4192_; uint8_t v_isShared_4193_; uint8_t v_isSharedCheck_4213_; 
v_a_4189_ = lean_ctor_get(v_r_4172_, 0);
v_a_4190_ = lean_ctor_get(v_r_4172_, 1);
v_isSharedCheck_4213_ = !lean_is_exclusive(v_r_4172_);
if (v_isSharedCheck_4213_ == 0)
{
v___x_4192_ = v_r_4172_;
v_isShared_4193_ = v_isSharedCheck_4213_;
goto v_resetjp_4191_;
}
else
{
lean_inc(v_a_4190_);
lean_inc(v_a_4189_);
lean_dec(v_r_4172_);
v___x_4192_ = lean_box(0);
v_isShared_4193_ = v_isSharedCheck_4213_;
goto v_resetjp_4191_;
}
v_resetjp_4191_:
{
lean_object* v_zero_4194_; uint8_t v_isZero_4195_; 
v_zero_4194_ = lean_unsigned_to_nat(0u);
v_isZero_4195_ = lean_nat_dec_eq(v_a_4190_, v_zero_4194_);
if (v_isZero_4195_ == 1)
{
lean_del_object(v___x_4192_);
lean_dec(v_a_4190_);
v_r_4172_ = v_a_4189_;
goto _start;
}
else
{
lean_object* v_one_4197_; lean_object* v_n_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; lean_object* v___x_4201_; size_t v___x_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4206_; 
v_one_4197_ = lean_unsigned_to_nat(1u);
v_n_4198_ = lean_nat_sub(v_a_4190_, v_one_4197_);
lean_dec(v_a_4190_);
v___x_4199_ = lean_box(0);
v___x_4200_ = l_Lean_SourceInfo_fromRef(v___x_4199_, v_isZero_4195_);
v___x_4201_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__9));
v___x_4202_ = ((size_t)65ULL);
v___x_4203_ = l_Lean_Level_PP_Result_quote___usize(v_a_4189_, v___x_4202_);
v___x_4204_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__10));
lean_inc(v___x_4200_);
if (v_isShared_4193_ == 0)
{
lean_ctor_set(v___x_4192_, 1, v___x_4204_);
lean_ctor_set(v___x_4192_, 0, v___x_4200_);
v___x_4206_ = v___x_4192_;
goto v_reusejp_4205_;
}
else
{
lean_object* v_reuseFailAlloc_4212_; 
v_reuseFailAlloc_4212_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4212_, 0, v___x_4200_);
lean_ctor_set(v_reuseFailAlloc_4212_, 1, v___x_4204_);
v___x_4206_ = v_reuseFailAlloc_4212_;
goto v_reusejp_4205_;
}
v_reusejp_4205_:
{
lean_object* v___x_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; 
v___x_4207_ = lean_nat_add(v_n_4198_, v_one_4197_);
lean_dec(v_n_4198_);
v___x_4208_ = l_Nat_reprFast(v___x_4207_);
v___x_4209_ = lean_box(2);
v___x_4210_ = l_Lean_Syntax_mkNumLit(v___x_4208_, v___x_4209_);
v___x_4211_ = l_Lean_Syntax_node3(v___x_4200_, v___x_4201_, v___x_4203_, v___x_4206_, v___x_4210_);
v_s_4175_ = v___x_4211_;
goto v___jp_4174_;
}
}
}
}
case 3:
{
lean_object* v_a_4214_; lean_object* v___x_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; size_t v_sz_4221_; size_t v___x_4222_; lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; 
v_a_4214_ = lean_ctor_get(v_r_4172_, 0);
lean_inc(v_a_4214_);
lean_dec_ref_known(v_r_4172_, 1);
v___x_4215_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__0, &l_Lean_Level_PP_Result_quote___usize___closed__0_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__0);
v___x_4216_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__11));
v___x_4217_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__12, &l_Lean_Level_PP_Result_quote___usize___closed__12_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__12);
v___x_4218_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__14));
v___x_4219_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__15, &l_Lean_Level_PP_Result_quote___usize___closed__15_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__15);
v___x_4220_ = lean_array_mk(v_a_4214_);
v_sz_4221_ = lean_array_size(v___x_4220_);
v___x_4222_ = ((size_t)0ULL);
v___x_4223_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Level_PP_Result_quote_spec__0(v_sz_4221_, v___x_4222_, v___x_4220_);
v___x_4224_ = l_Array_append___redArg(v___x_4219_, v___x_4223_);
lean_dec_ref(v___x_4223_);
v___x_4225_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4225_, 0, v___x_4215_);
lean_ctor_set(v___x_4225_, 1, v___x_4218_);
lean_ctor_set(v___x_4225_, 2, v___x_4224_);
v___x_4226_ = l_Lean_Syntax_node2(v___x_4215_, v___x_4216_, v___x_4217_, v___x_4225_);
v_s_4175_ = v___x_4226_;
goto v___jp_4174_;
}
default: 
{
lean_object* v_a_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; lean_object* v___x_4232_; lean_object* v___x_4233_; size_t v_sz_4234_; size_t v___x_4235_; lean_object* v___x_4236_; lean_object* v___x_4237_; lean_object* v___x_4238_; lean_object* v___x_4239_; 
v_a_4227_ = lean_ctor_get(v_r_4172_, 0);
lean_inc(v_a_4227_);
lean_dec_ref_known(v_r_4172_, 1);
v___x_4228_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__0, &l_Lean_Level_PP_Result_quote___usize___closed__0_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__0);
v___x_4229_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__16));
v___x_4230_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__17, &l_Lean_Level_PP_Result_quote___usize___closed__17_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__17);
v___x_4231_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__14));
v___x_4232_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__15, &l_Lean_Level_PP_Result_quote___usize___closed__15_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__15);
v___x_4233_ = lean_array_mk(v_a_4227_);
v_sz_4234_ = lean_array_size(v___x_4233_);
v___x_4235_ = ((size_t)0ULL);
v___x_4236_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Level_PP_Result_quote_spec__0(v_sz_4234_, v___x_4235_, v___x_4233_);
v___x_4237_ = l_Array_append___redArg(v___x_4232_, v___x_4236_);
lean_dec_ref(v___x_4236_);
v___x_4238_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4238_, 0, v___x_4228_);
lean_ctor_set(v___x_4238_, 1, v___x_4231_);
lean_ctor_set(v___x_4238_, 2, v___x_4237_);
v___x_4239_ = l_Lean_Syntax_node2(v___x_4228_, v___x_4229_, v___x_4230_, v___x_4238_);
v_s_4175_ = v___x_4239_;
goto v___jp_4174_;
}
}
v___jp_4174_:
{
size_t v___x_4176_; uint8_t v___x_4177_; 
v___x_4176_ = ((size_t)0ULL);
v___x_4177_ = lean_usize_dec_lt(v___x_4176_, v_prec_4173_);
if (v___x_4177_ == 0)
{
return v_s_4175_;
}
else
{
lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; 
v___x_4178_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__0, &l_Lean_Level_PP_Result_quote___usize___closed__0_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__0);
v___x_4179_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__5));
v___x_4180_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__6, &l_Lean_Level_PP_Result_quote___usize___closed__6_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__6);
v___x_4181_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__7, &l_Lean_Level_PP_Result_quote___usize___closed__7_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__7);
v___x_4182_ = l_Lean_Syntax_node3(v___x_4178_, v___x_4179_, v___x_4180_, v_s_4175_, v___x_4181_);
return v___x_4182_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_quote(lean_object* v_r_4240_, lean_object* v_prec_4241_){
_start:
{
uint8_t v___x_4242_; 
v___x_4242_ = lean_is_scalar(v_prec_4241_);
if (v___x_4242_ == 0)
{
lean_object* v_s_4244_; 
switch(lean_obj_tag(v_r_4240_))
{
case 0:
{
lean_object* v_a_4255_; lean_object* v___x_4256_; 
v_a_4255_ = lean_ctor_get(v_r_4240_, 0);
lean_inc(v_a_4255_);
lean_dec_ref_known(v_r_4240_, 1);
v___x_4256_ = l_Lean_mkIdent(v_a_4255_);
return v___x_4256_;
}
case 1:
{
lean_object* v_a_4257_; lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; 
v_a_4257_ = lean_ctor_get(v_r_4240_, 0);
lean_inc(v_a_4257_);
lean_dec_ref_known(v_r_4240_, 1);
v___x_4258_ = l_Nat_reprFast(v_a_4257_);
v___x_4259_ = lean_box(2);
v___x_4260_ = l_Lean_Syntax_mkNumLit(v___x_4258_, v___x_4259_);
return v___x_4260_;
}
case 2:
{
lean_object* v_a_4261_; lean_object* v_a_4262_; lean_object* v___x_4264_; uint8_t v_isShared_4265_; uint8_t v_isSharedCheck_4285_; 
v_a_4261_ = lean_ctor_get(v_r_4240_, 0);
v_a_4262_ = lean_ctor_get(v_r_4240_, 1);
v_isSharedCheck_4285_ = !lean_is_exclusive(v_r_4240_);
if (v_isSharedCheck_4285_ == 0)
{
v___x_4264_ = v_r_4240_;
v_isShared_4265_ = v_isSharedCheck_4285_;
goto v_resetjp_4263_;
}
else
{
lean_inc(v_a_4262_);
lean_inc(v_a_4261_);
lean_dec(v_r_4240_);
v___x_4264_ = lean_box(0);
v_isShared_4265_ = v_isSharedCheck_4285_;
goto v_resetjp_4263_;
}
v_resetjp_4263_:
{
lean_object* v_zero_4266_; uint8_t v_isZero_4267_; 
v_zero_4266_ = lean_unsigned_to_nat(0u);
v_isZero_4267_ = lean_nat_dec_eq(v_a_4262_, v_zero_4266_);
if (v_isZero_4267_ == 1)
{
lean_del_object(v___x_4264_);
lean_dec(v_a_4262_);
v_r_4240_ = v_a_4261_;
goto _start;
}
else
{
lean_object* v_one_4269_; lean_object* v_n_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; lean_object* v___x_4273_; lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; lean_object* v___x_4278_; 
v_one_4269_ = lean_unsigned_to_nat(1u);
v_n_4270_ = lean_nat_sub(v_a_4262_, v_one_4269_);
lean_dec(v_a_4262_);
v___x_4271_ = lean_box(0);
v___x_4272_ = l_Lean_SourceInfo_fromRef(v___x_4271_, v_isZero_4267_);
v___x_4273_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__9));
v___x_4274_ = lean_unsigned_to_nat(65u);
v___x_4275_ = l_Lean_Level_PP_Result_quote(v_a_4261_, v___x_4274_);
v___x_4276_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__10));
lean_inc(v___x_4272_);
if (v_isShared_4265_ == 0)
{
lean_ctor_set(v___x_4264_, 1, v___x_4276_);
lean_ctor_set(v___x_4264_, 0, v___x_4272_);
v___x_4278_ = v___x_4264_;
goto v_reusejp_4277_;
}
else
{
lean_object* v_reuseFailAlloc_4284_; 
v_reuseFailAlloc_4284_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4284_, 0, v___x_4272_);
lean_ctor_set(v_reuseFailAlloc_4284_, 1, v___x_4276_);
v___x_4278_ = v_reuseFailAlloc_4284_;
goto v_reusejp_4277_;
}
v_reusejp_4277_:
{
lean_object* v___x_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; lean_object* v___x_4282_; lean_object* v___x_4283_; 
v___x_4279_ = lean_nat_add(v_n_4270_, v_one_4269_);
lean_dec(v_n_4270_);
v___x_4280_ = l_Nat_reprFast(v___x_4279_);
v___x_4281_ = lean_box(2);
v___x_4282_ = l_Lean_Syntax_mkNumLit(v___x_4280_, v___x_4281_);
v___x_4283_ = l_Lean_Syntax_node3(v___x_4272_, v___x_4273_, v___x_4275_, v___x_4278_, v___x_4282_);
v_s_4244_ = v___x_4283_;
goto v___jp_4243_;
}
}
}
}
case 3:
{
lean_object* v_a_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; lean_object* v___x_4289_; lean_object* v___x_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; lean_object* v___x_4293_; lean_object* v___x_4294_; size_t v_sz_4295_; size_t v___x_4296_; lean_object* v___x_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; lean_object* v___x_4300_; 
v_a_4286_ = lean_ctor_get(v_r_4240_, 0);
lean_inc(v_a_4286_);
lean_dec_ref_known(v_r_4240_, 1);
v___x_4287_ = lean_box(0);
v___x_4288_ = l_Lean_SourceInfo_fromRef(v___x_4287_, v___x_4242_);
v___x_4289_ = ((lean_object*)(l_Lean_Level_PP_Result_format___closed__2));
v___x_4290_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__11));
lean_inc_n(v___x_4288_, 2);
v___x_4291_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4291_, 0, v___x_4288_);
lean_ctor_set(v___x_4291_, 1, v___x_4289_);
v___x_4292_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__14));
v___x_4293_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__15, &l_Lean_Level_PP_Result_quote___usize___closed__15_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__15);
v___x_4294_ = lean_array_mk(v_a_4286_);
v_sz_4295_ = lean_array_size(v___x_4294_);
v___x_4296_ = ((size_t)0ULL);
v___x_4297_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Level_PP_Result_quote_spec__0(v_sz_4295_, v___x_4296_, v___x_4294_);
v___x_4298_ = l_Array_append___redArg(v___x_4293_, v___x_4297_);
lean_dec_ref(v___x_4297_);
v___x_4299_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4299_, 0, v___x_4288_);
lean_ctor_set(v___x_4299_, 1, v___x_4292_);
lean_ctor_set(v___x_4299_, 2, v___x_4298_);
v___x_4300_ = l_Lean_Syntax_node2(v___x_4288_, v___x_4290_, v___x_4291_, v___x_4299_);
v_s_4244_ = v___x_4300_;
goto v___jp_4243_;
}
default: 
{
lean_object* v_a_4301_; lean_object* v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; lean_object* v___x_4307_; lean_object* v___x_4308_; lean_object* v___x_4309_; size_t v_sz_4310_; size_t v___x_4311_; lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; 
v_a_4301_ = lean_ctor_get(v_r_4240_, 0);
lean_inc(v_a_4301_);
lean_dec_ref_known(v_r_4240_, 1);
v___x_4302_ = lean_box(0);
v___x_4303_ = l_Lean_SourceInfo_fromRef(v___x_4302_, v___x_4242_);
v___x_4304_ = ((lean_object*)(l_Lean_Level_PP_Result_format___closed__4));
v___x_4305_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__16));
lean_inc_n(v___x_4303_, 2);
v___x_4306_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4306_, 0, v___x_4303_);
lean_ctor_set(v___x_4306_, 1, v___x_4304_);
v___x_4307_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__14));
v___x_4308_ = lean_obj_once(&l_Lean_Level_PP_Result_quote___usize___closed__15, &l_Lean_Level_PP_Result_quote___usize___closed__15_once, _init_l_Lean_Level_PP_Result_quote___usize___closed__15);
v___x_4309_ = lean_array_mk(v_a_4301_);
v_sz_4310_ = lean_array_size(v___x_4309_);
v___x_4311_ = ((size_t)0ULL);
v___x_4312_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Level_PP_Result_quote_spec__0(v_sz_4310_, v___x_4311_, v___x_4309_);
v___x_4313_ = l_Array_append___redArg(v___x_4308_, v___x_4312_);
lean_dec_ref(v___x_4312_);
v___x_4314_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4314_, 0, v___x_4303_);
lean_ctor_set(v___x_4314_, 1, v___x_4307_);
lean_ctor_set(v___x_4314_, 2, v___x_4313_);
v___x_4315_ = l_Lean_Syntax_node2(v___x_4303_, v___x_4305_, v___x_4306_, v___x_4314_);
v_s_4244_ = v___x_4315_;
goto v___jp_4243_;
}
}
v___jp_4243_:
{
lean_object* v___x_4245_; uint8_t v___x_4246_; 
v___x_4245_ = lean_unsigned_to_nat(0u);
v___x_4246_ = lean_nat_dec_lt(v___x_4245_, v_prec_4241_);
if (v___x_4246_ == 0)
{
return v_s_4244_;
}
else
{
lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; lean_object* v___x_4250_; lean_object* v___x_4251_; lean_object* v___x_4252_; lean_object* v___x_4253_; lean_object* v___x_4254_; 
v___x_4247_ = lean_box(0);
v___x_4248_ = l_Lean_SourceInfo_fromRef(v___x_4247_, v___x_4242_);
v___x_4249_ = ((lean_object*)(l_Lean_Level_PP_Result_quote___usize___closed__5));
v___x_4250_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_PP_parenIfFalse___closed__0));
lean_inc_n(v___x_4248_, 2);
v___x_4251_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4251_, 0, v___x_4248_);
lean_ctor_set(v___x_4251_, 1, v___x_4250_);
v___x_4252_ = ((lean_object*)(l_Lean_instReprData___lam__0___closed__2));
v___x_4253_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4253_, 0, v___x_4248_);
lean_ctor_set(v___x_4253_, 1, v___x_4252_);
v___x_4254_ = l_Lean_Syntax_node3(v___x_4248_, v___x_4249_, v___x_4251_, v_s_4244_, v___x_4253_);
return v___x_4254_;
}
}
}
else
{
size_t v___x_4316_; lean_object* v___x_4317_; 
v___x_4316_ = lean_usize_of_nat(v_prec_4241_);
v___x_4317_ = l_Lean_Level_PP_Result_quote___usize(v_r_4240_, v___x_4316_);
return v___x_4317_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Level_PP_Result_quote_spec__0(size_t v_sz_4318_, size_t v_i_4319_, lean_object* v_bs_4320_){
_start:
{
uint8_t v___x_4321_; 
v___x_4321_ = lean_usize_dec_lt(v_i_4319_, v_sz_4318_);
if (v___x_4321_ == 0)
{
return v_bs_4320_;
}
else
{
lean_object* v_v_4322_; lean_object* v___x_4323_; lean_object* v_bs_x27_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; size_t v___x_4327_; size_t v___x_4328_; lean_object* v___x_4329_; 
v_v_4322_ = lean_array_uget(v_bs_4320_, v_i_4319_);
v___x_4323_ = lean_unsigned_to_nat(0u);
v_bs_x27_4324_ = lean_array_uset(v_bs_4320_, v_i_4319_, v___x_4323_);
v___x_4325_ = lean_unsigned_to_nat(1024u);
v___x_4326_ = l_Lean_Level_PP_Result_quote(v_v_4322_, v___x_4325_);
v___x_4327_ = ((size_t)1ULL);
v___x_4328_ = lean_usize_add(v_i_4319_, v___x_4327_);
v___x_4329_ = lean_array_uset(v_bs_x27_4324_, v_i_4319_, v___x_4326_);
v_i_4319_ = v___x_4328_;
v_bs_4320_ = v___x_4329_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Level_PP_Result_quote_spec__0___boxed(lean_object* v_sz_4331_, lean_object* v_i_4332_, lean_object* v_bs_4333_){
_start:
{
size_t v_sz_boxed_4334_; size_t v_i_boxed_4335_; lean_object* v_res_4336_; 
v_sz_boxed_4334_ = lean_unbox_usize(v_sz_4331_);
lean_dec(v_sz_4331_);
v_i_boxed_4335_ = lean_unbox_usize(v_i_4332_);
lean_dec(v_i_4332_);
v_res_4336_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Level_PP_Result_quote_spec__0(v_sz_boxed_4334_, v_i_boxed_4335_, v_bs_4333_);
return v_res_4336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_quote___usize___boxed(lean_object* v_r_4337_, lean_object* v_prec_4338_){
_start:
{
size_t v_prec_boxed_4339_; lean_object* v_res_4340_; 
v_prec_boxed_4339_ = lean_unbox_usize(v_prec_4338_);
lean_dec(v_prec_4338_);
v_res_4340_ = l_Lean_Level_PP_Result_quote___usize(v_r_4337_, v_prec_boxed_4339_);
return v_res_4340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_PP_Result_quote___boxed(lean_object* v_r_4341_, lean_object* v_prec_4342_){
_start:
{
lean_object* v_res_4343_; 
v_res_4343_ = l_Lean_Level_PP_Result_quote(v_r_4341_, v_prec_4342_);
lean_dec(v_prec_4342_);
return v_res_4343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_format(lean_object* v_u_4344_, uint8_t v_mvars_4345_, lean_object* v_lIndex_x3f_4346_){
_start:
{
lean_object* v___x_4347_; lean_object* v___x_4348_; uint8_t v___x_4349_; lean_object* v___x_4350_; 
v___x_4347_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4347_, 0, v_lIndex_x3f_4346_);
lean_ctor_set_uint8(v___x_4347_, sizeof(void*)*1, v_mvars_4345_);
v___x_4348_ = l_Lean_Level_PP_toResult(v_u_4344_, v___x_4347_);
lean_dec_ref_known(v___x_4347_, 1);
v___x_4349_ = 1;
v___x_4350_ = l_Lean_Level_PP_Result_format(v___x_4348_, v___x_4349_);
return v___x_4350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_format___boxed(lean_object* v_u_4351_, lean_object* v_mvars_4352_, lean_object* v_lIndex_x3f_4353_){
_start:
{
uint8_t v_mvars_boxed_4354_; lean_object* v_res_4355_; 
v_mvars_boxed_4354_ = lean_unbox(v_mvars_4352_);
v_res_4355_ = l_Lean_Level_format(v_u_4351_, v_mvars_boxed_4354_, v_lIndex_x3f_4353_);
return v_res_4355_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_instToFormat___lam__0(lean_object* v_x_4356_){
_start:
{
lean_object* v___x_4357_; 
v___x_4357_ = lean_box(0);
return v___x_4357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_instToFormat___lam__0___boxed(lean_object* v_x_4358_){
_start:
{
lean_object* v_res_4359_; 
v_res_4359_ = l_Lean_Level_instToFormat___lam__0(v_x_4358_);
lean_dec(v_x_4358_);
return v_res_4359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_instToFormat___lam__1(lean_object* v___f_4360_, lean_object* v_u_4361_){
_start:
{
uint8_t v___x_4362_; lean_object* v___x_4363_; 
v___x_4362_ = 1;
v___x_4363_ = l_Lean_Level_format(v_u_4361_, v___x_4362_, v___f_4360_);
return v___x_4363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_instToString___lam__1(lean_object* v___f_4368_, lean_object* v_u_4369_){
_start:
{
uint8_t v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___x_4373_; lean_object* v___x_4374_; 
v___x_4370_ = 1;
v___x_4371_ = l_Lean_Level_format(v_u_4369_, v___x_4370_, v___f_4368_);
v___x_4372_ = l_Std_Format_defWidth;
v___x_4373_ = lean_unsigned_to_nat(0u);
v___x_4374_ = l_Std_Format_pretty(v___x_4371_, v___x_4372_, v___x_4373_, v___x_4373_);
return v___x_4374_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_quote(lean_object* v_u_4378_, lean_object* v_prec_4379_, uint8_t v_mvars_4380_, lean_object* v_lIndex_x3f_4381_){
_start:
{
lean_object* v___x_4382_; lean_object* v___x_4383_; lean_object* v___x_4384_; 
v___x_4382_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4382_, 0, v_lIndex_x3f_4381_);
lean_ctor_set_uint8(v___x_4382_, sizeof(void*)*1, v_mvars_4380_);
v___x_4383_ = l_Lean_Level_PP_toResult(v_u_4378_, v___x_4382_);
lean_dec_ref_known(v___x_4382_, 1);
v___x_4384_ = l_Lean_Level_PP_Result_quote(v___x_4383_, v_prec_4379_);
return v___x_4384_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_quote___boxed(lean_object* v_u_4385_, lean_object* v_prec_4386_, lean_object* v_mvars_4387_, lean_object* v_lIndex_x3f_4388_){
_start:
{
uint8_t v_mvars_boxed_4389_; lean_object* v_res_4390_; 
v_mvars_boxed_4389_ = lean_unbox(v_mvars_4387_);
v_res_4390_ = l_Lean_Level_quote(v_u_4385_, v_prec_4386_, v_mvars_boxed_4389_, v_lIndex_x3f_4388_);
lean_dec(v_prec_4386_);
return v_res_4390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_instQuoteMkStr1___lam__1(lean_object* v___f_4391_, lean_object* v_u_4392_){
_start:
{
lean_object* v___x_4393_; uint8_t v___x_4394_; lean_object* v___x_4395_; 
v___x_4393_ = lean_unsigned_to_nat(0u);
v___x_4394_ = 1;
v___x_4395_ = l_Lean_Level_quote(v_u_4392_, v___x_4393_, v___x_4394_, v___f_4391_);
return v___x_4395_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0(lean_object* v_u_4399_, lean_object* v_v_4400_){
_start:
{
uint8_t v___y_4402_; uint8_t v___x_4407_; 
v___x_4407_ = l_Lean_Level_isExplicit(v_v_4400_);
if (v___x_4407_ == 0)
{
v___y_4402_ = v___x_4407_;
goto v___jp_4401_;
}
else
{
lean_object* v___x_4408_; lean_object* v___x_4409_; uint8_t v___x_4410_; 
v___x_4408_ = l_Lean_Level_getOffset(v_v_4400_);
v___x_4409_ = l_Lean_Level_getOffset(v_u_4399_);
v___x_4410_ = lean_nat_dec_le(v___x_4408_, v___x_4409_);
lean_dec(v___x_4409_);
lean_dec(v___x_4408_);
if (v___x_4410_ == 0)
{
v___y_4402_ = v___x_4410_;
goto v___jp_4401_;
}
else
{
return v___x_4407_;
}
}
v___jp_4401_:
{
if (lean_obj_tag(v_u_4399_) == 2)
{
lean_object* v_a_4403_; lean_object* v_a_4404_; uint8_t v___x_4405_; 
v_a_4403_ = lean_ctor_get(v_u_4399_, 0);
v_a_4404_ = lean_ctor_get(v_u_4399_, 1);
v___x_4405_ = lean_level_eq(v_v_4400_, v_a_4403_);
if (v___x_4405_ == 0)
{
uint8_t v___x_4406_; 
v___x_4406_ = lean_level_eq(v_v_4400_, v_a_4404_);
return v___x_4406_;
}
else
{
return v___x_4405_;
}
}
else
{
return v___y_4402_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0___boxed(lean_object* v_u_4411_, lean_object* v_v_4412_){
_start:
{
uint8_t v_res_4413_; lean_object* v_r_4414_; 
v_res_4413_ = l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0(v_u_4411_, v_v_4412_);
lean_dec(v_v_4412_);
lean_dec(v_u_4411_);
v_r_4414_ = lean_box(v_res_4413_);
return v_r_4414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_mkLevelMaxCore(lean_object* v_u_4415_, lean_object* v_v_4416_, lean_object* v_elseK_4417_){
_start:
{
uint8_t v___x_4418_; 
v___x_4418_ = lean_level_eq(v_u_4415_, v_v_4416_);
if (v___x_4418_ == 0)
{
uint8_t v___x_4419_; 
v___x_4419_ = l_Lean_Level_isZero(v_u_4415_);
if (v___x_4419_ == 0)
{
uint8_t v___x_4420_; 
v___x_4420_ = l_Lean_Level_isZero(v_v_4416_);
if (v___x_4420_ == 0)
{
uint8_t v___x_4421_; 
v___x_4421_ = l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0(v_u_4415_, v_v_4416_);
if (v___x_4421_ == 0)
{
uint8_t v___x_4422_; 
v___x_4422_ = l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0(v_v_4416_, v_u_4415_);
if (v___x_4422_ == 0)
{
lean_object* v___x_4423_; lean_object* v___x_4424_; uint8_t v___x_4425_; 
v___x_4423_ = l_Lean_Level_getLevelOffset(v_u_4415_);
v___x_4424_ = l_Lean_Level_getLevelOffset(v_v_4416_);
v___x_4425_ = lean_level_eq(v___x_4423_, v___x_4424_);
lean_dec(v___x_4424_);
lean_dec(v___x_4423_);
if (v___x_4425_ == 0)
{
lean_object* v___x_4426_; lean_object* v___x_4427_; 
v___x_4426_ = lean_box(0);
v___x_4427_ = lean_apply_1(v_elseK_4417_, v___x_4426_);
return v___x_4427_;
}
else
{
lean_object* v___x_4428_; lean_object* v___x_4429_; uint8_t v___x_4430_; 
lean_dec_ref(v_elseK_4417_);
v___x_4428_ = l_Lean_Level_getOffset(v_v_4416_);
v___x_4429_ = l_Lean_Level_getOffset(v_u_4415_);
v___x_4430_ = lean_nat_dec_le(v___x_4428_, v___x_4429_);
lean_dec(v___x_4429_);
lean_dec(v___x_4428_);
if (v___x_4430_ == 0)
{
lean_inc(v_v_4416_);
return v_v_4416_;
}
else
{
lean_inc(v_u_4415_);
return v_u_4415_;
}
}
}
else
{
lean_dec_ref(v_elseK_4417_);
lean_inc(v_v_4416_);
return v_v_4416_;
}
}
else
{
lean_dec_ref(v_elseK_4417_);
lean_inc(v_u_4415_);
return v_u_4415_;
}
}
else
{
lean_dec_ref(v_elseK_4417_);
lean_inc(v_u_4415_);
return v_u_4415_;
}
}
else
{
lean_dec_ref(v_elseK_4417_);
lean_inc(v_v_4416_);
return v_v_4416_;
}
}
else
{
lean_dec_ref(v_elseK_4417_);
lean_inc(v_u_4415_);
return v_u_4415_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_mkLevelMaxCore___boxed(lean_object* v_u_4431_, lean_object* v_v_4432_, lean_object* v_elseK_4433_){
_start:
{
lean_object* v_res_4434_; 
v_res_4434_ = l___private_Lean_Level_0__Lean_mkLevelMaxCore(v_u_4431_, v_v_4432_, v_elseK_4433_);
lean_dec(v_v_4432_);
lean_dec(v_u_4431_);
return v_res_4434_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLevelMax_x27(lean_object* v_u_4435_, lean_object* v_v_4436_){
_start:
{
uint8_t v___x_4437_; 
v___x_4437_ = lean_level_eq(v_u_4435_, v_v_4436_);
if (v___x_4437_ == 0)
{
uint8_t v___x_4438_; 
v___x_4438_ = l_Lean_Level_isZero(v_u_4435_);
if (v___x_4438_ == 0)
{
uint8_t v___x_4439_; 
v___x_4439_ = l_Lean_Level_isZero(v_v_4436_);
if (v___x_4439_ == 0)
{
uint8_t v___x_4440_; 
v___x_4440_ = l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0(v_u_4435_, v_v_4436_);
if (v___x_4440_ == 0)
{
uint8_t v___x_4441_; 
v___x_4441_ = l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0(v_v_4436_, v_u_4435_);
if (v___x_4441_ == 0)
{
lean_object* v___x_4442_; lean_object* v___x_4443_; uint8_t v___x_4444_; 
v___x_4442_ = l_Lean_Level_getLevelOffset(v_u_4435_);
v___x_4443_ = l_Lean_Level_getLevelOffset(v_v_4436_);
v___x_4444_ = lean_level_eq(v___x_4442_, v___x_4443_);
lean_dec(v___x_4443_);
lean_dec(v___x_4442_);
if (v___x_4444_ == 0)
{
lean_object* v___x_4445_; 
v___x_4445_ = l_Lean_Level_max___override(v_u_4435_, v_v_4436_);
return v___x_4445_;
}
else
{
lean_object* v___x_4446_; lean_object* v___x_4447_; uint8_t v___x_4448_; 
v___x_4446_ = l_Lean_Level_getOffset(v_v_4436_);
v___x_4447_ = l_Lean_Level_getOffset(v_u_4435_);
v___x_4448_ = lean_nat_dec_le(v___x_4446_, v___x_4447_);
lean_dec(v___x_4447_);
lean_dec(v___x_4446_);
if (v___x_4448_ == 0)
{
lean_dec(v_u_4435_);
return v_v_4436_;
}
else
{
lean_dec(v_v_4436_);
return v_u_4435_;
}
}
}
else
{
lean_dec(v_u_4435_);
return v_v_4436_;
}
}
else
{
lean_dec(v_v_4436_);
return v_u_4435_;
}
}
else
{
lean_dec(v_v_4436_);
return v_u_4435_;
}
}
else
{
lean_dec(v_u_4435_);
return v_v_4436_;
}
}
else
{
lean_dec(v_v_4436_);
return v_u_4435_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_simpLevelMax_x27(lean_object* v_u_4449_, lean_object* v_v_4450_, lean_object* v_d_4451_){
_start:
{
uint8_t v___x_4452_; 
v___x_4452_ = lean_level_eq(v_u_4449_, v_v_4450_);
if (v___x_4452_ == 0)
{
uint8_t v___x_4453_; 
v___x_4453_ = l_Lean_Level_isZero(v_u_4449_);
if (v___x_4453_ == 0)
{
uint8_t v___x_4454_; 
v___x_4454_ = l_Lean_Level_isZero(v_v_4450_);
if (v___x_4454_ == 0)
{
uint8_t v___x_4455_; 
v___x_4455_ = l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0(v_u_4449_, v_v_4450_);
if (v___x_4455_ == 0)
{
uint8_t v___x_4456_; 
v___x_4456_ = l___private_Lean_Level_0__Lean_mkLevelMaxCore___lam__0(v_v_4450_, v_u_4449_);
if (v___x_4456_ == 0)
{
lean_object* v___x_4457_; lean_object* v___x_4458_; uint8_t v___x_4459_; 
v___x_4457_ = l_Lean_Level_getLevelOffset(v_u_4449_);
v___x_4458_ = l_Lean_Level_getLevelOffset(v_v_4450_);
v___x_4459_ = lean_level_eq(v___x_4457_, v___x_4458_);
lean_dec(v___x_4458_);
lean_dec(v___x_4457_);
if (v___x_4459_ == 0)
{
lean_inc(v_d_4451_);
return v_d_4451_;
}
else
{
lean_object* v___x_4460_; lean_object* v___x_4461_; uint8_t v___x_4462_; 
v___x_4460_ = l_Lean_Level_getOffset(v_v_4450_);
v___x_4461_ = l_Lean_Level_getOffset(v_u_4449_);
v___x_4462_ = lean_nat_dec_le(v___x_4460_, v___x_4461_);
lean_dec(v___x_4461_);
lean_dec(v___x_4460_);
if (v___x_4462_ == 0)
{
lean_inc(v_v_4450_);
return v_v_4450_;
}
else
{
lean_inc(v_u_4449_);
return v_u_4449_;
}
}
}
else
{
lean_inc(v_v_4450_);
return v_v_4450_;
}
}
else
{
lean_inc(v_u_4449_);
return v_u_4449_;
}
}
else
{
lean_inc(v_u_4449_);
return v_u_4449_;
}
}
else
{
lean_inc(v_v_4450_);
return v_v_4450_;
}
}
else
{
lean_inc(v_u_4449_);
return v_u_4449_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_simpLevelMax_x27___boxed(lean_object* v_u_4463_, lean_object* v_v_4464_, lean_object* v_d_4465_){
_start:
{
lean_object* v_res_4466_; 
v_res_4466_ = l_Lean_simpLevelMax_x27(v_u_4463_, v_v_4464_, v_d_4465_);
lean_dec(v_d_4465_);
lean_dec(v_v_4464_);
lean_dec(v_u_4463_);
return v_res_4466_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_mkLevelIMaxCore(lean_object* v_u_4467_, lean_object* v_v_4468_, lean_object* v_elseK_4469_){
_start:
{
uint8_t v___x_4470_; 
v___x_4470_ = l_Lean_Level_isNeverZero(v_v_4468_);
if (v___x_4470_ == 0)
{
uint8_t v___x_4471_; 
v___x_4471_ = l_Lean_Level_isZero(v_v_4468_);
if (v___x_4471_ == 0)
{
uint8_t v___x_4472_; 
v___x_4472_ = l_Lean_Level_isZero(v_u_4467_);
if (v___x_4472_ == 0)
{
uint8_t v___x_4473_; 
v___x_4473_ = lean_level_eq(v_u_4467_, v_v_4468_);
lean_dec(v_v_4468_);
if (v___x_4473_ == 0)
{
lean_object* v___x_4474_; lean_object* v___x_4475_; 
lean_dec(v_u_4467_);
v___x_4474_ = lean_box(0);
v___x_4475_ = lean_apply_1(v_elseK_4469_, v___x_4474_);
return v___x_4475_;
}
else
{
lean_dec_ref(v_elseK_4469_);
return v_u_4467_;
}
}
else
{
lean_dec_ref(v_elseK_4469_);
lean_dec(v_u_4467_);
return v_v_4468_;
}
}
else
{
lean_dec_ref(v_elseK_4469_);
lean_dec(v_u_4467_);
return v_v_4468_;
}
}
else
{
lean_object* v___x_4476_; 
lean_dec_ref(v_elseK_4469_);
v___x_4476_ = l_Lean_mkLevelMax_x27(v_u_4467_, v_v_4468_);
return v___x_4476_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkLevelIMax_x27(lean_object* v_u_4477_, lean_object* v_v_4478_){
_start:
{
uint8_t v___x_4479_; 
v___x_4479_ = l_Lean_Level_isNeverZero(v_v_4478_);
if (v___x_4479_ == 0)
{
uint8_t v___x_4480_; 
v___x_4480_ = l_Lean_Level_isZero(v_v_4478_);
if (v___x_4480_ == 0)
{
uint8_t v___x_4481_; 
v___x_4481_ = l_Lean_Level_isZero(v_u_4477_);
if (v___x_4481_ == 0)
{
uint8_t v___x_4482_; 
v___x_4482_ = lean_level_eq(v_u_4477_, v_v_4478_);
if (v___x_4482_ == 0)
{
lean_object* v___x_4483_; 
v___x_4483_ = l_Lean_Level_imax___override(v_u_4477_, v_v_4478_);
return v___x_4483_;
}
else
{
lean_dec(v_v_4478_);
return v_u_4477_;
}
}
else
{
lean_dec(v_u_4477_);
return v_v_4478_;
}
}
else
{
lean_dec(v_u_4477_);
return v_v_4478_;
}
}
else
{
lean_object* v___x_4484_; 
v___x_4484_ = l_Lean_mkLevelMax_x27(v_u_4477_, v_v_4478_);
return v___x_4484_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_simpLevelIMax_x27(lean_object* v_u_4485_, lean_object* v_v_4486_, lean_object* v_d_4487_){
_start:
{
uint8_t v___x_4488_; 
v___x_4488_ = l_Lean_Level_isNeverZero(v_v_4486_);
if (v___x_4488_ == 0)
{
uint8_t v___x_4489_; 
v___x_4489_ = l_Lean_Level_isZero(v_v_4486_);
if (v___x_4489_ == 0)
{
uint8_t v___x_4490_; 
v___x_4490_ = l_Lean_Level_isZero(v_u_4485_);
if (v___x_4490_ == 0)
{
uint8_t v___x_4491_; 
v___x_4491_ = lean_level_eq(v_u_4485_, v_v_4486_);
lean_dec(v_v_4486_);
if (v___x_4491_ == 0)
{
lean_dec(v_u_4485_);
lean_inc(v_d_4487_);
return v_d_4487_;
}
else
{
return v_u_4485_;
}
}
else
{
lean_dec(v_u_4485_);
return v_v_4486_;
}
}
else
{
lean_dec(v_u_4485_);
return v_v_4486_;
}
}
else
{
lean_object* v___x_4492_; 
v___x_4492_ = l_Lean_mkLevelMax_x27(v_u_4485_, v_v_4486_);
return v___x_4492_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_simpLevelIMax_x27___boxed(lean_object* v_u_4493_, lean_object* v_v_4494_, lean_object* v_d_4495_){
_start:
{
lean_object* v_res_4496_; 
v_res_4496_ = l_Lean_simpLevelIMax_x27(v_u_4493_, v_v_4494_, v_d_4495_);
lean_dec(v_d_4495_);
return v_res_4496_;
}
}
static lean_object* _init_l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__2(void){
_start:
{
lean_object* v___x_4499_; lean_object* v___x_4500_; lean_object* v___x_4501_; lean_object* v___x_4502_; lean_object* v___x_4503_; lean_object* v___x_4504_; 
v___x_4499_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__1));
v___x_4500_ = lean_unsigned_to_nat(14u);
v___x_4501_ = lean_unsigned_to_nat(737u);
v___x_4502_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__0));
v___x_4503_ = ((lean_object*)(l_Lean_Level_mvarId_x21___closed__0));
v___x_4504_ = l_mkPanicMessageWithDecl(v___x_4503_, v___x_4502_, v___x_4501_, v___x_4500_, v___x_4499_);
return v___x_4504_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl(lean_object* v_lvl_4505_, lean_object* v_newLvl_4506_){
_start:
{
if (lean_obj_tag(v_lvl_4505_) == 1)
{
lean_object* v_a_4507_; size_t v___x_4508_; size_t v___x_4509_; uint8_t v___x_4510_; 
v_a_4507_ = lean_ctor_get(v_lvl_4505_, 0);
v___x_4508_ = lean_ptr_addr(v_a_4507_);
v___x_4509_ = lean_ptr_addr(v_newLvl_4506_);
v___x_4510_ = lean_usize_dec_eq(v___x_4508_, v___x_4509_);
if (v___x_4510_ == 0)
{
lean_object* v___x_4511_; 
v___x_4511_ = l_Lean_Level_succ___override(v_newLvl_4506_);
return v___x_4511_;
}
else
{
lean_dec(v_newLvl_4506_);
lean_inc_ref(v_lvl_4505_);
return v_lvl_4505_;
}
}
else
{
lean_object* v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; 
lean_dec(v_newLvl_4506_);
v___x_4512_ = lean_box(0);
v___x_4513_ = lean_obj_once(&l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__2, &l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__2_once, _init_l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___closed__2);
v___x_4514_ = l_panic___redArg(v___x_4512_, v___x_4513_);
return v___x_4514_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl___boxed(lean_object* v_lvl_4515_, lean_object* v_newLvl_4516_){
_start:
{
lean_object* v_res_4517_; 
v_res_4517_ = l___private_Lean_Level_0__Lean_Level_updateSucc_x21Impl(v_lvl_4515_, v_newLvl_4516_);
lean_dec(v_lvl_4515_);
return v_res_4517_;
}
}
static lean_object* _init_l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__2(void){
_start:
{
lean_object* v___x_4520_; lean_object* v___x_4521_; lean_object* v___x_4522_; lean_object* v___x_4523_; lean_object* v___x_4524_; lean_object* v___x_4525_; 
v___x_4520_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__1));
v___x_4521_ = lean_unsigned_to_nat(19u);
v___x_4522_ = lean_unsigned_to_nat(748u);
v___x_4523_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__0));
v___x_4524_ = ((lean_object*)(l_Lean_Level_mvarId_x21___closed__0));
v___x_4525_ = l_mkPanicMessageWithDecl(v___x_4524_, v___x_4523_, v___x_4522_, v___x_4521_, v___x_4520_);
return v___x_4525_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl(lean_object* v_lvl_4526_, lean_object* v_newLhs_4527_, lean_object* v_newRhs_4528_){
_start:
{
if (lean_obj_tag(v_lvl_4526_) == 2)
{
lean_object* v_a_4529_; lean_object* v_a_4530_; size_t v___x_4531_; size_t v___x_4532_; uint8_t v___x_4533_; 
v_a_4529_ = lean_ctor_get(v_lvl_4526_, 0);
v_a_4530_ = lean_ctor_get(v_lvl_4526_, 1);
v___x_4531_ = lean_ptr_addr(v_a_4529_);
v___x_4532_ = lean_ptr_addr(v_newLhs_4527_);
v___x_4533_ = lean_usize_dec_eq(v___x_4531_, v___x_4532_);
if (v___x_4533_ == 0)
{
lean_object* v___x_4534_; 
v___x_4534_ = l_Lean_mkLevelMax_x27(v_newLhs_4527_, v_newRhs_4528_);
return v___x_4534_;
}
else
{
size_t v___x_4535_; size_t v___x_4536_; uint8_t v___x_4537_; 
v___x_4535_ = lean_ptr_addr(v_a_4530_);
v___x_4536_ = lean_ptr_addr(v_newRhs_4528_);
v___x_4537_ = lean_usize_dec_eq(v___x_4535_, v___x_4536_);
if (v___x_4537_ == 0)
{
lean_object* v___x_4538_; 
v___x_4538_ = l_Lean_mkLevelMax_x27(v_newLhs_4527_, v_newRhs_4528_);
return v___x_4538_;
}
else
{
lean_object* v___x_4539_; 
v___x_4539_ = l_Lean_simpLevelMax_x27(v_newLhs_4527_, v_newRhs_4528_, v_lvl_4526_);
lean_dec(v_newRhs_4528_);
lean_dec(v_newLhs_4527_);
return v___x_4539_;
}
}
}
else
{
lean_object* v___x_4540_; lean_object* v___x_4541_; lean_object* v___x_4542_; 
lean_dec(v_newRhs_4528_);
lean_dec(v_newLhs_4527_);
v___x_4540_ = lean_box(0);
v___x_4541_ = lean_obj_once(&l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__2, &l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__2_once, _init_l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___closed__2);
v___x_4542_ = l_panic___redArg(v___x_4540_, v___x_4541_);
return v___x_4542_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl___boxed(lean_object* v_lvl_4543_, lean_object* v_newLhs_4544_, lean_object* v_newRhs_4545_){
_start:
{
lean_object* v_res_4546_; 
v_res_4546_ = l___private_Lean_Level_0__Lean_Level_updateMax_x21Impl(v_lvl_4543_, v_newLhs_4544_, v_newRhs_4545_);
lean_dec(v_lvl_4543_);
return v_res_4546_;
}
}
static lean_object* _init_l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__2(void){
_start:
{
lean_object* v___x_4549_; lean_object* v___x_4550_; lean_object* v___x_4551_; lean_object* v___x_4552_; lean_object* v___x_4553_; lean_object* v___x_4554_; 
v___x_4549_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__1));
v___x_4550_ = lean_unsigned_to_nat(20u);
v___x_4551_ = lean_unsigned_to_nat(759u);
v___x_4552_ = ((lean_object*)(l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__0));
v___x_4553_ = ((lean_object*)(l_Lean_Level_mvarId_x21___closed__0));
v___x_4554_ = l_mkPanicMessageWithDecl(v___x_4553_, v___x_4552_, v___x_4551_, v___x_4550_, v___x_4549_);
return v___x_4554_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl(lean_object* v_lvl_4555_, lean_object* v_newLhs_4556_, lean_object* v_newRhs_4557_){
_start:
{
if (lean_obj_tag(v_lvl_4555_) == 3)
{
lean_object* v_a_4558_; lean_object* v_a_4559_; size_t v___x_4560_; size_t v___x_4561_; uint8_t v___x_4562_; 
v_a_4558_ = lean_ctor_get(v_lvl_4555_, 0);
v_a_4559_ = lean_ctor_get(v_lvl_4555_, 1);
v___x_4560_ = lean_ptr_addr(v_a_4558_);
v___x_4561_ = lean_ptr_addr(v_newLhs_4556_);
v___x_4562_ = lean_usize_dec_eq(v___x_4560_, v___x_4561_);
if (v___x_4562_ == 0)
{
lean_object* v___x_4563_; 
v___x_4563_ = l_Lean_mkLevelIMax_x27(v_newLhs_4556_, v_newRhs_4557_);
return v___x_4563_;
}
else
{
size_t v___x_4564_; size_t v___x_4565_; uint8_t v___x_4566_; 
v___x_4564_ = lean_ptr_addr(v_a_4559_);
v___x_4565_ = lean_ptr_addr(v_newRhs_4557_);
v___x_4566_ = lean_usize_dec_eq(v___x_4564_, v___x_4565_);
if (v___x_4566_ == 0)
{
lean_object* v___x_4567_; 
v___x_4567_ = l_Lean_mkLevelIMax_x27(v_newLhs_4556_, v_newRhs_4557_);
return v___x_4567_;
}
else
{
lean_object* v___x_4568_; 
v___x_4568_ = l_Lean_simpLevelIMax_x27(v_newLhs_4556_, v_newRhs_4557_, v_lvl_4555_);
return v___x_4568_;
}
}
}
else
{
lean_object* v___x_4569_; lean_object* v___x_4570_; lean_object* v___x_4571_; 
lean_dec(v_newRhs_4557_);
lean_dec(v_newLhs_4556_);
v___x_4569_ = lean_box(0);
v___x_4570_ = lean_obj_once(&l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__2, &l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__2_once, _init_l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___closed__2);
v___x_4571_ = l_panic___redArg(v___x_4569_, v___x_4570_);
return v___x_4571_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl___boxed(lean_object* v_lvl_4572_, lean_object* v_newLhs_4573_, lean_object* v_newRhs_4574_){
_start:
{
lean_object* v_res_4575_; 
v_res_4575_ = l___private_Lean_Level_0__Lean_Level_updateIMax_x21Impl(v_lvl_4572_, v_newLhs_4573_, v_newRhs_4574_);
lean_dec(v_lvl_4572_);
return v_res_4575_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_mkNaryMax(lean_object* v_x_4576_){
_start:
{
if (lean_obj_tag(v_x_4576_) == 0)
{
lean_object* v___x_4577_; 
v___x_4577_ = lean_box(0);
return v___x_4577_;
}
else
{
lean_object* v_tail_4578_; 
v_tail_4578_ = lean_ctor_get(v_x_4576_, 1);
if (lean_obj_tag(v_tail_4578_) == 0)
{
lean_object* v_head_4579_; 
v_head_4579_ = lean_ctor_get(v_x_4576_, 0);
lean_inc(v_head_4579_);
lean_dec_ref_known(v_x_4576_, 2);
return v_head_4579_;
}
else
{
lean_object* v_head_4580_; lean_object* v___x_4581_; lean_object* v___x_4582_; 
lean_inc(v_tail_4578_);
v_head_4580_ = lean_ctor_get(v_x_4576_, 0);
lean_inc(v_head_4580_);
lean_dec_ref_known(v_x_4576_, 2);
v___x_4581_ = l_Lean_Level_mkNaryMax(v_tail_4578_);
v___x_4582_ = l_Lean_mkLevelMax_x27(v_head_4580_, v___x_4581_);
return v___x_4582_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_substParams_go(lean_object* v_s_4583_, lean_object* v_u_4584_){
_start:
{
switch(lean_obj_tag(v_u_4584_))
{
case 1:
{
lean_object* v_a_4585_; uint8_t v___x_4586_; 
v_a_4585_ = lean_ctor_get(v_u_4584_, 0);
v___x_4586_ = l_Lean_Level_hasParam(v_u_4584_);
if (v___x_4586_ == 0)
{
lean_dec_ref(v_s_4583_);
return v_u_4584_;
}
else
{
lean_object* v___x_4587_; size_t v___x_4588_; size_t v___x_4589_; uint8_t v___x_4590_; 
lean_inc(v_a_4585_);
v___x_4587_ = l___private_Lean_Level_0__Lean_Level_substParams_go(v_s_4583_, v_a_4585_);
v___x_4588_ = lean_ptr_addr(v_a_4585_);
v___x_4589_ = lean_ptr_addr(v___x_4587_);
v___x_4590_ = lean_usize_dec_eq(v___x_4588_, v___x_4589_);
if (v___x_4590_ == 0)
{
lean_object* v___x_4591_; 
lean_dec_ref_known(v_u_4584_, 1);
v___x_4591_ = l_Lean_Level_succ___override(v___x_4587_);
return v___x_4591_;
}
else
{
lean_dec(v___x_4587_);
return v_u_4584_;
}
}
}
case 2:
{
lean_object* v_a_4592_; lean_object* v_a_4593_; uint8_t v___x_4594_; 
v_a_4592_ = lean_ctor_get(v_u_4584_, 0);
v_a_4593_ = lean_ctor_get(v_u_4584_, 1);
v___x_4594_ = l_Lean_Level_hasParam(v_u_4584_);
if (v___x_4594_ == 0)
{
lean_dec_ref(v_s_4583_);
return v_u_4584_;
}
else
{
lean_object* v___x_4595_; lean_object* v___x_4596_; size_t v___x_4597_; size_t v___x_4598_; uint8_t v___x_4599_; 
lean_inc(v_a_4592_);
lean_inc_ref(v_s_4583_);
v___x_4595_ = l___private_Lean_Level_0__Lean_Level_substParams_go(v_s_4583_, v_a_4592_);
lean_inc(v_a_4593_);
v___x_4596_ = l___private_Lean_Level_0__Lean_Level_substParams_go(v_s_4583_, v_a_4593_);
v___x_4597_ = lean_ptr_addr(v_a_4592_);
v___x_4598_ = lean_ptr_addr(v___x_4595_);
v___x_4599_ = lean_usize_dec_eq(v___x_4597_, v___x_4598_);
if (v___x_4599_ == 0)
{
lean_object* v___x_4600_; 
lean_dec_ref_known(v_u_4584_, 2);
v___x_4600_ = l_Lean_mkLevelMax_x27(v___x_4595_, v___x_4596_);
return v___x_4600_;
}
else
{
size_t v___x_4601_; size_t v___x_4602_; uint8_t v___x_4603_; 
v___x_4601_ = lean_ptr_addr(v_a_4593_);
v___x_4602_ = lean_ptr_addr(v___x_4596_);
v___x_4603_ = lean_usize_dec_eq(v___x_4601_, v___x_4602_);
if (v___x_4603_ == 0)
{
lean_object* v___x_4604_; 
lean_dec_ref_known(v_u_4584_, 2);
v___x_4604_ = l_Lean_mkLevelMax_x27(v___x_4595_, v___x_4596_);
return v___x_4604_;
}
else
{
lean_object* v___x_4605_; 
v___x_4605_ = l_Lean_simpLevelMax_x27(v___x_4595_, v___x_4596_, v_u_4584_);
lean_dec_ref_known(v_u_4584_, 2);
lean_dec(v___x_4596_);
lean_dec(v___x_4595_);
return v___x_4605_;
}
}
}
}
case 3:
{
lean_object* v_a_4606_; lean_object* v_a_4607_; uint8_t v___x_4608_; 
v_a_4606_ = lean_ctor_get(v_u_4584_, 0);
v_a_4607_ = lean_ctor_get(v_u_4584_, 1);
v___x_4608_ = l_Lean_Level_hasParam(v_u_4584_);
if (v___x_4608_ == 0)
{
lean_dec_ref(v_s_4583_);
return v_u_4584_;
}
else
{
lean_object* v___x_4609_; lean_object* v___x_4610_; size_t v___x_4611_; size_t v___x_4612_; uint8_t v___x_4613_; 
lean_inc(v_a_4606_);
lean_inc_ref(v_s_4583_);
v___x_4609_ = l___private_Lean_Level_0__Lean_Level_substParams_go(v_s_4583_, v_a_4606_);
lean_inc(v_a_4607_);
v___x_4610_ = l___private_Lean_Level_0__Lean_Level_substParams_go(v_s_4583_, v_a_4607_);
v___x_4611_ = lean_ptr_addr(v_a_4606_);
v___x_4612_ = lean_ptr_addr(v___x_4609_);
v___x_4613_ = lean_usize_dec_eq(v___x_4611_, v___x_4612_);
if (v___x_4613_ == 0)
{
lean_object* v___x_4614_; 
lean_dec_ref_known(v_u_4584_, 2);
v___x_4614_ = l_Lean_mkLevelIMax_x27(v___x_4609_, v___x_4610_);
return v___x_4614_;
}
else
{
size_t v___x_4615_; size_t v___x_4616_; uint8_t v___x_4617_; 
v___x_4615_ = lean_ptr_addr(v_a_4607_);
v___x_4616_ = lean_ptr_addr(v___x_4610_);
v___x_4617_ = lean_usize_dec_eq(v___x_4615_, v___x_4616_);
if (v___x_4617_ == 0)
{
lean_object* v___x_4618_; 
lean_dec_ref_known(v_u_4584_, 2);
v___x_4618_ = l_Lean_mkLevelIMax_x27(v___x_4609_, v___x_4610_);
return v___x_4618_;
}
else
{
lean_object* v___x_4619_; 
v___x_4619_ = l_Lean_simpLevelIMax_x27(v___x_4609_, v___x_4610_, v_u_4584_);
lean_dec_ref_known(v_u_4584_, 2);
return v___x_4619_;
}
}
}
}
case 4:
{
lean_object* v_a_4620_; lean_object* v___x_4621_; 
v_a_4620_ = lean_ctor_get(v_u_4584_, 0);
lean_inc(v_a_4620_);
v___x_4621_ = lean_apply_1(v_s_4583_, v_a_4620_);
if (lean_obj_tag(v___x_4621_) == 0)
{
return v_u_4584_;
}
else
{
lean_object* v_val_4622_; 
lean_dec_ref_known(v_u_4584_, 1);
v_val_4622_ = lean_ctor_get(v___x_4621_, 0);
lean_inc(v_val_4622_);
lean_dec_ref_known(v___x_4621_, 1);
return v_val_4622_;
}
}
default: 
{
lean_dec_ref(v_s_4583_);
return v_u_4584_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_substParams(lean_object* v_u_4623_, lean_object* v_s_4624_){
_start:
{
lean_object* v___x_4625_; 
v___x_4625_ = l___private_Lean_Level_0__Lean_Level_substParams_go(v_s_4624_, v_u_4623_);
return v___x_4625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_getParamSubst(lean_object* v_x_4626_, lean_object* v_x_4627_, lean_object* v_x_4628_){
_start:
{
if (lean_obj_tag(v_x_4626_) == 1)
{
if (lean_obj_tag(v_x_4627_) == 1)
{
lean_object* v_head_4629_; lean_object* v_tail_4630_; lean_object* v_head_4631_; lean_object* v_tail_4632_; uint8_t v___x_4633_; 
v_head_4629_ = lean_ctor_get(v_x_4626_, 0);
v_tail_4630_ = lean_ctor_get(v_x_4626_, 1);
v_head_4631_ = lean_ctor_get(v_x_4627_, 0);
v_tail_4632_ = lean_ctor_get(v_x_4627_, 1);
v___x_4633_ = lean_name_eq(v_head_4629_, v_x_4628_);
if (v___x_4633_ == 0)
{
v_x_4626_ = v_tail_4630_;
v_x_4627_ = v_tail_4632_;
goto _start;
}
else
{
lean_object* v___x_4635_; 
lean_inc(v_head_4631_);
v___x_4635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4635_, 0, v_head_4631_);
return v___x_4635_;
}
}
else
{
lean_object* v___x_4636_; 
v___x_4636_ = lean_box(0);
return v___x_4636_;
}
}
else
{
lean_object* v___x_4637_; 
v___x_4637_ = lean_box(0);
return v___x_4637_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_getParamSubst___boxed(lean_object* v_x_4638_, lean_object* v_x_4639_, lean_object* v_x_4640_){
_start:
{
lean_object* v_res_4641_; 
v_res_4641_ = l_Lean_Level_getParamSubst(v_x_4638_, v_x_4639_, v_x_4640_);
lean_dec(v_x_4640_);
lean_dec(v_x_4639_);
lean_dec(v_x_4638_);
return v_res_4641_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_instantiateParams(lean_object* v_u_4642_, lean_object* v_paramNames_4643_, lean_object* v_vs_4644_){
_start:
{
lean_object* v___x_4645_; lean_object* v___x_4646_; 
v___x_4645_ = lean_alloc_closure((void*)(l_Lean_Level_getParamSubst___boxed), 3, 2);
lean_closure_set(v___x_4645_, 0, v_paramNames_4643_);
lean_closure_set(v___x_4645_, 1, v_vs_4644_);
v___x_4646_ = l___private_Lean_Level_0__Lean_Level_substParams_go(v___x_4645_, v_u_4642_);
return v___x_4646_;
}
}
LEAN_EXPORT lean_object* lean_level_instantiate_params(lean_object* v_u_4647_, lean_object* v_paramNames_4648_, lean_object* v_vs_4649_){
_start:
{
lean_object* v___x_4650_; 
v___x_4650_ = l_Lean_Level_instantiateParams(v_u_4647_, v_paramNames_4648_, v_vs_4649_);
return v___x_4650_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Level_0__Lean_Level_geq_go(lean_object* v_u_4651_, lean_object* v_v_4652_){
_start:
{
uint8_t v___x_4653_; 
v___x_4653_ = lean_level_eq(v_u_4651_, v_v_4652_);
if (v___x_4653_ == 0)
{
lean_object* v_u_u2081_4668_; lean_object* v_u_u2082_4669_; lean_object* v_v_4670_; 
switch(lean_obj_tag(v_v_4652_))
{
case 0:
{
uint8_t v___x_4673_; 
v___x_4673_ = 1;
return v___x_4673_;
}
case 2:
{
lean_object* v_a_4674_; lean_object* v_a_4675_; uint8_t v___x_4676_; 
v_a_4674_ = lean_ctor_get(v_v_4652_, 0);
v_a_4675_ = lean_ctor_get(v_v_4652_, 1);
v___x_4676_ = l___private_Lean_Level_0__Lean_Level_geq_go(v_u_4651_, v_a_4674_);
if (v___x_4676_ == 0)
{
return v___x_4676_;
}
else
{
v_v_4652_ = v_a_4675_;
goto _start;
}
}
case 1:
{
switch(lean_obj_tag(v_u_4651_))
{
case 2:
{
lean_object* v_a_4678_; lean_object* v_a_4679_; 
v_a_4678_ = lean_ctor_get(v_u_4651_, 0);
v_a_4679_ = lean_ctor_get(v_u_4651_, 1);
v_u_u2081_4668_ = v_a_4678_;
v_u_u2082_4669_ = v_a_4679_;
v_v_4670_ = v_v_4652_;
goto v___jp_4667_;
}
case 3:
{
lean_object* v_a_4680_; 
v_a_4680_ = lean_ctor_get(v_u_4651_, 1);
v_u_4651_ = v_a_4680_;
goto _start;
}
case 1:
{
lean_object* v_a_4682_; lean_object* v_a_4683_; 
v_a_4682_ = lean_ctor_get(v_v_4652_, 0);
v_a_4683_ = lean_ctor_get(v_u_4651_, 0);
v_u_4651_ = v_a_4683_;
v_v_4652_ = v_a_4682_;
goto _start;
}
default: 
{
goto v___jp_4658_;
}
}
}
default: 
{
switch(lean_obj_tag(v_u_4651_))
{
case 2:
{
lean_object* v_a_4685_; lean_object* v_a_4686_; 
v_a_4685_ = lean_ctor_get(v_u_4651_, 0);
v_a_4686_ = lean_ctor_get(v_u_4651_, 1);
v_u_u2081_4668_ = v_a_4685_;
v_u_u2082_4669_ = v_a_4686_;
v_v_4670_ = v_v_4652_;
goto v___jp_4667_;
}
case 3:
{
lean_object* v_a_4687_; 
v_a_4687_ = lean_ctor_get(v_u_4651_, 1);
v_u_4651_ = v_a_4687_;
goto _start;
}
default: 
{
goto v___jp_4658_;
}
}
}
}
v___jp_4654_:
{
lean_object* v___x_4655_; lean_object* v___x_4656_; uint8_t v___x_4657_; 
v___x_4655_ = l_Lean_Level_getOffset(v_v_4652_);
v___x_4656_ = l_Lean_Level_getOffset(v_u_4651_);
v___x_4657_ = lean_nat_dec_le(v___x_4655_, v___x_4656_);
lean_dec(v___x_4656_);
lean_dec(v___x_4655_);
return v___x_4657_;
}
v___jp_4658_:
{
if (lean_obj_tag(v_v_4652_) == 3)
{
lean_object* v_a_4659_; lean_object* v_a_4660_; uint8_t v___x_4661_; 
v_a_4659_ = lean_ctor_get(v_v_4652_, 0);
v_a_4660_ = lean_ctor_get(v_v_4652_, 1);
v___x_4661_ = l___private_Lean_Level_0__Lean_Level_geq_go(v_u_4651_, v_a_4659_);
if (v___x_4661_ == 0)
{
return v___x_4661_;
}
else
{
v_v_4652_ = v_a_4660_;
goto _start;
}
}
else
{
lean_object* v_v_x27_4663_; lean_object* v___x_4664_; uint8_t v___x_4665_; 
v_v_x27_4663_ = l_Lean_Level_getLevelOffset(v_v_4652_);
v___x_4664_ = l_Lean_Level_getLevelOffset(v_u_4651_);
v___x_4665_ = lean_level_eq(v___x_4664_, v_v_x27_4663_);
lean_dec(v___x_4664_);
if (v___x_4665_ == 0)
{
uint8_t v___x_4666_; 
v___x_4666_ = l_Lean_Level_isZero(v_v_x27_4663_);
lean_dec(v_v_x27_4663_);
if (v___x_4666_ == 0)
{
return v___x_4666_;
}
else
{
goto v___jp_4654_;
}
}
else
{
lean_dec(v_v_x27_4663_);
goto v___jp_4654_;
}
}
}
v___jp_4667_:
{
uint8_t v___x_4671_; 
v___x_4671_ = l___private_Lean_Level_0__Lean_Level_geq_go(v_u_u2081_4668_, v_v_4670_);
if (v___x_4671_ == 0)
{
uint8_t v___x_4672_; 
v___x_4672_ = l___private_Lean_Level_0__Lean_Level_geq_go(v_u_u2082_4669_, v_v_4670_);
if (v___x_4672_ == 0)
{
goto v___jp_4658_;
}
else
{
return v___x_4672_;
}
}
else
{
return v___x_4671_;
}
}
}
else
{
return v___x_4653_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_geq_go___boxed(lean_object* v_u_4689_, lean_object* v_v_4690_){
_start:
{
uint8_t v_res_4691_; lean_object* v_r_4692_; 
v_res_4691_ = l___private_Lean_Level_0__Lean_Level_geq_go(v_u_4689_, v_v_4690_);
lean_dec(v_v_4690_);
lean_dec(v_u_4689_);
v_r_4692_ = lean_box(v_res_4691_);
return v_r_4692_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_geq_go_match__1_splitter___redArg(lean_object* v_u_4693_, lean_object* v_v_4694_, lean_object* v_h__1_4695_, lean_object* v_h__2_4696_, lean_object* v_h__3_4697_, lean_object* v_h__4_4698_, lean_object* v_h__5_4699_, lean_object* v_h__6_4700_){
_start:
{
switch(lean_obj_tag(v_v_4694_))
{
case 0:
{
lean_object* v___x_4701_; 
lean_dec(v_h__6_4700_);
lean_dec(v_h__5_4699_);
lean_dec(v_h__4_4698_);
lean_dec(v_h__3_4697_);
lean_dec(v_h__2_4696_);
v___x_4701_ = lean_apply_1(v_h__1_4695_, v_u_4693_);
return v___x_4701_;
}
case 2:
{
lean_object* v_a_4702_; lean_object* v_a_4703_; lean_object* v___x_4704_; 
lean_dec(v_h__6_4700_);
lean_dec(v_h__5_4699_);
lean_dec(v_h__4_4698_);
lean_dec(v_h__3_4697_);
lean_dec(v_h__1_4695_);
v_a_4702_ = lean_ctor_get(v_v_4694_, 0);
lean_inc(v_a_4702_);
v_a_4703_ = lean_ctor_get(v_v_4694_, 1);
lean_inc(v_a_4703_);
lean_dec_ref_known(v_v_4694_, 2);
v___x_4704_ = lean_apply_3(v_h__2_4696_, v_u_4693_, v_a_4702_, v_a_4703_);
return v___x_4704_;
}
case 1:
{
lean_dec(v_h__2_4696_);
lean_dec(v_h__1_4695_);
switch(lean_obj_tag(v_u_4693_))
{
case 2:
{
lean_object* v_a_4705_; lean_object* v_a_4706_; lean_object* v___x_4707_; 
lean_dec(v_h__6_4700_);
lean_dec(v_h__5_4699_);
lean_dec(v_h__4_4698_);
v_a_4705_ = lean_ctor_get(v_u_4693_, 0);
lean_inc(v_a_4705_);
v_a_4706_ = lean_ctor_get(v_u_4693_, 1);
lean_inc(v_a_4706_);
lean_dec_ref_known(v_u_4693_, 2);
v___x_4707_ = lean_apply_5(v_h__3_4697_, v_a_4705_, v_a_4706_, v_v_4694_, lean_box(0), lean_box(0));
return v___x_4707_;
}
case 3:
{
lean_object* v_a_4708_; lean_object* v_a_4709_; lean_object* v___x_4710_; 
lean_dec(v_h__6_4700_);
lean_dec(v_h__5_4699_);
lean_dec(v_h__3_4697_);
v_a_4708_ = lean_ctor_get(v_u_4693_, 0);
lean_inc(v_a_4708_);
v_a_4709_ = lean_ctor_get(v_u_4693_, 1);
lean_inc(v_a_4709_);
lean_dec_ref_known(v_u_4693_, 2);
v___x_4710_ = lean_apply_5(v_h__4_4698_, v_a_4708_, v_a_4709_, v_v_4694_, lean_box(0), lean_box(0));
return v___x_4710_;
}
case 1:
{
lean_object* v_a_4711_; lean_object* v_a_4712_; lean_object* v___x_4713_; 
lean_dec(v_h__6_4700_);
lean_dec(v_h__4_4698_);
lean_dec(v_h__3_4697_);
v_a_4711_ = lean_ctor_get(v_v_4694_, 0);
lean_inc(v_a_4711_);
lean_dec_ref_known(v_v_4694_, 1);
v_a_4712_ = lean_ctor_get(v_u_4693_, 0);
lean_inc(v_a_4712_);
lean_dec_ref_known(v_u_4693_, 1);
v___x_4713_ = lean_apply_2(v_h__5_4699_, v_a_4712_, v_a_4711_);
return v___x_4713_;
}
default: 
{
lean_object* v___x_4714_; 
lean_dec(v_h__5_4699_);
lean_dec(v_h__4_4698_);
lean_dec(v_h__3_4697_);
v___x_4714_ = lean_apply_7(v_h__6_4700_, v_u_4693_, v_v_4694_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_4714_;
}
}
}
default: 
{
lean_dec(v_h__5_4699_);
lean_dec(v_h__2_4696_);
lean_dec(v_h__1_4695_);
switch(lean_obj_tag(v_u_4693_))
{
case 2:
{
lean_object* v_a_4715_; lean_object* v_a_4716_; lean_object* v___x_4717_; 
lean_dec(v_h__6_4700_);
lean_dec(v_h__4_4698_);
v_a_4715_ = lean_ctor_get(v_u_4693_, 0);
lean_inc(v_a_4715_);
v_a_4716_ = lean_ctor_get(v_u_4693_, 1);
lean_inc(v_a_4716_);
lean_dec_ref_known(v_u_4693_, 2);
v___x_4717_ = lean_apply_5(v_h__3_4697_, v_a_4715_, v_a_4716_, v_v_4694_, lean_box(0), lean_box(0));
return v___x_4717_;
}
case 3:
{
lean_object* v_a_4718_; lean_object* v_a_4719_; lean_object* v___x_4720_; 
lean_dec(v_h__6_4700_);
lean_dec(v_h__3_4697_);
v_a_4718_ = lean_ctor_get(v_u_4693_, 0);
lean_inc(v_a_4718_);
v_a_4719_ = lean_ctor_get(v_u_4693_, 1);
lean_inc(v_a_4719_);
lean_dec_ref_known(v_u_4693_, 2);
v___x_4720_ = lean_apply_5(v_h__4_4698_, v_a_4718_, v_a_4719_, v_v_4694_, lean_box(0), lean_box(0));
return v___x_4720_;
}
default: 
{
lean_object* v___x_4721_; 
lean_dec(v_h__4_4698_);
lean_dec(v_h__3_4697_);
v___x_4721_ = lean_apply_7(v_h__6_4700_, v_u_4693_, v_v_4694_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_4721_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_geq_go_match__1_splitter(lean_object* v_motive_4722_, lean_object* v_u_4723_, lean_object* v_v_4724_, lean_object* v_h__1_4725_, lean_object* v_h__2_4726_, lean_object* v_h__3_4727_, lean_object* v_h__4_4728_, lean_object* v_h__5_4729_, lean_object* v_h__6_4730_){
_start:
{
switch(lean_obj_tag(v_v_4724_))
{
case 0:
{
lean_object* v___x_4731_; 
lean_dec(v_h__6_4730_);
lean_dec(v_h__5_4729_);
lean_dec(v_h__4_4728_);
lean_dec(v_h__3_4727_);
lean_dec(v_h__2_4726_);
v___x_4731_ = lean_apply_1(v_h__1_4725_, v_u_4723_);
return v___x_4731_;
}
case 2:
{
lean_object* v_a_4732_; lean_object* v_a_4733_; lean_object* v___x_4734_; 
lean_dec(v_h__6_4730_);
lean_dec(v_h__5_4729_);
lean_dec(v_h__4_4728_);
lean_dec(v_h__3_4727_);
lean_dec(v_h__1_4725_);
v_a_4732_ = lean_ctor_get(v_v_4724_, 0);
lean_inc(v_a_4732_);
v_a_4733_ = lean_ctor_get(v_v_4724_, 1);
lean_inc(v_a_4733_);
lean_dec_ref_known(v_v_4724_, 2);
v___x_4734_ = lean_apply_3(v_h__2_4726_, v_u_4723_, v_a_4732_, v_a_4733_);
return v___x_4734_;
}
case 1:
{
lean_dec(v_h__2_4726_);
lean_dec(v_h__1_4725_);
switch(lean_obj_tag(v_u_4723_))
{
case 2:
{
lean_object* v_a_4735_; lean_object* v_a_4736_; lean_object* v___x_4737_; 
lean_dec(v_h__6_4730_);
lean_dec(v_h__5_4729_);
lean_dec(v_h__4_4728_);
v_a_4735_ = lean_ctor_get(v_u_4723_, 0);
lean_inc(v_a_4735_);
v_a_4736_ = lean_ctor_get(v_u_4723_, 1);
lean_inc(v_a_4736_);
lean_dec_ref_known(v_u_4723_, 2);
v___x_4737_ = lean_apply_5(v_h__3_4727_, v_a_4735_, v_a_4736_, v_v_4724_, lean_box(0), lean_box(0));
return v___x_4737_;
}
case 3:
{
lean_object* v_a_4738_; lean_object* v_a_4739_; lean_object* v___x_4740_; 
lean_dec(v_h__6_4730_);
lean_dec(v_h__5_4729_);
lean_dec(v_h__3_4727_);
v_a_4738_ = lean_ctor_get(v_u_4723_, 0);
lean_inc(v_a_4738_);
v_a_4739_ = lean_ctor_get(v_u_4723_, 1);
lean_inc(v_a_4739_);
lean_dec_ref_known(v_u_4723_, 2);
v___x_4740_ = lean_apply_5(v_h__4_4728_, v_a_4738_, v_a_4739_, v_v_4724_, lean_box(0), lean_box(0));
return v___x_4740_;
}
case 1:
{
lean_object* v_a_4741_; lean_object* v_a_4742_; lean_object* v___x_4743_; 
lean_dec(v_h__6_4730_);
lean_dec(v_h__4_4728_);
lean_dec(v_h__3_4727_);
v_a_4741_ = lean_ctor_get(v_v_4724_, 0);
lean_inc(v_a_4741_);
lean_dec_ref_known(v_v_4724_, 1);
v_a_4742_ = lean_ctor_get(v_u_4723_, 0);
lean_inc(v_a_4742_);
lean_dec_ref_known(v_u_4723_, 1);
v___x_4743_ = lean_apply_2(v_h__5_4729_, v_a_4742_, v_a_4741_);
return v___x_4743_;
}
default: 
{
lean_object* v___x_4744_; 
lean_dec(v_h__5_4729_);
lean_dec(v_h__4_4728_);
lean_dec(v_h__3_4727_);
v___x_4744_ = lean_apply_7(v_h__6_4730_, v_u_4723_, v_v_4724_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_4744_;
}
}
}
default: 
{
lean_dec(v_h__5_4729_);
lean_dec(v_h__2_4726_);
lean_dec(v_h__1_4725_);
switch(lean_obj_tag(v_u_4723_))
{
case 2:
{
lean_object* v_a_4745_; lean_object* v_a_4746_; lean_object* v___x_4747_; 
lean_dec(v_h__6_4730_);
lean_dec(v_h__4_4728_);
v_a_4745_ = lean_ctor_get(v_u_4723_, 0);
lean_inc(v_a_4745_);
v_a_4746_ = lean_ctor_get(v_u_4723_, 1);
lean_inc(v_a_4746_);
lean_dec_ref_known(v_u_4723_, 2);
v___x_4747_ = lean_apply_5(v_h__3_4727_, v_a_4745_, v_a_4746_, v_v_4724_, lean_box(0), lean_box(0));
return v___x_4747_;
}
case 3:
{
lean_object* v_a_4748_; lean_object* v_a_4749_; lean_object* v___x_4750_; 
lean_dec(v_h__6_4730_);
lean_dec(v_h__3_4727_);
v_a_4748_ = lean_ctor_get(v_u_4723_, 0);
lean_inc(v_a_4748_);
v_a_4749_ = lean_ctor_get(v_u_4723_, 1);
lean_inc(v_a_4749_);
lean_dec_ref_known(v_u_4723_, 2);
v___x_4750_ = lean_apply_5(v_h__4_4728_, v_a_4748_, v_a_4749_, v_v_4724_, lean_box(0), lean_box(0));
return v___x_4750_;
}
default: 
{
lean_object* v___x_4751_; 
lean_dec(v_h__4_4728_);
lean_dec(v_h__3_4727_);
v___x_4751_ = lean_apply_7(v_h__6_4730_, v_u_4723_, v_v_4724_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_4751_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_isIMax_match__1_splitter___redArg(lean_object* v_x_4752_, lean_object* v_h__1_4753_, lean_object* v_h__2_4754_){
_start:
{
if (lean_obj_tag(v_x_4752_) == 3)
{
lean_object* v_a_4755_; lean_object* v_a_4756_; lean_object* v___x_4757_; 
lean_dec(v_h__2_4754_);
v_a_4755_ = lean_ctor_get(v_x_4752_, 0);
lean_inc(v_a_4755_);
v_a_4756_ = lean_ctor_get(v_x_4752_, 1);
lean_inc(v_a_4756_);
lean_dec_ref_known(v_x_4752_, 2);
v___x_4757_ = lean_apply_2(v_h__1_4753_, v_a_4755_, v_a_4756_);
return v___x_4757_;
}
else
{
lean_object* v___x_4758_; 
lean_dec(v_h__1_4753_);
v___x_4758_ = lean_apply_2(v_h__2_4754_, v_x_4752_, lean_box(0));
return v___x_4758_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_isIMax_match__1_splitter(lean_object* v_motive_4759_, lean_object* v_x_4760_, lean_object* v_h__1_4761_, lean_object* v_h__2_4762_){
_start:
{
if (lean_obj_tag(v_x_4760_) == 3)
{
lean_object* v_a_4763_; lean_object* v_a_4764_; lean_object* v___x_4765_; 
lean_dec(v_h__2_4762_);
v_a_4763_ = lean_ctor_get(v_x_4760_, 0);
lean_inc(v_a_4763_);
v_a_4764_ = lean_ctor_get(v_x_4760_, 1);
lean_inc(v_a_4764_);
lean_dec_ref_known(v_x_4760_, 2);
v___x_4765_ = lean_apply_2(v_h__1_4761_, v_a_4763_, v_a_4764_);
return v___x_4765_;
}
else
{
lean_object* v___x_4766_; 
lean_dec(v_h__1_4761_);
v___x_4766_ = lean_apply_2(v_h__2_4762_, v_x_4760_, lean_box(0));
return v___x_4766_;
}
}
}
LEAN_EXPORT uint8_t lean_level_geq(lean_object* v_u_4767_, lean_object* v_v_4768_){
_start:
{
uint8_t v___x_4769_; 
v___x_4769_ = lean_level_eq(v_u_4767_, v_v_4768_);
if (v___x_4769_ == 0)
{
lean_object* v___x_4770_; lean_object* v___x_4771_; uint8_t v___x_4772_; 
v___x_4770_ = l_Lean_Level_normalize(v_u_4767_);
v___x_4771_ = l_Lean_Level_normalize(v_v_4768_);
v___x_4772_ = l___private_Lean_Level_0__Lean_Level_geq_go(v___x_4770_, v___x_4771_);
lean_dec(v___x_4771_);
lean_dec(v___x_4770_);
if (v___x_4772_ == 0)
{
lean_object* v___x_4773_; lean_object* v___x_4774_; uint8_t v___x_4775_; 
v___x_4773_ = l_Lean_Level_Canonical_normalize(v_v_4768_);
v___x_4774_ = l_Lean_Level_Canonical_normalize(v_u_4767_);
v___x_4775_ = l_Lean_Level_Canonical_NormLevel_le(v___x_4773_, v___x_4774_);
return v___x_4775_;
}
else
{
lean_dec(v_v_4768_);
lean_dec(v_u_4767_);
return v___x_4772_;
}
}
else
{
lean_dec(v_v_4768_);
lean_dec(v_u_4767_);
return v___x_4769_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_geq___boxed(lean_object* v_u_4776_, lean_object* v_v_4777_){
_start:
{
uint8_t v_res_4778_; lean_object* v_r_4779_; 
v_res_4778_ = lean_level_geq(v_u_4776_, v_v_4777_);
v_r_4779_ = lean_box(v_res_4778_);
return v_r_4779_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_collectMVars_spec__1___redArg(lean_object* v_k_4780_, lean_object* v_v_4781_, lean_object* v_t_4782_){
_start:
{
if (lean_obj_tag(v_t_4782_) == 0)
{
lean_object* v_size_4783_; lean_object* v_k_4784_; lean_object* v_v_4785_; lean_object* v_l_4786_; lean_object* v_r_4787_; lean_object* v___x_4789_; uint8_t v_isShared_4790_; uint8_t v_isSharedCheck_5067_; 
v_size_4783_ = lean_ctor_get(v_t_4782_, 0);
v_k_4784_ = lean_ctor_get(v_t_4782_, 1);
v_v_4785_ = lean_ctor_get(v_t_4782_, 2);
v_l_4786_ = lean_ctor_get(v_t_4782_, 3);
v_r_4787_ = lean_ctor_get(v_t_4782_, 4);
v_isSharedCheck_5067_ = !lean_is_exclusive(v_t_4782_);
if (v_isSharedCheck_5067_ == 0)
{
v___x_4789_ = v_t_4782_;
v_isShared_4790_ = v_isSharedCheck_5067_;
goto v_resetjp_4788_;
}
else
{
lean_inc(v_r_4787_);
lean_inc(v_l_4786_);
lean_inc(v_v_4785_);
lean_inc(v_k_4784_);
lean_inc(v_size_4783_);
lean_dec(v_t_4782_);
v___x_4789_ = lean_box(0);
v_isShared_4790_ = v_isSharedCheck_5067_;
goto v_resetjp_4788_;
}
v_resetjp_4788_:
{
uint8_t v___x_4791_; 
v___x_4791_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_4780_, v_k_4784_);
switch(v___x_4791_)
{
case 0:
{
lean_object* v_impl_4792_; lean_object* v___x_4793_; 
lean_dec(v_size_4783_);
v_impl_4792_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_collectMVars_spec__1___redArg(v_k_4780_, v_v_4781_, v_l_4786_);
v___x_4793_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_4787_) == 0)
{
lean_object* v_size_4794_; lean_object* v_size_4795_; lean_object* v_k_4796_; lean_object* v_v_4797_; lean_object* v_l_4798_; lean_object* v_r_4799_; lean_object* v___x_4800_; lean_object* v___x_4801_; uint8_t v___x_4802_; 
v_size_4794_ = lean_ctor_get(v_r_4787_, 0);
v_size_4795_ = lean_ctor_get(v_impl_4792_, 0);
v_k_4796_ = lean_ctor_get(v_impl_4792_, 1);
v_v_4797_ = lean_ctor_get(v_impl_4792_, 2);
v_l_4798_ = lean_ctor_get(v_impl_4792_, 3);
v_r_4799_ = lean_ctor_get(v_impl_4792_, 4);
lean_inc(v_r_4799_);
v___x_4800_ = lean_unsigned_to_nat(3u);
v___x_4801_ = lean_nat_mul(v___x_4800_, v_size_4794_);
v___x_4802_ = lean_nat_dec_lt(v___x_4801_, v_size_4795_);
lean_dec(v___x_4801_);
if (v___x_4802_ == 0)
{
lean_object* v___x_4803_; lean_object* v___x_4804_; lean_object* v___x_4806_; 
lean_dec(v_r_4799_);
v___x_4803_ = lean_nat_add(v___x_4793_, v_size_4795_);
v___x_4804_ = lean_nat_add(v___x_4803_, v_size_4794_);
lean_dec(v___x_4803_);
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 3, v_impl_4792_);
lean_ctor_set(v___x_4789_, 0, v___x_4804_);
v___x_4806_ = v___x_4789_;
goto v_reusejp_4805_;
}
else
{
lean_object* v_reuseFailAlloc_4807_; 
v_reuseFailAlloc_4807_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4807_, 0, v___x_4804_);
lean_ctor_set(v_reuseFailAlloc_4807_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_4807_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_4807_, 3, v_impl_4792_);
lean_ctor_set(v_reuseFailAlloc_4807_, 4, v_r_4787_);
v___x_4806_ = v_reuseFailAlloc_4807_;
goto v_reusejp_4805_;
}
v_reusejp_4805_:
{
return v___x_4806_;
}
}
else
{
lean_object* v___x_4809_; uint8_t v_isShared_4810_; uint8_t v_isSharedCheck_4873_; 
lean_inc(v_l_4798_);
lean_inc(v_v_4797_);
lean_inc(v_k_4796_);
lean_inc(v_size_4795_);
v_isSharedCheck_4873_ = !lean_is_exclusive(v_impl_4792_);
if (v_isSharedCheck_4873_ == 0)
{
lean_object* v_unused_4874_; lean_object* v_unused_4875_; lean_object* v_unused_4876_; lean_object* v_unused_4877_; lean_object* v_unused_4878_; 
v_unused_4874_ = lean_ctor_get(v_impl_4792_, 4);
lean_dec(v_unused_4874_);
v_unused_4875_ = lean_ctor_get(v_impl_4792_, 3);
lean_dec(v_unused_4875_);
v_unused_4876_ = lean_ctor_get(v_impl_4792_, 2);
lean_dec(v_unused_4876_);
v_unused_4877_ = lean_ctor_get(v_impl_4792_, 1);
lean_dec(v_unused_4877_);
v_unused_4878_ = lean_ctor_get(v_impl_4792_, 0);
lean_dec(v_unused_4878_);
v___x_4809_ = v_impl_4792_;
v_isShared_4810_ = v_isSharedCheck_4873_;
goto v_resetjp_4808_;
}
else
{
lean_dec(v_impl_4792_);
v___x_4809_ = lean_box(0);
v_isShared_4810_ = v_isSharedCheck_4873_;
goto v_resetjp_4808_;
}
v_resetjp_4808_:
{
lean_object* v_size_4811_; lean_object* v_size_4812_; lean_object* v_k_4813_; lean_object* v_v_4814_; lean_object* v_l_4815_; lean_object* v_r_4816_; lean_object* v___x_4817_; lean_object* v___x_4818_; uint8_t v___x_4819_; 
v_size_4811_ = lean_ctor_get(v_l_4798_, 0);
v_size_4812_ = lean_ctor_get(v_r_4799_, 0);
v_k_4813_ = lean_ctor_get(v_r_4799_, 1);
v_v_4814_ = lean_ctor_get(v_r_4799_, 2);
v_l_4815_ = lean_ctor_get(v_r_4799_, 3);
v_r_4816_ = lean_ctor_get(v_r_4799_, 4);
v___x_4817_ = lean_unsigned_to_nat(2u);
v___x_4818_ = lean_nat_mul(v___x_4817_, v_size_4811_);
v___x_4819_ = lean_nat_dec_lt(v_size_4812_, v___x_4818_);
lean_dec(v___x_4818_);
if (v___x_4819_ == 0)
{
lean_object* v___x_4821_; uint8_t v_isShared_4822_; uint8_t v_isSharedCheck_4848_; 
lean_inc(v_r_4816_);
lean_inc(v_l_4815_);
lean_inc(v_v_4814_);
lean_inc(v_k_4813_);
v_isSharedCheck_4848_ = !lean_is_exclusive(v_r_4799_);
if (v_isSharedCheck_4848_ == 0)
{
lean_object* v_unused_4849_; lean_object* v_unused_4850_; lean_object* v_unused_4851_; lean_object* v_unused_4852_; lean_object* v_unused_4853_; 
v_unused_4849_ = lean_ctor_get(v_r_4799_, 4);
lean_dec(v_unused_4849_);
v_unused_4850_ = lean_ctor_get(v_r_4799_, 3);
lean_dec(v_unused_4850_);
v_unused_4851_ = lean_ctor_get(v_r_4799_, 2);
lean_dec(v_unused_4851_);
v_unused_4852_ = lean_ctor_get(v_r_4799_, 1);
lean_dec(v_unused_4852_);
v_unused_4853_ = lean_ctor_get(v_r_4799_, 0);
lean_dec(v_unused_4853_);
v___x_4821_ = v_r_4799_;
v_isShared_4822_ = v_isSharedCheck_4848_;
goto v_resetjp_4820_;
}
else
{
lean_dec(v_r_4799_);
v___x_4821_ = lean_box(0);
v_isShared_4822_ = v_isSharedCheck_4848_;
goto v_resetjp_4820_;
}
v_resetjp_4820_:
{
lean_object* v___x_4823_; lean_object* v___x_4824_; lean_object* v___y_4826_; lean_object* v___y_4827_; lean_object* v___y_4828_; lean_object* v___x_4836_; lean_object* v___y_4838_; 
v___x_4823_ = lean_nat_add(v___x_4793_, v_size_4795_);
lean_dec(v_size_4795_);
v___x_4824_ = lean_nat_add(v___x_4823_, v_size_4794_);
lean_dec(v___x_4823_);
v___x_4836_ = lean_nat_add(v___x_4793_, v_size_4811_);
if (lean_obj_tag(v_l_4815_) == 0)
{
lean_object* v_size_4846_; 
v_size_4846_ = lean_ctor_get(v_l_4815_, 0);
lean_inc(v_size_4846_);
v___y_4838_ = v_size_4846_;
goto v___jp_4837_;
}
else
{
lean_object* v___x_4847_; 
v___x_4847_ = lean_unsigned_to_nat(0u);
v___y_4838_ = v___x_4847_;
goto v___jp_4837_;
}
v___jp_4825_:
{
lean_object* v___x_4829_; lean_object* v___x_4831_; 
v___x_4829_ = lean_nat_add(v___y_4827_, v___y_4828_);
lean_dec(v___y_4828_);
lean_dec(v___y_4827_);
if (v_isShared_4822_ == 0)
{
lean_ctor_set(v___x_4821_, 4, v_r_4787_);
lean_ctor_set(v___x_4821_, 3, v_r_4816_);
lean_ctor_set(v___x_4821_, 2, v_v_4785_);
lean_ctor_set(v___x_4821_, 1, v_k_4784_);
lean_ctor_set(v___x_4821_, 0, v___x_4829_);
v___x_4831_ = v___x_4821_;
goto v_reusejp_4830_;
}
else
{
lean_object* v_reuseFailAlloc_4835_; 
v_reuseFailAlloc_4835_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4835_, 0, v___x_4829_);
lean_ctor_set(v_reuseFailAlloc_4835_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_4835_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_4835_, 3, v_r_4816_);
lean_ctor_set(v_reuseFailAlloc_4835_, 4, v_r_4787_);
v___x_4831_ = v_reuseFailAlloc_4835_;
goto v_reusejp_4830_;
}
v_reusejp_4830_:
{
lean_object* v___x_4833_; 
if (v_isShared_4810_ == 0)
{
lean_ctor_set(v___x_4809_, 4, v___x_4831_);
lean_ctor_set(v___x_4809_, 3, v___y_4826_);
lean_ctor_set(v___x_4809_, 2, v_v_4814_);
lean_ctor_set(v___x_4809_, 1, v_k_4813_);
lean_ctor_set(v___x_4809_, 0, v___x_4824_);
v___x_4833_ = v___x_4809_;
goto v_reusejp_4832_;
}
else
{
lean_object* v_reuseFailAlloc_4834_; 
v_reuseFailAlloc_4834_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4834_, 0, v___x_4824_);
lean_ctor_set(v_reuseFailAlloc_4834_, 1, v_k_4813_);
lean_ctor_set(v_reuseFailAlloc_4834_, 2, v_v_4814_);
lean_ctor_set(v_reuseFailAlloc_4834_, 3, v___y_4826_);
lean_ctor_set(v_reuseFailAlloc_4834_, 4, v___x_4831_);
v___x_4833_ = v_reuseFailAlloc_4834_;
goto v_reusejp_4832_;
}
v_reusejp_4832_:
{
return v___x_4833_;
}
}
}
v___jp_4837_:
{
lean_object* v___x_4839_; lean_object* v___x_4841_; 
v___x_4839_ = lean_nat_add(v___x_4836_, v___y_4838_);
lean_dec(v___y_4838_);
lean_dec(v___x_4836_);
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 4, v_l_4815_);
lean_ctor_set(v___x_4789_, 3, v_l_4798_);
lean_ctor_set(v___x_4789_, 2, v_v_4797_);
lean_ctor_set(v___x_4789_, 1, v_k_4796_);
lean_ctor_set(v___x_4789_, 0, v___x_4839_);
v___x_4841_ = v___x_4789_;
goto v_reusejp_4840_;
}
else
{
lean_object* v_reuseFailAlloc_4845_; 
v_reuseFailAlloc_4845_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4845_, 0, v___x_4839_);
lean_ctor_set(v_reuseFailAlloc_4845_, 1, v_k_4796_);
lean_ctor_set(v_reuseFailAlloc_4845_, 2, v_v_4797_);
lean_ctor_set(v_reuseFailAlloc_4845_, 3, v_l_4798_);
lean_ctor_set(v_reuseFailAlloc_4845_, 4, v_l_4815_);
v___x_4841_ = v_reuseFailAlloc_4845_;
goto v_reusejp_4840_;
}
v_reusejp_4840_:
{
lean_object* v___x_4842_; 
v___x_4842_ = lean_nat_add(v___x_4793_, v_size_4794_);
if (lean_obj_tag(v_r_4816_) == 0)
{
lean_object* v_size_4843_; 
v_size_4843_ = lean_ctor_get(v_r_4816_, 0);
lean_inc(v_size_4843_);
v___y_4826_ = v___x_4841_;
v___y_4827_ = v___x_4842_;
v___y_4828_ = v_size_4843_;
goto v___jp_4825_;
}
else
{
lean_object* v___x_4844_; 
v___x_4844_ = lean_unsigned_to_nat(0u);
v___y_4826_ = v___x_4841_;
v___y_4827_ = v___x_4842_;
v___y_4828_ = v___x_4844_;
goto v___jp_4825_;
}
}
}
}
}
else
{
lean_object* v___x_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; lean_object* v___x_4859_; 
lean_del_object(v___x_4789_);
v___x_4854_ = lean_nat_add(v___x_4793_, v_size_4795_);
lean_dec(v_size_4795_);
v___x_4855_ = lean_nat_add(v___x_4854_, v_size_4794_);
lean_dec(v___x_4854_);
v___x_4856_ = lean_nat_add(v___x_4793_, v_size_4794_);
v___x_4857_ = lean_nat_add(v___x_4856_, v_size_4812_);
lean_dec(v___x_4856_);
lean_inc_ref(v_r_4787_);
if (v_isShared_4810_ == 0)
{
lean_ctor_set(v___x_4809_, 4, v_r_4787_);
lean_ctor_set(v___x_4809_, 3, v_r_4799_);
lean_ctor_set(v___x_4809_, 2, v_v_4785_);
lean_ctor_set(v___x_4809_, 1, v_k_4784_);
lean_ctor_set(v___x_4809_, 0, v___x_4857_);
v___x_4859_ = v___x_4809_;
goto v_reusejp_4858_;
}
else
{
lean_object* v_reuseFailAlloc_4872_; 
v_reuseFailAlloc_4872_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4872_, 0, v___x_4857_);
lean_ctor_set(v_reuseFailAlloc_4872_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_4872_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_4872_, 3, v_r_4799_);
lean_ctor_set(v_reuseFailAlloc_4872_, 4, v_r_4787_);
v___x_4859_ = v_reuseFailAlloc_4872_;
goto v_reusejp_4858_;
}
v_reusejp_4858_:
{
lean_object* v___x_4861_; uint8_t v_isShared_4862_; uint8_t v_isSharedCheck_4866_; 
v_isSharedCheck_4866_ = !lean_is_exclusive(v_r_4787_);
if (v_isSharedCheck_4866_ == 0)
{
lean_object* v_unused_4867_; lean_object* v_unused_4868_; lean_object* v_unused_4869_; lean_object* v_unused_4870_; lean_object* v_unused_4871_; 
v_unused_4867_ = lean_ctor_get(v_r_4787_, 4);
lean_dec(v_unused_4867_);
v_unused_4868_ = lean_ctor_get(v_r_4787_, 3);
lean_dec(v_unused_4868_);
v_unused_4869_ = lean_ctor_get(v_r_4787_, 2);
lean_dec(v_unused_4869_);
v_unused_4870_ = lean_ctor_get(v_r_4787_, 1);
lean_dec(v_unused_4870_);
v_unused_4871_ = lean_ctor_get(v_r_4787_, 0);
lean_dec(v_unused_4871_);
v___x_4861_ = v_r_4787_;
v_isShared_4862_ = v_isSharedCheck_4866_;
goto v_resetjp_4860_;
}
else
{
lean_dec(v_r_4787_);
v___x_4861_ = lean_box(0);
v_isShared_4862_ = v_isSharedCheck_4866_;
goto v_resetjp_4860_;
}
v_resetjp_4860_:
{
lean_object* v___x_4864_; 
if (v_isShared_4862_ == 0)
{
lean_ctor_set(v___x_4861_, 4, v___x_4859_);
lean_ctor_set(v___x_4861_, 3, v_l_4798_);
lean_ctor_set(v___x_4861_, 2, v_v_4797_);
lean_ctor_set(v___x_4861_, 1, v_k_4796_);
lean_ctor_set(v___x_4861_, 0, v___x_4855_);
v___x_4864_ = v___x_4861_;
goto v_reusejp_4863_;
}
else
{
lean_object* v_reuseFailAlloc_4865_; 
v_reuseFailAlloc_4865_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4865_, 0, v___x_4855_);
lean_ctor_set(v_reuseFailAlloc_4865_, 1, v_k_4796_);
lean_ctor_set(v_reuseFailAlloc_4865_, 2, v_v_4797_);
lean_ctor_set(v_reuseFailAlloc_4865_, 3, v_l_4798_);
lean_ctor_set(v_reuseFailAlloc_4865_, 4, v___x_4859_);
v___x_4864_ = v_reuseFailAlloc_4865_;
goto v_reusejp_4863_;
}
v_reusejp_4863_:
{
return v___x_4864_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4879_; 
v_l_4879_ = lean_ctor_get(v_impl_4792_, 3);
if (lean_obj_tag(v_l_4879_) == 0)
{
lean_object* v_r_4880_; lean_object* v_k_4881_; lean_object* v_v_4882_; lean_object* v___x_4884_; uint8_t v_isShared_4885_; uint8_t v_isSharedCheck_4893_; 
lean_inc_ref(v_l_4879_);
v_r_4880_ = lean_ctor_get(v_impl_4792_, 4);
v_k_4881_ = lean_ctor_get(v_impl_4792_, 1);
v_v_4882_ = lean_ctor_get(v_impl_4792_, 2);
v_isSharedCheck_4893_ = !lean_is_exclusive(v_impl_4792_);
if (v_isSharedCheck_4893_ == 0)
{
lean_object* v_unused_4894_; lean_object* v_unused_4895_; 
v_unused_4894_ = lean_ctor_get(v_impl_4792_, 3);
lean_dec(v_unused_4894_);
v_unused_4895_ = lean_ctor_get(v_impl_4792_, 0);
lean_dec(v_unused_4895_);
v___x_4884_ = v_impl_4792_;
v_isShared_4885_ = v_isSharedCheck_4893_;
goto v_resetjp_4883_;
}
else
{
lean_inc(v_r_4880_);
lean_inc(v_v_4882_);
lean_inc(v_k_4881_);
lean_dec(v_impl_4792_);
v___x_4884_ = lean_box(0);
v_isShared_4885_ = v_isSharedCheck_4893_;
goto v_resetjp_4883_;
}
v_resetjp_4883_:
{
lean_object* v___x_4886_; lean_object* v___x_4888_; 
v___x_4886_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_4880_);
if (v_isShared_4885_ == 0)
{
lean_ctor_set(v___x_4884_, 3, v_r_4880_);
lean_ctor_set(v___x_4884_, 2, v_v_4785_);
lean_ctor_set(v___x_4884_, 1, v_k_4784_);
lean_ctor_set(v___x_4884_, 0, v___x_4793_);
v___x_4888_ = v___x_4884_;
goto v_reusejp_4887_;
}
else
{
lean_object* v_reuseFailAlloc_4892_; 
v_reuseFailAlloc_4892_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4892_, 0, v___x_4793_);
lean_ctor_set(v_reuseFailAlloc_4892_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_4892_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_4892_, 3, v_r_4880_);
lean_ctor_set(v_reuseFailAlloc_4892_, 4, v_r_4880_);
v___x_4888_ = v_reuseFailAlloc_4892_;
goto v_reusejp_4887_;
}
v_reusejp_4887_:
{
lean_object* v___x_4890_; 
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 4, v___x_4888_);
lean_ctor_set(v___x_4789_, 3, v_l_4879_);
lean_ctor_set(v___x_4789_, 2, v_v_4882_);
lean_ctor_set(v___x_4789_, 1, v_k_4881_);
lean_ctor_set(v___x_4789_, 0, v___x_4886_);
v___x_4890_ = v___x_4789_;
goto v_reusejp_4889_;
}
else
{
lean_object* v_reuseFailAlloc_4891_; 
v_reuseFailAlloc_4891_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4891_, 0, v___x_4886_);
lean_ctor_set(v_reuseFailAlloc_4891_, 1, v_k_4881_);
lean_ctor_set(v_reuseFailAlloc_4891_, 2, v_v_4882_);
lean_ctor_set(v_reuseFailAlloc_4891_, 3, v_l_4879_);
lean_ctor_set(v_reuseFailAlloc_4891_, 4, v___x_4888_);
v___x_4890_ = v_reuseFailAlloc_4891_;
goto v_reusejp_4889_;
}
v_reusejp_4889_:
{
return v___x_4890_;
}
}
}
}
else
{
lean_object* v_r_4896_; 
v_r_4896_ = lean_ctor_get(v_impl_4792_, 4);
lean_inc(v_r_4896_);
if (lean_obj_tag(v_r_4896_) == 0)
{
lean_object* v_k_4897_; lean_object* v_v_4898_; lean_object* v___x_4900_; uint8_t v_isShared_4901_; uint8_t v_isSharedCheck_4921_; 
lean_inc(v_l_4879_);
v_k_4897_ = lean_ctor_get(v_impl_4792_, 1);
v_v_4898_ = lean_ctor_get(v_impl_4792_, 2);
v_isSharedCheck_4921_ = !lean_is_exclusive(v_impl_4792_);
if (v_isSharedCheck_4921_ == 0)
{
lean_object* v_unused_4922_; lean_object* v_unused_4923_; lean_object* v_unused_4924_; 
v_unused_4922_ = lean_ctor_get(v_impl_4792_, 4);
lean_dec(v_unused_4922_);
v_unused_4923_ = lean_ctor_get(v_impl_4792_, 3);
lean_dec(v_unused_4923_);
v_unused_4924_ = lean_ctor_get(v_impl_4792_, 0);
lean_dec(v_unused_4924_);
v___x_4900_ = v_impl_4792_;
v_isShared_4901_ = v_isSharedCheck_4921_;
goto v_resetjp_4899_;
}
else
{
lean_inc(v_v_4898_);
lean_inc(v_k_4897_);
lean_dec(v_impl_4792_);
v___x_4900_ = lean_box(0);
v_isShared_4901_ = v_isSharedCheck_4921_;
goto v_resetjp_4899_;
}
v_resetjp_4899_:
{
lean_object* v_k_4902_; lean_object* v_v_4903_; lean_object* v___x_4905_; uint8_t v_isShared_4906_; uint8_t v_isSharedCheck_4917_; 
v_k_4902_ = lean_ctor_get(v_r_4896_, 1);
v_v_4903_ = lean_ctor_get(v_r_4896_, 2);
v_isSharedCheck_4917_ = !lean_is_exclusive(v_r_4896_);
if (v_isSharedCheck_4917_ == 0)
{
lean_object* v_unused_4918_; lean_object* v_unused_4919_; lean_object* v_unused_4920_; 
v_unused_4918_ = lean_ctor_get(v_r_4896_, 4);
lean_dec(v_unused_4918_);
v_unused_4919_ = lean_ctor_get(v_r_4896_, 3);
lean_dec(v_unused_4919_);
v_unused_4920_ = lean_ctor_get(v_r_4896_, 0);
lean_dec(v_unused_4920_);
v___x_4905_ = v_r_4896_;
v_isShared_4906_ = v_isSharedCheck_4917_;
goto v_resetjp_4904_;
}
else
{
lean_inc(v_v_4903_);
lean_inc(v_k_4902_);
lean_dec(v_r_4896_);
v___x_4905_ = lean_box(0);
v_isShared_4906_ = v_isSharedCheck_4917_;
goto v_resetjp_4904_;
}
v_resetjp_4904_:
{
lean_object* v___x_4907_; lean_object* v___x_4909_; 
v___x_4907_ = lean_unsigned_to_nat(3u);
if (v_isShared_4906_ == 0)
{
lean_ctor_set(v___x_4905_, 4, v_l_4879_);
lean_ctor_set(v___x_4905_, 3, v_l_4879_);
lean_ctor_set(v___x_4905_, 2, v_v_4898_);
lean_ctor_set(v___x_4905_, 1, v_k_4897_);
lean_ctor_set(v___x_4905_, 0, v___x_4793_);
v___x_4909_ = v___x_4905_;
goto v_reusejp_4908_;
}
else
{
lean_object* v_reuseFailAlloc_4916_; 
v_reuseFailAlloc_4916_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4916_, 0, v___x_4793_);
lean_ctor_set(v_reuseFailAlloc_4916_, 1, v_k_4897_);
lean_ctor_set(v_reuseFailAlloc_4916_, 2, v_v_4898_);
lean_ctor_set(v_reuseFailAlloc_4916_, 3, v_l_4879_);
lean_ctor_set(v_reuseFailAlloc_4916_, 4, v_l_4879_);
v___x_4909_ = v_reuseFailAlloc_4916_;
goto v_reusejp_4908_;
}
v_reusejp_4908_:
{
lean_object* v___x_4911_; 
if (v_isShared_4901_ == 0)
{
lean_ctor_set(v___x_4900_, 4, v_l_4879_);
lean_ctor_set(v___x_4900_, 2, v_v_4785_);
lean_ctor_set(v___x_4900_, 1, v_k_4784_);
lean_ctor_set(v___x_4900_, 0, v___x_4793_);
v___x_4911_ = v___x_4900_;
goto v_reusejp_4910_;
}
else
{
lean_object* v_reuseFailAlloc_4915_; 
v_reuseFailAlloc_4915_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4915_, 0, v___x_4793_);
lean_ctor_set(v_reuseFailAlloc_4915_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_4915_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_4915_, 3, v_l_4879_);
lean_ctor_set(v_reuseFailAlloc_4915_, 4, v_l_4879_);
v___x_4911_ = v_reuseFailAlloc_4915_;
goto v_reusejp_4910_;
}
v_reusejp_4910_:
{
lean_object* v___x_4913_; 
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 4, v___x_4911_);
lean_ctor_set(v___x_4789_, 3, v___x_4909_);
lean_ctor_set(v___x_4789_, 2, v_v_4903_);
lean_ctor_set(v___x_4789_, 1, v_k_4902_);
lean_ctor_set(v___x_4789_, 0, v___x_4907_);
v___x_4913_ = v___x_4789_;
goto v_reusejp_4912_;
}
else
{
lean_object* v_reuseFailAlloc_4914_; 
v_reuseFailAlloc_4914_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4914_, 0, v___x_4907_);
lean_ctor_set(v_reuseFailAlloc_4914_, 1, v_k_4902_);
lean_ctor_set(v_reuseFailAlloc_4914_, 2, v_v_4903_);
lean_ctor_set(v_reuseFailAlloc_4914_, 3, v___x_4909_);
lean_ctor_set(v_reuseFailAlloc_4914_, 4, v___x_4911_);
v___x_4913_ = v_reuseFailAlloc_4914_;
goto v_reusejp_4912_;
}
v_reusejp_4912_:
{
return v___x_4913_;
}
}
}
}
}
}
else
{
lean_object* v___x_4925_; lean_object* v___x_4927_; 
v___x_4925_ = lean_unsigned_to_nat(2u);
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 4, v_r_4896_);
lean_ctor_set(v___x_4789_, 3, v_impl_4792_);
lean_ctor_set(v___x_4789_, 0, v___x_4925_);
v___x_4927_ = v___x_4789_;
goto v_reusejp_4926_;
}
else
{
lean_object* v_reuseFailAlloc_4928_; 
v_reuseFailAlloc_4928_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4928_, 0, v___x_4925_);
lean_ctor_set(v_reuseFailAlloc_4928_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_4928_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_4928_, 3, v_impl_4792_);
lean_ctor_set(v_reuseFailAlloc_4928_, 4, v_r_4896_);
v___x_4927_ = v_reuseFailAlloc_4928_;
goto v_reusejp_4926_;
}
v_reusejp_4926_:
{
return v___x_4927_;
}
}
}
}
}
case 1:
{
lean_object* v___x_4930_; 
lean_dec(v_v_4785_);
lean_dec(v_k_4784_);
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 2, v_v_4781_);
lean_ctor_set(v___x_4789_, 1, v_k_4780_);
v___x_4930_ = v___x_4789_;
goto v_reusejp_4929_;
}
else
{
lean_object* v_reuseFailAlloc_4931_; 
v_reuseFailAlloc_4931_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4931_, 0, v_size_4783_);
lean_ctor_set(v_reuseFailAlloc_4931_, 1, v_k_4780_);
lean_ctor_set(v_reuseFailAlloc_4931_, 2, v_v_4781_);
lean_ctor_set(v_reuseFailAlloc_4931_, 3, v_l_4786_);
lean_ctor_set(v_reuseFailAlloc_4931_, 4, v_r_4787_);
v___x_4930_ = v_reuseFailAlloc_4931_;
goto v_reusejp_4929_;
}
v_reusejp_4929_:
{
return v___x_4930_;
}
}
default: 
{
lean_object* v_impl_4932_; lean_object* v___x_4933_; 
lean_dec(v_size_4783_);
v_impl_4932_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_collectMVars_spec__1___redArg(v_k_4780_, v_v_4781_, v_r_4787_);
v___x_4933_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_4786_) == 0)
{
lean_object* v_size_4934_; lean_object* v_size_4935_; lean_object* v_k_4936_; lean_object* v_v_4937_; lean_object* v_l_4938_; lean_object* v_r_4939_; lean_object* v___x_4940_; lean_object* v___x_4941_; uint8_t v___x_4942_; 
v_size_4934_ = lean_ctor_get(v_l_4786_, 0);
v_size_4935_ = lean_ctor_get(v_impl_4932_, 0);
v_k_4936_ = lean_ctor_get(v_impl_4932_, 1);
v_v_4937_ = lean_ctor_get(v_impl_4932_, 2);
v_l_4938_ = lean_ctor_get(v_impl_4932_, 3);
lean_inc(v_l_4938_);
v_r_4939_ = lean_ctor_get(v_impl_4932_, 4);
v___x_4940_ = lean_unsigned_to_nat(3u);
v___x_4941_ = lean_nat_mul(v___x_4940_, v_size_4934_);
v___x_4942_ = lean_nat_dec_lt(v___x_4941_, v_size_4935_);
lean_dec(v___x_4941_);
if (v___x_4942_ == 0)
{
lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4946_; 
lean_dec(v_l_4938_);
v___x_4943_ = lean_nat_add(v___x_4933_, v_size_4934_);
v___x_4944_ = lean_nat_add(v___x_4943_, v_size_4935_);
lean_dec(v___x_4943_);
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 4, v_impl_4932_);
lean_ctor_set(v___x_4789_, 0, v___x_4944_);
v___x_4946_ = v___x_4789_;
goto v_reusejp_4945_;
}
else
{
lean_object* v_reuseFailAlloc_4947_; 
v_reuseFailAlloc_4947_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4947_, 0, v___x_4944_);
lean_ctor_set(v_reuseFailAlloc_4947_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_4947_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_4947_, 3, v_l_4786_);
lean_ctor_set(v_reuseFailAlloc_4947_, 4, v_impl_4932_);
v___x_4946_ = v_reuseFailAlloc_4947_;
goto v_reusejp_4945_;
}
v_reusejp_4945_:
{
return v___x_4946_;
}
}
else
{
lean_object* v___x_4949_; uint8_t v_isShared_4950_; uint8_t v_isSharedCheck_5011_; 
lean_inc(v_r_4939_);
lean_inc(v_v_4937_);
lean_inc(v_k_4936_);
lean_inc(v_size_4935_);
v_isSharedCheck_5011_ = !lean_is_exclusive(v_impl_4932_);
if (v_isSharedCheck_5011_ == 0)
{
lean_object* v_unused_5012_; lean_object* v_unused_5013_; lean_object* v_unused_5014_; lean_object* v_unused_5015_; lean_object* v_unused_5016_; 
v_unused_5012_ = lean_ctor_get(v_impl_4932_, 4);
lean_dec(v_unused_5012_);
v_unused_5013_ = lean_ctor_get(v_impl_4932_, 3);
lean_dec(v_unused_5013_);
v_unused_5014_ = lean_ctor_get(v_impl_4932_, 2);
lean_dec(v_unused_5014_);
v_unused_5015_ = lean_ctor_get(v_impl_4932_, 1);
lean_dec(v_unused_5015_);
v_unused_5016_ = lean_ctor_get(v_impl_4932_, 0);
lean_dec(v_unused_5016_);
v___x_4949_ = v_impl_4932_;
v_isShared_4950_ = v_isSharedCheck_5011_;
goto v_resetjp_4948_;
}
else
{
lean_dec(v_impl_4932_);
v___x_4949_ = lean_box(0);
v_isShared_4950_ = v_isSharedCheck_5011_;
goto v_resetjp_4948_;
}
v_resetjp_4948_:
{
lean_object* v_size_4951_; lean_object* v_k_4952_; lean_object* v_v_4953_; lean_object* v_l_4954_; lean_object* v_r_4955_; lean_object* v_size_4956_; lean_object* v___x_4957_; lean_object* v___x_4958_; uint8_t v___x_4959_; 
v_size_4951_ = lean_ctor_get(v_l_4938_, 0);
v_k_4952_ = lean_ctor_get(v_l_4938_, 1);
v_v_4953_ = lean_ctor_get(v_l_4938_, 2);
v_l_4954_ = lean_ctor_get(v_l_4938_, 3);
v_r_4955_ = lean_ctor_get(v_l_4938_, 4);
v_size_4956_ = lean_ctor_get(v_r_4939_, 0);
v___x_4957_ = lean_unsigned_to_nat(2u);
v___x_4958_ = lean_nat_mul(v___x_4957_, v_size_4956_);
v___x_4959_ = lean_nat_dec_lt(v_size_4951_, v___x_4958_);
lean_dec(v___x_4958_);
if (v___x_4959_ == 0)
{
lean_object* v___x_4961_; uint8_t v_isShared_4962_; uint8_t v_isSharedCheck_4987_; 
lean_inc(v_r_4955_);
lean_inc(v_l_4954_);
lean_inc(v_v_4953_);
lean_inc(v_k_4952_);
v_isSharedCheck_4987_ = !lean_is_exclusive(v_l_4938_);
if (v_isSharedCheck_4987_ == 0)
{
lean_object* v_unused_4988_; lean_object* v_unused_4989_; lean_object* v_unused_4990_; lean_object* v_unused_4991_; lean_object* v_unused_4992_; 
v_unused_4988_ = lean_ctor_get(v_l_4938_, 4);
lean_dec(v_unused_4988_);
v_unused_4989_ = lean_ctor_get(v_l_4938_, 3);
lean_dec(v_unused_4989_);
v_unused_4990_ = lean_ctor_get(v_l_4938_, 2);
lean_dec(v_unused_4990_);
v_unused_4991_ = lean_ctor_get(v_l_4938_, 1);
lean_dec(v_unused_4991_);
v_unused_4992_ = lean_ctor_get(v_l_4938_, 0);
lean_dec(v_unused_4992_);
v___x_4961_ = v_l_4938_;
v_isShared_4962_ = v_isSharedCheck_4987_;
goto v_resetjp_4960_;
}
else
{
lean_dec(v_l_4938_);
v___x_4961_ = lean_box(0);
v_isShared_4962_ = v_isSharedCheck_4987_;
goto v_resetjp_4960_;
}
v_resetjp_4960_:
{
lean_object* v___x_4963_; lean_object* v___x_4964_; lean_object* v___y_4966_; lean_object* v___y_4967_; lean_object* v___y_4968_; lean_object* v___y_4977_; 
v___x_4963_ = lean_nat_add(v___x_4933_, v_size_4934_);
v___x_4964_ = lean_nat_add(v___x_4963_, v_size_4935_);
lean_dec(v_size_4935_);
if (lean_obj_tag(v_l_4954_) == 0)
{
lean_object* v_size_4985_; 
v_size_4985_ = lean_ctor_get(v_l_4954_, 0);
lean_inc(v_size_4985_);
v___y_4977_ = v_size_4985_;
goto v___jp_4976_;
}
else
{
lean_object* v___x_4986_; 
v___x_4986_ = lean_unsigned_to_nat(0u);
v___y_4977_ = v___x_4986_;
goto v___jp_4976_;
}
v___jp_4965_:
{
lean_object* v___x_4969_; lean_object* v___x_4971_; 
v___x_4969_ = lean_nat_add(v___y_4967_, v___y_4968_);
lean_dec(v___y_4968_);
lean_dec(v___y_4967_);
if (v_isShared_4962_ == 0)
{
lean_ctor_set(v___x_4961_, 4, v_r_4939_);
lean_ctor_set(v___x_4961_, 3, v_r_4955_);
lean_ctor_set(v___x_4961_, 2, v_v_4937_);
lean_ctor_set(v___x_4961_, 1, v_k_4936_);
lean_ctor_set(v___x_4961_, 0, v___x_4969_);
v___x_4971_ = v___x_4961_;
goto v_reusejp_4970_;
}
else
{
lean_object* v_reuseFailAlloc_4975_; 
v_reuseFailAlloc_4975_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4975_, 0, v___x_4969_);
lean_ctor_set(v_reuseFailAlloc_4975_, 1, v_k_4936_);
lean_ctor_set(v_reuseFailAlloc_4975_, 2, v_v_4937_);
lean_ctor_set(v_reuseFailAlloc_4975_, 3, v_r_4955_);
lean_ctor_set(v_reuseFailAlloc_4975_, 4, v_r_4939_);
v___x_4971_ = v_reuseFailAlloc_4975_;
goto v_reusejp_4970_;
}
v_reusejp_4970_:
{
lean_object* v___x_4973_; 
if (v_isShared_4950_ == 0)
{
lean_ctor_set(v___x_4949_, 4, v___x_4971_);
lean_ctor_set(v___x_4949_, 3, v___y_4966_);
lean_ctor_set(v___x_4949_, 2, v_v_4953_);
lean_ctor_set(v___x_4949_, 1, v_k_4952_);
lean_ctor_set(v___x_4949_, 0, v___x_4964_);
v___x_4973_ = v___x_4949_;
goto v_reusejp_4972_;
}
else
{
lean_object* v_reuseFailAlloc_4974_; 
v_reuseFailAlloc_4974_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4974_, 0, v___x_4964_);
lean_ctor_set(v_reuseFailAlloc_4974_, 1, v_k_4952_);
lean_ctor_set(v_reuseFailAlloc_4974_, 2, v_v_4953_);
lean_ctor_set(v_reuseFailAlloc_4974_, 3, v___y_4966_);
lean_ctor_set(v_reuseFailAlloc_4974_, 4, v___x_4971_);
v___x_4973_ = v_reuseFailAlloc_4974_;
goto v_reusejp_4972_;
}
v_reusejp_4972_:
{
return v___x_4973_;
}
}
}
v___jp_4976_:
{
lean_object* v___x_4978_; lean_object* v___x_4980_; 
v___x_4978_ = lean_nat_add(v___x_4963_, v___y_4977_);
lean_dec(v___y_4977_);
lean_dec(v___x_4963_);
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 4, v_l_4954_);
lean_ctor_set(v___x_4789_, 0, v___x_4978_);
v___x_4980_ = v___x_4789_;
goto v_reusejp_4979_;
}
else
{
lean_object* v_reuseFailAlloc_4984_; 
v_reuseFailAlloc_4984_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4984_, 0, v___x_4978_);
lean_ctor_set(v_reuseFailAlloc_4984_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_4984_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_4984_, 3, v_l_4786_);
lean_ctor_set(v_reuseFailAlloc_4984_, 4, v_l_4954_);
v___x_4980_ = v_reuseFailAlloc_4984_;
goto v_reusejp_4979_;
}
v_reusejp_4979_:
{
lean_object* v___x_4981_; 
v___x_4981_ = lean_nat_add(v___x_4933_, v_size_4956_);
if (lean_obj_tag(v_r_4955_) == 0)
{
lean_object* v_size_4982_; 
v_size_4982_ = lean_ctor_get(v_r_4955_, 0);
lean_inc(v_size_4982_);
v___y_4966_ = v___x_4980_;
v___y_4967_ = v___x_4981_;
v___y_4968_ = v_size_4982_;
goto v___jp_4965_;
}
else
{
lean_object* v___x_4983_; 
v___x_4983_ = lean_unsigned_to_nat(0u);
v___y_4966_ = v___x_4980_;
v___y_4967_ = v___x_4981_;
v___y_4968_ = v___x_4983_;
goto v___jp_4965_;
}
}
}
}
}
else
{
lean_object* v___x_4993_; lean_object* v___x_4994_; lean_object* v___x_4995_; lean_object* v___x_4997_; 
lean_del_object(v___x_4789_);
v___x_4993_ = lean_nat_add(v___x_4933_, v_size_4934_);
v___x_4994_ = lean_nat_add(v___x_4993_, v_size_4935_);
lean_dec(v_size_4935_);
v___x_4995_ = lean_nat_add(v___x_4993_, v_size_4951_);
lean_dec(v___x_4993_);
lean_inc_ref(v_l_4786_);
if (v_isShared_4950_ == 0)
{
lean_ctor_set(v___x_4949_, 4, v_l_4938_);
lean_ctor_set(v___x_4949_, 3, v_l_4786_);
lean_ctor_set(v___x_4949_, 2, v_v_4785_);
lean_ctor_set(v___x_4949_, 1, v_k_4784_);
lean_ctor_set(v___x_4949_, 0, v___x_4995_);
v___x_4997_ = v___x_4949_;
goto v_reusejp_4996_;
}
else
{
lean_object* v_reuseFailAlloc_5010_; 
v_reuseFailAlloc_5010_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5010_, 0, v___x_4995_);
lean_ctor_set(v_reuseFailAlloc_5010_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_5010_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_5010_, 3, v_l_4786_);
lean_ctor_set(v_reuseFailAlloc_5010_, 4, v_l_4938_);
v___x_4997_ = v_reuseFailAlloc_5010_;
goto v_reusejp_4996_;
}
v_reusejp_4996_:
{
lean_object* v___x_4999_; uint8_t v_isShared_5000_; uint8_t v_isSharedCheck_5004_; 
v_isSharedCheck_5004_ = !lean_is_exclusive(v_l_4786_);
if (v_isSharedCheck_5004_ == 0)
{
lean_object* v_unused_5005_; lean_object* v_unused_5006_; lean_object* v_unused_5007_; lean_object* v_unused_5008_; lean_object* v_unused_5009_; 
v_unused_5005_ = lean_ctor_get(v_l_4786_, 4);
lean_dec(v_unused_5005_);
v_unused_5006_ = lean_ctor_get(v_l_4786_, 3);
lean_dec(v_unused_5006_);
v_unused_5007_ = lean_ctor_get(v_l_4786_, 2);
lean_dec(v_unused_5007_);
v_unused_5008_ = lean_ctor_get(v_l_4786_, 1);
lean_dec(v_unused_5008_);
v_unused_5009_ = lean_ctor_get(v_l_4786_, 0);
lean_dec(v_unused_5009_);
v___x_4999_ = v_l_4786_;
v_isShared_5000_ = v_isSharedCheck_5004_;
goto v_resetjp_4998_;
}
else
{
lean_dec(v_l_4786_);
v___x_4999_ = lean_box(0);
v_isShared_5000_ = v_isSharedCheck_5004_;
goto v_resetjp_4998_;
}
v_resetjp_4998_:
{
lean_object* v___x_5002_; 
if (v_isShared_5000_ == 0)
{
lean_ctor_set(v___x_4999_, 4, v_r_4939_);
lean_ctor_set(v___x_4999_, 3, v___x_4997_);
lean_ctor_set(v___x_4999_, 2, v_v_4937_);
lean_ctor_set(v___x_4999_, 1, v_k_4936_);
lean_ctor_set(v___x_4999_, 0, v___x_4994_);
v___x_5002_ = v___x_4999_;
goto v_reusejp_5001_;
}
else
{
lean_object* v_reuseFailAlloc_5003_; 
v_reuseFailAlloc_5003_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5003_, 0, v___x_4994_);
lean_ctor_set(v_reuseFailAlloc_5003_, 1, v_k_4936_);
lean_ctor_set(v_reuseFailAlloc_5003_, 2, v_v_4937_);
lean_ctor_set(v_reuseFailAlloc_5003_, 3, v___x_4997_);
lean_ctor_set(v_reuseFailAlloc_5003_, 4, v_r_4939_);
v___x_5002_ = v_reuseFailAlloc_5003_;
goto v_reusejp_5001_;
}
v_reusejp_5001_:
{
return v___x_5002_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_5017_; 
v_l_5017_ = lean_ctor_get(v_impl_4932_, 3);
lean_inc(v_l_5017_);
if (lean_obj_tag(v_l_5017_) == 0)
{
lean_object* v_r_5018_; lean_object* v_k_5019_; lean_object* v_v_5020_; lean_object* v___x_5022_; uint8_t v_isShared_5023_; uint8_t v_isSharedCheck_5043_; 
v_r_5018_ = lean_ctor_get(v_impl_4932_, 4);
v_k_5019_ = lean_ctor_get(v_impl_4932_, 1);
v_v_5020_ = lean_ctor_get(v_impl_4932_, 2);
v_isSharedCheck_5043_ = !lean_is_exclusive(v_impl_4932_);
if (v_isSharedCheck_5043_ == 0)
{
lean_object* v_unused_5044_; lean_object* v_unused_5045_; 
v_unused_5044_ = lean_ctor_get(v_impl_4932_, 3);
lean_dec(v_unused_5044_);
v_unused_5045_ = lean_ctor_get(v_impl_4932_, 0);
lean_dec(v_unused_5045_);
v___x_5022_ = v_impl_4932_;
v_isShared_5023_ = v_isSharedCheck_5043_;
goto v_resetjp_5021_;
}
else
{
lean_inc(v_r_5018_);
lean_inc(v_v_5020_);
lean_inc(v_k_5019_);
lean_dec(v_impl_4932_);
v___x_5022_ = lean_box(0);
v_isShared_5023_ = v_isSharedCheck_5043_;
goto v_resetjp_5021_;
}
v_resetjp_5021_:
{
lean_object* v_k_5024_; lean_object* v_v_5025_; lean_object* v___x_5027_; uint8_t v_isShared_5028_; uint8_t v_isSharedCheck_5039_; 
v_k_5024_ = lean_ctor_get(v_l_5017_, 1);
v_v_5025_ = lean_ctor_get(v_l_5017_, 2);
v_isSharedCheck_5039_ = !lean_is_exclusive(v_l_5017_);
if (v_isSharedCheck_5039_ == 0)
{
lean_object* v_unused_5040_; lean_object* v_unused_5041_; lean_object* v_unused_5042_; 
v_unused_5040_ = lean_ctor_get(v_l_5017_, 4);
lean_dec(v_unused_5040_);
v_unused_5041_ = lean_ctor_get(v_l_5017_, 3);
lean_dec(v_unused_5041_);
v_unused_5042_ = lean_ctor_get(v_l_5017_, 0);
lean_dec(v_unused_5042_);
v___x_5027_ = v_l_5017_;
v_isShared_5028_ = v_isSharedCheck_5039_;
goto v_resetjp_5026_;
}
else
{
lean_inc(v_v_5025_);
lean_inc(v_k_5024_);
lean_dec(v_l_5017_);
v___x_5027_ = lean_box(0);
v_isShared_5028_ = v_isSharedCheck_5039_;
goto v_resetjp_5026_;
}
v_resetjp_5026_:
{
lean_object* v___x_5029_; lean_object* v___x_5031_; 
v___x_5029_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_5018_, 2);
if (v_isShared_5028_ == 0)
{
lean_ctor_set(v___x_5027_, 4, v_r_5018_);
lean_ctor_set(v___x_5027_, 3, v_r_5018_);
lean_ctor_set(v___x_5027_, 2, v_v_4785_);
lean_ctor_set(v___x_5027_, 1, v_k_4784_);
lean_ctor_set(v___x_5027_, 0, v___x_4933_);
v___x_5031_ = v___x_5027_;
goto v_reusejp_5030_;
}
else
{
lean_object* v_reuseFailAlloc_5038_; 
v_reuseFailAlloc_5038_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5038_, 0, v___x_4933_);
lean_ctor_set(v_reuseFailAlloc_5038_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_5038_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_5038_, 3, v_r_5018_);
lean_ctor_set(v_reuseFailAlloc_5038_, 4, v_r_5018_);
v___x_5031_ = v_reuseFailAlloc_5038_;
goto v_reusejp_5030_;
}
v_reusejp_5030_:
{
lean_object* v___x_5033_; 
lean_inc(v_r_5018_);
if (v_isShared_5023_ == 0)
{
lean_ctor_set(v___x_5022_, 3, v_r_5018_);
lean_ctor_set(v___x_5022_, 0, v___x_4933_);
v___x_5033_ = v___x_5022_;
goto v_reusejp_5032_;
}
else
{
lean_object* v_reuseFailAlloc_5037_; 
v_reuseFailAlloc_5037_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5037_, 0, v___x_4933_);
lean_ctor_set(v_reuseFailAlloc_5037_, 1, v_k_5019_);
lean_ctor_set(v_reuseFailAlloc_5037_, 2, v_v_5020_);
lean_ctor_set(v_reuseFailAlloc_5037_, 3, v_r_5018_);
lean_ctor_set(v_reuseFailAlloc_5037_, 4, v_r_5018_);
v___x_5033_ = v_reuseFailAlloc_5037_;
goto v_reusejp_5032_;
}
v_reusejp_5032_:
{
lean_object* v___x_5035_; 
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 4, v___x_5033_);
lean_ctor_set(v___x_4789_, 3, v___x_5031_);
lean_ctor_set(v___x_4789_, 2, v_v_5025_);
lean_ctor_set(v___x_4789_, 1, v_k_5024_);
lean_ctor_set(v___x_4789_, 0, v___x_5029_);
v___x_5035_ = v___x_4789_;
goto v_reusejp_5034_;
}
else
{
lean_object* v_reuseFailAlloc_5036_; 
v_reuseFailAlloc_5036_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5036_, 0, v___x_5029_);
lean_ctor_set(v_reuseFailAlloc_5036_, 1, v_k_5024_);
lean_ctor_set(v_reuseFailAlloc_5036_, 2, v_v_5025_);
lean_ctor_set(v_reuseFailAlloc_5036_, 3, v___x_5031_);
lean_ctor_set(v_reuseFailAlloc_5036_, 4, v___x_5033_);
v___x_5035_ = v_reuseFailAlloc_5036_;
goto v_reusejp_5034_;
}
v_reusejp_5034_:
{
return v___x_5035_;
}
}
}
}
}
}
else
{
lean_object* v_r_5046_; 
v_r_5046_ = lean_ctor_get(v_impl_4932_, 4);
lean_inc(v_r_5046_);
if (lean_obj_tag(v_r_5046_) == 0)
{
lean_object* v_k_5047_; lean_object* v_v_5048_; lean_object* v___x_5050_; uint8_t v_isShared_5051_; uint8_t v_isSharedCheck_5059_; 
v_k_5047_ = lean_ctor_get(v_impl_4932_, 1);
v_v_5048_ = lean_ctor_get(v_impl_4932_, 2);
v_isSharedCheck_5059_ = !lean_is_exclusive(v_impl_4932_);
if (v_isSharedCheck_5059_ == 0)
{
lean_object* v_unused_5060_; lean_object* v_unused_5061_; lean_object* v_unused_5062_; 
v_unused_5060_ = lean_ctor_get(v_impl_4932_, 4);
lean_dec(v_unused_5060_);
v_unused_5061_ = lean_ctor_get(v_impl_4932_, 3);
lean_dec(v_unused_5061_);
v_unused_5062_ = lean_ctor_get(v_impl_4932_, 0);
lean_dec(v_unused_5062_);
v___x_5050_ = v_impl_4932_;
v_isShared_5051_ = v_isSharedCheck_5059_;
goto v_resetjp_5049_;
}
else
{
lean_inc(v_v_5048_);
lean_inc(v_k_5047_);
lean_dec(v_impl_4932_);
v___x_5050_ = lean_box(0);
v_isShared_5051_ = v_isSharedCheck_5059_;
goto v_resetjp_5049_;
}
v_resetjp_5049_:
{
lean_object* v___x_5052_; lean_object* v___x_5054_; 
v___x_5052_ = lean_unsigned_to_nat(3u);
if (v_isShared_5051_ == 0)
{
lean_ctor_set(v___x_5050_, 4, v_l_5017_);
lean_ctor_set(v___x_5050_, 2, v_v_4785_);
lean_ctor_set(v___x_5050_, 1, v_k_4784_);
lean_ctor_set(v___x_5050_, 0, v___x_4933_);
v___x_5054_ = v___x_5050_;
goto v_reusejp_5053_;
}
else
{
lean_object* v_reuseFailAlloc_5058_; 
v_reuseFailAlloc_5058_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5058_, 0, v___x_4933_);
lean_ctor_set(v_reuseFailAlloc_5058_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_5058_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_5058_, 3, v_l_5017_);
lean_ctor_set(v_reuseFailAlloc_5058_, 4, v_l_5017_);
v___x_5054_ = v_reuseFailAlloc_5058_;
goto v_reusejp_5053_;
}
v_reusejp_5053_:
{
lean_object* v___x_5056_; 
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 4, v_r_5046_);
lean_ctor_set(v___x_4789_, 3, v___x_5054_);
lean_ctor_set(v___x_4789_, 2, v_v_5048_);
lean_ctor_set(v___x_4789_, 1, v_k_5047_);
lean_ctor_set(v___x_4789_, 0, v___x_5052_);
v___x_5056_ = v___x_4789_;
goto v_reusejp_5055_;
}
else
{
lean_object* v_reuseFailAlloc_5057_; 
v_reuseFailAlloc_5057_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5057_, 0, v___x_5052_);
lean_ctor_set(v_reuseFailAlloc_5057_, 1, v_k_5047_);
lean_ctor_set(v_reuseFailAlloc_5057_, 2, v_v_5048_);
lean_ctor_set(v_reuseFailAlloc_5057_, 3, v___x_5054_);
lean_ctor_set(v_reuseFailAlloc_5057_, 4, v_r_5046_);
v___x_5056_ = v_reuseFailAlloc_5057_;
goto v_reusejp_5055_;
}
v_reusejp_5055_:
{
return v___x_5056_;
}
}
}
}
else
{
lean_object* v___x_5063_; lean_object* v___x_5065_; 
v___x_5063_ = lean_unsigned_to_nat(2u);
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 4, v_impl_4932_);
lean_ctor_set(v___x_4789_, 3, v_r_5046_);
lean_ctor_set(v___x_4789_, 0, v___x_5063_);
v___x_5065_ = v___x_4789_;
goto v_reusejp_5064_;
}
else
{
lean_object* v_reuseFailAlloc_5066_; 
v_reuseFailAlloc_5066_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5066_, 0, v___x_5063_);
lean_ctor_set(v_reuseFailAlloc_5066_, 1, v_k_4784_);
lean_ctor_set(v_reuseFailAlloc_5066_, 2, v_v_4785_);
lean_ctor_set(v_reuseFailAlloc_5066_, 3, v_r_5046_);
lean_ctor_set(v_reuseFailAlloc_5066_, 4, v_impl_4932_);
v___x_5065_ = v_reuseFailAlloc_5066_;
goto v_reusejp_5064_;
}
v_reusejp_5064_:
{
return v___x_5065_;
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
lean_object* v___x_5068_; lean_object* v___x_5069_; 
v___x_5068_ = lean_unsigned_to_nat(1u);
v___x_5069_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_5069_, 0, v___x_5068_);
lean_ctor_set(v___x_5069_, 1, v_k_4780_);
lean_ctor_set(v___x_5069_, 2, v_v_4781_);
lean_ctor_set(v___x_5069_, 3, v_t_4782_);
lean_ctor_set(v___x_5069_, 4, v_t_4782_);
return v___x_5069_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0___redArg(lean_object* v_k_5070_, lean_object* v_t_5071_){
_start:
{
if (lean_obj_tag(v_t_5071_) == 0)
{
lean_object* v_k_5072_; lean_object* v_l_5073_; lean_object* v_r_5074_; uint8_t v___x_5075_; 
v_k_5072_ = lean_ctor_get(v_t_5071_, 1);
v_l_5073_ = lean_ctor_get(v_t_5071_, 3);
v_r_5074_ = lean_ctor_get(v_t_5071_, 4);
v___x_5075_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_5070_, v_k_5072_);
switch(v___x_5075_)
{
case 0:
{
v_t_5071_ = v_l_5073_;
goto _start;
}
case 1:
{
uint8_t v___x_5077_; 
v___x_5077_ = 1;
return v___x_5077_;
}
default: 
{
v_t_5071_ = v_r_5074_;
goto _start;
}
}
}
else
{
uint8_t v___x_5079_; 
v___x_5079_ = 0;
return v___x_5079_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0___redArg___boxed(lean_object* v_k_5080_, lean_object* v_t_5081_){
_start:
{
uint8_t v_res_5082_; lean_object* v_r_5083_; 
v_res_5082_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0___redArg(v_k_5080_, v_t_5081_);
lean_dec(v_t_5081_);
lean_dec(v_k_5080_);
v_r_5083_ = lean_box(v_res_5082_);
return v_r_5083_;
}
}
LEAN_EXPORT lean_object* l_Lean_Level_collectMVars(lean_object* v_u_5084_, lean_object* v_s_5085_){
_start:
{
lean_object* v_u_5087_; lean_object* v_v_5088_; 
switch(lean_obj_tag(v_u_5084_))
{
case 1:
{
lean_object* v_a_5091_; 
v_a_5091_ = lean_ctor_get(v_u_5084_, 0);
lean_inc(v_a_5091_);
lean_dec_ref_known(v_u_5084_, 1);
v_u_5084_ = v_a_5091_;
goto _start;
}
case 2:
{
lean_object* v_a_5093_; lean_object* v_a_5094_; 
v_a_5093_ = lean_ctor_get(v_u_5084_, 0);
lean_inc(v_a_5093_);
v_a_5094_ = lean_ctor_get(v_u_5084_, 1);
lean_inc(v_a_5094_);
lean_dec_ref_known(v_u_5084_, 2);
v_u_5087_ = v_a_5093_;
v_v_5088_ = v_a_5094_;
goto v___jp_5086_;
}
case 3:
{
lean_object* v_a_5095_; lean_object* v_a_5096_; 
v_a_5095_ = lean_ctor_get(v_u_5084_, 0);
lean_inc(v_a_5095_);
v_a_5096_ = lean_ctor_get(v_u_5084_, 1);
lean_inc(v_a_5096_);
lean_dec_ref_known(v_u_5084_, 2);
v_u_5087_ = v_a_5095_;
v_v_5088_ = v_a_5096_;
goto v___jp_5086_;
}
case 5:
{
lean_object* v_a_5097_; uint8_t v___x_5098_; 
v_a_5097_ = lean_ctor_get(v_u_5084_, 0);
lean_inc(v_a_5097_);
lean_dec_ref_known(v_u_5084_, 1);
v___x_5098_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0___redArg(v_a_5097_, v_s_5085_);
if (v___x_5098_ == 0)
{
lean_object* v___x_5099_; lean_object* v___x_5100_; 
v___x_5099_ = lean_box(0);
v___x_5100_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_collectMVars_spec__1___redArg(v_a_5097_, v___x_5099_, v_s_5085_);
return v___x_5100_;
}
else
{
lean_dec(v_a_5097_);
return v_s_5085_;
}
}
default: 
{
lean_dec(v_u_5084_);
return v_s_5085_;
}
}
v___jp_5086_:
{
lean_object* v___x_5089_; 
v___x_5089_ = l_Lean_Level_collectMVars(v_v_5088_, v_s_5085_);
v_u_5084_ = v_u_5087_;
v_s_5085_ = v___x_5089_;
goto _start;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0(lean_object* v_00_u03b2_5101_, lean_object* v_k_5102_, lean_object* v_t_5103_){
_start:
{
uint8_t v___x_5104_; 
v___x_5104_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0___redArg(v_k_5102_, v_t_5103_);
return v___x_5104_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0___boxed(lean_object* v_00_u03b2_5105_, lean_object* v_k_5106_, lean_object* v_t_5107_){
_start:
{
uint8_t v_res_5108_; lean_object* v_r_5109_; 
v_res_5108_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Level_collectMVars_spec__0(v_00_u03b2_5105_, v_k_5106_, v_t_5107_);
lean_dec(v_t_5107_);
lean_dec(v_k_5106_);
v_r_5109_ = lean_box(v_res_5108_);
return v_r_5109_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_collectMVars_spec__1(lean_object* v_00_u03b2_5110_, lean_object* v_k_5111_, lean_object* v_v_5112_, lean_object* v_t_5113_, lean_object* v_hl_5114_){
_start:
{
lean_object* v___x_5115_; 
v___x_5115_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Level_collectMVars_spec__1___redArg(v_k_5111_, v_v_5112_, v_t_5113_);
return v___x_5115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Level_0__Lean_Level_find_x3f_visit(lean_object* v_p_5116_, lean_object* v_u_5117_){
_start:
{
lean_object* v___x_5118_; uint8_t v___x_5119_; 
lean_inc_ref(v_p_5116_);
lean_inc(v_u_5117_);
v___x_5118_ = lean_apply_1(v_p_5116_, v_u_5117_);
v___x_5119_ = lean_unbox(v___x_5118_);
if (v___x_5119_ == 0)
{
lean_object* v_u_5121_; lean_object* v_v_5122_; 
switch(lean_obj_tag(v_u_5117_))
{
case 1:
{
lean_object* v_a_5125_; 
v_a_5125_ = lean_ctor_get(v_u_5117_, 0);
lean_inc(v_a_5125_);
lean_dec_ref_known(v_u_5117_, 1);
v_u_5117_ = v_a_5125_;
goto _start;
}
case 2:
{
lean_object* v_a_5127_; lean_object* v_a_5128_; 
v_a_5127_ = lean_ctor_get(v_u_5117_, 0);
lean_inc(v_a_5127_);
v_a_5128_ = lean_ctor_get(v_u_5117_, 1);
lean_inc(v_a_5128_);
lean_dec_ref_known(v_u_5117_, 2);
v_u_5121_ = v_a_5127_;
v_v_5122_ = v_a_5128_;
goto v___jp_5120_;
}
case 3:
{
lean_object* v_a_5129_; lean_object* v_a_5130_; 
v_a_5129_ = lean_ctor_get(v_u_5117_, 0);
lean_inc(v_a_5129_);
v_a_5130_ = lean_ctor_get(v_u_5117_, 1);
lean_inc(v_a_5130_);
lean_dec_ref_known(v_u_5117_, 2);
v_u_5121_ = v_a_5129_;
v_v_5122_ = v_a_5130_;
goto v___jp_5120_;
}
default: 
{
lean_object* v___x_5131_; 
lean_dec(v_u_5117_);
lean_dec_ref(v_p_5116_);
v___x_5131_ = lean_box(0);
return v___x_5131_;
}
}
v___jp_5120_:
{
lean_object* v___x_5123_; 
lean_inc_ref(v_p_5116_);
v___x_5123_ = l___private_Lean_Level_0__Lean_Level_find_x3f_visit(v_p_5116_, v_u_5121_);
if (lean_obj_tag(v___x_5123_) == 0)
{
v_u_5117_ = v_v_5122_;
goto _start;
}
else
{
lean_dec(v_v_5122_);
lean_dec_ref(v_p_5116_);
return v___x_5123_;
}
}
}
else
{
lean_object* v___x_5132_; 
lean_dec_ref(v_p_5116_);
v___x_5132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5132_, 0, v_u_5117_);
return v___x_5132_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_find_x3f(lean_object* v_u_5133_, lean_object* v_p_5134_){
_start:
{
lean_object* v___x_5135_; 
v___x_5135_ = l___private_Lean_Level_0__Lean_Level_find_x3f_visit(v_p_5134_, v_u_5133_);
return v___x_5135_;
}
}
LEAN_EXPORT uint8_t l_Lean_Level_any(lean_object* v_u_5136_, lean_object* v_p_5137_){
_start:
{
lean_object* v___x_5138_; 
v___x_5138_ = l___private_Lean_Level_0__Lean_Level_find_x3f_visit(v_p_5137_, v_u_5136_);
if (lean_obj_tag(v___x_5138_) == 0)
{
uint8_t v___x_5139_; 
v___x_5139_ = 0;
return v___x_5139_;
}
else
{
uint8_t v___x_5140_; 
lean_dec_ref_known(v___x_5138_, 1);
v___x_5140_ = 1;
return v___x_5140_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Level_any___boxed(lean_object* v_u_5141_, lean_object* v_p_5142_){
_start:
{
uint8_t v_res_5143_; lean_object* v_r_5144_; 
v_res_5143_ = l_Lean_Level_any(v_u_5141_, v_p_5142_);
v_r_5144_ = lean_box(v_res_5143_);
return v_r_5144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Nat_toLevel(lean_object* v_n_5145_){
_start:
{
lean_object* v___x_5146_; 
v___x_5146_ = l_Lean_Level_ofNat(v_n_5145_);
return v___x_5146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Nat_toLevel___boxed(lean_object* v_n_5147_){
_start:
{
lean_object* v_res_5148_; 
v_res_5148_ = l_Lean_Nat_toLevel(v_n_5147_);
lean_dec(v_n_5147_);
return v_res_5148_;
}
}
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashSet(uint8_t builtin);
lean_object* runtime_initialize_Lean_Hygiene(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Level(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Hygiene(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedData___aux__1 = _init_l_Lean_instInhabitedData___aux__1();
l_Lean_instInhabitedData = _init_l_Lean_instInhabitedData();
l_Lean_instInhabitedLevelMVarId_default = _init_l_Lean_instInhabitedLevelMVarId_default();
lean_mark_persistent(l_Lean_instInhabitedLevelMVarId_default);
l_Lean_instInhabitedLevelMVarId = _init_l_Lean_instInhabitedLevelMVarId();
lean_mark_persistent(l_Lean_instInhabitedLevelMVarId);
l_Lean_instInhabitedLMVarIdSet___aux__1 = _init_l_Lean_instInhabitedLMVarIdSet___aux__1();
lean_mark_persistent(l_Lean_instInhabitedLMVarIdSet___aux__1);
l_Lean_instInhabitedLMVarIdSet = _init_l_Lean_instInhabitedLMVarIdSet();
lean_mark_persistent(l_Lean_instInhabitedLMVarIdSet);
l_Lean_instEmptyCollectionLMVarIdSet___aux__1 = _init_l_Lean_instEmptyCollectionLMVarIdSet___aux__1();
lean_mark_persistent(l_Lean_instEmptyCollectionLMVarIdSet___aux__1);
l_Lean_instEmptyCollectionLMVarIdSet = _init_l_Lean_instEmptyCollectionLMVarIdSet();
lean_mark_persistent(l_Lean_instEmptyCollectionLMVarIdSet);
l_Lean_Level_zero___override = _init_l_Lean_Level_zero___override();
lean_mark_persistent(l_Lean_Level_zero___override);
l_Lean_instInhabitedLevel_default = _init_l_Lean_instInhabitedLevel_default();
lean_mark_persistent(l_Lean_instInhabitedLevel_default);
l_Lean_instInhabitedLevel = _init_l_Lean_instInhabitedLevel();
lean_mark_persistent(l_Lean_instInhabitedLevel);
l_Lean_levelZero = _init_l_Lean_levelZero();
lean_mark_persistent(l_Lean_levelZero);
l_Lean_Level_one = _init_l_Lean_Level_one();
lean_mark_persistent(l_Lean_Level_one);
l_Lean_levelOne = _init_l_Lean_levelOne();
lean_mark_persistent(l_Lean_levelOne);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Level(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentHashSet(uint8_t builtin);
lean_object* initialize_Lean_Hygiene(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Level(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentHashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Hygiene(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Level(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Level(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Level(builtin);
}
#ifdef __cplusplus
}
#endif
