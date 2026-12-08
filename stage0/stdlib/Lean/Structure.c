// Lean compiler output
// Module: Lean.Structure
// Imports: public import Lean.ProjFns public import Lean.Exception public import Init.While public import Init.Data.Range.Polymorphic.RangeIterator import Init.Data.Range.Polymorphic.Iterators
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
typedef struct lean_struct_o_o_o_o_o_o_o_u8 { lean_object* f0; lean_object* f1; lean_object* f2; lean_object* f3; lean_object* f4; lean_object* f5; lean_object* f6; uint8_t f7; } lean_struct_o_o_o_o_o_o_o_u8;
typedef struct lean_struct_u8_o { uint8_t f0; lean_object* f1; } lean_struct_u8_o;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Array_eraseReps___redArg(lean_object*, lean_object*);
uint8_t l_Array_contains___redArg___cold(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_contains___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_lt___boxed(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_While_0__repeatM_erased___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionUnsafe___redArg(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_logDeclChange(lean_object*, lean_object*);
lean_object* l_Lean_Name_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_hash___override___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
uint8_t l_Lean_Name_isSuffixOf(lean_object*, lean_object*);
lean_object* l_Array_erase___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Lean_instReprBinderInfo_repr(uint8_t, lean_object*);
lean_object* l_Lean_instReprExpr_repr(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
extern lean_object* l_Lean_instInhabitedConstructorVal_default;
lean_object* l_Lean_Environment_getProjectionFnInfo_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
static const lean_ctor_object l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedStructureFieldInfo_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureFieldInfo_default = (const lean_object*)&l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureFieldInfo = (const lean_object*)&l_Lean_instInhabitedStructureFieldInfo_default___closed__0_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_instReprStructureFieldInfo_repr_spec__2(lean_object*);
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fieldName"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__3_value),((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "projFn"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "subobject\?"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "binderInfo"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "autoParam\?"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__18_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19_value;
static const lean_string_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20_value;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21;
static lean_once_cell_t l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23_value;
static const lean_ctor_object l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__20_value)}};
static const lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24 = (const lean_object*)&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24_value;
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprStructureFieldInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprStructureFieldInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprStructureFieldInfo___closed__0 = (const lean_object*)&l_Lean_instReprStructureFieldInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprStructureFieldInfo = (const lean_object*)&l_Lean_instReprStructureFieldInfo___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_StructureFieldInfo_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureFieldInfo_lt___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_instInhabitedStructureParentInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedStructureParentInfo_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureParentInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureParentInfo_default = (const lean_object*)&l_Lean_instInhabitedStructureParentInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureParentInfo = (const lean_object*)&l_Lean_instInhabitedStructureParentInfo_default___closed__0_value;
static const lean_array_object l_Lean_instInhabitedStructureInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureInfo_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedStructureInfo_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedStructureInfo_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureInfo_default = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureInfo = (const lean_object*)&l_Lean_instInhabitedStructureInfo_default___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_StructureInfo_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureInfo_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedStructureState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedStructureState_default___closed__0;
static lean_once_cell_t l_Lean_instInhabitedStructureState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedStructureState_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedStructureState_default;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_instInhabitedStructureState;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___closed__0_value;
static const lean_array_object l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__3_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Structure"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__4_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__5_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(182, 99, 41, 156, 128, 75, 220, 191)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__6_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(95, 65, 245, 208, 160, 42, 187, 12)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__9_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(18, 218, 80, 170, 109, 89, 69, 212)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "structureExt"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__10_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__11_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(159, 77, 126, 118, 66, 118, 83, 124)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Structure_0__Lean_initFn___lam__3_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_structureExt;
static const lean_array_object l_Lean_instInhabitedStructureDescr_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureDescr_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedStructureDescr_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedStructureDescr_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureDescr_default = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureDescr = (const lean_object*)&l_Lean_instInhabitedStructureDescr_default___closed__1_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_registerStructure_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_registerStructure_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerStructure___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_registerStructure___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerStructure___closed__0;
static const lean_array_object l_Lean_registerStructure___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_registerStructure___closed__1 = (const lean_object*)&l_Lean_registerStructure___closed__1_value;
static const lean_string_object l_Lean_registerStructure___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Structure"};
static const lean_object* l_Lean_registerStructure___closed__2 = (const lean_object*)&l_Lean_registerStructure___closed__2_value;
static const lean_string_object l_Lean_registerStructure___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.registerStructure"};
static const lean_object* l_Lean_registerStructure___closed__3 = (const lean_object*)&l_Lean_registerStructure___closed__3_value;
static const lean_string_object l_Lean_registerStructure___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "structure `"};
static const lean_object* l_Lean_registerStructure___closed__4 = (const lean_object*)&l_Lean_registerStructure___closed__4_value;
static const lean_string_object l_Lean_registerStructure___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "` is already registered"};
static const lean_object* l_Lean_registerStructure___closed__5 = (const lean_object*)&l_Lean_registerStructure___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_registerStructure(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_setStructureParents___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "cannot set structure parents for `"};
static const lean_object* l_Lean_setStructureParents___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_setStructureParents___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_setStructureParents___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setStructureParents___redArg___lam__0___closed__1;
static const lean_string_object l_Lean_setStructureParents___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "`, structure not defined in current module"};
static const lean_object* l_Lean_setStructureParents___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_setStructureParents___redArg___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_setStructureParents___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setStructureParents___redArg___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_setStructureParents___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_setStructureParents___redArg___closed__0 = (const lean_object*)&l_Lean_setStructureParents___redArg___closed__0_value;
static const lean_closure_object l_Lean_setStructureParents___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_hash___override___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_setStructureParents___redArg___closed__1 = (const lean_object*)&l_Lean_setStructureParents___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setStructureParents(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureInfo_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureInfo_spec__0(lean_object*);
static const lean_string_object l_Lean_getStructureInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.getStructureInfo"};
static const lean_object* l_Lean_getStructureInfo___closed__0 = (const lean_object*)&l_Lean_getStructureInfo___closed__0_value;
static const lean_string_object l_Lean_getStructureInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "structure expected"};
static const lean_object* l_Lean_getStructureInfo___closed__1 = (const lean_object*)&l_Lean_getStructureInfo___closed__1_value;
static lean_once_cell_t l_Lean_getStructureInfo___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getStructureInfo___closed__2;
LEAN_EXPORT lean_object* l_Lean_getStructureInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_o_o_o_o_u8 l_panic___at___00Lean_getStructureCtor_spec__0___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureCtor_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureCtor_spec__0___unboxed___boxed(lean_object*);
static const lean_string_object l_Lean_getStructureCtor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.getStructureCtor"};
static const lean_object* l_Lean_getStructureCtor___closed__0 = (const lean_object*)&l_Lean_getStructureCtor___closed__0_value;
static lean_once_cell_t l_Lean_getStructureCtor___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getStructureCtor___closed__1;
static const lean_string_object l_Lean_getStructureCtor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "ill-formed environment"};
static const lean_object* l_Lean_getStructureCtor___closed__2 = (const lean_object*)&l_Lean_getStructureCtor___closed__2_value;
static lean_once_cell_t l_Lean_getStructureCtor___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getStructureCtor___closed__3;
LEAN_EXPORT lean_struct_o_o_o_o_o_o_o_u8 l_Lean_getStructureCtor___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureCtor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureCtor___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureFields(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getFieldInfo_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isSubobjectField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureParentInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureSubobjects(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_findField_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_findField_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_findField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findField_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkFlatCtorOfStructCtorName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "_flat_ctor"};
static const lean_object* l_Lean_mkFlatCtorOfStructCtorName___closed__0 = (const lean_object*)&l_Lean_mkFlatCtorOfStructCtorName___closed__0_value;
static const lean_ctor_object l_Lean_mkFlatCtorOfStructCtorName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkFlatCtorOfStructCtorName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(72, 244, 96, 108, 193, 103, 182, 1)}};
static const lean_object* l_Lean_mkFlatCtorOfStructCtorName___closed__1 = (const lean_object*)&l_Lean_mkFlatCtorOfStructCtorName___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkFlatCtorOfStructCtorName(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isStructure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isStructure___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getProjFnForField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getProjFnInfoForField_x3f(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkDefaultFnOfProjFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_default"};
static const lean_object* l_Lean_mkDefaultFnOfProjFn___closed__0 = (const lean_object*)&l_Lean_mkDefaultFnOfProjFn___closed__0_value;
static const lean_ctor_object l_Lean_mkDefaultFnOfProjFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkDefaultFnOfProjFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(150, 118, 55, 225, 252, 34, 96, 112)}};
static const lean_object* l_Lean_mkDefaultFnOfProjFn___closed__1 = (const lean_object*)&l_Lean_mkDefaultFnOfProjFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkDefaultFnOfProjFn(lean_object*);
static const lean_string_object l_Lean_mkInheritedDefaultFnOfProjFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "_inherited_default"};
static const lean_object* l_Lean_mkInheritedDefaultFnOfProjFn___closed__0 = (const lean_object*)&l_Lean_mkInheritedDefaultFnOfProjFn___closed__0_value;
static const lean_ctor_object l_Lean_mkInheritedDefaultFnOfProjFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkInheritedDefaultFnOfProjFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(85, 137, 199, 23, 68, 254, 123, 5)}};
static const lean_object* l_Lean_mkInheritedDefaultFnOfProjFn___closed__1 = (const lean_object*)&l_Lean_mkInheritedDefaultFnOfProjFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkInheritedDefaultFnOfProjFn(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_getDefaultFnForField_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkDefaultFnOfProjFn, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getDefaultFnForField_x3f___closed__0 = (const lean_object*)&l_Lean_getDefaultFnForField_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getDefaultFnForField_x3f(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_getEffectiveDefaultFnForField_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkInheritedDefaultFnOfProjFn, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getEffectiveDefaultFnForField_x3f___closed__0 = (const lean_object*)&l_Lean_getEffectiveDefaultFnForField_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getEffectiveDefaultFnForField_x3f(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkAutoParamFnOfProjFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "_autoParam"};
static const lean_object* l_Lean_mkAutoParamFnOfProjFn___closed__0 = (const lean_object*)&l_Lean_mkAutoParamFnOfProjFn___closed__0_value;
static const lean_ctor_object l_Lean_mkAutoParamFnOfProjFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkAutoParamFnOfProjFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(126, 175, 123, 123, 31, 136, 163, 222)}};
static const lean_object* l_Lean_mkAutoParamFnOfProjFn___closed__1 = (const lean_object*)&l_Lean_mkAutoParamFnOfProjFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkAutoParamFnOfProjFn(lean_object*);
static const lean_closure_object l_Lean_getAutoParamFnForField_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkAutoParamFnOfProjFn, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getAutoParamFnForField_x3f___closed__0 = (const lean_object*)&l_Lean_getAutoParamFnForField_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getAutoParamFnForField_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___usize(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___usize(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_hasEta(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasEta___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isNonRecStructure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isNonRecStructure___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getNonRecStructureCtor_x3f_spec__0(lean_object*);
static const lean_string_object l_Lean_getNonRecStructureCtor_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.getNonRecStructureCtor\?"};
static const lean_object* l_Lean_getNonRecStructureCtor_x3f___closed__0 = (const lean_object*)&l_Lean_getNonRecStructureCtor_x3f___closed__0_value;
static lean_once_cell_t l_Lean_getNonRecStructureCtor_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getNonRecStructureCtor_x3f___closed__1;
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureCtor_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureNumFields(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedStructureResolutionState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedStructureResolutionState_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedStructureResolutionState_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedStructureResolutionState;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "structureResolutionExt"};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__3_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__1_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(237, 224, 121, 249, 250, 207, 252, 156)}};
static const lean_object* l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_structureResolutionExt;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict_default = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderConflict = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderConflict_default___closed__1_value;
static const lean_array_object l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0_value;
static const lean_array_object l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1_value;
static const lean_ctor_object l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1_value)}};
static const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2 = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult_default = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedStructureResolutionOrderResult = (const lean_object*)&l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5_value;
static const lean_closure_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6_value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__0_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__1_value)}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7_value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5_value)}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8_value;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__8_value),((lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6_value)}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9_value;
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0;
static const lean_ctor_object l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1 = (const lean_object*)&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__10___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_lt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14___boxed(lean_object**);
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_mergeStructureResolutionOrders___redArg___lam__3___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__3___unboxed___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_computeStructureResolutionOrder___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_computeStructureResolutionOrder___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_computeStructureResolutionOrder___redArg___closed__0 = (const lean_object*)&l_Lean_computeStructureResolutionOrder___redArg___closed__0_value;
static const lean_closure_object l_Lean_mergeStructureResolutionOrders___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mergeStructureResolutionOrders___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___closed__0 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___closed__0_value;
static const lean_closure_object l_Lean_mergeStructureResolutionOrders___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mergeStructureResolutionOrders___redArg___lam__1, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___closed__0_value)} };
static const lean_object* l_Lean_mergeStructureResolutionOrders___redArg___closed__1 = (const lean_object*)&l_Lean_mergeStructureResolutionOrders___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_getStructureResolutionOrder___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_getStructureResolutionOrder___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_getStructureResolutionOrder___redArg___closed__0 = (const lean_object*)&l_Lean_getStructureResolutionOrder___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(lean_object* v_x_13_, lean_object* v_x_14_){
_start:
{
if (lean_obj_tag(v_x_13_) == 0)
{
lean_object* v___x_15_; 
v___x_15_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1));
return v___x_15_;
}
else
{
lean_object* v_val_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v_val_16_ = lean_ctor_get(v_x_13_, 0);
lean_inc(v_val_16_);
lean_dec_ref_known(v_x_13_, 1);
v___x_17_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3));
v___x_18_ = lean_unsigned_to_nat(1024u);
v___x_19_ = l_Lean_Name_reprPrec(v_val_16_, v___x_18_);
v___x_20_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_20_, 0, v___x_17_);
lean_ctor_set(v___x_20_, 1, v___x_19_);
v___x_21_ = l_Repr_addAppParen(v___x_20_, v_x_14_);
return v___x_21_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___boxed(lean_object* v_x_22_, lean_object* v_x_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(v_x_22_, v_x_23_);
lean_dec(v_x_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1(lean_object* v_x_25_, lean_object* v_x_26_){
_start:
{
if (lean_obj_tag(v_x_25_) == 0)
{
lean_object* v___x_27_; 
v___x_27_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__1));
return v___x_27_;
}
else
{
lean_object* v_val_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v_val_28_ = lean_ctor_get(v_x_25_, 0);
lean_inc(v_val_28_);
lean_dec_ref_known(v_x_25_, 1);
v___x_29_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0___closed__3));
v___x_30_ = lean_unsigned_to_nat(1024u);
v___x_31_ = l_Lean_instReprExpr_repr(v_val_28_, v___x_30_);
v___x_32_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_32_, 0, v___x_29_);
lean_ctor_set(v___x_32_, 1, v___x_31_);
v___x_33_ = l_Repr_addAppParen(v___x_32_, v_x_26_);
return v___x_33_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1___boxed(lean_object* v_x_34_, lean_object* v_x_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1(v_x_34_, v_x_35_);
lean_dec(v_x_35_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_instReprStructureFieldInfo_repr_spec__2(lean_object* v_a_37_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = lean_nat_to_int(v_a_37_);
return v___x_38_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = lean_unsigned_to_nat(13u);
v___x_53_ = lean_nat_to_int(v___x_52_);
return v___x_53_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_60_ = lean_unsigned_to_nat(10u);
v___x_61_ = lean_nat_to_int(v___x_60_);
return v___x_61_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_unsigned_to_nat(14u);
v___x_66_ = lean_nat_to_int(v___x_65_);
return v___x_66_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_74_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__0));
v___x_75_ = lean_string_length(v___x_74_);
return v___x_75_;
}
}
static lean_object* _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22(void){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_76_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__21);
v___x_77_ = lean_nat_to_int(v___x_76_);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___redArg(lean_object* v_x_82_){
_start:
{
lean_object* v_fieldName_83_; lean_object* v_projFn_84_; lean_object* v_subobject_x3f_85_; uint8_t v_binderInfo_86_; lean_object* v_autoParam_x3f_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; uint8_t v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v_fieldName_83_ = lean_ctor_get(v_x_82_, 0);
lean_inc(v_fieldName_83_);
v_projFn_84_ = lean_ctor_get(v_x_82_, 1);
lean_inc(v_projFn_84_);
v_subobject_x3f_85_ = lean_ctor_get(v_x_82_, 2);
lean_inc(v_subobject_x3f_85_);
v_binderInfo_86_ = lean_ctor_get_uint8(v_x_82_, sizeof(void*)*4);
v_autoParam_x3f_87_ = lean_ctor_get(v_x_82_, 3);
lean_inc(v_autoParam_x3f_87_);
lean_dec_ref(v_x_82_);
v___x_88_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__5));
v___x_89_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__6));
v___x_90_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__7);
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = l_Lean_Name_reprPrec(v_fieldName_83_, v___x_91_);
v___x_93_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_90_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
v___x_94_ = 0;
v___x_95_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_95_, 0, v___x_93_);
lean_ctor_set_uint8(v___x_95_, sizeof(void*)*1, v___x_94_);
v___x_96_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_96_, 0, v___x_89_);
lean_ctor_set(v___x_96_, 1, v___x_95_);
v___x_97_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__9));
v___x_98_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_98_, 0, v___x_96_);
lean_ctor_set(v___x_98_, 1, v___x_97_);
v___x_99_ = lean_box(1);
v___x_100_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_100_, 0, v___x_98_);
lean_ctor_set(v___x_100_, 1, v___x_99_);
v___x_101_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__11));
v___x_102_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_102_, 0, v___x_100_);
lean_ctor_set(v___x_102_, 1, v___x_101_);
v___x_103_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_103_, 0, v___x_102_);
lean_ctor_set(v___x_103_, 1, v___x_88_);
v___x_104_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__12);
v___x_105_ = l_Lean_Name_reprPrec(v_projFn_84_, v___x_91_);
v___x_106_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_106_, 0, v___x_104_);
lean_ctor_set(v___x_106_, 1, v___x_105_);
v___x_107_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_107_, 0, v___x_106_);
lean_ctor_set_uint8(v___x_107_, sizeof(void*)*1, v___x_94_);
v___x_108_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_108_, 0, v___x_103_);
lean_ctor_set(v___x_108_, 1, v___x_107_);
v___x_109_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_109_, 0, v___x_108_);
lean_ctor_set(v___x_109_, 1, v___x_97_);
v___x_110_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_110_, 0, v___x_109_);
lean_ctor_set(v___x_110_, 1, v___x_99_);
v___x_111_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__14));
v___x_112_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_112_, 0, v___x_110_);
lean_ctor_set(v___x_112_, 1, v___x_111_);
v___x_113_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_113_, 0, v___x_112_);
lean_ctor_set(v___x_113_, 1, v___x_88_);
v___x_114_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__15);
v___x_115_ = l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__0(v_subobject_x3f_85_, v___x_91_);
v___x_116_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_116_, 0, v___x_114_);
lean_ctor_set(v___x_116_, 1, v___x_115_);
v___x_117_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_117_, 0, v___x_116_);
lean_ctor_set_uint8(v___x_117_, sizeof(void*)*1, v___x_94_);
v___x_118_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_118_, 0, v___x_113_);
lean_ctor_set(v___x_118_, 1, v___x_117_);
v___x_119_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_119_, 0, v___x_118_);
lean_ctor_set(v___x_119_, 1, v___x_97_);
v___x_120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_120_, 0, v___x_119_);
lean_ctor_set(v___x_120_, 1, v___x_99_);
v___x_121_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__17));
v___x_122_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_122_, 0, v___x_120_);
lean_ctor_set(v___x_122_, 1, v___x_121_);
v___x_123_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_123_, 0, v___x_122_);
lean_ctor_set(v___x_123_, 1, v___x_88_);
v___x_124_ = l_Lean_instReprBinderInfo_repr(v_binderInfo_86_, v___x_91_);
v___x_125_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_114_);
lean_ctor_set(v___x_125_, 1, v___x_124_);
v___x_126_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_126_, 0, v___x_125_);
lean_ctor_set_uint8(v___x_126_, sizeof(void*)*1, v___x_94_);
v___x_127_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_127_, 0, v___x_123_);
lean_ctor_set(v___x_127_, 1, v___x_126_);
v___x_128_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
lean_ctor_set(v___x_128_, 1, v___x_97_);
v___x_129_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_129_, 0, v___x_128_);
lean_ctor_set(v___x_129_, 1, v___x_99_);
v___x_130_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__19));
v___x_131_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_131_, 0, v___x_129_);
lean_ctor_set(v___x_131_, 1, v___x_130_);
v___x_132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_131_);
lean_ctor_set(v___x_132_, 1, v___x_88_);
v___x_133_ = l_Option_repr___at___00Lean_instReprStructureFieldInfo_repr_spec__1(v_autoParam_x3f_87_, v___x_91_);
v___x_134_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_134_, 0, v___x_114_);
lean_ctor_set(v___x_134_, 1, v___x_133_);
v___x_135_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_135_, 0, v___x_134_);
lean_ctor_set_uint8(v___x_135_, sizeof(void*)*1, v___x_94_);
v___x_136_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_136_, 0, v___x_132_);
lean_ctor_set(v___x_136_, 1, v___x_135_);
v___x_137_ = lean_obj_once(&l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22, &l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22_once, _init_l_Lean_instReprStructureFieldInfo_repr___redArg___closed__22);
v___x_138_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__23));
v___x_139_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_139_, 0, v___x_138_);
lean_ctor_set(v___x_139_, 1, v___x_136_);
v___x_140_ = ((lean_object*)(l_Lean_instReprStructureFieldInfo_repr___redArg___closed__24));
v___x_141_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_141_, 0, v___x_139_);
lean_ctor_set(v___x_141_, 1, v___x_140_);
v___x_142_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_142_, 0, v___x_137_);
lean_ctor_set(v___x_142_, 1, v___x_141_);
v___x_143_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_143_, 0, v___x_142_);
lean_ctor_set_uint8(v___x_143_, sizeof(void*)*1, v___x_94_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr(lean_object* v_x_144_, lean_object* v_prec_145_){
_start:
{
lean_object* v___x_146_; 
v___x_146_ = l_Lean_instReprStructureFieldInfo_repr___redArg(v_x_144_);
return v___x_146_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprStructureFieldInfo_repr___boxed(lean_object* v_x_147_, lean_object* v_prec_148_){
_start:
{
lean_object* v_res_149_; 
v_res_149_ = l_Lean_instReprStructureFieldInfo_repr(v_x_147_, v_prec_148_);
lean_dec(v_prec_148_);
return v_res_149_;
}
}
LEAN_EXPORT uint8_t l_Lean_StructureFieldInfo_lt(lean_object* v_i_u2081_152_, lean_object* v_i_u2082_153_){
_start:
{
lean_object* v_fieldName_154_; lean_object* v_fieldName_155_; uint8_t v___x_156_; 
v_fieldName_154_ = lean_ctor_get(v_i_u2081_152_, 0);
v_fieldName_155_ = lean_ctor_get(v_i_u2082_153_, 0);
v___x_156_ = l_Lean_Name_quickLt(v_fieldName_154_, v_fieldName_155_);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_StructureFieldInfo_lt___boxed(lean_object* v_i_u2081_157_, lean_object* v_i_u2082_158_){
_start:
{
uint8_t v_res_159_; lean_object* v_r_160_; 
v_res_159_ = l_Lean_StructureFieldInfo_lt(v_i_u2081_157_, v_i_u2082_158_);
lean_dec_ref(v_i_u2082_158_);
lean_dec_ref(v_i_u2081_157_);
v_r_160_ = lean_box(v_res_159_);
return v_r_160_;
}
}
LEAN_EXPORT uint8_t l_Lean_StructureInfo_lt(lean_object* v_i_u2081_173_, lean_object* v_i_u2082_174_){
_start:
{
lean_object* v_structName_175_; lean_object* v_structName_176_; uint8_t v___x_177_; 
v_structName_175_ = lean_ctor_get(v_i_u2081_173_, 0);
v_structName_176_ = lean_ctor_get(v_i_u2082_174_, 0);
v___x_177_ = l_Lean_Name_quickLt(v_structName_175_, v_structName_176_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_StructureInfo_lt___boxed(lean_object* v_i_u2081_178_, lean_object* v_i_u2082_179_){
_start:
{
uint8_t v_res_180_; lean_object* v_r_181_; 
v_res_180_ = l_Lean_StructureInfo_lt(v_i_u2081_178_, v_i_u2082_179_);
lean_dec_ref(v_i_u2082_179_);
lean_dec_ref(v_i_u2081_178_);
v_r_181_ = lean_box(v_res_180_);
return v_r_181_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(lean_object* v_as_182_, lean_object* v_k_183_, lean_object* v_x_184_, lean_object* v_x_185_){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v_m_188_; lean_object* v_a_189_; uint8_t v___x_190_; 
v___x_186_ = lean_nat_add(v_x_184_, v_x_185_);
v___x_187_ = lean_unsigned_to_nat(1u);
v_m_188_ = lean_nat_shiftr(v___x_186_, v___x_187_);
lean_dec(v___x_186_);
v_a_189_ = lean_array_fget_borrowed(v_as_182_, v_m_188_);
v___x_190_ = l_Lean_StructureFieldInfo_lt(v_a_189_, v_k_183_);
if (v___x_190_ == 0)
{
uint8_t v___x_191_; 
lean_dec(v_x_185_);
v___x_191_ = l_Lean_StructureFieldInfo_lt(v_k_183_, v_a_189_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; 
lean_dec(v_m_188_);
lean_dec(v_x_184_);
lean_inc(v_a_189_);
v___x_192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_192_, 0, v_a_189_);
return v___x_192_;
}
else
{
lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_193_ = lean_unsigned_to_nat(0u);
v___x_194_ = lean_nat_dec_eq(v_m_188_, v___x_193_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; uint8_t v___x_196_; 
v___x_195_ = lean_nat_sub(v_m_188_, v___x_187_);
lean_dec(v_m_188_);
v___x_196_ = lean_nat_dec_lt(v___x_195_, v_x_184_);
if (v___x_196_ == 0)
{
v_x_185_ = v___x_195_;
goto _start;
}
else
{
lean_object* v___x_198_; 
lean_dec(v___x_195_);
lean_dec(v_x_184_);
v___x_198_ = lean_box(0);
return v___x_198_;
}
}
else
{
lean_object* v___x_199_; 
lean_dec(v_m_188_);
lean_dec(v_x_184_);
v___x_199_ = lean_box(0);
return v___x_199_;
}
}
}
else
{
lean_object* v___x_200_; uint8_t v___x_201_; 
lean_dec(v_x_184_);
v___x_200_ = lean_nat_add(v_m_188_, v___x_187_);
lean_dec(v_m_188_);
v___x_201_ = lean_nat_dec_le(v___x_200_, v_x_185_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; 
lean_dec(v___x_200_);
lean_dec(v_x_185_);
v___x_202_ = lean_box(0);
return v___x_202_;
}
else
{
v_x_184_ = v___x_200_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg___boxed(lean_object* v_as_204_, lean_object* v_k_205_, lean_object* v_x_206_, lean_object* v_x_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_as_204_, v_k_205_, v_x_206_, v_x_207_);
lean_dec_ref(v_k_205_);
lean_dec_ref(v_as_204_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f(lean_object* v_info_209_, lean_object* v_i_210_){
_start:
{
lean_object* v_fieldNames_211_; lean_object* v_fieldInfo_212_; lean_object* v___x_213_; uint8_t v___x_214_; 
v_fieldNames_211_ = lean_ctor_get(v_info_209_, 1);
v_fieldInfo_212_ = lean_ctor_get(v_info_209_, 2);
v___x_213_ = lean_array_get_size(v_fieldNames_211_);
v___x_214_ = lean_nat_dec_lt(v_i_210_, v___x_213_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; 
v___x_215_ = lean_box(0);
return v___x_215_;
}
else
{
lean_object* v___x_216_; lean_object* v___x_217_; uint8_t v___x_218_; 
v___x_216_ = lean_unsigned_to_nat(0u);
v___x_217_ = lean_array_get_size(v_fieldInfo_212_);
v___x_218_ = lean_nat_dec_lt(v___x_216_, v___x_217_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; 
v___x_219_ = lean_box(0);
return v___x_219_;
}
else
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_220_ = lean_box(0);
v___x_221_ = lean_unsigned_to_nat(1u);
v___x_222_ = lean_nat_sub(v___x_217_, v___x_221_);
v___x_223_ = lean_nat_dec_le(v___x_216_, v___x_222_);
if (v___x_223_ == 0)
{
lean_dec(v___x_222_);
return v___x_220_;
}
else
{
lean_object* v_fieldName_224_; lean_object* v___x_225_; uint8_t v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v_fieldName_224_ = lean_array_fget_borrowed(v_fieldNames_211_, v_i_210_);
v___x_225_ = lean_box(0);
v___x_226_ = 0;
lean_inc(v_fieldName_224_);
v___x_227_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_227_, 0, v_fieldName_224_);
lean_ctor_set(v___x_227_, 1, v___x_225_);
lean_ctor_set(v___x_227_, 2, v___x_220_);
lean_ctor_set(v___x_227_, 3, v___x_220_);
lean_ctor_set_uint8(v___x_227_, sizeof(void*)*4, v___x_226_);
v___x_228_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_fieldInfo_212_, v___x_227_, v___x_216_, v___x_222_);
lean_dec_ref_known(v___x_227_, 4);
if (lean_obj_tag(v___x_228_) == 0)
{
return v___x_220_;
}
else
{
lean_object* v_val_229_; lean_object* v___x_231_; uint8_t v_isShared_232_; uint8_t v_isSharedCheck_237_; 
v_val_229_ = lean_ctor_get(v___x_228_, 0);
v_isSharedCheck_237_ = !lean_is_exclusive(v___x_228_);
if (v_isSharedCheck_237_ == 0)
{
v___x_231_ = v___x_228_;
v_isShared_232_ = v_isSharedCheck_237_;
goto v_resetjp_230_;
}
else
{
lean_inc(v_val_229_);
lean_dec(v___x_228_);
v___x_231_ = lean_box(0);
v_isShared_232_ = v_isSharedCheck_237_;
goto v_resetjp_230_;
}
v_resetjp_230_:
{
lean_object* v_projFn_233_; lean_object* v___x_235_; 
v_projFn_233_ = lean_ctor_get(v_val_229_, 1);
lean_inc(v_projFn_233_);
lean_dec(v_val_229_);
if (v_isShared_232_ == 0)
{
lean_ctor_set(v___x_231_, 0, v_projFn_233_);
v___x_235_ = v___x_231_;
goto v_reusejp_234_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v_projFn_233_);
v___x_235_ = v_reuseFailAlloc_236_;
goto v_reusejp_234_;
}
v_reusejp_234_:
{
return v___x_235_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_StructureInfo_getProjFn_x3f___boxed(lean_object* v_info_238_, lean_object* v_i_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l_Lean_StructureInfo_getProjFn_x3f(v_info_238_, v_i_239_);
lean_dec(v_i_239_);
lean_dec_ref(v_info_238_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0(lean_object* v_as_241_, lean_object* v_k_242_, lean_object* v_x_243_, lean_object* v_x_244_, lean_object* v_x_245_){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_as_241_, v_k_242_, v_x_243_, v_x_244_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___boxed(lean_object* v_as_247_, lean_object* v_k_248_, lean_object* v_x_249_, lean_object* v_x_250_, lean_object* v_x_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0(v_as_247_, v_k_248_, v_x_249_, v_x_250_, v_x_251_);
lean_dec_ref(v_k_248_);
lean_dec_ref(v_as_247_);
return v_res_252_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureState_default___closed__0(void){
_start:
{
lean_object* v___x_253_; 
v___x_253_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_253_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureState_default___closed__1(void){
_start:
{
lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_254_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__0, &l_Lean_instInhabitedStructureState_default___closed__0_once, _init_l_Lean_instInhabitedStructureState_default___closed__0);
v___x_255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_255_, 0, v___x_254_);
return v___x_255_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureState_default(void){
_start:
{
lean_object* v___x_256_; 
v___x_256_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__1, &l_Lean_instInhabitedStructureState_default___closed__1_once, _init_l_Lean_instInhabitedStructureState_default___closed__1);
return v___x_256_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_instInhabitedStructureState(void){
_start:
{
lean_object* v___x_257_; 
v___x_257_ = l_Lean_instInhabitedStructureState_default;
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object* v_x_258_){
_start:
{
lean_object* v___x_259_; 
v___x_259_ = lean_box(0);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object* v_x_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(v_x_260_);
lean_dec_ref(v_x_260_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__1(size_t v_sz_262_, size_t v_i_263_, lean_object* v_bs_264_){
_start:
{
uint8_t v___x_265_; 
v___x_265_ = lean_usize_dec_lt(v_i_263_, v_sz_262_);
if (v___x_265_ == 0)
{
return v_bs_264_;
}
else
{
lean_object* v_v_266_; lean_object* v_snd_267_; lean_object* v___x_268_; lean_object* v_bs_x27_269_; size_t v___x_270_; size_t v___x_271_; lean_object* v___x_272_; 
v_v_266_ = lean_array_uget_borrowed(v_bs_264_, v_i_263_);
v_snd_267_ = lean_ctor_get(v_v_266_, 1);
lean_inc(v_snd_267_);
v___x_268_ = lean_unsigned_to_nat(0u);
v_bs_x27_269_ = lean_array_uset(v_bs_264_, v_i_263_, v___x_268_);
v___x_270_ = ((size_t)1ULL);
v___x_271_ = lean_usize_add(v_i_263_, v___x_270_);
v___x_272_ = lean_array_uset(v_bs_x27_269_, v_i_263_, v_snd_267_);
v_i_263_ = v___x_271_;
v_bs_264_ = v___x_272_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__1___boxed(lean_object* v_sz_274_, lean_object* v_i_275_, lean_object* v_bs_276_){
_start:
{
size_t v_sz_boxed_277_; size_t v_i_boxed_278_; lean_object* v_res_279_; 
v_sz_boxed_277_ = lean_unbox_usize(v_sz_274_);
lean_dec(v_sz_274_);
v_i_boxed_278_ = lean_unbox_usize(v_i_275_);
lean_dec(v_i_275_);
v_res_279_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__1(v_sz_boxed_277_, v_i_boxed_278_, v_bs_276_);
return v_res_279_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___redArg___lam__0(lean_object* v_f_280_, lean_object* v_x1_281_, lean_object* v_x2_282_, lean_object* v_x3_283_){
_start:
{
lean_object* v___x_284_; 
v___x_284_ = lean_apply_3(v_f_280_, v_x1_281_, v_x2_282_, v_x3_283_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg___usize(lean_object* v_f_285_, lean_object* v_keys_286_, lean_object* v_vals_287_, size_t v_i_288_, lean_object* v_acc_289_){
_start:
{
size_t v___x_290_; uint8_t v___x_291_; 
v___x_290_ = lean_array_size(v_keys_286_);
v___x_291_ = lean_usize_dec_lt(v_i_288_, v___x_290_);
if (v___x_291_ == 0)
{
lean_dec(v_f_285_);
return v_acc_289_;
}
else
{
lean_object* v_k_292_; lean_object* v_v_293_; lean_object* v___x_294_; size_t v___x_295_; size_t v___x_296_; 
v_k_292_ = lean_array_uget_borrowed(v_keys_286_, v_i_288_);
v_v_293_ = lean_array_uget_borrowed(v_vals_287_, v_i_288_);
lean_inc(v_f_285_);
lean_inc(v_v_293_);
lean_inc(v_k_292_);
v___x_294_ = lean_apply_3(v_f_285_, v_acc_289_, v_k_292_, v_v_293_);
v___x_295_ = ((size_t)1ULL);
v___x_296_ = lean_usize_add(v_i_288_, v___x_295_);
v_i_288_ = v___x_296_;
v_acc_289_ = v___x_294_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg(lean_object* v_f_298_, lean_object* v_keys_299_, lean_object* v_vals_300_, lean_object* v_i_301_, lean_object* v_acc_302_){
_start:
{
uint8_t v___x_303_; 
v___x_303_ = lean_is_scalar(v_i_301_);
if (v___x_303_ == 0)
{
lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_304_ = lean_array_get_size(v_keys_299_);
v___x_305_ = lean_nat_dec_lt(v_i_301_, v___x_304_);
if (v___x_305_ == 0)
{
lean_dec(v_i_301_);
lean_dec(v_f_298_);
return v_acc_302_;
}
else
{
lean_object* v_k_306_; lean_object* v_v_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
v_k_306_ = lean_array_fget_borrowed(v_keys_299_, v_i_301_);
v_v_307_ = lean_array_fget_borrowed(v_vals_300_, v_i_301_);
lean_inc(v_f_298_);
lean_inc(v_v_307_);
lean_inc(v_k_306_);
v___x_308_ = lean_apply_3(v_f_298_, v_acc_302_, v_k_306_, v_v_307_);
v___x_309_ = lean_unsigned_to_nat(1u);
v___x_310_ = lean_nat_add(v_i_301_, v___x_309_);
lean_dec(v_i_301_);
v_i_301_ = v___x_310_;
v_acc_302_ = v___x_308_;
goto _start;
}
}
else
{
size_t v___x_312_; lean_object* v___x_313_; 
v___x_312_ = lean_usize_of_nat(v_i_301_);
lean_dec(v_i_301_);
v___x_313_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg___usize(v_f_298_, v_keys_299_, v_vals_300_, v___x_312_, v_acc_302_);
return v___x_313_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg___usize___boxed(lean_object* v_f_314_, lean_object* v_keys_315_, lean_object* v_vals_316_, lean_object* v_i_317_, lean_object* v_acc_318_){
_start:
{
size_t v_i_boxed_319_; lean_object* v_res_320_; 
v_i_boxed_319_ = lean_unbox_usize(v_i_317_);
lean_dec(v_i_317_);
v_res_320_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg___usize(v_f_314_, v_keys_315_, v_vals_316_, v_i_boxed_319_, v_acc_318_);
lean_dec_ref(v_vals_316_);
lean_dec_ref(v_keys_315_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg___boxed(lean_object* v_f_321_, lean_object* v_keys_322_, lean_object* v_vals_323_, lean_object* v_i_324_, lean_object* v_acc_325_){
_start:
{
lean_object* v_res_326_; 
v_res_326_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg(v_f_321_, v_keys_322_, v_vals_323_, v_i_324_, v_acc_325_);
lean_dec_ref(v_vals_323_);
lean_dec_ref(v_keys_322_);
return v_res_326_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg(lean_object* v_f_327_, lean_object* v_as_328_, size_t v_i_329_, size_t v_stop_330_, lean_object* v_b_331_){
_start:
{
uint8_t v___x_332_; 
v___x_332_ = lean_usize_dec_eq(v_i_329_, v_stop_330_);
if (v___x_332_ == 0)
{
lean_object* v___y_334_; lean_object* v___x_338_; 
v___x_338_ = lean_array_uget_borrowed(v_as_328_, v_i_329_);
switch(lean_obj_tag(v___x_338_))
{
case 0:
{
lean_object* v_key_339_; lean_object* v_val_340_; lean_object* v___x_341_; 
v_key_339_ = lean_ctor_get(v___x_338_, 0);
v_val_340_ = lean_ctor_get(v___x_338_, 1);
lean_inc(v_f_327_);
lean_inc(v_val_340_);
lean_inc(v_key_339_);
v___x_341_ = lean_apply_3(v_f_327_, v_b_331_, v_key_339_, v_val_340_);
v___y_334_ = v___x_341_;
goto v___jp_333_;
}
case 1:
{
lean_object* v_node_342_; lean_object* v___x_343_; 
v_node_342_ = lean_ctor_get(v___x_338_, 0);
lean_inc(v_f_327_);
v___x_343_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_327_, v_node_342_, v_b_331_);
v___y_334_ = v___x_343_;
goto v___jp_333_;
}
default: 
{
v___y_334_ = v_b_331_;
goto v___jp_333_;
}
}
v___jp_333_:
{
size_t v___x_335_; size_t v___x_336_; 
v___x_335_ = ((size_t)1ULL);
v___x_336_ = lean_usize_add(v_i_329_, v___x_335_);
v_i_329_ = v___x_336_;
v_b_331_ = v___y_334_;
goto _start;
}
}
else
{
lean_dec(v_f_327_);
return v_b_331_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(lean_object* v_f_344_, lean_object* v_x_345_, lean_object* v_x_346_){
_start:
{
if (lean_obj_tag(v_x_345_) == 0)
{
lean_object* v_es_347_; lean_object* v___x_348_; lean_object* v___x_349_; uint8_t v___x_350_; 
v_es_347_ = lean_ctor_get(v_x_345_, 0);
v___x_348_ = lean_unsigned_to_nat(0u);
v___x_349_ = lean_array_get_size(v_es_347_);
v___x_350_ = lean_nat_dec_lt(v___x_348_, v___x_349_);
if (v___x_350_ == 0)
{
lean_dec(v_f_344_);
return v_x_346_;
}
else
{
size_t v___x_351_; size_t v___x_352_; lean_object* v___x_353_; 
v___x_351_ = ((size_t)0ULL);
v___x_352_ = lean_usize_of_nat(v___x_349_);
v___x_353_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg(v_f_344_, v_es_347_, v___x_351_, v___x_352_, v_x_346_);
return v___x_353_;
}
}
else
{
lean_object* v_ks_354_; lean_object* v_vs_355_; lean_object* v___x_356_; lean_object* v___x_357_; 
v_ks_354_ = lean_ctor_get(v_x_345_, 0);
v_vs_355_ = lean_ctor_get(v_x_345_, 1);
v___x_356_ = lean_unsigned_to_nat(0u);
v___x_357_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg(v_f_344_, v_ks_354_, v_vs_355_, v___x_356_, v_x_346_);
return v___x_357_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg___boxed(lean_object* v_f_358_, lean_object* v_x_359_, lean_object* v_x_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_358_, v_x_359_, v_x_360_);
lean_dec_ref(v_x_359_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg___boxed(lean_object* v_f_362_, lean_object* v_as_363_, lean_object* v_i_364_, lean_object* v_stop_365_, lean_object* v_b_366_){
_start:
{
size_t v_i_boxed_367_; size_t v_stop_boxed_368_; lean_object* v_res_369_; 
v_i_boxed_367_ = lean_unbox_usize(v_i_364_);
lean_dec(v_i_364_);
v_stop_boxed_368_ = lean_unbox_usize(v_stop_365_);
lean_dec(v_stop_365_);
v_res_369_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg(v_f_362_, v_as_363_, v_i_boxed_367_, v_stop_boxed_368_, v_b_366_);
lean_dec_ref(v_as_363_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___redArg(lean_object* v_map_370_, lean_object* v_f_371_, lean_object* v_init_372_){
_start:
{
lean_object* v___f_373_; lean_object* v___x_374_; 
v___f_373_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___redArg___lam__0), 4, 1);
lean_closure_set(v___f_373_, 0, v_f_371_);
v___x_374_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v___f_373_, v_map_370_, v_init_372_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___redArg___boxed(lean_object* v_map_375_, lean_object* v_f_376_, lean_object* v_init_377_){
_start:
{
lean_object* v_res_378_; 
v_res_378_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___redArg(v_map_375_, v_f_376_, v_init_377_);
lean_dec_ref(v_map_375_);
return v_res_378_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object* v_ps_379_, lean_object* v_k_380_, lean_object* v_v_381_){
_start:
{
lean_object* v___x_382_; lean_object* v___x_383_; 
v___x_382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_382_, 0, v_k_380_);
lean_ctor_set(v___x_382_, 1, v_v_381_);
v___x_383_ = lean_array_push(v_ps_379_, v___x_382_);
return v___x_383_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg(lean_object* v_m_387_){
_start:
{
lean_object* v___f_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v___f_388_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___closed__0));
v___x_389_ = ((lean_object*)(l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___closed__1));
v___x_390_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___redArg(v_m_387_, v___f_388_, v___x_389_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v_m_391_){
_start:
{
lean_object* v_res_392_; 
v_res_392_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg(v_m_391_);
lean_dec_ref(v_m_391_);
return v_res_392_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg___usize(size_t v_hi_393_, lean_object* v_pivot_394_, lean_object* v_as_395_, lean_object* v_i_396_, size_t v_k_397_){
_start:
{
lean_object* v_hi_398_; lean_object* v_k_399_; uint8_t v___x_400_; 
v_hi_398_ = lean_usize_to_nat(v_hi_393_);
v_k_399_ = lean_usize_to_nat(v_k_397_);
v___x_400_ = lean_usize_dec_lt(v_k_397_, v_hi_393_);
if (v___x_400_ == 0)
{
lean_object* v___x_401_; lean_object* v___x_402_; 
lean_dec(v_k_399_);
v___x_401_ = lean_array_fswap(v_as_395_, v_i_396_, v_hi_398_);
lean_dec(v_hi_398_);
v___x_402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_402_, 0, v_i_396_);
lean_ctor_set(v___x_402_, 1, v___x_401_);
return v___x_402_;
}
else
{
lean_object* v___x_403_; uint8_t v___x_404_; 
lean_dec(v_hi_398_);
v___x_403_ = lean_array_uget_borrowed(v_as_395_, v_k_397_);
v___x_404_ = l_Lean_StructureInfo_lt(v___x_403_, v_pivot_394_);
if (v___x_404_ == 0)
{
size_t v___x_405_; size_t v___x_406_; 
lean_dec(v_k_399_);
v___x_405_ = ((size_t)1ULL);
v___x_406_ = lean_usize_add(v_k_397_, v___x_405_);
v_k_397_ = v___x_406_;
goto _start;
}
else
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; size_t v___x_411_; size_t v___x_412_; 
v___x_408_ = lean_array_fswap(v_as_395_, v_i_396_, v_k_399_);
lean_dec(v_k_399_);
v___x_409_ = lean_unsigned_to_nat(1u);
v___x_410_ = lean_nat_add(v_i_396_, v___x_409_);
lean_dec(v_i_396_);
v___x_411_ = ((size_t)1ULL);
v___x_412_ = lean_usize_add(v_k_397_, v___x_411_);
v_as_395_ = v___x_408_;
v_i_396_ = v___x_410_;
v_k_397_ = v___x_412_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object* v_hi_414_, lean_object* v_pivot_415_, lean_object* v_as_416_, lean_object* v_i_417_, lean_object* v_k_418_){
_start:
{
uint8_t v___x_433_; 
v___x_433_ = lean_is_scalar(v_hi_414_);
if (v___x_433_ == 0)
{
goto v___jp_419_;
}
else
{
uint8_t v___x_434_; 
v___x_434_ = lean_is_scalar(v_k_418_);
if (v___x_434_ == 0)
{
goto v___jp_419_;
}
else
{
size_t v___x_435_; size_t v___x_436_; lean_object* v___x_437_; 
v___x_435_ = lean_usize_of_nat(v_hi_414_);
v___x_436_ = lean_usize_of_nat(v_k_418_);
lean_dec(v_k_418_);
v___x_437_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg___usize(v___x_435_, v_pivot_415_, v_as_416_, v_i_417_, v___x_436_);
return v___x_437_;
}
}
v___jp_419_:
{
uint8_t v___x_420_; 
v___x_420_ = lean_nat_dec_lt(v_k_418_, v_hi_414_);
if (v___x_420_ == 0)
{
lean_object* v___x_421_; lean_object* v___x_422_; 
lean_dec(v_k_418_);
v___x_421_ = lean_array_fswap(v_as_416_, v_i_417_, v_hi_414_);
v___x_422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_422_, 0, v_i_417_);
lean_ctor_set(v___x_422_, 1, v___x_421_);
return v___x_422_;
}
else
{
lean_object* v___x_423_; uint8_t v___x_424_; 
v___x_423_ = lean_array_fget_borrowed(v_as_416_, v_k_418_);
v___x_424_ = l_Lean_StructureInfo_lt(v___x_423_, v_pivot_415_);
if (v___x_424_ == 0)
{
lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_425_ = lean_unsigned_to_nat(1u);
v___x_426_ = lean_nat_add(v_k_418_, v___x_425_);
lean_dec(v_k_418_);
v_k_418_ = v___x_426_;
goto _start;
}
else
{
lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_428_ = lean_array_fswap(v_as_416_, v_i_417_, v_k_418_);
v___x_429_ = lean_unsigned_to_nat(1u);
v___x_430_ = lean_nat_add(v_i_417_, v___x_429_);
lean_dec(v_i_417_);
v___x_431_ = lean_nat_add(v_k_418_, v___x_429_);
lean_dec(v_k_418_);
v_as_416_ = v___x_428_;
v_i_417_ = v___x_430_;
v_k_418_ = v___x_431_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg___usize___boxed(lean_object* v_hi_438_, lean_object* v_pivot_439_, lean_object* v_as_440_, lean_object* v_i_441_, lean_object* v_k_442_){
_start:
{
size_t v_hi_boxed_443_; size_t v_k_boxed_444_; lean_object* v_res_445_; 
v_hi_boxed_443_ = lean_unbox_usize(v_hi_438_);
lean_dec(v_hi_438_);
v_k_boxed_444_ = lean_unbox_usize(v_k_442_);
lean_dec(v_k_442_);
v_res_445_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg___usize(v_hi_boxed_443_, v_pivot_439_, v_as_440_, v_i_441_, v_k_boxed_444_);
lean_dec_ref(v_pivot_439_);
return v_res_445_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object* v_hi_446_, lean_object* v_pivot_447_, lean_object* v_as_448_, lean_object* v_i_449_, lean_object* v_k_450_){
_start:
{
lean_object* v_res_451_; 
v_res_451_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_446_, v_pivot_447_, v_as_448_, v_i_449_, v_k_450_);
lean_dec_ref(v_pivot_447_);
lean_dec(v_hi_446_);
return v_res_451_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___redArg(lean_object* v_n_452_, lean_object* v_as_453_, lean_object* v_lo_454_, lean_object* v_hi_455_){
_start:
{
uint8_t v___x_456_; 
v___x_456_ = lean_nat_dec_lt(v_lo_454_, v_hi_455_);
if (v___x_456_ == 0)
{
lean_dec(v_lo_454_);
return v_as_453_;
}
else
{
lean_object* v___y_458_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v_mid_470_; lean_object* v___y_472_; lean_object* v___y_478_; lean_object* v___x_483_; lean_object* v___x_484_; uint8_t v___x_485_; 
v___x_468_ = lean_nat_add(v_lo_454_, v_hi_455_);
v___x_469_ = lean_unsigned_to_nat(1u);
v_mid_470_ = lean_nat_shiftr(v___x_468_, v___x_469_);
lean_dec(v___x_468_);
v___x_483_ = lean_array_fget_borrowed(v_as_453_, v_mid_470_);
v___x_484_ = lean_array_fget_borrowed(v_as_453_, v_lo_454_);
v___x_485_ = l_Lean_StructureInfo_lt(v___x_483_, v___x_484_);
if (v___x_485_ == 0)
{
v___y_478_ = v_as_453_;
goto v___jp_477_;
}
else
{
lean_object* v___x_486_; 
v___x_486_ = lean_array_fswap(v_as_453_, v_lo_454_, v_mid_470_);
v___y_478_ = v___x_486_;
goto v___jp_477_;
}
v___jp_457_:
{
lean_object* v_pivot_459_; lean_object* v___x_460_; lean_object* v_fst_461_; lean_object* v_snd_462_; uint8_t v___x_463_; 
v_pivot_459_ = lean_array_fget(v___y_458_, v_hi_455_);
lean_inc_n(v_lo_454_, 2);
v___x_460_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_455_, v_pivot_459_, v___y_458_, v_lo_454_, v_lo_454_);
lean_dec(v_pivot_459_);
v_fst_461_ = lean_ctor_get(v___x_460_, 0);
lean_inc(v_fst_461_);
v_snd_462_ = lean_ctor_get(v___x_460_, 1);
lean_inc(v_snd_462_);
lean_dec_ref(v___x_460_);
v___x_463_ = lean_nat_dec_le(v_hi_455_, v_fst_461_);
if (v___x_463_ == 0)
{
lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; 
v___x_464_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___redArg(v_n_452_, v_snd_462_, v_lo_454_, v_fst_461_);
v___x_465_ = lean_unsigned_to_nat(1u);
v___x_466_ = lean_nat_add(v_fst_461_, v___x_465_);
lean_dec(v_fst_461_);
v_as_453_ = v___x_464_;
v_lo_454_ = v___x_466_;
goto _start;
}
else
{
lean_dec(v_fst_461_);
lean_dec(v_lo_454_);
return v_snd_462_;
}
}
v___jp_471_:
{
lean_object* v___x_473_; lean_object* v___x_474_; uint8_t v___x_475_; 
v___x_473_ = lean_array_fget_borrowed(v___y_472_, v_mid_470_);
v___x_474_ = lean_array_fget_borrowed(v___y_472_, v_hi_455_);
v___x_475_ = l_Lean_StructureInfo_lt(v___x_473_, v___x_474_);
if (v___x_475_ == 0)
{
lean_dec(v_mid_470_);
v___y_458_ = v___y_472_;
goto v___jp_457_;
}
else
{
lean_object* v___x_476_; 
v___x_476_ = lean_array_fswap(v___y_472_, v_mid_470_, v_hi_455_);
lean_dec(v_mid_470_);
v___y_458_ = v___x_476_;
goto v___jp_457_;
}
}
v___jp_477_:
{
lean_object* v___x_479_; lean_object* v___x_480_; uint8_t v___x_481_; 
v___x_479_ = lean_array_fget_borrowed(v___y_478_, v_hi_455_);
v___x_480_ = lean_array_fget_borrowed(v___y_478_, v_lo_454_);
v___x_481_ = l_Lean_StructureInfo_lt(v___x_479_, v___x_480_);
if (v___x_481_ == 0)
{
v___y_472_ = v___y_478_;
goto v___jp_471_;
}
else
{
lean_object* v___x_482_; 
v___x_482_ = lean_array_fswap(v___y_478_, v_lo_454_, v_hi_455_);
v___y_472_ = v___x_482_;
goto v___jp_471_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object* v_n_487_, lean_object* v_as_488_, lean_object* v_lo_489_, lean_object* v_hi_490_){
_start:
{
lean_object* v_res_491_; 
v_res_491_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___redArg(v_n_487_, v_as_488_, v_lo_489_, v_hi_490_);
lean_dec(v_hi_490_);
lean_dec(v_n_487_);
return v_res_491_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object* v___x_492_, lean_object* v_x_493_, lean_object* v_s_494_){
_start:
{
lean_object* v_snd_495_; lean_object* v___x_496_; size_t v_sz_497_; size_t v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; uint8_t v___x_501_; 
v_snd_495_ = lean_ctor_get(v_s_494_, 1);
v___x_496_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg(v_snd_495_);
v_sz_497_ = lean_array_size(v___x_496_);
v___x_498_ = ((size_t)0ULL);
v___x_499_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__1(v_sz_497_, v___x_498_, v___x_496_);
v___x_500_ = lean_array_get_size(v___x_499_);
v___x_501_ = lean_nat_dec_eq(v___x_500_, v___x_492_);
if (v___x_501_ == 0)
{
lean_object* v___y_503_; lean_object* v___y_504_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___y_510_; uint8_t v___x_512_; 
v___x_507_ = lean_unsigned_to_nat(1u);
v___x_508_ = lean_nat_sub(v___x_500_, v___x_507_);
v___x_512_ = lean_nat_dec_le(v___x_492_, v___x_508_);
if (v___x_512_ == 0)
{
lean_dec(v___x_492_);
lean_inc(v___x_508_);
v___y_510_ = v___x_508_;
goto v___jp_509_;
}
else
{
v___y_510_ = v___x_492_;
goto v___jp_509_;
}
v___jp_502_:
{
lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_505_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___redArg(v___x_500_, v___x_499_, v___y_503_, v___y_504_);
lean_dec(v___y_504_);
lean_inc_ref_n(v___x_505_, 2);
v___x_506_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_506_, 0, v___x_505_);
lean_ctor_set(v___x_506_, 1, v___x_505_);
lean_ctor_set(v___x_506_, 2, v___x_505_);
return v___x_506_;
}
v___jp_509_:
{
uint8_t v___x_511_; 
v___x_511_ = lean_nat_dec_le(v___y_510_, v___x_508_);
if (v___x_511_ == 0)
{
lean_dec(v___x_508_);
lean_inc(v___y_510_);
v___y_503_ = v___y_510_;
v___y_504_ = v___y_510_;
goto v___jp_502_;
}
else
{
v___y_503_ = v___y_510_;
v___y_504_ = v___x_508_;
goto v___jp_502_;
}
}
}
else
{
lean_object* v___x_513_; 
lean_dec(v___x_492_);
lean_inc_ref_n(v___x_499_, 2);
v___x_513_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_513_, 0, v___x_499_);
lean_ctor_set(v___x_513_, 1, v___x_499_);
lean_ctor_set(v___x_513_, 2, v___x_499_);
return v___x_513_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object* v___x_514_, lean_object* v_x_515_, lean_object* v_s_516_){
_start:
{
lean_object* v_res_517_; 
v_res_517_ = l___private_Lean_Structure_0__Lean_initFn___lam__1_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(v___x_514_, v_x_515_, v_s_516_);
lean_dec_ref(v_s_516_);
lean_dec_ref(v_x_515_);
return v_res_517_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object* v___x_518_, lean_object* v_x_519_){
_start:
{
lean_object* v_snd_520_; lean_object* v___x_521_; size_t v_sz_522_; size_t v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; uint8_t v___x_526_; 
v_snd_520_ = lean_ctor_get(v_x_519_, 1);
v___x_521_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg(v_snd_520_);
v_sz_522_ = lean_array_size(v___x_521_);
v___x_523_ = ((size_t)0ULL);
v___x_524_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__1(v_sz_522_, v___x_523_, v___x_521_);
v___x_525_ = lean_array_get_size(v___x_524_);
v___x_526_ = lean_nat_dec_eq(v___x_525_, v___x_518_);
if (v___x_526_ == 0)
{
lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___y_530_; uint8_t v___x_534_; 
v___x_527_ = lean_unsigned_to_nat(1u);
v___x_528_ = lean_nat_sub(v___x_525_, v___x_527_);
v___x_534_ = lean_nat_dec_le(v___x_518_, v___x_528_);
if (v___x_534_ == 0)
{
lean_dec(v___x_518_);
lean_inc(v___x_528_);
v___y_530_ = v___x_528_;
goto v___jp_529_;
}
else
{
v___y_530_ = v___x_518_;
goto v___jp_529_;
}
v___jp_529_:
{
uint8_t v___x_531_; 
v___x_531_ = lean_nat_dec_le(v___y_530_, v___x_528_);
if (v___x_531_ == 0)
{
lean_object* v___x_532_; 
lean_dec(v___x_528_);
lean_inc(v___y_530_);
v___x_532_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___redArg(v___x_525_, v___x_524_, v___y_530_, v___y_530_);
lean_dec(v___y_530_);
return v___x_532_;
}
else
{
lean_object* v___x_533_; 
v___x_533_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___redArg(v___x_525_, v___x_524_, v___y_530_, v___x_528_);
lean_dec(v___x_528_);
return v___x_533_;
}
}
}
else
{
lean_dec(v___x_518_);
return v___x_524_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object* v___x_535_, lean_object* v_x_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l___private_Lean_Structure_0__Lean_initFn___lam__2_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(v___x_535_, v_x_536_);
lean_dec_ref(v_x_536_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg___usize(lean_object* v_x_538_, size_t v_x_539_, lean_object* v_x_540_, lean_object* v_x_541_){
_start:
{
lean_object* v_ks_542_; lean_object* v_vs_543_; lean_object* v___x_545_; uint8_t v_isShared_546_; uint8_t v_isSharedCheck_567_; 
v_ks_542_ = lean_ctor_get(v_x_538_, 0);
v_vs_543_ = lean_ctor_get(v_x_538_, 1);
v_isSharedCheck_567_ = !lean_is_exclusive(v_x_538_);
if (v_isSharedCheck_567_ == 0)
{
v___x_545_ = v_x_538_;
v_isShared_546_ = v_isSharedCheck_567_;
goto v_resetjp_544_;
}
else
{
lean_inc(v_vs_543_);
lean_inc(v_ks_542_);
lean_dec(v_x_538_);
v___x_545_ = lean_box(0);
v_isShared_546_ = v_isSharedCheck_567_;
goto v_resetjp_544_;
}
v_resetjp_544_:
{
size_t v___x_547_; uint8_t v___x_548_; 
v___x_547_ = lean_array_size(v_ks_542_);
v___x_548_ = lean_usize_dec_lt(v_x_539_, v___x_547_);
if (v___x_548_ == 0)
{
lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_552_; 
v___x_549_ = lean_array_push(v_ks_542_, v_x_540_);
v___x_550_ = lean_array_push(v_vs_543_, v_x_541_);
if (v_isShared_546_ == 0)
{
lean_ctor_set(v___x_545_, 1, v___x_550_);
lean_ctor_set(v___x_545_, 0, v___x_549_);
v___x_552_ = v___x_545_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v___x_549_);
lean_ctor_set(v_reuseFailAlloc_553_, 1, v___x_550_);
v___x_552_ = v_reuseFailAlloc_553_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
return v___x_552_;
}
}
else
{
lean_object* v_k_x27_554_; uint8_t v___x_555_; 
v_k_x27_554_ = lean_array_uget_borrowed(v_ks_542_, v_x_539_);
v___x_555_ = lean_name_eq(v_x_540_, v_k_x27_554_);
if (v___x_555_ == 0)
{
lean_object* v___x_557_; 
if (v_isShared_546_ == 0)
{
v___x_557_ = v___x_545_;
goto v_reusejp_556_;
}
else
{
lean_object* v_reuseFailAlloc_561_; 
v_reuseFailAlloc_561_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_561_, 0, v_ks_542_);
lean_ctor_set(v_reuseFailAlloc_561_, 1, v_vs_543_);
v___x_557_ = v_reuseFailAlloc_561_;
goto v_reusejp_556_;
}
v_reusejp_556_:
{
size_t v___x_558_; size_t v___x_559_; 
v___x_558_ = ((size_t)1ULL);
v___x_559_ = lean_usize_add(v_x_539_, v___x_558_);
v_x_538_ = v___x_557_;
v_x_539_ = v___x_559_;
goto _start;
}
}
else
{
lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_565_; 
v___x_562_ = lean_array_uset(v_ks_542_, v_x_539_, v_x_540_);
v___x_563_ = lean_array_uset(v_vs_543_, v_x_539_, v_x_541_);
if (v_isShared_546_ == 0)
{
lean_ctor_set(v___x_545_, 1, v___x_563_);
lean_ctor_set(v___x_545_, 0, v___x_562_);
v___x_565_ = v___x_545_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_566_; 
v_reuseFailAlloc_566_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_566_, 0, v___x_562_);
lean_ctor_set(v_reuseFailAlloc_566_, 1, v___x_563_);
v___x_565_ = v_reuseFailAlloc_566_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
return v___x_565_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg(lean_object* v_x_568_, lean_object* v_x_569_, lean_object* v_x_570_, lean_object* v_x_571_){
_start:
{
uint8_t v___x_572_; 
v___x_572_ = lean_is_scalar(v_x_569_);
if (v___x_572_ == 0)
{
lean_object* v_ks_573_; lean_object* v_vs_574_; lean_object* v___x_576_; uint8_t v_isShared_577_; uint8_t v_isSharedCheck_598_; 
v_ks_573_ = lean_ctor_get(v_x_568_, 0);
v_vs_574_ = lean_ctor_get(v_x_568_, 1);
v_isSharedCheck_598_ = !lean_is_exclusive(v_x_568_);
if (v_isSharedCheck_598_ == 0)
{
v___x_576_ = v_x_568_;
v_isShared_577_ = v_isSharedCheck_598_;
goto v_resetjp_575_;
}
else
{
lean_inc(v_vs_574_);
lean_inc(v_ks_573_);
lean_dec(v_x_568_);
v___x_576_ = lean_box(0);
v_isShared_577_ = v_isSharedCheck_598_;
goto v_resetjp_575_;
}
v_resetjp_575_:
{
lean_object* v___x_578_; uint8_t v___x_579_; 
v___x_578_ = lean_array_get_size(v_ks_573_);
v___x_579_ = lean_nat_dec_lt(v_x_569_, v___x_578_);
if (v___x_579_ == 0)
{
lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_583_; 
lean_dec(v_x_569_);
v___x_580_ = lean_array_push(v_ks_573_, v_x_570_);
v___x_581_ = lean_array_push(v_vs_574_, v_x_571_);
if (v_isShared_577_ == 0)
{
lean_ctor_set(v___x_576_, 1, v___x_581_);
lean_ctor_set(v___x_576_, 0, v___x_580_);
v___x_583_ = v___x_576_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_584_; 
v_reuseFailAlloc_584_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_584_, 0, v___x_580_);
lean_ctor_set(v_reuseFailAlloc_584_, 1, v___x_581_);
v___x_583_ = v_reuseFailAlloc_584_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
return v___x_583_;
}
}
else
{
lean_object* v_k_x27_585_; uint8_t v___x_586_; 
v_k_x27_585_ = lean_array_fget_borrowed(v_ks_573_, v_x_569_);
v___x_586_ = lean_name_eq(v_x_570_, v_k_x27_585_);
if (v___x_586_ == 0)
{
lean_object* v___x_588_; 
if (v_isShared_577_ == 0)
{
v___x_588_ = v___x_576_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v_ks_573_);
lean_ctor_set(v_reuseFailAlloc_592_, 1, v_vs_574_);
v___x_588_ = v_reuseFailAlloc_592_;
goto v_reusejp_587_;
}
v_reusejp_587_:
{
lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_589_ = lean_unsigned_to_nat(1u);
v___x_590_ = lean_nat_add(v_x_569_, v___x_589_);
lean_dec(v_x_569_);
v_x_568_ = v___x_588_;
v_x_569_ = v___x_590_;
goto _start;
}
}
else
{
lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_596_; 
v___x_593_ = lean_array_fset(v_ks_573_, v_x_569_, v_x_570_);
v___x_594_ = lean_array_fset(v_vs_574_, v_x_569_, v_x_571_);
lean_dec(v_x_569_);
if (v_isShared_577_ == 0)
{
lean_ctor_set(v___x_576_, 1, v___x_594_);
lean_ctor_set(v___x_576_, 0, v___x_593_);
v___x_596_ = v___x_576_;
goto v_reusejp_595_;
}
else
{
lean_object* v_reuseFailAlloc_597_; 
v_reuseFailAlloc_597_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_597_, 0, v___x_593_);
lean_ctor_set(v_reuseFailAlloc_597_, 1, v___x_594_);
v___x_596_ = v_reuseFailAlloc_597_;
goto v_reusejp_595_;
}
v_reusejp_595_:
{
return v___x_596_;
}
}
}
}
}
else
{
size_t v___x_599_; lean_object* v___x_600_; 
v___x_599_ = lean_usize_of_nat(v_x_569_);
lean_dec(v_x_569_);
v___x_600_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg___usize(v_x_568_, v___x_599_, v_x_570_, v_x_571_);
return v___x_600_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg___usize___boxed(lean_object* v_x_601_, lean_object* v_x_602_, lean_object* v_x_603_, lean_object* v_x_604_){
_start:
{
size_t v_x_1868__boxed_605_; lean_object* v_res_606_; 
v_x_1868__boxed_605_ = lean_unbox_usize(v_x_602_);
lean_dec(v_x_602_);
v_res_606_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg___usize(v_x_601_, v_x_1868__boxed_605_, v_x_603_, v_x_604_);
return v_res_606_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7___redArg(lean_object* v_n_607_, lean_object* v_k_608_, lean_object* v_v_609_){
_start:
{
lean_object* v___x_610_; lean_object* v___x_611_; 
v___x_610_ = lean_unsigned_to_nat(0u);
v___x_611_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg(v_n_607_, v___x_610_, v_k_608_, v_v_609_);
return v___x_611_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0(void){
_start:
{
lean_object* v___x_612_; 
v___x_612_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_612_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg(size_t v_depth_613_, lean_object* v_keys_614_, lean_object* v_vals_615_, lean_object* v_i_616_, lean_object* v_entries_617_){
_start:
{
uint8_t v___x_618_; 
v___x_618_ = lean_is_scalar(v_i_616_);
if (v___x_618_ == 0)
{
lean_object* v___x_619_; uint8_t v___x_620_; 
v___x_619_ = lean_array_get_size(v_keys_614_);
v___x_620_ = lean_nat_dec_lt(v_i_616_, v___x_619_);
if (v___x_620_ == 0)
{
lean_dec(v_i_616_);
return v_entries_617_;
}
else
{
lean_object* v_k_621_; lean_object* v_v_622_; uint64_t v___y_624_; 
v_k_621_ = lean_array_fget_borrowed(v_keys_614_, v_i_616_);
v_v_622_ = lean_array_fget_borrowed(v_vals_615_, v_i_616_);
if (lean_obj_tag(v_k_621_) == 0)
{
uint64_t v___x_635_; 
v___x_635_ = 1723ULL;
v___y_624_ = v___x_635_;
goto v___jp_623_;
}
else
{
uint64_t v_hash_636_; 
v_hash_636_ = lean_ctor_get_uint64(v_k_621_, sizeof(void*)*2);
v___y_624_ = v_hash_636_;
goto v___jp_623_;
}
v___jp_623_:
{
size_t v_h_625_; size_t v___x_626_; lean_object* v___x_627_; size_t v___x_628_; size_t v___x_629_; size_t v___x_630_; size_t v_h_631_; lean_object* v___x_632_; lean_object* v___x_633_; 
v_h_625_ = lean_uint64_to_usize(v___y_624_);
v___x_626_ = ((size_t)5ULL);
v___x_627_ = lean_unsigned_to_nat(1u);
v___x_628_ = ((size_t)1ULL);
v___x_629_ = lean_usize_sub(v_depth_613_, v___x_628_);
v___x_630_ = lean_usize_mul(v___x_626_, v___x_629_);
v_h_631_ = lean_usize_shift_right(v_h_625_, v___x_630_);
v___x_632_ = lean_nat_add(v_i_616_, v___x_627_);
lean_dec(v_i_616_);
lean_inc(v_v_622_);
lean_inc(v_k_621_);
v___x_633_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg(v_entries_617_, v_h_631_, v_depth_613_, v_k_621_, v_v_622_);
v_i_616_ = v___x_632_;
v_entries_617_ = v___x_633_;
goto _start;
}
}
}
else
{
size_t v___x_637_; lean_object* v___x_638_; 
v___x_637_ = lean_usize_of_nat(v_i_616_);
lean_dec(v_i_616_);
v___x_638_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg___usize(v_depth_613_, v_keys_614_, v_vals_615_, v___x_637_, v_entries_617_);
return v___x_638_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg(lean_object* v_x_639_, size_t v_x_640_, size_t v_x_641_, lean_object* v_x_642_, lean_object* v_x_643_){
_start:
{
if (lean_obj_tag(v_x_639_) == 0)
{
lean_object* v_es_644_; size_t v___x_645_; size_t v___x_646_; lean_object* v_j_647_; lean_object* v___x_648_; uint8_t v___x_649_; 
v_es_644_ = lean_ctor_get(v_x_639_, 0);
v___x_645_ = ((size_t)31ULL);
v___x_646_ = lean_usize_land(v_x_640_, v___x_645_);
v_j_647_ = lean_usize_to_nat(v___x_646_);
v___x_648_ = lean_array_get_size(v_es_644_);
v___x_649_ = lean_nat_dec_lt(v_j_647_, v___x_648_);
lean_dec(v_j_647_);
if (v___x_649_ == 0)
{
lean_dec(v_x_643_);
lean_dec(v_x_642_);
return v_x_639_;
}
else
{
lean_object* v___x_651_; uint8_t v_isShared_652_; uint8_t v_isSharedCheck_688_; 
lean_inc_ref(v_es_644_);
v_isSharedCheck_688_ = !lean_is_exclusive(v_x_639_);
if (v_isSharedCheck_688_ == 0)
{
lean_object* v_unused_689_; 
v_unused_689_ = lean_ctor_get(v_x_639_, 0);
lean_dec(v_unused_689_);
v___x_651_ = v_x_639_;
v_isShared_652_ = v_isSharedCheck_688_;
goto v_resetjp_650_;
}
else
{
lean_dec(v_x_639_);
v___x_651_ = lean_box(0);
v_isShared_652_ = v_isSharedCheck_688_;
goto v_resetjp_650_;
}
v_resetjp_650_:
{
lean_object* v_v_653_; lean_object* v___x_654_; lean_object* v_xs_x27_655_; lean_object* v___y_657_; 
v_v_653_ = lean_array_uget(v_es_644_, v___x_646_);
v___x_654_ = lean_box(0);
v_xs_x27_655_ = lean_array_uset(v_es_644_, v___x_646_, v___x_654_);
switch(lean_obj_tag(v_v_653_))
{
case 0:
{
lean_object* v_key_662_; lean_object* v_val_663_; lean_object* v___x_665_; uint8_t v_isShared_666_; uint8_t v_isSharedCheck_673_; 
v_key_662_ = lean_ctor_get(v_v_653_, 0);
v_val_663_ = lean_ctor_get(v_v_653_, 1);
v_isSharedCheck_673_ = !lean_is_exclusive(v_v_653_);
if (v_isSharedCheck_673_ == 0)
{
v___x_665_ = v_v_653_;
v_isShared_666_ = v_isSharedCheck_673_;
goto v_resetjp_664_;
}
else
{
lean_inc(v_val_663_);
lean_inc(v_key_662_);
lean_dec(v_v_653_);
v___x_665_ = lean_box(0);
v_isShared_666_ = v_isSharedCheck_673_;
goto v_resetjp_664_;
}
v_resetjp_664_:
{
uint8_t v___x_667_; 
v___x_667_ = lean_name_eq(v_x_642_, v_key_662_);
if (v___x_667_ == 0)
{
lean_object* v___x_668_; lean_object* v___x_669_; 
lean_del_object(v___x_665_);
v___x_668_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_662_, v_val_663_, v_x_642_, v_x_643_);
v___x_669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_669_, 0, v___x_668_);
v___y_657_ = v___x_669_;
goto v___jp_656_;
}
else
{
lean_object* v___x_671_; 
lean_dec(v_val_663_);
lean_dec(v_key_662_);
if (v_isShared_666_ == 0)
{
lean_ctor_set(v___x_665_, 1, v_x_643_);
lean_ctor_set(v___x_665_, 0, v_x_642_);
v___x_671_ = v___x_665_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v_x_642_);
lean_ctor_set(v_reuseFailAlloc_672_, 1, v_x_643_);
v___x_671_ = v_reuseFailAlloc_672_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
v___y_657_ = v___x_671_;
goto v___jp_656_;
}
}
}
}
case 1:
{
lean_object* v_node_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_686_; 
v_node_674_ = lean_ctor_get(v_v_653_, 0);
v_isSharedCheck_686_ = !lean_is_exclusive(v_v_653_);
if (v_isSharedCheck_686_ == 0)
{
v___x_676_ = v_v_653_;
v_isShared_677_ = v_isSharedCheck_686_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_node_674_);
lean_dec(v_v_653_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_686_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
size_t v___x_678_; size_t v___x_679_; size_t v___x_680_; size_t v___x_681_; lean_object* v___x_682_; lean_object* v___x_684_; 
v___x_678_ = ((size_t)5ULL);
v___x_679_ = lean_usize_shift_right(v_x_640_, v___x_678_);
v___x_680_ = ((size_t)1ULL);
v___x_681_ = lean_usize_add(v_x_641_, v___x_680_);
v___x_682_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg(v_node_674_, v___x_679_, v___x_681_, v_x_642_, v_x_643_);
if (v_isShared_677_ == 0)
{
lean_ctor_set(v___x_676_, 0, v___x_682_);
v___x_684_ = v___x_676_;
goto v_reusejp_683_;
}
else
{
lean_object* v_reuseFailAlloc_685_; 
v_reuseFailAlloc_685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_685_, 0, v___x_682_);
v___x_684_ = v_reuseFailAlloc_685_;
goto v_reusejp_683_;
}
v_reusejp_683_:
{
v___y_657_ = v___x_684_;
goto v___jp_656_;
}
}
}
default: 
{
lean_object* v___x_687_; 
v___x_687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_687_, 0, v_x_642_);
lean_ctor_set(v___x_687_, 1, v_x_643_);
v___y_657_ = v___x_687_;
goto v___jp_656_;
}
}
v___jp_656_:
{
lean_object* v___x_658_; lean_object* v___x_660_; 
v___x_658_ = lean_array_uset(v_xs_x27_655_, v___x_646_, v___y_657_);
if (v_isShared_652_ == 0)
{
lean_ctor_set(v___x_651_, 0, v___x_658_);
v___x_660_ = v___x_651_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_661_; 
v_reuseFailAlloc_661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_661_, 0, v___x_658_);
v___x_660_ = v_reuseFailAlloc_661_;
goto v_reusejp_659_;
}
v_reusejp_659_:
{
return v___x_660_;
}
}
}
}
}
else
{
lean_object* v_ks_690_; lean_object* v_vs_691_; lean_object* v___x_693_; uint8_t v_isShared_694_; uint8_t v_isSharedCheck_709_; 
v_ks_690_ = lean_ctor_get(v_x_639_, 0);
v_vs_691_ = lean_ctor_get(v_x_639_, 1);
v_isSharedCheck_709_ = !lean_is_exclusive(v_x_639_);
if (v_isSharedCheck_709_ == 0)
{
v___x_693_ = v_x_639_;
v_isShared_694_ = v_isSharedCheck_709_;
goto v_resetjp_692_;
}
else
{
lean_inc(v_vs_691_);
lean_inc(v_ks_690_);
lean_dec(v_x_639_);
v___x_693_ = lean_box(0);
v_isShared_694_ = v_isSharedCheck_709_;
goto v_resetjp_692_;
}
v_resetjp_692_:
{
lean_object* v___x_696_; 
if (v_isShared_694_ == 0)
{
v___x_696_ = v___x_693_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_ks_690_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v_vs_691_);
v___x_696_ = v_reuseFailAlloc_708_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
lean_object* v_newNode_697_; size_t v___x_698_; uint8_t v___x_699_; 
v_newNode_697_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7___redArg(v___x_696_, v_x_642_, v_x_643_);
v___x_698_ = ((size_t)7ULL);
v___x_699_ = lean_usize_dec_le(v___x_698_, v_x_641_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; lean_object* v___x_701_; uint8_t v___x_702_; 
v___x_700_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_697_);
v___x_701_ = lean_unsigned_to_nat(4u);
v___x_702_ = lean_nat_dec_lt(v___x_700_, v___x_701_);
lean_dec(v___x_700_);
if (v___x_702_ == 0)
{
lean_object* v_ks_703_; lean_object* v_vs_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; 
v_ks_703_ = lean_ctor_get(v_newNode_697_, 0);
lean_inc_ref(v_ks_703_);
v_vs_704_ = lean_ctor_get(v_newNode_697_, 1);
lean_inc_ref(v_vs_704_);
lean_dec_ref(v_newNode_697_);
v___x_705_ = lean_unsigned_to_nat(0u);
v___x_706_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg___closed__0);
v___x_707_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg(v_x_641_, v_ks_703_, v_vs_704_, v___x_705_, v___x_706_);
lean_dec_ref(v_vs_704_);
lean_dec_ref(v_ks_703_);
return v___x_707_;
}
else
{
return v_newNode_697_;
}
}
else
{
return v_newNode_697_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg___usize(size_t v_depth_710_, lean_object* v_keys_711_, lean_object* v_vals_712_, size_t v_i_713_, lean_object* v_entries_714_){
_start:
{
size_t v___x_715_; uint8_t v___x_716_; 
v___x_715_ = lean_array_size(v_keys_711_);
v___x_716_ = lean_usize_dec_lt(v_i_713_, v___x_715_);
if (v___x_716_ == 0)
{
return v_entries_714_;
}
else
{
lean_object* v_k_717_; lean_object* v_v_718_; uint64_t v___y_720_; 
v_k_717_ = lean_array_uget_borrowed(v_keys_711_, v_i_713_);
v_v_718_ = lean_array_uget_borrowed(v_vals_712_, v_i_713_);
if (lean_obj_tag(v_k_717_) == 0)
{
uint64_t v___x_730_; 
v___x_730_ = 1723ULL;
v___y_720_ = v___x_730_;
goto v___jp_719_;
}
else
{
uint64_t v_hash_731_; 
v_hash_731_ = lean_ctor_get_uint64(v_k_717_, sizeof(void*)*2);
v___y_720_ = v_hash_731_;
goto v___jp_719_;
}
v___jp_719_:
{
size_t v_h_721_; size_t v___x_722_; size_t v___x_723_; size_t v___x_724_; size_t v___x_725_; size_t v_h_726_; lean_object* v___x_727_; size_t v___x_728_; 
v_h_721_ = lean_uint64_to_usize(v___y_720_);
v___x_722_ = ((size_t)5ULL);
v___x_723_ = ((size_t)1ULL);
v___x_724_ = lean_usize_sub(v_depth_710_, v___x_723_);
v___x_725_ = lean_usize_mul(v___x_722_, v___x_724_);
v_h_726_ = lean_usize_shift_right(v_h_721_, v___x_725_);
lean_inc(v_v_718_);
lean_inc(v_k_717_);
v___x_727_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg(v_entries_714_, v_h_726_, v_depth_710_, v_k_717_, v_v_718_);
v___x_728_ = lean_usize_add(v_i_713_, v___x_723_);
v_i_713_ = v___x_728_;
v_entries_714_ = v___x_727_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg___usize___boxed(lean_object* v_depth_732_, lean_object* v_keys_733_, lean_object* v_vals_734_, lean_object* v_i_735_, lean_object* v_entries_736_){
_start:
{
size_t v_depth_boxed_737_; size_t v_i_boxed_738_; lean_object* v_res_739_; 
v_depth_boxed_737_ = lean_unbox_usize(v_depth_732_);
lean_dec(v_depth_732_);
v_i_boxed_738_ = lean_unbox_usize(v_i_735_);
lean_dec(v_i_735_);
v_res_739_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg___usize(v_depth_boxed_737_, v_keys_733_, v_vals_734_, v_i_boxed_738_, v_entries_736_);
lean_dec_ref(v_vals_734_);
lean_dec_ref(v_keys_733_);
return v_res_739_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg___boxed(lean_object* v_depth_740_, lean_object* v_keys_741_, lean_object* v_vals_742_, lean_object* v_i_743_, lean_object* v_entries_744_){
_start:
{
size_t v_depth_boxed_745_; lean_object* v_res_746_; 
v_depth_boxed_745_ = lean_unbox_usize(v_depth_740_);
lean_dec(v_depth_740_);
v_res_746_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg(v_depth_boxed_745_, v_keys_741_, v_vals_742_, v_i_743_, v_entries_744_);
lean_dec_ref(v_vals_742_);
lean_dec_ref(v_keys_741_);
return v_res_746_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg___boxed(lean_object* v_x_747_, lean_object* v_x_748_, lean_object* v_x_749_, lean_object* v_x_750_, lean_object* v_x_751_){
_start:
{
size_t v_x_2063__boxed_752_; size_t v_x_2064__boxed_753_; lean_object* v_res_754_; 
v_x_2063__boxed_752_ = lean_unbox_usize(v_x_748_);
lean_dec(v_x_748_);
v_x_2064__boxed_753_ = lean_unbox_usize(v_x_749_);
lean_dec(v_x_749_);
v_res_754_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg(v_x_747_, v_x_2063__boxed_752_, v_x_2064__boxed_753_, v_x_750_, v_x_751_);
return v_res_754_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3___redArg(lean_object* v_x_755_, lean_object* v_x_756_, lean_object* v_x_757_){
_start:
{
uint64_t v___y_759_; 
if (lean_obj_tag(v_x_756_) == 0)
{
uint64_t v___x_763_; 
v___x_763_ = 1723ULL;
v___y_759_ = v___x_763_;
goto v___jp_758_;
}
else
{
uint64_t v_hash_764_; 
v_hash_764_ = lean_ctor_get_uint64(v_x_756_, sizeof(void*)*2);
v___y_759_ = v_hash_764_;
goto v___jp_758_;
}
v___jp_758_:
{
size_t v___x_760_; size_t v___x_761_; lean_object* v___x_762_; 
v___x_760_ = lean_uint64_to_usize(v___y_759_);
v___x_761_ = ((size_t)1ULL);
v___x_762_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg(v_x_755_, v___x_760_, v___x_761_, v_x_756_, v_x_757_);
return v___x_762_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__3_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object* v___x_765_, lean_object* v_x_766_, lean_object* v_e_767_){
_start:
{
lean_object* v_snd_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_777_; 
v_snd_768_ = lean_ctor_get(v_x_766_, 1);
v_isSharedCheck_777_ = !lean_is_exclusive(v_x_766_);
if (v_isSharedCheck_777_ == 0)
{
lean_object* v_unused_778_; 
v_unused_778_ = lean_ctor_get(v_x_766_, 0);
lean_dec(v_unused_778_);
v___x_770_ = v_x_766_;
v_isShared_771_ = v_isSharedCheck_777_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_snd_768_);
lean_dec(v_x_766_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_777_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
lean_object* v_structName_772_; lean_object* v___x_773_; lean_object* v___x_775_; 
v_structName_772_ = lean_ctor_get(v_e_767_, 0);
lean_inc(v_structName_772_);
v___x_773_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3___redArg(v_snd_768_, v_structName_772_, v_e_767_);
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 1, v___x_773_);
lean_ctor_set(v___x_770_, 0, v___x_765_);
v___x_775_ = v___x_770_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_776_; 
v_reuseFailAlloc_776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_776_, 0, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_776_, 1, v___x_773_);
v___x_775_ = v_reuseFailAlloc_776_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
return v___x_775_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object* v___x_779_){
_start:
{
lean_object* v___x_781_; 
v___x_781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_781_, 0, v___x_779_);
return v___x_781_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object* v___x_782_, lean_object* v___y_783_){
_start:
{
lean_object* v_res_784_; 
v_res_784_ = l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(v___x_782_);
return v_res_784_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(lean_object* v___x_785_, lean_object* v_x_786_, lean_object* v___y_787_){
_start:
{
lean_object* v___x_789_; 
v___x_789_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_789_, 0, v___x_785_);
return v___x_789_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object* v___x_790_, lean_object* v_x_791_, lean_object* v___y_792_, lean_object* v___y_793_){
_start:
{
lean_object* v_res_794_; 
v_res_794_ = l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(v___x_790_, v_x_791_, v___y_792_);
lean_dec_ref(v___y_792_);
lean_dec_ref(v_x_791_);
return v_res_794_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; 
v___x_824_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__1, &l_Lean_instInhabitedStructureState_default___closed__1_once, _init_l_Lean_instInhabitedStructureState_default___closed__1);
v___x_825_ = lean_box(0);
v___x_826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_826_, 0, v___x_825_);
lean_ctor_set(v___x_826_, 1, v___x_824_);
return v___x_826_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_827_; lean_object* v___f_828_; 
v___x_827_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_);
v___f_828_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_initFn___lam__4_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_828_, 0, v___x_827_);
return v___f_828_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_829_; lean_object* v___f_830_; 
v___x_829_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__14_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_);
v___f_830_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_initFn___lam__5_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed), 4, 1);
lean_closure_set(v___f_830_, 0, v___x_829_);
return v___f_830_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(void){
_start:
{
uint8_t v___x_831_; uint8_t v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___f_835_; lean_object* v___f_836_; lean_object* v___f_837_; lean_object* v___f_838_; lean_object* v___f_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
v___x_831_ = 1;
v___x_832_ = 0;
v___x_833_ = lean_box(0);
v___x_834_ = lean_box(2);
v___f_835_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_));
v___f_836_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__7_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_));
v___f_837_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__13_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_));
v___f_838_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__16_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_);
v___f_839_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__15_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_);
v___x_840_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__12_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_));
v___x_841_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_841_, 0, v___x_840_);
lean_ctor_set(v___x_841_, 1, v___f_839_);
lean_ctor_set(v___x_841_, 2, v___f_838_);
lean_ctor_set(v___x_841_, 3, v___f_837_);
lean_ctor_set(v___x_841_, 4, v___f_836_);
lean_ctor_set(v___x_841_, 5, v___f_835_);
lean_ctor_set(v___x_841_, 6, v___x_834_);
lean_ctor_set(v___x_841_, 7, v___x_833_);
lean_ctor_set_uint8(v___x_841_, sizeof(void*)*8, v___x_832_);
lean_ctor_set_uint8(v___x_841_, sizeof(void*)*8 + 1, v___x_831_);
return v___x_841_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___f_842_; lean_object* v___x_843_; lean_object* v___x_844_; 
v___f_842_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__8_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_));
v___x_843_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__17_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_);
v___x_844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_844_, 0, v___x_843_);
lean_ctor_set(v___x_844_, 1, v___f_842_);
return v___x_844_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_846_; lean_object* v___x_847_; 
v___x_846_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__18_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_);
v___x_847_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_846_);
return v___x_847_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2____boxed(lean_object* v_a_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_();
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0(lean_object* v_00_u03b2_850_, lean_object* v_m_851_){
_start:
{
lean_object* v___x_852_; 
v___x_852_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___redArg(v_m_851_);
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0___boxed(lean_object* v_00_u03b2_853_, lean_object* v_m_854_){
_start:
{
lean_object* v_res_855_; 
v_res_855_ = l_Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0(v_00_u03b2_853_, v_m_854_);
lean_dec_ref(v_m_854_);
return v_res_855_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2(lean_object* v_n_856_, lean_object* v_as_857_, lean_object* v_lo_858_, lean_object* v_hi_859_, lean_object* v_w_860_, lean_object* v_hlo_861_, lean_object* v_hhi_862_){
_start:
{
lean_object* v___x_863_; 
v___x_863_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___redArg(v_n_856_, v_as_857_, v_lo_858_, v_hi_859_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2___boxed(lean_object* v_n_864_, lean_object* v_as_865_, lean_object* v_lo_866_, lean_object* v_hi_867_, lean_object* v_w_868_, lean_object* v_hlo_869_, lean_object* v_hhi_870_){
_start:
{
lean_object* v_res_871_; 
v_res_871_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2(v_n_864_, v_as_865_, v_lo_866_, v_hi_867_, v_w_868_, v_hlo_869_, v_hhi_870_);
lean_dec(v_hi_867_);
lean_dec(v_n_864_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3(lean_object* v_00_u03b2_872_, lean_object* v_x_873_, lean_object* v_x_874_, lean_object* v_x_875_){
_start:
{
lean_object* v___x_876_; 
v___x_876_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3___redArg(v_x_873_, v_x_874_, v_x_875_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_00_u03c3_877_, lean_object* v_00_u03b2_878_, lean_object* v_map_879_, lean_object* v_f_880_, lean_object* v_init_881_){
_start:
{
lean_object* v___x_882_; 
v___x_882_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___redArg(v_map_879_, v_f_880_, v_init_881_);
return v___x_882_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_00_u03c3_883_, lean_object* v_00_u03b2_884_, lean_object* v_map_885_, lean_object* v_f_886_, lean_object* v_init_887_){
_start:
{
lean_object* v_res_888_; 
v_res_888_ = l_Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0(v_00_u03c3_883_, v_00_u03b2_884_, v_map_885_, v_f_886_, v_init_887_);
lean_dec_ref(v_map_885_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3(lean_object* v_n_889_, lean_object* v_lo_890_, lean_object* v_hi_891_, lean_object* v_hhi_892_, lean_object* v_pivot_893_, lean_object* v_as_894_, lean_object* v_i_895_, lean_object* v_k_896_, lean_object* v_ilo_897_, lean_object* v_ik_898_, lean_object* v_w_899_){
_start:
{
lean_object* v___x_900_; 
v___x_900_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_891_, v_pivot_893_, v_as_894_, v_i_895_, v_k_896_);
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object* v_n_901_, lean_object* v_lo_902_, lean_object* v_hi_903_, lean_object* v_hhi_904_, lean_object* v_pivot_905_, lean_object* v_as_906_, lean_object* v_i_907_, lean_object* v_k_908_, lean_object* v_ilo_909_, lean_object* v_ik_910_, lean_object* v_w_911_){
_start:
{
lean_object* v_res_912_; 
v_res_912_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__2_spec__3(v_n_901_, v_lo_902_, v_hi_903_, v_hhi_904_, v_pivot_905_, v_as_906_, v_i_907_, v_k_908_, v_ilo_909_, v_ik_910_, v_w_911_);
lean_dec_ref(v_pivot_905_);
lean_dec(v_hi_903_);
lean_dec(v_lo_902_);
lean_dec(v_n_901_);
return v_res_912_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5(lean_object* v_00_u03b2_913_, lean_object* v_x_914_, size_t v_x_915_, size_t v_x_916_, lean_object* v_x_917_, lean_object* v_x_918_){
_start:
{
lean_object* v___x_919_; 
v___x_919_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___redArg(v_x_914_, v_x_915_, v_x_916_, v_x_917_, v_x_918_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5___boxed(lean_object* v_00_u03b2_920_, lean_object* v_x_921_, lean_object* v_x_922_, lean_object* v_x_923_, lean_object* v_x_924_, lean_object* v_x_925_){
_start:
{
size_t v_x_2472__boxed_926_; size_t v_x_2473__boxed_927_; lean_object* v_res_928_; 
v_x_2472__boxed_926_ = lean_unbox_usize(v_x_922_);
lean_dec(v_x_922_);
v_x_2473__boxed_927_ = lean_unbox_usize(v_x_923_);
lean_dec(v_x_923_);
v_res_928_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5(v_00_u03b2_920_, v_x_921_, v_x_2472__boxed_926_, v_x_2473__boxed_927_, v_x_924_, v_x_925_);
return v_res_928_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(lean_object* v_map_929_, lean_object* v_f_930_, lean_object* v_init_931_){
_start:
{
lean_object* v___x_932_; 
v___x_932_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_930_, v_map_929_, v_init_931_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_map_933_, lean_object* v_f_934_, lean_object* v_init_935_){
_start:
{
lean_object* v_res_936_; 
v_res_936_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(v_map_933_, v_f_934_, v_init_935_);
lean_dec_ref(v_map_933_);
return v_res_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1(lean_object* v_00_u03c3_937_, lean_object* v_00_u03b2_938_, lean_object* v_map_939_, lean_object* v_f_940_, lean_object* v_init_941_){
_start:
{
lean_object* v___x_942_; 
v___x_942_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_940_, v_map_939_, v_init_941_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03c3_943_, lean_object* v_00_u03b2_944_, lean_object* v_map_945_, lean_object* v_f_946_, lean_object* v_init_947_){
_start:
{
lean_object* v_res_948_; 
v_res_948_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1(v_00_u03c3_943_, v_00_u03b2_944_, v_map_945_, v_f_946_, v_init_947_);
lean_dec_ref(v_map_945_);
return v_res_948_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7(lean_object* v_00_u03b2_949_, lean_object* v_n_950_, lean_object* v_k_951_, lean_object* v_v_952_){
_start:
{
lean_object* v___x_953_; 
v___x_953_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7___redArg(v_n_950_, v_k_951_, v_v_952_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8(lean_object* v_00_u03b2_954_, size_t v_depth_955_, lean_object* v_keys_956_, lean_object* v_vals_957_, lean_object* v_heq_958_, lean_object* v_i_959_, lean_object* v_entries_960_){
_start:
{
lean_object* v___x_961_; 
v___x_961_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___redArg(v_depth_955_, v_keys_956_, v_vals_957_, v_i_959_, v_entries_960_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8___boxed(lean_object* v_00_u03b2_962_, lean_object* v_depth_963_, lean_object* v_keys_964_, lean_object* v_vals_965_, lean_object* v_heq_966_, lean_object* v_i_967_, lean_object* v_entries_968_){
_start:
{
size_t v_depth_boxed_969_; lean_object* v_res_970_; 
v_depth_boxed_969_ = lean_unbox_usize(v_depth_963_);
lean_dec(v_depth_963_);
v_res_970_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__8(v_00_u03b2_962_, v_depth_boxed_969_, v_keys_964_, v_vals_965_, v_heq_966_, v_i_967_, v_entries_968_);
lean_dec_ref(v_vals_965_);
lean_dec_ref(v_keys_964_);
return v_res_970_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5(lean_object* v_00_u03c3_971_, lean_object* v_00_u03b1_972_, lean_object* v_00_u03b2_973_, lean_object* v_f_974_, lean_object* v_x_975_, lean_object* v_x_976_){
_start:
{
lean_object* v___x_977_; 
v___x_977_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_974_, v_x_975_, v_x_976_);
return v___x_977_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___boxed(lean_object* v_00_u03c3_978_, lean_object* v_00_u03b1_979_, lean_object* v_00_u03b2_980_, lean_object* v_f_981_, lean_object* v_x_982_, lean_object* v_x_983_){
_start:
{
lean_object* v_res_984_; 
v_res_984_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5(v_00_u03c3_978_, v_00_u03b1_979_, v_00_u03b2_980_, v_f_981_, v_x_982_, v_x_983_);
lean_dec_ref(v_x_982_);
return v_res_984_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9(lean_object* v_00_u03b2_985_, lean_object* v_x_986_, lean_object* v_x_987_, lean_object* v_x_988_, lean_object* v_x_989_){
_start:
{
lean_object* v___x_990_; 
v___x_990_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__3_spec__5_spec__7_spec__9___redArg(v_x_986_, v_x_987_, v_x_988_, v_x_989_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8(lean_object* v_00_u03b1_991_, lean_object* v_00_u03b2_992_, lean_object* v_00_u03c3_993_, lean_object* v_f_994_, lean_object* v_as_995_, size_t v_i_996_, size_t v_stop_997_, lean_object* v_b_998_){
_start:
{
lean_object* v___x_999_; 
v___x_999_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___redArg(v_f_994_, v_as_995_, v_i_996_, v_stop_997_, v_b_998_);
return v___x_999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8___boxed(lean_object* v_00_u03b1_1000_, lean_object* v_00_u03b2_1001_, lean_object* v_00_u03c3_1002_, lean_object* v_f_1003_, lean_object* v_as_1004_, lean_object* v_i_1005_, lean_object* v_stop_1006_, lean_object* v_b_1007_){
_start:
{
size_t v_i_boxed_1008_; size_t v_stop_boxed_1009_; lean_object* v_res_1010_; 
v_i_boxed_1008_ = lean_unbox_usize(v_i_1005_);
lean_dec(v_i_1005_);
v_stop_boxed_1009_ = lean_unbox_usize(v_stop_1006_);
lean_dec(v_stop_1006_);
v_res_1010_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__8(v_00_u03b1_1000_, v_00_u03b2_1001_, v_00_u03c3_1002_, v_f_1003_, v_as_1004_, v_i_boxed_1008_, v_stop_boxed_1009_, v_b_1007_);
lean_dec_ref(v_as_1004_);
return v_res_1010_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9(lean_object* v_00_u03c3_1011_, lean_object* v_00_u03b1_1012_, lean_object* v_00_u03b2_1013_, lean_object* v_f_1014_, lean_object* v_keys_1015_, lean_object* v_vals_1016_, lean_object* v_heq_1017_, lean_object* v_i_1018_, lean_object* v_acc_1019_){
_start:
{
lean_object* v___x_1020_; 
v___x_1020_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___redArg(v_f_1014_, v_keys_1015_, v_vals_1016_, v_i_1018_, v_acc_1019_);
return v___x_1020_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9___boxed(lean_object* v_00_u03c3_1021_, lean_object* v_00_u03b1_1022_, lean_object* v_00_u03b2_1023_, lean_object* v_f_1024_, lean_object* v_keys_1025_, lean_object* v_vals_1026_, lean_object* v_heq_1027_, lean_object* v_i_1028_, lean_object* v_acc_1029_){
_start:
{
lean_object* v_res_1030_; 
v_res_1030_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_PersistentHashMap_toArray___at___00__private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5_spec__9(v_00_u03c3_1021_, v_00_u03b1_1022_, v_00_u03b2_1023_, v_f_1024_, v_keys_1025_, v_vals_1026_, v_heq_1027_, v_i_1028_, v_acc_1029_);
lean_dec_ref(v_vals_1026_);
lean_dec_ref(v_keys_1025_);
return v_res_1030_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_registerStructure_spec__3(lean_object* v_env_1038_, lean_object* v_msg_1039_){
_start:
{
lean_object* v___x_1040_; 
v___x_1040_ = lean_panic_fn_borrowed(v_env_1038_, v_msg_1039_);
return v___x_1040_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_registerStructure_spec__3___boxed(lean_object* v_env_1041_, lean_object* v_msg_1042_){
_start:
{
lean_object* v_res_1043_; 
v_res_1043_ = l_panic___at___00Lean_registerStructure_spec__3(v_env_1041_, v_msg_1042_);
lean_dec_ref(v_env_1041_);
return v_res_1043_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerStructure___lam__0(lean_object* v_addEntryFn_1044_, lean_object* v___x_1045_, lean_object* v_s_1046_){
_start:
{
lean_object* v_importedEntries_1047_; lean_object* v_state_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1056_; 
v_importedEntries_1047_ = lean_ctor_get(v_s_1046_, 0);
v_state_1048_ = lean_ctor_get(v_s_1046_, 1);
v_isSharedCheck_1056_ = !lean_is_exclusive(v_s_1046_);
if (v_isSharedCheck_1056_ == 0)
{
v___x_1050_ = v_s_1046_;
v_isShared_1051_ = v_isSharedCheck_1056_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_state_1048_);
lean_inc(v_importedEntries_1047_);
lean_dec(v_s_1046_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1056_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v_state_1052_; lean_object* v___x_1054_; 
v_state_1052_ = lean_apply_2(v_addEntryFn_1044_, v_state_1048_, v___x_1045_);
if (v_isShared_1051_ == 0)
{
lean_ctor_set(v___x_1050_, 1, v_state_1052_);
v___x_1054_ = v___x_1050_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v_importedEntries_1047_);
lean_ctor_set(v_reuseFailAlloc_1055_, 1, v_state_1052_);
v___x_1054_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
return v___x_1054_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__1(size_t v_sz_1057_, size_t v_i_1058_, lean_object* v_bs_1059_){
_start:
{
uint8_t v___x_1060_; 
v___x_1060_ = lean_usize_dec_lt(v_i_1058_, v_sz_1057_);
if (v___x_1060_ == 0)
{
return v_bs_1059_;
}
else
{
lean_object* v_v_1061_; lean_object* v_fieldName_1062_; lean_object* v___x_1063_; lean_object* v_bs_x27_1064_; size_t v___x_1065_; size_t v___x_1066_; lean_object* v___x_1067_; 
v_v_1061_ = lean_array_uget_borrowed(v_bs_1059_, v_i_1058_);
v_fieldName_1062_ = lean_ctor_get(v_v_1061_, 0);
lean_inc(v_fieldName_1062_);
v___x_1063_ = lean_unsigned_to_nat(0u);
v_bs_x27_1064_ = lean_array_uset(v_bs_1059_, v_i_1058_, v___x_1063_);
v___x_1065_ = ((size_t)1ULL);
v___x_1066_ = lean_usize_add(v_i_1058_, v___x_1065_);
v___x_1067_ = lean_array_uset(v_bs_x27_1064_, v_i_1058_, v_fieldName_1062_);
v_i_1058_ = v___x_1066_;
v_bs_1059_ = v___x_1067_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__1___boxed(lean_object* v_sz_1069_, lean_object* v_i_1070_, lean_object* v_bs_1071_){
_start:
{
size_t v_sz_boxed_1072_; size_t v_i_boxed_1073_; lean_object* v_res_1074_; 
v_sz_boxed_1072_ = lean_unbox_usize(v_sz_1069_);
lean_dec(v_sz_1069_);
v_i_boxed_1073_ = lean_unbox_usize(v_i_1070_);
lean_dec(v_i_1070_);
v_res_1074_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__1(v_sz_boxed_1072_, v_i_boxed_1073_, v_bs_1071_);
return v_res_1074_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg___usize(size_t v_hi_1075_, lean_object* v_pivot_1076_, lean_object* v_as_1077_, lean_object* v_i_1078_, size_t v_k_1079_){
_start:
{
lean_object* v_hi_1080_; lean_object* v_k_1081_; uint8_t v___x_1082_; 
v_hi_1080_ = lean_usize_to_nat(v_hi_1075_);
v_k_1081_ = lean_usize_to_nat(v_k_1079_);
v___x_1082_ = lean_usize_dec_lt(v_k_1079_, v_hi_1075_);
if (v___x_1082_ == 0)
{
lean_object* v___x_1083_; lean_object* v___x_1084_; 
lean_dec(v_k_1081_);
v___x_1083_ = lean_array_fswap(v_as_1077_, v_i_1078_, v_hi_1080_);
lean_dec(v_hi_1080_);
v___x_1084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1084_, 0, v_i_1078_);
lean_ctor_set(v___x_1084_, 1, v___x_1083_);
return v___x_1084_;
}
else
{
lean_object* v___x_1085_; uint8_t v___x_1086_; 
lean_dec(v_hi_1080_);
v___x_1085_ = lean_array_uget_borrowed(v_as_1077_, v_k_1079_);
v___x_1086_ = l_Lean_StructureFieldInfo_lt(v___x_1085_, v_pivot_1076_);
if (v___x_1086_ == 0)
{
size_t v___x_1087_; size_t v___x_1088_; 
lean_dec(v_k_1081_);
v___x_1087_ = ((size_t)1ULL);
v___x_1088_ = lean_usize_add(v_k_1079_, v___x_1087_);
v_k_1079_ = v___x_1088_;
goto _start;
}
else
{
lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; size_t v___x_1093_; size_t v___x_1094_; 
v___x_1090_ = lean_array_fswap(v_as_1077_, v_i_1078_, v_k_1081_);
lean_dec(v_k_1081_);
v___x_1091_ = lean_unsigned_to_nat(1u);
v___x_1092_ = lean_nat_add(v_i_1078_, v___x_1091_);
lean_dec(v_i_1078_);
v___x_1093_ = ((size_t)1ULL);
v___x_1094_ = lean_usize_add(v_k_1079_, v___x_1093_);
v_as_1077_ = v___x_1090_;
v_i_1078_ = v___x_1092_;
v_k_1079_ = v___x_1094_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg(lean_object* v_hi_1096_, lean_object* v_pivot_1097_, lean_object* v_as_1098_, lean_object* v_i_1099_, lean_object* v_k_1100_){
_start:
{
uint8_t v___x_1115_; 
v___x_1115_ = lean_is_scalar(v_hi_1096_);
if (v___x_1115_ == 0)
{
goto v___jp_1101_;
}
else
{
uint8_t v___x_1116_; 
v___x_1116_ = lean_is_scalar(v_k_1100_);
if (v___x_1116_ == 0)
{
goto v___jp_1101_;
}
else
{
size_t v___x_1117_; size_t v___x_1118_; lean_object* v___x_1119_; 
v___x_1117_ = lean_usize_of_nat(v_hi_1096_);
v___x_1118_ = lean_usize_of_nat(v_k_1100_);
lean_dec(v_k_1100_);
v___x_1119_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg___usize(v___x_1117_, v_pivot_1097_, v_as_1098_, v_i_1099_, v___x_1118_);
return v___x_1119_;
}
}
v___jp_1101_:
{
uint8_t v___x_1102_; 
v___x_1102_ = lean_nat_dec_lt(v_k_1100_, v_hi_1096_);
if (v___x_1102_ == 0)
{
lean_object* v___x_1103_; lean_object* v___x_1104_; 
lean_dec(v_k_1100_);
v___x_1103_ = lean_array_fswap(v_as_1098_, v_i_1099_, v_hi_1096_);
v___x_1104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1104_, 0, v_i_1099_);
lean_ctor_set(v___x_1104_, 1, v___x_1103_);
return v___x_1104_;
}
else
{
lean_object* v___x_1105_; uint8_t v___x_1106_; 
v___x_1105_ = lean_array_fget_borrowed(v_as_1098_, v_k_1100_);
v___x_1106_ = l_Lean_StructureFieldInfo_lt(v___x_1105_, v_pivot_1097_);
if (v___x_1106_ == 0)
{
lean_object* v___x_1107_; lean_object* v___x_1108_; 
v___x_1107_ = lean_unsigned_to_nat(1u);
v___x_1108_ = lean_nat_add(v_k_1100_, v___x_1107_);
lean_dec(v_k_1100_);
v_k_1100_ = v___x_1108_;
goto _start;
}
else
{
lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; 
v___x_1110_ = lean_array_fswap(v_as_1098_, v_i_1099_, v_k_1100_);
v___x_1111_ = lean_unsigned_to_nat(1u);
v___x_1112_ = lean_nat_add(v_i_1099_, v___x_1111_);
lean_dec(v_i_1099_);
v___x_1113_ = lean_nat_add(v_k_1100_, v___x_1111_);
lean_dec(v_k_1100_);
v_as_1098_ = v___x_1110_;
v_i_1099_ = v___x_1112_;
v_k_1100_ = v___x_1113_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg___usize___boxed(lean_object* v_hi_1120_, lean_object* v_pivot_1121_, lean_object* v_as_1122_, lean_object* v_i_1123_, lean_object* v_k_1124_){
_start:
{
size_t v_hi_boxed_1125_; size_t v_k_boxed_1126_; lean_object* v_res_1127_; 
v_hi_boxed_1125_ = lean_unbox_usize(v_hi_1120_);
lean_dec(v_hi_1120_);
v_k_boxed_1126_ = lean_unbox_usize(v_k_1124_);
lean_dec(v_k_1124_);
v_res_1127_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg___usize(v_hi_boxed_1125_, v_pivot_1121_, v_as_1122_, v_i_1123_, v_k_boxed_1126_);
lean_dec_ref(v_pivot_1121_);
return v_res_1127_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg___boxed(lean_object* v_hi_1128_, lean_object* v_pivot_1129_, lean_object* v_as_1130_, lean_object* v_i_1131_, lean_object* v_k_1132_){
_start:
{
lean_object* v_res_1133_; 
v_res_1133_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg(v_hi_1128_, v_pivot_1129_, v_as_1130_, v_i_1131_, v_k_1132_);
lean_dec_ref(v_pivot_1129_);
lean_dec(v_hi_1128_);
return v_res_1133_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2___redArg(lean_object* v_n_1134_, lean_object* v_as_1135_, lean_object* v_lo_1136_, lean_object* v_hi_1137_){
_start:
{
uint8_t v___x_1138_; 
v___x_1138_ = lean_nat_dec_lt(v_lo_1136_, v_hi_1137_);
if (v___x_1138_ == 0)
{
lean_dec(v_lo_1136_);
return v_as_1135_;
}
else
{
lean_object* v___y_1140_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v_mid_1152_; lean_object* v___y_1154_; lean_object* v___y_1160_; lean_object* v___x_1165_; lean_object* v___x_1166_; uint8_t v___x_1167_; 
v___x_1150_ = lean_nat_add(v_lo_1136_, v_hi_1137_);
v___x_1151_ = lean_unsigned_to_nat(1u);
v_mid_1152_ = lean_nat_shiftr(v___x_1150_, v___x_1151_);
lean_dec(v___x_1150_);
v___x_1165_ = lean_array_fget_borrowed(v_as_1135_, v_mid_1152_);
v___x_1166_ = lean_array_fget_borrowed(v_as_1135_, v_lo_1136_);
v___x_1167_ = l_Lean_StructureFieldInfo_lt(v___x_1165_, v___x_1166_);
if (v___x_1167_ == 0)
{
v___y_1160_ = v_as_1135_;
goto v___jp_1159_;
}
else
{
lean_object* v___x_1168_; 
v___x_1168_ = lean_array_fswap(v_as_1135_, v_lo_1136_, v_mid_1152_);
v___y_1160_ = v___x_1168_;
goto v___jp_1159_;
}
v___jp_1139_:
{
lean_object* v_pivot_1141_; lean_object* v___x_1142_; lean_object* v_fst_1143_; lean_object* v_snd_1144_; uint8_t v___x_1145_; 
v_pivot_1141_ = lean_array_fget(v___y_1140_, v_hi_1137_);
lean_inc_n(v_lo_1136_, 2);
v___x_1142_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg(v_hi_1137_, v_pivot_1141_, v___y_1140_, v_lo_1136_, v_lo_1136_);
lean_dec(v_pivot_1141_);
v_fst_1143_ = lean_ctor_get(v___x_1142_, 0);
lean_inc(v_fst_1143_);
v_snd_1144_ = lean_ctor_get(v___x_1142_, 1);
lean_inc(v_snd_1144_);
lean_dec_ref(v___x_1142_);
v___x_1145_ = lean_nat_dec_le(v_hi_1137_, v_fst_1143_);
if (v___x_1145_ == 0)
{
lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1146_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2___redArg(v_n_1134_, v_snd_1144_, v_lo_1136_, v_fst_1143_);
v___x_1147_ = lean_unsigned_to_nat(1u);
v___x_1148_ = lean_nat_add(v_fst_1143_, v___x_1147_);
lean_dec(v_fst_1143_);
v_as_1135_ = v___x_1146_;
v_lo_1136_ = v___x_1148_;
goto _start;
}
else
{
lean_dec(v_fst_1143_);
lean_dec(v_lo_1136_);
return v_snd_1144_;
}
}
v___jp_1153_:
{
lean_object* v___x_1155_; lean_object* v___x_1156_; uint8_t v___x_1157_; 
v___x_1155_ = lean_array_fget_borrowed(v___y_1154_, v_mid_1152_);
v___x_1156_ = lean_array_fget_borrowed(v___y_1154_, v_hi_1137_);
v___x_1157_ = l_Lean_StructureFieldInfo_lt(v___x_1155_, v___x_1156_);
if (v___x_1157_ == 0)
{
lean_dec(v_mid_1152_);
v___y_1140_ = v___y_1154_;
goto v___jp_1139_;
}
else
{
lean_object* v___x_1158_; 
v___x_1158_ = lean_array_fswap(v___y_1154_, v_mid_1152_, v_hi_1137_);
lean_dec(v_mid_1152_);
v___y_1140_ = v___x_1158_;
goto v___jp_1139_;
}
}
v___jp_1159_:
{
lean_object* v___x_1161_; lean_object* v___x_1162_; uint8_t v___x_1163_; 
v___x_1161_ = lean_array_fget_borrowed(v___y_1160_, v_hi_1137_);
v___x_1162_ = lean_array_fget_borrowed(v___y_1160_, v_lo_1136_);
v___x_1163_ = l_Lean_StructureFieldInfo_lt(v___x_1161_, v___x_1162_);
if (v___x_1163_ == 0)
{
v___y_1154_ = v___y_1160_;
goto v___jp_1153_;
}
else
{
lean_object* v___x_1164_; 
v___x_1164_ = lean_array_fswap(v___y_1160_, v_lo_1136_, v_hi_1137_);
v___y_1154_ = v___x_1164_;
goto v___jp_1153_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2___redArg___boxed(lean_object* v_n_1169_, lean_object* v_as_1170_, lean_object* v_lo_1171_, lean_object* v_hi_1172_){
_start:
{
lean_object* v_res_1173_; 
v_res_1173_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2___redArg(v_n_1169_, v_as_1170_, v_lo_1171_, v_hi_1172_);
lean_dec(v_hi_1172_);
lean_dec(v_n_1169_);
return v_res_1173_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg___usize(lean_object* v_keys_1174_, size_t v_i_1175_, lean_object* v_k_1176_){
_start:
{
size_t v___x_1177_; uint8_t v___x_1178_; 
v___x_1177_ = lean_array_size(v_keys_1174_);
v___x_1178_ = lean_usize_dec_lt(v_i_1175_, v___x_1177_);
if (v___x_1178_ == 0)
{
return v___x_1178_;
}
else
{
lean_object* v_k_x27_1179_; uint8_t v___x_1180_; 
v_k_x27_1179_ = lean_array_uget_borrowed(v_keys_1174_, v_i_1175_);
v___x_1180_ = lean_name_eq(v_k_1176_, v_k_x27_1179_);
if (v___x_1180_ == 0)
{
size_t v___x_1181_; size_t v___x_1182_; 
v___x_1181_ = ((size_t)1ULL);
v___x_1182_ = lean_usize_add(v_i_1175_, v___x_1181_);
v_i_1175_ = v___x_1182_;
goto _start;
}
else
{
return v___x_1178_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg(lean_object* v_keys_1184_, lean_object* v_i_1185_, lean_object* v_k_1186_){
_start:
{
uint8_t v___x_1187_; 
v___x_1187_ = lean_is_scalar(v_i_1185_);
if (v___x_1187_ == 0)
{
lean_object* v___x_1188_; uint8_t v___x_1189_; 
v___x_1188_ = lean_array_get_size(v_keys_1184_);
v___x_1189_ = lean_nat_dec_lt(v_i_1185_, v___x_1188_);
if (v___x_1189_ == 0)
{
lean_dec(v_i_1185_);
return v___x_1189_;
}
else
{
lean_object* v_k_x27_1190_; uint8_t v___x_1191_; 
v_k_x27_1190_ = lean_array_fget_borrowed(v_keys_1184_, v_i_1185_);
v___x_1191_ = lean_name_eq(v_k_1186_, v_k_x27_1190_);
if (v___x_1191_ == 0)
{
lean_object* v___x_1192_; lean_object* v___x_1193_; 
v___x_1192_ = lean_unsigned_to_nat(1u);
v___x_1193_ = lean_nat_add(v_i_1185_, v___x_1192_);
lean_dec(v_i_1185_);
v_i_1185_ = v___x_1193_;
goto _start;
}
else
{
lean_dec(v_i_1185_);
return v___x_1189_;
}
}
}
else
{
size_t v___x_1195_; uint8_t v___x_1196_; 
v___x_1195_ = lean_usize_of_nat(v_i_1185_);
lean_dec(v_i_1185_);
v___x_1196_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg___usize(v_keys_1184_, v___x_1195_, v_k_1186_);
return v___x_1196_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_keys_1197_, lean_object* v_i_1198_, lean_object* v_k_1199_){
_start:
{
size_t v_i_boxed_1200_; uint8_t v_res_1201_; lean_object* v_r_1202_; 
v_i_boxed_1200_ = lean_unbox_usize(v_i_1198_);
lean_dec(v_i_1198_);
v_res_1201_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg___usize(v_keys_1197_, v_i_boxed_1200_, v_k_1199_);
lean_dec(v_k_1199_);
lean_dec_ref(v_keys_1197_);
v_r_1202_ = lean_box(v_res_1201_);
return v_r_1202_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_keys_1203_, lean_object* v_i_1204_, lean_object* v_k_1205_){
_start:
{
uint8_t v_res_1206_; lean_object* v_r_1207_; 
v_res_1206_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg(v_keys_1203_, v_i_1204_, v_k_1205_);
lean_dec(v_k_1205_);
lean_dec_ref(v_keys_1203_);
v_r_1207_ = lean_box(v_res_1206_);
return v_r_1207_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0___redArg(lean_object* v_x_1208_, size_t v_x_1209_, lean_object* v_x_1210_){
_start:
{
if (lean_obj_tag(v_x_1208_) == 0)
{
lean_object* v_es_1211_; lean_object* v___x_1212_; size_t v___x_1213_; size_t v___x_1214_; lean_object* v_j_1215_; lean_object* v___x_1216_; 
v_es_1211_ = lean_ctor_get(v_x_1208_, 0);
v___x_1212_ = lean_box(2);
v___x_1213_ = ((size_t)31ULL);
v___x_1214_ = lean_usize_land(v_x_1209_, v___x_1213_);
v_j_1215_ = lean_usize_to_nat(v___x_1214_);
v___x_1216_ = lean_array_get_borrowed(v___x_1212_, v_es_1211_, v_j_1215_);
lean_dec(v_j_1215_);
switch(lean_obj_tag(v___x_1216_))
{
case 0:
{
lean_object* v_key_1217_; uint8_t v___x_1218_; 
v_key_1217_ = lean_ctor_get(v___x_1216_, 0);
v___x_1218_ = lean_name_eq(v_x_1210_, v_key_1217_);
return v___x_1218_;
}
case 1:
{
lean_object* v_node_1219_; size_t v___x_1220_; size_t v___x_1221_; 
v_node_1219_ = lean_ctor_get(v___x_1216_, 0);
v___x_1220_ = ((size_t)5ULL);
v___x_1221_ = lean_usize_shift_right(v_x_1209_, v___x_1220_);
v_x_1208_ = v_node_1219_;
v_x_1209_ = v___x_1221_;
goto _start;
}
default: 
{
uint8_t v___x_1223_; 
v___x_1223_ = 0;
return v___x_1223_;
}
}
}
else
{
lean_object* v_ks_1224_; lean_object* v___x_1225_; uint8_t v___x_1226_; 
v_ks_1224_ = lean_ctor_get(v_x_1208_, 0);
v___x_1225_ = lean_unsigned_to_nat(0u);
v___x_1226_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg(v_ks_1224_, v___x_1225_, v_x_1210_);
return v___x_1226_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0___redArg___boxed(lean_object* v_x_1227_, lean_object* v_x_1228_, lean_object* v_x_1229_){
_start:
{
size_t v_x_751__boxed_1230_; uint8_t v_res_1231_; lean_object* v_r_1232_; 
v_x_751__boxed_1230_ = lean_unbox_usize(v_x_1228_);
lean_dec(v_x_1228_);
v_res_1231_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0___redArg(v_x_1227_, v_x_751__boxed_1230_, v_x_1229_);
lean_dec(v_x_1229_);
lean_dec_ref(v_x_1227_);
v_r_1232_ = lean_box(v_res_1231_);
return v_r_1232_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0___redArg(lean_object* v_x_1233_, lean_object* v_x_1234_){
_start:
{
uint64_t v___y_1236_; 
if (lean_obj_tag(v_x_1234_) == 0)
{
uint64_t v___x_1239_; 
v___x_1239_ = 1723ULL;
v___y_1236_ = v___x_1239_;
goto v___jp_1235_;
}
else
{
uint64_t v_hash_1240_; 
v_hash_1240_ = lean_ctor_get_uint64(v_x_1234_, sizeof(void*)*2);
v___y_1236_ = v_hash_1240_;
goto v___jp_1235_;
}
v___jp_1235_:
{
size_t v___x_1237_; uint8_t v___x_1238_; 
v___x_1237_ = lean_uint64_to_usize(v___y_1236_);
v___x_1238_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0___redArg(v_x_1233_, v___x_1237_, v_x_1234_);
return v___x_1238_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0___redArg___boxed(lean_object* v_x_1241_, lean_object* v_x_1242_){
_start:
{
uint8_t v_res_1243_; lean_object* v_r_1244_; 
v_res_1243_ = l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0___redArg(v_x_1241_, v_x_1242_);
lean_dec(v_x_1242_);
lean_dec_ref(v_x_1241_);
v_r_1244_ = lean_box(v_res_1243_);
return v_r_1244_;
}
}
static lean_object* _init_l_Lean_registerStructure___closed__0(void){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1245_ = l_Lean_instInhabitedStructureState_default;
v___x_1246_ = lean_box(0);
v___x_1247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1247_, 0, v___x_1246_);
lean_ctor_set(v___x_1247_, 1, v___x_1245_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerStructure(lean_object* v_env_1254_, lean_object* v_e_1255_){
_start:
{
lean_object* v___x_1256_; lean_object* v_toEnvExtension_1257_; lean_object* v_addEntryFn_1258_; lean_object* v_asyncMode_1259_; uint8_t v_logWrites_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; uint8_t v___x_1263_; lean_object* v___x_1264_; lean_object* v_snd_1265_; lean_object* v_structName_1266_; lean_object* v_fields_1267_; uint8_t v___x_1268_; 
v___x_1256_ = l___private_Lean_Structure_0__Lean_structureExt;
v_toEnvExtension_1257_ = lean_ctor_get(v___x_1256_, 0);
v_addEntryFn_1258_ = lean_ctor_get(v___x_1256_, 3);
v_asyncMode_1259_ = lean_ctor_get(v_toEnvExtension_1257_, 2);
v_logWrites_1260_ = lean_ctor_get_uint8(v_toEnvExtension_1257_, sizeof(void*)*6);
v___x_1261_ = lean_obj_once(&l_Lean_registerStructure___closed__0, &l_Lean_registerStructure___closed__0_once, _init_l_Lean_registerStructure___closed__0);
v___x_1262_ = lean_box(0);
v___x_1263_ = 0;
lean_inc_ref(v_env_1254_);
v___x_1264_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1261_, v___x_1256_, v_env_1254_, v_asyncMode_1259_, v___x_1262_, v___x_1263_);
v_snd_1265_ = lean_ctor_get(v___x_1264_, 1);
lean_inc(v_snd_1265_);
lean_dec(v___x_1264_);
v_structName_1266_ = lean_ctor_get(v_e_1255_, 0);
lean_inc(v_structName_1266_);
v_fields_1267_ = lean_ctor_get(v_e_1255_, 1);
lean_inc_ref(v_fields_1267_);
lean_dec_ref(v_e_1255_);
v___x_1268_ = l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0___redArg(v_snd_1265_, v_structName_1266_);
lean_dec(v_snd_1265_);
if (v___x_1268_ == 0)
{
size_t v_sz_1269_; size_t v___x_1270_; lean_object* v___x_1271_; lean_object* v___y_1273_; lean_object* v___x_1281_; lean_object* v___x_1282_; uint8_t v___x_1283_; 
v_sz_1269_ = lean_array_size(v_fields_1267_);
v___x_1270_ = ((size_t)0ULL);
lean_inc_ref(v_fields_1267_);
v___x_1271_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_registerStructure_spec__1(v_sz_1269_, v___x_1270_, v_fields_1267_);
v___x_1281_ = lean_array_get_size(v_fields_1267_);
v___x_1282_ = lean_unsigned_to_nat(0u);
v___x_1283_ = lean_nat_dec_eq(v___x_1281_, v___x_1282_);
if (v___x_1283_ == 0)
{
lean_object* v___y_1285_; lean_object* v___y_1286_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___y_1291_; uint8_t v___x_1293_; 
v___x_1288_ = lean_unsigned_to_nat(1u);
v___x_1289_ = lean_nat_sub(v___x_1281_, v___x_1288_);
v___x_1293_ = lean_nat_dec_le(v___x_1282_, v___x_1289_);
if (v___x_1293_ == 0)
{
lean_inc(v___x_1289_);
v___y_1291_ = v___x_1289_;
goto v___jp_1290_;
}
else
{
v___y_1291_ = v___x_1282_;
goto v___jp_1290_;
}
v___jp_1284_:
{
lean_object* v___x_1287_; 
v___x_1287_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2___redArg(v___x_1281_, v_fields_1267_, v___y_1285_, v___y_1286_);
lean_dec(v___y_1286_);
v___y_1273_ = v___x_1287_;
goto v___jp_1272_;
}
v___jp_1290_:
{
uint8_t v___x_1292_; 
v___x_1292_ = lean_nat_dec_le(v___y_1291_, v___x_1289_);
if (v___x_1292_ == 0)
{
lean_dec(v___x_1289_);
lean_inc(v___y_1291_);
v___y_1285_ = v___y_1291_;
v___y_1286_ = v___y_1291_;
goto v___jp_1284_;
}
else
{
v___y_1285_ = v___y_1291_;
v___y_1286_ = v___x_1289_;
goto v___jp_1284_;
}
}
}
else
{
v___y_1273_ = v_fields_1267_;
goto v___jp_1272_;
}
v___jp_1272_:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___f_1276_; uint8_t v___x_1277_; 
v___x_1274_ = ((lean_object*)(l_Lean_registerStructure___closed__1));
lean_inc(v_structName_1266_);
v___x_1275_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1275_, 0, v_structName_1266_);
lean_ctor_set(v___x_1275_, 1, v___x_1271_);
lean_ctor_set(v___x_1275_, 2, v___y_1273_);
lean_ctor_set(v___x_1275_, 3, v___x_1274_);
lean_inc(v_addEntryFn_1258_);
v___f_1276_ = lean_alloc_closure((void*)(l_Lean_registerStructure___lam__0), 3, 2);
lean_closure_set(v___f_1276_, 0, v_addEntryFn_1258_);
lean_closure_set(v___f_1276_, 1, v___x_1275_);
v___x_1277_ = 1;
if (v_logWrites_1260_ == 0)
{
lean_object* v___x_1278_; 
lean_dec(v_structName_1266_);
lean_inc_ref(v_toEnvExtension_1257_);
v___x_1278_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1257_, v_env_1254_, v___f_1276_, v_asyncMode_1259_, v___x_1262_, v___x_1277_);
return v___x_1278_;
}
else
{
lean_object* v___x_1279_; lean_object* v___x_1280_; 
v___x_1279_ = l_Lean_Environment_logDeclChange(v_env_1254_, v_structName_1266_);
lean_inc_ref(v_toEnvExtension_1257_);
v___x_1280_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1257_, v___x_1279_, v___f_1276_, v_asyncMode_1259_, v___x_1262_, v___x_1277_);
return v___x_1280_;
}
}
}
else
{
lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; 
lean_dec_ref(v_fields_1267_);
v___x_1294_ = ((lean_object*)(l_Lean_registerStructure___closed__2));
v___x_1295_ = ((lean_object*)(l_Lean_registerStructure___closed__3));
v___x_1296_ = lean_unsigned_to_nat(116u);
v___x_1297_ = lean_unsigned_to_nat(4u);
v___x_1298_ = ((lean_object*)(l_Lean_registerStructure___closed__4));
v___x_1299_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_structName_1266_, v___x_1268_);
v___x_1300_ = lean_string_append(v___x_1298_, v___x_1299_);
lean_dec_ref(v___x_1299_);
v___x_1301_ = ((lean_object*)(l_Lean_registerStructure___closed__5));
v___x_1302_ = lean_string_append(v___x_1300_, v___x_1301_);
v___x_1303_ = l_mkPanicMessageWithDecl(v___x_1294_, v___x_1295_, v___x_1296_, v___x_1297_, v___x_1302_);
lean_dec_ref(v___x_1302_);
v___x_1304_ = lean_panic_fn_borrowed(v_env_1254_, v___x_1303_);
lean_dec_ref(v_env_1254_);
return v___x_1304_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0(lean_object* v_00_u03b2_1305_, lean_object* v_x_1306_, lean_object* v_x_1307_){
_start:
{
uint8_t v___x_1308_; 
v___x_1308_ = l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0___redArg(v_x_1306_, v_x_1307_);
return v___x_1308_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0___boxed(lean_object* v_00_u03b2_1309_, lean_object* v_x_1310_, lean_object* v_x_1311_){
_start:
{
uint8_t v_res_1312_; lean_object* v_r_1313_; 
v_res_1312_ = l_Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0(v_00_u03b2_1309_, v_x_1310_, v_x_1311_);
lean_dec(v_x_1311_);
lean_dec_ref(v_x_1310_);
v_r_1313_ = lean_box(v_res_1312_);
return v_r_1313_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2(lean_object* v_n_1314_, lean_object* v_as_1315_, lean_object* v_lo_1316_, lean_object* v_hi_1317_, lean_object* v_w_1318_, lean_object* v_hlo_1319_, lean_object* v_hhi_1320_){
_start:
{
lean_object* v___x_1321_; 
v___x_1321_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2___redArg(v_n_1314_, v_as_1315_, v_lo_1316_, v_hi_1317_);
return v___x_1321_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2___boxed(lean_object* v_n_1322_, lean_object* v_as_1323_, lean_object* v_lo_1324_, lean_object* v_hi_1325_, lean_object* v_w_1326_, lean_object* v_hlo_1327_, lean_object* v_hhi_1328_){
_start:
{
lean_object* v_res_1329_; 
v_res_1329_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2(v_n_1322_, v_as_1323_, v_lo_1324_, v_hi_1325_, v_w_1326_, v_hlo_1327_, v_hhi_1328_);
lean_dec(v_hi_1325_);
lean_dec(v_n_1322_);
return v_res_1329_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0(lean_object* v_00_u03b2_1330_, lean_object* v_x_1331_, size_t v_x_1332_, lean_object* v_x_1333_){
_start:
{
uint8_t v___x_1334_; 
v___x_1334_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0___redArg(v_x_1331_, v_x_1332_, v_x_1333_);
return v___x_1334_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1335_, lean_object* v_x_1336_, lean_object* v_x_1337_, lean_object* v_x_1338_){
_start:
{
size_t v_x_928__boxed_1339_; uint8_t v_res_1340_; lean_object* v_r_1341_; 
v_x_928__boxed_1339_ = lean_unbox_usize(v_x_1337_);
lean_dec(v_x_1337_);
v_res_1340_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0(v_00_u03b2_1335_, v_x_1336_, v_x_928__boxed_1339_, v_x_1338_);
lean_dec(v_x_1338_);
lean_dec_ref(v_x_1336_);
v_r_1341_ = lean_box(v_res_1340_);
return v_r_1341_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3(lean_object* v_n_1342_, lean_object* v_lo_1343_, lean_object* v_hi_1344_, lean_object* v_hhi_1345_, lean_object* v_pivot_1346_, lean_object* v_as_1347_, lean_object* v_i_1348_, lean_object* v_k_1349_, lean_object* v_ilo_1350_, lean_object* v_ik_1351_, lean_object* v_w_1352_){
_start:
{
lean_object* v___x_1353_; 
v___x_1353_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___redArg(v_hi_1344_, v_pivot_1346_, v_as_1347_, v_i_1348_, v_k_1349_);
return v___x_1353_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3___boxed(lean_object* v_n_1354_, lean_object* v_lo_1355_, lean_object* v_hi_1356_, lean_object* v_hhi_1357_, lean_object* v_pivot_1358_, lean_object* v_as_1359_, lean_object* v_i_1360_, lean_object* v_k_1361_, lean_object* v_ilo_1362_, lean_object* v_ik_1363_, lean_object* v_w_1364_){
_start:
{
lean_object* v_res_1365_; 
v_res_1365_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerStructure_spec__2_spec__3(v_n_1354_, v_lo_1355_, v_hi_1356_, v_hhi_1357_, v_pivot_1358_, v_as_1359_, v_i_1360_, v_k_1361_, v_ilo_1362_, v_ik_1363_, v_w_1364_);
lean_dec_ref(v_pivot_1358_);
lean_dec(v_hi_1356_);
lean_dec(v_lo_1355_);
lean_dec(v_n_1354_);
return v_res_1365_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_1366_, lean_object* v_keys_1367_, lean_object* v_vals_1368_, lean_object* v_heq_1369_, lean_object* v_i_1370_, lean_object* v_k_1371_){
_start:
{
uint8_t v___x_1372_; 
v___x_1372_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___redArg(v_keys_1367_, v_i_1370_, v_k_1371_);
return v___x_1372_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_1373_, lean_object* v_keys_1374_, lean_object* v_vals_1375_, lean_object* v_heq_1376_, lean_object* v_i_1377_, lean_object* v_k_1378_){
_start:
{
uint8_t v_res_1379_; lean_object* v_r_1380_; 
v_res_1379_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_registerStructure_spec__0_spec__0_spec__2(v_00_u03b2_1373_, v_keys_1374_, v_vals_1375_, v_heq_1376_, v_i_1377_, v_k_1378_);
lean_dec(v_k_1378_);
lean_dec_ref(v_vals_1375_);
lean_dec_ref(v_keys_1374_);
v_r_1380_ = lean_box(v_res_1379_);
return v_r_1380_;
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__1(lean_object* v_val_1381_, lean_object* v_parentInfo_1382_, lean_object* v_addEntryFn_1383_, uint8_t v_logWrites_1384_, lean_object* v_toEnvExtension_1385_, lean_object* v_asyncMode_1386_, lean_object* v___x_1387_, lean_object* v_structName_1388_, lean_object* v_x_1389_){
_start:
{
lean_object* v_structName_1390_; lean_object* v_fieldNames_1391_; lean_object* v_fieldInfo_1392_; lean_object* v___x_1394_; uint8_t v_isShared_1395_; uint8_t v_isSharedCheck_1404_; 
v_structName_1390_ = lean_ctor_get(v_val_1381_, 0);
v_fieldNames_1391_ = lean_ctor_get(v_val_1381_, 1);
v_fieldInfo_1392_ = lean_ctor_get(v_val_1381_, 2);
v_isSharedCheck_1404_ = !lean_is_exclusive(v_val_1381_);
if (v_isSharedCheck_1404_ == 0)
{
lean_object* v_unused_1405_; 
v_unused_1405_ = lean_ctor_get(v_val_1381_, 3);
lean_dec(v_unused_1405_);
v___x_1394_ = v_val_1381_;
v_isShared_1395_ = v_isSharedCheck_1404_;
goto v_resetjp_1393_;
}
else
{
lean_inc(v_fieldInfo_1392_);
lean_inc(v_fieldNames_1391_);
lean_inc(v_structName_1390_);
lean_dec(v_val_1381_);
v___x_1394_ = lean_box(0);
v_isShared_1395_ = v_isSharedCheck_1404_;
goto v_resetjp_1393_;
}
v_resetjp_1393_:
{
lean_object* v___x_1397_; 
if (v_isShared_1395_ == 0)
{
lean_ctor_set(v___x_1394_, 3, v_parentInfo_1382_);
v___x_1397_ = v___x_1394_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1403_; 
v_reuseFailAlloc_1403_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1403_, 0, v_structName_1390_);
lean_ctor_set(v_reuseFailAlloc_1403_, 1, v_fieldNames_1391_);
lean_ctor_set(v_reuseFailAlloc_1403_, 2, v_fieldInfo_1392_);
lean_ctor_set(v_reuseFailAlloc_1403_, 3, v_parentInfo_1382_);
v___x_1397_ = v_reuseFailAlloc_1403_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
lean_object* v___f_1398_; uint8_t v___x_1399_; 
v___f_1398_ = lean_alloc_closure((void*)(l_Lean_registerStructure___lam__0), 3, 2);
lean_closure_set(v___f_1398_, 0, v_addEntryFn_1383_);
lean_closure_set(v___f_1398_, 1, v___x_1397_);
v___x_1399_ = 1;
if (v_logWrites_1384_ == 0)
{
lean_object* v___x_1400_; 
lean_dec(v_structName_1388_);
v___x_1400_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1385_, v_x_1389_, v___f_1398_, v_asyncMode_1386_, v___x_1387_, v___x_1399_);
return v___x_1400_;
}
else
{
lean_object* v___x_1401_; lean_object* v___x_1402_; 
v___x_1401_ = l_Lean_Environment_logDeclChange(v_x_1389_, v_structName_1388_);
v___x_1402_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1385_, v___x_1401_, v___f_1398_, v_asyncMode_1386_, v___x_1387_, v___x_1399_);
return v___x_1402_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__1___boxed(lean_object* v_val_1406_, lean_object* v_parentInfo_1407_, lean_object* v_addEntryFn_1408_, lean_object* v_logWrites_1409_, lean_object* v_toEnvExtension_1410_, lean_object* v_asyncMode_1411_, lean_object* v___x_1412_, lean_object* v_structName_1413_, lean_object* v_x_1414_){
_start:
{
uint8_t v_logWrites_boxed_1415_; lean_object* v_res_1416_; 
v_logWrites_boxed_1415_ = lean_unbox(v_logWrites_1409_);
v_res_1416_ = l_Lean_setStructureParents___redArg___lam__1(v_val_1406_, v_parentInfo_1407_, v_addEntryFn_1408_, v_logWrites_boxed_1415_, v_toEnvExtension_1410_, v_asyncMode_1411_, v___x_1412_, v_structName_1413_, v_x_1414_);
lean_dec(v_asyncMode_1411_);
return v_res_1416_;
}
}
static lean_object* _init_l_Lean_setStructureParents___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1418_; lean_object* v___x_1419_; 
v___x_1418_ = ((lean_object*)(l_Lean_setStructureParents___redArg___lam__0___closed__0));
v___x_1419_ = l_Lean_stringToMessageData(v___x_1418_);
return v___x_1419_;
}
}
static lean_object* _init_l_Lean_setStructureParents___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1421_; lean_object* v___x_1422_; 
v___x_1421_ = ((lean_object*)(l_Lean_setStructureParents___redArg___lam__0___closed__2));
v___x_1422_ = l_Lean_stringToMessageData(v___x_1421_);
return v___x_1422_;
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg___lam__0(lean_object* v___x_1423_, lean_object* v___x_1424_, lean_object* v___x_1425_, lean_object* v_structName_1426_, lean_object* v_parentInfo_1427_, lean_object* v_modifyEnv_1428_, lean_object* v_inst_1429_, lean_object* v_inst_1430_, lean_object* v_____do__lift_1431_){
_start:
{
lean_object* v___x_1432_; lean_object* v_toEnvExtension_1433_; lean_object* v_addEntryFn_1434_; lean_object* v_asyncMode_1435_; uint8_t v_logWrites_1436_; lean_object* v___x_1437_; uint8_t v___x_1438_; lean_object* v___x_1439_; lean_object* v_snd_1440_; lean_object* v___x_1442_; uint8_t v_isShared_1443_; uint8_t v_isSharedCheck_1457_; 
v___x_1432_ = l___private_Lean_Structure_0__Lean_structureExt;
v_toEnvExtension_1433_ = lean_ctor_get(v___x_1432_, 0);
v_addEntryFn_1434_ = lean_ctor_get(v___x_1432_, 3);
v_asyncMode_1435_ = lean_ctor_get(v_toEnvExtension_1433_, 2);
v_logWrites_1436_ = lean_ctor_get_uint8(v_toEnvExtension_1433_, sizeof(void*)*6);
v___x_1437_ = lean_box(0);
v___x_1438_ = 0;
v___x_1439_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1423_, v___x_1432_, v_____do__lift_1431_, v_asyncMode_1435_, v___x_1437_, v___x_1438_);
v_snd_1440_ = lean_ctor_get(v___x_1439_, 1);
v_isSharedCheck_1457_ = !lean_is_exclusive(v___x_1439_);
if (v_isSharedCheck_1457_ == 0)
{
lean_object* v_unused_1458_; 
v_unused_1458_ = lean_ctor_get(v___x_1439_, 0);
lean_dec(v_unused_1458_);
v___x_1442_ = v___x_1439_;
v_isShared_1443_ = v_isSharedCheck_1457_;
goto v_resetjp_1441_;
}
else
{
lean_inc(v_snd_1440_);
lean_dec(v___x_1439_);
v___x_1442_ = lean_box(0);
v_isShared_1443_ = v_isSharedCheck_1457_;
goto v_resetjp_1441_;
}
v_resetjp_1441_:
{
lean_object* v___x_1444_; 
lean_inc(v_structName_1426_);
v___x_1444_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___x_1424_, v___x_1425_, v_snd_1440_, v_structName_1426_);
lean_dec(v_snd_1440_);
if (lean_obj_tag(v___x_1444_) == 1)
{
lean_object* v_val_1445_; lean_object* v___x_1446_; lean_object* v___f_1447_; lean_object* v___x_1448_; 
lean_del_object(v___x_1442_);
lean_dec_ref(v_inst_1430_);
lean_dec_ref(v_inst_1429_);
v_val_1445_ = lean_ctor_get(v___x_1444_, 0);
lean_inc(v_val_1445_);
lean_dec_ref_known(v___x_1444_, 1);
v___x_1446_ = lean_box(v_logWrites_1436_);
lean_inc(v_asyncMode_1435_);
lean_inc_ref(v_toEnvExtension_1433_);
lean_inc(v_addEntryFn_1434_);
v___f_1447_ = lean_alloc_closure((void*)(l_Lean_setStructureParents___redArg___lam__1___boxed), 9, 8);
lean_closure_set(v___f_1447_, 0, v_val_1445_);
lean_closure_set(v___f_1447_, 1, v_parentInfo_1427_);
lean_closure_set(v___f_1447_, 2, v_addEntryFn_1434_);
lean_closure_set(v___f_1447_, 3, v___x_1446_);
lean_closure_set(v___f_1447_, 4, v_toEnvExtension_1433_);
lean_closure_set(v___f_1447_, 5, v_asyncMode_1435_);
lean_closure_set(v___f_1447_, 6, v___x_1437_);
lean_closure_set(v___f_1447_, 7, v_structName_1426_);
v___x_1448_ = lean_apply_1(v_modifyEnv_1428_, v___f_1447_);
return v___x_1448_;
}
else
{
lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1452_; 
lean_dec(v___x_1444_);
lean_dec(v_modifyEnv_1428_);
lean_dec_ref(v_parentInfo_1427_);
v___x_1449_ = lean_obj_once(&l_Lean_setStructureParents___redArg___lam__0___closed__1, &l_Lean_setStructureParents___redArg___lam__0___closed__1_once, _init_l_Lean_setStructureParents___redArg___lam__0___closed__1);
v___x_1450_ = l_Lean_MessageData_ofName(v_structName_1426_);
if (v_isShared_1443_ == 0)
{
lean_ctor_set_tag(v___x_1442_, 7);
lean_ctor_set(v___x_1442_, 1, v___x_1450_);
lean_ctor_set(v___x_1442_, 0, v___x_1449_);
v___x_1452_ = v___x_1442_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1456_; 
v_reuseFailAlloc_1456_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1456_, 0, v___x_1449_);
lean_ctor_set(v_reuseFailAlloc_1456_, 1, v___x_1450_);
v___x_1452_ = v_reuseFailAlloc_1456_;
goto v_reusejp_1451_;
}
v_reusejp_1451_:
{
lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; 
v___x_1453_ = lean_obj_once(&l_Lean_setStructureParents___redArg___lam__0___closed__3, &l_Lean_setStructureParents___redArg___lam__0___closed__3_once, _init_l_Lean_setStructureParents___redArg___lam__0___closed__3);
v___x_1454_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1454_, 0, v___x_1452_);
lean_ctor_set(v___x_1454_, 1, v___x_1453_);
v___x_1455_ = l_Lean_throwError___redArg(v_inst_1429_, v_inst_1430_, v___x_1454_);
return v___x_1455_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents___redArg(lean_object* v_inst_1461_, lean_object* v_inst_1462_, lean_object* v_inst_1463_, lean_object* v_structName_1464_, lean_object* v_parentInfo_1465_){
_start:
{
lean_object* v_toBind_1466_; lean_object* v_getEnv_1467_; lean_object* v_modifyEnv_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___f_1472_; lean_object* v___x_1473_; 
v_toBind_1466_ = lean_ctor_get(v_inst_1461_, 1);
lean_inc(v_toBind_1466_);
v_getEnv_1467_ = lean_ctor_get(v_inst_1462_, 0);
lean_inc(v_getEnv_1467_);
v_modifyEnv_1468_ = lean_ctor_get(v_inst_1462_, 1);
lean_inc(v_modifyEnv_1468_);
lean_dec_ref(v_inst_1462_);
v___x_1469_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__0));
v___x_1470_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__1));
v___x_1471_ = lean_obj_once(&l_Lean_registerStructure___closed__0, &l_Lean_registerStructure___closed__0_once, _init_l_Lean_registerStructure___closed__0);
v___f_1472_ = lean_alloc_closure((void*)(l_Lean_setStructureParents___redArg___lam__0), 9, 8);
lean_closure_set(v___f_1472_, 0, v___x_1471_);
lean_closure_set(v___f_1472_, 1, v___x_1469_);
lean_closure_set(v___f_1472_, 2, v___x_1470_);
lean_closure_set(v___f_1472_, 3, v_structName_1464_);
lean_closure_set(v___f_1472_, 4, v_parentInfo_1465_);
lean_closure_set(v___f_1472_, 5, v_modifyEnv_1468_);
lean_closure_set(v___f_1472_, 6, v_inst_1461_);
lean_closure_set(v___f_1472_, 7, v_inst_1463_);
v___x_1473_ = lean_apply_4(v_toBind_1466_, lean_box(0), lean_box(0), v_getEnv_1467_, v___f_1472_);
return v___x_1473_;
}
}
LEAN_EXPORT lean_object* l_Lean_setStructureParents(lean_object* v_m_1474_, lean_object* v_inst_1475_, lean_object* v_inst_1476_, lean_object* v_inst_1477_, lean_object* v_structName_1478_, lean_object* v_parentInfo_1479_){
_start:
{
lean_object* v___x_1480_; 
v___x_1480_ = l_Lean_setStructureParents___redArg(v_inst_1475_, v_inst_1476_, v_inst_1477_, v_structName_1478_, v_parentInfo_1479_);
return v___x_1480_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg(lean_object* v_as_1481_, lean_object* v_k_1482_, lean_object* v_x_1483_, lean_object* v_x_1484_){
_start:
{
lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v_m_1487_; lean_object* v_a_1488_; uint8_t v___x_1489_; 
v___x_1485_ = lean_nat_add(v_x_1483_, v_x_1484_);
v___x_1486_ = lean_unsigned_to_nat(1u);
v_m_1487_ = lean_nat_shiftr(v___x_1485_, v___x_1486_);
lean_dec(v___x_1485_);
v_a_1488_ = lean_array_fget_borrowed(v_as_1481_, v_m_1487_);
v___x_1489_ = l_Lean_StructureInfo_lt(v_a_1488_, v_k_1482_);
if (v___x_1489_ == 0)
{
uint8_t v___x_1490_; 
lean_dec(v_x_1484_);
v___x_1490_ = l_Lean_StructureInfo_lt(v_k_1482_, v_a_1488_);
if (v___x_1490_ == 0)
{
lean_object* v___x_1491_; 
lean_dec(v_m_1487_);
lean_dec(v_x_1483_);
lean_inc(v_a_1488_);
v___x_1491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1491_, 0, v_a_1488_);
return v___x_1491_;
}
else
{
lean_object* v___x_1492_; uint8_t v___x_1493_; 
v___x_1492_ = lean_unsigned_to_nat(0u);
v___x_1493_ = lean_nat_dec_eq(v_m_1487_, v___x_1492_);
if (v___x_1493_ == 0)
{
lean_object* v___x_1494_; uint8_t v___x_1495_; 
v___x_1494_ = lean_nat_sub(v_m_1487_, v___x_1486_);
lean_dec(v_m_1487_);
v___x_1495_ = lean_nat_dec_lt(v___x_1494_, v_x_1483_);
if (v___x_1495_ == 0)
{
v_x_1484_ = v___x_1494_;
goto _start;
}
else
{
lean_object* v___x_1497_; 
lean_dec(v___x_1494_);
lean_dec(v_x_1483_);
v___x_1497_ = lean_box(0);
return v___x_1497_;
}
}
else
{
lean_object* v___x_1498_; 
lean_dec(v_m_1487_);
lean_dec(v_x_1483_);
v___x_1498_ = lean_box(0);
return v___x_1498_;
}
}
}
else
{
lean_object* v___x_1499_; uint8_t v___x_1500_; 
lean_dec(v_x_1483_);
v___x_1499_ = lean_nat_add(v_m_1487_, v___x_1486_);
lean_dec(v_m_1487_);
v___x_1500_ = lean_nat_dec_le(v___x_1499_, v_x_1484_);
if (v___x_1500_ == 0)
{
lean_object* v___x_1501_; 
lean_dec(v___x_1499_);
lean_dec(v_x_1484_);
v___x_1501_ = lean_box(0);
return v___x_1501_;
}
else
{
v_x_1483_ = v___x_1499_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg___boxed(lean_object* v_as_1503_, lean_object* v_k_1504_, lean_object* v_x_1505_, lean_object* v_x_1506_){
_start:
{
lean_object* v_res_1507_; 
v_res_1507_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg(v_as_1503_, v_k_1504_, v_x_1505_, v_x_1506_);
lean_dec_ref(v_k_1504_);
lean_dec_ref(v_as_1503_);
return v_res_1507_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_1508_, lean_object* v_vals_1509_, size_t v_i_1510_, lean_object* v_k_1511_){
_start:
{
size_t v___x_1512_; uint8_t v___x_1513_; 
v___x_1512_ = lean_array_size(v_keys_1508_);
v___x_1513_ = lean_usize_dec_lt(v_i_1510_, v___x_1512_);
if (v___x_1513_ == 0)
{
lean_object* v___x_1514_; 
v___x_1514_ = lean_box(0);
return v___x_1514_;
}
else
{
lean_object* v_k_x27_1515_; uint8_t v___x_1516_; 
v_k_x27_1515_ = lean_array_uget_borrowed(v_keys_1508_, v_i_1510_);
v___x_1516_ = lean_name_eq(v_k_1511_, v_k_x27_1515_);
if (v___x_1516_ == 0)
{
size_t v___x_1517_; size_t v___x_1518_; 
v___x_1517_ = ((size_t)1ULL);
v___x_1518_ = lean_usize_add(v_i_1510_, v___x_1517_);
v_i_1510_ = v___x_1518_;
goto _start;
}
else
{
lean_object* v___x_1520_; lean_object* v___x_1521_; 
v___x_1520_ = lean_array_uget_borrowed(v_vals_1509_, v_i_1510_);
lean_inc(v___x_1520_);
v___x_1521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1521_, 0, v___x_1520_);
return v___x_1521_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_1522_, lean_object* v_vals_1523_, lean_object* v_i_1524_, lean_object* v_k_1525_){
_start:
{
uint8_t v___x_1526_; 
v___x_1526_ = lean_is_scalar(v_i_1524_);
if (v___x_1526_ == 0)
{
lean_object* v___x_1527_; uint8_t v___x_1528_; 
v___x_1527_ = lean_array_get_size(v_keys_1522_);
v___x_1528_ = lean_nat_dec_lt(v_i_1524_, v___x_1527_);
if (v___x_1528_ == 0)
{
lean_object* v___x_1529_; 
lean_dec(v_i_1524_);
v___x_1529_ = lean_box(0);
return v___x_1529_;
}
else
{
lean_object* v_k_x27_1530_; uint8_t v___x_1531_; 
v_k_x27_1530_ = lean_array_fget_borrowed(v_keys_1522_, v_i_1524_);
v___x_1531_ = lean_name_eq(v_k_1525_, v_k_x27_1530_);
if (v___x_1531_ == 0)
{
lean_object* v___x_1532_; lean_object* v___x_1533_; 
v___x_1532_ = lean_unsigned_to_nat(1u);
v___x_1533_ = lean_nat_add(v_i_1524_, v___x_1532_);
lean_dec(v_i_1524_);
v_i_1524_ = v___x_1533_;
goto _start;
}
else
{
lean_object* v___x_1535_; lean_object* v___x_1536_; 
v___x_1535_ = lean_array_fget_borrowed(v_vals_1523_, v_i_1524_);
lean_dec(v_i_1524_);
lean_inc(v___x_1535_);
v___x_1536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1536_, 0, v___x_1535_);
return v___x_1536_;
}
}
}
else
{
size_t v___x_1537_; lean_object* v___x_1538_; 
v___x_1537_ = lean_usize_of_nat(v_i_1524_);
lean_dec(v_i_1524_);
v___x_1538_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_1522_, v_vals_1523_, v___x_1537_, v_k_1525_);
return v___x_1538_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_1539_, lean_object* v_vals_1540_, lean_object* v_i_1541_, lean_object* v_k_1542_){
_start:
{
size_t v_i_boxed_1543_; lean_object* v_res_1544_; 
v_i_boxed_1543_ = lean_unbox_usize(v_i_1541_);
lean_dec(v_i_1541_);
v_res_1544_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_1539_, v_vals_1540_, v_i_boxed_1543_, v_k_1542_);
lean_dec(v_k_1542_);
lean_dec_ref(v_vals_1540_);
lean_dec_ref(v_keys_1539_);
return v_res_1544_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_1545_, lean_object* v_vals_1546_, lean_object* v_i_1547_, lean_object* v_k_1548_){
_start:
{
lean_object* v_res_1549_; 
v_res_1549_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg(v_keys_1545_, v_vals_1546_, v_i_1547_, v_k_1548_);
lean_dec(v_k_1548_);
lean_dec_ref(v_vals_1546_);
lean_dec_ref(v_keys_1545_);
return v_res_1549_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg(lean_object* v_x_1550_, size_t v_x_1551_, lean_object* v_x_1552_){
_start:
{
if (lean_obj_tag(v_x_1550_) == 0)
{
lean_object* v_es_1553_; lean_object* v___x_1554_; size_t v___x_1555_; size_t v___x_1556_; lean_object* v_j_1557_; lean_object* v___x_1558_; 
v_es_1553_ = lean_ctor_get(v_x_1550_, 0);
v___x_1554_ = lean_box(2);
v___x_1555_ = ((size_t)31ULL);
v___x_1556_ = lean_usize_land(v_x_1551_, v___x_1555_);
v_j_1557_ = lean_usize_to_nat(v___x_1556_);
v___x_1558_ = lean_array_get_borrowed(v___x_1554_, v_es_1553_, v_j_1557_);
lean_dec(v_j_1557_);
switch(lean_obj_tag(v___x_1558_))
{
case 0:
{
lean_object* v_key_1559_; lean_object* v_val_1560_; uint8_t v___x_1561_; 
v_key_1559_ = lean_ctor_get(v___x_1558_, 0);
v_val_1560_ = lean_ctor_get(v___x_1558_, 1);
v___x_1561_ = lean_name_eq(v_x_1552_, v_key_1559_);
if (v___x_1561_ == 0)
{
lean_object* v___x_1562_; 
v___x_1562_ = lean_box(0);
return v___x_1562_;
}
else
{
lean_object* v___x_1563_; 
lean_inc(v_val_1560_);
v___x_1563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1563_, 0, v_val_1560_);
return v___x_1563_;
}
}
case 1:
{
lean_object* v_node_1564_; size_t v___x_1565_; size_t v___x_1566_; 
v_node_1564_ = lean_ctor_get(v___x_1558_, 0);
v___x_1565_ = ((size_t)5ULL);
v___x_1566_ = lean_usize_shift_right(v_x_1551_, v___x_1565_);
v_x_1550_ = v_node_1564_;
v_x_1551_ = v___x_1566_;
goto _start;
}
default: 
{
lean_object* v___x_1568_; 
v___x_1568_ = lean_box(0);
return v___x_1568_;
}
}
}
else
{
lean_object* v_ks_1569_; lean_object* v_vs_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; 
v_ks_1569_ = lean_ctor_get(v_x_1550_, 0);
v_vs_1570_ = lean_ctor_get(v_x_1550_, 1);
v___x_1571_ = lean_unsigned_to_nat(0u);
v___x_1572_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg(v_ks_1569_, v_vs_1570_, v___x_1571_, v_x_1552_);
return v___x_1572_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_1573_, lean_object* v_x_1574_, lean_object* v_x_1575_){
_start:
{
size_t v_x_445__boxed_1576_; lean_object* v_res_1577_; 
v_x_445__boxed_1576_ = lean_unbox_usize(v_x_1574_);
lean_dec(v_x_1574_);
v_res_1577_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg(v_x_1573_, v_x_445__boxed_1576_, v_x_1575_);
lean_dec(v_x_1575_);
lean_dec_ref(v_x_1573_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(lean_object* v_x_1578_, lean_object* v_x_1579_){
_start:
{
uint64_t v___y_1581_; 
if (lean_obj_tag(v_x_1579_) == 0)
{
uint64_t v___x_1584_; 
v___x_1584_ = 1723ULL;
v___y_1581_ = v___x_1584_;
goto v___jp_1580_;
}
else
{
uint64_t v_hash_1585_; 
v_hash_1585_ = lean_ctor_get_uint64(v_x_1579_, sizeof(void*)*2);
v___y_1581_ = v_hash_1585_;
goto v___jp_1580_;
}
v___jp_1580_:
{
size_t v___x_1582_; lean_object* v___x_1583_; 
v___x_1582_ = lean_uint64_to_usize(v___y_1581_);
v___x_1583_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg(v_x_1578_, v___x_1582_, v_x_1579_);
return v___x_1583_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg___boxed(lean_object* v_x_1586_, lean_object* v_x_1587_){
_start:
{
lean_object* v_res_1588_; 
v_res_1588_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v_x_1586_, v_x_1587_);
lean_dec(v_x_1587_);
lean_dec_ref(v_x_1586_);
return v_res_1588_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureInfo_x3f(lean_object* v_env_1589_, lean_object* v_structName_1590_){
_start:
{
lean_object* v___x_1591_; lean_object* v___x_1592_; 
v___x_1591_ = lean_obj_once(&l_Lean_registerStructure___closed__0, &l_Lean_registerStructure___closed__0_once, _init_l_Lean_registerStructure___closed__0);
v___x_1592_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1589_, v_structName_1590_);
if (lean_obj_tag(v___x_1592_) == 0)
{
lean_object* v___x_1593_; lean_object* v_toEnvExtension_1594_; lean_object* v_asyncMode_1595_; lean_object* v___x_1596_; uint8_t v___x_1597_; lean_object* v___x_1598_; lean_object* v_snd_1599_; lean_object* v___x_1600_; 
v___x_1593_ = l___private_Lean_Structure_0__Lean_structureExt;
v_toEnvExtension_1594_ = lean_ctor_get(v___x_1593_, 0);
v_asyncMode_1595_ = lean_ctor_get(v_toEnvExtension_1594_, 2);
v___x_1596_ = lean_box(0);
v___x_1597_ = 0;
v___x_1598_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1591_, v___x_1593_, v_env_1589_, v_asyncMode_1595_, v___x_1596_, v___x_1597_);
v_snd_1599_ = lean_ctor_get(v___x_1598_, 1);
lean_inc(v_snd_1599_);
lean_dec(v___x_1598_);
v___x_1600_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v_snd_1599_, v_structName_1590_);
lean_dec(v_structName_1590_);
lean_dec(v_snd_1599_);
return v___x_1600_;
}
else
{
lean_object* v_val_1601_; lean_object* v___x_1602_; uint8_t v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; uint8_t v___x_1607_; 
v_val_1601_ = lean_ctor_get(v___x_1592_, 0);
lean_inc(v_val_1601_);
lean_dec_ref_known(v___x_1592_, 1);
v___x_1602_ = l___private_Lean_Structure_0__Lean_structureExt;
v___x_1603_ = 0;
v___x_1604_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_1591_, v___x_1602_, v_env_1589_, v_val_1601_, v___x_1603_);
lean_dec(v_val_1601_);
lean_dec_ref(v_env_1589_);
v___x_1605_ = lean_unsigned_to_nat(0u);
v___x_1606_ = lean_array_get_size(v___x_1604_);
v___x_1607_ = lean_nat_dec_lt(v___x_1605_, v___x_1606_);
if (v___x_1607_ == 0)
{
lean_object* v___x_1608_; 
lean_dec_ref(v___x_1604_);
lean_dec(v_structName_1590_);
v___x_1608_ = lean_box(0);
return v___x_1608_;
}
else
{
lean_object* v___x_1609_; lean_object* v___x_1610_; uint8_t v___x_1611_; 
v___x_1609_ = lean_unsigned_to_nat(1u);
v___x_1610_ = lean_nat_sub(v___x_1606_, v___x_1609_);
v___x_1611_ = lean_nat_dec_le(v___x_1605_, v___x_1610_);
if (v___x_1611_ == 0)
{
lean_object* v___x_1612_; 
lean_dec(v___x_1610_);
lean_dec_ref(v___x_1604_);
lean_dec(v_structName_1590_);
v___x_1612_ = lean_box(0);
return v___x_1612_;
}
else
{
lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; 
v___x_1613_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default___closed__0));
v___x_1614_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1614_, 0, v_structName_1590_);
lean_ctor_set(v___x_1614_, 1, v___x_1613_);
lean_ctor_set(v___x_1614_, 2, v___x_1613_);
lean_ctor_set(v___x_1614_, 3, v___x_1613_);
v___x_1615_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg(v___x_1604_, v___x_1614_, v___x_1605_, v___x_1610_);
lean_dec_ref_known(v___x_1614_, 4);
lean_dec_ref(v___x_1604_);
return v___x_1615_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0(lean_object* v_00_u03b2_1616_, lean_object* v_x_1617_, lean_object* v_x_1618_){
_start:
{
lean_object* v___x_1619_; 
v___x_1619_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v_x_1617_, v_x_1618_);
return v___x_1619_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___boxed(lean_object* v_00_u03b2_1620_, lean_object* v_x_1621_, lean_object* v_x_1622_){
_start:
{
lean_object* v_res_1623_; 
v_res_1623_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0(v_00_u03b2_1620_, v_x_1621_, v_x_1622_);
lean_dec(v_x_1622_);
lean_dec_ref(v_x_1621_);
return v_res_1623_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1(lean_object* v_as_1624_, lean_object* v_k_1625_, lean_object* v_x_1626_, lean_object* v_x_1627_, lean_object* v_x_1628_){
_start:
{
lean_object* v___x_1629_; 
v___x_1629_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___redArg(v_as_1624_, v_k_1625_, v_x_1626_, v_x_1627_);
return v___x_1629_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1___boxed(lean_object* v_as_1630_, lean_object* v_k_1631_, lean_object* v_x_1632_, lean_object* v_x_1633_, lean_object* v_x_1634_){
_start:
{
lean_object* v_res_1635_; 
v_res_1635_ = l_Array_binSearchAux___at___00Lean_getStructureInfo_x3f_spec__1(v_as_1630_, v_k_1631_, v_x_1632_, v_x_1633_, v_x_1634_);
lean_dec_ref(v_k_1631_);
lean_dec_ref(v_as_1630_);
return v_res_1635_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0(lean_object* v_00_u03b2_1636_, lean_object* v_x_1637_, size_t v_x_1638_, lean_object* v_x_1639_){
_start:
{
lean_object* v___x_1640_; 
v___x_1640_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___redArg(v_x_1637_, v_x_1638_, v_x_1639_);
return v___x_1640_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1641_, lean_object* v_x_1642_, lean_object* v_x_1643_, lean_object* v_x_1644_){
_start:
{
size_t v_x_578__boxed_1645_; lean_object* v_res_1646_; 
v_x_578__boxed_1645_ = lean_unbox_usize(v_x_1643_);
lean_dec(v_x_1643_);
v_res_1646_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0(v_00_u03b2_1641_, v_x_1642_, v_x_578__boxed_1645_, v_x_1644_);
lean_dec(v_x_1644_);
lean_dec_ref(v_x_1642_);
return v_res_1646_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1647_, lean_object* v_keys_1648_, lean_object* v_vals_1649_, lean_object* v_heq_1650_, lean_object* v_i_1651_, lean_object* v_k_1652_){
_start:
{
lean_object* v___x_1653_; 
v___x_1653_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___redArg(v_keys_1648_, v_vals_1649_, v_i_1651_, v_k_1652_);
return v___x_1653_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1654_, lean_object* v_keys_1655_, lean_object* v_vals_1656_, lean_object* v_heq_1657_, lean_object* v_i_1658_, lean_object* v_k_1659_){
_start:
{
lean_object* v_res_1660_; 
v_res_1660_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0_spec__0_spec__1(v_00_u03b2_1654_, v_keys_1655_, v_vals_1656_, v_heq_1657_, v_i_1658_, v_k_1659_);
lean_dec(v_k_1659_);
lean_dec_ref(v_vals_1656_);
lean_dec_ref(v_keys_1655_);
return v_res_1660_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureInfo_spec__0(lean_object* v_msg_1661_){
_start:
{
lean_object* v___x_1662_; lean_object* v___x_1663_; 
v___x_1662_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default));
v___x_1663_ = lean_panic_fn_borrowed(v___x_1662_, v_msg_1661_);
return v___x_1663_;
}
}
static lean_object* _init_l_Lean_getStructureInfo___closed__2(void){
_start:
{
lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; 
v___x_1666_ = ((lean_object*)(l_Lean_getStructureInfo___closed__1));
v___x_1667_ = lean_unsigned_to_nat(4u);
v___x_1668_ = lean_unsigned_to_nat(147u);
v___x_1669_ = ((lean_object*)(l_Lean_getStructureInfo___closed__0));
v___x_1670_ = ((lean_object*)(l_Lean_registerStructure___closed__2));
v___x_1671_ = l_mkPanicMessageWithDecl(v___x_1670_, v___x_1669_, v___x_1668_, v___x_1667_, v___x_1666_);
return v___x_1671_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureInfo(lean_object* v_env_1672_, lean_object* v_structName_1673_){
_start:
{
lean_object* v___x_1674_; 
v___x_1674_ = l_Lean_getStructureInfo_x3f(v_env_1672_, v_structName_1673_);
if (lean_obj_tag(v___x_1674_) == 1)
{
lean_object* v_val_1675_; 
v_val_1675_ = lean_ctor_get(v___x_1674_, 0);
lean_inc(v_val_1675_);
lean_dec_ref_known(v___x_1674_, 1);
return v_val_1675_;
}
else
{
lean_object* v___x_1676_; lean_object* v___x_1677_; 
lean_dec(v___x_1674_);
v___x_1676_ = lean_obj_once(&l_Lean_getStructureInfo___closed__2, &l_Lean_getStructureInfo___closed__2_once, _init_l_Lean_getStructureInfo___closed__2);
v___x_1677_ = l_panic___at___00Lean_getStructureInfo_spec__0(v___x_1676_);
return v___x_1677_;
}
}
}
LEAN_EXPORT lean_struct_o_o_o_o_o_o_o_u8 l_panic___at___00Lean_getStructureCtor_spec__0___unboxed(lean_object* v_msg_1678_){
_start:
{
lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___n_1681_; lean_object* v___f_1682_; lean_object* v___f_1683_; lean_object* v___f_1684_; lean_object* v___f_1685_; lean_object* v___f_1686_; lean_object* v___f_1687_; lean_object* v___f_1688_; uint8_t v___f_1689_; lean_struct_o_o_o_o_o_o_o_u8 v___s_1690_; 
v___x_1679_ = l_Lean_instInhabitedConstructorVal_default;
v___x_1680_ = lean_panic_fn_borrowed(v___x_1679_, v_msg_1678_);
v___n_1681_ = lean_ctor_get(v___x_1680_, 0);
v___f_1682_ = lean_ctor_get(v___n_1681_, 0);
lean_inc(v___f_1682_);
v___f_1683_ = lean_ctor_get(v___n_1681_, 1);
lean_inc(v___f_1683_);
v___f_1684_ = lean_ctor_get(v___n_1681_, 2);
lean_inc_ref(v___f_1684_);
v___f_1685_ = lean_ctor_get(v___x_1680_, 1);
lean_inc(v___f_1685_);
v___f_1686_ = lean_ctor_get(v___x_1680_, 2);
lean_inc(v___f_1686_);
v___f_1687_ = lean_ctor_get(v___x_1680_, 3);
lean_inc(v___f_1687_);
v___f_1688_ = lean_ctor_get(v___x_1680_, 4);
lean_inc(v___f_1688_);
v___f_1689_ = lean_ctor_get_uint8(v___x_1680_, sizeof(void*)*5);
lean_dec(v___x_1680_);
v___s_1690_.f0 = v___f_1682_;
v___s_1690_.f1 = v___f_1683_;
v___s_1690_.f2 = v___f_1684_;
v___s_1690_.f3 = v___f_1685_;
v___s_1690_.f4 = v___f_1686_;
v___s_1690_.f5 = v___f_1687_;
v___s_1690_.f6 = v___f_1688_;
v___s_1690_.f7 = v___f_1689_;
return v___s_1690_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureCtor_spec__0(lean_object* v_msg_1691_){
_start:
{
lean_struct_o_o_o_o_o_o_o_u8 v___r_1692_; lean_object* v___f_1693_; lean_object* v___f_1694_; lean_object* v___f_1695_; lean_object* v___f_1696_; uint8_t v___f_1697_; lean_object* v___f_1698_; lean_object* v___f_1699_; lean_object* v___f_1700_; lean_object* v___y_1701_; lean_object* v___y_1702_; 
v___r_1692_ = l_panic___at___00Lean_getStructureCtor_spec__0___unboxed(v_msg_1691_);
v___f_1693_ = v___r_1692_.f3;
v___f_1694_ = v___r_1692_.f4;
v___f_1695_ = v___r_1692_.f5;
v___f_1696_ = v___r_1692_.f6;
v___f_1697_ = v___r_1692_.f7;
v___f_1698_ = v___r_1692_.f0;
v___f_1699_ = v___r_1692_.f1;
v___f_1700_ = v___r_1692_.f2;
v___y_1701_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_1701_, 0, v___f_1698_);
lean_ctor_set(v___y_1701_, 1, v___f_1699_);
lean_ctor_set(v___y_1701_, 2, v___f_1700_);
v___y_1702_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___y_1702_, 0, v___y_1701_);
lean_ctor_set(v___y_1702_, 1, v___f_1693_);
lean_ctor_set(v___y_1702_, 2, v___f_1694_);
lean_ctor_set(v___y_1702_, 3, v___f_1695_);
lean_ctor_set(v___y_1702_, 4, v___f_1696_);
lean_ctor_set_uint8(v___y_1702_, sizeof(void*)*5, v___f_1697_);
return v___y_1702_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getStructureCtor_spec__0___unboxed___boxed(lean_object* v_msg_1703_){
_start:
{
lean_struct_o_o_o_o_o_o_o_u8 v_res_1704_; lean_object* v_r_1705_; 
v_res_1704_ = l_panic___at___00Lean_getStructureCtor_spec__0___unboxed(v_msg_1703_);
v_r_1705_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_1705_, 0, v_res_1704_.f0);
lean_ctor_set(v_r_1705_, 1, v_res_1704_.f1);
lean_ctor_set(v_r_1705_, 2, v_res_1704_.f2);
lean_ctor_set(v_r_1705_, 3, v_res_1704_.f3);
lean_ctor_set(v_r_1705_, 4, v_res_1704_.f4);
lean_ctor_set(v_r_1705_, 5, v_res_1704_.f5);
lean_ctor_set(v_r_1705_, 6, v_res_1704_.f6);
lean_ctor_set(v_r_1705_, 7, lean_box(v_res_1704_.f7));
return v_r_1705_;
}
}
static lean_object* _init_l_Lean_getStructureCtor___closed__1(void){
_start:
{
lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; 
v___x_1707_ = ((lean_object*)(l_Lean_getStructureInfo___closed__1));
v___x_1708_ = lean_unsigned_to_nat(9u);
v___x_1709_ = lean_unsigned_to_nat(162u);
v___x_1710_ = ((lean_object*)(l_Lean_getStructureCtor___closed__0));
v___x_1711_ = ((lean_object*)(l_Lean_registerStructure___closed__2));
v___x_1712_ = l_mkPanicMessageWithDecl(v___x_1711_, v___x_1710_, v___x_1709_, v___x_1708_, v___x_1707_);
return v___x_1712_;
}
}
static lean_object* _init_l_Lean_getStructureCtor___closed__3(void){
_start:
{
lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; 
v___x_1714_ = ((lean_object*)(l_Lean_getStructureCtor___closed__2));
v___x_1715_ = lean_unsigned_to_nat(11u);
v___x_1716_ = lean_unsigned_to_nat(161u);
v___x_1717_ = ((lean_object*)(l_Lean_getStructureCtor___closed__0));
v___x_1718_ = ((lean_object*)(l_Lean_registerStructure___closed__2));
v___x_1719_ = l_mkPanicMessageWithDecl(v___x_1718_, v___x_1717_, v___x_1716_, v___x_1715_, v___x_1714_);
return v___x_1719_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_o_o_o_u8 l_Lean_getStructureCtor___unboxed(lean_object* v_env_1720_, lean_object* v_constName_1721_){
_start:
{
uint8_t v___x_1725_; lean_object* v___x_1726_; 
v___x_1725_ = 0;
lean_inc_ref(v_env_1720_);
v___x_1726_ = l_Lean_Environment_find_x3f(v_env_1720_, v_constName_1721_, v___x_1725_);
if (lean_obj_tag(v___x_1726_) == 1)
{
lean_object* v_val_1727_; 
v_val_1727_ = lean_ctor_get(v___x_1726_, 0);
lean_inc(v_val_1727_);
lean_dec_ref_known(v___x_1726_, 1);
if (lean_obj_tag(v_val_1727_) == 5)
{
lean_object* v_val_1728_; lean_object* v_ctors_1729_; 
v_val_1728_ = lean_ctor_get(v_val_1727_, 0);
lean_inc_ref(v_val_1728_);
lean_dec_ref_known(v_val_1727_, 1);
v_ctors_1729_ = lean_ctor_get(v_val_1728_, 4);
lean_inc(v_ctors_1729_);
lean_dec_ref(v_val_1728_);
if (lean_obj_tag(v_ctors_1729_) == 1)
{
lean_object* v_tail_1730_; 
v_tail_1730_ = lean_ctor_get(v_ctors_1729_, 1);
if (lean_obj_tag(v_tail_1730_) == 0)
{
lean_object* v_head_1731_; lean_object* v___x_1735_; 
v_head_1731_ = lean_ctor_get(v_ctors_1729_, 0);
lean_inc(v_head_1731_);
lean_dec_ref_known(v_ctors_1729_, 2);
v___x_1735_ = l_Lean_Environment_find_x3f(v_env_1720_, v_head_1731_, v___x_1725_);
if (lean_obj_tag(v___x_1735_) == 1)
{
lean_object* v_val_1736_; 
v_val_1736_ = lean_ctor_get(v___x_1735_, 0);
lean_inc(v_val_1736_);
lean_dec_ref_known(v___x_1735_, 1);
if (lean_obj_tag(v_val_1736_) == 6)
{
lean_object* v_val_1737_; lean_object* v___n_1738_; lean_object* v___f_1739_; lean_object* v___f_1740_; lean_object* v___f_1741_; lean_object* v___f_1742_; lean_object* v___f_1743_; lean_object* v___f_1744_; lean_object* v___f_1745_; uint8_t v___f_1746_; lean_struct_o_o_o_o_o_o_o_u8 v___s_1747_; 
v_val_1737_ = lean_ctor_get(v_val_1736_, 0);
lean_inc_ref(v_val_1737_);
lean_dec_ref_known(v_val_1736_, 1);
v___n_1738_ = lean_ctor_get(v_val_1737_, 0);
v___f_1739_ = lean_ctor_get(v___n_1738_, 0);
lean_inc(v___f_1739_);
v___f_1740_ = lean_ctor_get(v___n_1738_, 1);
lean_inc(v___f_1740_);
v___f_1741_ = lean_ctor_get(v___n_1738_, 2);
lean_inc_ref(v___f_1741_);
v___f_1742_ = lean_ctor_get(v_val_1737_, 1);
lean_inc(v___f_1742_);
v___f_1743_ = lean_ctor_get(v_val_1737_, 2);
lean_inc(v___f_1743_);
v___f_1744_ = lean_ctor_get(v_val_1737_, 3);
lean_inc(v___f_1744_);
v___f_1745_ = lean_ctor_get(v_val_1737_, 4);
lean_inc(v___f_1745_);
v___f_1746_ = lean_ctor_get_uint8(v_val_1737_, sizeof(void*)*5);
lean_dec_ref(v_val_1737_);
v___s_1747_.f0 = v___f_1739_;
v___s_1747_.f1 = v___f_1740_;
v___s_1747_.f2 = v___f_1741_;
v___s_1747_.f3 = v___f_1742_;
v___s_1747_.f4 = v___f_1743_;
v___s_1747_.f5 = v___f_1744_;
v___s_1747_.f6 = v___f_1745_;
v___s_1747_.f7 = v___f_1746_;
return v___s_1747_;
}
else
{
lean_dec(v_val_1736_);
goto v___jp_1732_;
}
}
else
{
lean_dec(v___x_1735_);
goto v___jp_1732_;
}
v___jp_1732_:
{
lean_object* v___x_1733_; lean_struct_o_o_o_o_o_o_o_u8 v___x_1734_; 
v___x_1733_ = lean_obj_once(&l_Lean_getStructureCtor___closed__3, &l_Lean_getStructureCtor___closed__3_once, _init_l_Lean_getStructureCtor___closed__3);
v___x_1734_ = l_panic___at___00Lean_getStructureCtor_spec__0___unboxed(v___x_1733_);
return v___x_1734_;
}
}
else
{
lean_dec_ref_known(v_ctors_1729_, 2);
lean_dec_ref(v_env_1720_);
goto v___jp_1722_;
}
}
else
{
lean_dec(v_ctors_1729_);
lean_dec_ref(v_env_1720_);
goto v___jp_1722_;
}
}
else
{
lean_dec(v_val_1727_);
lean_dec_ref(v_env_1720_);
goto v___jp_1722_;
}
}
else
{
lean_dec(v___x_1726_);
lean_dec_ref(v_env_1720_);
goto v___jp_1722_;
}
v___jp_1722_:
{
lean_object* v___x_1723_; lean_struct_o_o_o_o_o_o_o_u8 v___x_1724_; 
v___x_1723_ = lean_obj_once(&l_Lean_getStructureCtor___closed__1, &l_Lean_getStructureCtor___closed__1_once, _init_l_Lean_getStructureCtor___closed__1);
v___x_1724_ = l_panic___at___00Lean_getStructureCtor_spec__0___unboxed(v___x_1723_);
return v___x_1724_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureCtor(lean_object* v_env_1748_, lean_object* v_constName_1749_){
_start:
{
lean_struct_o_o_o_o_o_o_o_u8 v___r_1750_; lean_object* v___f_1751_; lean_object* v___f_1752_; lean_object* v___f_1753_; lean_object* v___f_1754_; uint8_t v___f_1755_; lean_object* v___f_1756_; lean_object* v___f_1757_; lean_object* v___f_1758_; lean_object* v___y_1759_; lean_object* v___y_1760_; 
v___r_1750_ = l_Lean_getStructureCtor___unboxed(v_env_1748_, v_constName_1749_);
v___f_1751_ = v___r_1750_.f3;
v___f_1752_ = v___r_1750_.f4;
v___f_1753_ = v___r_1750_.f5;
v___f_1754_ = v___r_1750_.f6;
v___f_1755_ = v___r_1750_.f7;
v___f_1756_ = v___r_1750_.f0;
v___f_1757_ = v___r_1750_.f1;
v___f_1758_ = v___r_1750_.f2;
v___y_1759_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_1759_, 0, v___f_1756_);
lean_ctor_set(v___y_1759_, 1, v___f_1757_);
lean_ctor_set(v___y_1759_, 2, v___f_1758_);
v___y_1760_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___y_1760_, 0, v___y_1759_);
lean_ctor_set(v___y_1760_, 1, v___f_1751_);
lean_ctor_set(v___y_1760_, 2, v___f_1752_);
lean_ctor_set(v___y_1760_, 3, v___f_1753_);
lean_ctor_set(v___y_1760_, 4, v___f_1754_);
lean_ctor_set_uint8(v___y_1760_, sizeof(void*)*5, v___f_1755_);
return v___y_1760_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureCtor___unboxed___boxed(lean_object* v_env_1761_, lean_object* v_constName_1762_){
_start:
{
lean_struct_o_o_o_o_o_o_o_u8 v_res_1763_; lean_object* v_r_1764_; 
v_res_1763_ = l_Lean_getStructureCtor___unboxed(v_env_1761_, v_constName_1762_);
v_r_1764_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_1764_, 0, v_res_1763_.f0);
lean_ctor_set(v_r_1764_, 1, v_res_1763_.f1);
lean_ctor_set(v_r_1764_, 2, v_res_1763_.f2);
lean_ctor_set(v_r_1764_, 3, v_res_1763_.f3);
lean_ctor_set(v_r_1764_, 4, v_res_1763_.f4);
lean_ctor_set(v_r_1764_, 5, v_res_1763_.f5);
lean_ctor_set(v_r_1764_, 6, v_res_1763_.f6);
lean_ctor_set(v_r_1764_, 7, lean_box(v_res_1763_.f7));
return v_r_1764_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureFields(lean_object* v_env_1765_, lean_object* v_structName_1766_){
_start:
{
lean_object* v___x_1767_; lean_object* v_fieldNames_1768_; 
v___x_1767_ = l_Lean_getStructureInfo(v_env_1765_, v_structName_1766_);
v_fieldNames_1768_ = lean_ctor_get(v___x_1767_, 1);
lean_inc_ref(v_fieldNames_1768_);
lean_dec_ref(v___x_1767_);
return v_fieldNames_1768_;
}
}
LEAN_EXPORT lean_object* l_Lean_getFieldInfo_x3f(lean_object* v_env_1769_, lean_object* v_structName_1770_, lean_object* v_fieldName_1771_){
_start:
{
lean_object* v___x_1772_; 
v___x_1772_ = l_Lean_getStructureInfo_x3f(v_env_1769_, v_structName_1770_);
if (lean_obj_tag(v___x_1772_) == 1)
{
lean_object* v_val_1773_; lean_object* v_fieldInfo_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; uint8_t v___x_1777_; 
v_val_1773_ = lean_ctor_get(v___x_1772_, 0);
lean_inc(v_val_1773_);
lean_dec_ref_known(v___x_1772_, 1);
v_fieldInfo_1774_ = lean_ctor_get(v_val_1773_, 2);
lean_inc_ref(v_fieldInfo_1774_);
lean_dec(v_val_1773_);
v___x_1775_ = lean_unsigned_to_nat(0u);
v___x_1776_ = lean_array_get_size(v_fieldInfo_1774_);
v___x_1777_ = lean_nat_dec_lt(v___x_1775_, v___x_1776_);
if (v___x_1777_ == 0)
{
lean_object* v___x_1778_; 
lean_dec_ref(v_fieldInfo_1774_);
lean_dec(v_fieldName_1771_);
v___x_1778_ = lean_box(0);
return v___x_1778_;
}
else
{
lean_object* v___x_1779_; lean_object* v___x_1780_; uint8_t v___x_1781_; 
v___x_1779_ = lean_unsigned_to_nat(1u);
v___x_1780_ = lean_nat_sub(v___x_1776_, v___x_1779_);
v___x_1781_ = lean_nat_dec_le(v___x_1775_, v___x_1780_);
if (v___x_1781_ == 0)
{
lean_object* v___x_1782_; 
lean_dec(v___x_1780_);
lean_dec_ref(v_fieldInfo_1774_);
lean_dec(v_fieldName_1771_);
v___x_1782_ = lean_box(0);
return v___x_1782_;
}
else
{
lean_object* v___x_1783_; lean_object* v___x_1784_; uint8_t v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; 
v___x_1783_ = lean_box(0);
v___x_1784_ = lean_box(0);
v___x_1785_ = 0;
v___x_1786_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1786_, 0, v_fieldName_1771_);
lean_ctor_set(v___x_1786_, 1, v___x_1783_);
lean_ctor_set(v___x_1786_, 2, v___x_1784_);
lean_ctor_set(v___x_1786_, 3, v___x_1784_);
lean_ctor_set_uint8(v___x_1786_, sizeof(void*)*4, v___x_1785_);
v___x_1787_ = l_Array_binSearchAux___at___00Lean_StructureInfo_getProjFn_x3f_spec__0___redArg(v_fieldInfo_1774_, v___x_1786_, v___x_1775_, v___x_1780_);
lean_dec_ref_known(v___x_1786_, 4);
lean_dec_ref(v_fieldInfo_1774_);
return v___x_1787_;
}
}
}
else
{
lean_object* v___x_1788_; 
lean_dec(v___x_1772_);
lean_dec(v_fieldName_1771_);
v___x_1788_ = lean_box(0);
return v___x_1788_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isSubobjectField_x3f(lean_object* v_env_1789_, lean_object* v_structName_1790_, lean_object* v_fieldName_1791_){
_start:
{
lean_object* v___x_1792_; 
v___x_1792_ = l_Lean_getFieldInfo_x3f(v_env_1789_, v_structName_1790_, v_fieldName_1791_);
if (lean_obj_tag(v___x_1792_) == 1)
{
lean_object* v_val_1793_; lean_object* v_subobject_x3f_1794_; 
v_val_1793_ = lean_ctor_get(v___x_1792_, 0);
lean_inc(v_val_1793_);
lean_dec_ref_known(v___x_1792_, 1);
v_subobject_x3f_1794_ = lean_ctor_get(v_val_1793_, 2);
lean_inc(v_subobject_x3f_1794_);
lean_dec(v_val_1793_);
return v_subobject_x3f_1794_;
}
else
{
lean_object* v___x_1795_; 
lean_dec(v___x_1792_);
v___x_1795_ = lean_box(0);
return v___x_1795_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureParentInfo(lean_object* v_env_1796_, lean_object* v_structName_1797_){
_start:
{
lean_object* v___x_1798_; lean_object* v_parentInfo_1799_; 
v___x_1798_ = l_Lean_getStructureInfo(v_env_1796_, v_structName_1797_);
v_parentInfo_1799_ = lean_ctor_get(v___x_1798_, 3);
lean_inc_ref(v_parentInfo_1799_);
lean_dec_ref(v___x_1798_);
return v_parentInfo_1799_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(lean_object* v_env_1800_, lean_object* v_structName_1801_, lean_object* v_as_1802_, size_t v_i_1803_, size_t v_stop_1804_, lean_object* v_b_1805_){
_start:
{
uint8_t v___x_1806_; 
v___x_1806_ = lean_usize_dec_eq(v_i_1803_, v_stop_1804_);
if (v___x_1806_ == 0)
{
lean_object* v___y_1808_; lean_object* v___x_1812_; lean_object* v___x_1813_; 
v___x_1812_ = lean_array_uget_borrowed(v_as_1802_, v_i_1803_);
lean_inc(v___x_1812_);
lean_inc(v_structName_1801_);
lean_inc_ref(v_env_1800_);
v___x_1813_ = l_Lean_isSubobjectField_x3f(v_env_1800_, v_structName_1801_, v___x_1812_);
if (lean_obj_tag(v___x_1813_) == 0)
{
v___y_1808_ = v_b_1805_;
goto v___jp_1807_;
}
else
{
lean_object* v_val_1814_; lean_object* v___x_1815_; 
v_val_1814_ = lean_ctor_get(v___x_1813_, 0);
lean_inc(v_val_1814_);
lean_dec_ref_known(v___x_1813_, 1);
v___x_1815_ = lean_array_push(v_b_1805_, v_val_1814_);
v___y_1808_ = v___x_1815_;
goto v___jp_1807_;
}
v___jp_1807_:
{
size_t v___x_1809_; size_t v___x_1810_; 
v___x_1809_ = ((size_t)1ULL);
v___x_1810_ = lean_usize_add(v_i_1803_, v___x_1809_);
v_i_1803_ = v___x_1810_;
v_b_1805_ = v___y_1808_;
goto _start;
}
}
else
{
lean_dec(v_structName_1801_);
lean_dec_ref(v_env_1800_);
return v_b_1805_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0___boxed(lean_object* v_env_1816_, lean_object* v_structName_1817_, lean_object* v_as_1818_, lean_object* v_i_1819_, lean_object* v_stop_1820_, lean_object* v_b_1821_){
_start:
{
size_t v_i_boxed_1822_; size_t v_stop_boxed_1823_; lean_object* v_res_1824_; 
v_i_boxed_1822_ = lean_unbox_usize(v_i_1819_);
lean_dec(v_i_1819_);
v_stop_boxed_1823_ = lean_unbox_usize(v_stop_1820_);
lean_dec(v_stop_1820_);
v_res_1824_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(v_env_1816_, v_structName_1817_, v_as_1818_, v_i_boxed_1822_, v_stop_boxed_1823_, v_b_1821_);
lean_dec_ref(v_as_1818_);
return v_res_1824_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(lean_object* v_env_1825_, lean_object* v_structName_1826_, lean_object* v_as_1827_, lean_object* v_start_1828_, lean_object* v_stop_1829_){
_start:
{
lean_object* v___x_1830_; uint8_t v___x_1831_; 
v___x_1830_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default___closed__0));
v___x_1831_ = lean_nat_dec_lt(v_start_1828_, v_stop_1829_);
if (v___x_1831_ == 0)
{
lean_dec(v_structName_1826_);
lean_dec_ref(v_env_1825_);
return v___x_1830_;
}
else
{
lean_object* v___x_1832_; uint8_t v___x_1833_; 
v___x_1832_ = lean_array_get_size(v_as_1827_);
v___x_1833_ = lean_nat_dec_le(v_stop_1829_, v___x_1832_);
if (v___x_1833_ == 0)
{
uint8_t v___x_1834_; 
v___x_1834_ = lean_nat_dec_lt(v_start_1828_, v___x_1832_);
if (v___x_1834_ == 0)
{
lean_dec(v_structName_1826_);
lean_dec_ref(v_env_1825_);
return v___x_1830_;
}
else
{
size_t v___x_1835_; size_t v___x_1836_; lean_object* v___x_1837_; 
v___x_1835_ = lean_usize_of_nat(v_start_1828_);
v___x_1836_ = lean_usize_of_nat(v___x_1832_);
v___x_1837_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(v_env_1825_, v_structName_1826_, v_as_1827_, v___x_1835_, v___x_1836_, v___x_1830_);
return v___x_1837_;
}
}
else
{
size_t v___x_1838_; size_t v___x_1839_; lean_object* v___x_1840_; 
v___x_1838_ = lean_usize_of_nat(v_start_1828_);
v___x_1839_ = lean_usize_of_nat(v_stop_1829_);
v___x_1840_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0_spec__0(v_env_1825_, v_structName_1826_, v_as_1827_, v___x_1838_, v___x_1839_, v___x_1830_);
return v___x_1840_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0___boxed(lean_object* v_env_1841_, lean_object* v_structName_1842_, lean_object* v_as_1843_, lean_object* v_start_1844_, lean_object* v_stop_1845_){
_start:
{
lean_object* v_res_1846_; 
v_res_1846_ = l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(v_env_1841_, v_structName_1842_, v_as_1843_, v_start_1844_, v_stop_1845_);
lean_dec(v_stop_1845_);
lean_dec(v_start_1844_);
lean_dec_ref(v_as_1843_);
return v_res_1846_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureSubobjects(lean_object* v_env_1847_, lean_object* v_structName_1848_){
_start:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; 
lean_inc(v_structName_1848_);
lean_inc_ref(v_env_1847_);
v___x_1849_ = l_Lean_getStructureFields(v_env_1847_, v_structName_1848_);
v___x_1850_ = lean_unsigned_to_nat(0u);
v___x_1851_ = lean_array_get_size(v___x_1849_);
v___x_1852_ = l_Array_filterMapM___at___00Lean_getStructureSubobjects_spec__0(v_env_1847_, v_structName_1848_, v___x_1849_, v___x_1850_, v___x_1851_);
lean_dec_ref(v___x_1849_);
return v___x_1852_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(lean_object* v_a_1853_, lean_object* v_as_1854_, size_t v_i_1855_, size_t v_stop_1856_){
_start:
{
uint8_t v___x_1857_; 
v___x_1857_ = lean_usize_dec_eq(v_i_1855_, v_stop_1856_);
if (v___x_1857_ == 0)
{
lean_object* v___x_1858_; uint8_t v___x_1859_; 
v___x_1858_ = lean_array_uget_borrowed(v_as_1854_, v_i_1855_);
v___x_1859_ = lean_name_eq(v_a_1853_, v___x_1858_);
if (v___x_1859_ == 0)
{
size_t v___x_1860_; size_t v___x_1861_; 
v___x_1860_ = ((size_t)1ULL);
v___x_1861_ = lean_usize_add(v_i_1855_, v___x_1860_);
v_i_1855_ = v___x_1861_;
goto _start;
}
else
{
return v___x_1859_;
}
}
else
{
uint8_t v___x_1863_; 
v___x_1863_ = 0;
return v___x_1863_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0___boxed(lean_object* v_a_1864_, lean_object* v_as_1865_, lean_object* v_i_1866_, lean_object* v_stop_1867_){
_start:
{
size_t v_i_boxed_1868_; size_t v_stop_boxed_1869_; uint8_t v_res_1870_; lean_object* v_r_1871_; 
v_i_boxed_1868_ = lean_unbox_usize(v_i_1866_);
lean_dec(v_i_1866_);
v_stop_boxed_1869_ = lean_unbox_usize(v_stop_1867_);
lean_dec(v_stop_1867_);
v_res_1870_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(v_a_1864_, v_as_1865_, v_i_boxed_1868_, v_stop_boxed_1869_);
lean_dec_ref(v_as_1865_);
lean_dec(v_a_1864_);
v_r_1871_ = lean_box(v_res_1870_);
return v_r_1871_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_findField_x3f_spec__0(lean_object* v_as_1872_, lean_object* v_a_1873_){
_start:
{
lean_object* v___x_1874_; lean_object* v___x_1875_; uint8_t v___x_1876_; 
v___x_1874_ = lean_unsigned_to_nat(0u);
v___x_1875_ = lean_array_get_size(v_as_1872_);
v___x_1876_ = lean_nat_dec_lt(v___x_1874_, v___x_1875_);
if (v___x_1876_ == 0)
{
return v___x_1876_;
}
else
{
size_t v___x_1877_; size_t v___x_1878_; uint8_t v___x_1879_; 
v___x_1877_ = ((size_t)0ULL);
v___x_1878_ = lean_usize_of_nat(v___x_1875_);
v___x_1879_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_findField_x3f_spec__0_spec__0(v_a_1873_, v_as_1872_, v___x_1877_, v___x_1878_);
return v___x_1879_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_findField_x3f_spec__0___boxed(lean_object* v_as_1880_, lean_object* v_a_1881_){
_start:
{
uint8_t v_res_1882_; lean_object* v_r_1883_; 
v_res_1882_ = l_Array_contains___at___00Lean_findField_x3f_spec__0(v_as_1880_, v_a_1881_);
lean_dec(v_a_1881_);
lean_dec_ref(v_as_1880_);
v_r_1883_ = lean_box(v_res_1882_);
return v_r_1883_;
}
}
LEAN_EXPORT lean_object* l_Lean_findField_x3f(lean_object* v_env_1887_, lean_object* v_structName_1888_, lean_object* v_fieldName_1889_){
_start:
{
lean_object* v___x_1890_; uint8_t v___x_1891_; 
lean_inc(v_structName_1888_);
lean_inc_ref(v_env_1887_);
v___x_1890_ = l_Lean_getStructureFields(v_env_1887_, v_structName_1888_);
v___x_1891_ = l_Array_contains___at___00Lean_findField_x3f_spec__0(v___x_1890_, v_fieldName_1889_);
lean_dec_ref(v___x_1890_);
if (v___x_1891_ == 0)
{
lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; size_t v_sz_1895_; size_t v___x_1896_; lean_object* v___x_1897_; lean_object* v_fst_1898_; 
lean_inc_ref(v_env_1887_);
v___x_1892_ = l_Lean_getStructureSubobjects(v_env_1887_, v_structName_1888_);
v___x_1893_ = lean_box(0);
v___x_1894_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v_sz_1895_ = lean_array_size(v___x_1892_);
v___x_1896_ = ((size_t)0ULL);
v___x_1897_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(v_env_1887_, v_fieldName_1889_, v___x_1892_, v_sz_1895_, v___x_1896_, v___x_1894_);
lean_dec_ref(v___x_1892_);
v_fst_1898_ = lean_ctor_get(v___x_1897_, 0);
lean_inc(v_fst_1898_);
lean_dec_ref(v___x_1897_);
if (lean_obj_tag(v_fst_1898_) == 0)
{
return v___x_1893_;
}
else
{
lean_object* v_val_1899_; 
v_val_1899_ = lean_ctor_get(v_fst_1898_, 0);
lean_inc(v_val_1899_);
lean_dec_ref_known(v_fst_1898_, 1);
return v_val_1899_;
}
}
else
{
lean_object* v___x_1900_; 
lean_dec_ref(v_env_1887_);
v___x_1900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1900_, 0, v_structName_1888_);
return v___x_1900_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(lean_object* v_env_1901_, lean_object* v_fieldName_1902_, lean_object* v_as_1903_, size_t v_sz_1904_, size_t v_i_1905_, lean_object* v_b_1906_){
_start:
{
uint8_t v___x_1907_; 
v___x_1907_ = lean_usize_dec_lt(v_i_1905_, v_sz_1904_);
if (v___x_1907_ == 0)
{
lean_dec_ref(v_env_1901_);
lean_inc_ref(v_b_1906_);
return v_b_1906_;
}
else
{
lean_object* v___x_1908_; lean_object* v_a_1909_; lean_object* v___x_1910_; 
v___x_1908_ = lean_box(0);
v_a_1909_ = lean_array_uget_borrowed(v_as_1903_, v_i_1905_);
lean_inc(v_a_1909_);
lean_inc_ref(v_env_1901_);
v___x_1910_ = l_Lean_findField_x3f(v_env_1901_, v_a_1909_, v_fieldName_1902_);
if (lean_obj_tag(v___x_1910_) == 1)
{
lean_object* v___x_1911_; lean_object* v___x_1912_; 
lean_dec_ref(v_env_1901_);
v___x_1911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1911_, 0, v___x_1910_);
v___x_1912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1912_, 0, v___x_1911_);
lean_ctor_set(v___x_1912_, 1, v___x_1908_);
return v___x_1912_;
}
else
{
lean_object* v___x_1913_; size_t v___x_1914_; size_t v___x_1915_; 
lean_dec(v___x_1910_);
v___x_1913_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v___x_1914_ = ((size_t)1ULL);
v___x_1915_ = lean_usize_add(v_i_1905_, v___x_1914_);
v_i_1905_ = v___x_1915_;
v_b_1906_ = v___x_1913_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___boxed(lean_object* v_env_1917_, lean_object* v_fieldName_1918_, lean_object* v_as_1919_, lean_object* v_sz_1920_, lean_object* v_i_1921_, lean_object* v_b_1922_){
_start:
{
size_t v_sz_boxed_1923_; size_t v_i_boxed_1924_; lean_object* v_res_1925_; 
v_sz_boxed_1923_ = lean_unbox_usize(v_sz_1920_);
lean_dec(v_sz_1920_);
v_i_boxed_1924_ = lean_unbox_usize(v_i_1921_);
lean_dec(v_i_1921_);
v_res_1925_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1(v_env_1917_, v_fieldName_1918_, v_as_1919_, v_sz_boxed_1923_, v_i_boxed_1924_, v_b_1922_);
lean_dec_ref(v_b_1922_);
lean_dec_ref(v_as_1919_);
lean_dec(v_fieldName_1918_);
return v_res_1925_;
}
}
LEAN_EXPORT lean_object* l_Lean_findField_x3f___boxed(lean_object* v_env_1926_, lean_object* v_structName_1927_, lean_object* v_fieldName_1928_){
_start:
{
lean_object* v_res_1929_; 
v_res_1929_ = l_Lean_findField_x3f(v_env_1926_, v_structName_1927_, v_fieldName_1928_);
lean_dec(v_fieldName_1928_);
return v_res_1929_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(lean_object* v_projName_1933_, lean_object* v_as_1934_, size_t v_sz_1935_, size_t v_i_1936_, lean_object* v_b_1937_){
_start:
{
uint8_t v___x_1938_; 
v___x_1938_ = lean_usize_dec_lt(v_i_1936_, v_sz_1935_);
if (v___x_1938_ == 0)
{
lean_inc_ref(v_b_1937_);
return v_b_1937_;
}
else
{
lean_object* v_a_1939_; lean_object* v_projFn_1940_; lean_object* v___x_1941_; uint8_t v___x_1942_; 
v_a_1939_ = lean_array_uget_borrowed(v_as_1934_, v_i_1936_);
v_projFn_1940_ = lean_ctor_get(v_a_1939_, 1);
v___x_1941_ = lean_box(0);
v___x_1942_ = l_Lean_Name_isSuffixOf(v_projName_1933_, v_projFn_1940_);
if (v___x_1942_ == 0)
{
lean_object* v___x_1943_; size_t v___x_1944_; size_t v___x_1945_; 
v___x_1943_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0));
v___x_1944_ = ((size_t)1ULL);
v___x_1945_ = lean_usize_add(v_i_1936_, v___x_1944_);
v_i_1936_ = v___x_1945_;
v_b_1937_ = v___x_1943_;
goto _start;
}
else
{
lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; 
lean_inc(v_a_1939_);
v___x_1947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1947_, 0, v_a_1939_);
v___x_1948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1948_, 0, v___x_1947_);
v___x_1949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1949_, 0, v___x_1948_);
lean_ctor_set(v___x_1949_, 1, v___x_1941_);
return v___x_1949_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___boxed(lean_object* v_projName_1950_, lean_object* v_as_1951_, lean_object* v_sz_1952_, lean_object* v_i_1953_, lean_object* v_b_1954_){
_start:
{
size_t v_sz_boxed_1955_; size_t v_i_boxed_1956_; lean_object* v_res_1957_; 
v_sz_boxed_1955_ = lean_unbox_usize(v_sz_1952_);
lean_dec(v_sz_1952_);
v_i_boxed_1956_ = lean_unbox_usize(v_i_1953_);
lean_dec(v_i_1953_);
v_res_1957_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(v_projName_1950_, v_as_1951_, v_sz_boxed_1955_, v_i_boxed_1956_, v_b_1954_);
lean_dec_ref(v_b_1954_);
lean_dec_ref(v_as_1951_);
lean_dec(v_projName_1950_);
return v_res_1957_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(lean_object* v_env_1958_, lean_object* v_projName_1959_, lean_object* v_structName_1960_, lean_object* v_a_1961_){
_start:
{
uint8_t v___x_1962_; 
v___x_1962_ = l_Lean_NameSet_contains(v_a_1961_, v_structName_1960_);
if (v___x_1962_ == 0)
{
lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; size_t v_sz_1966_; size_t v___x_1967_; lean_object* v___x_1968_; lean_object* v_fst_1969_; lean_object* v___x_1971_; uint8_t v_isShared_1972_; uint8_t v_isSharedCheck_2005_; 
lean_inc(v_structName_1960_);
lean_inc_ref(v_env_1958_);
v___x_1963_ = l_Lean_getStructureParentInfo(v_env_1958_, v_structName_1960_);
v___x_1964_ = lean_box(0);
v___x_1965_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1___closed__0));
v_sz_1966_ = lean_array_size(v___x_1963_);
v___x_1967_ = ((size_t)0ULL);
v___x_1968_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__1(v_projName_1959_, v___x_1963_, v_sz_1966_, v___x_1967_, v___x_1965_);
v_fst_1969_ = lean_ctor_get(v___x_1968_, 0);
v_isSharedCheck_2005_ = !lean_is_exclusive(v___x_1968_);
if (v_isSharedCheck_2005_ == 0)
{
lean_object* v_unused_2006_; 
v_unused_2006_ = lean_ctor_get(v___x_1968_, 1);
lean_dec(v_unused_2006_);
v___x_1971_ = v___x_1968_;
v_isShared_1972_ = v_isSharedCheck_2005_;
goto v_resetjp_1970_;
}
else
{
lean_inc(v_fst_1969_);
lean_dec(v___x_1968_);
v___x_1971_ = lean_box(0);
v_isShared_1972_ = v_isSharedCheck_2005_;
goto v_resetjp_1970_;
}
v_resetjp_1970_:
{
if (lean_obj_tag(v_fst_1969_) == 0)
{
lean_del_object(v___x_1971_);
goto v___jp_1973_;
}
else
{
lean_object* v_val_1992_; 
v_val_1992_ = lean_ctor_get(v_fst_1969_, 0);
lean_inc(v_val_1992_);
lean_dec_ref_known(v_fst_1969_, 1);
if (lean_obj_tag(v_val_1992_) == 1)
{
lean_object* v_val_1993_; lean_object* v___x_1995_; uint8_t v_isShared_1996_; uint8_t v_isSharedCheck_2004_; 
lean_dec_ref(v___x_1963_);
lean_dec(v_structName_1960_);
lean_dec_ref(v_env_1958_);
v_val_1993_ = lean_ctor_get(v_val_1992_, 0);
v_isSharedCheck_2004_ = !lean_is_exclusive(v_val_1992_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1995_ = v_val_1992_;
v_isShared_1996_ = v_isSharedCheck_2004_;
goto v_resetjp_1994_;
}
else
{
lean_inc(v_val_1993_);
lean_dec(v_val_1992_);
v___x_1995_ = lean_box(0);
v_isShared_1996_ = v_isSharedCheck_2004_;
goto v_resetjp_1994_;
}
v_resetjp_1994_:
{
lean_object* v_structName_1997_; lean_object* v___x_1999_; 
v_structName_1997_ = lean_ctor_get(v_val_1993_, 0);
lean_inc(v_structName_1997_);
lean_dec(v_val_1993_);
if (v_isShared_1996_ == 0)
{
lean_ctor_set(v___x_1995_, 0, v_structName_1997_);
v___x_1999_ = v___x_1995_;
goto v_reusejp_1998_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v_structName_1997_);
v___x_1999_ = v_reuseFailAlloc_2003_;
goto v_reusejp_1998_;
}
v_reusejp_1998_:
{
lean_object* v___x_2001_; 
if (v_isShared_1972_ == 0)
{
lean_ctor_set(v___x_1971_, 1, v_a_1961_);
lean_ctor_set(v___x_1971_, 0, v___x_1999_);
v___x_2001_ = v___x_1971_;
goto v_reusejp_2000_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v___x_1999_);
lean_ctor_set(v_reuseFailAlloc_2002_, 1, v_a_1961_);
v___x_2001_ = v_reuseFailAlloc_2002_;
goto v_reusejp_2000_;
}
v_reusejp_2000_:
{
return v___x_2001_;
}
}
}
}
else
{
lean_dec(v_val_1992_);
lean_del_object(v___x_1971_);
goto v___jp_1973_;
}
}
v___jp_1973_:
{
lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v_fst_1976_; lean_object* v_fst_1977_; lean_object* v___x_1979_; uint8_t v_isShared_1980_; uint8_t v_isSharedCheck_1990_; 
v___x_1974_ = l_Lean_NameSet_insert(v_a_1961_, v_structName_1960_);
v___x_1975_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(v_env_1958_, v_projName_1959_, v___x_1963_, v_sz_1966_, v___x_1967_, v___x_1965_, v___x_1974_);
lean_dec_ref(v___x_1963_);
v_fst_1976_ = lean_ctor_get(v___x_1975_, 0);
lean_inc(v_fst_1976_);
v_fst_1977_ = lean_ctor_get(v_fst_1976_, 0);
v_isSharedCheck_1990_ = !lean_is_exclusive(v_fst_1976_);
if (v_isSharedCheck_1990_ == 0)
{
lean_object* v_unused_1991_; 
v_unused_1991_ = lean_ctor_get(v_fst_1976_, 1);
lean_dec(v_unused_1991_);
v___x_1979_ = v_fst_1976_;
v_isShared_1980_ = v_isSharedCheck_1990_;
goto v_resetjp_1978_;
}
else
{
lean_inc(v_fst_1977_);
lean_dec(v_fst_1976_);
v___x_1979_ = lean_box(0);
v_isShared_1980_ = v_isSharedCheck_1990_;
goto v_resetjp_1978_;
}
v_resetjp_1978_:
{
if (lean_obj_tag(v_fst_1977_) == 0)
{
lean_object* v_snd_1981_; lean_object* v___x_1983_; 
v_snd_1981_ = lean_ctor_get(v___x_1975_, 1);
lean_inc(v_snd_1981_);
lean_dec_ref(v___x_1975_);
if (v_isShared_1980_ == 0)
{
lean_ctor_set(v___x_1979_, 1, v_snd_1981_);
lean_ctor_set(v___x_1979_, 0, v___x_1964_);
v___x_1983_ = v___x_1979_;
goto v_reusejp_1982_;
}
else
{
lean_object* v_reuseFailAlloc_1984_; 
v_reuseFailAlloc_1984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1984_, 0, v___x_1964_);
lean_ctor_set(v_reuseFailAlloc_1984_, 1, v_snd_1981_);
v___x_1983_ = v_reuseFailAlloc_1984_;
goto v_reusejp_1982_;
}
v_reusejp_1982_:
{
return v___x_1983_;
}
}
else
{
lean_object* v_snd_1985_; lean_object* v_val_1986_; lean_object* v___x_1988_; 
v_snd_1985_ = lean_ctor_get(v___x_1975_, 1);
lean_inc(v_snd_1985_);
lean_dec_ref(v___x_1975_);
v_val_1986_ = lean_ctor_get(v_fst_1977_, 0);
lean_inc(v_val_1986_);
lean_dec_ref_known(v_fst_1977_, 1);
if (v_isShared_1980_ == 0)
{
lean_ctor_set(v___x_1979_, 1, v_snd_1985_);
lean_ctor_set(v___x_1979_, 0, v_val_1986_);
v___x_1988_ = v___x_1979_;
goto v_reusejp_1987_;
}
else
{
lean_object* v_reuseFailAlloc_1989_; 
v_reuseFailAlloc_1989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1989_, 0, v_val_1986_);
lean_ctor_set(v_reuseFailAlloc_1989_, 1, v_snd_1985_);
v___x_1988_ = v_reuseFailAlloc_1989_;
goto v_reusejp_1987_;
}
v_reusejp_1987_:
{
return v___x_1988_;
}
}
}
}
}
}
else
{
lean_object* v___x_2007_; lean_object* v___x_2008_; 
lean_dec(v_structName_1960_);
lean_dec_ref(v_env_1958_);
v___x_2007_ = lean_box(0);
v___x_2008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2008_, 0, v___x_2007_);
lean_ctor_set(v___x_2008_, 1, v_a_1961_);
return v___x_2008_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(lean_object* v_env_2009_, lean_object* v_projName_2010_, lean_object* v_as_2011_, size_t v_sz_2012_, size_t v_i_2013_, lean_object* v_b_2014_, lean_object* v___y_2015_){
_start:
{
uint8_t v___x_2016_; 
v___x_2016_ = lean_usize_dec_lt(v_i_2013_, v_sz_2012_);
if (v___x_2016_ == 0)
{
lean_object* v___x_2017_; 
lean_dec_ref(v_env_2009_);
v___x_2017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2017_, 0, v_b_2014_);
lean_ctor_set(v___x_2017_, 1, v___y_2015_);
return v___x_2017_;
}
else
{
lean_object* v_a_2018_; lean_object* v_structName_2019_; lean_object* v___x_2020_; lean_object* v_fst_2021_; lean_object* v_snd_2022_; lean_object* v___x_2024_; uint8_t v_isShared_2025_; uint8_t v_isSharedCheck_2036_; 
lean_dec_ref(v_b_2014_);
v_a_2018_ = lean_array_uget_borrowed(v_as_2011_, v_i_2013_);
v_structName_2019_ = lean_ctor_get(v_a_2018_, 0);
lean_inc(v_structName_2019_);
lean_inc_ref(v_env_2009_);
v___x_2020_ = l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(v_env_2009_, v_projName_2010_, v_structName_2019_, v___y_2015_);
v_fst_2021_ = lean_ctor_get(v___x_2020_, 0);
v_snd_2022_ = lean_ctor_get(v___x_2020_, 1);
v_isSharedCheck_2036_ = !lean_is_exclusive(v___x_2020_);
if (v_isSharedCheck_2036_ == 0)
{
v___x_2024_ = v___x_2020_;
v_isShared_2025_ = v_isSharedCheck_2036_;
goto v_resetjp_2023_;
}
else
{
lean_inc(v_snd_2022_);
lean_inc(v_fst_2021_);
lean_dec(v___x_2020_);
v___x_2024_ = lean_box(0);
v_isShared_2025_ = v_isSharedCheck_2036_;
goto v_resetjp_2023_;
}
v_resetjp_2023_:
{
lean_object* v___x_2026_; 
v___x_2026_ = lean_box(0);
if (lean_obj_tag(v_fst_2021_) == 1)
{
lean_object* v___x_2027_; lean_object* v___x_2029_; 
lean_dec_ref(v_env_2009_);
v___x_2027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2027_, 0, v_fst_2021_);
if (v_isShared_2025_ == 0)
{
lean_ctor_set(v___x_2024_, 1, v___x_2026_);
lean_ctor_set(v___x_2024_, 0, v___x_2027_);
v___x_2029_ = v___x_2024_;
goto v_reusejp_2028_;
}
else
{
lean_object* v_reuseFailAlloc_2031_; 
v_reuseFailAlloc_2031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2031_, 0, v___x_2027_);
lean_ctor_set(v_reuseFailAlloc_2031_, 1, v___x_2026_);
v___x_2029_ = v_reuseFailAlloc_2031_;
goto v_reusejp_2028_;
}
v_reusejp_2028_:
{
lean_object* v___x_2030_; 
v___x_2030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2030_, 0, v___x_2029_);
lean_ctor_set(v___x_2030_, 1, v_snd_2022_);
return v___x_2030_;
}
}
else
{
lean_object* v___x_2032_; size_t v___x_2033_; size_t v___x_2034_; 
lean_del_object(v___x_2024_);
lean_dec(v_fst_2021_);
v___x_2032_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_findField_x3f_spec__1___closed__0));
v___x_2033_ = ((size_t)1ULL);
v___x_2034_ = lean_usize_add(v_i_2013_, v___x_2033_);
v_i_2013_ = v___x_2034_;
v_b_2014_ = v___x_2032_;
v___y_2015_ = v_snd_2022_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0___boxed(lean_object* v_env_2037_, lean_object* v_projName_2038_, lean_object* v_as_2039_, lean_object* v_sz_2040_, lean_object* v_i_2041_, lean_object* v_b_2042_, lean_object* v___y_2043_){
_start:
{
size_t v_sz_boxed_2044_; size_t v_i_boxed_2045_; lean_object* v_res_2046_; 
v_sz_boxed_2044_ = lean_unbox_usize(v_sz_2040_);
lean_dec(v_sz_2040_);
v_i_boxed_2045_ = lean_unbox_usize(v_i_2041_);
lean_dec(v_i_2041_);
v_res_2046_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go_spec__0(v_env_2037_, v_projName_2038_, v_as_2039_, v_sz_boxed_2044_, v_i_boxed_2045_, v_b_2042_, v___y_2043_);
lean_dec_ref(v_as_2039_);
lean_dec(v_projName_2038_);
return v_res_2046_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go___boxed(lean_object* v_env_2047_, lean_object* v_projName_2048_, lean_object* v_structName_2049_, lean_object* v_a_2050_){
_start:
{
lean_object* v_res_2051_; 
v_res_2051_ = l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(v_env_2047_, v_projName_2048_, v_structName_2049_, v_a_2050_);
lean_dec(v_projName_2048_);
return v_res_2051_;
}
}
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f(lean_object* v_env_2052_, lean_object* v_structName_2053_, lean_object* v_projName_2054_){
_start:
{
lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v_fst_2057_; 
v___x_2055_ = l_Lean_NameSet_empty;
v___x_2056_ = l___private_Lean_Structure_0__Lean_findParentProjStruct_x3f_go(v_env_2052_, v_projName_2054_, v_structName_2053_, v___x_2055_);
v_fst_2057_ = lean_ctor_get(v___x_2056_, 0);
lean_inc(v_fst_2057_);
lean_dec_ref(v___x_2056_);
return v_fst_2057_;
}
}
LEAN_EXPORT lean_object* l_Lean_findParentProjStruct_x3f___boxed(lean_object* v_env_2058_, lean_object* v_structName_2059_, lean_object* v_projName_2060_){
_start:
{
lean_object* v_res_2061_; 
v_res_2061_ = l_Lean_findParentProjStruct_x3f(v_env_2058_, v_structName_2059_, v_projName_2060_);
lean_dec(v_projName_2060_);
return v_res_2061_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFlatCtorOfStructCtorName(lean_object* v_structCtorName_2065_){
_start:
{
lean_object* v___x_2066_; lean_object* v___x_2067_; 
v___x_2066_ = ((lean_object*)(l_Lean_mkFlatCtorOfStructCtorName___closed__1));
v___x_2067_ = l_Lean_Name_append(v_structCtorName_2065_, v___x_2066_);
return v___x_2067_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(lean_object* v_env_2068_, lean_object* v_structName_2069_, uint8_t v_includeSubobjectFields_2070_, lean_object* v_as_2071_, size_t v_i_2072_, size_t v_stop_2073_, lean_object* v_b_2074_){
_start:
{
uint8_t v___x_2075_; 
v___x_2075_ = lean_usize_dec_eq(v_i_2072_, v_stop_2073_);
if (v___x_2075_ == 0)
{
lean_object* v___y_2077_; lean_object* v___x_2081_; lean_object* v___x_2082_; 
v___x_2081_ = lean_array_uget_borrowed(v_as_2071_, v_i_2072_);
lean_inc(v___x_2081_);
lean_inc(v_structName_2069_);
lean_inc_ref(v_env_2068_);
v___x_2082_ = l_Lean_isSubobjectField_x3f(v_env_2068_, v_structName_2069_, v___x_2081_);
if (lean_obj_tag(v___x_2082_) == 0)
{
lean_object* v___x_2083_; 
lean_inc(v___x_2081_);
v___x_2083_ = lean_array_push(v_b_2074_, v___x_2081_);
v___y_2077_ = v___x_2083_;
goto v___jp_2076_;
}
else
{
if (v_includeSubobjectFields_2070_ == 0)
{
lean_object* v_val_2084_; lean_object* v___x_2085_; 
v_val_2084_ = lean_ctor_get(v___x_2082_, 0);
lean_inc(v_val_2084_);
lean_dec_ref_known(v___x_2082_, 1);
lean_inc_ref(v_env_2068_);
v___x_2085_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_2068_, v_val_2084_, v_b_2074_, v_includeSubobjectFields_2070_);
v___y_2077_ = v___x_2085_;
goto v___jp_2076_;
}
else
{
lean_object* v_val_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; 
v_val_2086_ = lean_ctor_get(v___x_2082_, 0);
lean_inc(v_val_2086_);
lean_dec_ref_known(v___x_2082_, 1);
lean_inc(v___x_2081_);
v___x_2087_ = lean_array_push(v_b_2074_, v___x_2081_);
lean_inc_ref(v_env_2068_);
v___x_2088_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_2068_, v_val_2086_, v___x_2087_, v_includeSubobjectFields_2070_);
v___y_2077_ = v___x_2088_;
goto v___jp_2076_;
}
}
v___jp_2076_:
{
size_t v___x_2078_; size_t v___x_2079_; 
v___x_2078_ = ((size_t)1ULL);
v___x_2079_ = lean_usize_add(v_i_2072_, v___x_2078_);
v_i_2072_ = v___x_2079_;
v_b_2074_ = v___y_2077_;
goto _start;
}
}
else
{
lean_dec(v_structName_2069_);
lean_dec_ref(v_env_2068_);
return v_b_2074_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(lean_object* v_env_2089_, lean_object* v_structName_2090_, lean_object* v_fullNames_2091_, uint8_t v_includeSubobjectFields_2092_){
_start:
{
lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; uint8_t v___x_2096_; 
lean_inc(v_structName_2090_);
lean_inc_ref(v_env_2089_);
v___x_2093_ = l_Lean_getStructureFields(v_env_2089_, v_structName_2090_);
v___x_2094_ = lean_unsigned_to_nat(0u);
v___x_2095_ = lean_array_get_size(v___x_2093_);
v___x_2096_ = lean_nat_dec_lt(v___x_2094_, v___x_2095_);
if (v___x_2096_ == 0)
{
lean_dec_ref(v___x_2093_);
lean_dec(v_structName_2090_);
lean_dec_ref(v_env_2089_);
return v_fullNames_2091_;
}
else
{
size_t v___x_2097_; size_t v___x_2098_; lean_object* v___x_2099_; 
v___x_2097_ = ((size_t)0ULL);
v___x_2098_ = lean_usize_of_nat(v___x_2095_);
v___x_2099_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(v_env_2089_, v_structName_2090_, v_includeSubobjectFields_2092_, v___x_2093_, v___x_2097_, v___x_2098_, v_fullNames_2091_);
lean_dec_ref(v___x_2093_);
return v___x_2099_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux___boxed(lean_object* v_env_2100_, lean_object* v_structName_2101_, lean_object* v_fullNames_2102_, lean_object* v_includeSubobjectFields_2103_){
_start:
{
uint8_t v_includeSubobjectFields_boxed_2104_; lean_object* v_res_2105_; 
v_includeSubobjectFields_boxed_2104_ = lean_unbox(v_includeSubobjectFields_2103_);
v_res_2105_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_2100_, v_structName_2101_, v_fullNames_2102_, v_includeSubobjectFields_boxed_2104_);
return v_res_2105_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0___boxed(lean_object* v_env_2106_, lean_object* v_structName_2107_, lean_object* v_includeSubobjectFields_2108_, lean_object* v_as_2109_, lean_object* v_i_2110_, lean_object* v_stop_2111_, lean_object* v_b_2112_){
_start:
{
uint8_t v_includeSubobjectFields_boxed_2113_; size_t v_i_boxed_2114_; size_t v_stop_boxed_2115_; lean_object* v_res_2116_; 
v_includeSubobjectFields_boxed_2113_ = lean_unbox(v_includeSubobjectFields_2108_);
v_i_boxed_2114_ = lean_unbox_usize(v_i_2110_);
lean_dec(v_i_2110_);
v_stop_boxed_2115_ = lean_unbox_usize(v_stop_2111_);
lean_dec(v_stop_2111_);
v_res_2116_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux_spec__0(v_env_2106_, v_structName_2107_, v_includeSubobjectFields_boxed_2113_, v_as_2109_, v_i_boxed_2114_, v_stop_boxed_2115_, v_b_2112_);
lean_dec_ref(v_as_2109_);
return v_res_2116_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened(lean_object* v_env_2117_, lean_object* v_structName_2118_, uint8_t v_includeSubobjectFields_2119_){
_start:
{
lean_object* v___x_2120_; lean_object* v___x_2121_; 
v___x_2120_ = ((lean_object*)(l_Lean_instInhabitedStructureInfo_default___closed__0));
v___x_2121_ = l___private_Lean_Structure_0__Lean_getStructureFieldsFlattenedAux(v_env_2117_, v_structName_2118_, v___x_2120_, v_includeSubobjectFields_2119_);
return v___x_2121_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureFieldsFlattened___boxed(lean_object* v_env_2122_, lean_object* v_structName_2123_, lean_object* v_includeSubobjectFields_2124_){
_start:
{
uint8_t v_includeSubobjectFields_boxed_2125_; lean_object* v_res_2126_; 
v_includeSubobjectFields_boxed_2125_ = lean_unbox(v_includeSubobjectFields_2124_);
v_res_2126_ = l_Lean_getStructureFieldsFlattened(v_env_2122_, v_structName_2123_, v_includeSubobjectFields_boxed_2125_);
return v_res_2126_;
}
}
LEAN_EXPORT uint8_t l_Lean_isStructure(lean_object* v_env_2127_, lean_object* v_constName_2128_){
_start:
{
lean_object* v___x_2129_; 
v___x_2129_ = l_Lean_getStructureInfo_x3f(v_env_2127_, v_constName_2128_);
if (lean_obj_tag(v___x_2129_) == 0)
{
uint8_t v___x_2130_; 
v___x_2130_ = 0;
return v___x_2130_;
}
else
{
uint8_t v___x_2131_; 
lean_dec_ref_known(v___x_2129_, 1);
v___x_2131_ = 1;
return v___x_2131_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isStructure___boxed(lean_object* v_env_2132_, lean_object* v_constName_2133_){
_start:
{
uint8_t v_res_2134_; lean_object* v_r_2135_; 
v_res_2134_ = l_Lean_isStructure(v_env_2132_, v_constName_2133_);
v_r_2135_ = lean_box(v_res_2134_);
return v_r_2135_;
}
}
LEAN_EXPORT lean_object* l_Lean_getProjFnForField_x3f(lean_object* v_env_2136_, lean_object* v_structName_2137_, lean_object* v_fieldName_2138_){
_start:
{
lean_object* v___x_2139_; 
v___x_2139_ = l_Lean_getFieldInfo_x3f(v_env_2136_, v_structName_2137_, v_fieldName_2138_);
if (lean_obj_tag(v___x_2139_) == 1)
{
lean_object* v_val_2140_; lean_object* v___x_2142_; uint8_t v_isShared_2143_; uint8_t v_isSharedCheck_2148_; 
v_val_2140_ = lean_ctor_get(v___x_2139_, 0);
v_isSharedCheck_2148_ = !lean_is_exclusive(v___x_2139_);
if (v_isSharedCheck_2148_ == 0)
{
v___x_2142_ = v___x_2139_;
v_isShared_2143_ = v_isSharedCheck_2148_;
goto v_resetjp_2141_;
}
else
{
lean_inc(v_val_2140_);
lean_dec(v___x_2139_);
v___x_2142_ = lean_box(0);
v_isShared_2143_ = v_isSharedCheck_2148_;
goto v_resetjp_2141_;
}
v_resetjp_2141_:
{
lean_object* v_projFn_2144_; lean_object* v___x_2146_; 
v_projFn_2144_ = lean_ctor_get(v_val_2140_, 1);
lean_inc(v_projFn_2144_);
lean_dec(v_val_2140_);
if (v_isShared_2143_ == 0)
{
lean_ctor_set(v___x_2142_, 0, v_projFn_2144_);
v___x_2146_ = v___x_2142_;
goto v_reusejp_2145_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v_projFn_2144_);
v___x_2146_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2145_;
}
v_reusejp_2145_:
{
return v___x_2146_;
}
}
}
else
{
lean_object* v___x_2149_; 
lean_dec(v___x_2139_);
v___x_2149_ = lean_box(0);
return v___x_2149_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getProjFnInfoForField_x3f(lean_object* v_env_2150_, lean_object* v_structName_2151_, lean_object* v_fieldName_2152_){
_start:
{
lean_object* v___x_2153_; 
lean_inc_ref(v_env_2150_);
v___x_2153_ = l_Lean_getProjFnForField_x3f(v_env_2150_, v_structName_2151_, v_fieldName_2152_);
if (lean_obj_tag(v___x_2153_) == 1)
{
lean_object* v_val_2154_; lean_object* v___x_2155_; 
v_val_2154_ = lean_ctor_get(v___x_2153_, 0);
lean_inc_n(v_val_2154_, 2);
lean_dec_ref_known(v___x_2153_, 1);
v___x_2155_ = l_Lean_Environment_getProjectionFnInfo_x3f(v_env_2150_, v_val_2154_);
if (lean_obj_tag(v___x_2155_) == 0)
{
lean_object* v___x_2156_; 
lean_dec(v_val_2154_);
v___x_2156_ = lean_box(0);
return v___x_2156_;
}
else
{
lean_object* v_val_2157_; lean_object* v___x_2159_; uint8_t v_isShared_2160_; uint8_t v_isSharedCheck_2165_; 
v_val_2157_ = lean_ctor_get(v___x_2155_, 0);
v_isSharedCheck_2165_ = !lean_is_exclusive(v___x_2155_);
if (v_isSharedCheck_2165_ == 0)
{
v___x_2159_ = v___x_2155_;
v_isShared_2160_ = v_isSharedCheck_2165_;
goto v_resetjp_2158_;
}
else
{
lean_inc(v_val_2157_);
lean_dec(v___x_2155_);
v___x_2159_ = lean_box(0);
v_isShared_2160_ = v_isSharedCheck_2165_;
goto v_resetjp_2158_;
}
v_resetjp_2158_:
{
lean_object* v___x_2161_; lean_object* v___x_2163_; 
v___x_2161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2161_, 0, v_val_2154_);
lean_ctor_set(v___x_2161_, 1, v_val_2157_);
if (v_isShared_2160_ == 0)
{
lean_ctor_set(v___x_2159_, 0, v___x_2161_);
v___x_2163_ = v___x_2159_;
goto v_reusejp_2162_;
}
else
{
lean_object* v_reuseFailAlloc_2164_; 
v_reuseFailAlloc_2164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2164_, 0, v___x_2161_);
v___x_2163_ = v_reuseFailAlloc_2164_;
goto v_reusejp_2162_;
}
v_reusejp_2162_:
{
return v___x_2163_;
}
}
}
}
else
{
lean_object* v___x_2166_; 
lean_dec(v___x_2153_);
lean_dec_ref(v_env_2150_);
v___x_2166_ = lean_box(0);
return v___x_2166_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefaultFnOfProjFn(lean_object* v_projFn_2170_){
_start:
{
lean_object* v___x_2171_; lean_object* v___x_2172_; 
v___x_2171_ = ((lean_object*)(l_Lean_mkDefaultFnOfProjFn___closed__1));
v___x_2172_ = l_Lean_Name_append(v_projFn_2170_, v___x_2171_);
return v___x_2172_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInheritedDefaultFnOfProjFn(lean_object* v_projFn_2176_){
_start:
{
lean_object* v___x_2177_; lean_object* v___x_2178_; 
v___x_2177_ = ((lean_object*)(l_Lean_mkInheritedDefaultFnOfProjFn___closed__1));
v___x_2178_ = l_Lean_Name_append(v_projFn_2176_, v___x_2177_);
return v___x_2178_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(lean_object* v_mkName_2179_, lean_object* v_env_2180_, lean_object* v_structName_2181_, lean_object* v_fieldName_2182_){
_start:
{
lean_object* v___x_2183_; 
lean_inc(v_fieldName_2182_);
lean_inc(v_structName_2181_);
lean_inc_ref(v_env_2180_);
v___x_2183_ = l_Lean_getProjFnForField_x3f(v_env_2180_, v_structName_2181_, v_fieldName_2182_);
if (lean_obj_tag(v___x_2183_) == 1)
{
lean_object* v_val_2184_; lean_object* v___x_2186_; uint8_t v_isShared_2187_; uint8_t v_isSharedCheck_2195_; 
lean_dec(v_fieldName_2182_);
lean_dec(v_structName_2181_);
v_val_2184_ = lean_ctor_get(v___x_2183_, 0);
v_isSharedCheck_2195_ = !lean_is_exclusive(v___x_2183_);
if (v_isSharedCheck_2195_ == 0)
{
v___x_2186_ = v___x_2183_;
v_isShared_2187_ = v_isSharedCheck_2195_;
goto v_resetjp_2185_;
}
else
{
lean_inc(v_val_2184_);
lean_dec(v___x_2183_);
v___x_2186_ = lean_box(0);
v_isShared_2187_ = v_isSharedCheck_2195_;
goto v_resetjp_2185_;
}
v_resetjp_2185_:
{
lean_object* v_defFn_2188_; uint8_t v___x_2189_; uint8_t v___x_2190_; 
v_defFn_2188_ = lean_apply_1(v_mkName_2179_, v_val_2184_);
v___x_2189_ = 1;
lean_inc(v_defFn_2188_);
v___x_2190_ = l_Lean_Environment_contains(v_env_2180_, v_defFn_2188_, v___x_2189_);
if (v___x_2190_ == 0)
{
lean_object* v___x_2191_; 
lean_dec(v_defFn_2188_);
lean_del_object(v___x_2186_);
v___x_2191_ = lean_box(0);
return v___x_2191_;
}
else
{
lean_object* v___x_2193_; 
if (v_isShared_2187_ == 0)
{
lean_ctor_set(v___x_2186_, 0, v_defFn_2188_);
v___x_2193_ = v___x_2186_;
goto v_reusejp_2192_;
}
else
{
lean_object* v_reuseFailAlloc_2194_; 
v_reuseFailAlloc_2194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2194_, 0, v_defFn_2188_);
v___x_2193_ = v_reuseFailAlloc_2194_;
goto v_reusejp_2192_;
}
v_reusejp_2192_:
{
return v___x_2193_;
}
}
}
}
else
{
lean_object* v___x_2196_; lean_object* v_defFn_2197_; uint8_t v___x_2198_; uint8_t v___x_2199_; 
lean_dec(v___x_2183_);
v___x_2196_ = l_Lean_Name_append(v_structName_2181_, v_fieldName_2182_);
v_defFn_2197_ = lean_apply_1(v_mkName_2179_, v___x_2196_);
v___x_2198_ = 1;
lean_inc(v_defFn_2197_);
v___x_2199_ = l_Lean_Environment_contains(v_env_2180_, v_defFn_2197_, v___x_2198_);
if (v___x_2199_ == 0)
{
lean_object* v___x_2200_; 
lean_dec(v_defFn_2197_);
v___x_2200_ = lean_box(0);
return v___x_2200_;
}
else
{
lean_object* v___x_2201_; 
v___x_2201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2201_, 0, v_defFn_2197_);
return v___x_2201_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getDefaultFnForField_x3f(lean_object* v_env_2203_, lean_object* v_structName_2204_, lean_object* v_fieldName_2205_){
_start:
{
lean_object* v___x_2206_; lean_object* v___x_2207_; 
v___x_2206_ = ((lean_object*)(l_Lean_getDefaultFnForField_x3f___closed__0));
v___x_2207_ = l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(v___x_2206_, v_env_2203_, v_structName_2204_, v_fieldName_2205_);
return v___x_2207_;
}
}
LEAN_EXPORT lean_object* l_Lean_getEffectiveDefaultFnForField_x3f(lean_object* v_env_2209_, lean_object* v_structName_2210_, lean_object* v_fieldName_2211_){
_start:
{
lean_object* v___x_2212_; 
lean_inc(v_fieldName_2211_);
lean_inc(v_structName_2210_);
lean_inc_ref(v_env_2209_);
v___x_2212_ = l_Lean_getDefaultFnForField_x3f(v_env_2209_, v_structName_2210_, v_fieldName_2211_);
if (lean_obj_tag(v___x_2212_) == 0)
{
lean_object* v___x_2213_; lean_object* v___x_2214_; 
v___x_2213_ = ((lean_object*)(l_Lean_getEffectiveDefaultFnForField_x3f___closed__0));
v___x_2214_ = l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(v___x_2213_, v_env_2209_, v_structName_2210_, v_fieldName_2211_);
return v___x_2214_;
}
else
{
lean_dec(v_fieldName_2211_);
lean_dec(v_structName_2210_);
lean_dec_ref(v_env_2209_);
return v___x_2212_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkAutoParamFnOfProjFn(lean_object* v_projFn_2218_){
_start:
{
lean_object* v___x_2219_; lean_object* v___x_2220_; 
v___x_2219_ = ((lean_object*)(l_Lean_mkAutoParamFnOfProjFn___closed__1));
v___x_2220_ = l_Lean_Name_append(v_projFn_2218_, v___x_2219_);
return v___x_2220_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAutoParamFnForField_x3f(lean_object* v_env_2222_, lean_object* v_structName_2223_, lean_object* v_fieldName_2224_){
_start:
{
lean_object* v___x_2225_; lean_object* v___x_2226_; 
v___x_2225_ = ((lean_object*)(l_Lean_getAutoParamFnForField_x3f___closed__0));
v___x_2226_ = l___private_Lean_Structure_0__Lean_getFnForFieldUsing_x3f(v___x_2225_, v_env_2222_, v_structName_2223_, v_fieldName_2224_);
return v___x_2226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___usize(lean_object* v_path_2227_, lean_object* v_env_2228_, lean_object* v_baseStructName_2229_, lean_object* v_as_2230_, size_t v_i_2231_, lean_object* v___y_2232_){
_start:
{
size_t v___x_2233_; uint8_t v___x_2234_; 
v___x_2233_ = lean_array_size(v_as_2230_);
v___x_2234_ = lean_usize_dec_lt(v_i_2231_, v___x_2233_);
if (v___x_2234_ == 0)
{
lean_object* v___x_2235_; lean_object* v___x_2236_; 
lean_dec_ref(v_env_2228_);
lean_dec(v_path_2227_);
v___x_2235_ = lean_box(0);
v___x_2236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2236_, 0, v___x_2235_);
lean_ctor_set(v___x_2236_, 1, v___y_2232_);
return v___x_2236_;
}
else
{
lean_object* v___x_2237_; lean_object* v_projFn_2238_; lean_object* v_subobject_x3f_2239_; lean_object* v_snd_2241_; 
v___x_2237_ = lean_array_uget_borrowed(v_as_2230_, v_i_2231_);
v_projFn_2238_ = lean_ctor_get(v___x_2237_, 1);
v_subobject_x3f_2239_ = lean_ctor_get(v___x_2237_, 2);
if (lean_obj_tag(v_subobject_x3f_2239_) == 1)
{
lean_object* v_val_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v_fst_2248_; 
v_val_2245_ = lean_ctor_get(v_subobject_x3f_2239_, 0);
lean_inc(v_path_2227_);
lean_inc(v_projFn_2238_);
v___x_2246_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2246_, 0, v_projFn_2238_);
lean_ctor_set(v___x_2246_, 1, v_path_2227_);
lean_inc(v_val_2245_);
lean_inc_ref(v_env_2228_);
v___x_2247_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_2228_, v_baseStructName_2229_, v_val_2245_, v___x_2246_, v___y_2232_);
v_fst_2248_ = lean_ctor_get(v___x_2247_, 0);
if (lean_obj_tag(v_fst_2248_) == 0)
{
lean_object* v_snd_2249_; 
v_snd_2249_ = lean_ctor_get(v___x_2247_, 1);
lean_inc(v_snd_2249_);
lean_dec_ref(v___x_2247_);
v_snd_2241_ = v_snd_2249_;
goto v___jp_2240_;
}
else
{
lean_dec_ref(v_env_2228_);
lean_dec(v_path_2227_);
return v___x_2247_;
}
}
else
{
v_snd_2241_ = v___y_2232_;
goto v___jp_2240_;
}
v___jp_2240_:
{
size_t v___x_2242_; size_t v___x_2243_; 
v___x_2242_ = ((size_t)1ULL);
v___x_2243_ = lean_usize_add(v_i_2231_, v___x_2242_);
v_i_2231_ = v___x_2243_;
v___y_2232_ = v_snd_2241_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(lean_object* v_path_2250_, lean_object* v_env_2251_, lean_object* v_baseStructName_2252_, lean_object* v_as_2253_, lean_object* v_i_2254_, lean_object* v___y_2255_){
_start:
{
uint8_t v___x_2256_; 
v___x_2256_ = lean_is_scalar(v_i_2254_);
if (v___x_2256_ == 0)
{
lean_object* v___x_2257_; uint8_t v___x_2258_; 
v___x_2257_ = lean_array_get_size(v_as_2253_);
v___x_2258_ = lean_nat_dec_lt(v_i_2254_, v___x_2257_);
if (v___x_2258_ == 0)
{
lean_object* v___x_2259_; lean_object* v___x_2260_; 
lean_dec(v_i_2254_);
lean_dec_ref(v_env_2251_);
lean_dec(v_path_2250_);
v___x_2259_ = lean_box(0);
v___x_2260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2260_, 0, v___x_2259_);
lean_ctor_set(v___x_2260_, 1, v___y_2255_);
return v___x_2260_;
}
else
{
lean_object* v___x_2261_; lean_object* v_projFn_2262_; lean_object* v_subobject_x3f_2263_; lean_object* v_snd_2265_; 
v___x_2261_ = lean_array_fget_borrowed(v_as_2253_, v_i_2254_);
v_projFn_2262_ = lean_ctor_get(v___x_2261_, 1);
v_subobject_x3f_2263_ = lean_ctor_get(v___x_2261_, 2);
if (lean_obj_tag(v_subobject_x3f_2263_) == 1)
{
lean_object* v_val_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v_fst_2272_; 
v_val_2269_ = lean_ctor_get(v_subobject_x3f_2263_, 0);
lean_inc(v_path_2250_);
lean_inc(v_projFn_2262_);
v___x_2270_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2270_, 0, v_projFn_2262_);
lean_ctor_set(v___x_2270_, 1, v_path_2250_);
lean_inc(v_val_2269_);
lean_inc_ref(v_env_2251_);
v___x_2271_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_2251_, v_baseStructName_2252_, v_val_2269_, v___x_2270_, v___y_2255_);
v_fst_2272_ = lean_ctor_get(v___x_2271_, 0);
if (lean_obj_tag(v_fst_2272_) == 0)
{
lean_object* v_snd_2273_; 
v_snd_2273_ = lean_ctor_get(v___x_2271_, 1);
lean_inc(v_snd_2273_);
lean_dec_ref(v___x_2271_);
v_snd_2265_ = v_snd_2273_;
goto v___jp_2264_;
}
else
{
lean_dec(v_i_2254_);
lean_dec_ref(v_env_2251_);
lean_dec(v_path_2250_);
return v___x_2271_;
}
}
else
{
v_snd_2265_ = v___y_2255_;
goto v___jp_2264_;
}
v___jp_2264_:
{
lean_object* v___x_2266_; lean_object* v___x_2267_; 
v___x_2266_ = lean_unsigned_to_nat(1u);
v___x_2267_ = lean_nat_add(v_i_2254_, v___x_2266_);
lean_dec(v_i_2254_);
v_i_2254_ = v___x_2267_;
v___y_2255_ = v_snd_2265_;
goto _start;
}
}
}
else
{
size_t v___x_2274_; lean_object* v___x_2275_; 
v___x_2274_ = lean_usize_of_nat(v_i_2254_);
lean_dec(v_i_2254_);
v___x_2275_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___usize(v_path_2250_, v_env_2251_, v_baseStructName_2252_, v_as_2253_, v___x_2274_, v___y_2255_);
return v___x_2275_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(lean_object* v_path_2276_, lean_object* v_env_2277_, lean_object* v_baseStructName_2278_, lean_object* v_as_2279_, lean_object* v_i_2280_, lean_object* v___y_2281_){
_start:
{
uint8_t v___x_2282_; 
v___x_2282_ = lean_is_scalar(v_i_2280_);
if (v___x_2282_ == 0)
{
lean_object* v___x_2283_; uint8_t v___x_2284_; 
v___x_2283_ = lean_array_get_size(v_as_2279_);
v___x_2284_ = lean_nat_dec_lt(v_i_2280_, v___x_2283_);
if (v___x_2284_ == 0)
{
lean_object* v___x_2285_; lean_object* v___x_2286_; 
lean_dec(v_i_2280_);
lean_dec_ref(v_env_2277_);
lean_dec(v_path_2276_);
v___x_2285_ = lean_box(0);
v___x_2286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2286_, 0, v___x_2285_);
lean_ctor_set(v___x_2286_, 1, v___y_2281_);
return v___x_2286_;
}
else
{
lean_object* v___x_2287_; lean_object* v_structName_2288_; lean_object* v_projFn_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v_fst_2292_; 
v___x_2287_ = lean_array_fget_borrowed(v_as_2279_, v_i_2280_);
v_structName_2288_ = lean_ctor_get(v___x_2287_, 0);
v_projFn_2289_ = lean_ctor_get(v___x_2287_, 1);
lean_inc(v_path_2276_);
lean_inc(v_projFn_2289_);
v___x_2290_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2290_, 0, v_projFn_2289_);
lean_ctor_set(v___x_2290_, 1, v_path_2276_);
lean_inc(v_structName_2288_);
lean_inc_ref(v_env_2277_);
v___x_2291_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_2277_, v_baseStructName_2278_, v_structName_2288_, v___x_2290_, v___y_2281_);
v_fst_2292_ = lean_ctor_get(v___x_2291_, 0);
if (lean_obj_tag(v_fst_2292_) == 0)
{
lean_object* v_snd_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; 
v_snd_2293_ = lean_ctor_get(v___x_2291_, 1);
lean_inc(v_snd_2293_);
lean_dec_ref(v___x_2291_);
v___x_2294_ = lean_unsigned_to_nat(1u);
v___x_2295_ = lean_nat_add(v_i_2280_, v___x_2294_);
lean_dec(v_i_2280_);
v_i_2280_ = v___x_2295_;
v___y_2281_ = v_snd_2293_;
goto _start;
}
else
{
lean_dec(v_i_2280_);
lean_dec_ref(v_env_2277_);
lean_dec(v_path_2276_);
return v___x_2291_;
}
}
}
else
{
size_t v___x_2297_; lean_object* v___x_2298_; 
v___x_2297_ = lean_usize_of_nat(v_i_2280_);
lean_dec(v_i_2280_);
v___x_2298_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___usize(v_path_2276_, v_env_2277_, v_baseStructName_2278_, v_as_2279_, v___x_2297_, v___y_2281_);
return v___x_2298_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(lean_object* v_env_2299_, lean_object* v_baseStructName_2300_, lean_object* v_structName_2301_, lean_object* v_path_2302_, lean_object* v_a_2303_){
_start:
{
uint8_t v___x_2304_; 
v___x_2304_ = lean_name_eq(v_baseStructName_2300_, v_structName_2301_);
if (v___x_2304_ == 0)
{
uint8_t v___x_2305_; 
v___x_2305_ = l_Lean_NameSet_contains(v_a_2303_, v_structName_2301_);
if (v___x_2305_ == 0)
{
lean_object* v___x_2306_; lean_object* v___x_2307_; 
lean_inc(v_structName_2301_);
v___x_2306_ = l_Lean_NameSet_insert(v_a_2303_, v_structName_2301_);
lean_inc_ref(v_env_2299_);
v___x_2307_ = l_Lean_getStructureInfo_x3f(v_env_2299_, v_structName_2301_);
if (lean_obj_tag(v___x_2307_) == 1)
{
lean_object* v_val_2308_; lean_object* v_fieldInfo_2309_; lean_object* v_parentInfo_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v_fst_2313_; 
v_val_2308_ = lean_ctor_get(v___x_2307_, 0);
lean_inc(v_val_2308_);
lean_dec_ref_known(v___x_2307_, 1);
v_fieldInfo_2309_ = lean_ctor_get(v_val_2308_, 2);
lean_inc_ref(v_fieldInfo_2309_);
v_parentInfo_2310_ = lean_ctor_get(v_val_2308_, 3);
lean_inc_ref(v_parentInfo_2310_);
lean_dec(v_val_2308_);
v___x_2311_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_env_2299_);
lean_inc(v_path_2302_);
v___x_2312_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(v_path_2302_, v_env_2299_, v_baseStructName_2300_, v_fieldInfo_2309_, v___x_2311_, v___x_2306_);
lean_dec_ref(v_fieldInfo_2309_);
v_fst_2313_ = lean_ctor_get(v___x_2312_, 0);
if (lean_obj_tag(v_fst_2313_) == 0)
{
lean_object* v_snd_2314_; lean_object* v___x_2315_; 
v_snd_2314_ = lean_ctor_get(v___x_2312_, 1);
lean_inc(v_snd_2314_);
lean_dec_ref(v___x_2312_);
v___x_2315_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(v_path_2302_, v_env_2299_, v_baseStructName_2300_, v_parentInfo_2310_, v___x_2311_, v_snd_2314_);
lean_dec_ref(v_parentInfo_2310_);
return v___x_2315_;
}
else
{
lean_dec_ref(v_parentInfo_2310_);
lean_dec(v_path_2302_);
lean_dec_ref(v_env_2299_);
return v___x_2312_;
}
}
else
{
lean_object* v___x_2316_; lean_object* v___x_2317_; 
lean_dec(v___x_2307_);
lean_dec(v_path_2302_);
lean_dec_ref(v_env_2299_);
v___x_2316_ = lean_box(0);
v___x_2317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2317_, 0, v___x_2316_);
lean_ctor_set(v___x_2317_, 1, v___x_2306_);
return v___x_2317_;
}
}
else
{
lean_object* v___x_2318_; lean_object* v___x_2319_; 
lean_dec(v_path_2302_);
lean_dec(v_structName_2301_);
lean_dec_ref(v_env_2299_);
v___x_2318_ = lean_box(0);
v___x_2319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2319_, 0, v___x_2318_);
lean_ctor_set(v___x_2319_, 1, v_a_2303_);
return v___x_2319_;
}
}
else
{
lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; 
lean_dec(v_structName_2301_);
lean_dec_ref(v_env_2299_);
v___x_2320_ = l_List_reverse___redArg(v_path_2302_);
v___x_2321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2321_, 0, v___x_2320_);
v___x_2322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2322_, 0, v___x_2321_);
lean_ctor_set(v___x_2322_, 1, v_a_2303_);
return v___x_2322_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___usize(lean_object* v_path_2323_, lean_object* v_env_2324_, lean_object* v_baseStructName_2325_, lean_object* v_as_2326_, size_t v_i_2327_, lean_object* v___y_2328_){
_start:
{
size_t v___x_2329_; uint8_t v___x_2330_; 
v___x_2329_ = lean_array_size(v_as_2326_);
v___x_2330_ = lean_usize_dec_lt(v_i_2327_, v___x_2329_);
if (v___x_2330_ == 0)
{
lean_object* v___x_2331_; lean_object* v___x_2332_; 
lean_dec_ref(v_env_2324_);
lean_dec(v_path_2323_);
v___x_2331_ = lean_box(0);
v___x_2332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2332_, 0, v___x_2331_);
lean_ctor_set(v___x_2332_, 1, v___y_2328_);
return v___x_2332_;
}
else
{
lean_object* v___x_2333_; lean_object* v_structName_2334_; lean_object* v_projFn_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v_fst_2338_; 
v___x_2333_ = lean_array_uget_borrowed(v_as_2326_, v_i_2327_);
v_structName_2334_ = lean_ctor_get(v___x_2333_, 0);
v_projFn_2335_ = lean_ctor_get(v___x_2333_, 1);
lean_inc(v_path_2323_);
lean_inc(v_projFn_2335_);
v___x_2336_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2336_, 0, v_projFn_2335_);
lean_ctor_set(v___x_2336_, 1, v_path_2323_);
lean_inc(v_structName_2334_);
lean_inc_ref(v_env_2324_);
v___x_2337_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_2324_, v_baseStructName_2325_, v_structName_2334_, v___x_2336_, v___y_2328_);
v_fst_2338_ = lean_ctor_get(v___x_2337_, 0);
if (lean_obj_tag(v_fst_2338_) == 0)
{
lean_object* v_snd_2339_; size_t v___x_2340_; size_t v___x_2341_; 
v_snd_2339_ = lean_ctor_get(v___x_2337_, 1);
lean_inc(v_snd_2339_);
lean_dec_ref(v___x_2337_);
v___x_2340_ = ((size_t)1ULL);
v___x_2341_ = lean_usize_add(v_i_2327_, v___x_2340_);
v_i_2327_ = v___x_2341_;
v___y_2328_ = v_snd_2339_;
goto _start;
}
else
{
lean_dec_ref(v_env_2324_);
lean_dec(v_path_2323_);
return v___x_2337_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___usize___boxed(lean_object* v_path_2343_, lean_object* v_env_2344_, lean_object* v_baseStructName_2345_, lean_object* v_as_2346_, lean_object* v_i_2347_, lean_object* v___y_2348_){
_start:
{
size_t v_i_boxed_2349_; lean_object* v_res_2350_; 
v_i_boxed_2349_ = lean_unbox_usize(v_i_2347_);
lean_dec(v_i_2347_);
v_res_2350_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___usize(v_path_2343_, v_env_2344_, v_baseStructName_2345_, v_as_2346_, v_i_boxed_2349_, v___y_2348_);
lean_dec_ref(v_as_2346_);
lean_dec(v_baseStructName_2345_);
return v_res_2350_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___usize___boxed(lean_object* v_path_2351_, lean_object* v_env_2352_, lean_object* v_baseStructName_2353_, lean_object* v_as_2354_, lean_object* v_i_2355_, lean_object* v___y_2356_){
_start:
{
size_t v_i_boxed_2357_; lean_object* v_res_2358_; 
v_i_boxed_2357_ = lean_unbox_usize(v_i_2355_);
lean_dec(v_i_2355_);
v_res_2358_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___usize(v_path_2351_, v_env_2352_, v_baseStructName_2353_, v_as_2354_, v_i_boxed_2357_, v___y_2356_);
lean_dec_ref(v_as_2354_);
lean_dec(v_baseStructName_2353_);
return v_res_2358_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1___boxed(lean_object* v_path_2359_, lean_object* v_env_2360_, lean_object* v_baseStructName_2361_, lean_object* v_as_2362_, lean_object* v_i_2363_, lean_object* v___y_2364_){
_start:
{
lean_object* v_res_2365_; 
v_res_2365_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__1(v_path_2359_, v_env_2360_, v_baseStructName_2361_, v_as_2362_, v_i_2363_, v___y_2364_);
lean_dec_ref(v_as_2362_);
lean_dec(v_baseStructName_2361_);
return v_res_2365_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go___boxed(lean_object* v_env_2366_, lean_object* v_baseStructName_2367_, lean_object* v_structName_2368_, lean_object* v_path_2369_, lean_object* v_a_2370_){
_start:
{
lean_object* v_res_2371_; 
v_res_2371_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_2366_, v_baseStructName_2367_, v_structName_2368_, v_path_2369_, v_a_2370_);
lean_dec(v_baseStructName_2367_);
return v_res_2371_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0___boxed(lean_object* v_path_2372_, lean_object* v_env_2373_, lean_object* v_baseStructName_2374_, lean_object* v_as_2375_, lean_object* v_i_2376_, lean_object* v___y_2377_){
_start:
{
lean_object* v_res_2378_; 
v_res_2378_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___at___00__private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go_spec__0(v_path_2372_, v_env_2373_, v_baseStructName_2374_, v_as_2375_, v_i_2376_, v___y_2377_);
lean_dec_ref(v_as_2375_);
lean_dec(v_baseStructName_2374_);
return v_res_2378_;
}
}
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f(lean_object* v_env_2379_, lean_object* v_baseStructName_2380_, lean_object* v_structName_2381_){
_start:
{
lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v_fst_2385_; 
v___x_2382_ = lean_box(0);
v___x_2383_ = l_Lean_NameSet_empty;
v___x_2384_ = l___private_Lean_Structure_0__Lean_getPathToBaseStructure_x3f_go(v_env_2379_, v_baseStructName_2380_, v_structName_2381_, v___x_2382_, v___x_2383_);
v_fst_2385_ = lean_ctor_get(v___x_2384_, 0);
lean_inc(v_fst_2385_);
lean_dec_ref(v___x_2384_);
return v_fst_2385_;
}
}
LEAN_EXPORT lean_object* l_Lean_getPathToBaseStructure_x3f___boxed(lean_object* v_env_2386_, lean_object* v_baseStructName_2387_, lean_object* v_structName_2388_){
_start:
{
lean_object* v_res_2389_; 
v_res_2389_ = l_Lean_getPathToBaseStructure_x3f(v_env_2386_, v_baseStructName_2387_, v_structName_2388_);
lean_dec(v_baseStructName_2387_);
return v_res_2389_;
}
}
LEAN_EXPORT uint8_t l_Lean_hasEta(lean_object* v_env_2390_, lean_object* v_constName_2391_){
_start:
{
uint8_t v___x_2392_; lean_object* v___x_2393_; 
v___x_2392_ = 0;
v___x_2393_ = l_Lean_Environment_find_x3f(v_env_2390_, v_constName_2391_, v___x_2392_);
if (lean_obj_tag(v___x_2393_) == 1)
{
lean_object* v_val_2394_; 
v_val_2394_ = lean_ctor_get(v___x_2393_, 0);
lean_inc(v_val_2394_);
lean_dec_ref_known(v___x_2393_, 1);
if (lean_obj_tag(v_val_2394_) == 5)
{
lean_object* v_val_2395_; uint8_t v_hasEta_2396_; 
v_val_2395_ = lean_ctor_get(v_val_2394_, 0);
lean_inc_ref(v_val_2395_);
lean_dec_ref_known(v_val_2394_, 1);
v_hasEta_2396_ = lean_ctor_get_uint8(v_val_2395_, sizeof(void*)*6 + 5);
lean_dec_ref(v_val_2395_);
return v_hasEta_2396_;
}
else
{
lean_dec(v_val_2394_);
return v___x_2392_;
}
}
else
{
lean_dec(v___x_2393_);
return v___x_2392_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_hasEta___boxed(lean_object* v_env_2397_, lean_object* v_constName_2398_){
_start:
{
uint8_t v_res_2399_; lean_object* v_r_2400_; 
v_res_2399_ = l_Lean_hasEta(v_env_2397_, v_constName_2398_);
v_r_2400_ = lean_box(v_res_2399_);
return v_r_2400_;
}
}
LEAN_EXPORT uint8_t l_Lean_isNonRecStructure(lean_object* v_env_2401_, lean_object* v_constName_2402_){
_start:
{
uint8_t v___x_2403_; lean_object* v___x_2404_; 
v___x_2403_ = 0;
v___x_2404_ = l_Lean_Environment_find_x3f(v_env_2401_, v_constName_2402_, v___x_2403_);
if (lean_obj_tag(v___x_2404_) == 1)
{
lean_object* v_val_2405_; 
v_val_2405_ = lean_ctor_get(v___x_2404_, 0);
lean_inc(v_val_2405_);
lean_dec_ref_known(v___x_2404_, 1);
if (lean_obj_tag(v_val_2405_) == 5)
{
lean_object* v_val_2406_; lean_object* v_numIndices_2407_; lean_object* v_ctors_2408_; uint8_t v_isRec_2409_; lean_object* v___x_2410_; uint8_t v___x_2411_; 
v_val_2406_ = lean_ctor_get(v_val_2405_, 0);
lean_inc_ref(v_val_2406_);
lean_dec_ref_known(v_val_2405_, 1);
v_numIndices_2407_ = lean_ctor_get(v_val_2406_, 2);
lean_inc(v_numIndices_2407_);
v_ctors_2408_ = lean_ctor_get(v_val_2406_, 4);
lean_inc(v_ctors_2408_);
v_isRec_2409_ = lean_ctor_get_uint8(v_val_2406_, sizeof(void*)*6);
lean_dec_ref(v_val_2406_);
v___x_2410_ = lean_unsigned_to_nat(0u);
v___x_2411_ = lean_nat_dec_eq(v_numIndices_2407_, v___x_2410_);
lean_dec(v_numIndices_2407_);
if (v___x_2411_ == 0)
{
lean_dec(v_ctors_2408_);
return v___x_2411_;
}
else
{
if (lean_obj_tag(v_ctors_2408_) == 1)
{
lean_object* v_tail_2412_; 
v_tail_2412_ = lean_ctor_get(v_ctors_2408_, 1);
lean_inc(v_tail_2412_);
lean_dec_ref_known(v_ctors_2408_, 2);
if (lean_obj_tag(v_tail_2412_) == 0)
{
if (v_isRec_2409_ == 0)
{
return v___x_2411_;
}
else
{
return v___x_2403_;
}
}
else
{
lean_dec(v_tail_2412_);
return v___x_2403_;
}
}
else
{
lean_dec(v_ctors_2408_);
return v___x_2403_;
}
}
}
else
{
lean_dec(v_val_2405_);
return v___x_2403_;
}
}
else
{
lean_dec(v___x_2404_);
return v___x_2403_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isNonRecStructure___boxed(lean_object* v_env_2413_, lean_object* v_constName_2414_){
_start:
{
uint8_t v_res_2415_; lean_object* v_r_2416_; 
v_res_2415_ = l_Lean_isNonRecStructure(v_env_2413_, v_constName_2414_);
v_r_2416_ = lean_box(v_res_2415_);
return v_r_2416_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getNonRecStructureCtor_x3f_spec__0(lean_object* v_msg_2417_){
_start:
{
lean_object* v___x_2418_; lean_object* v___x_2419_; 
v___x_2418_ = lean_box(0);
v___x_2419_ = lean_panic_fn_borrowed(v___x_2418_, v_msg_2417_);
return v___x_2419_;
}
}
static lean_object* _init_l_Lean_getNonRecStructureCtor_x3f___closed__1(void){
_start:
{
lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; 
v___x_2421_ = ((lean_object*)(l_Lean_getStructureCtor___closed__2));
v___x_2422_ = lean_unsigned_to_nat(11u);
v___x_2423_ = lean_unsigned_to_nat(396u);
v___x_2424_ = ((lean_object*)(l_Lean_getNonRecStructureCtor_x3f___closed__0));
v___x_2425_ = ((lean_object*)(l_Lean_registerStructure___closed__2));
v___x_2426_ = l_mkPanicMessageWithDecl(v___x_2425_, v___x_2424_, v___x_2423_, v___x_2422_, v___x_2421_);
return v___x_2426_;
}
}
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureCtor_x3f(lean_object* v_env_2427_, lean_object* v_constName_2428_){
_start:
{
uint8_t v___x_2429_; lean_object* v___x_2430_; 
v___x_2429_ = 0;
lean_inc_ref(v_env_2427_);
v___x_2430_ = l_Lean_Environment_find_x3f(v_env_2427_, v_constName_2428_, v___x_2429_);
if (lean_obj_tag(v___x_2430_) == 1)
{
lean_object* v_val_2431_; 
v_val_2431_ = lean_ctor_get(v___x_2430_, 0);
lean_inc(v_val_2431_);
lean_dec_ref_known(v___x_2430_, 1);
if (lean_obj_tag(v_val_2431_) == 5)
{
lean_object* v_val_2432_; lean_object* v_numIndices_2433_; lean_object* v_ctors_2434_; uint8_t v_isRec_2435_; lean_object* v___x_2436_; uint8_t v___x_2437_; 
v_val_2432_ = lean_ctor_get(v_val_2431_, 0);
lean_inc_ref(v_val_2432_);
lean_dec_ref_known(v_val_2431_, 1);
v_numIndices_2433_ = lean_ctor_get(v_val_2432_, 2);
lean_inc(v_numIndices_2433_);
v_ctors_2434_ = lean_ctor_get(v_val_2432_, 4);
lean_inc(v_ctors_2434_);
v_isRec_2435_ = lean_ctor_get_uint8(v_val_2432_, sizeof(void*)*6);
lean_dec_ref(v_val_2432_);
v___x_2436_ = lean_unsigned_to_nat(0u);
v___x_2437_ = lean_nat_dec_eq(v_numIndices_2433_, v___x_2436_);
lean_dec(v_numIndices_2433_);
if (v___x_2437_ == 0)
{
lean_object* v___x_2438_; 
lean_dec(v_ctors_2434_);
lean_dec_ref(v_env_2427_);
v___x_2438_ = lean_box(0);
return v___x_2438_;
}
else
{
if (lean_obj_tag(v_ctors_2434_) == 1)
{
lean_object* v_tail_2439_; 
v_tail_2439_ = lean_ctor_get(v_ctors_2434_, 1);
if (lean_obj_tag(v_tail_2439_) == 0)
{
if (v_isRec_2435_ == 0)
{
lean_object* v_head_2440_; lean_object* v___x_2444_; 
v_head_2440_ = lean_ctor_get(v_ctors_2434_, 0);
lean_inc(v_head_2440_);
lean_dec_ref_known(v_ctors_2434_, 2);
v___x_2444_ = l_Lean_Environment_find_x3f(v_env_2427_, v_head_2440_, v_isRec_2435_);
if (lean_obj_tag(v___x_2444_) == 1)
{
lean_object* v_val_2445_; lean_object* v___x_2447_; uint8_t v_isShared_2448_; uint8_t v_isSharedCheck_2453_; 
v_val_2445_ = lean_ctor_get(v___x_2444_, 0);
v_isSharedCheck_2453_ = !lean_is_exclusive(v___x_2444_);
if (v_isSharedCheck_2453_ == 0)
{
v___x_2447_ = v___x_2444_;
v_isShared_2448_ = v_isSharedCheck_2453_;
goto v_resetjp_2446_;
}
else
{
lean_inc(v_val_2445_);
lean_dec(v___x_2444_);
v___x_2447_ = lean_box(0);
v_isShared_2448_ = v_isSharedCheck_2453_;
goto v_resetjp_2446_;
}
v_resetjp_2446_:
{
if (lean_obj_tag(v_val_2445_) == 6)
{
lean_object* v_val_2449_; lean_object* v___x_2451_; 
v_val_2449_ = lean_ctor_get(v_val_2445_, 0);
lean_inc_ref(v_val_2449_);
lean_dec_ref_known(v_val_2445_, 1);
if (v_isShared_2448_ == 0)
{
lean_ctor_set(v___x_2447_, 0, v_val_2449_);
v___x_2451_ = v___x_2447_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2452_; 
v_reuseFailAlloc_2452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2452_, 0, v_val_2449_);
v___x_2451_ = v_reuseFailAlloc_2452_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
return v___x_2451_;
}
}
else
{
lean_del_object(v___x_2447_);
lean_dec(v_val_2445_);
goto v___jp_2441_;
}
}
}
else
{
lean_dec(v___x_2444_);
goto v___jp_2441_;
}
v___jp_2441_:
{
lean_object* v___x_2442_; lean_object* v___x_2443_; 
v___x_2442_ = lean_obj_once(&l_Lean_getNonRecStructureCtor_x3f___closed__1, &l_Lean_getNonRecStructureCtor_x3f___closed__1_once, _init_l_Lean_getNonRecStructureCtor_x3f___closed__1);
v___x_2443_ = l_panic___at___00Lean_getNonRecStructureCtor_x3f_spec__0(v___x_2442_);
return v___x_2443_;
}
}
else
{
lean_object* v___x_2454_; 
lean_dec_ref_known(v_ctors_2434_, 2);
lean_dec_ref(v_env_2427_);
v___x_2454_ = lean_box(0);
return v___x_2454_;
}
}
else
{
lean_object* v___x_2455_; 
lean_dec_ref_known(v_ctors_2434_, 2);
lean_dec_ref(v_env_2427_);
v___x_2455_ = lean_box(0);
return v___x_2455_;
}
}
else
{
lean_object* v___x_2456_; 
lean_dec(v_ctors_2434_);
lean_dec_ref(v_env_2427_);
v___x_2456_ = lean_box(0);
return v___x_2456_;
}
}
}
else
{
lean_object* v___x_2457_; 
lean_dec(v_val_2431_);
lean_dec_ref(v_env_2427_);
v___x_2457_ = lean_box(0);
return v___x_2457_;
}
}
else
{
lean_object* v___x_2458_; 
lean_dec(v___x_2430_);
lean_dec_ref(v_env_2427_);
v___x_2458_ = lean_box(0);
return v___x_2458_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getNonRecStructureNumFields(lean_object* v_env_2459_, lean_object* v_constName_2460_){
_start:
{
uint8_t v___x_2461_; lean_object* v___x_2462_; 
v___x_2461_ = 0;
lean_inc_ref(v_env_2459_);
v___x_2462_ = l_Lean_Environment_find_x3f(v_env_2459_, v_constName_2460_, v___x_2461_);
if (lean_obj_tag(v___x_2462_) == 1)
{
lean_object* v_val_2463_; 
v_val_2463_ = lean_ctor_get(v___x_2462_, 0);
lean_inc(v_val_2463_);
lean_dec_ref_known(v___x_2462_, 1);
if (lean_obj_tag(v_val_2463_) == 5)
{
lean_object* v_val_2464_; lean_object* v_numIndices_2465_; lean_object* v_ctors_2466_; uint8_t v_isRec_2467_; lean_object* v___x_2468_; uint8_t v___x_2469_; 
v_val_2464_ = lean_ctor_get(v_val_2463_, 0);
lean_inc_ref(v_val_2464_);
lean_dec_ref_known(v_val_2463_, 1);
v_numIndices_2465_ = lean_ctor_get(v_val_2464_, 2);
lean_inc(v_numIndices_2465_);
v_ctors_2466_ = lean_ctor_get(v_val_2464_, 4);
lean_inc(v_ctors_2466_);
v_isRec_2467_ = lean_ctor_get_uint8(v_val_2464_, sizeof(void*)*6);
lean_dec_ref(v_val_2464_);
v___x_2468_ = lean_unsigned_to_nat(0u);
v___x_2469_ = lean_nat_dec_eq(v_numIndices_2465_, v___x_2468_);
lean_dec(v_numIndices_2465_);
if (v___x_2469_ == 0)
{
lean_dec(v_ctors_2466_);
lean_dec_ref(v_env_2459_);
return v___x_2468_;
}
else
{
if (lean_obj_tag(v_ctors_2466_) == 1)
{
lean_object* v_tail_2470_; 
v_tail_2470_ = lean_ctor_get(v_ctors_2466_, 1);
if (lean_obj_tag(v_tail_2470_) == 0)
{
if (v_isRec_2467_ == 0)
{
lean_object* v_head_2471_; lean_object* v___x_2472_; 
v_head_2471_ = lean_ctor_get(v_ctors_2466_, 0);
lean_inc(v_head_2471_);
lean_dec_ref_known(v_ctors_2466_, 2);
v___x_2472_ = l_Lean_Environment_find_x3f(v_env_2459_, v_head_2471_, v_isRec_2467_);
if (lean_obj_tag(v___x_2472_) == 1)
{
lean_object* v_val_2473_; 
v_val_2473_ = lean_ctor_get(v___x_2472_, 0);
lean_inc(v_val_2473_);
lean_dec_ref_known(v___x_2472_, 1);
if (lean_obj_tag(v_val_2473_) == 6)
{
lean_object* v_val_2474_; lean_object* v_numFields_2475_; 
v_val_2474_ = lean_ctor_get(v_val_2473_, 0);
lean_inc_ref(v_val_2474_);
lean_dec_ref_known(v_val_2473_, 1);
v_numFields_2475_ = lean_ctor_get(v_val_2474_, 4);
lean_inc(v_numFields_2475_);
lean_dec_ref(v_val_2474_);
return v_numFields_2475_;
}
else
{
lean_dec(v_val_2473_);
return v___x_2468_;
}
}
else
{
lean_dec(v___x_2472_);
return v___x_2468_;
}
}
else
{
lean_dec_ref_known(v_ctors_2466_, 2);
lean_dec_ref(v_env_2459_);
return v___x_2468_;
}
}
else
{
lean_dec_ref_known(v_ctors_2466_, 2);
lean_dec_ref(v_env_2459_);
return v___x_2468_;
}
}
else
{
lean_dec(v_ctors_2466_);
lean_dec_ref(v_env_2459_);
return v___x_2468_;
}
}
}
else
{
lean_object* v___x_2476_; 
lean_dec(v_val_2463_);
lean_dec_ref(v_env_2459_);
v___x_2476_ = lean_unsigned_to_nat(0u);
return v___x_2476_;
}
}
else
{
lean_object* v___x_2477_; 
lean_dec(v___x_2462_);
lean_dec_ref(v_env_2459_);
v___x_2477_ = lean_unsigned_to_nat(0u);
return v___x_2477_;
}
}
}
static lean_object* _init_l_Lean_instInhabitedStructureResolutionState_default___closed__0(void){
_start:
{
lean_object* v___x_2478_; lean_object* v___x_2479_; 
v___x_2478_ = lean_obj_once(&l_Lean_instInhabitedStructureState_default___closed__0, &l_Lean_instInhabitedStructureState_default___closed__0_once, _init_l_Lean_instInhabitedStructureState_default___closed__0);
v___x_2479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2479_, 0, v___x_2478_);
return v___x_2479_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureResolutionState_default(void){
_start:
{
lean_object* v___x_2480_; 
v___x_2480_ = lean_obj_once(&l_Lean_instInhabitedStructureResolutionState_default___closed__0, &l_Lean_instInhabitedStructureResolutionState_default___closed__0_once, _init_l_Lean_instInhabitedStructureResolutionState_default___closed__0);
return v___x_2480_;
}
}
static lean_object* _init_l_Lean_instInhabitedStructureResolutionState(void){
_start:
{
lean_object* v___x_2481_; 
v___x_2481_ = l_Lean_instInhabitedStructureResolutionState_default;
return v___x_2481_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_(lean_object* v___x_2482_){
_start:
{
lean_object* v___x_2484_; 
v___x_2484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2484_, 0, v___x_2482_);
return v___x_2484_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2____boxed(lean_object* v___x_2485_, lean_object* v___y_2486_){
_start:
{
lean_object* v_res_2487_; 
v_res_2487_ = l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_(v___x_2485_);
return v_res_2487_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_2488_; lean_object* v___f_2489_; 
v___x_2488_ = lean_obj_once(&l_Lean_instInhabitedStructureResolutionState_default___closed__0, &l_Lean_instInhabitedStructureResolutionState_default___closed__0_once, _init_l_Lean_instInhabitedStructureResolutionState_default___closed__0);
v___f_2489_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_initFn___lam__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_2489_, 0, v___x_2488_);
return v___f_2489_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; uint8_t v___x_2499_; uint8_t v___x_2500_; lean_object* v___x_2501_; 
v___f_2495_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_, &l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2__once, _init_l___private_Lean_Structure_0__Lean_initFn___closed__0_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_);
v___x_2496_ = lean_box(0);
v___x_2497_ = lean_box(1);
v___x_2498_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_initFn___closed__2_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_));
v___x_2499_ = 0;
v___x_2500_ = 1;
v___x_2501_ = l_Lean_registerEnvExtension___redArg(v___f_2495_, v___x_2496_, v___x_2497_, v___x_2498_, v___x_2499_, v___x_2500_);
return v___x_2501_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2____boxed(lean_object* v_a_2502_){
_start:
{
lean_object* v_res_2503_; 
v_res_2503_ = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_();
return v_res_2503_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(lean_object* v_env_2504_, lean_object* v_structName_2505_){
_start:
{
lean_object* v___x_2506_; lean_object* v_asyncMode_2507_; lean_object* v___x_2508_; lean_object* v___x_2509_; uint8_t v___x_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; 
v___x_2506_ = l_Lean_structureResolutionExt;
v_asyncMode_2507_ = lean_ctor_get(v___x_2506_, 2);
v___x_2508_ = l_Lean_instInhabitedStructureResolutionState_default;
v___x_2509_ = lean_box(0);
v___x_2510_ = 0;
v___x_2511_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_2508_, v___x_2506_, v_env_2504_, v_asyncMode_2507_, v___x_2509_, v___x_2510_);
v___x_2512_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_getStructureInfo_x3f_spec__0___redArg(v___x_2511_, v_structName_2505_);
lean_dec(v___x_2511_);
return v___x_2512_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f___boxed(lean_object* v_env_2513_, lean_object* v_structName_2514_){
_start:
{
lean_object* v_res_2515_; 
v_res_2515_ = l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(v_env_2513_, v_structName_2514_);
lean_dec(v_structName_2514_);
return v_res_2515_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__0(lean_object* v___x_2516_, lean_object* v___x_2517_, lean_object* v_structName_2518_, lean_object* v_resolutionOrder_2519_, lean_object* v_s_2520_){
_start:
{
lean_object* v___x_2521_; 
v___x_2521_ = l_Lean_PersistentHashMap_insert___redArg(v___x_2516_, v___x_2517_, v_s_2520_, v_structName_2518_, v_resolutionOrder_2519_);
return v___x_2521_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__1(lean_object* v___f_2522_, lean_object* v_env_2523_){
_start:
{
lean_object* v___x_2524_; lean_object* v_asyncMode_2525_; lean_object* v___x_2526_; uint8_t v___x_2527_; lean_object* v___x_2528_; 
v___x_2524_ = l_Lean_structureResolutionExt;
v_asyncMode_2525_ = lean_ctor_get(v___x_2524_, 2);
v___x_2526_ = lean_box(0);
v___x_2527_ = 1;
v___x_2528_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_2524_, v_env_2523_, v___f_2522_, v_asyncMode_2525_, v___x_2526_, v___x_2527_);
return v___x_2528_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(lean_object* v_inst_2529_, lean_object* v_structName_2530_, lean_object* v_resolutionOrder_2531_){
_start:
{
lean_object* v_modifyEnv_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___f_2535_; lean_object* v___f_2536_; lean_object* v___x_2537_; 
v_modifyEnv_2532_ = lean_ctor_get(v_inst_2529_, 1);
lean_inc(v_modifyEnv_2532_);
lean_dec_ref(v_inst_2529_);
v___x_2533_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__0));
v___x_2534_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__1));
v___f_2535_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__0), 5, 4);
lean_closure_set(v___f_2535_, 0, v___x_2533_);
lean_closure_set(v___f_2535_, 1, v___x_2534_);
lean_closure_set(v___f_2535_, 2, v_structName_2530_);
lean_closure_set(v___f_2535_, 3, v_resolutionOrder_2531_);
v___f_2536_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2536_, 0, v___f_2535_);
v___x_2537_ = lean_apply_1(v_modifyEnv_2532_, v___f_2536_);
return v___x_2537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_setStructureResolutionOrder(lean_object* v_m_2538_, lean_object* v_inst_2539_, lean_object* v_structName_2540_, lean_object* v_resolutionOrder_2541_){
_start:
{
lean_object* v___x_2542_; 
v___x_2542_ = l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(v_inst_2539_, v_structName_2540_, v_resolutionOrder_2541_);
return v___x_2542_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0(lean_object* v___x_2560_, lean_object* v_resOrders_2561_, lean_object* v___x_2562_, lean_object* v_toPure_2563_, lean_object* v_____s_2564_){
_start:
{
lean_object* v_fst_2565_; lean_object* v___x_2567_; uint8_t v_isShared_2568_; uint8_t v_isSharedCheck_2580_; 
v_fst_2565_ = lean_ctor_get(v_____s_2564_, 0);
v_isSharedCheck_2580_ = !lean_is_exclusive(v_____s_2564_);
if (v_isSharedCheck_2580_ == 0)
{
lean_object* v_unused_2581_; 
v_unused_2581_ = lean_ctor_get(v_____s_2564_, 1);
lean_dec(v_unused_2581_);
v___x_2567_ = v_____s_2564_;
v_isShared_2568_ = v_isSharedCheck_2580_;
goto v_resetjp_2566_;
}
else
{
lean_inc(v_fst_2565_);
lean_dec(v_____s_2564_);
v___x_2567_ = lean_box(0);
v_isShared_2568_ = v_isSharedCheck_2580_;
goto v_resetjp_2566_;
}
v_resetjp_2566_:
{
if (lean_obj_tag(v_fst_2565_) == 0)
{
uint8_t v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2575_; 
v___x_2569_ = 0;
v___x_2570_ = lean_unsigned_to_nat(0u);
v___x_2571_ = lean_array_get_borrowed(v___x_2560_, v_resOrders_2561_, v___x_2570_);
v___x_2572_ = lean_array_get_borrowed(v___x_2562_, v___x_2571_, v___x_2570_);
v___x_2573_ = lean_box(v___x_2569_);
lean_inc(v___x_2572_);
if (v_isShared_2568_ == 0)
{
lean_ctor_set(v___x_2567_, 1, v___x_2572_);
lean_ctor_set(v___x_2567_, 0, v___x_2573_);
v___x_2575_ = v___x_2567_;
goto v_reusejp_2574_;
}
else
{
lean_object* v_reuseFailAlloc_2577_; 
v_reuseFailAlloc_2577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2577_, 0, v___x_2573_);
lean_ctor_set(v_reuseFailAlloc_2577_, 1, v___x_2572_);
v___x_2575_ = v_reuseFailAlloc_2577_;
goto v_reusejp_2574_;
}
v_reusejp_2574_:
{
lean_object* v___x_2576_; 
v___x_2576_ = lean_apply_2(v_toPure_2563_, lean_box(0), v___x_2575_);
return v___x_2576_;
}
}
else
{
lean_object* v_val_2578_; lean_object* v___x_2579_; 
lean_del_object(v___x_2567_);
v_val_2578_ = lean_ctor_get(v_fst_2565_, 0);
lean_inc(v_val_2578_);
lean_dec_ref_known(v_fst_2565_, 1);
v___x_2579_ = lean_apply_2(v_toPure_2563_, lean_box(0), v_val_2578_);
return v___x_2579_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0___boxed(lean_object* v___x_2582_, lean_object* v_resOrders_2583_, lean_object* v___x_2584_, lean_object* v_toPure_2585_, lean_object* v_____s_2586_){
_start:
{
lean_object* v_res_2587_; 
v_res_2587_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0(v___x_2582_, v_resOrders_2583_, v___x_2584_, v_toPure_2585_, v_____s_2586_);
lean_dec(v___x_2584_);
lean_dec_ref(v_resOrders_2583_);
lean_dec_ref(v___x_2582_);
return v_res_2587_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__1(lean_object* v_toPure_2588_, lean_object* v_____do__lift_2589_){
_start:
{
lean_object* v___x_2590_; 
v___x_2590_ = lean_apply_2(v_toPure_2588_, lean_box(0), v_____do__lift_2589_);
return v___x_2590_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__3(lean_object* v___x_2591_, lean_object* v_toPure_2592_, lean_object* v___x_2593_, lean_object* v_____s_2594_){
_start:
{
lean_object* v_fst_2595_; lean_object* v___x_2597_; uint8_t v_isShared_2598_; uint8_t v_isSharedCheck_2613_; 
v_fst_2595_ = lean_ctor_get(v_____s_2594_, 0);
v_isSharedCheck_2613_ = !lean_is_exclusive(v_____s_2594_);
if (v_isSharedCheck_2613_ == 0)
{
lean_object* v_unused_2614_; 
v_unused_2614_ = lean_ctor_get(v_____s_2594_, 1);
lean_dec(v_unused_2614_);
v___x_2597_ = v_____s_2594_;
v_isShared_2598_ = v_isSharedCheck_2613_;
goto v_resetjp_2596_;
}
else
{
lean_inc(v_fst_2595_);
lean_dec(v_____s_2594_);
v___x_2597_ = lean_box(0);
v_isShared_2598_ = v_isSharedCheck_2613_;
goto v_resetjp_2596_;
}
v_resetjp_2596_:
{
if (lean_obj_tag(v_fst_2595_) == 0)
{
lean_object* v___x_2599_; lean_object* v___x_2600_; 
lean_del_object(v___x_2597_);
v___x_2599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2599_, 0, v___x_2591_);
v___x_2600_ = lean_apply_2(v_toPure_2592_, lean_box(0), v___x_2599_);
return v___x_2600_;
}
else
{
lean_object* v___x_2602_; 
lean_dec_ref(v___x_2591_);
lean_inc_ref(v_fst_2595_);
if (v_isShared_2598_ == 0)
{
lean_ctor_set(v___x_2597_, 1, v___x_2593_);
v___x_2602_ = v___x_2597_;
goto v_reusejp_2601_;
}
else
{
lean_object* v_reuseFailAlloc_2612_; 
v_reuseFailAlloc_2612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2612_, 0, v_fst_2595_);
lean_ctor_set(v_reuseFailAlloc_2612_, 1, v___x_2593_);
v___x_2602_ = v_reuseFailAlloc_2612_;
goto v_reusejp_2601_;
}
v_reusejp_2601_:
{
lean_object* v___x_2604_; uint8_t v_isShared_2605_; uint8_t v_isSharedCheck_2610_; 
v_isSharedCheck_2610_ = !lean_is_exclusive(v_fst_2595_);
if (v_isSharedCheck_2610_ == 0)
{
lean_object* v_unused_2611_; 
v_unused_2611_ = lean_ctor_get(v_fst_2595_, 0);
lean_dec(v_unused_2611_);
v___x_2604_ = v_fst_2595_;
v_isShared_2605_ = v_isSharedCheck_2610_;
goto v_resetjp_2603_;
}
else
{
lean_dec(v_fst_2595_);
v___x_2604_ = lean_box(0);
v_isShared_2605_ = v_isSharedCheck_2610_;
goto v_resetjp_2603_;
}
v_resetjp_2603_:
{
lean_object* v___x_2607_; 
if (v_isShared_2605_ == 0)
{
lean_ctor_set_tag(v___x_2604_, 0);
lean_ctor_set(v___x_2604_, 0, v___x_2602_);
v___x_2607_ = v___x_2604_;
goto v_reusejp_2606_;
}
else
{
lean_object* v_reuseFailAlloc_2609_; 
v_reuseFailAlloc_2609_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2609_, 0, v___x_2602_);
v___x_2607_ = v_reuseFailAlloc_2609_;
goto v_reusejp_2606_;
}
v_reusejp_2606_:
{
lean_object* v___x_2608_; 
v___x_2608_ = lean_apply_2(v_toPure_2592_, lean_box(0), v___x_2607_);
return v___x_2608_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2(lean_object* v_toPure_2615_, lean_object* v_next_2616_, lean_object* v_G_2617_, lean_object* v_____do__lift_2618_){
_start:
{
if (lean_obj_tag(v_____do__lift_2618_) == 0)
{
lean_object* v_a_2619_; lean_object* v___x_2620_; 
lean_dec(v_G_2617_);
v_a_2619_ = lean_ctor_get(v_____do__lift_2618_, 0);
lean_inc(v_a_2619_);
lean_dec_ref_known(v_____do__lift_2618_, 1);
v___x_2620_ = lean_apply_2(v_toPure_2615_, lean_box(0), v_a_2619_);
return v___x_2620_;
}
else
{
lean_object* v_a_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; 
lean_dec(v_toPure_2615_);
v_a_2621_ = lean_ctor_get(v_____do__lift_2618_, 0);
lean_inc(v_a_2621_);
lean_dec_ref_known(v_____do__lift_2618_, 1);
v___x_2622_ = lean_unsigned_to_nat(1u);
v___x_2623_ = lean_nat_add(v_next_2616_, v___x_2622_);
v___x_2624_ = lean_apply_4(v_G_2617_, v___x_2623_, v_a_2621_, lean_box(0), lean_box(0));
return v___x_2624_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed(lean_object* v_toPure_2625_, lean_object* v_next_2626_, lean_object* v_G_2627_, lean_object* v_____do__lift_2628_){
_start:
{
lean_object* v_res_2629_; 
v_res_2629_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2(v_toPure_2625_, v_next_2626_, v_G_2627_, v_____do__lift_2628_);
lean_dec(v_next_2626_);
return v_res_2629_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5(lean_object* v___x_2630_, uint8_t v___x_2631_, lean_object* v_v_2632_){
_start:
{
uint8_t v___x_2633_; 
v___x_2633_ = lean_name_eq(v_v_2632_, v___x_2630_);
if (v___x_2633_ == 0)
{
return v___x_2633_;
}
else
{
return v___x_2631_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5___boxed(lean_object* v___x_2634_, lean_object* v___x_2635_, lean_object* v_v_2636_){
_start:
{
uint8_t v___x_1576__boxed_2637_; uint8_t v_res_2638_; lean_object* v_r_2639_; 
v___x_1576__boxed_2637_ = lean_unbox(v___x_2635_);
v_res_2638_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5(v___x_2634_, v___x_1576__boxed_2637_, v_v_2636_);
lean_dec(v_v_2636_);
lean_dec(v___x_2634_);
v_r_2639_ = lean_box(v_res_2638_);
return v_r_2639_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4(uint8_t v___x_2659_, lean_object* v___f_2660_, lean_object* v_resOrder_2661_){
_start:
{
lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v_array_2666_; lean_object* v_start_2667_; lean_object* v_stop_2668_; uint8_t v___x_2669_; 
v___x_2662_ = lean_unsigned_to_nat(1u);
v___x_2663_ = lean_array_get_size(v_resOrder_2661_);
v___x_2664_ = l_Array_toSubarray___redArg(v_resOrder_2661_, v___x_2662_, v___x_2663_);
v___x_2665_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_array_2666_ = lean_ctor_get(v___x_2664_, 0);
lean_inc_ref(v_array_2666_);
v_start_2667_ = lean_ctor_get(v___x_2664_, 1);
lean_inc(v_start_2667_);
v_stop_2668_ = lean_ctor_get(v___x_2664_, 2);
lean_inc(v_stop_2668_);
lean_dec_ref(v___x_2664_);
v___x_2669_ = lean_nat_dec_lt(v_start_2667_, v_stop_2668_);
if (v___x_2669_ == 0)
{
lean_dec(v_stop_2668_);
lean_dec(v_start_2667_);
lean_dec_ref(v_array_2666_);
lean_dec_ref(v___f_2660_);
return v___x_2659_;
}
else
{
lean_object* v___y_2671_; lean_object* v___x_2678_; uint8_t v___x_2679_; 
v___x_2678_ = lean_array_get_size(v_array_2666_);
v___x_2679_ = lean_nat_dec_le(v_stop_2668_, v___x_2678_);
if (v___x_2679_ == 0)
{
lean_dec(v_stop_2668_);
v___y_2671_ = v___x_2678_;
goto v___jp_2670_;
}
else
{
v___y_2671_ = v_stop_2668_;
goto v___jp_2670_;
}
v___jp_2670_:
{
uint8_t v___x_2672_; 
v___x_2672_ = lean_nat_dec_lt(v_start_2667_, v___y_2671_);
if (v___x_2672_ == 0)
{
lean_dec(v___y_2671_);
lean_dec(v_start_2667_);
lean_dec_ref(v_array_2666_);
lean_dec_ref(v___f_2660_);
return v___x_2669_;
}
else
{
size_t v___x_2673_; size_t v___x_2674_; lean_object* v___x_2675_; uint8_t v___x_2676_; 
v___x_2673_ = lean_usize_of_nat(v_start_2667_);
lean_dec(v_start_2667_);
v___x_2674_ = lean_usize_of_nat(v___y_2671_);
lean_dec(v___y_2671_);
v___x_2675_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_2665_, v___f_2660_, v_array_2666_, v___x_2673_, v___x_2674_);
v___x_2676_ = lean_unbox(v___x_2675_);
lean_dec(v___x_2675_);
if (v___x_2676_ == 0)
{
return v___x_2672_;
}
else
{
uint8_t v___x_2677_; 
v___x_2677_ = 0;
return v___x_2677_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___boxed(lean_object* v___x_2680_, lean_object* v___f_2681_, lean_object* v_resOrder_2682_){
_start:
{
uint8_t v___x_1621__boxed_2683_; uint8_t v_res_2684_; lean_object* v_r_2685_; 
v___x_1621__boxed_2683_ = lean_unbox(v___x_2680_);
v_res_2684_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4(v___x_1621__boxed_2683_, v___f_2681_, v_resOrder_2682_);
v_r_2685_ = lean_box(v_res_2684_);
return v_r_2685_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6(lean_object* v___f_2686_, uint8_t v___y_2687_, lean_object* v_v_2688_){
_start:
{
lean_object* v___x_2689_; uint8_t v___x_2690_; 
v___x_2689_ = lean_apply_1(v___f_2686_, v_v_2688_);
v___x_2690_ = lean_unbox(v___x_2689_);
if (v___x_2690_ == 0)
{
return v___y_2687_;
}
else
{
uint8_t v___x_2691_; 
v___x_2691_ = 0;
return v___x_2691_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6___boxed(lean_object* v___f_2692_, lean_object* v___y_2693_, lean_object* v_v_2694_){
_start:
{
uint8_t v___y_1677__boxed_2695_; uint8_t v_res_2696_; lean_object* v_r_2697_; 
v___y_1677__boxed_2695_ = lean_unbox(v___y_2693_);
v_res_2696_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6(v___f_2692_, v___y_1677__boxed_2695_, v_v_2694_);
v_r_2697_ = lean_box(v_res_2696_);
return v_r_2697_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7(lean_object* v___f_2698_, uint8_t v___x_2699_, lean_object* v_v_2700_){
_start:
{
lean_object* v___x_2701_; uint8_t v___x_2702_; 
v___x_2701_ = lean_apply_1(v___f_2698_, v_v_2700_);
v___x_2702_ = lean_unbox(v___x_2701_);
if (v___x_2702_ == 0)
{
return v___x_2699_;
}
else
{
uint8_t v___x_2703_; 
v___x_2703_ = 0;
return v___x_2703_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7___boxed(lean_object* v___f_2704_, lean_object* v___x_2705_, lean_object* v_v_2706_){
_start:
{
uint8_t v___x_1689__boxed_2707_; uint8_t v_res_2708_; lean_object* v_r_2709_; 
v___x_1689__boxed_2707_ = lean_unbox(v___x_2705_);
v_res_2708_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7(v___f_2704_, v___x_1689__boxed_2707_, v_v_2706_);
v_r_2709_ = lean_box(v_res_2708_);
return v_r_2709_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8(lean_object* v___x_2710_, lean_object* v_toPure_2711_, lean_object* v___x_2712_, lean_object* v_resOrders_2713_, lean_object* v___x_2714_, lean_object* v___x_2715_, lean_object* v_toBind_2716_, lean_object* v___f_2717_, lean_object* v___x_2718_, lean_object* v_next_2719_, lean_object* v___x_2720_, lean_object* v_next_2721_, lean_object* v_acc_2722_, lean_object* v_h_2723_, lean_object* v_G_2724_){
_start:
{
uint8_t v___x_2725_; 
v___x_2725_ = lean_nat_dec_lt(v_next_2721_, v___x_2710_);
if (v___x_2725_ == 0)
{
lean_object* v___x_2726_; 
lean_dec(v_G_2724_);
lean_dec(v_next_2721_);
lean_dec_ref(v___x_2718_);
lean_dec(v___f_2717_);
lean_dec(v_toBind_2716_);
lean_dec(v___x_2715_);
lean_dec_ref(v_resOrders_2713_);
lean_dec(v___x_2710_);
v___x_2726_ = lean_apply_2(v_toPure_2711_, lean_box(0), v_acc_2722_);
return v___x_2726_;
}
else
{
lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2730_; lean_object* v_array_2731_; lean_object* v_start_2732_; lean_object* v_stop_2733_; lean_object* v___f_2734_; lean_object* v___y_2736_; lean_object* v___y_2751_; lean_object* v___y_2752_; lean_object* v___y_2753_; lean_object* v___y_2754_; lean_object* v___y_2755_; lean_object* v___x_2761_; lean_object* v___f_2762_; lean_object* v___x_2763_; lean_object* v___f_2764_; uint8_t v___y_2766_; uint8_t v___x_2778_; 
lean_dec_ref(v_acc_2722_);
v___x_2727_ = lean_array_get_borrowed(v___x_2712_, v_resOrders_2713_, v_next_2721_);
v___x_2728_ = lean_array_get(v___x_2714_, v___x_2727_, v___x_2715_);
lean_inc_n(v_next_2721_, 2);
lean_inc(v___x_2715_);
lean_inc_ref(v_resOrders_2713_);
v___x_2729_ = l_Array_toSubarray___redArg(v_resOrders_2713_, v___x_2715_, v_next_2721_);
v___x_2730_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_array_2731_ = lean_ctor_get(v___x_2729_, 0);
lean_inc_ref(v_array_2731_);
v_start_2732_ = lean_ctor_get(v___x_2729_, 1);
lean_inc(v_start_2732_);
v_stop_2733_ = lean_ctor_get(v___x_2729_, 2);
lean_inc(v_stop_2733_);
lean_dec_ref(v___x_2729_);
lean_inc(v_toPure_2711_);
v___f_2734_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_2734_, 0, v_toPure_2711_);
lean_closure_set(v___f_2734_, 1, v_next_2721_);
lean_closure_set(v___f_2734_, 2, v_G_2724_);
v___x_2761_ = lean_box(v___x_2725_);
lean_inc(v___x_2728_);
v___f_2762_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__5___boxed), 3, 2);
lean_closure_set(v___f_2762_, 0, v___x_2728_);
lean_closure_set(v___f_2762_, 1, v___x_2761_);
v___x_2763_ = lean_box(v___x_2725_);
v___f_2764_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___boxed), 3, 2);
lean_closure_set(v___f_2764_, 0, v___x_2763_);
lean_closure_set(v___f_2764_, 1, v___f_2762_);
v___x_2778_ = lean_nat_dec_lt(v_start_2732_, v_stop_2733_);
if (v___x_2778_ == 0)
{
lean_dec(v_stop_2733_);
lean_dec(v_start_2732_);
lean_dec_ref(v_array_2731_);
v___y_2766_ = v___x_2725_;
goto v___jp_2765_;
}
else
{
lean_object* v___x_2779_; lean_object* v___f_2780_; lean_object* v___y_2782_; lean_object* v___x_2788_; uint8_t v___x_2789_; 
v___x_2779_ = lean_box(v___x_2725_);
lean_inc_ref(v___f_2764_);
v___f_2780_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_2780_, 0, v___f_2764_);
lean_closure_set(v___f_2780_, 1, v___x_2779_);
v___x_2788_ = lean_array_get_size(v_array_2731_);
v___x_2789_ = lean_nat_dec_le(v_stop_2733_, v___x_2788_);
if (v___x_2789_ == 0)
{
lean_dec(v_stop_2733_);
v___y_2782_ = v___x_2788_;
goto v___jp_2781_;
}
else
{
v___y_2782_ = v_stop_2733_;
goto v___jp_2781_;
}
v___jp_2781_:
{
uint8_t v___x_2783_; 
v___x_2783_ = lean_nat_dec_lt(v_start_2732_, v___y_2782_);
if (v___x_2783_ == 0)
{
lean_dec(v___y_2782_);
lean_dec_ref(v___f_2780_);
lean_dec(v_start_2732_);
lean_dec_ref(v_array_2731_);
v___y_2766_ = v___x_2778_;
goto v___jp_2765_;
}
else
{
size_t v___x_2784_; size_t v___x_2785_; lean_object* v___x_2786_; uint8_t v___x_2787_; 
v___x_2784_ = lean_usize_of_nat(v_start_2732_);
lean_dec(v_start_2732_);
v___x_2785_ = lean_usize_of_nat(v___y_2782_);
lean_dec(v___y_2782_);
v___x_2786_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_2730_, v___f_2780_, v_array_2731_, v___x_2784_, v___x_2785_);
v___x_2787_ = lean_unbox(v___x_2786_);
lean_dec(v___x_2786_);
if (v___x_2787_ == 0)
{
v___y_2766_ = v___x_2783_;
goto v___jp_2765_;
}
else
{
lean_dec_ref(v___f_2764_);
lean_dec(v___x_2728_);
lean_dec(v_next_2721_);
lean_dec(v___x_2715_);
lean_dec_ref(v_resOrders_2713_);
lean_dec(v___x_2710_);
goto v___jp_2739_;
}
}
}
}
v___jp_2735_:
{
lean_object* v___x_2737_; lean_object* v___x_2738_; 
lean_inc(v_toBind_2716_);
v___x_2737_ = lean_apply_4(v_toBind_2716_, lean_box(0), lean_box(0), v___y_2736_, v___f_2717_);
v___x_2738_ = lean_apply_4(v_toBind_2716_, lean_box(0), lean_box(0), v___x_2737_, v___f_2734_);
return v___x_2738_;
}
v___jp_2739_:
{
lean_object* v___x_2740_; lean_object* v___x_2741_; 
v___x_2740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2740_, 0, v___x_2718_);
v___x_2741_ = lean_apply_2(v_toPure_2711_, lean_box(0), v___x_2740_);
v___y_2736_ = v___x_2741_;
goto v___jp_2735_;
}
v___jp_2742_:
{
uint8_t v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; 
v___x_2743_ = lean_nat_dec_eq(v_next_2719_, v___x_2715_);
lean_dec(v___x_2715_);
v___x_2744_ = lean_box(v___x_2743_);
v___x_2745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2745_, 0, v___x_2744_);
lean_ctor_set(v___x_2745_, 1, v___x_2728_);
v___x_2746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2746_, 0, v___x_2745_);
v___x_2747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2747_, 0, v___x_2746_);
lean_ctor_set(v___x_2747_, 1, v___x_2720_);
v___x_2748_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2748_, 0, v___x_2747_);
v___x_2749_ = lean_apply_2(v_toPure_2711_, lean_box(0), v___x_2748_);
v___y_2736_ = v___x_2749_;
goto v___jp_2735_;
}
v___jp_2750_:
{
uint8_t v___x_2756_; 
v___x_2756_ = lean_nat_dec_lt(v___y_2751_, v___y_2755_);
if (v___x_2756_ == 0)
{
lean_dec(v___y_2755_);
lean_dec_ref(v___y_2754_);
lean_dec_ref(v___y_2753_);
lean_dec_ref(v___y_2752_);
lean_dec(v___y_2751_);
lean_dec_ref(v___x_2718_);
goto v___jp_2742_;
}
else
{
size_t v___x_2757_; size_t v___x_2758_; lean_object* v___x_2759_; uint8_t v___x_2760_; 
v___x_2757_ = lean_usize_of_nat(v___y_2751_);
lean_dec(v___y_2751_);
v___x_2758_ = lean_usize_of_nat(v___y_2755_);
lean_dec(v___y_2755_);
v___x_2759_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___y_2753_, v___y_2754_, v___y_2752_, v___x_2757_, v___x_2758_);
v___x_2760_ = lean_unbox(v___x_2759_);
lean_dec(v___x_2759_);
if (v___x_2760_ == 0)
{
lean_dec_ref(v___x_2718_);
goto v___jp_2742_;
}
else
{
lean_dec(v___x_2728_);
lean_dec(v___x_2715_);
goto v___jp_2739_;
}
}
}
v___jp_2765_:
{
lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v_array_2770_; lean_object* v_start_2771_; lean_object* v_stop_2772_; uint8_t v___x_2773_; 
v___x_2767_ = lean_unsigned_to_nat(1u);
v___x_2768_ = lean_nat_add(v_next_2721_, v___x_2767_);
lean_dec(v_next_2721_);
v___x_2769_ = l_Array_toSubarray___redArg(v_resOrders_2713_, v___x_2768_, v___x_2710_);
v_array_2770_ = lean_ctor_get(v___x_2769_, 0);
lean_inc_ref(v_array_2770_);
v_start_2771_ = lean_ctor_get(v___x_2769_, 1);
lean_inc(v_start_2771_);
v_stop_2772_ = lean_ctor_get(v___x_2769_, 2);
lean_inc(v_stop_2772_);
lean_dec_ref(v___x_2769_);
v___x_2773_ = lean_nat_dec_lt(v_start_2771_, v_stop_2772_);
if (v___x_2773_ == 0)
{
lean_dec(v_stop_2772_);
lean_dec(v_start_2771_);
lean_dec_ref(v_array_2770_);
lean_dec_ref(v___f_2764_);
lean_dec_ref(v___x_2718_);
goto v___jp_2742_;
}
else
{
lean_object* v___x_2774_; lean_object* v___f_2775_; lean_object* v___x_2776_; uint8_t v___x_2777_; 
v___x_2774_ = lean_box(v___y_2766_);
v___f_2775_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__6___boxed), 3, 2);
lean_closure_set(v___f_2775_, 0, v___f_2764_);
lean_closure_set(v___f_2775_, 1, v___x_2774_);
v___x_2776_ = lean_array_get_size(v_array_2770_);
v___x_2777_ = lean_nat_dec_le(v_stop_2772_, v___x_2776_);
if (v___x_2777_ == 0)
{
lean_dec(v_stop_2772_);
v___y_2751_ = v_start_2771_;
v___y_2752_ = v_array_2770_;
v___y_2753_ = v___x_2730_;
v___y_2754_ = v___f_2775_;
v___y_2755_ = v___x_2776_;
goto v___jp_2750_;
}
else
{
v___y_2751_ = v_start_2771_;
v___y_2752_ = v_array_2770_;
v___y_2753_ = v___x_2730_;
v___y_2754_ = v___f_2775_;
v___y_2755_ = v_stop_2772_;
goto v___jp_2750_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8___boxed(lean_object* v___x_2790_, lean_object* v_toPure_2791_, lean_object* v___x_2792_, lean_object* v_resOrders_2793_, lean_object* v___x_2794_, lean_object* v___x_2795_, lean_object* v_toBind_2796_, lean_object* v___f_2797_, lean_object* v___x_2798_, lean_object* v_next_2799_, lean_object* v___x_2800_, lean_object* v_next_2801_, lean_object* v_acc_2802_, lean_object* v_h_2803_, lean_object* v_G_2804_){
_start:
{
lean_object* v_res_2805_; 
v_res_2805_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8(v___x_2790_, v_toPure_2791_, v___x_2792_, v_resOrders_2793_, v___x_2794_, v___x_2795_, v_toBind_2796_, v___f_2797_, v___x_2798_, v_next_2799_, v___x_2800_, v_next_2801_, v_acc_2802_, v_h_2803_, v_G_2804_);
lean_dec(v_next_2799_);
lean_dec(v___x_2794_);
lean_dec_ref(v___x_2792_);
return v_res_2805_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9(lean_object* v___x_2806_, lean_object* v_toPure_2807_, lean_object* v___x_2808_, lean_object* v_resOrders_2809_, lean_object* v___x_2810_, lean_object* v___x_2811_, lean_object* v_toBind_2812_, lean_object* v___f_2813_, lean_object* v___x_2814_, lean_object* v___x_2815_, lean_object* v___f_2816_, lean_object* v___f_2817_, lean_object* v_next_2818_, lean_object* v_acc_2819_, lean_object* v_h_2820_, lean_object* v_G_2821_){
_start:
{
uint8_t v___x_2822_; 
v___x_2822_ = lean_nat_dec_lt(v_next_2818_, v___x_2806_);
if (v___x_2822_ == 0)
{
lean_object* v___x_2823_; 
lean_dec(v_G_2821_);
lean_dec(v_next_2818_);
lean_dec(v___f_2817_);
lean_dec(v___f_2816_);
lean_dec_ref(v___x_2814_);
lean_dec(v___f_2813_);
lean_dec(v_toBind_2812_);
lean_dec(v___x_2811_);
lean_dec(v___x_2810_);
lean_dec_ref(v_resOrders_2809_);
lean_dec_ref(v___x_2808_);
v___x_2823_ = lean_apply_2(v_toPure_2807_, lean_box(0), v_acc_2819_);
return v___x_2823_;
}
else
{
lean_object* v___f_2824_; lean_object* v___x_2825_; lean_object* v___f_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; 
lean_dec_ref(v_acc_2819_);
lean_inc(v_next_2818_);
lean_inc(v_toPure_2807_);
v___f_2824_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_2824_, 0, v_toPure_2807_);
lean_closure_set(v___f_2824_, 1, v_next_2818_);
lean_closure_set(v___f_2824_, 2, v_G_2821_);
v___x_2825_ = lean_nat_sub(v___x_2806_, v_next_2818_);
lean_inc_ref(v___x_2814_);
lean_inc_n(v_toBind_2812_, 3);
lean_inc(v___x_2811_);
v___f_2826_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__8___boxed), 15, 11);
lean_closure_set(v___f_2826_, 0, v___x_2825_);
lean_closure_set(v___f_2826_, 1, v_toPure_2807_);
lean_closure_set(v___f_2826_, 2, v___x_2808_);
lean_closure_set(v___f_2826_, 3, v_resOrders_2809_);
lean_closure_set(v___f_2826_, 4, v___x_2810_);
lean_closure_set(v___f_2826_, 5, v___x_2811_);
lean_closure_set(v___f_2826_, 6, v_toBind_2812_);
lean_closure_set(v___f_2826_, 7, v___f_2813_);
lean_closure_set(v___f_2826_, 8, v___x_2814_);
lean_closure_set(v___f_2826_, 9, v_next_2818_);
lean_closure_set(v___f_2826_, 10, v___x_2815_);
v___x_2827_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_2826_, v___x_2811_, v___x_2814_, lean_box(0));
v___x_2828_ = lean_apply_4(v_toBind_2812_, lean_box(0), lean_box(0), v___x_2827_, v___f_2816_);
v___x_2829_ = lean_apply_4(v_toBind_2812_, lean_box(0), lean_box(0), v___x_2828_, v___f_2817_);
v___x_2830_ = lean_apply_4(v_toBind_2812_, lean_box(0), lean_box(0), v___x_2829_, v___f_2824_);
return v___x_2830_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9___boxed(lean_object* v___x_2831_, lean_object* v_toPure_2832_, lean_object* v___x_2833_, lean_object* v_resOrders_2834_, lean_object* v___x_2835_, lean_object* v___x_2836_, lean_object* v_toBind_2837_, lean_object* v___f_2838_, lean_object* v___x_2839_, lean_object* v___x_2840_, lean_object* v___f_2841_, lean_object* v___f_2842_, lean_object* v_next_2843_, lean_object* v_acc_2844_, lean_object* v_h_2845_, lean_object* v_G_2846_){
_start:
{
lean_object* v_res_2847_; 
v_res_2847_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9(v___x_2831_, v_toPure_2832_, v___x_2833_, v_resOrders_2834_, v___x_2835_, v___x_2836_, v_toBind_2837_, v___f_2838_, v___x_2839_, v___x_2840_, v___f_2841_, v___f_2842_, v_next_2843_, v_acc_2844_, v_h_2845_, v_G_2846_);
lean_dec(v___x_2831_);
return v_res_2847_;
}
}
static lean_object* _init_l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0(void){
_start:
{
lean_object* v___x_2848_; 
v___x_2848_ = l_Array_instInhabited___redArg();
return v___x_2848_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(lean_object* v_inst_2852_, lean_object* v_resOrders_2853_){
_start:
{
lean_object* v_toApplicative_2854_; lean_object* v_toBind_2855_; lean_object* v_toPure_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; lean_object* v___f_2860_; lean_object* v___f_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___f_2865_; lean_object* v___f_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; 
v_toApplicative_2854_ = lean_ctor_get(v_inst_2852_, 0);
lean_inc_ref(v_toApplicative_2854_);
v_toBind_2855_ = lean_ctor_get(v_inst_2852_, 1);
lean_inc_n(v_toBind_2855_, 2);
lean_dec_ref(v_inst_2852_);
v_toPure_2856_ = lean_ctor_get(v_toApplicative_2854_, 1);
lean_inc_n(v_toPure_2856_, 4);
lean_dec_ref(v_toApplicative_2854_);
v___x_2857_ = lean_box(0);
v___x_2858_ = lean_obj_once(&l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0, &l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0_once, _init_l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__0);
v___x_2859_ = lean_array_get_size(v_resOrders_2853_);
lean_inc_ref(v_resOrders_2853_);
v___f_2860_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2860_, 0, v___x_2858_);
lean_closure_set(v___f_2860_, 1, v_resOrders_2853_);
lean_closure_set(v___f_2860_, 2, v___x_2857_);
lean_closure_set(v___f_2860_, 3, v_toPure_2856_);
v___f_2861_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__1), 2, 1);
lean_closure_set(v___f_2861_, 0, v_toPure_2856_);
v___x_2862_ = lean_unsigned_to_nat(0u);
v___x_2863_ = lean_box(0);
v___x_2864_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___closed__1));
v___f_2865_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__3), 4, 3);
lean_closure_set(v___f_2865_, 0, v___x_2864_);
lean_closure_set(v___f_2865_, 1, v_toPure_2856_);
lean_closure_set(v___f_2865_, 2, v___x_2863_);
lean_inc_ref(v___f_2861_);
v___f_2866_ = lean_alloc_closure((void*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__9___boxed), 16, 12);
lean_closure_set(v___f_2866_, 0, v___x_2859_);
lean_closure_set(v___f_2866_, 1, v_toPure_2856_);
lean_closure_set(v___f_2866_, 2, v___x_2858_);
lean_closure_set(v___f_2866_, 3, v_resOrders_2853_);
lean_closure_set(v___f_2866_, 4, v___x_2857_);
lean_closure_set(v___f_2866_, 5, v___x_2862_);
lean_closure_set(v___f_2866_, 6, v_toBind_2855_);
lean_closure_set(v___f_2866_, 7, v___f_2861_);
lean_closure_set(v___f_2866_, 8, v___x_2864_);
lean_closure_set(v___f_2866_, 9, v___x_2863_);
lean_closure_set(v___f_2866_, 10, v___f_2865_);
lean_closure_set(v___f_2866_, 11, v___f_2861_);
v___x_2867_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_2866_, v___x_2862_, v___x_2864_, lean_box(0));
v___x_2868_ = lean_apply_4(v_toBind_2855_, lean_box(0), lean_box(0), v___x_2867_, v___f_2860_);
return v___x_2868_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent(lean_object* v_m_2869_, lean_object* v_inst_2870_, lean_object* v_resOrders_2871_){
_start:
{
lean_object* v___x_2872_; 
v___x_2872_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(v_inst_2870_, v_resOrders_2871_);
return v___x_2872_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0(lean_object* v_x_2873_){
_start:
{
lean_object* v_structName_2874_; 
v_structName_2874_ = lean_ctor_get(v_x_2873_, 0);
lean_inc(v_structName_2874_);
return v_structName_2874_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__0___boxed(lean_object* v_x_2875_){
_start:
{
lean_object* v_res_2876_; 
v_res_2876_ = l_Lean_computeStructureResolutionOrder___redArg___lam__0(v_x_2875_);
lean_dec_ref(v_x_2875_);
return v_res_2876_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__1(lean_object* v_toPure_2877_, lean_object* v_result_2878_, lean_object* v_____r_2879_){
_start:
{
lean_object* v___x_2880_; 
v___x_2880_ = lean_apply_2(v_toPure_2877_, lean_box(0), v_result_2878_);
return v___x_2880_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__2(lean_object* v_toPure_2881_, lean_object* v_inst_2882_, lean_object* v_structName_2883_, lean_object* v_toBind_2884_, lean_object* v_result_2885_){
_start:
{
lean_object* v_resolutionOrder_2886_; lean_object* v___f_2887_; lean_object* v___x_2888_; lean_object* v___x_2889_; 
v_resolutionOrder_2886_ = lean_ctor_get(v_result_2885_, 0);
lean_inc_ref(v_resolutionOrder_2886_);
v___f_2887_ = lean_alloc_closure((void*)(l_Lean_computeStructureResolutionOrder___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2887_, 0, v_toPure_2881_);
lean_closure_set(v___f_2887_, 1, v_result_2885_);
v___x_2888_ = l___private_Lean_Structure_0__Lean_setStructureResolutionOrder___redArg(v_inst_2882_, v_structName_2883_, v_resolutionOrder_2886_);
v___x_2889_ = lean_apply_4(v_toBind_2884_, lean_box(0), lean_box(0), v___x_2888_, v___f_2887_);
return v___x_2889_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__5(lean_object* v_toPure_2890_, lean_object* v_____do__lift_2891_){
_start:
{
lean_object* v_resolutionOrder_2892_; lean_object* v___x_2893_; 
v_resolutionOrder_2892_ = lean_ctor_get(v_____do__lift_2891_, 0);
lean_inc_ref(v_resolutionOrder_2892_);
lean_dec_ref(v_____do__lift_2891_);
v___x_2893_ = lean_apply_2(v_toPure_2890_, lean_box(0), v_resolutionOrder_2892_);
return v___x_2893_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9(lean_object* v___x_2894_, lean_object* v___f_2895_, lean_object* v_x_2896_){
_start:
{
lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; uint8_t v___x_2900_; 
v___x_2897_ = lean_array_get_size(v_x_2896_);
v___x_2898_ = lean_mk_empty_array_with_capacity(v___x_2894_);
v___x_2899_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v___x_2900_ = lean_nat_dec_lt(v___x_2894_, v___x_2897_);
if (v___x_2900_ == 0)
{
lean_dec_ref(v_x_2896_);
lean_dec_ref(v___f_2895_);
return v___x_2898_;
}
else
{
size_t v___x_2901_; size_t v___x_2902_; lean_object* v___x_2903_; 
v___x_2901_ = ((size_t)0ULL);
v___x_2902_ = lean_usize_of_nat(v___x_2897_);
v___x_2903_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2899_, v___f_2895_, v_x_2896_, v___x_2901_, v___x_2902_, v___x_2898_);
return v___x_2903_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__9___boxed(lean_object* v___x_2904_, lean_object* v___f_2905_, lean_object* v_x_2906_){
_start:
{
lean_object* v_res_2907_; 
v_res_2907_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__9(v___x_2904_, v___f_2905_, v_x_2906_);
lean_dec(v___x_2904_);
return v_res_2907_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8(lean_object* v_snd_2908_, lean_object* v_x1_2909_, lean_object* v_x2_2910_){
_start:
{
uint8_t v___x_2911_; 
v___x_2911_ = lean_name_eq(v_x2_2910_, v_snd_2908_);
if (v___x_2911_ == 0)
{
lean_object* v___x_2912_; 
v___x_2912_ = lean_array_push(v_x1_2909_, v_x2_2910_);
return v___x_2912_;
}
else
{
lean_dec(v_x2_2910_);
return v_x1_2909_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__8___boxed(lean_object* v_snd_2913_, lean_object* v_x1_2914_, lean_object* v_x2_2915_){
_start:
{
lean_object* v_res_2916_; 
v_res_2916_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__8(v_snd_2913_, v_x1_2914_, v_x2_2915_);
lean_dec(v_snd_2913_);
return v_res_2916_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__11(lean_object* v___x_2917_, lean_object* v___f_2918_, lean_object* v_x1_2919_, lean_object* v_x2_2920_){
_start:
{
lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v_array_2924_; lean_object* v_start_2925_; lean_object* v_stop_2926_; uint8_t v___x_2927_; 
v___x_2921_ = lean_array_get_size(v_x2_2920_);
lean_inc_ref(v_x2_2920_);
v___x_2922_ = l_Array_toSubarray___redArg(v_x2_2920_, v___x_2917_, v___x_2921_);
v___x_2923_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_array_2924_ = lean_ctor_get(v___x_2922_, 0);
lean_inc_ref(v_array_2924_);
v_start_2925_ = lean_ctor_get(v___x_2922_, 1);
lean_inc(v_start_2925_);
v_stop_2926_ = lean_ctor_get(v___x_2922_, 2);
lean_inc(v_stop_2926_);
lean_dec_ref(v___x_2922_);
v___x_2927_ = lean_nat_dec_lt(v_start_2925_, v_stop_2926_);
if (v___x_2927_ == 0)
{
lean_dec(v_stop_2926_);
lean_dec(v_start_2925_);
lean_dec_ref(v_array_2924_);
lean_dec_ref(v_x2_2920_);
lean_dec_ref(v___f_2918_);
return v_x1_2919_;
}
else
{
lean_object* v___y_2929_; lean_object* v___x_2936_; uint8_t v___x_2937_; 
v___x_2936_ = lean_array_get_size(v_array_2924_);
v___x_2937_ = lean_nat_dec_le(v_stop_2926_, v___x_2936_);
if (v___x_2937_ == 0)
{
lean_dec(v_stop_2926_);
v___y_2929_ = v___x_2936_;
goto v___jp_2928_;
}
else
{
v___y_2929_ = v_stop_2926_;
goto v___jp_2928_;
}
v___jp_2928_:
{
uint8_t v___x_2930_; 
v___x_2930_ = lean_nat_dec_lt(v_start_2925_, v___y_2929_);
if (v___x_2930_ == 0)
{
lean_dec(v___y_2929_);
lean_dec(v_start_2925_);
lean_dec_ref(v_array_2924_);
lean_dec_ref(v_x2_2920_);
lean_dec_ref(v___f_2918_);
return v_x1_2919_;
}
else
{
size_t v___x_2931_; size_t v___x_2932_; lean_object* v___x_2933_; uint8_t v___x_2934_; 
v___x_2931_ = lean_usize_of_nat(v_start_2925_);
lean_dec(v_start_2925_);
v___x_2932_ = lean_usize_of_nat(v___y_2929_);
lean_dec(v___y_2929_);
v___x_2933_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_2923_, v___f_2918_, v_array_2924_, v___x_2931_, v___x_2932_);
v___x_2934_ = lean_unbox(v___x_2933_);
lean_dec(v___x_2933_);
if (v___x_2934_ == 0)
{
lean_dec_ref(v_x2_2920_);
return v_x1_2919_;
}
else
{
lean_object* v___x_2935_; 
v___x_2935_ = lean_array_push(v_x1_2919_, v_x2_2920_);
return v___x_2935_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__10(lean_object* v_snd_2938_, lean_object* v_x_2939_){
_start:
{
uint8_t v___x_2940_; 
v___x_2940_ = lean_name_eq(v_x_2939_, v_snd_2938_);
return v___x_2940_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__10___boxed(lean_object* v_snd_2941_, lean_object* v_x_2942_){
_start:
{
uint8_t v_res_2943_; lean_object* v_r_2944_; 
v_res_2943_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__10(v_snd_2941_, v_x_2942_);
lean_dec(v_x_2942_);
lean_dec(v_snd_2941_);
v_r_2944_ = lean_box(v_res_2943_);
return v_r_2944_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12(lean_object* v_toPure_2946_, lean_object* v___x_2947_, lean_object* v_fst_2948_, lean_object* v_fst_2949_, lean_object* v___f_2950_, uint8_t v_relaxed_2951_, lean_object* v___f_2952_, lean_object* v_snd_2953_, lean_object* v___x_2954_, lean_object* v_parentNames_2955_, lean_object* v___f_2956_, lean_object* v___x_2957_, lean_object* v_____x_2958_){
_start:
{
lean_object* v_fst_2959_; lean_object* v_snd_2960_; lean_object* v___x_2962_; uint8_t v_isShared_2963_; uint8_t v_isSharedCheck_3050_; 
v_fst_2959_ = lean_ctor_get(v_____x_2958_, 0);
v_snd_2960_ = lean_ctor_get(v_____x_2958_, 1);
v_isSharedCheck_3050_ = !lean_is_exclusive(v_____x_2958_);
if (v_isSharedCheck_3050_ == 0)
{
v___x_2962_ = v_____x_2958_;
v_isShared_2963_ = v_isSharedCheck_3050_;
goto v_resetjp_2961_;
}
else
{
lean_inc(v_snd_2960_);
lean_inc(v_fst_2959_);
lean_dec(v_____x_2958_);
v___x_2962_ = lean_box(0);
v_isShared_2963_ = v_isSharedCheck_3050_;
goto v_resetjp_2961_;
}
v_resetjp_2961_:
{
lean_object* v___y_2965_; lean_object* v___y_2966_; lean_object* v___y_2967_; lean_object* v___f_2974_; lean_object* v___f_2975_; lean_object* v_defects_2977_; uint8_t v___x_2988_; 
lean_inc(v_snd_2960_);
v___f_2974_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__8___boxed), 3, 1);
lean_closure_set(v___f_2974_, 0, v_snd_2960_);
lean_inc(v___x_2947_);
v___f_2975_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__9___boxed), 3, 2);
lean_closure_set(v___f_2975_, 0, v___x_2947_);
lean_closure_set(v___f_2975_, 1, v___f_2974_);
v___x_2988_ = lean_unbox(v_fst_2959_);
lean_dec(v_fst_2959_);
if (v___x_2988_ == 0)
{
if (v_relaxed_2951_ == 0)
{
lean_object* v___y_2990_; uint8_t v___y_2991_; lean_object* v___y_2999_; lean_object* v___y_3017_; lean_object* v___y_3018_; lean_object* v___y_3019_; lean_object* v___y_3020_; lean_object* v___y_3021_; lean_object* v___y_3024_; lean_object* v___y_3025_; lean_object* v___y_3026_; lean_object* v___y_3027_; lean_object* v___y_3028_; lean_object* v___y_3031_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; uint8_t v___x_3044_; 
v___x_3041_ = lean_array_get_size(v_fst_2949_);
v___x_3042_ = lean_mk_empty_array_with_capacity(v___x_2947_);
v___x_3043_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v___x_3044_ = lean_nat_dec_lt(v___x_2947_, v___x_3041_);
if (v___x_3044_ == 0)
{
v___y_3031_ = v___x_3042_;
goto v___jp_3030_;
}
else
{
lean_object* v___f_3045_; lean_object* v___f_3046_; size_t v___x_3047_; size_t v___x_3048_; lean_object* v___x_3049_; 
lean_inc(v_snd_2960_);
v___f_3045_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__10___boxed), 2, 1);
lean_closure_set(v___f_3045_, 0, v_snd_2960_);
lean_inc(v___x_2957_);
v___f_3046_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__11), 4, 2);
lean_closure_set(v___f_3046_, 0, v___x_2957_);
lean_closure_set(v___f_3046_, 1, v___f_3045_);
v___x_3047_ = ((size_t)0ULL);
v___x_3048_ = lean_usize_of_nat(v___x_3041_);
lean_inc(v_fst_2949_);
v___x_3049_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3043_, v___f_3046_, v_fst_2949_, v___x_3047_, v___x_3048_, v___x_3042_);
v___y_3031_ = v___x_3049_;
goto v___jp_3030_;
}
v___jp_2989_:
{
lean_object* v___x_2992_; size_t v_sz_2993_; size_t v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; 
v___x_2992_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_2993_ = lean_array_size(v___y_2990_);
v___x_2994_ = ((size_t)0ULL);
v___x_2995_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2992_, v___f_2952_, v_sz_2993_, v___x_2994_, v___y_2990_);
lean_inc(v_snd_2960_);
v___x_2996_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2996_, 0, v_snd_2960_);
lean_ctor_set(v___x_2996_, 1, v___x_2995_);
lean_ctor_set_uint8(v___x_2996_, sizeof(void*)*2, v___y_2991_);
v___x_2997_ = lean_array_push(v_snd_2953_, v___x_2996_);
v_defects_2977_ = v___x_2997_;
goto v___jp_2976_;
}
v___jp_2998_:
{
lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; uint8_t v___x_3004_; 
lean_inc_ref(v___x_2954_);
v___x_3000_ = l_Array_eraseReps___redArg(v___x_2954_, v___y_2999_);
v___x_3001_ = lean_unsigned_to_nat(0u);
v___x_3002_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7));
v___x_3003_ = lean_array_get_size(v_parentNames_2955_);
v___x_3004_ = lean_nat_dec_lt(v___x_3001_, v___x_3003_);
if (v___x_3004_ == 0)
{
uint8_t v___x_3005_; 
lean_inc(v_snd_2960_);
v___x_3005_ = l_Array_contains___redArg___cold(v___x_2954_, v_parentNames_2955_, v_snd_2960_);
v___y_2990_ = v___x_3000_;
v___y_2991_ = v___x_3005_;
goto v___jp_2989_;
}
else
{
lean_object* v___f_3006_; lean_object* v___f_3007_; lean_object* v___f_3008_; lean_object* v___f_3009_; lean_object* v___f_3010_; lean_object* v___f_3011_; size_t v___x_3012_; size_t v___x_3013_; lean_object* v___x_3014_; uint8_t v___x_3015_; 
lean_inc(v_snd_2960_);
v___f_3006_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3006_, 0, v___x_2954_);
lean_closure_set(v___f_3006_, 1, v_snd_2960_);
v___f_3007_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2));
v___f_3008_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3));
v___f_3009_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4));
v___f_3010_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5));
v___f_3011_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6));
v___x_3012_ = ((size_t)0ULL);
v___x_3013_ = lean_usize_of_nat(v___x_3003_);
v___x_3014_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_3002_, v___f_3007_, v___f_3008_, v___f_3009_, v___f_3010_, v___f_3011_, v___f_3006_, v_parentNames_2955_, v___x_3012_, v___x_3013_);
v___x_3015_ = lean_unbox(v___x_3014_);
lean_dec(v___x_3014_);
v___y_2990_ = v___x_3000_;
v___y_2991_ = v___x_3015_;
goto v___jp_2989_;
}
}
v___jp_3016_:
{
lean_object* v___x_3022_; 
lean_inc_ref(v___y_3020_);
v___x_3022_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___y_3020_, v___y_3017_, v___y_3019_, v___y_3018_, v___y_3021_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_3021_);
lean_dec(v___y_3017_);
v___y_2999_ = v___x_3022_;
goto v___jp_2998_;
}
v___jp_3023_:
{
uint8_t v___x_3029_; 
v___x_3029_ = lean_nat_dec_le(v___y_3028_, v___y_3026_);
if (v___x_3029_ == 0)
{
lean_dec(v___y_3026_);
lean_inc(v___y_3028_);
v___y_3017_ = v___y_3024_;
v___y_3018_ = v___y_3028_;
v___y_3019_ = v___y_3025_;
v___y_3020_ = v___y_3027_;
v___y_3021_ = v___y_3028_;
goto v___jp_3016_;
}
else
{
v___y_3017_ = v___y_3024_;
v___y_3018_ = v___y_3028_;
v___y_3019_ = v___y_3025_;
v___y_3020_ = v___y_3027_;
v___y_3021_ = v___y_3026_;
goto v___jp_3016_;
}
}
v___jp_3030_:
{
lean_object* v___x_3032_; size_t v_sz_3033_; size_t v___x_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; uint8_t v___x_3037_; 
v___x_3032_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_3033_ = lean_array_size(v___y_3031_);
v___x_3034_ = ((size_t)0ULL);
v___x_3035_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3032_, v___f_2956_, v_sz_3033_, v___x_3034_, v___y_3031_);
v___x_3036_ = lean_array_get_size(v___x_3035_);
v___x_3037_ = lean_nat_dec_eq(v___x_3036_, v___x_2947_);
if (v___x_3037_ == 0)
{
lean_object* v___x_3038_; lean_object* v___x_3039_; uint8_t v___x_3040_; 
v___x_3038_ = ((lean_object*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__12___closed__0));
v___x_3039_ = lean_nat_sub(v___x_3036_, v___x_2957_);
lean_dec(v___x_2957_);
v___x_3040_ = lean_nat_dec_le(v___x_2947_, v___x_3039_);
if (v___x_3040_ == 0)
{
lean_inc(v___x_3039_);
v___y_3024_ = v___x_3036_;
v___y_3025_ = v___x_3035_;
v___y_3026_ = v___x_3039_;
v___y_3027_ = v___x_3038_;
v___y_3028_ = v___x_3039_;
goto v___jp_3023_;
}
else
{
lean_inc(v___x_2947_);
v___y_3024_ = v___x_3036_;
v___y_3025_ = v___x_3035_;
v___y_3026_ = v___x_3039_;
v___y_3027_ = v___x_3038_;
v___y_3028_ = v___x_2947_;
goto v___jp_3023_;
}
}
else
{
lean_dec(v___x_2957_);
v___y_2999_ = v___x_3035_;
goto v___jp_2998_;
}
}
}
else
{
lean_dec(v___x_2957_);
lean_dec_ref(v___f_2956_);
lean_dec_ref(v_parentNames_2955_);
lean_dec_ref(v___x_2954_);
lean_dec_ref(v___f_2952_);
v_defects_2977_ = v_snd_2953_;
goto v___jp_2976_;
}
}
else
{
lean_dec(v___x_2957_);
lean_dec_ref(v___f_2956_);
lean_dec_ref(v_parentNames_2955_);
lean_dec_ref(v___x_2954_);
lean_dec_ref(v___f_2952_);
v_defects_2977_ = v_snd_2953_;
goto v___jp_2976_;
}
v___jp_2964_:
{
lean_object* v___x_2969_; 
if (v_isShared_2963_ == 0)
{
lean_ctor_set(v___x_2962_, 1, v___y_2966_);
lean_ctor_set(v___x_2962_, 0, v___y_2965_);
v___x_2969_ = v___x_2962_;
goto v_reusejp_2968_;
}
else
{
lean_object* v_reuseFailAlloc_2973_; 
v_reuseFailAlloc_2973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2973_, 0, v___y_2965_);
lean_ctor_set(v_reuseFailAlloc_2973_, 1, v___y_2966_);
v___x_2969_ = v_reuseFailAlloc_2973_;
goto v_reusejp_2968_;
}
v_reusejp_2968_:
{
lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; 
v___x_2970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2970_, 0, v___y_2967_);
lean_ctor_set(v___x_2970_, 1, v___x_2969_);
v___x_2971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2971_, 0, v___x_2970_);
v___x_2972_ = lean_apply_2(v_toPure_2946_, lean_box(0), v___x_2971_);
return v___x_2972_;
}
}
v___jp_2976_:
{
lean_object* v___x_2978_; lean_object* v___x_2979_; size_t v_sz_2980_; size_t v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v___x_2984_; uint8_t v___x_2985_; 
v___x_2978_ = lean_array_push(v_fst_2948_, v_snd_2960_);
v___x_2979_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_2980_ = lean_array_size(v_fst_2949_);
v___x_2981_ = ((size_t)0ULL);
v___x_2982_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2979_, v___f_2975_, v_sz_2980_, v___x_2981_, v_fst_2949_);
v___x_2983_ = lean_array_get_size(v___x_2982_);
v___x_2984_ = lean_mk_empty_array_with_capacity(v___x_2947_);
v___x_2985_ = lean_nat_dec_lt(v___x_2947_, v___x_2983_);
lean_dec(v___x_2947_);
if (v___x_2985_ == 0)
{
lean_dec(v___x_2982_);
lean_dec_ref(v___f_2950_);
v___y_2965_ = v___x_2978_;
v___y_2966_ = v_defects_2977_;
v___y_2967_ = v___x_2984_;
goto v___jp_2964_;
}
else
{
size_t v___x_2986_; lean_object* v___x_2987_; 
v___x_2986_ = lean_usize_of_nat(v___x_2983_);
v___x_2987_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2979_, v___f_2950_, v___x_2982_, v___x_2981_, v___x_2986_, v___x_2984_);
v___y_2965_ = v___x_2978_;
v___y_2966_ = v_defects_2977_;
v___y_2967_ = v___x_2987_;
goto v___jp_2964_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__12___boxed(lean_object* v_toPure_3051_, lean_object* v___x_3052_, lean_object* v_fst_3053_, lean_object* v_fst_3054_, lean_object* v___f_3055_, lean_object* v_relaxed_3056_, lean_object* v___f_3057_, lean_object* v_snd_3058_, lean_object* v___x_3059_, lean_object* v_parentNames_3060_, lean_object* v___f_3061_, lean_object* v___x_3062_, lean_object* v_____x_3063_){
_start:
{
uint8_t v_relaxed_boxed_3064_; lean_object* v_res_3065_; 
v_relaxed_boxed_3064_ = lean_unbox(v_relaxed_3056_);
v_res_3065_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__12(v_toPure_3051_, v___x_3052_, v_fst_3053_, v_fst_3054_, v___f_3055_, v_relaxed_boxed_3064_, v___f_3057_, v_snd_3058_, v___x_3059_, v_parentNames_3060_, v___f_3061_, v___x_3062_, v_____x_3063_);
return v_res_3065_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13(lean_object* v___x_3066_, lean_object* v_toPure_3067_, lean_object* v___f_3068_, uint8_t v_relaxed_3069_, lean_object* v___f_3070_, lean_object* v___x_3071_, lean_object* v_parentNames_3072_, lean_object* v___f_3073_, lean_object* v___x_3074_, lean_object* v_inst_3075_, lean_object* v_toBind_3076_, lean_object* v___f_3077_, lean_object* v_b_3078_){
_start:
{
lean_object* v_snd_3079_; lean_object* v_fst_3080_; lean_object* v___x_3082_; uint8_t v_isShared_3083_; uint8_t v_isSharedCheck_3106_; 
v_snd_3079_ = lean_ctor_get(v_b_3078_, 1);
v_fst_3080_ = lean_ctor_get(v_b_3078_, 0);
v_isSharedCheck_3106_ = !lean_is_exclusive(v_b_3078_);
if (v_isSharedCheck_3106_ == 0)
{
v___x_3082_ = v_b_3078_;
v_isShared_3083_ = v_isSharedCheck_3106_;
goto v_resetjp_3081_;
}
else
{
lean_inc(v_snd_3079_);
lean_inc(v_fst_3080_);
lean_dec(v_b_3078_);
v___x_3082_ = lean_box(0);
v_isShared_3083_ = v_isSharedCheck_3106_;
goto v_resetjp_3081_;
}
v_resetjp_3081_:
{
lean_object* v_fst_3084_; lean_object* v_snd_3085_; lean_object* v___x_3087_; uint8_t v_isShared_3088_; uint8_t v_isSharedCheck_3105_; 
v_fst_3084_ = lean_ctor_get(v_snd_3079_, 0);
v_snd_3085_ = lean_ctor_get(v_snd_3079_, 1);
v_isSharedCheck_3105_ = !lean_is_exclusive(v_snd_3079_);
if (v_isSharedCheck_3105_ == 0)
{
v___x_3087_ = v_snd_3079_;
v_isShared_3088_ = v_isSharedCheck_3105_;
goto v_resetjp_3086_;
}
else
{
lean_inc(v_snd_3085_);
lean_inc(v_fst_3084_);
lean_dec(v_snd_3079_);
v___x_3087_ = lean_box(0);
v_isShared_3088_ = v_isSharedCheck_3105_;
goto v_resetjp_3086_;
}
v_resetjp_3086_:
{
lean_object* v___x_3089_; uint8_t v___x_3090_; 
v___x_3089_ = lean_array_get_size(v_fst_3080_);
v___x_3090_ = lean_nat_dec_eq(v___x_3089_, v___x_3066_);
if (v___x_3090_ == 0)
{
lean_object* v___x_3091_; lean_object* v___f_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; 
lean_del_object(v___x_3087_);
lean_del_object(v___x_3082_);
v___x_3091_ = lean_box(v_relaxed_3069_);
lean_inc(v_fst_3080_);
v___f_3092_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__12___boxed), 13, 12);
lean_closure_set(v___f_3092_, 0, v_toPure_3067_);
lean_closure_set(v___f_3092_, 1, v___x_3066_);
lean_closure_set(v___f_3092_, 2, v_fst_3084_);
lean_closure_set(v___f_3092_, 3, v_fst_3080_);
lean_closure_set(v___f_3092_, 4, v___f_3068_);
lean_closure_set(v___f_3092_, 5, v___x_3091_);
lean_closure_set(v___f_3092_, 6, v___f_3070_);
lean_closure_set(v___f_3092_, 7, v_snd_3085_);
lean_closure_set(v___f_3092_, 8, v___x_3071_);
lean_closure_set(v___f_3092_, 9, v_parentNames_3072_);
lean_closure_set(v___f_3092_, 10, v___f_3073_);
lean_closure_set(v___f_3092_, 11, v___x_3074_);
v___x_3093_ = l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg(v_inst_3075_, v_fst_3080_);
lean_inc(v_toBind_3076_);
v___x_3094_ = lean_apply_4(v_toBind_3076_, lean_box(0), lean_box(0), v___x_3093_, v___f_3092_);
v___x_3095_ = lean_apply_4(v_toBind_3076_, lean_box(0), lean_box(0), v___x_3094_, v___f_3077_);
return v___x_3095_;
}
else
{
lean_object* v___x_3097_; 
lean_dec_ref(v_inst_3075_);
lean_dec(v___x_3074_);
lean_dec_ref(v___f_3073_);
lean_dec_ref(v_parentNames_3072_);
lean_dec_ref(v___x_3071_);
lean_dec_ref(v___f_3070_);
lean_dec_ref(v___f_3068_);
lean_dec(v___x_3066_);
if (v_isShared_3088_ == 0)
{
v___x_3097_ = v___x_3087_;
goto v_reusejp_3096_;
}
else
{
lean_object* v_reuseFailAlloc_3104_; 
v_reuseFailAlloc_3104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3104_, 0, v_fst_3084_);
lean_ctor_set(v_reuseFailAlloc_3104_, 1, v_snd_3085_);
v___x_3097_ = v_reuseFailAlloc_3104_;
goto v_reusejp_3096_;
}
v_reusejp_3096_:
{
lean_object* v___x_3099_; 
if (v_isShared_3083_ == 0)
{
lean_ctor_set(v___x_3082_, 1, v___x_3097_);
v___x_3099_ = v___x_3082_;
goto v_reusejp_3098_;
}
else
{
lean_object* v_reuseFailAlloc_3103_; 
v_reuseFailAlloc_3103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3103_, 0, v_fst_3080_);
lean_ctor_set(v_reuseFailAlloc_3103_, 1, v___x_3097_);
v___x_3099_ = v_reuseFailAlloc_3103_;
goto v_reusejp_3098_;
}
v_reusejp_3098_:
{
lean_object* v___x_3100_; lean_object* v___x_3101_; lean_object* v___x_3102_; 
v___x_3100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3100_, 0, v___x_3099_);
v___x_3101_ = lean_apply_2(v_toPure_3067_, lean_box(0), v___x_3100_);
v___x_3102_ = lean_apply_4(v_toBind_3076_, lean_box(0), lean_box(0), v___x_3101_, v___f_3077_);
return v___x_3102_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__13___boxed(lean_object* v___x_3107_, lean_object* v_toPure_3108_, lean_object* v___f_3109_, lean_object* v_relaxed_3110_, lean_object* v___f_3111_, lean_object* v___x_3112_, lean_object* v_parentNames_3113_, lean_object* v___f_3114_, lean_object* v___x_3115_, lean_object* v_inst_3116_, lean_object* v_toBind_3117_, lean_object* v___f_3118_, lean_object* v_b_3119_){
_start:
{
uint8_t v_relaxed_boxed_3120_; lean_object* v_res_3121_; 
v_relaxed_boxed_3120_ = lean_unbox(v_relaxed_3110_);
v_res_3121_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__13(v___x_3107_, v_toPure_3108_, v___f_3109_, v_relaxed_boxed_3120_, v___f_3111_, v___x_3112_, v_parentNames_3113_, v___f_3114_, v___x_3115_, v_inst_3116_, v_toBind_3117_, v___f_3118_, v_b_3119_);
return v_res_3121_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7(lean_object* v___x_3122_, lean_object* v___x_3123_, lean_object* v_x_3124_){
_start:
{
lean_object* v___x_3125_; 
v___x_3125_ = lean_array_get_borrowed(v___x_3122_, v_x_3124_, v___x_3123_);
lean_inc(v___x_3125_);
return v___x_3125_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__7___boxed(lean_object* v___x_3126_, lean_object* v___x_3127_, lean_object* v_x_3128_){
_start:
{
lean_object* v_res_3129_; 
v_res_3129_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__7(v___x_3126_, v___x_3127_, v_x_3128_);
lean_dec_ref(v_x_3128_);
lean_dec(v___x_3127_);
lean_dec(v___x_3126_);
return v_res_3129_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14(lean_object* v___x_3132_, lean_object* v_toPure_3133_, lean_object* v___f_3134_, uint8_t v_relaxed_3135_, lean_object* v___f_3136_, lean_object* v___x_3137_, lean_object* v_parentNames_3138_, lean_object* v_inst_3139_, lean_object* v_toBind_3140_, lean_object* v___f_3141_, lean_object* v_structName_3142_, lean_object* v_toFunctor_3143_, lean_object* v_toSeq_3144_, lean_object* v_toSeqLeft_3145_, lean_object* v_toSeqRight_3146_, lean_object* v___f_3147_, lean_object* v___f_3148_, lean_object* v_parentResOrders_3149_){
_start:
{
lean_object* v___x_3150_; lean_object* v___f_3151_; lean_object* v___y_3153_; lean_object* v_j_3164_; lean_object* v_as_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; uint8_t v___x_3170_; 
v___x_3150_ = lean_unsigned_to_nat(0u);
v___f_3151_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_3151_, 0, v___x_3132_);
lean_closure_set(v___f_3151_, 1, v___x_3150_);
v_j_3164_ = lean_array_get_size(v_parentResOrders_3149_);
lean_inc_ref(v_parentNames_3138_);
v_as_3165_ = lean_array_push(v_parentResOrders_3149_, v_parentNames_3138_);
v___x_3166_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_box(0), v___x_3150_, v_as_3165_, v_j_3164_);
v___x_3167_ = lean_array_get_size(v___x_3166_);
v___x_3168_ = ((lean_object*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__14___closed__0));
v___x_3169_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v___x_3170_ = lean_nat_dec_lt(v___x_3150_, v___x_3167_);
if (v___x_3170_ == 0)
{
lean_dec_ref(v___x_3166_);
lean_dec_ref(v___f_3148_);
v___y_3153_ = v___x_3168_;
goto v___jp_3152_;
}
else
{
size_t v___x_3171_; size_t v___x_3172_; lean_object* v___x_3173_; 
v___x_3171_ = ((size_t)0ULL);
v___x_3172_ = lean_usize_of_nat(v___x_3167_);
v___x_3173_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3169_, v___f_3148_, v___x_3166_, v___x_3171_, v___x_3172_, v___x_3168_);
v___y_3153_ = v___x_3173_;
goto v___jp_3152_;
}
v___jp_3152_:
{
lean_object* v___x_3154_; lean_object* v___x_3155_; lean_object* v___f_3156_; lean_object* v___x_3157_; lean_object* v_resOrder_3158_; lean_object* v_defects_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; lean_object* v___x_3163_; 
v___x_3154_ = lean_unsigned_to_nat(1u);
v___x_3155_ = lean_box(v_relaxed_3135_);
lean_inc_n(v_toBind_3140_, 2);
lean_inc(v_toPure_3133_);
v___f_3156_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__13___boxed), 13, 12);
lean_closure_set(v___f_3156_, 0, v___x_3150_);
lean_closure_set(v___f_3156_, 1, v_toPure_3133_);
lean_closure_set(v___f_3156_, 2, v___f_3134_);
lean_closure_set(v___f_3156_, 3, v___x_3155_);
lean_closure_set(v___f_3156_, 4, v___f_3136_);
lean_closure_set(v___f_3156_, 5, v___x_3137_);
lean_closure_set(v___f_3156_, 6, v_parentNames_3138_);
lean_closure_set(v___f_3156_, 7, v___f_3151_);
lean_closure_set(v___f_3156_, 8, v___x_3154_);
lean_closure_set(v___f_3156_, 9, v_inst_3139_);
lean_closure_set(v___f_3156_, 10, v_toBind_3140_);
lean_closure_set(v___f_3156_, 11, v___f_3141_);
v___x_3157_ = lean_mk_empty_array_with_capacity(v___x_3154_);
v_resOrder_3158_ = lean_array_push(v___x_3157_, v_structName_3142_);
v_defects_3159_ = ((lean_object*)(l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1));
v___x_3160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3160_, 0, v_resOrder_3158_);
lean_ctor_set(v___x_3160_, 1, v_defects_3159_);
v___x_3161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3161_, 0, v___y_3153_);
lean_ctor_set(v___x_3161_, 1, v___x_3160_);
v___x_3162_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v_toFunctor_3143_, v_toPure_3133_, v_toSeq_3144_, v_toSeqLeft_3145_, v_toSeqRight_3146_, v_toBind_3140_, v___f_3156_, v___x_3161_);
v___x_3163_ = lean_apply_4(v_toBind_3140_, lean_box(0), lean_box(0), v___x_3162_, v___f_3147_);
return v___x_3163_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__14___boxed(lean_object** _args){
lean_object* v___x_3174_ = _args[0];
lean_object* v_toPure_3175_ = _args[1];
lean_object* v___f_3176_ = _args[2];
lean_object* v_relaxed_3177_ = _args[3];
lean_object* v___f_3178_ = _args[4];
lean_object* v___x_3179_ = _args[5];
lean_object* v_parentNames_3180_ = _args[6];
lean_object* v_inst_3181_ = _args[7];
lean_object* v_toBind_3182_ = _args[8];
lean_object* v___f_3183_ = _args[9];
lean_object* v_structName_3184_ = _args[10];
lean_object* v_toFunctor_3185_ = _args[11];
lean_object* v_toSeq_3186_ = _args[12];
lean_object* v_toSeqLeft_3187_ = _args[13];
lean_object* v_toSeqRight_3188_ = _args[14];
lean_object* v___f_3189_ = _args[15];
lean_object* v___f_3190_ = _args[16];
lean_object* v_parentResOrders_3191_ = _args[17];
_start:
{
uint8_t v_relaxed_boxed_3192_; lean_object* v_res_3193_; 
v_relaxed_boxed_3192_ = lean_unbox(v_relaxed_3177_);
v_res_3193_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__14(v___x_3174_, v_toPure_3175_, v___f_3176_, v_relaxed_boxed_3192_, v___f_3178_, v___x_3179_, v_parentNames_3180_, v_inst_3181_, v_toBind_3182_, v___f_3183_, v_structName_3184_, v_toFunctor_3185_, v_toSeq_3186_, v_toSeqLeft_3187_, v_toSeqRight_3188_, v___f_3189_, v___f_3190_, v_parentResOrders_3191_);
return v_res_3193_;
}
}
LEAN_EXPORT uint8_t l_Lean_mergeStructureResolutionOrders___redArg___lam__0(lean_object* v_x_3194_){
_start:
{
lean_object* v___x_3195_; lean_object* v___x_3196_; uint8_t v___x_3197_; 
v___x_3195_ = lean_array_get_size(v_x_3194_);
v___x_3196_ = lean_unsigned_to_nat(0u);
v___x_3197_ = lean_nat_dec_eq(v___x_3195_, v___x_3196_);
if (v___x_3197_ == 0)
{
uint8_t v___x_3198_; 
v___x_3198_ = 1;
return v___x_3198_;
}
else
{
uint8_t v___x_3199_; 
v___x_3199_ = 0;
return v___x_3199_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__0___boxed(lean_object* v_x_3200_){
_start:
{
uint8_t v_res_3201_; lean_object* v_r_3202_; 
v_res_3201_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__0(v_x_3200_);
lean_dec_ref(v_x_3200_);
v_r_3202_ = lean_box(v_res_3201_);
return v_r_3202_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__1(lean_object* v___f_3203_, lean_object* v_x1_3204_, lean_object* v_x2_3205_){
_start:
{
lean_object* v___x_3206_; uint8_t v___x_3207_; 
lean_inc_ref(v_x2_3205_);
v___x_3206_ = lean_apply_1(v___f_3203_, v_x2_3205_);
v___x_3207_ = lean_unbox(v___x_3206_);
if (v___x_3207_ == 0)
{
lean_dec_ref(v_x2_3205_);
return v_x1_3204_;
}
else
{
lean_object* v___x_3208_; 
v___x_3208_ = lean_array_push(v_x1_3204_, v_x2_3205_);
return v___x_3208_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__4(lean_object* v_toPure_3209_, lean_object* v_____do__lift_3210_){
_start:
{
if (lean_obj_tag(v_____do__lift_3210_) == 0)
{
lean_object* v_a_3211_; lean_object* v___x_3213_; uint8_t v_isShared_3214_; uint8_t v_isSharedCheck_3219_; 
v_a_3211_ = lean_ctor_get(v_____do__lift_3210_, 0);
v_isSharedCheck_3219_ = !lean_is_exclusive(v_____do__lift_3210_);
if (v_isSharedCheck_3219_ == 0)
{
v___x_3213_ = v_____do__lift_3210_;
v_isShared_3214_ = v_isSharedCheck_3219_;
goto v_resetjp_3212_;
}
else
{
lean_inc(v_a_3211_);
lean_dec(v_____do__lift_3210_);
v___x_3213_ = lean_box(0);
v_isShared_3214_ = v_isSharedCheck_3219_;
goto v_resetjp_3212_;
}
v_resetjp_3212_:
{
lean_object* v___x_3216_; 
if (v_isShared_3214_ == 0)
{
lean_ctor_set_tag(v___x_3213_, 1);
v___x_3216_ = v___x_3213_;
goto v_reusejp_3215_;
}
else
{
lean_object* v_reuseFailAlloc_3218_; 
v_reuseFailAlloc_3218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3218_, 0, v_a_3211_);
v___x_3216_ = v_reuseFailAlloc_3218_;
goto v_reusejp_3215_;
}
v_reusejp_3215_:
{
lean_object* v___x_3217_; 
v___x_3217_ = lean_apply_2(v_toPure_3209_, lean_box(0), v___x_3216_);
return v___x_3217_;
}
}
}
else
{
lean_object* v_a_3220_; lean_object* v___x_3222_; uint8_t v_isShared_3223_; uint8_t v_isSharedCheck_3228_; 
v_a_3220_ = lean_ctor_get(v_____do__lift_3210_, 0);
v_isSharedCheck_3228_ = !lean_is_exclusive(v_____do__lift_3210_);
if (v_isSharedCheck_3228_ == 0)
{
v___x_3222_ = v_____do__lift_3210_;
v_isShared_3223_ = v_isSharedCheck_3228_;
goto v_resetjp_3221_;
}
else
{
lean_inc(v_a_3220_);
lean_dec(v_____do__lift_3210_);
v___x_3222_ = lean_box(0);
v_isShared_3223_ = v_isSharedCheck_3228_;
goto v_resetjp_3221_;
}
v_resetjp_3221_:
{
lean_object* v___x_3225_; 
if (v_isShared_3223_ == 0)
{
lean_ctor_set_tag(v___x_3222_, 0);
v___x_3225_ = v___x_3222_;
goto v_reusejp_3224_;
}
else
{
lean_object* v_reuseFailAlloc_3227_; 
v_reuseFailAlloc_3227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3227_, 0, v_a_3220_);
v___x_3225_ = v_reuseFailAlloc_3227_;
goto v_reusejp_3224_;
}
v_reusejp_3224_:
{
lean_object* v___x_3226_; 
v___x_3226_ = lean_apply_2(v_toPure_3209_, lean_box(0), v___x_3225_);
return v___x_3226_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__2(lean_object* v_toPure_3229_, lean_object* v_____s_3230_){
_start:
{
lean_object* v_snd_3231_; lean_object* v_fst_3232_; lean_object* v_snd_3233_; lean_object* v___x_3235_; uint8_t v_isShared_3236_; uint8_t v_isSharedCheck_3241_; 
v_snd_3231_ = lean_ctor_get(v_____s_3230_, 1);
lean_inc(v_snd_3231_);
lean_dec_ref(v_____s_3230_);
v_fst_3232_ = lean_ctor_get(v_snd_3231_, 0);
v_snd_3233_ = lean_ctor_get(v_snd_3231_, 1);
v_isSharedCheck_3241_ = !lean_is_exclusive(v_snd_3231_);
if (v_isSharedCheck_3241_ == 0)
{
v___x_3235_ = v_snd_3231_;
v_isShared_3236_ = v_isSharedCheck_3241_;
goto v_resetjp_3234_;
}
else
{
lean_inc(v_snd_3233_);
lean_inc(v_fst_3232_);
lean_dec(v_snd_3231_);
v___x_3235_ = lean_box(0);
v_isShared_3236_ = v_isSharedCheck_3241_;
goto v_resetjp_3234_;
}
v_resetjp_3234_:
{
lean_object* v___x_3238_; 
if (v_isShared_3236_ == 0)
{
v___x_3238_ = v___x_3235_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3240_; 
v_reuseFailAlloc_3240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3240_, 0, v_fst_3232_);
lean_ctor_set(v_reuseFailAlloc_3240_, 1, v_snd_3233_);
v___x_3238_ = v_reuseFailAlloc_3240_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
lean_object* v___x_3239_; 
v___x_3239_ = lean_apply_2(v_toPure_3229_, lean_box(0), v___x_3238_);
return v___x_3239_;
}
}
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_mergeStructureResolutionOrders___redArg___lam__3___unboxed(lean_object* v_parentNames_3242_, lean_object* v___x_3243_, lean_object* v_x_3244_){
_start:
{
lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3247_; uint8_t v___x_3248_; 
v___x_3245_ = lean_unsigned_to_nat(0u);
v___x_3246_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__7));
v___x_3247_ = lean_array_get_size(v_parentNames_3242_);
v___x_3248_ = lean_nat_dec_lt(v___x_3245_, v___x_3247_);
if (v___x_3248_ == 0)
{
uint8_t v___x_3249_; lean_struct_u8_o v___s_3250_; 
lean_inc(v_x_3244_);
v___x_3249_ = l_Array_contains___redArg___cold(v___x_3243_, v_parentNames_3242_, v_x_3244_);
v___s_3250_.f0 = v___x_3249_;
v___s_3250_.f1 = v_x_3244_;
return v___s_3250_;
}
else
{
lean_object* v___f_3251_; lean_object* v___f_3252_; lean_object* v___f_3253_; lean_object* v___f_3254_; lean_object* v___f_3255_; lean_object* v___f_3256_; size_t v___x_3257_; size_t v___x_3258_; lean_object* v___x_3259_; uint8_t v___x_3260_; lean_struct_u8_o v___s_3261_; 
lean_inc(v_x_3244_);
v___f_3251_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3251_, 0, v___x_3243_);
lean_closure_set(v___f_3251_, 1, v_x_3244_);
v___f_3252_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__2));
v___f_3253_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__3));
v___f_3254_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__4));
v___f_3255_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__5));
v___f_3256_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__6));
v___x_3257_ = ((size_t)0ULL);
v___x_3258_ = lean_usize_of_nat(v___x_3247_);
v___x_3259_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_3246_, v___f_3252_, v___f_3253_, v___f_3254_, v___f_3255_, v___f_3256_, v___f_3251_, v_parentNames_3242_, v___x_3257_, v___x_3258_);
v___x_3260_ = lean_unbox(v___x_3259_);
lean_dec(v___x_3259_);
v___s_3261_.f0 = v___x_3260_;
v___s_3261_.f1 = v_x_3244_;
return v___s_3261_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__3(lean_object* v_parentNames_3262_, lean_object* v___x_3263_, lean_object* v_x_3264_){
_start:
{
lean_struct_u8_o v___r_3265_; uint8_t v___f_3266_; lean_object* v___f_3267_; lean_object* v___x_3268_; lean_object* v___y_3269_; 
v___r_3265_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__3___unboxed(v_parentNames_3262_, v___x_3263_, v_x_3264_);
v___f_3266_ = v___r_3265_.f0;
v___f_3267_ = v___r_3265_.f1;
v___x_3268_ = lean_box(v___f_3266_);
v___y_3269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_3269_, 0, v___x_3268_);
lean_ctor_set(v___y_3269_, 1, v___f_3267_);
return v___y_3269_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__3___unboxed___boxed(lean_object* v_parentNames_3270_, lean_object* v___x_3271_, lean_object* v_x_3272_){
_start:
{
lean_struct_u8_o v_res_3273_; lean_object* v_r_3274_; 
v_res_3273_ = l_Lean_mergeStructureResolutionOrders___redArg___lam__3___unboxed(v_parentNames_3270_, v___x_3271_, v_x_3272_);
v_r_3274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_3274_, 0, lean_box(v_res_3273_.f0));
lean_ctor_set(v_r_3274_, 1, v_res_3273_.f1);
return v_r_3274_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg(lean_object* v_inst_3279_, lean_object* v_inst_3280_, lean_object* v_structName_3281_, lean_object* v_parentNames_3282_, uint8_t v_relaxed_3283_){
_start:
{
lean_object* v_toApplicative_3284_; lean_object* v_toBind_3285_; lean_object* v_toFunctor_3286_; lean_object* v_toPure_3287_; lean_object* v_toSeq_3288_; lean_object* v_toSeqLeft_3289_; lean_object* v_toSeqRight_3290_; lean_object* v___f_3291_; lean_object* v___x_3292_; lean_object* v___f_3293_; lean_object* v___x_3294_; lean_object* v___f_3295_; lean_object* v___f_3296_; lean_object* v___f_3297_; lean_object* v___f_3298_; lean_object* v___x_3299_; lean_object* v___f_3300_; size_t v_sz_3301_; size_t v___x_3302_; lean_object* v___x_3303_; lean_object* v___x_3304_; 
v_toApplicative_3284_ = lean_ctor_get(v_inst_3279_, 0);
v_toBind_3285_ = lean_ctor_get(v_inst_3279_, 1);
lean_inc_n(v_toBind_3285_, 3);
v_toFunctor_3286_ = lean_ctor_get(v_toApplicative_3284_, 0);
v_toPure_3287_ = lean_ctor_get(v_toApplicative_3284_, 1);
v_toSeq_3288_ = lean_ctor_get(v_toApplicative_3284_, 2);
v_toSeqLeft_3289_ = lean_ctor_get(v_toApplicative_3284_, 3);
v_toSeqRight_3290_ = lean_ctor_get(v_toApplicative_3284_, 4);
v___f_3291_ = ((lean_object*)(l_Lean_mergeStructureResolutionOrders___redArg___closed__1));
v___x_3292_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__0));
lean_inc_ref_n(v_parentNames_3282_, 2);
v___f_3293_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__3), 3, 2);
lean_closure_set(v___f_3293_, 0, v_parentNames_3282_);
lean_closure_set(v___f_3293_, 1, v___x_3292_);
v___x_3294_ = lean_box(0);
lean_inc_n(v_toPure_3287_, 4);
v___f_3295_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3295_, 0, v_toPure_3287_);
v___f_3296_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__4), 2, 1);
lean_closure_set(v___f_3296_, 0, v_toPure_3287_);
v___f_3297_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__5), 2, 1);
lean_closure_set(v___f_3297_, 0, v_toPure_3287_);
lean_inc_ref_n(v_inst_3279_, 2);
v___f_3298_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__6), 5, 4);
lean_closure_set(v___f_3298_, 0, v_inst_3279_);
lean_closure_set(v___f_3298_, 1, v_inst_3280_);
lean_closure_set(v___f_3298_, 2, v_toBind_3285_);
lean_closure_set(v___f_3298_, 3, v___f_3297_);
v___x_3299_ = lean_box(v_relaxed_3283_);
lean_inc(v_toSeqRight_3290_);
lean_inc(v_toSeqLeft_3289_);
lean_inc(v_toSeq_3288_);
lean_inc_ref(v_toFunctor_3286_);
v___f_3300_ = lean_alloc_closure((void*)(l_Lean_mergeStructureResolutionOrders___redArg___lam__14___boxed), 18, 17);
lean_closure_set(v___f_3300_, 0, v___x_3294_);
lean_closure_set(v___f_3300_, 1, v_toPure_3287_);
lean_closure_set(v___f_3300_, 2, v___f_3291_);
lean_closure_set(v___f_3300_, 3, v___x_3299_);
lean_closure_set(v___f_3300_, 4, v___f_3293_);
lean_closure_set(v___f_3300_, 5, v___x_3292_);
lean_closure_set(v___f_3300_, 6, v_parentNames_3282_);
lean_closure_set(v___f_3300_, 7, v_inst_3279_);
lean_closure_set(v___f_3300_, 8, v_toBind_3285_);
lean_closure_set(v___f_3300_, 9, v___f_3296_);
lean_closure_set(v___f_3300_, 10, v_structName_3281_);
lean_closure_set(v___f_3300_, 11, v_toFunctor_3286_);
lean_closure_set(v___f_3300_, 12, v_toSeq_3288_);
lean_closure_set(v___f_3300_, 13, v_toSeqLeft_3289_);
lean_closure_set(v___f_3300_, 14, v_toSeqRight_3290_);
lean_closure_set(v___f_3300_, 15, v___f_3295_);
lean_closure_set(v___f_3300_, 16, v___f_3291_);
v_sz_3301_ = lean_array_size(v_parentNames_3282_);
v___x_3302_ = ((size_t)0ULL);
v___x_3303_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_3279_, v___f_3298_, v_sz_3301_, v___x_3302_, v_parentNames_3282_);
v___x_3304_ = lean_apply_4(v_toBind_3285_, lean_box(0), lean_box(0), v___x_3303_, v___f_3300_);
return v___x_3304_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3(lean_object* v_structName_3305_, lean_object* v_toPure_3306_, lean_object* v___f_3307_, lean_object* v_inst_3308_, lean_object* v_inst_3309_, uint8_t v_relaxed_3310_, lean_object* v_toBind_3311_, lean_object* v___f_3312_, lean_object* v_env_3313_){
_start:
{
lean_object* v___x_3314_; 
lean_inc_ref(v_env_3313_);
v___x_3314_ = l___private_Lean_Structure_0__Lean_getStructureResolutionOrder_x3f(v_env_3313_, v_structName_3305_);
if (lean_obj_tag(v___x_3314_) == 1)
{
lean_object* v_val_3315_; lean_object* v___x_3316_; lean_object* v___x_3317_; lean_object* v___x_3318_; 
lean_dec_ref(v_env_3313_);
lean_dec(v___f_3312_);
lean_dec(v_toBind_3311_);
lean_dec_ref(v_inst_3309_);
lean_dec_ref(v_inst_3308_);
lean_dec_ref(v___f_3307_);
lean_dec(v_structName_3305_);
v_val_3315_ = lean_ctor_get(v___x_3314_, 0);
lean_inc(v_val_3315_);
lean_dec_ref_known(v___x_3314_, 1);
v___x_3316_ = ((lean_object*)(l_Lean_instInhabitedStructureResolutionOrderResult_default___closed__1));
v___x_3317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3317_, 0, v_val_3315_);
lean_ctor_set(v___x_3317_, 1, v___x_3316_);
v___x_3318_ = lean_apply_2(v_toPure_3306_, lean_box(0), v___x_3317_);
return v___x_3318_;
}
else
{
lean_object* v___x_3319_; lean_object* v___x_3320_; size_t v_sz_3321_; size_t v___x_3322_; lean_object* v_parentNames_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; 
lean_dec(v___x_3314_);
lean_dec(v_toPure_3306_);
lean_inc(v_structName_3305_);
v___x_3319_ = l_Lean_getStructureParentInfo(v_env_3313_, v_structName_3305_);
v___x_3320_ = ((lean_object*)(l___private_Lean_Structure_0__Lean_mergeStructureResolutionOrders_selectParent___redArg___lam__4___closed__9));
v_sz_3321_ = lean_array_size(v___x_3319_);
v___x_3322_ = ((size_t)0ULL);
v_parentNames_3323_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3320_, v___f_3307_, v_sz_3321_, v___x_3322_, v___x_3319_);
v___x_3324_ = l_Lean_mergeStructureResolutionOrders___redArg(v_inst_3308_, v_inst_3309_, v_structName_3305_, v_parentNames_3323_, v_relaxed_3310_);
v___x_3325_ = lean_apply_4(v_toBind_3311_, lean_box(0), lean_box(0), v___x_3324_, v___f_3312_);
return v___x_3325_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___lam__3___boxed(lean_object* v_structName_3326_, lean_object* v_toPure_3327_, lean_object* v___f_3328_, lean_object* v_inst_3329_, lean_object* v_inst_3330_, lean_object* v_relaxed_3331_, lean_object* v_toBind_3332_, lean_object* v___f_3333_, lean_object* v_env_3334_){
_start:
{
uint8_t v_relaxed_boxed_3335_; lean_object* v_res_3336_; 
v_relaxed_boxed_3335_ = lean_unbox(v_relaxed_3331_);
v_res_3336_ = l_Lean_computeStructureResolutionOrder___redArg___lam__3(v_structName_3326_, v_toPure_3327_, v___f_3328_, v_inst_3329_, v_inst_3330_, v_relaxed_boxed_3335_, v_toBind_3332_, v___f_3333_, v_env_3334_);
return v_res_3336_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg(lean_object* v_inst_3337_, lean_object* v_inst_3338_, lean_object* v_structName_3339_, uint8_t v_relaxed_3340_){
_start:
{
lean_object* v_toApplicative_3341_; lean_object* v_toBind_3342_; lean_object* v_getEnv_3343_; lean_object* v_toPure_3344_; lean_object* v___f_3345_; lean_object* v___f_3346_; lean_object* v___x_3347_; lean_object* v___f_3348_; lean_object* v___x_3349_; 
v_toApplicative_3341_ = lean_ctor_get(v_inst_3337_, 0);
v_toBind_3342_ = lean_ctor_get(v_inst_3337_, 1);
lean_inc_n(v_toBind_3342_, 3);
v_getEnv_3343_ = lean_ctor_get(v_inst_3338_, 0);
lean_inc(v_getEnv_3343_);
v_toPure_3344_ = lean_ctor_get(v_toApplicative_3341_, 1);
lean_inc_n(v_toPure_3344_, 2);
v___f_3345_ = ((lean_object*)(l_Lean_computeStructureResolutionOrder___redArg___closed__0));
lean_inc(v_structName_3339_);
lean_inc_ref(v_inst_3338_);
v___f_3346_ = lean_alloc_closure((void*)(l_Lean_computeStructureResolutionOrder___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3346_, 0, v_toPure_3344_);
lean_closure_set(v___f_3346_, 1, v_inst_3338_);
lean_closure_set(v___f_3346_, 2, v_structName_3339_);
lean_closure_set(v___f_3346_, 3, v_toBind_3342_);
v___x_3347_ = lean_box(v_relaxed_3340_);
v___f_3348_ = lean_alloc_closure((void*)(l_Lean_computeStructureResolutionOrder___redArg___lam__3___boxed), 9, 8);
lean_closure_set(v___f_3348_, 0, v_structName_3339_);
lean_closure_set(v___f_3348_, 1, v_toPure_3344_);
lean_closure_set(v___f_3348_, 2, v___f_3345_);
lean_closure_set(v___f_3348_, 3, v_inst_3337_);
lean_closure_set(v___f_3348_, 4, v_inst_3338_);
lean_closure_set(v___f_3348_, 5, v___x_3347_);
lean_closure_set(v___f_3348_, 6, v_toBind_3342_);
lean_closure_set(v___f_3348_, 7, v___f_3346_);
v___x_3349_ = lean_apply_4(v_toBind_3342_, lean_box(0), lean_box(0), v_getEnv_3343_, v___f_3348_);
return v___x_3349_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___lam__6(lean_object* v_inst_3350_, lean_object* v_inst_3351_, lean_object* v_toBind_3352_, lean_object* v___f_3353_, lean_object* v_parentName_3354_){
_start:
{
uint8_t v___x_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; 
v___x_3355_ = 1;
v___x_3356_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_3350_, v_inst_3351_, v_parentName_3354_, v___x_3355_);
v___x_3357_ = lean_apply_4(v_toBind_3352_, lean_box(0), lean_box(0), v___x_3356_, v___f_3353_);
return v___x_3357_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___redArg___boxed(lean_object* v_inst_3358_, lean_object* v_inst_3359_, lean_object* v_structName_3360_, lean_object* v_relaxed_3361_){
_start:
{
uint8_t v_relaxed_boxed_3362_; lean_object* v_res_3363_; 
v_relaxed_boxed_3362_ = lean_unbox(v_relaxed_3361_);
v_res_3363_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_3358_, v_inst_3359_, v_structName_3360_, v_relaxed_boxed_3362_);
return v_res_3363_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___redArg___boxed(lean_object* v_inst_3364_, lean_object* v_inst_3365_, lean_object* v_structName_3366_, lean_object* v_parentNames_3367_, lean_object* v_relaxed_3368_){
_start:
{
uint8_t v_relaxed_boxed_3369_; lean_object* v_res_3370_; 
v_relaxed_boxed_3369_ = lean_unbox(v_relaxed_3368_);
v_res_3370_ = l_Lean_mergeStructureResolutionOrders___redArg(v_inst_3364_, v_inst_3365_, v_structName_3366_, v_parentNames_3367_, v_relaxed_boxed_3369_);
return v_res_3370_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder(lean_object* v_m_3371_, lean_object* v_inst_3372_, lean_object* v_inst_3373_, lean_object* v_structName_3374_, uint8_t v_relaxed_3375_){
_start:
{
lean_object* v___x_3376_; 
v___x_3376_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_3372_, v_inst_3373_, v_structName_3374_, v_relaxed_3375_);
return v___x_3376_;
}
}
LEAN_EXPORT lean_object* l_Lean_computeStructureResolutionOrder___boxed(lean_object* v_m_3377_, lean_object* v_inst_3378_, lean_object* v_inst_3379_, lean_object* v_structName_3380_, lean_object* v_relaxed_3381_){
_start:
{
uint8_t v_relaxed_boxed_3382_; lean_object* v_res_3383_; 
v_relaxed_boxed_3382_ = lean_unbox(v_relaxed_3381_);
v_res_3383_ = l_Lean_computeStructureResolutionOrder(v_m_3377_, v_inst_3378_, v_inst_3379_, v_structName_3380_, v_relaxed_boxed_3382_);
return v_res_3383_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders(lean_object* v_m_3384_, lean_object* v_inst_3385_, lean_object* v_inst_3386_, lean_object* v_structName_3387_, lean_object* v_parentNames_3388_, uint8_t v_relaxed_3389_){
_start:
{
lean_object* v___x_3390_; 
v___x_3390_ = l_Lean_mergeStructureResolutionOrders___redArg(v_inst_3385_, v_inst_3386_, v_structName_3387_, v_parentNames_3388_, v_relaxed_3389_);
return v___x_3390_;
}
}
LEAN_EXPORT lean_object* l_Lean_mergeStructureResolutionOrders___boxed(lean_object* v_m_3391_, lean_object* v_inst_3392_, lean_object* v_inst_3393_, lean_object* v_structName_3394_, lean_object* v_parentNames_3395_, lean_object* v_relaxed_3396_){
_start:
{
uint8_t v_relaxed_boxed_3397_; lean_object* v_res_3398_; 
v_relaxed_boxed_3397_ = lean_unbox(v_relaxed_3396_);
v_res_3398_ = l_Lean_mergeStructureResolutionOrders(v_m_3391_, v_inst_3392_, v_inst_3393_, v_structName_3394_, v_parentNames_3395_, v_relaxed_boxed_3397_);
return v_res_3398_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0(lean_object* v_x_3399_){
_start:
{
lean_object* v_resolutionOrder_3400_; 
v_resolutionOrder_3400_ = lean_ctor_get(v_x_3399_, 0);
lean_inc_ref(v_resolutionOrder_3400_);
return v_resolutionOrder_3400_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg___lam__0___boxed(lean_object* v_x_3401_){
_start:
{
lean_object* v_res_3402_; 
v_res_3402_ = l_Lean_getStructureResolutionOrder___redArg___lam__0(v_x_3401_);
lean_dec_ref(v_x_3401_);
return v_res_3402_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder___redArg(lean_object* v_inst_3404_, lean_object* v_inst_3405_, lean_object* v_structName_3406_){
_start:
{
lean_object* v_toApplicative_3407_; lean_object* v_toFunctor_3408_; lean_object* v_map_3409_; lean_object* v___f_3410_; uint8_t v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; 
v_toApplicative_3407_ = lean_ctor_get(v_inst_3404_, 0);
v_toFunctor_3408_ = lean_ctor_get(v_toApplicative_3407_, 0);
v_map_3409_ = lean_ctor_get(v_toFunctor_3408_, 0);
lean_inc(v_map_3409_);
v___f_3410_ = ((lean_object*)(l_Lean_getStructureResolutionOrder___redArg___closed__0));
v___x_3411_ = 1;
v___x_3412_ = l_Lean_computeStructureResolutionOrder___redArg(v_inst_3404_, v_inst_3405_, v_structName_3406_, v___x_3411_);
v___x_3413_ = lean_apply_4(v_map_3409_, lean_box(0), lean_box(0), v___f_3410_, v___x_3412_);
return v___x_3413_;
}
}
LEAN_EXPORT lean_object* l_Lean_getStructureResolutionOrder(lean_object* v_m_3414_, lean_object* v_inst_3415_, lean_object* v_inst_3416_, lean_object* v_structName_3417_){
_start:
{
lean_object* v___x_3418_; 
v___x_3418_ = l_Lean_getStructureResolutionOrder___redArg(v_inst_3415_, v_inst_3416_, v_structName_3417_);
return v___x_3418_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg___lam__0(lean_object* v___x_3419_, lean_object* v_structName_3420_, lean_object* v_x_3421_){
_start:
{
lean_object* v___x_3422_; 
v___x_3422_ = l_Array_erase___redArg(v___x_3419_, v_x_3421_, v_structName_3420_);
return v___x_3422_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures___redArg(lean_object* v_inst_3423_, lean_object* v_inst_3424_, lean_object* v_structName_3425_){
_start:
{
lean_object* v_toApplicative_3426_; lean_object* v_toFunctor_3427_; lean_object* v_map_3428_; lean_object* v___x_3429_; lean_object* v___f_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; 
v_toApplicative_3426_ = lean_ctor_get(v_inst_3423_, 0);
v_toFunctor_3427_ = lean_ctor_get(v_toApplicative_3426_, 0);
v_map_3428_ = lean_ctor_get(v_toFunctor_3427_, 0);
lean_inc(v_map_3428_);
v___x_3429_ = ((lean_object*)(l_Lean_setStructureParents___redArg___closed__0));
lean_inc(v_structName_3425_);
v___f_3430_ = lean_alloc_closure((void*)(l_Lean_getAllParentStructures___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3430_, 0, v___x_3429_);
lean_closure_set(v___f_3430_, 1, v_structName_3425_);
v___x_3431_ = l_Lean_getStructureResolutionOrder___redArg(v_inst_3423_, v_inst_3424_, v_structName_3425_);
v___x_3432_ = lean_apply_4(v_map_3428_, lean_box(0), lean_box(0), v___f_3430_, v___x_3431_);
return v___x_3432_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAllParentStructures(lean_object* v_m_3433_, lean_object* v_inst_3434_, lean_object* v_inst_3435_, lean_object* v_structName_3436_){
_start:
{
lean_object* v___x_3437_; 
v___x_3437_ = l_Lean_getAllParentStructures___redArg(v_inst_3434_, v_inst_3435_, v_structName_3436_);
return v___x_3437_;
}
}
lean_object* runtime_initialize_Lean_ProjFns(uint8_t builtin);
lean_object* runtime_initialize_Lean_Exception(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_RangeIterator(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Structure(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_ProjFns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_RangeIterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedStructureState_default = _init_l_Lean_instInhabitedStructureState_default();
lean_mark_persistent(l_Lean_instInhabitedStructureState_default);
l___private_Lean_Structure_0__Lean_instInhabitedStructureState = _init_l___private_Lean_Structure_0__Lean_instInhabitedStructureState();
lean_mark_persistent(l___private_Lean_Structure_0__Lean_instInhabitedStructureState);
res = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_1029248034____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Structure_0__Lean_structureExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Structure_0__Lean_structureExt);
lean_dec_ref(res);
l_Lean_instInhabitedStructureResolutionState_default = _init_l_Lean_instInhabitedStructureResolutionState_default();
lean_mark_persistent(l_Lean_instInhabitedStructureResolutionState_default);
l_Lean_instInhabitedStructureResolutionState = _init_l_Lean_instInhabitedStructureResolutionState();
lean_mark_persistent(l_Lean_instInhabitedStructureResolutionState);
res = l___private_Lean_Structure_0__Lean_initFn_00___x40_Lean_Structure_2045624844____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_structureResolutionExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_structureResolutionExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Structure(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_ProjFns(uint8_t builtin);
lean_object* initialize_Lean_Exception(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_RangeIterator(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Structure(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_ProjFns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Exception(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_RangeIterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Structure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Structure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Structure(builtin);
}
#ifdef __cplusplus
}
#endif
