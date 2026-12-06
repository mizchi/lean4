// Lean compiler output
// Module: LeanExport.Basic
// Imports: public import Lean public import Std.Data.HashMap.Basic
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
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_balance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_Lean_Name_isInternal(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_Json_setObjVal_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_NameHashSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_NameHashSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
lean_object* l_Lean_Level_param___override(lean_object*);
uint64_t l_Lean_Level_hash(lean_object*);
uint8_t lean_level_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_instReprDataValue_repr(lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
extern lean_object* l_Lean_instInhabitedConstantInfo_default;
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object*);
uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_thunk_get_own(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_constants(lean_object*);
extern lean_object* l_Lean_githash;
extern lean_object* l_Lean_versionString;
lean_object* l_Lean_ConstMap_toList(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instToStringString___lam__0___boxed(lean_object*);
lean_object* l_IO_println___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "implicit"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "strictImplicit"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "instImplicit"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___boxed(lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "opaque"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "abbrev"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "regular"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___boxed(lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ctor"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lift"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ind"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___boxed(lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "safe"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "partial"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_KVMap_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__0;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__1;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__2;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__3;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__4;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__5;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__6;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__7;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__8;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__9;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__10;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__11;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__12;
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_M_run(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_M_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00LeanExport_initState_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "--ignore-missing"};
static const lean_object* l_List_any___at___00LeanExport_initState_spec__2___closed__0 = (const lean_object*)&l_List_any___at___00LeanExport_initState_spec__2___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__2___boxed(lean_object*);
static const lean_string_object l_List_any___at___00LeanExport_initState_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "--export-mdata"};
static const lean_object* l_List_any___at___00LeanExport_initState_spec__0___closed__0 = (const lean_object*)&l_List_any___at___00LeanExport_initState_spec__0___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00LeanExport_initState_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "--export-unsafe"};
static const lean_object* l_List_any___at___00LeanExport_initState_spec__1___closed__0 = (const lean_object*)&l_List_any___at___00LeanExport_initState_spec__1___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__1___boxed(lean_object*);
static const lean_closure_object l_LeanExport_initState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_LeanExport_initState___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_LeanExport_initState___closed__0 = (const lean_object*)&l_LeanExport_initState___closed__0_value;
LEAN_EXPORT lean_object* l_LeanExport_initState(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_initState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "in"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LeanExport.Basic"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "_private.LeanExport.Basic.0.LeanExport.dumpName"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pre"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "il"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "max"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "imax"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "param"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "_private.LeanExport.Basic.0.LeanExport.dumpLevel"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "_private.LeanExport.Basic.0.LeanExport.removeMData"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6(lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LeanExport.dumpConstant"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 135, .m_capacity = 135, .m_length = 134, .m_data = "assertion violation: ((!ctorVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1858.0 ).exportUnsafe)\n          "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Expected a `ConstantInfo.ctorInfo`."};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__5 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__5_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__6 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__6_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__7 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__7_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 132, .m_capacity = 132, .m_length = 131, .m_data = "assertion violation: ((!recVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.2099.0 ).exportUnsafe)\n        "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "expected a `constantinfo.recinfo`."};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_LeanExport_dumpExpr___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExpr___closed__0;
static lean_once_cell_t l_LeanExport_dumpExpr___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExpr___closed__1;
static const lean_string_object l_LeanExport_dumpExprAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ie"};
static const lean_object* l_LeanExport_dumpExprAux___closed__0 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__0_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bvar"};
static const lean_object* l_LeanExport_dumpExprAux___closed__1 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__1_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "sort"};
static const lean_object* l_LeanExport_dumpExprAux___closed__2 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__2_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l_LeanExport_dumpExprAux___closed__3 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "us"};
static const lean_object* l_LeanExport_dumpExprAux___closed__4 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__4_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_LeanExport_dumpExprAux___closed__5 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__5_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "fn"};
static const lean_object* l_LeanExport_dumpExprAux___closed__6 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__6_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arg"};
static const lean_object* l_LeanExport_dumpExprAux___closed__7 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__7_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lam"};
static const lean_object* l_LeanExport_dumpExprAux___closed__8 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__8_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "body"};
static const lean_object* l_LeanExport_dumpExprAux___closed__9 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__9_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "binderInfo"};
static const lean_object* l_LeanExport_dumpExprAux___closed__10 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__10_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "forallE"};
static const lean_object* l_LeanExport_dumpExprAux___closed__11 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__11_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "letE"};
static const lean_object* l_LeanExport_dumpExprAux___closed__12 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__12_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l_LeanExport_dumpExprAux___closed__13 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__13_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nondep"};
static const lean_object* l_LeanExport_dumpExprAux___closed__14 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__14_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpExprAux___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "natVal"};
static const lean_object* l_LeanExport_dumpExprAux___closed__15 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__15_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ofList"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value),LEAN_SCALAR_PTR_LITERAL(118, 246, 177, 142, 179, 9, 199, 233)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Char"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value),LEAN_SCALAR_PTR_LITERAL(18, 67, 155, 167, 151, 71, 146, 196)}};
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value),LEAN_SCALAR_PTR_LITERAL(27, 51, 10, 169, 25, 67, 44, 251)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpExprAux___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "strVal"};
static const lean_object* l_LeanExport_dumpExprAux___closed__16 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__16_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mdata"};
static const lean_object* l_LeanExport_dumpExprAux___closed__17 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__17_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l_LeanExport_dumpExprAux___closed__18 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__18_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "expr"};
static const lean_object* l_LeanExport_dumpExprAux___closed__19 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__19_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_LeanExport_dumpExprAux___closed__20 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__20_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "typeName"};
static const lean_object* l_LeanExport_dumpExprAux___closed__21 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__21_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "idx"};
static const lean_object* l_LeanExport_dumpExprAux___closed__22 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__22_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "struct"};
static const lean_object* l_LeanExport_dumpExprAux___closed__23 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__23_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "cannot export free variables or metavariables"};
static const lean_object* l_LeanExport_dumpExprAux___closed__25 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__25_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LeanExport.dumpExprAux"};
static const lean_object* l_LeanExport_dumpExprAux___closed__24 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__24_value;
static lean_once_cell_t l_LeanExport_dumpExprAux___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExprAux___closed__26;
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "levelParams"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numParams"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numIndices"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ctors"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numNested"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "isRec"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "isUnsafe"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "isImpredicative"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "isK"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hasProjections"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "hasEta"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "hasLargeElim"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "induct"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cidx"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numFields"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "nfields"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rhs"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numMotives"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numMinors"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "rules"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "k"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpConstant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "inductive"};
static const lean_object* l_LeanExport_dumpConstant___closed__0 = (const lean_object*)&l_LeanExport_dumpConstant___closed__0_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "types"};
static const lean_object* l_LeanExport_dumpConstant___closed__1 = (const lean_object*)&l_LeanExport_dumpConstant___closed__1_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "recs"};
static const lean_object* l_LeanExport_dumpConstant___closed__2 = (const lean_object*)&l_LeanExport_dumpConstant___closed__2_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "axiom"};
static const lean_object* l_LeanExport_dumpConstant___closed__3 = (const lean_object*)&l_LeanExport_dumpConstant___closed__3_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "def"};
static const lean_object* l_LeanExport_dumpConstant___closed__4 = (const lean_object*)&l_LeanExport_dumpConstant___closed__4_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "hints"};
static const lean_object* l_LeanExport_dumpConstant___closed__5 = (const lean_object*)&l_LeanExport_dumpConstant___closed__5_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "safety"};
static const lean_object* l_LeanExport_dumpConstant___closed__6 = (const lean_object*)&l_LeanExport_dumpConstant___closed__6_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "thm"};
static const lean_object* l_LeanExport_dumpConstant___closed__7 = (const lean_object*)&l_LeanExport_dumpConstant___closed__7_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_LeanExport_dumpConstant___closed__8 = (const lean_object*)&l_LeanExport_dumpConstant___closed__8_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__8_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l_LeanExport_dumpConstant___closed__9 = (const lean_object*)&l_LeanExport_dumpConstant___closed__9_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l_LeanExport_dumpConstant___closed__10 = (const lean_object*)&l_LeanExport_dumpConstant___closed__10_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__15_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value),LEAN_SCALAR_PTR_LITERAL(150, 213, 121, 152, 109, 27, 137, 60)}};
static const lean_object* l_LeanExport_dumpConstant___closed__15 = (const lean_object*)&l_LeanExport_dumpConstant___closed__15_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__15_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_LeanExport_dumpConstant___closed__16 = (const lean_object*)&l_LeanExport_dumpConstant___closed__16_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__14_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value),LEAN_SCALAR_PTR_LITERAL(91, 125, 38, 34, 222, 200, 201, 80)}};
static const lean_object* l_LeanExport_dumpConstant___closed__14 = (const lean_object*)&l_LeanExport_dumpConstant___closed__14_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__14_value),((lean_object*)&l_LeanExport_dumpConstant___closed__16_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__17 = (const lean_object*)&l_LeanExport_dumpConstant___closed__17_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_LeanExport_dumpConstant___closed__12 = (const lean_object*)&l_LeanExport_dumpConstant___closed__12_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__13_value_aux_0),((lean_object*)&l_LeanExport_dumpConstant___closed__12_value),LEAN_SCALAR_PTR_LITERAL(255, 113, 137, 82, 82, 132, 58, 248)}};
static const lean_object* l_LeanExport_dumpConstant___closed__13 = (const lean_object*)&l_LeanExport_dumpConstant___closed__13_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__13_value),((lean_object*)&l_LeanExport_dumpConstant___closed__17_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__18 = (const lean_object*)&l_LeanExport_dumpConstant___closed__18_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_object* l_LeanExport_dumpConstant___closed__11 = (const lean_object*)&l_LeanExport_dumpConstant___closed__11_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__11_value),((lean_object*)&l_LeanExport_dumpConstant___closed__18_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__19 = (const lean_object*)&l_LeanExport_dumpConstant___closed__19_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Constant "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = " not found in environment."};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "quot"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_LeanExport_dumpConstant___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_LeanExport_dumpConstant___closed__20 = (const lean_object*)&l_LeanExport_dumpConstant___closed__20_value;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__21;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__22;
static const lean_closure_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 367, .m_capacity = 367, .m_length = 366, .m_data = "assertion violation: ctorVals.size == 0\n\n    /- We dump the constructor dependencies (which will not include the inductives in this block since we've\n    added the names to `visitedConstants`) before actually outputting anything in this inductive block to\n    ensure e.g. the `LT` in `Fin.mk` is dumped before this inductive block appears in the export file. -/\n    "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__2;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 127, .m_capacity = 127, .m_length = 126, .m_data = "assertion violation: ((!val.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1782.0 ).exportUnsafe)\n      "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__4;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "githash"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "lean4export"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "3.2.0"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "exporter"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "format"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
static lean_once_cell_t l_LeanExport_dumpMetadata___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpMetadata___redArg___closed__0;
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg(lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(uint8_t v_x_13_){
_start:
{
switch(v_x_13_)
{
case 0:
{
lean_object* v___x_14_; 
v___x_14_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1));
return v___x_14_;
}
case 1:
{
lean_object* v___x_15_; 
v___x_15_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3));
return v___x_15_;
}
case 2:
{
lean_object* v___x_16_; 
v___x_16_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5));
return v___x_16_;
}
default: 
{
lean_object* v___x_17_; 
v___x_17_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7));
return v___x_17_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___boxed(lean_object* v_x_18_){
_start:
{
uint8_t v_x_64__boxed_19_; lean_object* v_res_20_; 
v_x_64__boxed_19_ = lean_unbox(v_x_18_);
v_res_20_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_x_64__boxed_19_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(lean_object* v_x_28_){
_start:
{
switch(lean_obj_tag(v_x_28_))
{
case 0:
{
lean_object* v___x_29_; 
v___x_29_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1));
return v___x_29_;
}
case 1:
{
lean_object* v___x_30_; 
v___x_30_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3));
return v___x_30_;
}
default: 
{
uint32_t v_a_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; 
v_a_31_ = lean_ctor_get_uint32(v_x_28_, 0);
v___x_32_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4));
v___x_33_ = lean_uint32_to_nat(v_a_31_);
v___x_34_ = l_Lean_JsonNumber_fromNat(v___x_33_);
v___x_35_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_35_, 0, v___x_34_);
v___x_36_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_36_, 0, v___x_32_);
lean_ctor_set(v___x_36_, 1, v___x_35_);
v___x_37_ = lean_box(0);
v___x_38_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_38_, 0, v___x_36_);
lean_ctor_set(v___x_38_, 1, v___x_37_);
v___x_39_ = l_Lean_Json_mkObj(v___x_38_);
lean_dec_ref_known(v___x_38_, 2);
return v___x_39_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___boxed(lean_object* v_x_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(v_x_40_);
lean_dec(v_x_40_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(uint8_t v_x_54_){
_start:
{
switch(v_x_54_)
{
case 0:
{
lean_object* v___x_55_; 
v___x_55_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1));
return v___x_55_;
}
case 1:
{
lean_object* v___x_56_; 
v___x_56_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3));
return v___x_56_;
}
case 2:
{
lean_object* v___x_57_; 
v___x_57_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5));
return v___x_57_;
}
default: 
{
lean_object* v___x_58_; 
v___x_58_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7));
return v___x_58_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___boxed(lean_object* v_x_59_){
_start:
{
uint8_t v_x_64__boxed_60_; lean_object* v_res_61_; 
v_x_64__boxed_60_ = lean_unbox(v_x_59_);
v_res_61_ = l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(v_x_64__boxed_60_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(uint8_t v_x_71_){
_start:
{
switch(v_x_71_)
{
case 0:
{
lean_object* v___x_72_; 
v___x_72_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1));
return v___x_72_;
}
case 1:
{
lean_object* v___x_73_; 
v___x_73_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3));
return v___x_73_;
}
default: 
{
lean_object* v___x_74_; 
v___x_74_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5));
return v___x_74_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___boxed(lean_object* v_x_75_){
_start:
{
uint8_t v_x_49__boxed_76_; lean_object* v_res_77_; 
v_x_49__boxed_76_ = lean_unbox(v_x_75_);
v_res_77_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(v_x_49__boxed_76_);
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(lean_object* v_a_78_, lean_object* v_a_79_){
_start:
{
if (lean_obj_tag(v_a_78_) == 0)
{
lean_object* v___x_80_; 
v___x_80_ = l_List_reverse___redArg(v_a_79_);
return v___x_80_;
}
else
{
lean_object* v_head_81_; lean_object* v_tail_82_; lean_object* v___x_84_; uint8_t v_isShared_85_; uint8_t v_isSharedCheck_106_; 
v_head_81_ = lean_ctor_get(v_a_78_, 0);
v_tail_82_ = lean_ctor_get(v_a_78_, 1);
v_isSharedCheck_106_ = !lean_is_exclusive(v_a_78_);
if (v_isSharedCheck_106_ == 0)
{
v___x_84_ = v_a_78_;
v_isShared_85_ = v_isSharedCheck_106_;
goto v_resetjp_83_;
}
else
{
lean_inc(v_tail_82_);
lean_inc(v_head_81_);
lean_dec(v_a_78_);
v___x_84_ = lean_box(0);
v_isShared_85_ = v_isSharedCheck_106_;
goto v_resetjp_83_;
}
v_resetjp_83_:
{
lean_object* v_fst_86_; lean_object* v_snd_87_; lean_object* v___x_89_; uint8_t v_isShared_90_; uint8_t v_isSharedCheck_105_; 
v_fst_86_ = lean_ctor_get(v_head_81_, 0);
v_snd_87_ = lean_ctor_get(v_head_81_, 1);
v_isSharedCheck_105_ = !lean_is_exclusive(v_head_81_);
if (v_isSharedCheck_105_ == 0)
{
v___x_89_ = v_head_81_;
v_isShared_90_ = v_isSharedCheck_105_;
goto v_resetjp_88_;
}
else
{
lean_inc(v_snd_87_);
lean_inc(v_fst_86_);
lean_dec(v_head_81_);
v___x_89_ = lean_box(0);
v_isShared_90_ = v_isSharedCheck_105_;
goto v_resetjp_88_;
}
v_resetjp_88_:
{
uint8_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_99_; 
v___x_91_ = 1;
v___x_92_ = l_Lean_Name_toString(v_fst_86_, v___x_91_);
v___x_93_ = lean_unsigned_to_nat(0u);
v___x_94_ = l_Lean_instReprDataValue_repr(v_snd_87_, v___x_93_);
v___x_95_ = l_Std_Format_defWidth;
v___x_96_ = l_Std_Format_pretty(v___x_94_, v___x_95_, v___x_93_, v___x_93_);
v___x_97_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
if (v_isShared_90_ == 0)
{
lean_ctor_set(v___x_89_, 1, v___x_97_);
lean_ctor_set(v___x_89_, 0, v___x_92_);
v___x_99_ = v___x_89_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v___x_92_);
lean_ctor_set(v_reuseFailAlloc_104_, 1, v___x_97_);
v___x_99_ = v_reuseFailAlloc_104_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
lean_object* v___x_101_; 
if (v_isShared_85_ == 0)
{
lean_ctor_set(v___x_84_, 1, v_a_79_);
lean_ctor_set(v___x_84_, 0, v___x_99_);
v___x_101_ = v___x_84_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_103_; 
v_reuseFailAlloc_103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_103_, 0, v___x_99_);
lean_ctor_set(v_reuseFailAlloc_103_, 1, v_a_79_);
v___x_101_ = v_reuseFailAlloc_103_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
v_a_78_ = v_tail_82_;
v_a_79_ = v___x_101_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_KVMap_toJson(lean_object* v_kvs_107_){
_start:
{
lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_108_ = lean_box(0);
v___x_109_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(v_kvs_107_, v___x_108_);
v___x_110_ = l_Lean_Json_mkObj(v___x_109_);
lean_dec(v___x_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(lean_object* v_a_111_, lean_object* v_b_112_, lean_object* v_x_113_){
_start:
{
if (lean_obj_tag(v_x_113_) == 0)
{
lean_dec(v_b_112_);
lean_dec(v_a_111_);
return v_x_113_;
}
else
{
lean_object* v_key_114_; lean_object* v_value_115_; lean_object* v_tail_116_; lean_object* v___x_118_; uint8_t v_isShared_119_; uint8_t v_isSharedCheck_128_; 
v_key_114_ = lean_ctor_get(v_x_113_, 0);
v_value_115_ = lean_ctor_get(v_x_113_, 1);
v_tail_116_ = lean_ctor_get(v_x_113_, 2);
v_isSharedCheck_128_ = !lean_is_exclusive(v_x_113_);
if (v_isSharedCheck_128_ == 0)
{
v___x_118_ = v_x_113_;
v_isShared_119_ = v_isSharedCheck_128_;
goto v_resetjp_117_;
}
else
{
lean_inc(v_tail_116_);
lean_inc(v_value_115_);
lean_inc(v_key_114_);
lean_dec(v_x_113_);
v___x_118_ = lean_box(0);
v_isShared_119_ = v_isSharedCheck_128_;
goto v_resetjp_117_;
}
v_resetjp_117_:
{
uint8_t v___x_120_; 
v___x_120_ = lean_name_eq(v_key_114_, v_a_111_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; lean_object* v___x_123_; 
v___x_121_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_111_, v_b_112_, v_tail_116_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 2, v___x_121_);
v___x_123_ = v___x_118_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v_key_114_);
lean_ctor_set(v_reuseFailAlloc_124_, 1, v_value_115_);
lean_ctor_set(v_reuseFailAlloc_124_, 2, v___x_121_);
v___x_123_ = v_reuseFailAlloc_124_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
return v___x_123_;
}
}
else
{
lean_object* v___x_126_; 
lean_dec(v_value_115_);
lean_dec(v_key_114_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 1, v_b_112_);
lean_ctor_set(v___x_118_, 0, v_a_111_);
v___x_126_ = v___x_118_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v_a_111_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v_b_112_);
lean_ctor_set(v_reuseFailAlloc_127_, 2, v_tail_116_);
v___x_126_ = v_reuseFailAlloc_127_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
return v___x_126_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_129_, lean_object* v_x_130_){
_start:
{
if (lean_obj_tag(v_x_130_) == 0)
{
return v_x_129_;
}
else
{
lean_object* v_key_131_; lean_object* v_value_132_; lean_object* v_tail_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_159_; 
v_key_131_ = lean_ctor_get(v_x_130_, 0);
v_value_132_ = lean_ctor_get(v_x_130_, 1);
v_tail_133_ = lean_ctor_get(v_x_130_, 2);
v_isSharedCheck_159_ = !lean_is_exclusive(v_x_130_);
if (v_isSharedCheck_159_ == 0)
{
v___x_135_ = v_x_130_;
v_isShared_136_ = v_isSharedCheck_159_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_tail_133_);
lean_inc(v_value_132_);
lean_inc(v_key_131_);
lean_dec(v_x_130_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_159_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
lean_object* v___x_137_; uint64_t v___y_139_; 
v___x_137_ = lean_array_get_size(v_x_129_);
if (lean_obj_tag(v_key_131_) == 0)
{
uint64_t v___x_157_; 
v___x_157_ = 1723ULL;
v___y_139_ = v___x_157_;
goto v___jp_138_;
}
else
{
uint64_t v_hash_158_; 
v_hash_158_ = lean_ctor_get_uint64(v_key_131_, sizeof(void*)*2);
v___y_139_ = v_hash_158_;
goto v___jp_138_;
}
v___jp_138_:
{
uint64_t v___x_140_; uint64_t v___x_141_; uint64_t v_fold_142_; uint64_t v___x_143_; uint64_t v___x_144_; uint64_t v___x_145_; size_t v___x_146_; size_t v___x_147_; size_t v___x_148_; size_t v___x_149_; size_t v___x_150_; lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_140_ = 32ULL;
v___x_141_ = lean_uint64_shift_right(v___y_139_, v___x_140_);
v_fold_142_ = lean_uint64_xor(v___y_139_, v___x_141_);
v___x_143_ = 16ULL;
v___x_144_ = lean_uint64_shift_right(v_fold_142_, v___x_143_);
v___x_145_ = lean_uint64_xor(v_fold_142_, v___x_144_);
v___x_146_ = lean_uint64_to_usize(v___x_145_);
v___x_147_ = lean_usize_of_nat(v___x_137_);
v___x_148_ = ((size_t)1ULL);
v___x_149_ = lean_usize_sub(v___x_147_, v___x_148_);
v___x_150_ = lean_usize_land(v___x_146_, v___x_149_);
v___x_151_ = lean_array_uget_borrowed(v_x_129_, v___x_150_);
lean_inc(v___x_151_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 2, v___x_151_);
v___x_153_ = v___x_135_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v_key_131_);
lean_ctor_set(v_reuseFailAlloc_156_, 1, v_value_132_);
lean_ctor_set(v_reuseFailAlloc_156_, 2, v___x_151_);
v___x_153_ = v_reuseFailAlloc_156_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
lean_object* v___x_154_; 
v___x_154_ = lean_array_uset(v_x_129_, v___x_150_, v___x_153_);
v_x_129_ = v___x_154_;
v_x_130_ = v_tail_133_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_160_, lean_object* v_source_161_, lean_object* v_target_162_){
_start:
{
size_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = lean_array_size(v_source_161_);
v___x_164_ = lean_usize_dec_lt(v_i_160_, v___x_163_);
if (v___x_164_ == 0)
{
lean_dec_ref(v_source_161_);
return v_target_162_;
}
else
{
lean_object* v_es_165_; lean_object* v___x_166_; lean_object* v_source_167_; lean_object* v_target_168_; size_t v___x_169_; size_t v___x_170_; 
v_es_165_ = lean_array_uget(v_source_161_, v_i_160_);
v___x_166_ = lean_box(0);
v_source_167_ = lean_array_uset(v_source_161_, v_i_160_, v___x_166_);
v_target_168_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_target_162_, v_es_165_);
v___x_169_ = ((size_t)1ULL);
v___x_170_ = lean_usize_add(v_i_160_, v___x_169_);
v_i_160_ = v___x_170_;
v_source_161_ = v_source_167_;
v_target_162_ = v_target_168_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(lean_object* v_i_172_, lean_object* v_source_173_, lean_object* v_target_174_){
_start:
{
uint8_t v___x_175_; 
v___x_175_ = lean_is_scalar(v_i_172_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; uint8_t v___x_177_; 
v___x_176_ = lean_array_get_size(v_source_173_);
v___x_177_ = lean_nat_dec_lt(v_i_172_, v___x_176_);
if (v___x_177_ == 0)
{
lean_dec_ref(v_source_173_);
lean_dec(v_i_172_);
return v_target_174_;
}
else
{
lean_object* v_es_178_; lean_object* v___x_179_; lean_object* v_source_180_; lean_object* v_target_181_; lean_object* v___x_182_; lean_object* v___x_183_; 
v_es_178_ = lean_array_fget(v_source_173_, v_i_172_);
v___x_179_ = lean_box(0);
v_source_180_ = lean_array_fset(v_source_173_, v_i_172_, v___x_179_);
v_target_181_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_target_174_, v_es_178_);
v___x_182_ = lean_unsigned_to_nat(1u);
v___x_183_ = lean_nat_add(v_i_172_, v___x_182_);
lean_dec(v_i_172_);
v_i_172_ = v___x_183_;
v_source_173_ = v_source_180_;
v_target_174_ = v_target_181_;
goto _start;
}
}
else
{
size_t v___x_185_; lean_object* v___x_186_; 
v___x_185_ = lean_usize_of_nat(v_i_172_);
lean_dec(v_i_172_);
v___x_186_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg___usize(v___x_185_, v_source_173_, v_target_174_);
return v___x_186_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_187_, lean_object* v_source_188_, lean_object* v_target_189_){
_start:
{
size_t v_i_boxed_190_; lean_object* v_res_191_; 
v_i_boxed_190_ = lean_unbox_usize(v_i_187_);
lean_dec(v_i_187_);
v_res_191_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_190_, v_source_188_, v_target_189_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(lean_object* v_data_192_){
_start:
{
lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v_nbuckets_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_193_ = lean_array_get_size(v_data_192_);
v___x_194_ = lean_unsigned_to_nat(2u);
v_nbuckets_195_ = lean_nat_mul(v___x_193_, v___x_194_);
v___x_196_ = lean_unsigned_to_nat(0u);
v___x_197_ = lean_box(0);
v___x_198_ = lean_mk_array(v_nbuckets_195_, v___x_197_);
v___x_199_ = lean_array_propagate_mark(v_data_192_, v___x_198_);
v___x_200_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v___x_196_, v_data_192_, v___x_199_);
return v___x_200_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(lean_object* v_a_201_, lean_object* v_x_202_){
_start:
{
if (lean_obj_tag(v_x_202_) == 0)
{
uint8_t v___x_203_; 
v___x_203_ = 0;
return v___x_203_;
}
else
{
lean_object* v_key_204_; lean_object* v_tail_205_; uint8_t v___x_206_; 
v_key_204_ = lean_ctor_get(v_x_202_, 0);
v_tail_205_ = lean_ctor_get(v_x_202_, 2);
v___x_206_ = lean_name_eq(v_key_204_, v_a_201_);
if (v___x_206_ == 0)
{
v_x_202_ = v_tail_205_;
goto _start;
}
else
{
return v___x_206_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg___boxed(lean_object* v_a_208_, lean_object* v_x_209_){
_start:
{
uint8_t v_res_210_; lean_object* v_r_211_; 
v_res_210_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_208_, v_x_209_);
lean_dec(v_x_209_);
lean_dec(v_a_208_);
v_r_211_ = lean_box(v_res_210_);
return v_r_211_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(lean_object* v_m_212_, lean_object* v_a_213_, lean_object* v_b_214_){
_start:
{
lean_object* v_size_215_; lean_object* v_buckets_216_; lean_object* v___x_218_; uint8_t v_isShared_219_; uint8_t v_isSharedCheck_262_; 
v_size_215_ = lean_ctor_get(v_m_212_, 0);
v_buckets_216_ = lean_ctor_get(v_m_212_, 1);
v_isSharedCheck_262_ = !lean_is_exclusive(v_m_212_);
if (v_isSharedCheck_262_ == 0)
{
v___x_218_ = v_m_212_;
v_isShared_219_ = v_isSharedCheck_262_;
goto v_resetjp_217_;
}
else
{
lean_inc(v_buckets_216_);
lean_inc(v_size_215_);
lean_dec(v_m_212_);
v___x_218_ = lean_box(0);
v_isShared_219_ = v_isSharedCheck_262_;
goto v_resetjp_217_;
}
v_resetjp_217_:
{
lean_object* v___x_220_; uint64_t v___y_222_; 
v___x_220_ = lean_array_get_size(v_buckets_216_);
if (lean_obj_tag(v_a_213_) == 0)
{
uint64_t v___x_260_; 
v___x_260_ = 1723ULL;
v___y_222_ = v___x_260_;
goto v___jp_221_;
}
else
{
uint64_t v_hash_261_; 
v_hash_261_ = lean_ctor_get_uint64(v_a_213_, sizeof(void*)*2);
v___y_222_ = v_hash_261_;
goto v___jp_221_;
}
v___jp_221_:
{
uint64_t v___x_223_; uint64_t v___x_224_; uint64_t v_fold_225_; uint64_t v___x_226_; uint64_t v___x_227_; uint64_t v___x_228_; size_t v___x_229_; size_t v___x_230_; size_t v___x_231_; size_t v___x_232_; size_t v___x_233_; lean_object* v_bkt_234_; uint8_t v___x_235_; 
v___x_223_ = 32ULL;
v___x_224_ = lean_uint64_shift_right(v___y_222_, v___x_223_);
v_fold_225_ = lean_uint64_xor(v___y_222_, v___x_224_);
v___x_226_ = 16ULL;
v___x_227_ = lean_uint64_shift_right(v_fold_225_, v___x_226_);
v___x_228_ = lean_uint64_xor(v_fold_225_, v___x_227_);
v___x_229_ = lean_uint64_to_usize(v___x_228_);
v___x_230_ = lean_usize_of_nat(v___x_220_);
v___x_231_ = ((size_t)1ULL);
v___x_232_ = lean_usize_sub(v___x_230_, v___x_231_);
v___x_233_ = lean_usize_land(v___x_229_, v___x_232_);
v_bkt_234_ = lean_array_uget_borrowed(v_buckets_216_, v___x_233_);
v___x_235_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_213_, v_bkt_234_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; lean_object* v_size_x27_237_; lean_object* v___x_238_; lean_object* v_buckets_x27_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; uint8_t v___x_245_; 
v___x_236_ = lean_unsigned_to_nat(1u);
v_size_x27_237_ = lean_nat_add(v_size_215_, v___x_236_);
lean_dec(v_size_215_);
lean_inc(v_bkt_234_);
v___x_238_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_238_, 0, v_a_213_);
lean_ctor_set(v___x_238_, 1, v_b_214_);
lean_ctor_set(v___x_238_, 2, v_bkt_234_);
v_buckets_x27_239_ = lean_array_uset(v_buckets_216_, v___x_233_, v___x_238_);
v___x_240_ = lean_unsigned_to_nat(4u);
v___x_241_ = lean_nat_mul(v_size_x27_237_, v___x_240_);
v___x_242_ = lean_unsigned_to_nat(3u);
v___x_243_ = lean_nat_div(v___x_241_, v___x_242_);
lean_dec(v___x_241_);
v___x_244_ = lean_array_get_size(v_buckets_x27_239_);
v___x_245_ = lean_nat_dec_le(v___x_243_, v___x_244_);
lean_dec(v___x_243_);
if (v___x_245_ == 0)
{
lean_object* v_val_246_; lean_object* v___x_248_; 
v_val_246_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_buckets_x27_239_);
if (v_isShared_219_ == 0)
{
lean_ctor_set(v___x_218_, 1, v_val_246_);
lean_ctor_set(v___x_218_, 0, v_size_x27_237_);
v___x_248_ = v___x_218_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_249_; 
v_reuseFailAlloc_249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_249_, 0, v_size_x27_237_);
lean_ctor_set(v_reuseFailAlloc_249_, 1, v_val_246_);
v___x_248_ = v_reuseFailAlloc_249_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
return v___x_248_;
}
}
else
{
lean_object* v___x_251_; 
if (v_isShared_219_ == 0)
{
lean_ctor_set(v___x_218_, 1, v_buckets_x27_239_);
lean_ctor_set(v___x_218_, 0, v_size_x27_237_);
v___x_251_ = v___x_218_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_252_; 
v_reuseFailAlloc_252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_252_, 0, v_size_x27_237_);
lean_ctor_set(v_reuseFailAlloc_252_, 1, v_buckets_x27_239_);
v___x_251_ = v_reuseFailAlloc_252_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
return v___x_251_;
}
}
}
else
{
lean_object* v___x_253_; lean_object* v_buckets_x27_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_258_; 
lean_inc(v_bkt_234_);
v___x_253_ = lean_box(0);
v_buckets_x27_254_ = lean_array_uset(v_buckets_216_, v___x_233_, v___x_253_);
v___x_255_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_213_, v_b_214_, v_bkt_234_);
v___x_256_ = lean_array_uset(v_buckets_x27_254_, v___x_233_, v___x_255_);
if (v_isShared_219_ == 0)
{
lean_ctor_set(v___x_218_, 1, v___x_256_);
v___x_258_ = v___x_218_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v_size_215_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v___x_256_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(lean_object* v_a_263_, lean_object* v_b_264_, lean_object* v_x_265_){
_start:
{
if (lean_obj_tag(v_x_265_) == 0)
{
lean_dec(v_b_264_);
lean_dec(v_a_263_);
return v_x_265_;
}
else
{
lean_object* v_key_266_; lean_object* v_value_267_; lean_object* v_tail_268_; lean_object* v___x_270_; uint8_t v_isShared_271_; uint8_t v_isSharedCheck_280_; 
v_key_266_ = lean_ctor_get(v_x_265_, 0);
v_value_267_ = lean_ctor_get(v_x_265_, 1);
v_tail_268_ = lean_ctor_get(v_x_265_, 2);
v_isSharedCheck_280_ = !lean_is_exclusive(v_x_265_);
if (v_isSharedCheck_280_ == 0)
{
v___x_270_ = v_x_265_;
v_isShared_271_ = v_isSharedCheck_280_;
goto v_resetjp_269_;
}
else
{
lean_inc(v_tail_268_);
lean_inc(v_value_267_);
lean_inc(v_key_266_);
lean_dec(v_x_265_);
v___x_270_ = lean_box(0);
v_isShared_271_ = v_isSharedCheck_280_;
goto v_resetjp_269_;
}
v_resetjp_269_:
{
uint8_t v___x_272_; 
v___x_272_ = lean_level_eq(v_key_266_, v_a_263_);
if (v___x_272_ == 0)
{
lean_object* v___x_273_; lean_object* v___x_275_; 
v___x_273_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_263_, v_b_264_, v_tail_268_);
if (v_isShared_271_ == 0)
{
lean_ctor_set(v___x_270_, 2, v___x_273_);
v___x_275_ = v___x_270_;
goto v_reusejp_274_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v_key_266_);
lean_ctor_set(v_reuseFailAlloc_276_, 1, v_value_267_);
lean_ctor_set(v_reuseFailAlloc_276_, 2, v___x_273_);
v___x_275_ = v_reuseFailAlloc_276_;
goto v_reusejp_274_;
}
v_reusejp_274_:
{
return v___x_275_;
}
}
else
{
lean_object* v___x_278_; 
lean_dec(v_value_267_);
lean_dec(v_key_266_);
if (v_isShared_271_ == 0)
{
lean_ctor_set(v___x_270_, 1, v_b_264_);
lean_ctor_set(v___x_270_, 0, v_a_263_);
v___x_278_ = v___x_270_;
goto v_reusejp_277_;
}
else
{
lean_object* v_reuseFailAlloc_279_; 
v_reuseFailAlloc_279_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_279_, 0, v_a_263_);
lean_ctor_set(v_reuseFailAlloc_279_, 1, v_b_264_);
lean_ctor_set(v_reuseFailAlloc_279_, 2, v_tail_268_);
v___x_278_ = v_reuseFailAlloc_279_;
goto v_reusejp_277_;
}
v_reusejp_277_:
{
return v___x_278_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(lean_object* v_x_281_, lean_object* v_x_282_){
_start:
{
if (lean_obj_tag(v_x_282_) == 0)
{
return v_x_281_;
}
else
{
lean_object* v_key_283_; lean_object* v_value_284_; lean_object* v_tail_285_; lean_object* v___x_287_; uint8_t v_isShared_288_; uint8_t v_isSharedCheck_308_; 
v_key_283_ = lean_ctor_get(v_x_282_, 0);
v_value_284_ = lean_ctor_get(v_x_282_, 1);
v_tail_285_ = lean_ctor_get(v_x_282_, 2);
v_isSharedCheck_308_ = !lean_is_exclusive(v_x_282_);
if (v_isSharedCheck_308_ == 0)
{
v___x_287_ = v_x_282_;
v_isShared_288_ = v_isSharedCheck_308_;
goto v_resetjp_286_;
}
else
{
lean_inc(v_tail_285_);
lean_inc(v_value_284_);
lean_inc(v_key_283_);
lean_dec(v_x_282_);
v___x_287_ = lean_box(0);
v_isShared_288_ = v_isSharedCheck_308_;
goto v_resetjp_286_;
}
v_resetjp_286_:
{
lean_object* v___x_289_; uint64_t v___x_290_; uint64_t v___x_291_; uint64_t v___x_292_; uint64_t v_fold_293_; uint64_t v___x_294_; uint64_t v___x_295_; uint64_t v___x_296_; size_t v___x_297_; size_t v___x_298_; size_t v___x_299_; size_t v___x_300_; size_t v___x_301_; lean_object* v___x_302_; lean_object* v___x_304_; 
v___x_289_ = lean_array_get_size(v_x_281_);
v___x_290_ = l_Lean_Level_hash(v_key_283_);
v___x_291_ = 32ULL;
v___x_292_ = lean_uint64_shift_right(v___x_290_, v___x_291_);
v_fold_293_ = lean_uint64_xor(v___x_290_, v___x_292_);
v___x_294_ = 16ULL;
v___x_295_ = lean_uint64_shift_right(v_fold_293_, v___x_294_);
v___x_296_ = lean_uint64_xor(v_fold_293_, v___x_295_);
v___x_297_ = lean_uint64_to_usize(v___x_296_);
v___x_298_ = lean_usize_of_nat(v___x_289_);
v___x_299_ = ((size_t)1ULL);
v___x_300_ = lean_usize_sub(v___x_298_, v___x_299_);
v___x_301_ = lean_usize_land(v___x_297_, v___x_300_);
v___x_302_ = lean_array_uget_borrowed(v_x_281_, v___x_301_);
lean_inc(v___x_302_);
if (v_isShared_288_ == 0)
{
lean_ctor_set(v___x_287_, 2, v___x_302_);
v___x_304_ = v___x_287_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v_key_283_);
lean_ctor_set(v_reuseFailAlloc_307_, 1, v_value_284_);
lean_ctor_set(v_reuseFailAlloc_307_, 2, v___x_302_);
v___x_304_ = v_reuseFailAlloc_307_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
lean_object* v___x_305_; 
v___x_305_ = lean_array_uset(v_x_281_, v___x_301_, v___x_304_);
v_x_281_ = v___x_305_;
v_x_282_ = v_tail_285_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg___usize(size_t v_i_309_, lean_object* v_source_310_, lean_object* v_target_311_){
_start:
{
size_t v___x_312_; uint8_t v___x_313_; 
v___x_312_ = lean_array_size(v_source_310_);
v___x_313_ = lean_usize_dec_lt(v_i_309_, v___x_312_);
if (v___x_313_ == 0)
{
lean_dec_ref(v_source_310_);
return v_target_311_;
}
else
{
lean_object* v_es_314_; lean_object* v___x_315_; lean_object* v_source_316_; lean_object* v_target_317_; size_t v___x_318_; size_t v___x_319_; 
v_es_314_ = lean_array_uget(v_source_310_, v_i_309_);
v___x_315_ = lean_box(0);
v_source_316_ = lean_array_uset(v_source_310_, v_i_309_, v___x_315_);
v_target_317_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_target_311_, v_es_314_);
v___x_318_ = ((size_t)1ULL);
v___x_319_ = lean_usize_add(v_i_309_, v___x_318_);
v_i_309_ = v___x_319_;
v_source_310_ = v_source_316_;
v_target_311_ = v_target_317_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(lean_object* v_i_321_, lean_object* v_source_322_, lean_object* v_target_323_){
_start:
{
uint8_t v___x_324_; 
v___x_324_ = lean_is_scalar(v_i_321_);
if (v___x_324_ == 0)
{
lean_object* v___x_325_; uint8_t v___x_326_; 
v___x_325_ = lean_array_get_size(v_source_322_);
v___x_326_ = lean_nat_dec_lt(v_i_321_, v___x_325_);
if (v___x_326_ == 0)
{
lean_dec_ref(v_source_322_);
lean_dec(v_i_321_);
return v_target_323_;
}
else
{
lean_object* v_es_327_; lean_object* v___x_328_; lean_object* v_source_329_; lean_object* v_target_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v_es_327_ = lean_array_fget(v_source_322_, v_i_321_);
v___x_328_ = lean_box(0);
v_source_329_ = lean_array_fset(v_source_322_, v_i_321_, v___x_328_);
v_target_330_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_target_323_, v_es_327_);
v___x_331_ = lean_unsigned_to_nat(1u);
v___x_332_ = lean_nat_add(v_i_321_, v___x_331_);
lean_dec(v_i_321_);
v_i_321_ = v___x_332_;
v_source_322_ = v_source_329_;
v_target_323_ = v_target_330_;
goto _start;
}
}
else
{
size_t v___x_334_; lean_object* v___x_335_; 
v___x_334_ = lean_usize_of_nat(v_i_321_);
lean_dec(v_i_321_);
v___x_335_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg___usize(v___x_334_, v_source_322_, v_target_323_);
return v___x_335_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg___usize___boxed(lean_object* v_i_336_, lean_object* v_source_337_, lean_object* v_target_338_){
_start:
{
size_t v_i_boxed_339_; lean_object* v_res_340_; 
v_i_boxed_339_ = lean_unbox_usize(v_i_336_);
lean_dec(v_i_336_);
v_res_340_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg___usize(v_i_boxed_339_, v_source_337_, v_target_338_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(lean_object* v_data_341_){
_start:
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v_nbuckets_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_342_ = lean_array_get_size(v_data_341_);
v___x_343_ = lean_unsigned_to_nat(2u);
v_nbuckets_344_ = lean_nat_mul(v___x_342_, v___x_343_);
v___x_345_ = lean_unsigned_to_nat(0u);
v___x_346_ = lean_box(0);
v___x_347_ = lean_mk_array(v_nbuckets_344_, v___x_346_);
v___x_348_ = lean_array_propagate_mark(v_data_341_, v___x_347_);
v___x_349_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v___x_345_, v_data_341_, v___x_348_);
return v___x_349_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(lean_object* v_a_350_, lean_object* v_x_351_){
_start:
{
if (lean_obj_tag(v_x_351_) == 0)
{
uint8_t v___x_352_; 
v___x_352_ = 0;
return v___x_352_;
}
else
{
lean_object* v_key_353_; lean_object* v_tail_354_; uint8_t v___x_355_; 
v_key_353_ = lean_ctor_get(v_x_351_, 0);
v_tail_354_ = lean_ctor_get(v_x_351_, 2);
v___x_355_ = lean_level_eq(v_key_353_, v_a_350_);
if (v___x_355_ == 0)
{
v_x_351_ = v_tail_354_;
goto _start;
}
else
{
return v___x_355_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg___boxed(lean_object* v_a_357_, lean_object* v_x_358_){
_start:
{
uint8_t v_res_359_; lean_object* v_r_360_; 
v_res_359_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_357_, v_x_358_);
lean_dec(v_x_358_);
lean_dec(v_a_357_);
v_r_360_ = lean_box(v_res_359_);
return v_r_360_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(lean_object* v_m_361_, lean_object* v_a_362_, lean_object* v_b_363_){
_start:
{
lean_object* v_size_364_; lean_object* v_buckets_365_; lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_408_; 
v_size_364_ = lean_ctor_get(v_m_361_, 0);
v_buckets_365_ = lean_ctor_get(v_m_361_, 1);
v_isSharedCheck_408_ = !lean_is_exclusive(v_m_361_);
if (v_isSharedCheck_408_ == 0)
{
v___x_367_ = v_m_361_;
v_isShared_368_ = v_isSharedCheck_408_;
goto v_resetjp_366_;
}
else
{
lean_inc(v_buckets_365_);
lean_inc(v_size_364_);
lean_dec(v_m_361_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_408_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
lean_object* v___x_369_; uint64_t v___x_370_; uint64_t v___x_371_; uint64_t v___x_372_; uint64_t v_fold_373_; uint64_t v___x_374_; uint64_t v___x_375_; uint64_t v___x_376_; size_t v___x_377_; size_t v___x_378_; size_t v___x_379_; size_t v___x_380_; size_t v___x_381_; lean_object* v_bkt_382_; uint8_t v___x_383_; 
v___x_369_ = lean_array_get_size(v_buckets_365_);
v___x_370_ = l_Lean_Level_hash(v_a_362_);
v___x_371_ = 32ULL;
v___x_372_ = lean_uint64_shift_right(v___x_370_, v___x_371_);
v_fold_373_ = lean_uint64_xor(v___x_370_, v___x_372_);
v___x_374_ = 16ULL;
v___x_375_ = lean_uint64_shift_right(v_fold_373_, v___x_374_);
v___x_376_ = lean_uint64_xor(v_fold_373_, v___x_375_);
v___x_377_ = lean_uint64_to_usize(v___x_376_);
v___x_378_ = lean_usize_of_nat(v___x_369_);
v___x_379_ = ((size_t)1ULL);
v___x_380_ = lean_usize_sub(v___x_378_, v___x_379_);
v___x_381_ = lean_usize_land(v___x_377_, v___x_380_);
v_bkt_382_ = lean_array_uget_borrowed(v_buckets_365_, v___x_381_);
v___x_383_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_362_, v_bkt_382_);
if (v___x_383_ == 0)
{
lean_object* v___x_384_; lean_object* v_size_x27_385_; lean_object* v___x_386_; lean_object* v_buckets_x27_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; uint8_t v___x_393_; 
v___x_384_ = lean_unsigned_to_nat(1u);
v_size_x27_385_ = lean_nat_add(v_size_364_, v___x_384_);
lean_dec(v_size_364_);
lean_inc(v_bkt_382_);
v___x_386_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_386_, 0, v_a_362_);
lean_ctor_set(v___x_386_, 1, v_b_363_);
lean_ctor_set(v___x_386_, 2, v_bkt_382_);
v_buckets_x27_387_ = lean_array_uset(v_buckets_365_, v___x_381_, v___x_386_);
v___x_388_ = lean_unsigned_to_nat(4u);
v___x_389_ = lean_nat_mul(v_size_x27_385_, v___x_388_);
v___x_390_ = lean_unsigned_to_nat(3u);
v___x_391_ = lean_nat_div(v___x_389_, v___x_390_);
lean_dec(v___x_389_);
v___x_392_ = lean_array_get_size(v_buckets_x27_387_);
v___x_393_ = lean_nat_dec_le(v___x_391_, v___x_392_);
lean_dec(v___x_391_);
if (v___x_393_ == 0)
{
lean_object* v_val_394_; lean_object* v___x_396_; 
v_val_394_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_buckets_x27_387_);
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 1, v_val_394_);
lean_ctor_set(v___x_367_, 0, v_size_x27_385_);
v___x_396_ = v___x_367_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v_size_x27_385_);
lean_ctor_set(v_reuseFailAlloc_397_, 1, v_val_394_);
v___x_396_ = v_reuseFailAlloc_397_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
return v___x_396_;
}
}
else
{
lean_object* v___x_399_; 
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 1, v_buckets_x27_387_);
lean_ctor_set(v___x_367_, 0, v_size_x27_385_);
v___x_399_ = v___x_367_;
goto v_reusejp_398_;
}
else
{
lean_object* v_reuseFailAlloc_400_; 
v_reuseFailAlloc_400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_400_, 0, v_size_x27_385_);
lean_ctor_set(v_reuseFailAlloc_400_, 1, v_buckets_x27_387_);
v___x_399_ = v_reuseFailAlloc_400_;
goto v_reusejp_398_;
}
v_reusejp_398_:
{
return v___x_399_;
}
}
}
else
{
lean_object* v___x_401_; lean_object* v_buckets_x27_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_406_; 
lean_inc(v_bkt_382_);
v___x_401_ = lean_box(0);
v_buckets_x27_402_ = lean_array_uset(v_buckets_365_, v___x_381_, v___x_401_);
v___x_403_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_362_, v_b_363_, v_bkt_382_);
v___x_404_ = lean_array_uset(v_buckets_x27_402_, v___x_381_, v___x_403_);
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 1, v___x_404_);
v___x_406_ = v___x_367_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_407_; 
v_reuseFailAlloc_407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_407_, 0, v_size_364_);
lean_ctor_set(v_reuseFailAlloc_407_, 1, v___x_404_);
v___x_406_ = v_reuseFailAlloc_407_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
return v___x_406_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v___x_409_ = lean_box(0);
v___x_410_ = lean_unsigned_to_nat(524288u);
v___x_411_ = lean_mk_array(v___x_410_, v___x_409_);
return v___x_411_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_412_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__0, &l_LeanExport_M_run___redArg___closed__0_once, _init_l_LeanExport_M_run___redArg___closed__0);
v___x_413_ = lean_unsigned_to_nat(0u);
v___x_414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_414_, 0, v___x_413_);
lean_ctor_set(v___x_414_, 1, v___x_412_);
return v___x_414_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__2(void){
_start:
{
lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; 
v___x_415_ = lean_unsigned_to_nat(0u);
v___x_416_ = lean_box(0);
v___x_417_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__1, &l_LeanExport_M_run___redArg___closed__1_once, _init_l_LeanExport_M_run___redArg___closed__1);
v___x_418_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v___x_417_, v___x_416_, v___x_415_);
return v___x_418_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__3(void){
_start:
{
lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; 
v___x_419_ = lean_box(0);
v___x_420_ = lean_unsigned_to_nat(2048u);
v___x_421_ = lean_mk_array(v___x_420_, v___x_419_);
return v___x_421_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__4(void){
_start:
{
lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; 
v___x_422_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__3, &l_LeanExport_M_run___redArg___closed__3_once, _init_l_LeanExport_M_run___redArg___closed__3);
v___x_423_ = lean_unsigned_to_nat(0u);
v___x_424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_424_, 0, v___x_423_);
lean_ctor_set(v___x_424_, 1, v___x_422_);
return v___x_424_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__5(void){
_start:
{
lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_425_ = lean_unsigned_to_nat(0u);
v___x_426_ = lean_box(0);
v___x_427_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__4, &l_LeanExport_M_run___redArg___closed__4_once, _init_l_LeanExport_M_run___redArg___closed__4);
v___x_428_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v___x_427_, v___x_426_, v___x_425_);
return v___x_428_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__6(void){
_start:
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_429_ = lean_box(0);
v___x_430_ = lean_unsigned_to_nat(16777216u);
v___x_431_ = lean_mk_array(v___x_430_, v___x_429_);
return v___x_431_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__7(void){
_start:
{
lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_432_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__6, &l_LeanExport_M_run___redArg___closed__6_once, _init_l_LeanExport_M_run___redArg___closed__6);
v___x_433_ = lean_unsigned_to_nat(0u);
v___x_434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_434_, 0, v___x_433_);
lean_ctor_set(v___x_434_, 1, v___x_432_);
return v___x_434_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__8(void){
_start:
{
lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_435_ = lean_box(0);
v___x_436_ = lean_unsigned_to_nat(16u);
v___x_437_ = lean_mk_array(v___x_436_, v___x_435_);
return v___x_437_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__9(void){
_start:
{
lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_438_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__8, &l_LeanExport_M_run___redArg___closed__8_once, _init_l_LeanExport_M_run___redArg___closed__8);
v___x_439_ = lean_unsigned_to_nat(0u);
v___x_440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_440_, 0, v___x_439_);
lean_ctor_set(v___x_440_, 1, v___x_438_);
return v___x_440_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__10(void){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_441_ = lean_box(0);
v___x_442_ = lean_unsigned_to_nat(262144u);
v___x_443_ = lean_mk_array(v___x_442_, v___x_441_);
return v___x_443_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__11(void){
_start:
{
lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
v___x_444_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__10, &l_LeanExport_M_run___redArg___closed__10_once, _init_l_LeanExport_M_run___redArg___closed__10);
v___x_445_ = lean_unsigned_to_nat(0u);
v___x_446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_446_, 0, v___x_445_);
lean_ctor_set(v___x_446_, 1, v___x_444_);
return v___x_446_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__12(void){
_start:
{
lean_object* v___x_447_; uint8_t v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; 
v___x_447_ = lean_box(1);
v___x_448_ = 0;
v___x_449_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__11, &l_LeanExport_M_run___redArg___closed__11_once, _init_l_LeanExport_M_run___redArg___closed__11);
v___x_450_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__9, &l_LeanExport_M_run___redArg___closed__9_once, _init_l_LeanExport_M_run___redArg___closed__9);
v___x_451_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__7, &l_LeanExport_M_run___redArg___closed__7_once, _init_l_LeanExport_M_run___redArg___closed__7);
v___x_452_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__5, &l_LeanExport_M_run___redArg___closed__5_once, _init_l_LeanExport_M_run___redArg___closed__5);
v___x_453_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__2, &l_LeanExport_M_run___redArg___closed__2_once, _init_l_LeanExport_M_run___redArg___closed__2);
v___x_454_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_454_, 0, v___x_453_);
lean_ctor_set(v___x_454_, 1, v___x_452_);
lean_ctor_set(v___x_454_, 2, v___x_451_);
lean_ctor_set(v___x_454_, 3, v___x_450_);
lean_ctor_set(v___x_454_, 4, v___x_449_);
lean_ctor_set(v___x_454_, 5, v___x_447_);
lean_ctor_set_uint8(v___x_454_, sizeof(void*)*6, v___x_448_);
lean_ctor_set_uint8(v___x_454_, sizeof(void*)*6 + 1, v___x_448_);
lean_ctor_set_uint8(v___x_454_, sizeof(void*)*6 + 2, v___x_448_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg(lean_object* v_env_455_, lean_object* v_act_456_){
_start:
{
lean_object* v___x_458_; lean_object* v___x_459_; 
v___x_458_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__12, &l_LeanExport_M_run___redArg___closed__12_once, _init_l_LeanExport_M_run___redArg___closed__12);
v___x_459_ = lean_apply_3(v_act_456_, v_env_455_, v___x_458_, lean_box(0));
if (lean_obj_tag(v___x_459_) == 0)
{
lean_object* v_a_460_; lean_object* v___x_462_; uint8_t v_isShared_463_; uint8_t v_isSharedCheck_468_; 
v_a_460_ = lean_ctor_get(v___x_459_, 0);
v_isSharedCheck_468_ = !lean_is_exclusive(v___x_459_);
if (v_isSharedCheck_468_ == 0)
{
v___x_462_ = v___x_459_;
v_isShared_463_ = v_isSharedCheck_468_;
goto v_resetjp_461_;
}
else
{
lean_inc(v_a_460_);
lean_dec(v___x_459_);
v___x_462_ = lean_box(0);
v_isShared_463_ = v_isSharedCheck_468_;
goto v_resetjp_461_;
}
v_resetjp_461_:
{
lean_object* v_fst_464_; lean_object* v___x_466_; 
v_fst_464_ = lean_ctor_get(v_a_460_, 0);
lean_inc(v_fst_464_);
lean_dec(v_a_460_);
if (v_isShared_463_ == 0)
{
lean_ctor_set(v___x_462_, 0, v_fst_464_);
v___x_466_ = v___x_462_;
goto v_reusejp_465_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v_fst_464_);
v___x_466_ = v_reuseFailAlloc_467_;
goto v_reusejp_465_;
}
v_reusejp_465_:
{
return v___x_466_;
}
}
}
else
{
lean_object* v_a_469_; lean_object* v___x_471_; uint8_t v_isShared_472_; uint8_t v_isSharedCheck_476_; 
v_a_469_ = lean_ctor_get(v___x_459_, 0);
v_isSharedCheck_476_ = !lean_is_exclusive(v___x_459_);
if (v_isSharedCheck_476_ == 0)
{
v___x_471_ = v___x_459_;
v_isShared_472_ = v_isSharedCheck_476_;
goto v_resetjp_470_;
}
else
{
lean_inc(v_a_469_);
lean_dec(v___x_459_);
v___x_471_ = lean_box(0);
v_isShared_472_ = v_isSharedCheck_476_;
goto v_resetjp_470_;
}
v_resetjp_470_:
{
lean_object* v___x_474_; 
if (v_isShared_472_ == 0)
{
v___x_474_ = v___x_471_;
goto v_reusejp_473_;
}
else
{
lean_object* v_reuseFailAlloc_475_; 
v_reuseFailAlloc_475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_475_, 0, v_a_469_);
v___x_474_ = v_reuseFailAlloc_475_;
goto v_reusejp_473_;
}
v_reusejp_473_:
{
return v___x_474_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg___boxed(lean_object* v_env_477_, lean_object* v_act_478_, lean_object* v_a_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l_LeanExport_M_run___redArg(v_env_477_, v_act_478_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run(lean_object* v_00_u03b1_481_, lean_object* v_env_482_, lean_object* v_act_483_){
_start:
{
lean_object* v___x_485_; 
v___x_485_ = l_LeanExport_M_run___redArg(v_env_482_, v_act_483_);
return v___x_485_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___boxed(lean_object* v_00_u03b1_486_, lean_object* v_env_487_, lean_object* v_act_488_, lean_object* v_a_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l_LeanExport_M_run(v_00_u03b1_486_, v_env_487_, v_act_488_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0(lean_object* v_00_u03b2_491_, lean_object* v_m_492_, lean_object* v_a_493_, lean_object* v_b_494_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_m_492_, v_a_493_, v_b_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1(lean_object* v_00_u03b2_496_, lean_object* v_m_497_, lean_object* v_a_498_, lean_object* v_b_499_){
_start:
{
lean_object* v___x_500_; 
v___x_500_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_m_497_, v_a_498_, v_b_499_);
return v___x_500_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(lean_object* v_00_u03b2_501_, lean_object* v_a_502_, lean_object* v_x_503_){
_start:
{
uint8_t v___x_504_; 
v___x_504_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_502_, v_x_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___boxed(lean_object* v_00_u03b2_505_, lean_object* v_a_506_, lean_object* v_x_507_){
_start:
{
uint8_t v_res_508_; lean_object* v_r_509_; 
v_res_508_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(v_00_u03b2_505_, v_a_506_, v_x_507_);
lean_dec(v_x_507_);
lean_dec(v_a_506_);
v_r_509_ = lean_box(v_res_508_);
return v_r_509_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1(lean_object* v_00_u03b2_510_, lean_object* v_data_511_){
_start:
{
lean_object* v___x_512_; 
v___x_512_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_data_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2(lean_object* v_00_u03b2_513_, lean_object* v_a_514_, lean_object* v_b_515_, lean_object* v_x_516_){
_start:
{
lean_object* v___x_517_; 
v___x_517_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_514_, v_b_515_, v_x_516_);
return v___x_517_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(lean_object* v_00_u03b2_518_, lean_object* v_a_519_, lean_object* v_x_520_){
_start:
{
uint8_t v___x_521_; 
v___x_521_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_519_, v_x_520_);
return v___x_521_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___boxed(lean_object* v_00_u03b2_522_, lean_object* v_a_523_, lean_object* v_x_524_){
_start:
{
uint8_t v_res_525_; lean_object* v_r_526_; 
v_res_525_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(v_00_u03b2_522_, v_a_523_, v_x_524_);
lean_dec(v_x_524_);
lean_dec(v_a_523_);
v_r_526_ = lean_box(v_res_525_);
return v_r_526_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5(lean_object* v_00_u03b2_527_, lean_object* v_data_528_){
_start:
{
lean_object* v___x_529_; 
v___x_529_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_data_528_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6(lean_object* v_00_u03b2_530_, lean_object* v_a_531_, lean_object* v_b_532_, lean_object* v_x_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_531_, v_b_532_, v_x_533_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_535_, lean_object* v_i_536_, lean_object* v_source_537_, lean_object* v_target_538_){
_start:
{
lean_object* v___x_539_; 
v___x_539_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v_i_536_, v_source_537_, v_target_538_);
return v___x_539_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7(lean_object* v_00_u03b2_540_, lean_object* v_i_541_, lean_object* v_source_542_, lean_object* v_target_543_){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v_i_541_, v_source_542_, v_target_543_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_545_, lean_object* v_x_546_, lean_object* v_x_547_){
_start:
{
lean_object* v___x_548_; 
v___x_548_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_x_546_, v_x_547_);
return v___x_548_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9(lean_object* v_00_u03b2_549_, lean_object* v_x_550_, lean_object* v_x_551_){
_start:
{
lean_object* v___x_552_; 
v___x_552_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_x_550_, v_x_551_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg___lam__0(lean_object* v_name_553_, lean_object* v_x_554_){
_start:
{
if (lean_obj_tag(v_x_554_) == 0)
{
lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_555_ = l_Lean_NameSet_empty;
v___x_556_ = l_Lean_NameSet_insert(v___x_555_, v_name_553_);
v___x_557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_557_, 0, v___x_556_);
return v___x_557_;
}
else
{
lean_object* v_val_558_; lean_object* v___x_560_; uint8_t v_isShared_561_; uint8_t v_isSharedCheck_566_; 
v_val_558_ = lean_ctor_get(v_x_554_, 0);
v_isSharedCheck_566_ = !lean_is_exclusive(v_x_554_);
if (v_isSharedCheck_566_ == 0)
{
v___x_560_ = v_x_554_;
v_isShared_561_ = v_isSharedCheck_566_;
goto v_resetjp_559_;
}
else
{
lean_inc(v_val_558_);
lean_dec(v_x_554_);
v___x_560_ = lean_box(0);
v_isShared_561_ = v_isSharedCheck_566_;
goto v_resetjp_559_;
}
v_resetjp_559_:
{
lean_object* v___x_562_; lean_object* v___x_564_; 
v___x_562_ = l_Lean_NameSet_insert(v_val_558_, v_name_553_);
if (v_isShared_561_ == 0)
{
lean_ctor_set(v___x_560_, 0, v___x_562_);
v___x_564_ = v___x_560_;
goto v_reusejp_563_;
}
else
{
lean_object* v_reuseFailAlloc_565_; 
v_reuseFailAlloc_565_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_565_, 0, v___x_562_);
v___x_564_ = v_reuseFailAlloc_565_;
goto v_reusejp_563_;
}
v_reusejp_563_:
{
return v___x_564_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg(lean_object* v_name_567_, lean_object* v_levelParams_568_, lean_object* v_type_569_, lean_object* v_all_570_, lean_object* v_numParams_571_, lean_object* v_numIndices_572_, lean_object* v_numMotives_573_, lean_object* v_numMinors_574_, lean_object* v_rules_575_, uint8_t v_k_576_, uint8_t v_isUnsafe_577_, lean_object* v_k_578_, lean_object* v_t_579_){
_start:
{
if (lean_obj_tag(v_t_579_) == 0)
{
lean_object* v_size_580_; lean_object* v_k_581_; lean_object* v_v_582_; lean_object* v_l_583_; lean_object* v_r_584_; lean_object* v___x_586_; uint8_t v_isShared_587_; uint8_t v_isSharedCheck_599_; 
v_size_580_ = lean_ctor_get(v_t_579_, 0);
v_k_581_ = lean_ctor_get(v_t_579_, 1);
v_v_582_ = lean_ctor_get(v_t_579_, 2);
v_l_583_ = lean_ctor_get(v_t_579_, 3);
v_r_584_ = lean_ctor_get(v_t_579_, 4);
v_isSharedCheck_599_ = !lean_is_exclusive(v_t_579_);
if (v_isSharedCheck_599_ == 0)
{
v___x_586_ = v_t_579_;
v_isShared_587_ = v_isSharedCheck_599_;
goto v_resetjp_585_;
}
else
{
lean_inc(v_r_584_);
lean_inc(v_l_583_);
lean_inc(v_v_582_);
lean_inc(v_k_581_);
lean_inc(v_size_580_);
lean_dec(v_t_579_);
v___x_586_ = lean_box(0);
v_isShared_587_ = v_isSharedCheck_599_;
goto v_resetjp_585_;
}
v_resetjp_585_:
{
uint8_t v___x_588_; 
v___x_588_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_578_, v_k_581_);
switch(v___x_588_)
{
case 0:
{
lean_object* v_impl_589_; lean_object* v___x_590_; 
lean_del_object(v___x_586_);
lean_dec(v_size_580_);
v_impl_589_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg(v_name_567_, v_levelParams_568_, v_type_569_, v_all_570_, v_numParams_571_, v_numIndices_572_, v_numMotives_573_, v_numMinors_574_, v_rules_575_, v_k_576_, v_isUnsafe_577_, v_k_578_, v_l_583_);
v___x_590_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_581_, v_v_582_, v_impl_589_, v_r_584_);
return v___x_590_;
}
case 1:
{
lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v_val_593_; lean_object* v___x_595_; 
lean_dec(v_k_581_);
v___x_591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_591_, 0, v_v_582_);
v___x_592_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg___lam__0(v_name_567_, v___x_591_);
v_val_593_ = lean_ctor_get(v___x_592_, 0);
lean_inc(v_val_593_);
lean_dec(v___x_592_);
if (v_isShared_587_ == 0)
{
lean_ctor_set(v___x_586_, 2, v_val_593_);
lean_ctor_set(v___x_586_, 1, v_k_578_);
v___x_595_ = v___x_586_;
goto v_reusejp_594_;
}
else
{
lean_object* v_reuseFailAlloc_596_; 
v_reuseFailAlloc_596_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_596_, 0, v_size_580_);
lean_ctor_set(v_reuseFailAlloc_596_, 1, v_k_578_);
lean_ctor_set(v_reuseFailAlloc_596_, 2, v_val_593_);
lean_ctor_set(v_reuseFailAlloc_596_, 3, v_l_583_);
lean_ctor_set(v_reuseFailAlloc_596_, 4, v_r_584_);
v___x_595_ = v_reuseFailAlloc_596_;
goto v_reusejp_594_;
}
v_reusejp_594_:
{
return v___x_595_;
}
}
default: 
{
lean_object* v_impl_597_; lean_object* v___x_598_; 
lean_del_object(v___x_586_);
lean_dec(v_size_580_);
v_impl_597_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg(v_name_567_, v_levelParams_568_, v_type_569_, v_all_570_, v_numParams_571_, v_numIndices_572_, v_numMotives_573_, v_numMinors_574_, v_rules_575_, v_k_576_, v_isUnsafe_577_, v_k_578_, v_r_584_);
v___x_598_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_581_, v_v_582_, v_l_583_, v_impl_597_);
return v___x_598_;
}
}
}
}
else
{
lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v_val_602_; lean_object* v___x_603_; lean_object* v___x_604_; 
v___x_600_ = lean_box(0);
v___x_601_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg___lam__0(v_name_567_, v___x_600_);
v_val_602_ = lean_ctor_get(v___x_601_, 0);
lean_inc(v_val_602_);
lean_dec(v___x_601_);
v___x_603_ = lean_unsigned_to_nat(1u);
v___x_604_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_604_, 0, v___x_603_);
lean_ctor_set(v___x_604_, 1, v_k_578_);
lean_ctor_set(v___x_604_, 2, v_val_602_);
lean_ctor_set(v___x_604_, 3, v_t_579_);
lean_ctor_set(v___x_604_, 4, v_t_579_);
return v___x_604_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg___boxed(lean_object* v_name_605_, lean_object* v_levelParams_606_, lean_object* v_type_607_, lean_object* v_all_608_, lean_object* v_numParams_609_, lean_object* v_numIndices_610_, lean_object* v_numMotives_611_, lean_object* v_numMinors_612_, lean_object* v_rules_613_, lean_object* v_k_614_, lean_object* v_isUnsafe_615_, lean_object* v_k_616_, lean_object* v_t_617_){
_start:
{
uint8_t v_k_boxed_618_; uint8_t v_isUnsafe_boxed_619_; lean_object* v_res_620_; 
v_k_boxed_618_ = lean_unbox(v_k_614_);
v_isUnsafe_boxed_619_ = lean_unbox(v_isUnsafe_615_);
v_res_620_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg(v_name_605_, v_levelParams_606_, v_type_607_, v_all_608_, v_numParams_609_, v_numIndices_610_, v_numMotives_611_, v_numMinors_612_, v_rules_613_, v_k_boxed_618_, v_isUnsafe_boxed_619_, v_k_616_, v_t_617_);
lean_dec(v_rules_613_);
lean_dec(v_numMinors_612_);
lean_dec(v_numMotives_611_);
lean_dec(v_numIndices_610_);
lean_dec(v_numParams_609_);
lean_dec(v_all_608_);
lean_dec_ref(v_type_607_);
lean_dec(v_levelParams_606_);
return v_res_620_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(lean_object* v_val_621_, lean_object* v_as_x27_622_, lean_object* v_b_623_, lean_object* v___y_624_){
_start:
{
if (lean_obj_tag(v_as_x27_622_) == 0)
{
lean_object* v___x_626_; lean_object* v___x_627_; 
lean_dec_ref(v_val_621_);
v___x_626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_626_, 0, v_b_623_);
lean_ctor_set(v___x_626_, 1, v___y_624_);
v___x_627_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_627_, 0, v___x_626_);
return v___x_627_;
}
else
{
lean_object* v___f_628_; lean_object* v_head_629_; lean_object* v_tail_630_; lean_object* v___f_631_; lean_object* v___f_632_; lean_object* v___f_633_; lean_object* v___f_634_; lean_object* v___f_635_; lean_object* v___f_636_; uint8_t v___f_637_; uint8_t v___f_638_; lean_object* v___f_639_; lean_object* v___f_640_; lean_object* v___f_641_; lean_object* v___x_642_; 
v___f_628_ = lean_ctor_get(v_val_621_, 0);
v_head_629_ = lean_ctor_get(v_as_x27_622_, 0);
v_tail_630_ = lean_ctor_get(v_as_x27_622_, 1);
v___f_631_ = lean_ctor_get(v_val_621_, 1);
v___f_632_ = lean_ctor_get(v_val_621_, 2);
v___f_633_ = lean_ctor_get(v_val_621_, 3);
v___f_634_ = lean_ctor_get(v_val_621_, 4);
v___f_635_ = lean_ctor_get(v_val_621_, 5);
v___f_636_ = lean_ctor_get(v_val_621_, 6);
v___f_637_ = lean_ctor_get_uint8(v_val_621_, sizeof(void*)*7);
v___f_638_ = lean_ctor_get_uint8(v_val_621_, sizeof(void*)*7 + 1);
v___f_639_ = lean_ctor_get(v___f_628_, 0);
v___f_640_ = lean_ctor_get(v___f_628_, 1);
v___f_641_ = lean_ctor_get(v___f_628_, 2);
lean_inc(v_head_629_);
lean_inc(v___f_639_);
v___x_642_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg(v___f_639_, v___f_640_, v___f_641_, v___f_631_, v___f_632_, v___f_633_, v___f_634_, v___f_635_, v___f_636_, v___f_637_, v___f_638_, v_head_629_, v_b_623_);
v_as_x27_622_ = v_tail_630_;
v_b_623_ = v___x_642_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg___boxed(lean_object* v_val_644_, lean_object* v_as_x27_645_, lean_object* v_b_646_, lean_object* v___y_647_, lean_object* v___y_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_644_, v_as_x27_645_, v_b_646_, v___y_647_);
lean_dec(v_as_x27_645_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0(lean_object* v_n_650_, lean_object* v_v_651_, lean_object* v___y_652_, lean_object* v___y_653_, lean_object* v___y_654_){
_start:
{
lean_object* v_a_657_; lean_object* v_snd_658_; 
if (lean_obj_tag(v_v_651_) == 7)
{
lean_object* v_val_664_; lean_object* v_all_665_; lean_object* v___x_666_; lean_object* v_a_667_; lean_object* v_fst_668_; lean_object* v_snd_669_; 
v_val_664_ = lean_ctor_get(v_v_651_, 0);
lean_inc_ref(v_val_664_);
lean_dec_ref_known(v_v_651_, 1);
v_all_665_ = lean_ctor_get(v_val_664_, 1);
lean_inc(v_all_665_);
v___x_666_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_664_, v_all_665_, v___y_652_, v___y_654_);
lean_dec(v_all_665_);
v_a_667_ = lean_ctor_get(v___x_666_, 0);
lean_inc(v_a_667_);
lean_dec_ref(v___x_666_);
v_fst_668_ = lean_ctor_get(v_a_667_, 0);
lean_inc(v_fst_668_);
v_snd_669_ = lean_ctor_get(v_a_667_, 1);
lean_inc(v_snd_669_);
lean_dec(v_a_667_);
v_a_657_ = v_fst_668_;
v_snd_658_ = v_snd_669_;
goto v___jp_656_;
}
else
{
lean_dec_ref(v_v_651_);
v_a_657_ = v___y_652_;
v_snd_658_ = v___y_654_;
goto v___jp_656_;
}
v___jp_656_:
{
lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; 
v___x_659_ = lean_box(0);
v___x_660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_660_, 0, v___x_659_);
lean_ctor_set(v___x_660_, 1, v_a_657_);
v___x_661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_661_, 0, v___x_660_);
v___x_662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_662_, 0, v___x_661_);
lean_ctor_set(v___x_662_, 1, v_snd_658_);
v___x_663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_663_, 0, v___x_662_);
return v___x_663_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0___boxed(lean_object* v_n_670_, lean_object* v_v_671_, lean_object* v___y_672_, lean_object* v___y_673_, lean_object* v___y_674_, lean_object* v___y_675_){
_start:
{
lean_object* v_res_676_; 
v_res_676_ = l_LeanExport_initState___lam__0(v_n_670_, v_v_671_, v___y_672_, v___y_673_, v___y_674_);
lean_dec_ref(v___y_673_);
lean_dec(v_n_670_);
return v_res_676_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__2(lean_object* v_x_678_){
_start:
{
if (lean_obj_tag(v_x_678_) == 0)
{
uint8_t v___x_679_; 
v___x_679_ = 0;
return v___x_679_;
}
else
{
lean_object* v_head_680_; lean_object* v_tail_681_; lean_object* v___x_682_; uint8_t v___x_683_; 
v_head_680_ = lean_ctor_get(v_x_678_, 0);
v_tail_681_ = lean_ctor_get(v_x_678_, 1);
v___x_682_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__2___closed__0));
v___x_683_ = lean_string_dec_eq(v_head_680_, v___x_682_);
if (v___x_683_ == 0)
{
v_x_678_ = v_tail_681_;
goto _start;
}
else
{
return v___x_683_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__2___boxed(lean_object* v_x_685_){
_start:
{
uint8_t v_res_686_; lean_object* v_r_687_; 
v_res_686_ = l_List_any___at___00LeanExport_initState_spec__2(v_x_685_);
lean_dec(v_x_685_);
v_r_687_ = lean_box(v_res_686_);
return v_r_687_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__0(lean_object* v_x_689_){
_start:
{
if (lean_obj_tag(v_x_689_) == 0)
{
uint8_t v___x_690_; 
v___x_690_ = 0;
return v___x_690_;
}
else
{
lean_object* v_head_691_; lean_object* v_tail_692_; lean_object* v___x_693_; uint8_t v___x_694_; 
v_head_691_ = lean_ctor_get(v_x_689_, 0);
v_tail_692_ = lean_ctor_get(v_x_689_, 1);
v___x_693_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__0___closed__0));
v___x_694_ = lean_string_dec_eq(v_head_691_, v___x_693_);
if (v___x_694_ == 0)
{
v_x_689_ = v_tail_692_;
goto _start;
}
else
{
return v___x_694_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__0___boxed(lean_object* v_x_696_){
_start:
{
uint8_t v_res_697_; lean_object* v_r_698_; 
v_res_697_ = l_List_any___at___00LeanExport_initState_spec__0(v_x_696_);
lean_dec(v_x_696_);
v_r_698_ = lean_box(v_res_697_);
return v_r_698_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(lean_object* v_t_699_, lean_object* v_f_700_, lean_object* v_init_701_, lean_object* v___y_702_, lean_object* v___y_703_, lean_object* v___y_704_){
_start:
{
switch(lean_obj_tag(v_t_699_))
{
case 0:
{
lean_object* v_key_706_; lean_object* v_val_707_; lean_object* v___x_708_; 
v_key_706_ = lean_ctor_get(v_t_699_, 0);
lean_inc(v_key_706_);
v_val_707_ = lean_ctor_get(v_t_699_, 1);
lean_inc(v_val_707_);
lean_dec_ref_known(v_t_699_, 2);
lean_inc_ref(v___y_703_);
v___x_708_ = lean_apply_7(v_f_700_, v_init_701_, v_key_706_, v_val_707_, v___y_702_, v___y_703_, v___y_704_, lean_box(0));
return v___x_708_;
}
case 1:
{
lean_object* v_children_709_; lean_object* v___x_711_; uint8_t v_isShared_712_; uint8_t v_isSharedCheck_725_; 
v_children_709_ = lean_ctor_get(v_t_699_, 1);
v_isSharedCheck_725_ = !lean_is_exclusive(v_t_699_);
if (v_isSharedCheck_725_ == 0)
{
lean_object* v_unused_726_; 
v_unused_726_ = lean_ctor_get(v_t_699_, 0);
lean_dec(v_unused_726_);
v___x_711_ = v_t_699_;
v_isShared_712_ = v_isSharedCheck_725_;
goto v_resetjp_710_;
}
else
{
lean_inc(v_children_709_);
lean_dec(v_t_699_);
v___x_711_ = lean_box(0);
v_isShared_712_ = v_isSharedCheck_725_;
goto v_resetjp_710_;
}
v_resetjp_710_:
{
lean_object* v___x_713_; lean_object* v___x_714_; uint8_t v___x_715_; 
v___x_713_ = lean_unsigned_to_nat(0u);
v___x_714_ = lean_array_get_size(v_children_709_);
v___x_715_ = lean_nat_dec_lt(v___x_713_, v___x_714_);
if (v___x_715_ == 0)
{
lean_object* v___x_717_; 
lean_dec_ref(v_children_709_);
lean_dec_ref(v_f_700_);
if (v_isShared_712_ == 0)
{
lean_ctor_set_tag(v___x_711_, 0);
lean_ctor_set(v___x_711_, 1, v___y_702_);
lean_ctor_set(v___x_711_, 0, v_init_701_);
v___x_717_ = v___x_711_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_721_; 
v_reuseFailAlloc_721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_721_, 0, v_init_701_);
lean_ctor_set(v_reuseFailAlloc_721_, 1, v___y_702_);
v___x_717_ = v_reuseFailAlloc_721_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; 
v___x_718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_718_, 0, v___x_717_);
v___x_719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_719_, 0, v___x_718_);
lean_ctor_set(v___x_719_, 1, v___y_704_);
v___x_720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_720_, 0, v___x_719_);
return v___x_720_;
}
}
else
{
size_t v___x_722_; size_t v___x_723_; lean_object* v___x_724_; 
lean_del_object(v___x_711_);
v___x_722_ = ((size_t)0ULL);
v___x_723_ = lean_usize_of_nat(v___x_714_);
v___x_724_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_700_, v_children_709_, v___x_722_, v___x_723_, v_init_701_, v___y_702_, v___y_703_, v___y_704_);
lean_dec_ref(v_children_709_);
return v___x_724_;
}
}
}
default: 
{
lean_object* v_key_727_; lean_object* v_val_728_; lean_object* v_children_729_; lean_object* v___x_730_; 
v_key_727_ = lean_ctor_get(v_t_699_, 0);
lean_inc(v_key_727_);
v_val_728_ = lean_ctor_get(v_t_699_, 1);
lean_inc(v_val_728_);
v_children_729_ = lean_ctor_get(v_t_699_, 2);
lean_inc_ref(v_children_729_);
lean_dec_ref_known(v_t_699_, 3);
lean_inc_ref(v_f_700_);
lean_inc_ref(v___y_703_);
v___x_730_ = lean_apply_7(v_f_700_, v_init_701_, v_key_727_, v_val_728_, v___y_702_, v___y_703_, v___y_704_, lean_box(0));
if (lean_obj_tag(v___x_730_) == 0)
{
lean_object* v_a_731_; lean_object* v_fst_732_; 
v_a_731_ = lean_ctor_get(v___x_730_, 0);
lean_inc(v_a_731_);
v_fst_732_ = lean_ctor_get(v_a_731_, 0);
if (lean_obj_tag(v_fst_732_) == 0)
{
lean_dec(v_a_731_);
lean_dec_ref(v_children_729_);
lean_dec_ref(v_f_700_);
return v___x_730_;
}
else
{
lean_object* v_a_733_; lean_object* v_snd_734_; lean_object* v_fst_735_; lean_object* v_snd_736_; lean_object* v___x_737_; lean_object* v___x_738_; uint8_t v___x_739_; 
v_a_733_ = lean_ctor_get(v_fst_732_, 0);
lean_inc(v_a_733_);
v_snd_734_ = lean_ctor_get(v_a_731_, 1);
lean_inc(v_snd_734_);
lean_dec(v_a_731_);
v_fst_735_ = lean_ctor_get(v_a_733_, 0);
lean_inc(v_fst_735_);
v_snd_736_ = lean_ctor_get(v_a_733_, 1);
lean_inc(v_snd_736_);
lean_dec(v_a_733_);
v___x_737_ = lean_unsigned_to_nat(0u);
v___x_738_ = lean_array_get_size(v_children_729_);
v___x_739_ = lean_nat_dec_lt(v___x_737_, v___x_738_);
if (v___x_739_ == 0)
{
lean_dec(v_snd_736_);
lean_dec(v_fst_735_);
lean_dec(v_snd_734_);
lean_dec_ref(v_children_729_);
lean_dec_ref(v_f_700_);
return v___x_730_;
}
else
{
size_t v___x_740_; size_t v___x_741_; lean_object* v___x_742_; 
lean_dec_ref_known(v___x_730_, 1);
v___x_740_ = ((size_t)0ULL);
v___x_741_ = lean_usize_of_nat(v___x_738_);
v___x_742_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_700_, v_children_729_, v___x_740_, v___x_741_, v_fst_735_, v_snd_736_, v___y_703_, v_snd_734_);
lean_dec_ref(v_children_729_);
return v___x_742_;
}
}
}
else
{
lean_dec_ref(v_children_729_);
lean_dec_ref(v_f_700_);
return v___x_730_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(lean_object* v_f_743_, lean_object* v_as_744_, size_t v_i_745_, size_t v_stop_746_, lean_object* v_b_747_, lean_object* v___y_748_, lean_object* v___y_749_, lean_object* v___y_750_){
_start:
{
uint8_t v___x_752_; 
v___x_752_ = lean_usize_dec_eq(v_i_745_, v_stop_746_);
if (v___x_752_ == 0)
{
lean_object* v___x_753_; lean_object* v___x_754_; 
v___x_753_ = lean_array_uget_borrowed(v_as_744_, v_i_745_);
lean_inc_ref(v_f_743_);
lean_inc(v___x_753_);
v___x_754_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v___x_753_, v_f_743_, v_b_747_, v___y_748_, v___y_749_, v___y_750_);
if (lean_obj_tag(v___x_754_) == 0)
{
lean_object* v_a_755_; lean_object* v_fst_756_; 
v_a_755_ = lean_ctor_get(v___x_754_, 0);
v_fst_756_ = lean_ctor_get(v_a_755_, 0);
if (lean_obj_tag(v_fst_756_) == 0)
{
lean_dec_ref(v_f_743_);
return v___x_754_;
}
else
{
lean_object* v_a_757_; lean_object* v_snd_758_; lean_object* v_fst_759_; lean_object* v_snd_760_; size_t v___x_761_; size_t v___x_762_; 
lean_inc(v_a_755_);
lean_dec_ref_known(v___x_754_, 1);
v_a_757_ = lean_ctor_get(v_fst_756_, 0);
lean_inc(v_a_757_);
v_snd_758_ = lean_ctor_get(v_a_755_, 1);
lean_inc(v_snd_758_);
lean_dec(v_a_755_);
v_fst_759_ = lean_ctor_get(v_a_757_, 0);
lean_inc(v_fst_759_);
v_snd_760_ = lean_ctor_get(v_a_757_, 1);
lean_inc(v_snd_760_);
lean_dec(v_a_757_);
v___x_761_ = ((size_t)1ULL);
v___x_762_ = lean_usize_add(v_i_745_, v___x_761_);
v_i_745_ = v___x_762_;
v_b_747_ = v_fst_759_;
v___y_748_ = v_snd_760_;
v___y_750_ = v_snd_758_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_743_);
return v___x_754_;
}
}
else
{
lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
lean_dec_ref(v_f_743_);
v___x_764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_764_, 0, v_b_747_);
lean_ctor_set(v___x_764_, 1, v___y_748_);
v___x_765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_765_, 0, v___x_764_);
v___x_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_766_, 0, v___x_765_);
lean_ctor_set(v___x_766_, 1, v___y_750_);
v___x_767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_767_, 0, v___x_766_);
return v___x_767_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg___boxed(lean_object* v_f_768_, lean_object* v_as_769_, lean_object* v_i_770_, lean_object* v_stop_771_, lean_object* v_b_772_, lean_object* v___y_773_, lean_object* v___y_774_, lean_object* v___y_775_, lean_object* v___y_776_){
_start:
{
size_t v_i_boxed_777_; size_t v_stop_boxed_778_; lean_object* v_res_779_; 
v_i_boxed_777_ = lean_unbox_usize(v_i_770_);
lean_dec(v_i_770_);
v_stop_boxed_778_ = lean_unbox_usize(v_stop_771_);
lean_dec(v_stop_771_);
v_res_779_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_768_, v_as_769_, v_i_boxed_777_, v_stop_boxed_778_, v_b_772_, v___y_773_, v___y_774_, v___y_775_);
lean_dec_ref(v___y_774_);
lean_dec_ref(v_as_769_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg___boxed(lean_object* v_t_780_, lean_object* v_f_781_, lean_object* v_init_782_, lean_object* v___y_783_, lean_object* v___y_784_, lean_object* v___y_785_, lean_object* v___y_786_){
_start:
{
lean_object* v_res_787_; 
v_res_787_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_t_780_, v_f_781_, v_init_782_, v___y_783_, v___y_784_, v___y_785_);
lean_dec_ref(v___y_784_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(lean_object* v_t_788_, lean_object* v_f_789_, lean_object* v_init_790_, lean_object* v___y_791_, lean_object* v___y_792_, lean_object* v___y_793_){
_start:
{
switch(lean_obj_tag(v_t_788_))
{
case 0:
{
lean_object* v_tree_795_; lean_object* v___x_796_; 
v_tree_795_ = lean_ctor_get(v_t_788_, 1);
lean_inc_ref(v_tree_795_);
lean_dec_ref_known(v_t_788_, 2);
v___x_796_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_tree_795_, v_f_789_, v_init_790_, v___y_791_, v___y_792_, v___y_793_);
return v___x_796_;
}
case 1:
{
lean_object* v_key_797_; lean_object* v_entry_x3f_798_; lean_object* v_children_799_; lean_object* v_s_801_; lean_object* v___y_802_; lean_object* v___y_803_; lean_object* v___y_804_; 
v_key_797_ = lean_ctor_get(v_t_788_, 0);
lean_inc(v_key_797_);
v_entry_x3f_798_ = lean_ctor_get(v_t_788_, 1);
lean_inc(v_entry_x3f_798_);
v_children_799_ = lean_ctor_get(v_t_788_, 2);
lean_inc_ref(v_children_799_);
lean_dec_ref_known(v_t_788_, 3);
if (lean_obj_tag(v_entry_x3f_798_) == 1)
{
lean_object* v_val_815_; lean_object* v_fst_816_; lean_object* v___x_817_; 
v_val_815_ = lean_ctor_get(v_entry_x3f_798_, 0);
lean_inc(v_val_815_);
lean_dec_ref_known(v_entry_x3f_798_, 1);
v_fst_816_ = lean_ctor_get(v_val_815_, 0);
lean_inc(v_fst_816_);
lean_dec(v_val_815_);
lean_inc_ref(v_f_789_);
lean_inc_ref(v___y_792_);
v___x_817_ = lean_apply_7(v_f_789_, v_init_790_, v_key_797_, v_fst_816_, v___y_791_, v___y_792_, v___y_793_, lean_box(0));
if (lean_obj_tag(v___x_817_) == 0)
{
lean_object* v_a_818_; lean_object* v_fst_819_; 
v_a_818_ = lean_ctor_get(v___x_817_, 0);
lean_inc(v_a_818_);
v_fst_819_ = lean_ctor_get(v_a_818_, 0);
if (lean_obj_tag(v_fst_819_) == 0)
{
lean_dec(v_a_818_);
lean_dec_ref(v_children_799_);
lean_dec_ref(v_f_789_);
return v___x_817_;
}
else
{
lean_object* v_a_820_; lean_object* v_snd_821_; lean_object* v_fst_822_; lean_object* v_snd_823_; 
lean_dec_ref_known(v___x_817_, 1);
v_a_820_ = lean_ctor_get(v_fst_819_, 0);
lean_inc(v_a_820_);
v_snd_821_ = lean_ctor_get(v_a_818_, 1);
lean_inc(v_snd_821_);
lean_dec(v_a_818_);
v_fst_822_ = lean_ctor_get(v_a_820_, 0);
lean_inc(v_fst_822_);
v_snd_823_ = lean_ctor_get(v_a_820_, 1);
lean_inc(v_snd_823_);
lean_dec(v_a_820_);
v_s_801_ = v_fst_822_;
v___y_802_ = v_snd_823_;
v___y_803_ = v___y_792_;
v___y_804_ = v_snd_821_;
goto v___jp_800_;
}
}
else
{
lean_dec_ref(v_children_799_);
lean_dec_ref(v_f_789_);
return v___x_817_;
}
}
else
{
lean_dec(v_entry_x3f_798_);
lean_dec(v_key_797_);
v_s_801_ = v_init_790_;
v___y_802_ = v___y_791_;
v___y_803_ = v___y_792_;
v___y_804_ = v___y_793_;
goto v___jp_800_;
}
v___jp_800_:
{
lean_object* v___x_805_; lean_object* v___x_806_; uint8_t v___x_807_; 
v___x_805_ = lean_unsigned_to_nat(0u);
v___x_806_ = lean_array_get_size(v_children_799_);
v___x_807_ = lean_nat_dec_lt(v___x_805_, v___x_806_);
if (v___x_807_ == 0)
{
lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; 
lean_dec_ref(v_children_799_);
lean_dec_ref(v_f_789_);
v___x_808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_808_, 0, v_s_801_);
lean_ctor_set(v___x_808_, 1, v___y_802_);
v___x_809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_809_, 0, v___x_808_);
v___x_810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_810_, 0, v___x_809_);
lean_ctor_set(v___x_810_, 1, v___y_804_);
v___x_811_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
return v___x_811_;
}
else
{
size_t v___x_812_; size_t v___x_813_; lean_object* v___x_814_; 
v___x_812_ = ((size_t)0ULL);
v___x_813_ = lean_usize_of_nat(v___x_806_);
v___x_814_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_789_, v_children_799_, v___x_812_, v___x_813_, v_s_801_, v___y_802_, v___y_803_, v___y_804_);
lean_dec_ref(v_children_799_);
return v___x_814_;
}
}
}
default: 
{
lean_object* v_key_824_; lean_object* v_entry_x3f_825_; lean_object* v_children_826_; lean_object* v_s_828_; lean_object* v___y_829_; lean_object* v___y_830_; lean_object* v___y_831_; 
v_key_824_ = lean_ctor_get(v_t_788_, 0);
lean_inc(v_key_824_);
v_entry_x3f_825_ = lean_ctor_get(v_t_788_, 1);
lean_inc(v_entry_x3f_825_);
v_children_826_ = lean_ctor_get(v_t_788_, 2);
lean_inc_ref(v_children_826_);
lean_dec_ref_known(v_t_788_, 3);
if (lean_obj_tag(v_entry_x3f_825_) == 1)
{
lean_object* v_val_843_; lean_object* v_fst_844_; lean_object* v___x_845_; 
v_val_843_ = lean_ctor_get(v_entry_x3f_825_, 0);
lean_inc(v_val_843_);
lean_dec_ref_known(v_entry_x3f_825_, 1);
v_fst_844_ = lean_ctor_get(v_val_843_, 0);
lean_inc(v_fst_844_);
lean_dec(v_val_843_);
lean_inc_ref(v_f_789_);
lean_inc_ref(v___y_792_);
v___x_845_ = lean_apply_7(v_f_789_, v_init_790_, v_key_824_, v_fst_844_, v___y_791_, v___y_792_, v___y_793_, lean_box(0));
if (lean_obj_tag(v___x_845_) == 0)
{
lean_object* v_a_846_; lean_object* v_fst_847_; 
v_a_846_ = lean_ctor_get(v___x_845_, 0);
lean_inc(v_a_846_);
v_fst_847_ = lean_ctor_get(v_a_846_, 0);
if (lean_obj_tag(v_fst_847_) == 0)
{
lean_dec(v_a_846_);
lean_dec_ref(v_children_826_);
lean_dec_ref(v_f_789_);
return v___x_845_;
}
else
{
lean_object* v_a_848_; lean_object* v_snd_849_; lean_object* v_fst_850_; lean_object* v_snd_851_; 
lean_dec_ref_known(v___x_845_, 1);
v_a_848_ = lean_ctor_get(v_fst_847_, 0);
lean_inc(v_a_848_);
v_snd_849_ = lean_ctor_get(v_a_846_, 1);
lean_inc(v_snd_849_);
lean_dec(v_a_846_);
v_fst_850_ = lean_ctor_get(v_a_848_, 0);
lean_inc(v_fst_850_);
v_snd_851_ = lean_ctor_get(v_a_848_, 1);
lean_inc(v_snd_851_);
lean_dec(v_a_848_);
v_s_828_ = v_fst_850_;
v___y_829_ = v_snd_851_;
v___y_830_ = v___y_792_;
v___y_831_ = v_snd_849_;
goto v___jp_827_;
}
}
else
{
lean_dec_ref(v_children_826_);
lean_dec_ref(v_f_789_);
return v___x_845_;
}
}
else
{
lean_dec(v_entry_x3f_825_);
lean_dec(v_key_824_);
v_s_828_ = v_init_790_;
v___y_829_ = v___y_791_;
v___y_830_ = v___y_792_;
v___y_831_ = v___y_793_;
goto v___jp_827_;
}
v___jp_827_:
{
lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; uint8_t v___x_835_; 
v___x_832_ = lean_thunk_get_own(v_children_826_);
lean_dec_ref(v_children_826_);
v___x_833_ = lean_unsigned_to_nat(0u);
v___x_834_ = lean_array_get_size(v___x_832_);
v___x_835_ = lean_nat_dec_lt(v___x_833_, v___x_834_);
if (v___x_835_ == 0)
{
lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
lean_dec(v___x_832_);
lean_dec_ref(v_f_789_);
v___x_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_836_, 0, v_s_828_);
lean_ctor_set(v___x_836_, 1, v___y_829_);
v___x_837_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_837_, 0, v___x_836_);
v___x_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_838_, 0, v___x_837_);
lean_ctor_set(v___x_838_, 1, v___y_831_);
v___x_839_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_839_, 0, v___x_838_);
return v___x_839_;
}
else
{
size_t v___x_840_; size_t v___x_841_; lean_object* v___x_842_; 
v___x_840_ = ((size_t)0ULL);
v___x_841_ = lean_usize_of_nat(v___x_834_);
v___x_842_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_789_, v___x_832_, v___x_840_, v___x_841_, v_s_828_, v___y_829_, v___y_830_, v___y_831_);
lean_dec(v___x_832_);
return v___x_842_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(lean_object* v_f_852_, lean_object* v_as_853_, size_t v_i_854_, size_t v_stop_855_, lean_object* v_b_856_, lean_object* v___y_857_, lean_object* v___y_858_, lean_object* v___y_859_){
_start:
{
uint8_t v___x_861_; 
v___x_861_ = lean_usize_dec_eq(v_i_854_, v_stop_855_);
if (v___x_861_ == 0)
{
lean_object* v___x_862_; lean_object* v___x_863_; 
v___x_862_ = lean_array_uget_borrowed(v_as_853_, v_i_854_);
lean_inc_ref(v_f_852_);
lean_inc(v___x_862_);
v___x_863_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v___x_862_, v_f_852_, v_b_856_, v___y_857_, v___y_858_, v___y_859_);
if (lean_obj_tag(v___x_863_) == 0)
{
lean_object* v_a_864_; lean_object* v_fst_865_; 
v_a_864_ = lean_ctor_get(v___x_863_, 0);
v_fst_865_ = lean_ctor_get(v_a_864_, 0);
if (lean_obj_tag(v_fst_865_) == 0)
{
lean_dec_ref(v_f_852_);
return v___x_863_;
}
else
{
lean_object* v_a_866_; lean_object* v_snd_867_; lean_object* v_fst_868_; lean_object* v_snd_869_; size_t v___x_870_; size_t v___x_871_; 
lean_inc(v_a_864_);
lean_dec_ref_known(v___x_863_, 1);
v_a_866_ = lean_ctor_get(v_fst_865_, 0);
lean_inc(v_a_866_);
v_snd_867_ = lean_ctor_get(v_a_864_, 1);
lean_inc(v_snd_867_);
lean_dec(v_a_864_);
v_fst_868_ = lean_ctor_get(v_a_866_, 0);
lean_inc(v_fst_868_);
v_snd_869_ = lean_ctor_get(v_a_866_, 1);
lean_inc(v_snd_869_);
lean_dec(v_a_866_);
v___x_870_ = ((size_t)1ULL);
v___x_871_ = lean_usize_add(v_i_854_, v___x_870_);
v_i_854_ = v___x_871_;
v_b_856_ = v_fst_868_;
v___y_857_ = v_snd_869_;
v___y_859_ = v_snd_867_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_852_);
return v___x_863_;
}
}
else
{
lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; 
lean_dec_ref(v_f_852_);
v___x_873_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_873_, 0, v_b_856_);
lean_ctor_set(v___x_873_, 1, v___y_857_);
v___x_874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_874_, 0, v___x_873_);
v___x_875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_875_, 0, v___x_874_);
lean_ctor_set(v___x_875_, 1, v___y_859_);
v___x_876_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_876_, 0, v___x_875_);
return v___x_876_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg___boxed(lean_object* v_f_877_, lean_object* v_as_878_, lean_object* v_i_879_, lean_object* v_stop_880_, lean_object* v_b_881_, lean_object* v___y_882_, lean_object* v___y_883_, lean_object* v___y_884_, lean_object* v___y_885_){
_start:
{
size_t v_i_boxed_886_; size_t v_stop_boxed_887_; lean_object* v_res_888_; 
v_i_boxed_886_ = lean_unbox_usize(v_i_879_);
lean_dec(v_i_879_);
v_stop_boxed_887_ = lean_unbox_usize(v_stop_880_);
lean_dec(v_stop_880_);
v_res_888_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_877_, v_as_878_, v_i_boxed_886_, v_stop_boxed_887_, v_b_881_, v___y_882_, v___y_883_, v___y_884_);
lean_dec_ref(v___y_883_);
lean_dec_ref(v_as_878_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg___boxed(lean_object* v_t_889_, lean_object* v_f_890_, lean_object* v_init_891_, lean_object* v___y_892_, lean_object* v___y_893_, lean_object* v___y_894_, lean_object* v___y_895_){
_start:
{
lean_object* v_res_896_; 
v_res_896_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_t_889_, v_f_890_, v_init_891_, v___y_892_, v___y_893_, v___y_894_);
lean_dec_ref(v___y_893_);
return v_res_896_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(lean_object* v_t_897_, lean_object* v_f_898_, lean_object* v_init_899_, lean_object* v___y_900_, lean_object* v___y_901_, lean_object* v___y_902_){
_start:
{
lean_object* v_tree_904_; lean_object* v___x_905_; 
v_tree_904_ = lean_ctor_get(v_t_897_, 1);
lean_inc_ref(v_tree_904_);
lean_dec_ref(v_t_897_);
v___x_905_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_tree_904_, v_f_898_, v_init_899_, v___y_900_, v___y_901_, v___y_902_);
return v___x_905_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg___boxed(lean_object* v_t_906_, lean_object* v_f_907_, lean_object* v_init_908_, lean_object* v___y_909_, lean_object* v___y_910_, lean_object* v___y_911_, lean_object* v___y_912_){
_start:
{
lean_object* v_res_913_; 
v_res_913_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_906_, v_f_907_, v_init_908_, v___y_909_, v___y_910_, v___y_911_);
lean_dec_ref(v___y_910_);
return v_res_913_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(lean_object* v_f_914_, lean_object* v_x_915_, lean_object* v_n_916_, lean_object* v_v_917_, lean_object* v___y_918_, lean_object* v___y_919_, lean_object* v___y_920_){
_start:
{
lean_object* v___x_922_; 
lean_inc_ref(v___y_919_);
v___x_922_ = lean_apply_6(v_f_914_, v_n_916_, v_v_917_, v___y_918_, v___y_919_, v___y_920_, lean_box(0));
return v___x_922_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed(lean_object* v_f_923_, lean_object* v_x_924_, lean_object* v_n_925_, lean_object* v_v_926_, lean_object* v___y_927_, lean_object* v___y_928_, lean_object* v___y_929_, lean_object* v___y_930_){
_start:
{
lean_object* v_res_931_; 
v_res_931_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(v_f_923_, v_x_924_, v_n_925_, v_v_926_, v___y_927_, v___y_928_, v___y_929_);
lean_dec_ref(v___y_928_);
return v_res_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(lean_object* v_t_932_, lean_object* v_f_933_, lean_object* v___y_934_, lean_object* v___y_935_, lean_object* v___y_936_){
_start:
{
lean_object* v___f_938_; lean_object* v___x_939_; lean_object* v___x_940_; 
v___f_938_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_938_, 0, v_f_933_);
v___x_939_ = lean_box(0);
v___x_940_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_932_, v___f_938_, v___x_939_, v___y_934_, v___y_935_, v___y_936_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___boxed(lean_object* v_t_941_, lean_object* v_f_942_, lean_object* v___y_943_, lean_object* v___y_944_, lean_object* v___y_945_, lean_object* v___y_946_){
_start:
{
lean_object* v_res_947_; 
v_res_947_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_941_, v_f_942_, v___y_943_, v___y_944_, v___y_945_);
lean_dec_ref(v___y_944_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___usize(lean_object* v_f_948_, lean_object* v_keys_949_, lean_object* v_vals_950_, size_t v_i_951_, lean_object* v_acc_952_, lean_object* v___y_953_, lean_object* v___y_954_, lean_object* v___y_955_){
_start:
{
size_t v___x_957_; uint8_t v___x_958_; 
v___x_957_ = lean_array_size(v_keys_949_);
v___x_958_ = lean_usize_dec_lt(v_i_951_, v___x_957_);
if (v___x_958_ == 0)
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; 
lean_dec_ref(v_f_948_);
v___x_959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_959_, 0, v_acc_952_);
lean_ctor_set(v___x_959_, 1, v___y_953_);
v___x_960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_960_, 0, v___x_959_);
v___x_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_961_, 0, v___x_960_);
lean_ctor_set(v___x_961_, 1, v___y_955_);
v___x_962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_962_, 0, v___x_961_);
return v___x_962_;
}
else
{
lean_object* v_k_963_; lean_object* v_v_964_; lean_object* v___x_965_; 
v_k_963_ = lean_array_uget_borrowed(v_keys_949_, v_i_951_);
v_v_964_ = lean_array_uget_borrowed(v_vals_950_, v_i_951_);
lean_inc_ref(v_f_948_);
lean_inc_ref(v___y_954_);
lean_inc(v_v_964_);
lean_inc(v_k_963_);
v___x_965_ = lean_apply_7(v_f_948_, v_acc_952_, v_k_963_, v_v_964_, v___y_953_, v___y_954_, v___y_955_, lean_box(0));
if (lean_obj_tag(v___x_965_) == 0)
{
lean_object* v_a_966_; lean_object* v_fst_967_; 
v_a_966_ = lean_ctor_get(v___x_965_, 0);
lean_inc(v_a_966_);
v_fst_967_ = lean_ctor_get(v_a_966_, 0);
if (lean_obj_tag(v_fst_967_) == 0)
{
lean_dec(v_a_966_);
lean_dec_ref(v_f_948_);
return v___x_965_;
}
else
{
lean_object* v_a_968_; lean_object* v_snd_969_; lean_object* v_fst_970_; lean_object* v_snd_971_; size_t v___x_972_; size_t v___x_973_; 
lean_dec_ref_known(v___x_965_, 1);
v_a_968_ = lean_ctor_get(v_fst_967_, 0);
lean_inc(v_a_968_);
v_snd_969_ = lean_ctor_get(v_a_966_, 1);
lean_inc(v_snd_969_);
lean_dec(v_a_966_);
v_fst_970_ = lean_ctor_get(v_a_968_, 0);
lean_inc(v_fst_970_);
v_snd_971_ = lean_ctor_get(v_a_968_, 1);
lean_inc(v_snd_971_);
lean_dec(v_a_968_);
v___x_972_ = ((size_t)1ULL);
v___x_973_ = lean_usize_add(v_i_951_, v___x_972_);
v_i_951_ = v___x_973_;
v_acc_952_ = v_fst_970_;
v___y_953_ = v_snd_971_;
v___y_955_ = v_snd_969_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_948_);
return v___x_965_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(lean_object* v_f_975_, lean_object* v_keys_976_, lean_object* v_vals_977_, lean_object* v_i_978_, lean_object* v_acc_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_){
_start:
{
uint8_t v___x_984_; 
v___x_984_ = lean_is_scalar(v_i_978_);
if (v___x_984_ == 0)
{
lean_object* v___x_985_; uint8_t v___x_986_; 
v___x_985_ = lean_array_get_size(v_keys_976_);
v___x_986_ = lean_nat_dec_lt(v_i_978_, v___x_985_);
if (v___x_986_ == 0)
{
lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; 
lean_dec(v_i_978_);
lean_dec_ref(v_f_975_);
v___x_987_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_987_, 0, v_acc_979_);
lean_ctor_set(v___x_987_, 1, v___y_980_);
v___x_988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_988_, 0, v___x_987_);
v___x_989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_989_, 0, v___x_988_);
lean_ctor_set(v___x_989_, 1, v___y_982_);
v___x_990_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_990_, 0, v___x_989_);
return v___x_990_;
}
else
{
lean_object* v_k_991_; lean_object* v_v_992_; lean_object* v___x_993_; 
v_k_991_ = lean_array_fget_borrowed(v_keys_976_, v_i_978_);
v_v_992_ = lean_array_fget_borrowed(v_vals_977_, v_i_978_);
lean_inc_ref(v_f_975_);
lean_inc_ref(v___y_981_);
lean_inc(v_v_992_);
lean_inc(v_k_991_);
v___x_993_ = lean_apply_7(v_f_975_, v_acc_979_, v_k_991_, v_v_992_, v___y_980_, v___y_981_, v___y_982_, lean_box(0));
if (lean_obj_tag(v___x_993_) == 0)
{
lean_object* v_a_994_; lean_object* v_fst_995_; 
v_a_994_ = lean_ctor_get(v___x_993_, 0);
lean_inc(v_a_994_);
v_fst_995_ = lean_ctor_get(v_a_994_, 0);
if (lean_obj_tag(v_fst_995_) == 0)
{
lean_dec(v_a_994_);
lean_dec(v_i_978_);
lean_dec_ref(v_f_975_);
return v___x_993_;
}
else
{
lean_object* v_a_996_; lean_object* v_snd_997_; lean_object* v_fst_998_; lean_object* v_snd_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; 
lean_dec_ref_known(v___x_993_, 1);
v_a_996_ = lean_ctor_get(v_fst_995_, 0);
lean_inc(v_a_996_);
v_snd_997_ = lean_ctor_get(v_a_994_, 1);
lean_inc(v_snd_997_);
lean_dec(v_a_994_);
v_fst_998_ = lean_ctor_get(v_a_996_, 0);
lean_inc(v_fst_998_);
v_snd_999_ = lean_ctor_get(v_a_996_, 1);
lean_inc(v_snd_999_);
lean_dec(v_a_996_);
v___x_1000_ = lean_unsigned_to_nat(1u);
v___x_1001_ = lean_nat_add(v_i_978_, v___x_1000_);
lean_dec(v_i_978_);
v_i_978_ = v___x_1001_;
v_acc_979_ = v_fst_998_;
v___y_980_ = v_snd_999_;
v___y_982_ = v_snd_997_;
goto _start;
}
}
else
{
lean_dec(v_i_978_);
lean_dec_ref(v_f_975_);
return v___x_993_;
}
}
}
else
{
size_t v___x_1003_; lean_object* v___x_1004_; 
v___x_1003_ = lean_usize_of_nat(v_i_978_);
lean_dec(v_i_978_);
v___x_1004_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___usize(v_f_975_, v_keys_976_, v_vals_977_, v___x_1003_, v_acc_979_, v___y_980_, v___y_981_, v___y_982_);
return v___x_1004_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___usize___boxed(lean_object* v_f_1005_, lean_object* v_keys_1006_, lean_object* v_vals_1007_, lean_object* v_i_1008_, lean_object* v_acc_1009_, lean_object* v___y_1010_, lean_object* v___y_1011_, lean_object* v___y_1012_, lean_object* v___y_1013_){
_start:
{
size_t v_i_boxed_1014_; lean_object* v_res_1015_; 
v_i_boxed_1014_ = lean_unbox_usize(v_i_1008_);
lean_dec(v_i_1008_);
v_res_1015_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___usize(v_f_1005_, v_keys_1006_, v_vals_1007_, v_i_boxed_1014_, v_acc_1009_, v___y_1010_, v___y_1011_, v___y_1012_);
lean_dec_ref(v___y_1011_);
lean_dec_ref(v_vals_1007_);
lean_dec_ref(v_keys_1006_);
return v_res_1015_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___boxed(lean_object* v_f_1016_, lean_object* v_keys_1017_, lean_object* v_vals_1018_, lean_object* v_i_1019_, lean_object* v_acc_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_){
_start:
{
lean_object* v_res_1025_; 
v_res_1025_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_1016_, v_keys_1017_, v_vals_1018_, v_i_1019_, v_acc_1020_, v___y_1021_, v___y_1022_, v___y_1023_);
lean_dec_ref(v___y_1022_);
lean_dec_ref(v_vals_1018_);
lean_dec_ref(v_keys_1017_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(lean_object* v_f_1026_, lean_object* v_as_1027_, size_t v_i_1028_, size_t v_stop_1029_, lean_object* v_b_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_){
_start:
{
uint8_t v___x_1035_; 
v___x_1035_ = lean_usize_dec_eq(v_i_1028_, v_stop_1029_);
if (v___x_1035_ == 0)
{
lean_object* v_fst_1037_; lean_object* v_snd_1038_; lean_object* v_snd_1039_; lean_object* v___y_1044_; lean_object* v___x_1051_; 
v___x_1051_ = lean_array_uget_borrowed(v_as_1027_, v_i_1028_);
switch(lean_obj_tag(v___x_1051_))
{
case 0:
{
lean_object* v_key_1052_; lean_object* v_val_1053_; lean_object* v___x_1054_; 
v_key_1052_ = lean_ctor_get(v___x_1051_, 0);
v_val_1053_ = lean_ctor_get(v___x_1051_, 1);
lean_inc_ref(v_f_1026_);
lean_inc_ref(v___y_1032_);
lean_inc(v_val_1053_);
lean_inc(v_key_1052_);
v___x_1054_ = lean_apply_7(v_f_1026_, v_b_1030_, v_key_1052_, v_val_1053_, v___y_1031_, v___y_1032_, v___y_1033_, lean_box(0));
v___y_1044_ = v___x_1054_;
goto v___jp_1043_;
}
case 1:
{
lean_object* v_node_1055_; lean_object* v___x_1056_; 
v_node_1055_ = lean_ctor_get(v___x_1051_, 0);
lean_inc(v_node_1055_);
lean_inc_ref(v_f_1026_);
v___x_1056_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1026_, v_node_1055_, v_b_1030_, v___y_1031_, v___y_1032_, v___y_1033_);
v___y_1044_ = v___x_1056_;
goto v___jp_1043_;
}
default: 
{
v_fst_1037_ = v_b_1030_;
v_snd_1038_ = v___y_1031_;
v_snd_1039_ = v___y_1033_;
goto v___jp_1036_;
}
}
v___jp_1036_:
{
size_t v___x_1040_; size_t v___x_1041_; 
v___x_1040_ = ((size_t)1ULL);
v___x_1041_ = lean_usize_add(v_i_1028_, v___x_1040_);
v_i_1028_ = v___x_1041_;
v_b_1030_ = v_fst_1037_;
v___y_1031_ = v_snd_1038_;
v___y_1033_ = v_snd_1039_;
goto _start;
}
v___jp_1043_:
{
if (lean_obj_tag(v___y_1044_) == 0)
{
lean_object* v_a_1045_; lean_object* v_fst_1046_; 
v_a_1045_ = lean_ctor_get(v___y_1044_, 0);
v_fst_1046_ = lean_ctor_get(v_a_1045_, 0);
if (lean_obj_tag(v_fst_1046_) == 0)
{
lean_dec_ref(v_f_1026_);
return v___y_1044_;
}
else
{
lean_object* v_a_1047_; lean_object* v_snd_1048_; lean_object* v_fst_1049_; lean_object* v_snd_1050_; 
lean_inc(v_a_1045_);
lean_dec_ref_known(v___y_1044_, 1);
v_a_1047_ = lean_ctor_get(v_fst_1046_, 0);
lean_inc(v_a_1047_);
v_snd_1048_ = lean_ctor_get(v_a_1045_, 1);
lean_inc(v_snd_1048_);
lean_dec(v_a_1045_);
v_fst_1049_ = lean_ctor_get(v_a_1047_, 0);
lean_inc(v_fst_1049_);
v_snd_1050_ = lean_ctor_get(v_a_1047_, 1);
lean_inc(v_snd_1050_);
lean_dec(v_a_1047_);
v_fst_1037_ = v_fst_1049_;
v_snd_1038_ = v_snd_1050_;
v_snd_1039_ = v_snd_1048_;
goto v___jp_1036_;
}
}
else
{
lean_dec_ref(v_f_1026_);
return v___y_1044_;
}
}
}
else
{
lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; 
lean_dec_ref(v_f_1026_);
v___x_1057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1057_, 0, v_b_1030_);
lean_ctor_set(v___x_1057_, 1, v___y_1031_);
v___x_1058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1058_, 0, v___x_1057_);
v___x_1059_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1059_, 0, v___x_1058_);
lean_ctor_set(v___x_1059_, 1, v___y_1033_);
v___x_1060_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1060_, 0, v___x_1059_);
return v___x_1060_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(lean_object* v_f_1061_, lean_object* v_x_1062_, lean_object* v_x_1063_, lean_object* v___y_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_){
_start:
{
if (lean_obj_tag(v_x_1062_) == 0)
{
lean_object* v_es_1068_; lean_object* v___x_1070_; uint8_t v_isShared_1071_; uint8_t v_isSharedCheck_1084_; 
v_es_1068_ = lean_ctor_get(v_x_1062_, 0);
v_isSharedCheck_1084_ = !lean_is_exclusive(v_x_1062_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1070_ = v_x_1062_;
v_isShared_1071_ = v_isSharedCheck_1084_;
goto v_resetjp_1069_;
}
else
{
lean_inc(v_es_1068_);
lean_dec(v_x_1062_);
v___x_1070_ = lean_box(0);
v_isShared_1071_ = v_isSharedCheck_1084_;
goto v_resetjp_1069_;
}
v_resetjp_1069_:
{
lean_object* v___x_1072_; lean_object* v___x_1073_; uint8_t v___x_1074_; 
v___x_1072_ = lean_unsigned_to_nat(0u);
v___x_1073_ = lean_array_get_size(v_es_1068_);
v___x_1074_ = lean_nat_dec_lt(v___x_1072_, v___x_1073_);
if (v___x_1074_ == 0)
{
lean_object* v___x_1075_; lean_object* v___x_1077_; 
lean_dec_ref(v_es_1068_);
lean_dec_ref(v_f_1061_);
v___x_1075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1075_, 0, v_x_1063_);
lean_ctor_set(v___x_1075_, 1, v___y_1064_);
if (v_isShared_1071_ == 0)
{
lean_ctor_set_tag(v___x_1070_, 1);
lean_ctor_set(v___x_1070_, 0, v___x_1075_);
v___x_1077_ = v___x_1070_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v___x_1075_);
v___x_1077_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
lean_object* v___x_1078_; lean_object* v___x_1079_; 
v___x_1078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1078_, 0, v___x_1077_);
lean_ctor_set(v___x_1078_, 1, v___y_1066_);
v___x_1079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1079_, 0, v___x_1078_);
return v___x_1079_;
}
}
else
{
size_t v___x_1081_; size_t v___x_1082_; lean_object* v___x_1083_; 
lean_del_object(v___x_1070_);
v___x_1081_ = ((size_t)0ULL);
v___x_1082_ = lean_usize_of_nat(v___x_1073_);
v___x_1083_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_1061_, v_es_1068_, v___x_1081_, v___x_1082_, v_x_1063_, v___y_1064_, v___y_1065_, v___y_1066_);
lean_dec_ref(v_es_1068_);
return v___x_1083_;
}
}
}
else
{
lean_object* v_ks_1085_; lean_object* v_vs_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v_ks_1085_ = lean_ctor_get(v_x_1062_, 0);
lean_inc_ref(v_ks_1085_);
v_vs_1086_ = lean_ctor_get(v_x_1062_, 1);
lean_inc_ref(v_vs_1086_);
lean_dec_ref_known(v_x_1062_, 2);
v___x_1087_ = lean_unsigned_to_nat(0u);
v___x_1088_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_1061_, v_ks_1085_, v_vs_1086_, v___x_1087_, v_x_1063_, v___y_1064_, v___y_1065_, v___y_1066_);
lean_dec_ref(v_vs_1086_);
lean_dec_ref(v_ks_1085_);
return v___x_1088_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg___boxed(lean_object* v_f_1089_, lean_object* v_x_1090_, lean_object* v_x_1091_, lean_object* v___y_1092_, lean_object* v___y_1093_, lean_object* v___y_1094_, lean_object* v___y_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1089_, v_x_1090_, v_x_1091_, v___y_1092_, v___y_1093_, v___y_1094_);
lean_dec_ref(v___y_1093_);
return v_res_1096_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg___boxed(lean_object* v_f_1097_, lean_object* v_as_1098_, lean_object* v_i_1099_, lean_object* v_stop_1100_, lean_object* v_b_1101_, lean_object* v___y_1102_, lean_object* v___y_1103_, lean_object* v___y_1104_, lean_object* v___y_1105_){
_start:
{
size_t v_i_boxed_1106_; size_t v_stop_boxed_1107_; lean_object* v_res_1108_; 
v_i_boxed_1106_ = lean_unbox_usize(v_i_1099_);
lean_dec(v_i_1099_);
v_stop_boxed_1107_ = lean_unbox_usize(v_stop_1100_);
lean_dec(v_stop_1100_);
v_res_1108_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_1097_, v_as_1098_, v_i_boxed_1106_, v_stop_boxed_1107_, v_b_1101_, v___y_1102_, v___y_1103_, v___y_1104_);
lean_dec_ref(v___y_1103_);
lean_dec_ref(v_as_1098_);
return v_res_1108_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(lean_object* v_f_1109_, lean_object* v_x_1110_, lean_object* v___y_1111_, lean_object* v___y_1112_, lean_object* v___y_1113_, lean_object* v___y_1114_, lean_object* v___y_1115_){
_start:
{
lean_object* v___x_1117_; 
lean_inc_ref(v___y_1114_);
v___x_1117_ = lean_apply_6(v_f_1109_, v___y_1111_, v___y_1112_, v___y_1113_, v___y_1114_, v___y_1115_, lean_box(0));
return v___x_1117_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed(lean_object* v_f_1118_, lean_object* v_x_1119_, lean_object* v___y_1120_, lean_object* v___y_1121_, lean_object* v___y_1122_, lean_object* v___y_1123_, lean_object* v___y_1124_, lean_object* v___y_1125_){
_start:
{
lean_object* v_res_1126_; 
v_res_1126_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(v_f_1118_, v_x_1119_, v___y_1120_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_);
lean_dec_ref(v___y_1123_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(lean_object* v_map_1127_, lean_object* v_f_1128_, lean_object* v___y_1129_, lean_object* v___y_1130_, lean_object* v___y_1131_){
_start:
{
lean_object* v___f_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___f_1133_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1133_, 0, v_f_1128_);
v___x_1134_ = lean_box(0);
v___x_1135_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v___f_1133_, v_map_1127_, v___x_1134_, v___y_1129_, v___y_1130_, v___y_1131_);
return v___x_1135_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___boxed(lean_object* v_map_1136_, lean_object* v_f_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_, lean_object* v___y_1141_){
_start:
{
lean_object* v_res_1142_; 
v_res_1142_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1136_, v_f_1137_, v___y_1138_, v___y_1139_, v___y_1140_);
lean_dec_ref(v___y_1139_);
return v_res_1142_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(lean_object* v_map_1143_, lean_object* v_f_1144_, lean_object* v___y_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_){
_start:
{
lean_object* v_map_u2081_1149_; lean_object* v_map_u2082_1150_; lean_object* v___x_1151_; 
v_map_u2081_1149_ = lean_ctor_get(v_map_1143_, 0);
lean_inc_ref(v_map_u2081_1149_);
v_map_u2082_1150_ = lean_ctor_get(v_map_1143_, 1);
lean_inc_ref(v_map_u2082_1150_);
lean_dec_ref(v_map_1143_);
lean_inc_ref(v_f_1144_);
v___x_1151_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_map_u2081_1149_, v_f_1144_, v___y_1145_, v___y_1146_, v___y_1147_);
if (lean_obj_tag(v___x_1151_) == 0)
{
lean_object* v_a_1152_; lean_object* v_fst_1153_; 
v_a_1152_ = lean_ctor_get(v___x_1151_, 0);
v_fst_1153_ = lean_ctor_get(v_a_1152_, 0);
if (lean_obj_tag(v_fst_1153_) == 0)
{
lean_dec_ref(v_map_u2082_1150_);
lean_dec_ref(v_f_1144_);
return v___x_1151_;
}
else
{
lean_object* v_a_1154_; lean_object* v_snd_1155_; lean_object* v_snd_1156_; lean_object* v___x_1157_; 
lean_inc(v_a_1152_);
lean_dec_ref_known(v___x_1151_, 1);
v_a_1154_ = lean_ctor_get(v_fst_1153_, 0);
lean_inc(v_a_1154_);
v_snd_1155_ = lean_ctor_get(v_a_1152_, 1);
lean_inc(v_snd_1155_);
lean_dec(v_a_1152_);
v_snd_1156_ = lean_ctor_get(v_a_1154_, 1);
lean_inc(v_snd_1156_);
lean_dec(v_a_1154_);
v___x_1157_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_u2082_1150_, v_f_1144_, v_snd_1156_, v___y_1146_, v_snd_1155_);
return v___x_1157_;
}
}
else
{
lean_dec_ref(v_map_u2082_1150_);
lean_dec_ref(v_f_1144_);
return v___x_1151_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5___boxed(lean_object* v_map_1158_, lean_object* v_f_1159_, lean_object* v___y_1160_, lean_object* v___y_1161_, lean_object* v___y_1162_, lean_object* v___y_1163_){
_start:
{
lean_object* v_res_1164_; 
v_res_1164_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v_map_1158_, v_f_1159_, v___y_1160_, v___y_1161_, v___y_1162_);
lean_dec_ref(v___y_1161_);
return v_res_1164_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__1(lean_object* v_x_1166_){
_start:
{
if (lean_obj_tag(v_x_1166_) == 0)
{
uint8_t v___x_1167_; 
v___x_1167_ = 0;
return v___x_1167_;
}
else
{
lean_object* v_head_1168_; lean_object* v_tail_1169_; lean_object* v___x_1170_; uint8_t v___x_1171_; 
v_head_1168_ = lean_ctor_get(v_x_1166_, 0);
v_tail_1169_ = lean_ctor_get(v_x_1166_, 1);
v___x_1170_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__1___closed__0));
v___x_1171_ = lean_string_dec_eq(v_head_1168_, v___x_1170_);
if (v___x_1171_ == 0)
{
v_x_1166_ = v_tail_1169_;
goto _start;
}
else
{
return v___x_1171_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__1___boxed(lean_object* v_x_1173_){
_start:
{
uint8_t v_res_1174_; lean_object* v_r_1175_; 
v_res_1174_ = l_List_any___at___00LeanExport_initState_spec__1(v_x_1173_);
lean_dec(v_x_1173_);
v_r_1175_ = lean_box(v_res_1174_);
return v_r_1175_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState(lean_object* v_env_1177_, lean_object* v_cliOptions_1178_, lean_object* v_a_1179_, lean_object* v_a_1180_){
_start:
{
lean_object* v_fst_1183_; lean_object* v_snd_1184_; lean_object* v___f_1204_; lean_object* v_recursorMap_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; 
v___f_1204_ = ((lean_object*)(l_LeanExport_initState___closed__0));
v_recursorMap_1205_ = lean_box(1);
v___x_1206_ = l_Lean_Environment_constants(v_env_1177_);
v___x_1207_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v___x_1206_, v___f_1204_, v_recursorMap_1205_, v_a_1179_, v_a_1180_);
if (lean_obj_tag(v___x_1207_) == 0)
{
lean_object* v_a_1208_; lean_object* v_fst_1209_; 
v_a_1208_ = lean_ctor_get(v___x_1207_, 0);
lean_inc(v_a_1208_);
lean_dec_ref_known(v___x_1207_, 1);
v_fst_1209_ = lean_ctor_get(v_a_1208_, 0);
if (lean_obj_tag(v_fst_1209_) == 0)
{
lean_object* v_snd_1210_; lean_object* v_a_1211_; 
lean_inc_ref(v_fst_1209_);
v_snd_1210_ = lean_ctor_get(v_a_1208_, 1);
lean_inc(v_snd_1210_);
lean_dec(v_a_1208_);
v_a_1211_ = lean_ctor_get(v_fst_1209_, 0);
lean_inc(v_a_1211_);
lean_dec_ref_known(v_fst_1209_, 1);
v_fst_1183_ = v_a_1211_;
v_snd_1184_ = v_snd_1210_;
goto v___jp_1182_;
}
else
{
lean_object* v_a_1212_; lean_object* v_snd_1213_; lean_object* v_snd_1214_; 
v_a_1212_ = lean_ctor_get(v_fst_1209_, 0);
lean_inc(v_a_1212_);
v_snd_1213_ = lean_ctor_get(v_a_1208_, 1);
lean_inc(v_snd_1213_);
lean_dec(v_a_1208_);
v_snd_1214_ = lean_ctor_get(v_a_1212_, 1);
lean_inc(v_snd_1214_);
lean_dec(v_a_1212_);
v_fst_1183_ = v_snd_1214_;
v_snd_1184_ = v_snd_1213_;
goto v___jp_1182_;
}
}
else
{
lean_object* v_a_1215_; lean_object* v___x_1217_; uint8_t v_isShared_1218_; uint8_t v_isSharedCheck_1222_; 
v_a_1215_ = lean_ctor_get(v___x_1207_, 0);
v_isSharedCheck_1222_ = !lean_is_exclusive(v___x_1207_);
if (v_isSharedCheck_1222_ == 0)
{
v___x_1217_ = v___x_1207_;
v_isShared_1218_ = v_isSharedCheck_1222_;
goto v_resetjp_1216_;
}
else
{
lean_inc(v_a_1215_);
lean_dec(v___x_1207_);
v___x_1217_ = lean_box(0);
v_isShared_1218_ = v_isSharedCheck_1222_;
goto v_resetjp_1216_;
}
v_resetjp_1216_:
{
lean_object* v___x_1220_; 
if (v_isShared_1218_ == 0)
{
v___x_1220_ = v___x_1217_;
goto v_reusejp_1219_;
}
else
{
lean_object* v_reuseFailAlloc_1221_; 
v_reuseFailAlloc_1221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1221_, 0, v_a_1215_);
v___x_1220_ = v_reuseFailAlloc_1221_;
goto v_reusejp_1219_;
}
v_reusejp_1219_:
{
return v___x_1220_;
}
}
}
v___jp_1182_:
{
lean_object* v_visitedNames_1185_; lean_object* v_visitedLevels_1186_; lean_object* v_visitedExprs_1187_; lean_object* v_visitedConstants_1188_; lean_object* v_noMDataExprs_1189_; lean_object* v___x_1191_; uint8_t v_isShared_1192_; uint8_t v_isSharedCheck_1202_; 
v_visitedNames_1185_ = lean_ctor_get(v_snd_1184_, 0);
v_visitedLevels_1186_ = lean_ctor_get(v_snd_1184_, 1);
v_visitedExprs_1187_ = lean_ctor_get(v_snd_1184_, 2);
v_visitedConstants_1188_ = lean_ctor_get(v_snd_1184_, 3);
v_noMDataExprs_1189_ = lean_ctor_get(v_snd_1184_, 4);
v_isSharedCheck_1202_ = !lean_is_exclusive(v_snd_1184_);
if (v_isSharedCheck_1202_ == 0)
{
lean_object* v_unused_1203_; 
v_unused_1203_ = lean_ctor_get(v_snd_1184_, 5);
lean_dec(v_unused_1203_);
v___x_1191_ = v_snd_1184_;
v_isShared_1192_ = v_isSharedCheck_1202_;
goto v_resetjp_1190_;
}
else
{
lean_inc(v_noMDataExprs_1189_);
lean_inc(v_visitedConstants_1188_);
lean_inc(v_visitedExprs_1187_);
lean_inc(v_visitedLevels_1186_);
lean_inc(v_visitedNames_1185_);
lean_dec(v_snd_1184_);
v___x_1191_ = lean_box(0);
v_isShared_1192_ = v_isSharedCheck_1202_;
goto v_resetjp_1190_;
}
v_resetjp_1190_:
{
lean_object* v___x_1193_; uint8_t v___x_1194_; uint8_t v___x_1195_; uint8_t v___x_1196_; lean_object* v___x_1198_; 
v___x_1193_ = lean_box(0);
v___x_1194_ = l_List_any___at___00LeanExport_initState_spec__0(v_cliOptions_1178_);
v___x_1195_ = l_List_any___at___00LeanExport_initState_spec__1(v_cliOptions_1178_);
v___x_1196_ = l_List_any___at___00LeanExport_initState_spec__2(v_cliOptions_1178_);
if (v_isShared_1192_ == 0)
{
lean_ctor_set(v___x_1191_, 5, v_fst_1183_);
v___x_1198_ = v___x_1191_;
goto v_reusejp_1197_;
}
else
{
lean_object* v_reuseFailAlloc_1201_; 
v_reuseFailAlloc_1201_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1201_, 0, v_visitedNames_1185_);
lean_ctor_set(v_reuseFailAlloc_1201_, 1, v_visitedLevels_1186_);
lean_ctor_set(v_reuseFailAlloc_1201_, 2, v_visitedExprs_1187_);
lean_ctor_set(v_reuseFailAlloc_1201_, 3, v_visitedConstants_1188_);
lean_ctor_set(v_reuseFailAlloc_1201_, 4, v_noMDataExprs_1189_);
lean_ctor_set(v_reuseFailAlloc_1201_, 5, v_fst_1183_);
v___x_1198_ = v_reuseFailAlloc_1201_;
goto v_reusejp_1197_;
}
v_reusejp_1197_:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; 
lean_ctor_set_uint8(v___x_1198_, sizeof(void*)*6, v___x_1194_);
lean_ctor_set_uint8(v___x_1198_, sizeof(void*)*6 + 1, v___x_1195_);
lean_ctor_set_uint8(v___x_1198_, sizeof(void*)*6 + 2, v___x_1196_);
v___x_1199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1199_, 0, v___x_1193_);
lean_ctor_set(v___x_1199_, 1, v___x_1198_);
v___x_1200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1199_);
return v___x_1200_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___boxed(lean_object* v_env_1223_, lean_object* v_cliOptions_1224_, lean_object* v_a_1225_, lean_object* v_a_1226_, lean_object* v_a_1227_){
_start:
{
lean_object* v_res_1228_; 
v_res_1228_ = l_LeanExport_initState(v_env_1223_, v_cliOptions_1224_, v_a_1225_, v_a_1226_);
lean_dec_ref(v_a_1225_);
lean_dec(v_cliOptions_1224_);
return v_res_1228_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat(lean_object* v_name_1229_, lean_object* v_levelParams_1230_, lean_object* v_type_1231_, lean_object* v_all_1232_, lean_object* v_numParams_1233_, lean_object* v_numIndices_1234_, lean_object* v_numMotives_1235_, lean_object* v_numMinors_1236_, lean_object* v_rules_1237_, uint8_t v_k_1238_, uint8_t v_isUnsafe_1239_, lean_object* v_k_1240_, lean_object* v_t_1241_, lean_object* v_hl_1242_){
_start:
{
lean_object* v___x_1243_; 
v___x_1243_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg(v_name_1229_, v_levelParams_1230_, v_type_1231_, v_all_1232_, v_numParams_1233_, v_numIndices_1234_, v_numMotives_1235_, v_numMinors_1236_, v_rules_1237_, v_k_1238_, v_isUnsafe_1239_, v_k_1240_, v_t_1241_);
return v___x_1243_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___boxed(lean_object* v_name_1244_, lean_object* v_levelParams_1245_, lean_object* v_type_1246_, lean_object* v_all_1247_, lean_object* v_numParams_1248_, lean_object* v_numIndices_1249_, lean_object* v_numMotives_1250_, lean_object* v_numMinors_1251_, lean_object* v_rules_1252_, lean_object* v_k_1253_, lean_object* v_isUnsafe_1254_, lean_object* v_k_1255_, lean_object* v_t_1256_, lean_object* v_hl_1257_){
_start:
{
uint8_t v_k_boxed_1258_; uint8_t v_isUnsafe_boxed_1259_; lean_object* v_res_1260_; 
v_k_boxed_1258_ = lean_unbox(v_k_1253_);
v_isUnsafe_boxed_1259_ = lean_unbox(v_isUnsafe_1254_);
v_res_1260_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat(v_name_1244_, v_levelParams_1245_, v_type_1246_, v_all_1247_, v_numParams_1248_, v_numIndices_1249_, v_numMotives_1250_, v_numMinors_1251_, v_rules_1252_, v_k_boxed_1258_, v_isUnsafe_boxed_1259_, v_k_1255_, v_t_1256_, v_hl_1257_);
lean_dec(v_rules_1252_);
lean_dec(v_numMinors_1251_);
lean_dec(v_numMotives_1250_);
lean_dec(v_numIndices_1249_);
lean_dec(v_numParams_1248_);
lean_dec(v_all_1247_);
lean_dec_ref(v_type_1246_);
lean_dec(v_levelParams_1245_);
return v_res_1260_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3(lean_object* v_val_1261_, lean_object* v_k_1262_, lean_object* v_t_1263_, lean_object* v_hl_1264_){
_start:
{
lean_object* v___f_1265_; lean_object* v___f_1266_; lean_object* v___f_1267_; lean_object* v___f_1268_; lean_object* v___f_1269_; lean_object* v___f_1270_; lean_object* v___f_1271_; uint8_t v___f_1272_; uint8_t v___f_1273_; lean_object* v___f_1274_; lean_object* v___f_1275_; lean_object* v___f_1276_; lean_object* v___x_1277_; 
v___f_1265_ = lean_ctor_get(v_val_1261_, 0);
lean_inc_ref(v___f_1265_);
v___f_1266_ = lean_ctor_get(v_val_1261_, 1);
lean_inc(v___f_1266_);
v___f_1267_ = lean_ctor_get(v_val_1261_, 2);
lean_inc(v___f_1267_);
v___f_1268_ = lean_ctor_get(v_val_1261_, 3);
lean_inc(v___f_1268_);
v___f_1269_ = lean_ctor_get(v_val_1261_, 4);
lean_inc(v___f_1269_);
v___f_1270_ = lean_ctor_get(v_val_1261_, 5);
lean_inc(v___f_1270_);
v___f_1271_ = lean_ctor_get(v_val_1261_, 6);
lean_inc(v___f_1271_);
v___f_1272_ = lean_ctor_get_uint8(v_val_1261_, sizeof(void*)*7);
v___f_1273_ = lean_ctor_get_uint8(v_val_1261_, sizeof(void*)*7 + 1);
lean_dec_ref(v_val_1261_);
v___f_1274_ = lean_ctor_get(v___f_1265_, 0);
lean_inc(v___f_1274_);
v___f_1275_ = lean_ctor_get(v___f_1265_, 1);
lean_inc(v___f_1275_);
v___f_1276_ = lean_ctor_get(v___f_1265_, 2);
lean_inc_ref(v___f_1276_);
lean_dec_ref(v___f_1265_);
v___x_1277_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___flat___redArg(v___f_1274_, v___f_1275_, v___f_1276_, v___f_1266_, v___f_1267_, v___f_1268_, v___f_1269_, v___f_1270_, v___f_1271_, v___f_1272_, v___f_1273_, v_k_1262_, v_t_1263_);
lean_dec(v___f_1271_);
lean_dec(v___f_1270_);
lean_dec(v___f_1269_);
lean_dec(v___f_1268_);
lean_dec(v___f_1267_);
lean_dec(v___f_1266_);
lean_dec_ref(v___f_1276_);
lean_dec(v___f_1275_);
return v___x_1277_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(lean_object* v_val_1278_, lean_object* v_as_1279_, lean_object* v_as_x27_1280_, lean_object* v_b_1281_, lean_object* v_a_1282_, lean_object* v___y_1283_, lean_object* v___y_1284_){
_start:
{
lean_object* v___x_1286_; 
v___x_1286_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_1278_, v_as_x27_1280_, v_b_1281_, v___y_1284_);
return v___x_1286_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___boxed(lean_object* v_val_1287_, lean_object* v_as_1288_, lean_object* v_as_x27_1289_, lean_object* v_b_1290_, lean_object* v_a_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_){
_start:
{
lean_object* v_res_1295_; 
v_res_1295_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(v_val_1287_, v_as_1288_, v_as_x27_1289_, v_b_1290_, v_a_1291_, v___y_1292_, v___y_1293_);
lean_dec_ref(v___y_1292_);
lean_dec(v_as_x27_1289_);
lean_dec(v_as_1288_);
return v_res_1295_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(lean_object* v_00_u03b1_1296_, lean_object* v_t_1297_, lean_object* v_f_1298_, lean_object* v___y_1299_, lean_object* v___y_1300_, lean_object* v___y_1301_){
_start:
{
lean_object* v___x_1303_; 
v___x_1303_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_1297_, v_f_1298_, v___y_1299_, v___y_1300_, v___y_1301_);
return v___x_1303_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___boxed(lean_object* v_00_u03b1_1304_, lean_object* v_t_1305_, lean_object* v_f_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_){
_start:
{
lean_object* v_res_1311_; 
v_res_1311_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(v_00_u03b1_1304_, v_t_1305_, v_f_1306_, v___y_1307_, v___y_1308_, v___y_1309_);
lean_dec_ref(v___y_1308_);
return v_res_1311_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(lean_object* v_00_u03b2_1312_, lean_object* v_map_1313_, lean_object* v_f_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_, lean_object* v___y_1317_){
_start:
{
lean_object* v___x_1319_; 
v___x_1319_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1313_, v_f_1314_, v___y_1315_, v___y_1316_, v___y_1317_);
return v___x_1319_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___boxed(lean_object* v_00_u03b2_1320_, lean_object* v_map_1321_, lean_object* v_f_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_){
_start:
{
lean_object* v_res_1327_; 
v_res_1327_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(v_00_u03b2_1320_, v_map_1321_, v_f_1322_, v___y_1323_, v___y_1324_, v___y_1325_);
lean_dec_ref(v___y_1324_);
return v_res_1327_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(lean_object* v_00_u03b1_1328_, lean_object* v_00_u03c3_1329_, lean_object* v_t_1330_, lean_object* v_f_1331_, lean_object* v_init_1332_, lean_object* v___y_1333_, lean_object* v___y_1334_, lean_object* v___y_1335_){
_start:
{
lean_object* v___x_1337_; 
v___x_1337_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_1330_, v_f_1331_, v_init_1332_, v___y_1333_, v___y_1334_, v___y_1335_);
return v___x_1337_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___boxed(lean_object* v_00_u03b1_1338_, lean_object* v_00_u03c3_1339_, lean_object* v_t_1340_, lean_object* v_f_1341_, lean_object* v_init_1342_, lean_object* v___y_1343_, lean_object* v___y_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_){
_start:
{
lean_object* v_res_1347_; 
v_res_1347_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(v_00_u03b1_1338_, v_00_u03c3_1339_, v_t_1340_, v_f_1341_, v_init_1342_, v___y_1343_, v___y_1344_, v___y_1345_);
lean_dec_ref(v___y_1344_);
return v_res_1347_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(lean_object* v_map_1348_, lean_object* v_f_1349_, lean_object* v_init_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_, lean_object* v___y_1353_){
_start:
{
lean_object* v___x_1355_; 
v___x_1355_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1349_, v_map_1348_, v_init_1350_, v___y_1351_, v___y_1352_, v___y_1353_);
return v___x_1355_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg___boxed(lean_object* v_map_1356_, lean_object* v_f_1357_, lean_object* v_init_1358_, lean_object* v___y_1359_, lean_object* v___y_1360_, lean_object* v___y_1361_, lean_object* v___y_1362_){
_start:
{
lean_object* v_res_1363_; 
v_res_1363_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(v_map_1356_, v_f_1357_, v_init_1358_, v___y_1359_, v___y_1360_, v___y_1361_);
lean_dec_ref(v___y_1360_);
return v_res_1363_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(lean_object* v_00_u03c3_1364_, lean_object* v_00_u03b2_1365_, lean_object* v_map_1366_, lean_object* v_f_1367_, lean_object* v_init_1368_, lean_object* v___y_1369_, lean_object* v___y_1370_, lean_object* v___y_1371_){
_start:
{
lean_object* v___x_1373_; 
v___x_1373_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1367_, v_map_1366_, v_init_1368_, v___y_1369_, v___y_1370_, v___y_1371_);
return v___x_1373_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___boxed(lean_object* v_00_u03c3_1374_, lean_object* v_00_u03b2_1375_, lean_object* v_map_1376_, lean_object* v_f_1377_, lean_object* v_init_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_){
_start:
{
lean_object* v_res_1383_; 
v_res_1383_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(v_00_u03c3_1374_, v_00_u03b2_1375_, v_map_1376_, v_f_1377_, v_init_1378_, v___y_1379_, v___y_1380_, v___y_1381_);
lean_dec_ref(v___y_1380_);
return v_res_1383_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(lean_object* v_00_u03b1_1384_, lean_object* v_00_u03c3_1385_, lean_object* v_t_1386_, lean_object* v_f_1387_, lean_object* v_init_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_){
_start:
{
lean_object* v___x_1393_; 
v___x_1393_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_t_1386_, v_f_1387_, v_init_1388_, v___y_1389_, v___y_1390_, v___y_1391_);
return v___x_1393_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___boxed(lean_object* v_00_u03b1_1394_, lean_object* v_00_u03c3_1395_, lean_object* v_t_1396_, lean_object* v_f_1397_, lean_object* v_init_1398_, lean_object* v___y_1399_, lean_object* v___y_1400_, lean_object* v___y_1401_, lean_object* v___y_1402_){
_start:
{
lean_object* v_res_1403_; 
v_res_1403_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(v_00_u03b1_1394_, v_00_u03c3_1395_, v_t_1396_, v_f_1397_, v_init_1398_, v___y_1399_, v___y_1400_, v___y_1401_);
lean_dec_ref(v___y_1400_);
return v_res_1403_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(lean_object* v_00_u03c3_1404_, lean_object* v_00_u03b1_1405_, lean_object* v_00_u03b2_1406_, lean_object* v_f_1407_, lean_object* v_x_1408_, lean_object* v_x_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_){
_start:
{
lean_object* v___x_1414_; 
v___x_1414_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1407_, v_x_1408_, v_x_1409_, v___y_1410_, v___y_1411_, v___y_1412_);
return v___x_1414_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___boxed(lean_object* v_00_u03c3_1415_, lean_object* v_00_u03b1_1416_, lean_object* v_00_u03b2_1417_, lean_object* v_f_1418_, lean_object* v_x_1419_, lean_object* v_x_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_){
_start:
{
lean_object* v_res_1425_; 
v_res_1425_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(v_00_u03c3_1415_, v_00_u03b1_1416_, v_00_u03b2_1417_, v_f_1418_, v_x_1419_, v_x_1420_, v___y_1421_, v___y_1422_, v___y_1423_);
lean_dec_ref(v___y_1422_);
return v_res_1425_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(lean_object* v_00_u03b1_1426_, lean_object* v_00_u03c3_1427_, lean_object* v_t_1428_, lean_object* v_f_1429_, lean_object* v_init_1430_, lean_object* v___y_1431_, lean_object* v___y_1432_, lean_object* v___y_1433_){
_start:
{
lean_object* v___x_1435_; 
v___x_1435_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_t_1428_, v_f_1429_, v_init_1430_, v___y_1431_, v___y_1432_, v___y_1433_);
return v___x_1435_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___boxed(lean_object* v_00_u03b1_1436_, lean_object* v_00_u03c3_1437_, lean_object* v_t_1438_, lean_object* v_f_1439_, lean_object* v_init_1440_, lean_object* v___y_1441_, lean_object* v___y_1442_, lean_object* v___y_1443_, lean_object* v___y_1444_){
_start:
{
lean_object* v_res_1445_; 
v_res_1445_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(v_00_u03b1_1436_, v_00_u03c3_1437_, v_t_1438_, v_f_1439_, v_init_1440_, v___y_1441_, v___y_1442_, v___y_1443_);
lean_dec_ref(v___y_1442_);
return v_res_1445_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(lean_object* v_00_u03b1_1446_, lean_object* v_00_u03c3_1447_, lean_object* v_f_1448_, lean_object* v_as_1449_, size_t v_i_1450_, size_t v_stop_1451_, lean_object* v_b_1452_, lean_object* v___y_1453_, lean_object* v___y_1454_, lean_object* v___y_1455_){
_start:
{
lean_object* v___x_1457_; 
v___x_1457_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_1448_, v_as_1449_, v_i_1450_, v_stop_1451_, v_b_1452_, v___y_1453_, v___y_1454_, v___y_1455_);
return v___x_1457_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___boxed(lean_object* v_00_u03b1_1458_, lean_object* v_00_u03c3_1459_, lean_object* v_f_1460_, lean_object* v_as_1461_, lean_object* v_i_1462_, lean_object* v_stop_1463_, lean_object* v_b_1464_, lean_object* v___y_1465_, lean_object* v___y_1466_, lean_object* v___y_1467_, lean_object* v___y_1468_){
_start:
{
size_t v_i_boxed_1469_; size_t v_stop_boxed_1470_; lean_object* v_res_1471_; 
v_i_boxed_1469_ = lean_unbox_usize(v_i_1462_);
lean_dec(v_i_1462_);
v_stop_boxed_1470_ = lean_unbox_usize(v_stop_1463_);
lean_dec(v_stop_1463_);
v_res_1471_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(v_00_u03b1_1458_, v_00_u03c3_1459_, v_f_1460_, v_as_1461_, v_i_boxed_1469_, v_stop_boxed_1470_, v_b_1464_, v___y_1465_, v___y_1466_, v___y_1467_);
lean_dec_ref(v___y_1466_);
lean_dec_ref(v_as_1461_);
return v_res_1471_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(lean_object* v_00_u03b1_1472_, lean_object* v_00_u03b2_1473_, lean_object* v_00_u03c3_1474_, lean_object* v_f_1475_, lean_object* v_as_1476_, size_t v_i_1477_, size_t v_stop_1478_, lean_object* v_b_1479_, lean_object* v___y_1480_, lean_object* v___y_1481_, lean_object* v___y_1482_){
_start:
{
lean_object* v___x_1484_; 
v___x_1484_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_1475_, v_as_1476_, v_i_1477_, v_stop_1478_, v_b_1479_, v___y_1480_, v___y_1481_, v___y_1482_);
return v___x_1484_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___boxed(lean_object* v_00_u03b1_1485_, lean_object* v_00_u03b2_1486_, lean_object* v_00_u03c3_1487_, lean_object* v_f_1488_, lean_object* v_as_1489_, lean_object* v_i_1490_, lean_object* v_stop_1491_, lean_object* v_b_1492_, lean_object* v___y_1493_, lean_object* v___y_1494_, lean_object* v___y_1495_, lean_object* v___y_1496_){
_start:
{
size_t v_i_boxed_1497_; size_t v_stop_boxed_1498_; lean_object* v_res_1499_; 
v_i_boxed_1497_ = lean_unbox_usize(v_i_1490_);
lean_dec(v_i_1490_);
v_stop_boxed_1498_ = lean_unbox_usize(v_stop_1491_);
lean_dec(v_stop_1491_);
v_res_1499_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(v_00_u03b1_1485_, v_00_u03b2_1486_, v_00_u03c3_1487_, v_f_1488_, v_as_1489_, v_i_boxed_1497_, v_stop_boxed_1498_, v_b_1492_, v___y_1493_, v___y_1494_, v___y_1495_);
lean_dec_ref(v___y_1494_);
lean_dec_ref(v_as_1489_);
return v_res_1499_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(lean_object* v_00_u03c3_1500_, lean_object* v_00_u03b1_1501_, lean_object* v_00_u03b2_1502_, lean_object* v_f_1503_, lean_object* v_keys_1504_, lean_object* v_vals_1505_, lean_object* v_heq_1506_, lean_object* v_i_1507_, lean_object* v_acc_1508_, lean_object* v___y_1509_, lean_object* v___y_1510_, lean_object* v___y_1511_){
_start:
{
lean_object* v___x_1513_; 
v___x_1513_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_1503_, v_keys_1504_, v_vals_1505_, v_i_1507_, v_acc_1508_, v___y_1509_, v___y_1510_, v___y_1511_);
return v___x_1513_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___boxed(lean_object* v_00_u03c3_1514_, lean_object* v_00_u03b1_1515_, lean_object* v_00_u03b2_1516_, lean_object* v_f_1517_, lean_object* v_keys_1518_, lean_object* v_vals_1519_, lean_object* v_heq_1520_, lean_object* v_i_1521_, lean_object* v_acc_1522_, lean_object* v___y_1523_, lean_object* v___y_1524_, lean_object* v___y_1525_, lean_object* v___y_1526_){
_start:
{
lean_object* v_res_1527_; 
v_res_1527_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(v_00_u03c3_1514_, v_00_u03b1_1515_, v_00_u03b2_1516_, v_f_1517_, v_keys_1518_, v_vals_1519_, v_heq_1520_, v_i_1521_, v_acc_1522_, v___y_1523_, v___y_1524_, v___y_1525_);
lean_dec_ref(v___y_1524_);
lean_dec_ref(v_vals_1519_);
lean_dec_ref(v_keys_1518_);
return v_res_1527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(lean_object* v_00_u03b1_1528_, lean_object* v_00_u03c3_1529_, lean_object* v_f_1530_, lean_object* v_as_1531_, size_t v_i_1532_, size_t v_stop_1533_, lean_object* v_b_1534_, lean_object* v___y_1535_, lean_object* v___y_1536_, lean_object* v___y_1537_){
_start:
{
lean_object* v___x_1539_; 
v___x_1539_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_1530_, v_as_1531_, v_i_1532_, v_stop_1533_, v_b_1534_, v___y_1535_, v___y_1536_, v___y_1537_);
return v___x_1539_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___boxed(lean_object* v_00_u03b1_1540_, lean_object* v_00_u03c3_1541_, lean_object* v_f_1542_, lean_object* v_as_1543_, lean_object* v_i_1544_, lean_object* v_stop_1545_, lean_object* v_b_1546_, lean_object* v___y_1547_, lean_object* v___y_1548_, lean_object* v___y_1549_, lean_object* v___y_1550_){
_start:
{
size_t v_i_boxed_1551_; size_t v_stop_boxed_1552_; lean_object* v_res_1553_; 
v_i_boxed_1551_ = lean_unbox_usize(v_i_1544_);
lean_dec(v_i_1544_);
v_stop_boxed_1552_ = lean_unbox_usize(v_stop_1545_);
lean_dec(v_stop_1545_);
v_res_1553_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(v_00_u03b1_1540_, v_00_u03c3_1541_, v_f_1542_, v_as_1543_, v_i_boxed_1551_, v_stop_boxed_1552_, v_b_1546_, v___y_1547_, v___y_1548_, v___y_1549_);
lean_dec_ref(v___y_1548_);
lean_dec_ref(v_as_1543_);
return v_res_1553_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(lean_object* v_inst_1555_, lean_object* v_inst_1556_, lean_object* v_x_1557_, lean_object* v_namespaced_1558_, lean_object* v_getM_1559_, lean_object* v_setM_1560_, lean_object* v_rec_1561_, lean_object* v_a_1562_, lean_object* v_a_1563_){
_start:
{
lean_object* v___x_1565_; lean_object* v___x_1566_; 
lean_inc_ref(v_getM_1559_);
lean_inc_ref(v_a_1563_);
v___x_1565_ = lean_apply_1(v_getM_1559_, v_a_1563_);
lean_inc(v_x_1557_);
lean_inc_ref(v_inst_1555_);
lean_inc_ref(v_inst_1556_);
v___x_1566_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1556_, v_inst_1555_, v___x_1565_, v_x_1557_);
lean_dec_ref(v___x_1565_);
if (lean_obj_tag(v___x_1566_) == 1)
{
lean_object* v_val_1567_; lean_object* v___x_1569_; uint8_t v_isShared_1570_; uint8_t v_isSharedCheck_1575_; 
lean_dec_ref(v_rec_1561_);
lean_dec_ref(v_setM_1560_);
lean_dec_ref(v_getM_1559_);
lean_dec_ref(v_namespaced_1558_);
lean_dec(v_x_1557_);
lean_dec_ref(v_inst_1556_);
lean_dec_ref(v_inst_1555_);
v_val_1567_ = lean_ctor_get(v___x_1566_, 0);
v_isSharedCheck_1575_ = !lean_is_exclusive(v___x_1566_);
if (v_isSharedCheck_1575_ == 0)
{
v___x_1569_ = v___x_1566_;
v_isShared_1570_ = v_isSharedCheck_1575_;
goto v_resetjp_1568_;
}
else
{
lean_inc(v_val_1567_);
lean_dec(v___x_1566_);
v___x_1569_ = lean_box(0);
v_isShared_1570_ = v_isSharedCheck_1575_;
goto v_resetjp_1568_;
}
v_resetjp_1568_:
{
lean_object* v___x_1571_; lean_object* v___x_1573_; 
v___x_1571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1571_, 0, v_val_1567_);
lean_ctor_set(v___x_1571_, 1, v_a_1563_);
if (v_isShared_1570_ == 0)
{
lean_ctor_set_tag(v___x_1569_, 0);
lean_ctor_set(v___x_1569_, 0, v___x_1571_);
v___x_1573_ = v___x_1569_;
goto v_reusejp_1572_;
}
else
{
lean_object* v_reuseFailAlloc_1574_; 
v_reuseFailAlloc_1574_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1574_, 0, v___x_1571_);
v___x_1573_ = v_reuseFailAlloc_1574_;
goto v_reusejp_1572_;
}
v_reusejp_1572_:
{
return v___x_1573_;
}
}
}
else
{
lean_object* v___f_1576_; lean_object* v___x_1577_; 
lean_dec(v___x_1566_);
v___f_1576_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0));
lean_inc_ref(v_a_1562_);
v___x_1577_ = lean_apply_3(v_rec_1561_, v_a_1562_, v_a_1563_, lean_box(0));
if (lean_obj_tag(v___x_1577_) == 0)
{
lean_object* v_a_1578_; lean_object* v_fst_1579_; lean_object* v_snd_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1612_; 
v_a_1578_ = lean_ctor_get(v___x_1577_, 0);
lean_inc(v_a_1578_);
lean_dec_ref_known(v___x_1577_, 1);
v_fst_1579_ = lean_ctor_get(v_a_1578_, 0);
v_snd_1580_ = lean_ctor_get(v_a_1578_, 1);
v_isSharedCheck_1612_ = !lean_is_exclusive(v_a_1578_);
if (v_isSharedCheck_1612_ == 0)
{
v___x_1582_ = v_a_1578_;
v_isShared_1583_ = v_isSharedCheck_1612_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_snd_1580_);
lean_inc(v_fst_1579_);
lean_dec(v_a_1578_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1612_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v___x_1584_; lean_object* v_size_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; 
lean_inc(v_snd_1580_);
v___x_1584_ = lean_apply_1(v_getM_1559_, v_snd_1580_);
v_size_1585_ = lean_ctor_get(v___x_1584_, 0);
lean_inc_n(v_size_1585_, 2);
v___x_1586_ = l_Lean_JsonNumber_fromNat(v_size_1585_);
v___x_1587_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1587_, 0, v___x_1586_);
v___x_1588_ = l_Lean_Json_setObjVal_x21(v_fst_1579_, v_namespaced_1558_, v___x_1587_);
v___x_1589_ = l_Lean_Json_compress(v___x_1588_);
v___x_1590_ = l_IO_println___redArg(v___f_1576_, v___x_1589_);
if (lean_obj_tag(v___x_1590_) == 0)
{
lean_object* v___x_1592_; uint8_t v_isShared_1593_; uint8_t v_isSharedCheck_1602_; 
v_isSharedCheck_1602_ = !lean_is_exclusive(v___x_1590_);
if (v_isSharedCheck_1602_ == 0)
{
lean_object* v_unused_1603_; 
v_unused_1603_ = lean_ctor_get(v___x_1590_, 0);
lean_dec(v_unused_1603_);
v___x_1592_ = v___x_1590_;
v_isShared_1593_ = v_isSharedCheck_1602_;
goto v_resetjp_1591_;
}
else
{
lean_dec(v___x_1590_);
v___x_1592_ = lean_box(0);
v_isShared_1593_ = v_isSharedCheck_1602_;
goto v_resetjp_1591_;
}
v_resetjp_1591_:
{
lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1597_; 
lean_inc(v_size_1585_);
v___x_1594_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1556_, v_inst_1555_, v___x_1584_, v_x_1557_, v_size_1585_);
v___x_1595_ = lean_apply_2(v_setM_1560_, v_snd_1580_, v___x_1594_);
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 1, v___x_1595_);
lean_ctor_set(v___x_1582_, 0, v_size_1585_);
v___x_1597_ = v___x_1582_;
goto v_reusejp_1596_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v_size_1585_);
lean_ctor_set(v_reuseFailAlloc_1601_, 1, v___x_1595_);
v___x_1597_ = v_reuseFailAlloc_1601_;
goto v_reusejp_1596_;
}
v_reusejp_1596_:
{
lean_object* v___x_1599_; 
if (v_isShared_1593_ == 0)
{
lean_ctor_set(v___x_1592_, 0, v___x_1597_);
v___x_1599_ = v___x_1592_;
goto v_reusejp_1598_;
}
else
{
lean_object* v_reuseFailAlloc_1600_; 
v_reuseFailAlloc_1600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1600_, 0, v___x_1597_);
v___x_1599_ = v_reuseFailAlloc_1600_;
goto v_reusejp_1598_;
}
v_reusejp_1598_:
{
return v___x_1599_;
}
}
}
}
else
{
lean_object* v_a_1604_; lean_object* v___x_1606_; uint8_t v_isShared_1607_; uint8_t v_isSharedCheck_1611_; 
lean_dec(v_size_1585_);
lean_dec_ref(v___x_1584_);
lean_del_object(v___x_1582_);
lean_dec(v_snd_1580_);
lean_dec_ref(v_setM_1560_);
lean_dec(v_x_1557_);
lean_dec_ref(v_inst_1556_);
lean_dec_ref(v_inst_1555_);
v_a_1604_ = lean_ctor_get(v___x_1590_, 0);
v_isSharedCheck_1611_ = !lean_is_exclusive(v___x_1590_);
if (v_isSharedCheck_1611_ == 0)
{
v___x_1606_ = v___x_1590_;
v_isShared_1607_ = v_isSharedCheck_1611_;
goto v_resetjp_1605_;
}
else
{
lean_inc(v_a_1604_);
lean_dec(v___x_1590_);
v___x_1606_ = lean_box(0);
v_isShared_1607_ = v_isSharedCheck_1611_;
goto v_resetjp_1605_;
}
v_resetjp_1605_:
{
lean_object* v___x_1609_; 
if (v_isShared_1607_ == 0)
{
v___x_1609_ = v___x_1606_;
goto v_reusejp_1608_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v_a_1604_);
v___x_1609_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1608_;
}
v_reusejp_1608_:
{
return v___x_1609_;
}
}
}
}
}
else
{
lean_object* v_a_1613_; lean_object* v___x_1615_; uint8_t v_isShared_1616_; uint8_t v_isSharedCheck_1620_; 
lean_dec_ref(v_setM_1560_);
lean_dec_ref(v_getM_1559_);
lean_dec_ref(v_namespaced_1558_);
lean_dec(v_x_1557_);
lean_dec_ref(v_inst_1556_);
lean_dec_ref(v_inst_1555_);
v_a_1613_ = lean_ctor_get(v___x_1577_, 0);
v_isSharedCheck_1620_ = !lean_is_exclusive(v___x_1577_);
if (v_isSharedCheck_1620_ == 0)
{
v___x_1615_ = v___x_1577_;
v_isShared_1616_ = v_isSharedCheck_1620_;
goto v_resetjp_1614_;
}
else
{
lean_inc(v_a_1613_);
lean_dec(v___x_1577_);
v___x_1615_ = lean_box(0);
v_isShared_1616_ = v_isSharedCheck_1620_;
goto v_resetjp_1614_;
}
v_resetjp_1614_:
{
lean_object* v___x_1618_; 
if (v_isShared_1616_ == 0)
{
v___x_1618_ = v___x_1615_;
goto v_reusejp_1617_;
}
else
{
lean_object* v_reuseFailAlloc_1619_; 
v_reuseFailAlloc_1619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1619_, 0, v_a_1613_);
v___x_1618_ = v_reuseFailAlloc_1619_;
goto v_reusejp_1617_;
}
v_reusejp_1617_:
{
return v___x_1618_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___boxed(lean_object* v_inst_1621_, lean_object* v_inst_1622_, lean_object* v_x_1623_, lean_object* v_namespaced_1624_, lean_object* v_getM_1625_, lean_object* v_setM_1626_, lean_object* v_rec_1627_, lean_object* v_a_1628_, lean_object* v_a_1629_, lean_object* v_a_1630_){
_start:
{
lean_object* v_res_1631_; 
v_res_1631_ = l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(v_inst_1621_, v_inst_1622_, v_x_1623_, v_namespaced_1624_, v_getM_1625_, v_setM_1626_, v_rec_1627_, v_a_1628_, v_a_1629_);
lean_dec_ref(v_a_1628_);
return v_res_1631_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx(lean_object* v_00_u03b1_1632_, lean_object* v_inst_1633_, lean_object* v_inst_1634_, lean_object* v_x_1635_, lean_object* v_namespaced_1636_, lean_object* v_getM_1637_, lean_object* v_setM_1638_, lean_object* v_rec_1639_, lean_object* v_a_1640_, lean_object* v_a_1641_){
_start:
{
lean_object* v___x_1643_; lean_object* v___x_1644_; 
lean_inc_ref(v_getM_1637_);
lean_inc_ref(v_a_1641_);
v___x_1643_ = lean_apply_1(v_getM_1637_, v_a_1641_);
lean_inc(v_x_1635_);
lean_inc_ref(v_inst_1633_);
lean_inc_ref(v_inst_1634_);
v___x_1644_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1634_, v_inst_1633_, v___x_1643_, v_x_1635_);
lean_dec_ref(v___x_1643_);
if (lean_obj_tag(v___x_1644_) == 1)
{
lean_object* v_val_1645_; lean_object* v___x_1647_; uint8_t v_isShared_1648_; uint8_t v_isSharedCheck_1653_; 
lean_dec_ref(v_rec_1639_);
lean_dec_ref(v_setM_1638_);
lean_dec_ref(v_getM_1637_);
lean_dec_ref(v_namespaced_1636_);
lean_dec(v_x_1635_);
lean_dec_ref(v_inst_1634_);
lean_dec_ref(v_inst_1633_);
v_val_1645_ = lean_ctor_get(v___x_1644_, 0);
v_isSharedCheck_1653_ = !lean_is_exclusive(v___x_1644_);
if (v_isSharedCheck_1653_ == 0)
{
v___x_1647_ = v___x_1644_;
v_isShared_1648_ = v_isSharedCheck_1653_;
goto v_resetjp_1646_;
}
else
{
lean_inc(v_val_1645_);
lean_dec(v___x_1644_);
v___x_1647_ = lean_box(0);
v_isShared_1648_ = v_isSharedCheck_1653_;
goto v_resetjp_1646_;
}
v_resetjp_1646_:
{
lean_object* v___x_1649_; lean_object* v___x_1651_; 
v___x_1649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1649_, 0, v_val_1645_);
lean_ctor_set(v___x_1649_, 1, v_a_1641_);
if (v_isShared_1648_ == 0)
{
lean_ctor_set_tag(v___x_1647_, 0);
lean_ctor_set(v___x_1647_, 0, v___x_1649_);
v___x_1651_ = v___x_1647_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1652_; 
v_reuseFailAlloc_1652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1652_, 0, v___x_1649_);
v___x_1651_ = v_reuseFailAlloc_1652_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
return v___x_1651_;
}
}
}
else
{
lean_object* v___f_1654_; lean_object* v___x_1655_; 
lean_dec(v___x_1644_);
v___f_1654_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0));
lean_inc_ref(v_a_1640_);
v___x_1655_ = lean_apply_3(v_rec_1639_, v_a_1640_, v_a_1641_, lean_box(0));
if (lean_obj_tag(v___x_1655_) == 0)
{
lean_object* v_a_1656_; lean_object* v_fst_1657_; lean_object* v_snd_1658_; lean_object* v___x_1660_; uint8_t v_isShared_1661_; uint8_t v_isSharedCheck_1690_; 
v_a_1656_ = lean_ctor_get(v___x_1655_, 0);
lean_inc(v_a_1656_);
lean_dec_ref_known(v___x_1655_, 1);
v_fst_1657_ = lean_ctor_get(v_a_1656_, 0);
v_snd_1658_ = lean_ctor_get(v_a_1656_, 1);
v_isSharedCheck_1690_ = !lean_is_exclusive(v_a_1656_);
if (v_isSharedCheck_1690_ == 0)
{
v___x_1660_ = v_a_1656_;
v_isShared_1661_ = v_isSharedCheck_1690_;
goto v_resetjp_1659_;
}
else
{
lean_inc(v_snd_1658_);
lean_inc(v_fst_1657_);
lean_dec(v_a_1656_);
v___x_1660_ = lean_box(0);
v_isShared_1661_ = v_isSharedCheck_1690_;
goto v_resetjp_1659_;
}
v_resetjp_1659_:
{
lean_object* v___x_1662_; lean_object* v_size_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; 
lean_inc(v_snd_1658_);
v___x_1662_ = lean_apply_1(v_getM_1637_, v_snd_1658_);
v_size_1663_ = lean_ctor_get(v___x_1662_, 0);
lean_inc_n(v_size_1663_, 2);
v___x_1664_ = l_Lean_JsonNumber_fromNat(v_size_1663_);
v___x_1665_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1665_, 0, v___x_1664_);
v___x_1666_ = l_Lean_Json_setObjVal_x21(v_fst_1657_, v_namespaced_1636_, v___x_1665_);
v___x_1667_ = l_Lean_Json_compress(v___x_1666_);
v___x_1668_ = l_IO_println___redArg(v___f_1654_, v___x_1667_);
if (lean_obj_tag(v___x_1668_) == 0)
{
lean_object* v___x_1670_; uint8_t v_isShared_1671_; uint8_t v_isSharedCheck_1680_; 
v_isSharedCheck_1680_ = !lean_is_exclusive(v___x_1668_);
if (v_isSharedCheck_1680_ == 0)
{
lean_object* v_unused_1681_; 
v_unused_1681_ = lean_ctor_get(v___x_1668_, 0);
lean_dec(v_unused_1681_);
v___x_1670_ = v___x_1668_;
v_isShared_1671_ = v_isSharedCheck_1680_;
goto v_resetjp_1669_;
}
else
{
lean_dec(v___x_1668_);
v___x_1670_ = lean_box(0);
v_isShared_1671_ = v_isSharedCheck_1680_;
goto v_resetjp_1669_;
}
v_resetjp_1669_:
{
lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1675_; 
lean_inc(v_size_1663_);
v___x_1672_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1634_, v_inst_1633_, v___x_1662_, v_x_1635_, v_size_1663_);
v___x_1673_ = lean_apply_2(v_setM_1638_, v_snd_1658_, v___x_1672_);
if (v_isShared_1661_ == 0)
{
lean_ctor_set(v___x_1660_, 1, v___x_1673_);
lean_ctor_set(v___x_1660_, 0, v_size_1663_);
v___x_1675_ = v___x_1660_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1679_; 
v_reuseFailAlloc_1679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1679_, 0, v_size_1663_);
lean_ctor_set(v_reuseFailAlloc_1679_, 1, v___x_1673_);
v___x_1675_ = v_reuseFailAlloc_1679_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
lean_object* v___x_1677_; 
if (v_isShared_1671_ == 0)
{
lean_ctor_set(v___x_1670_, 0, v___x_1675_);
v___x_1677_ = v___x_1670_;
goto v_reusejp_1676_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v___x_1675_);
v___x_1677_ = v_reuseFailAlloc_1678_;
goto v_reusejp_1676_;
}
v_reusejp_1676_:
{
return v___x_1677_;
}
}
}
}
else
{
lean_object* v_a_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1689_; 
lean_dec(v_size_1663_);
lean_dec_ref(v___x_1662_);
lean_del_object(v___x_1660_);
lean_dec(v_snd_1658_);
lean_dec_ref(v_setM_1638_);
lean_dec(v_x_1635_);
lean_dec_ref(v_inst_1634_);
lean_dec_ref(v_inst_1633_);
v_a_1682_ = lean_ctor_get(v___x_1668_, 0);
v_isSharedCheck_1689_ = !lean_is_exclusive(v___x_1668_);
if (v_isSharedCheck_1689_ == 0)
{
v___x_1684_ = v___x_1668_;
v_isShared_1685_ = v_isSharedCheck_1689_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_a_1682_);
lean_dec(v___x_1668_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1689_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1687_; 
if (v_isShared_1685_ == 0)
{
v___x_1687_ = v___x_1684_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1688_; 
v_reuseFailAlloc_1688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1688_, 0, v_a_1682_);
v___x_1687_ = v_reuseFailAlloc_1688_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
return v___x_1687_;
}
}
}
}
}
else
{
lean_object* v_a_1691_; lean_object* v___x_1693_; uint8_t v_isShared_1694_; uint8_t v_isSharedCheck_1698_; 
lean_dec_ref(v_setM_1638_);
lean_dec_ref(v_getM_1637_);
lean_dec_ref(v_namespaced_1636_);
lean_dec(v_x_1635_);
lean_dec_ref(v_inst_1634_);
lean_dec_ref(v_inst_1633_);
v_a_1691_ = lean_ctor_get(v___x_1655_, 0);
v_isSharedCheck_1698_ = !lean_is_exclusive(v___x_1655_);
if (v_isSharedCheck_1698_ == 0)
{
v___x_1693_ = v___x_1655_;
v_isShared_1694_ = v_isSharedCheck_1698_;
goto v_resetjp_1692_;
}
else
{
lean_inc(v_a_1691_);
lean_dec(v___x_1655_);
v___x_1693_ = lean_box(0);
v_isShared_1694_ = v_isSharedCheck_1698_;
goto v_resetjp_1692_;
}
v_resetjp_1692_:
{
lean_object* v___x_1696_; 
if (v_isShared_1694_ == 0)
{
v___x_1696_ = v___x_1693_;
goto v_reusejp_1695_;
}
else
{
lean_object* v_reuseFailAlloc_1697_; 
v_reuseFailAlloc_1697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1697_, 0, v_a_1691_);
v___x_1696_ = v_reuseFailAlloc_1697_;
goto v_reusejp_1695_;
}
v_reusejp_1695_:
{
return v___x_1696_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___boxed(lean_object* v_00_u03b1_1699_, lean_object* v_inst_1700_, lean_object* v_inst_1701_, lean_object* v_x_1702_, lean_object* v_namespaced_1703_, lean_object* v_getM_1704_, lean_object* v_setM_1705_, lean_object* v_rec_1706_, lean_object* v_a_1707_, lean_object* v_a_1708_, lean_object* v_a_1709_){
_start:
{
lean_object* v_res_1710_; 
v_res_1710_ = l___private_LeanExport_Basic_0__LeanExport_getIdx(v_00_u03b1_1699_, v_inst_1700_, v_inst_1701_, v_x_1702_, v_namespaced_1703_, v_getM_1704_, v_setM_1705_, v_rec_1706_, v_a_1707_, v_a_1708_);
lean_dec_ref(v_a_1707_);
return v_res_1710_;
}
}
static lean_object* _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1711_; 
v___x_1711_ = l_instMonadEIO___redArg();
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(lean_object* v_msg_1712_, lean_object* v___y_1713_, lean_object* v___y_1714_){
_start:
{
lean_object* v___x_1716_; lean_object* v___f_1717_; lean_object* v___f_1718_; lean_object* v___f_1719_; lean_object* v___f_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___f_1729_; lean_object* v___x_1423__overap_1730_; lean_object* v___x_1731_; 
v___x_1716_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_1717_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1717_, 0, v___x_1716_);
v___f_1718_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1718_, 0, v___x_1716_);
v___f_1719_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1719_, 0, v___x_1716_);
v___f_1720_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1720_, 0, v___x_1716_);
v___x_1721_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1721_, 0, lean_box(0));
lean_closure_set(v___x_1721_, 1, lean_box(0));
lean_closure_set(v___x_1721_, 2, v___x_1716_);
v___x_1722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1722_, 0, v___x_1721_);
lean_ctor_set(v___x_1722_, 1, v___f_1717_);
v___x_1723_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1723_, 0, lean_box(0));
lean_closure_set(v___x_1723_, 1, lean_box(0));
lean_closure_set(v___x_1723_, 2, v___x_1716_);
v___x_1724_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1724_, 0, v___x_1722_);
lean_ctor_set(v___x_1724_, 1, v___x_1723_);
lean_ctor_set(v___x_1724_, 2, v___f_1718_);
lean_ctor_set(v___x_1724_, 3, v___f_1719_);
lean_ctor_set(v___x_1724_, 4, v___f_1720_);
v___x_1725_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1725_, 0, lean_box(0));
lean_closure_set(v___x_1725_, 1, lean_box(0));
lean_closure_set(v___x_1725_, 2, v___x_1716_);
v___x_1726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1726_, 0, v___x_1724_);
lean_ctor_set(v___x_1726_, 1, v___x_1725_);
v___x_1727_ = lean_box(0);
v___x_1728_ = l_instInhabitedOfMonad___redArg(v___x_1726_, v___x_1727_);
v___f_1729_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1729_, 0, v___x_1728_);
v___x_1423__overap_1730_ = lean_panic_fn_borrowed(v___f_1729_, v_msg_1712_);
lean_dec_ref(v___f_1729_);
lean_inc_ref(v___y_1713_);
v___x_1731_ = lean_apply_3(v___x_1423__overap_1730_, v___y_1713_, v___y_1714_, lean_box(0));
return v___x_1731_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___boxed(lean_object* v_msg_1732_, lean_object* v___y_1733_, lean_object* v___y_1734_, lean_object* v___y_1735_){
_start:
{
lean_object* v_res_1736_; 
v_res_1736_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v_msg_1732_, v___y_1733_, v___y_1734_);
lean_dec_ref(v___y_1733_);
return v_res_1736_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(lean_object* v_a_1737_, lean_object* v_x_1738_){
_start:
{
if (lean_obj_tag(v_x_1738_) == 0)
{
lean_object* v___x_1739_; 
v___x_1739_ = lean_box(0);
return v___x_1739_;
}
else
{
lean_object* v_key_1740_; lean_object* v_value_1741_; lean_object* v_tail_1742_; uint8_t v___x_1743_; 
v_key_1740_ = lean_ctor_get(v_x_1738_, 0);
v_value_1741_ = lean_ctor_get(v_x_1738_, 1);
v_tail_1742_ = lean_ctor_get(v_x_1738_, 2);
v___x_1743_ = lean_name_eq(v_key_1740_, v_a_1737_);
if (v___x_1743_ == 0)
{
v_x_1738_ = v_tail_1742_;
goto _start;
}
else
{
lean_object* v___x_1745_; 
lean_inc(v_value_1741_);
v___x_1745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1745_, 0, v_value_1741_);
return v___x_1745_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg___boxed(lean_object* v_a_1746_, lean_object* v_x_1747_){
_start:
{
lean_object* v_res_1748_; 
v_res_1748_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1746_, v_x_1747_);
lean_dec(v_x_1747_);
lean_dec(v_a_1746_);
return v_res_1748_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(lean_object* v_m_1749_, lean_object* v_a_1750_){
_start:
{
lean_object* v_buckets_1751_; lean_object* v___x_1752_; uint64_t v___y_1754_; 
v_buckets_1751_ = lean_ctor_get(v_m_1749_, 1);
v___x_1752_ = lean_array_get_size(v_buckets_1751_);
if (lean_obj_tag(v_a_1750_) == 0)
{
uint64_t v___x_1768_; 
v___x_1768_ = 1723ULL;
v___y_1754_ = v___x_1768_;
goto v___jp_1753_;
}
else
{
uint64_t v_hash_1769_; 
v_hash_1769_ = lean_ctor_get_uint64(v_a_1750_, sizeof(void*)*2);
v___y_1754_ = v_hash_1769_;
goto v___jp_1753_;
}
v___jp_1753_:
{
uint64_t v___x_1755_; uint64_t v___x_1756_; uint64_t v_fold_1757_; uint64_t v___x_1758_; uint64_t v___x_1759_; uint64_t v___x_1760_; size_t v___x_1761_; size_t v___x_1762_; size_t v___x_1763_; size_t v___x_1764_; size_t v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; 
v___x_1755_ = 32ULL;
v___x_1756_ = lean_uint64_shift_right(v___y_1754_, v___x_1755_);
v_fold_1757_ = lean_uint64_xor(v___y_1754_, v___x_1756_);
v___x_1758_ = 16ULL;
v___x_1759_ = lean_uint64_shift_right(v_fold_1757_, v___x_1758_);
v___x_1760_ = lean_uint64_xor(v_fold_1757_, v___x_1759_);
v___x_1761_ = lean_uint64_to_usize(v___x_1760_);
v___x_1762_ = lean_usize_of_nat(v___x_1752_);
v___x_1763_ = ((size_t)1ULL);
v___x_1764_ = lean_usize_sub(v___x_1762_, v___x_1763_);
v___x_1765_ = lean_usize_land(v___x_1761_, v___x_1764_);
v___x_1766_ = lean_array_uget_borrowed(v_buckets_1751_, v___x_1765_);
v___x_1767_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1750_, v___x_1766_);
return v___x_1767_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg___boxed(lean_object* v_m_1770_, lean_object* v_a_1771_){
_start:
{
lean_object* v_res_1772_; 
v_res_1772_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1770_, v_a_1771_);
lean_dec(v_a_1771_);
lean_dec_ref(v_m_1770_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(lean_object* v_s_1773_){
_start:
{
lean_object* v___x_1775_; lean_object* v_putStr_1776_; lean_object* v___x_1777_; 
v___x_1775_ = lean_get_stdout();
v_putStr_1776_ = lean_ctor_get(v___x_1775_, 4);
lean_inc_ref(v_putStr_1776_);
lean_dec_ref(v___x_1775_);
v___x_1777_ = lean_apply_2(v_putStr_1776_, v_s_1773_, lean_box(0));
return v___x_1777_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2___boxed(lean_object* v_s_1778_, lean_object* v_a_1779_){
_start:
{
lean_object* v_res_1780_; 
v_res_1780_ = l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(v_s_1778_);
return v_res_1780_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(lean_object* v_s_1781_){
_start:
{
uint32_t v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; 
v___x_1783_ = 10;
v___x_1784_ = lean_string_push(v_s_1781_, v___x_1783_);
v___x_1785_ = l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(v___x_1784_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___boxed(lean_object* v_s_1786_, lean_object* v_a_1787_){
_start:
{
lean_object* v_res_1788_; 
v_res_1788_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v_s_1786_);
return v_res_1788_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4(void){
_start:
{
lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; 
v___x_1793_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_1794_ = lean_unsigned_to_nat(18u);
v___x_1795_ = lean_unsigned_to_nat(114u);
v___x_1796_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_1797_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_1798_ = l_mkPanicMessageWithDecl(v___x_1797_, v___x_1796_, v___x_1795_, v___x_1794_, v___x_1793_);
return v___x_1798_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName(lean_object* v_n_1803_, lean_object* v_a_1804_, lean_object* v_a_1805_){
_start:
{
lean_object* v_visitedNames_1807_; lean_object* v___x_1808_; 
v_visitedNames_1807_ = lean_ctor_get(v_a_1805_, 0);
v___x_1808_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_visitedNames_1807_, v_n_1803_);
if (lean_obj_tag(v___x_1808_) == 1)
{
lean_object* v_val_1809_; lean_object* v___x_1811_; uint8_t v_isShared_1812_; uint8_t v_isSharedCheck_1817_; 
lean_dec(v_n_1803_);
v_val_1809_ = lean_ctor_get(v___x_1808_, 0);
v_isSharedCheck_1817_ = !lean_is_exclusive(v___x_1808_);
if (v_isSharedCheck_1817_ == 0)
{
v___x_1811_ = v___x_1808_;
v_isShared_1812_ = v_isSharedCheck_1817_;
goto v_resetjp_1810_;
}
else
{
lean_inc(v_val_1809_);
lean_dec(v___x_1808_);
v___x_1811_ = lean_box(0);
v_isShared_1812_ = v_isSharedCheck_1817_;
goto v_resetjp_1810_;
}
v_resetjp_1810_:
{
lean_object* v___x_1813_; lean_object* v___x_1815_; 
v___x_1813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1813_, 0, v_val_1809_);
lean_ctor_set(v___x_1813_, 1, v_a_1805_);
if (v_isShared_1812_ == 0)
{
lean_ctor_set_tag(v___x_1811_, 0);
lean_ctor_set(v___x_1811_, 0, v___x_1813_);
v___x_1815_ = v___x_1811_;
goto v_reusejp_1814_;
}
else
{
lean_object* v_reuseFailAlloc_1816_; 
v_reuseFailAlloc_1816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1816_, 0, v___x_1813_);
v___x_1815_ = v_reuseFailAlloc_1816_;
goto v_reusejp_1814_;
}
v_reusejp_1814_:
{
return v___x_1815_;
}
}
}
else
{
lean_object* v___x_1818_; lean_object* v_fst_1820_; lean_object* v_snd_1821_; 
lean_dec(v___x_1808_);
v___x_1818_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
switch(lean_obj_tag(v_n_1803_))
{
case 0:
{
lean_object* v___x_1862_; lean_object* v___x_1863_; 
v___x_1862_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4, &l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4);
v___x_1863_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_1862_, v_a_1804_, v_a_1805_);
if (lean_obj_tag(v___x_1863_) == 0)
{
lean_object* v_a_1864_; lean_object* v_fst_1865_; lean_object* v_snd_1866_; 
v_a_1864_ = lean_ctor_get(v___x_1863_, 0);
lean_inc(v_a_1864_);
lean_dec_ref_known(v___x_1863_, 1);
v_fst_1865_ = lean_ctor_get(v_a_1864_, 0);
lean_inc(v_fst_1865_);
v_snd_1866_ = lean_ctor_get(v_a_1864_, 1);
lean_inc(v_snd_1866_);
lean_dec(v_a_1864_);
v_fst_1820_ = v_fst_1865_;
v_snd_1821_ = v_snd_1866_;
goto v___jp_1819_;
}
else
{
lean_object* v_a_1867_; lean_object* v___x_1869_; uint8_t v_isShared_1870_; uint8_t v_isSharedCheck_1874_; 
v_a_1867_ = lean_ctor_get(v___x_1863_, 0);
v_isSharedCheck_1874_ = !lean_is_exclusive(v___x_1863_);
if (v_isSharedCheck_1874_ == 0)
{
v___x_1869_ = v___x_1863_;
v_isShared_1870_ = v_isSharedCheck_1874_;
goto v_resetjp_1868_;
}
else
{
lean_inc(v_a_1867_);
lean_dec(v___x_1863_);
v___x_1869_ = lean_box(0);
v_isShared_1870_ = v_isSharedCheck_1874_;
goto v_resetjp_1868_;
}
v_resetjp_1868_:
{
lean_object* v___x_1872_; 
if (v_isShared_1870_ == 0)
{
v___x_1872_ = v___x_1869_;
goto v_reusejp_1871_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v_a_1867_);
v___x_1872_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1871_;
}
v_reusejp_1871_:
{
return v___x_1872_;
}
}
}
}
case 1:
{
lean_object* v_pre_1875_; lean_object* v_str_1876_; lean_object* v___x_1877_; 
v_pre_1875_ = lean_ctor_get(v_n_1803_, 0);
v_str_1876_ = lean_ctor_get(v_n_1803_, 1);
lean_inc(v_pre_1875_);
v___x_1877_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1875_, v_a_1804_, v_a_1805_);
if (lean_obj_tag(v___x_1877_) == 0)
{
lean_object* v_a_1878_; lean_object* v___x_1880_; uint8_t v_isShared_1881_; uint8_t v_isSharedCheck_1906_; 
v_a_1878_ = lean_ctor_get(v___x_1877_, 0);
v_isSharedCheck_1906_ = !lean_is_exclusive(v___x_1877_);
if (v_isSharedCheck_1906_ == 0)
{
v___x_1880_ = v___x_1877_;
v_isShared_1881_ = v_isSharedCheck_1906_;
goto v_resetjp_1879_;
}
else
{
lean_inc(v_a_1878_);
lean_dec(v___x_1877_);
v___x_1880_ = lean_box(0);
v_isShared_1881_ = v_isSharedCheck_1906_;
goto v_resetjp_1879_;
}
v_resetjp_1879_:
{
lean_object* v_fst_1882_; lean_object* v_snd_1883_; lean_object* v___x_1885_; uint8_t v_isShared_1886_; uint8_t v_isSharedCheck_1905_; 
v_fst_1882_ = lean_ctor_get(v_a_1878_, 0);
v_snd_1883_ = lean_ctor_get(v_a_1878_, 1);
v_isSharedCheck_1905_ = !lean_is_exclusive(v_a_1878_);
if (v_isSharedCheck_1905_ == 0)
{
v___x_1885_ = v_a_1878_;
v_isShared_1886_ = v_isSharedCheck_1905_;
goto v_resetjp_1884_;
}
else
{
lean_inc(v_snd_1883_);
lean_inc(v_fst_1882_);
lean_dec(v_a_1878_);
v___x_1885_ = lean_box(0);
v_isShared_1886_ = v_isSharedCheck_1905_;
goto v_resetjp_1884_;
}
v_resetjp_1884_:
{
lean_object* v___x_1887_; lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___x_1891_; 
v___x_1887_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5));
v___x_1888_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6));
v___x_1889_ = l_Lean_JsonNumber_fromNat(v_fst_1882_);
if (v_isShared_1881_ == 0)
{
lean_ctor_set_tag(v___x_1880_, 2);
lean_ctor_set(v___x_1880_, 0, v___x_1889_);
v___x_1891_ = v___x_1880_;
goto v_reusejp_1890_;
}
else
{
lean_object* v_reuseFailAlloc_1904_; 
v_reuseFailAlloc_1904_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1904_, 0, v___x_1889_);
v___x_1891_ = v_reuseFailAlloc_1904_;
goto v_reusejp_1890_;
}
v_reusejp_1890_:
{
lean_object* v___x_1893_; 
if (v_isShared_1886_ == 0)
{
lean_ctor_set(v___x_1885_, 1, v___x_1891_);
lean_ctor_set(v___x_1885_, 0, v___x_1888_);
v___x_1893_ = v___x_1885_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1903_; 
v_reuseFailAlloc_1903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1903_, 0, v___x_1888_);
lean_ctor_set(v_reuseFailAlloc_1903_, 1, v___x_1891_);
v___x_1893_ = v_reuseFailAlloc_1903_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; 
lean_inc_ref(v_str_1876_);
v___x_1894_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1894_, 0, v_str_1876_);
v___x_1895_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1895_, 0, v___x_1887_);
lean_ctor_set(v___x_1895_, 1, v___x_1894_);
v___x_1896_ = lean_box(0);
v___x_1897_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1897_, 0, v___x_1895_);
lean_ctor_set(v___x_1897_, 1, v___x_1896_);
v___x_1898_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1898_, 0, v___x_1893_);
lean_ctor_set(v___x_1898_, 1, v___x_1897_);
v___x_1899_ = l_Lean_Json_mkObj(v___x_1898_);
lean_dec_ref_known(v___x_1898_, 2);
v___x_1900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1900_, 0, v___x_1887_);
lean_ctor_set(v___x_1900_, 1, v___x_1899_);
v___x_1901_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1901_, 0, v___x_1900_);
lean_ctor_set(v___x_1901_, 1, v___x_1896_);
v___x_1902_ = l_Lean_Json_mkObj(v___x_1901_);
lean_dec_ref_known(v___x_1901_, 2);
v_fst_1820_ = v___x_1902_;
v_snd_1821_ = v_snd_1883_;
goto v___jp_1819_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_n_1803_, 2);
return v___x_1877_;
}
}
default: 
{
lean_object* v_pre_1907_; lean_object* v_i_1908_; lean_object* v___x_1909_; 
v_pre_1907_ = lean_ctor_get(v_n_1803_, 0);
v_i_1908_ = lean_ctor_get(v_n_1803_, 1);
lean_inc(v_pre_1907_);
v___x_1909_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1907_, v_a_1804_, v_a_1805_);
if (lean_obj_tag(v___x_1909_) == 0)
{
lean_object* v_a_1910_; lean_object* v___x_1912_; uint8_t v_isShared_1913_; uint8_t v_isSharedCheck_1940_; 
v_a_1910_ = lean_ctor_get(v___x_1909_, 0);
v_isSharedCheck_1940_ = !lean_is_exclusive(v___x_1909_);
if (v_isSharedCheck_1940_ == 0)
{
v___x_1912_ = v___x_1909_;
v_isShared_1913_ = v_isSharedCheck_1940_;
goto v_resetjp_1911_;
}
else
{
lean_inc(v_a_1910_);
lean_dec(v___x_1909_);
v___x_1912_ = lean_box(0);
v_isShared_1913_ = v_isSharedCheck_1940_;
goto v_resetjp_1911_;
}
v_resetjp_1911_:
{
lean_object* v_fst_1914_; lean_object* v_snd_1915_; lean_object* v___x_1917_; uint8_t v_isShared_1918_; uint8_t v_isSharedCheck_1939_; 
v_fst_1914_ = lean_ctor_get(v_a_1910_, 0);
v_snd_1915_ = lean_ctor_get(v_a_1910_, 1);
v_isSharedCheck_1939_ = !lean_is_exclusive(v_a_1910_);
if (v_isSharedCheck_1939_ == 0)
{
v___x_1917_ = v_a_1910_;
v_isShared_1918_ = v_isSharedCheck_1939_;
goto v_resetjp_1916_;
}
else
{
lean_inc(v_snd_1915_);
lean_inc(v_fst_1914_);
lean_dec(v_a_1910_);
v___x_1917_ = lean_box(0);
v_isShared_1918_ = v_isSharedCheck_1939_;
goto v_resetjp_1916_;
}
v_resetjp_1916_:
{
lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1923_; 
v___x_1919_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7));
v___x_1920_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6));
v___x_1921_ = l_Lean_JsonNumber_fromNat(v_fst_1914_);
if (v_isShared_1913_ == 0)
{
lean_ctor_set_tag(v___x_1912_, 2);
lean_ctor_set(v___x_1912_, 0, v___x_1921_);
v___x_1923_ = v___x_1912_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1938_; 
v_reuseFailAlloc_1938_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1938_, 0, v___x_1921_);
v___x_1923_ = v_reuseFailAlloc_1938_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
lean_object* v___x_1925_; 
if (v_isShared_1918_ == 0)
{
lean_ctor_set(v___x_1917_, 1, v___x_1923_);
lean_ctor_set(v___x_1917_, 0, v___x_1920_);
v___x_1925_ = v___x_1917_;
goto v_reusejp_1924_;
}
else
{
lean_object* v_reuseFailAlloc_1937_; 
v_reuseFailAlloc_1937_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1937_, 0, v___x_1920_);
lean_ctor_set(v_reuseFailAlloc_1937_, 1, v___x_1923_);
v___x_1925_ = v_reuseFailAlloc_1937_;
goto v_reusejp_1924_;
}
v_reusejp_1924_:
{
lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; 
v___x_1926_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8));
lean_inc(v_i_1908_);
v___x_1927_ = l_Lean_JsonNumber_fromNat(v_i_1908_);
v___x_1928_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1928_, 0, v___x_1927_);
v___x_1929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1929_, 0, v___x_1926_);
lean_ctor_set(v___x_1929_, 1, v___x_1928_);
v___x_1930_ = lean_box(0);
v___x_1931_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1931_, 0, v___x_1929_);
lean_ctor_set(v___x_1931_, 1, v___x_1930_);
v___x_1932_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1932_, 0, v___x_1925_);
lean_ctor_set(v___x_1932_, 1, v___x_1931_);
v___x_1933_ = l_Lean_Json_mkObj(v___x_1932_);
lean_dec_ref_known(v___x_1932_, 2);
v___x_1934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1934_, 0, v___x_1919_);
lean_ctor_set(v___x_1934_, 1, v___x_1933_);
v___x_1935_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1935_, 0, v___x_1934_);
lean_ctor_set(v___x_1935_, 1, v___x_1930_);
v___x_1936_ = l_Lean_Json_mkObj(v___x_1935_);
lean_dec_ref_known(v___x_1935_, 2);
v_fst_1820_ = v___x_1936_;
v_snd_1821_ = v_snd_1915_;
goto v___jp_1819_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_n_1803_, 2);
return v___x_1909_;
}
}
}
v___jp_1819_:
{
lean_object* v_visitedNames_1822_; lean_object* v_visitedLevels_1823_; lean_object* v_visitedExprs_1824_; lean_object* v_visitedConstants_1825_; lean_object* v_noMDataExprs_1826_; uint8_t v_exportMData_1827_; uint8_t v_exportUnsafe_1828_; uint8_t v_ignoreMissing_1829_; lean_object* v_recursorMap_1830_; lean_object* v___x_1832_; uint8_t v_isShared_1833_; uint8_t v_isSharedCheck_1861_; 
v_visitedNames_1822_ = lean_ctor_get(v_snd_1821_, 0);
v_visitedLevels_1823_ = lean_ctor_get(v_snd_1821_, 1);
v_visitedExprs_1824_ = lean_ctor_get(v_snd_1821_, 2);
v_visitedConstants_1825_ = lean_ctor_get(v_snd_1821_, 3);
v_noMDataExprs_1826_ = lean_ctor_get(v_snd_1821_, 4);
v_exportMData_1827_ = lean_ctor_get_uint8(v_snd_1821_, sizeof(void*)*6);
v_exportUnsafe_1828_ = lean_ctor_get_uint8(v_snd_1821_, sizeof(void*)*6 + 1);
v_ignoreMissing_1829_ = lean_ctor_get_uint8(v_snd_1821_, sizeof(void*)*6 + 2);
v_recursorMap_1830_ = lean_ctor_get(v_snd_1821_, 5);
v_isSharedCheck_1861_ = !lean_is_exclusive(v_snd_1821_);
if (v_isSharedCheck_1861_ == 0)
{
v___x_1832_ = v_snd_1821_;
v_isShared_1833_ = v_isSharedCheck_1861_;
goto v_resetjp_1831_;
}
else
{
lean_inc(v_recursorMap_1830_);
lean_inc(v_noMDataExprs_1826_);
lean_inc(v_visitedConstants_1825_);
lean_inc(v_visitedExprs_1824_);
lean_inc(v_visitedLevels_1823_);
lean_inc(v_visitedNames_1822_);
lean_dec(v_snd_1821_);
v___x_1832_ = lean_box(0);
v_isShared_1833_ = v_isSharedCheck_1861_;
goto v_resetjp_1831_;
}
v_resetjp_1831_:
{
lean_object* v_size_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; 
v_size_1834_ = lean_ctor_get(v_visitedNames_1822_, 0);
lean_inc_n(v_size_1834_, 2);
v___x_1835_ = l_Lean_JsonNumber_fromNat(v_size_1834_);
v___x_1836_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1836_, 0, v___x_1835_);
v___x_1837_ = l_Lean_Json_setObjVal_x21(v_fst_1820_, v___x_1818_, v___x_1836_);
v___x_1838_ = l_Lean_Json_compress(v___x_1837_);
v___x_1839_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_1838_);
if (lean_obj_tag(v___x_1839_) == 0)
{
lean_object* v___x_1841_; uint8_t v_isShared_1842_; uint8_t v_isSharedCheck_1851_; 
v_isSharedCheck_1851_ = !lean_is_exclusive(v___x_1839_);
if (v_isSharedCheck_1851_ == 0)
{
lean_object* v_unused_1852_; 
v_unused_1852_ = lean_ctor_get(v___x_1839_, 0);
lean_dec(v_unused_1852_);
v___x_1841_ = v___x_1839_;
v_isShared_1842_ = v_isSharedCheck_1851_;
goto v_resetjp_1840_;
}
else
{
lean_dec(v___x_1839_);
v___x_1841_ = lean_box(0);
v_isShared_1842_ = v_isSharedCheck_1851_;
goto v_resetjp_1840_;
}
v_resetjp_1840_:
{
lean_object* v___x_1843_; lean_object* v___x_1845_; 
lean_inc(v_size_1834_);
v___x_1843_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_visitedNames_1822_, v_n_1803_, v_size_1834_);
if (v_isShared_1833_ == 0)
{
lean_ctor_set(v___x_1832_, 0, v___x_1843_);
v___x_1845_ = v___x_1832_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1850_; 
v_reuseFailAlloc_1850_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1850_, 0, v___x_1843_);
lean_ctor_set(v_reuseFailAlloc_1850_, 1, v_visitedLevels_1823_);
lean_ctor_set(v_reuseFailAlloc_1850_, 2, v_visitedExprs_1824_);
lean_ctor_set(v_reuseFailAlloc_1850_, 3, v_visitedConstants_1825_);
lean_ctor_set(v_reuseFailAlloc_1850_, 4, v_noMDataExprs_1826_);
lean_ctor_set(v_reuseFailAlloc_1850_, 5, v_recursorMap_1830_);
lean_ctor_set_uint8(v_reuseFailAlloc_1850_, sizeof(void*)*6, v_exportMData_1827_);
lean_ctor_set_uint8(v_reuseFailAlloc_1850_, sizeof(void*)*6 + 1, v_exportUnsafe_1828_);
lean_ctor_set_uint8(v_reuseFailAlloc_1850_, sizeof(void*)*6 + 2, v_ignoreMissing_1829_);
v___x_1845_ = v_reuseFailAlloc_1850_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
lean_object* v___x_1846_; lean_object* v___x_1848_; 
v___x_1846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1846_, 0, v_size_1834_);
lean_ctor_set(v___x_1846_, 1, v___x_1845_);
if (v_isShared_1842_ == 0)
{
lean_ctor_set(v___x_1841_, 0, v___x_1846_);
v___x_1848_ = v___x_1841_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v___x_1846_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
}
else
{
lean_object* v_a_1853_; lean_object* v___x_1855_; uint8_t v_isShared_1856_; uint8_t v_isSharedCheck_1860_; 
lean_dec(v_size_1834_);
lean_del_object(v___x_1832_);
lean_dec(v_recursorMap_1830_);
lean_dec_ref(v_noMDataExprs_1826_);
lean_dec_ref(v_visitedConstants_1825_);
lean_dec_ref(v_visitedExprs_1824_);
lean_dec_ref(v_visitedLevels_1823_);
lean_dec_ref(v_visitedNames_1822_);
lean_dec(v_n_1803_);
v_a_1853_ = lean_ctor_get(v___x_1839_, 0);
v_isSharedCheck_1860_ = !lean_is_exclusive(v___x_1839_);
if (v_isSharedCheck_1860_ == 0)
{
v___x_1855_ = v___x_1839_;
v_isShared_1856_ = v_isSharedCheck_1860_;
goto v_resetjp_1854_;
}
else
{
lean_inc(v_a_1853_);
lean_dec(v___x_1839_);
v___x_1855_ = lean_box(0);
v_isShared_1856_ = v_isSharedCheck_1860_;
goto v_resetjp_1854_;
}
v_resetjp_1854_:
{
lean_object* v___x_1858_; 
if (v_isShared_1856_ == 0)
{
v___x_1858_ = v___x_1855_;
goto v_reusejp_1857_;
}
else
{
lean_object* v_reuseFailAlloc_1859_; 
v_reuseFailAlloc_1859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1859_, 0, v_a_1853_);
v___x_1858_ = v_reuseFailAlloc_1859_;
goto v_reusejp_1857_;
}
v_reusejp_1857_:
{
return v___x_1858_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___boxed(lean_object* v_n_1941_, lean_object* v_a_1942_, lean_object* v_a_1943_, lean_object* v_a_1944_){
_start:
{
lean_object* v_res_1945_; 
v_res_1945_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_n_1941_, v_a_1942_, v_a_1943_);
lean_dec_ref(v_a_1942_);
return v_res_1945_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(lean_object* v_00_u03b2_1946_, lean_object* v_m_1947_, lean_object* v_a_1948_){
_start:
{
lean_object* v___x_1949_; 
v___x_1949_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1947_, v_a_1948_);
return v___x_1949_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___boxed(lean_object* v_00_u03b2_1950_, lean_object* v_m_1951_, lean_object* v_a_1952_){
_start:
{
lean_object* v_res_1953_; 
v_res_1953_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(v_00_u03b2_1950_, v_m_1951_, v_a_1952_);
lean_dec(v_a_1952_);
lean_dec_ref(v_m_1951_);
return v_res_1953_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(lean_object* v_00_u03b2_1954_, lean_object* v_a_1955_, lean_object* v_x_1956_){
_start:
{
lean_object* v___x_1957_; 
v___x_1957_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1955_, v_x_1956_);
return v___x_1957_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1958_, lean_object* v_a_1959_, lean_object* v_x_1960_){
_start:
{
lean_object* v_res_1961_; 
v_res_1961_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(v_00_u03b2_1958_, v_a_1959_, v_x_1960_);
lean_dec(v_x_1960_);
lean_dec(v_a_1959_);
return v_res_1961_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(lean_object* v_a_1962_, lean_object* v_x_1963_){
_start:
{
if (lean_obj_tag(v_x_1963_) == 0)
{
lean_object* v___x_1964_; 
v___x_1964_ = lean_box(0);
return v___x_1964_;
}
else
{
lean_object* v_key_1965_; lean_object* v_value_1966_; lean_object* v_tail_1967_; uint8_t v___x_1968_; 
v_key_1965_ = lean_ctor_get(v_x_1963_, 0);
v_value_1966_ = lean_ctor_get(v_x_1963_, 1);
v_tail_1967_ = lean_ctor_get(v_x_1963_, 2);
v___x_1968_ = lean_level_eq(v_key_1965_, v_a_1962_);
if (v___x_1968_ == 0)
{
v_x_1963_ = v_tail_1967_;
goto _start;
}
else
{
lean_object* v___x_1970_; 
lean_inc(v_value_1966_);
v___x_1970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1970_, 0, v_value_1966_);
return v___x_1970_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg___boxed(lean_object* v_a_1971_, lean_object* v_x_1972_){
_start:
{
lean_object* v_res_1973_; 
v_res_1973_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1971_, v_x_1972_);
lean_dec(v_x_1972_);
lean_dec(v_a_1971_);
return v_res_1973_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(lean_object* v_m_1974_, lean_object* v_a_1975_){
_start:
{
lean_object* v_buckets_1976_; lean_object* v___x_1977_; uint64_t v___x_1978_; uint64_t v___x_1979_; uint64_t v___x_1980_; uint64_t v_fold_1981_; uint64_t v___x_1982_; uint64_t v___x_1983_; uint64_t v___x_1984_; size_t v___x_1985_; size_t v___x_1986_; size_t v___x_1987_; size_t v___x_1988_; size_t v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; 
v_buckets_1976_ = lean_ctor_get(v_m_1974_, 1);
v___x_1977_ = lean_array_get_size(v_buckets_1976_);
v___x_1978_ = l_Lean_Level_hash(v_a_1975_);
v___x_1979_ = 32ULL;
v___x_1980_ = lean_uint64_shift_right(v___x_1978_, v___x_1979_);
v_fold_1981_ = lean_uint64_xor(v___x_1978_, v___x_1980_);
v___x_1982_ = 16ULL;
v___x_1983_ = lean_uint64_shift_right(v_fold_1981_, v___x_1982_);
v___x_1984_ = lean_uint64_xor(v_fold_1981_, v___x_1983_);
v___x_1985_ = lean_uint64_to_usize(v___x_1984_);
v___x_1986_ = lean_usize_of_nat(v___x_1977_);
v___x_1987_ = ((size_t)1ULL);
v___x_1988_ = lean_usize_sub(v___x_1986_, v___x_1987_);
v___x_1989_ = lean_usize_land(v___x_1985_, v___x_1988_);
v___x_1990_ = lean_array_uget_borrowed(v_buckets_1976_, v___x_1989_);
v___x_1991_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1975_, v___x_1990_);
return v___x_1991_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg___boxed(lean_object* v_m_1992_, lean_object* v_a_1993_){
_start:
{
lean_object* v_res_1994_; 
v_res_1994_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_1992_, v_a_1993_);
lean_dec(v_a_1993_);
lean_dec_ref(v_m_1992_);
return v_res_1994_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6(void){
_start:
{
lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2006_; 
v___x_2001_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_2002_ = lean_unsigned_to_nat(23u);
v___x_2003_ = lean_unsigned_to_nat(132u);
v___x_2004_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5));
v___x_2005_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2006_ = l_mkPanicMessageWithDecl(v___x_2005_, v___x_2004_, v___x_2003_, v___x_2002_, v___x_2001_);
return v___x_2006_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel(lean_object* v_l_2007_, lean_object* v_a_2008_, lean_object* v_a_2009_){
_start:
{
lean_object* v_visitedLevels_2011_; lean_object* v___x_2012_; 
v_visitedLevels_2011_ = lean_ctor_get(v_a_2009_, 1);
v___x_2012_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_visitedLevels_2011_, v_l_2007_);
if (lean_obj_tag(v___x_2012_) == 1)
{
lean_object* v_val_2013_; lean_object* v___x_2015_; uint8_t v_isShared_2016_; uint8_t v_isSharedCheck_2021_; 
lean_dec(v_l_2007_);
v_val_2013_ = lean_ctor_get(v___x_2012_, 0);
v_isSharedCheck_2021_ = !lean_is_exclusive(v___x_2012_);
if (v_isSharedCheck_2021_ == 0)
{
v___x_2015_ = v___x_2012_;
v_isShared_2016_ = v_isSharedCheck_2021_;
goto v_resetjp_2014_;
}
else
{
lean_inc(v_val_2013_);
lean_dec(v___x_2012_);
v___x_2015_ = lean_box(0);
v_isShared_2016_ = v_isSharedCheck_2021_;
goto v_resetjp_2014_;
}
v_resetjp_2014_:
{
lean_object* v___x_2017_; lean_object* v___x_2019_; 
v___x_2017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2017_, 0, v_val_2013_);
lean_ctor_set(v___x_2017_, 1, v_a_2009_);
if (v_isShared_2016_ == 0)
{
lean_ctor_set_tag(v___x_2015_, 0);
lean_ctor_set(v___x_2015_, 0, v___x_2017_);
v___x_2019_ = v___x_2015_;
goto v_reusejp_2018_;
}
else
{
lean_object* v_reuseFailAlloc_2020_; 
v_reuseFailAlloc_2020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2020_, 0, v___x_2017_);
v___x_2019_ = v_reuseFailAlloc_2020_;
goto v_reusejp_2018_;
}
v_reusejp_2018_:
{
return v___x_2019_;
}
}
}
else
{
lean_object* v___x_2022_; lean_object* v_fst_2024_; lean_object* v_snd_2025_; 
lean_dec(v___x_2012_);
v___x_2022_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0));
switch(lean_obj_tag(v_l_2007_))
{
case 1:
{
lean_object* v_a_2066_; lean_object* v___x_2067_; 
v_a_2066_ = lean_ctor_get(v_l_2007_, 0);
lean_inc(v_a_2066_);
v___x_2067_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_2066_, v_a_2008_, v_a_2009_);
if (lean_obj_tag(v___x_2067_) == 0)
{
lean_object* v_a_2068_; lean_object* v___x_2070_; uint8_t v_isShared_2071_; uint8_t v_isSharedCheck_2089_; 
v_a_2068_ = lean_ctor_get(v___x_2067_, 0);
v_isSharedCheck_2089_ = !lean_is_exclusive(v___x_2067_);
if (v_isSharedCheck_2089_ == 0)
{
v___x_2070_ = v___x_2067_;
v_isShared_2071_ = v_isSharedCheck_2089_;
goto v_resetjp_2069_;
}
else
{
lean_inc(v_a_2068_);
lean_dec(v___x_2067_);
v___x_2070_ = lean_box(0);
v_isShared_2071_ = v_isSharedCheck_2089_;
goto v_resetjp_2069_;
}
v_resetjp_2069_:
{
lean_object* v_fst_2072_; lean_object* v_snd_2073_; lean_object* v___x_2075_; uint8_t v_isShared_2076_; uint8_t v_isSharedCheck_2088_; 
v_fst_2072_ = lean_ctor_get(v_a_2068_, 0);
v_snd_2073_ = lean_ctor_get(v_a_2068_, 1);
v_isSharedCheck_2088_ = !lean_is_exclusive(v_a_2068_);
if (v_isSharedCheck_2088_ == 0)
{
v___x_2075_ = v_a_2068_;
v_isShared_2076_ = v_isSharedCheck_2088_;
goto v_resetjp_2074_;
}
else
{
lean_inc(v_snd_2073_);
lean_inc(v_fst_2072_);
lean_dec(v_a_2068_);
v___x_2075_ = lean_box(0);
v_isShared_2076_ = v_isSharedCheck_2088_;
goto v_resetjp_2074_;
}
v_resetjp_2074_:
{
lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2080_; 
v___x_2077_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1));
v___x_2078_ = l_Lean_JsonNumber_fromNat(v_fst_2072_);
if (v_isShared_2071_ == 0)
{
lean_ctor_set_tag(v___x_2070_, 2);
lean_ctor_set(v___x_2070_, 0, v___x_2078_);
v___x_2080_ = v___x_2070_;
goto v_reusejp_2079_;
}
else
{
lean_object* v_reuseFailAlloc_2087_; 
v_reuseFailAlloc_2087_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2087_, 0, v___x_2078_);
v___x_2080_ = v_reuseFailAlloc_2087_;
goto v_reusejp_2079_;
}
v_reusejp_2079_:
{
lean_object* v___x_2082_; 
if (v_isShared_2076_ == 0)
{
lean_ctor_set(v___x_2075_, 1, v___x_2080_);
lean_ctor_set(v___x_2075_, 0, v___x_2077_);
v___x_2082_ = v___x_2075_;
goto v_reusejp_2081_;
}
else
{
lean_object* v_reuseFailAlloc_2086_; 
v_reuseFailAlloc_2086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2086_, 0, v___x_2077_);
lean_ctor_set(v_reuseFailAlloc_2086_, 1, v___x_2080_);
v___x_2082_ = v_reuseFailAlloc_2086_;
goto v_reusejp_2081_;
}
v_reusejp_2081_:
{
lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; 
v___x_2083_ = lean_box(0);
v___x_2084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2084_, 0, v___x_2082_);
lean_ctor_set(v___x_2084_, 1, v___x_2083_);
v___x_2085_ = l_Lean_Json_mkObj(v___x_2084_);
lean_dec_ref_known(v___x_2084_, 2);
v_fst_2024_ = v___x_2085_;
v_snd_2025_ = v_snd_2073_;
goto v___jp_2023_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_l_2007_, 1);
return v___x_2067_;
}
}
case 2:
{
lean_object* v_a_2090_; lean_object* v_a_2091_; lean_object* v___x_2092_; 
v_a_2090_ = lean_ctor_get(v_l_2007_, 0);
v_a_2091_ = lean_ctor_get(v_l_2007_, 1);
lean_inc(v_a_2090_);
v___x_2092_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_2090_, v_a_2008_, v_a_2009_);
if (lean_obj_tag(v___x_2092_) == 0)
{
lean_object* v_a_2093_; lean_object* v___x_2095_; uint8_t v_isShared_2096_; uint8_t v_isSharedCheck_2137_; 
v_a_2093_ = lean_ctor_get(v___x_2092_, 0);
v_isSharedCheck_2137_ = !lean_is_exclusive(v___x_2092_);
if (v_isSharedCheck_2137_ == 0)
{
v___x_2095_ = v___x_2092_;
v_isShared_2096_ = v_isSharedCheck_2137_;
goto v_resetjp_2094_;
}
else
{
lean_inc(v_a_2093_);
lean_dec(v___x_2092_);
v___x_2095_ = lean_box(0);
v_isShared_2096_ = v_isSharedCheck_2137_;
goto v_resetjp_2094_;
}
v_resetjp_2094_:
{
lean_object* v_fst_2097_; lean_object* v_snd_2098_; lean_object* v___x_2100_; uint8_t v_isShared_2101_; uint8_t v_isSharedCheck_2136_; 
v_fst_2097_ = lean_ctor_get(v_a_2093_, 0);
v_snd_2098_ = lean_ctor_get(v_a_2093_, 1);
v_isSharedCheck_2136_ = !lean_is_exclusive(v_a_2093_);
if (v_isSharedCheck_2136_ == 0)
{
v___x_2100_ = v_a_2093_;
v_isShared_2101_ = v_isSharedCheck_2136_;
goto v_resetjp_2099_;
}
else
{
lean_inc(v_snd_2098_);
lean_inc(v_fst_2097_);
lean_dec(v_a_2093_);
v___x_2100_ = lean_box(0);
v_isShared_2101_ = v_isSharedCheck_2136_;
goto v_resetjp_2099_;
}
v_resetjp_2099_:
{
lean_object* v___x_2102_; 
lean_inc(v_a_2091_);
v___x_2102_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_2091_, v_a_2008_, v_snd_2098_);
if (lean_obj_tag(v___x_2102_) == 0)
{
lean_object* v_a_2103_; lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2135_; 
v_a_2103_ = lean_ctor_get(v___x_2102_, 0);
v_isSharedCheck_2135_ = !lean_is_exclusive(v___x_2102_);
if (v_isSharedCheck_2135_ == 0)
{
v___x_2105_ = v___x_2102_;
v_isShared_2106_ = v_isSharedCheck_2135_;
goto v_resetjp_2104_;
}
else
{
lean_inc(v_a_2103_);
lean_dec(v___x_2102_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2135_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
lean_object* v_fst_2107_; lean_object* v_snd_2108_; lean_object* v___x_2110_; uint8_t v_isShared_2111_; uint8_t v_isSharedCheck_2134_; 
v_fst_2107_ = lean_ctor_get(v_a_2103_, 0);
v_snd_2108_ = lean_ctor_get(v_a_2103_, 1);
v_isSharedCheck_2134_ = !lean_is_exclusive(v_a_2103_);
if (v_isSharedCheck_2134_ == 0)
{
v___x_2110_ = v_a_2103_;
v_isShared_2111_ = v_isSharedCheck_2134_;
goto v_resetjp_2109_;
}
else
{
lean_inc(v_snd_2108_);
lean_inc(v_fst_2107_);
lean_dec(v_a_2103_);
v___x_2110_ = lean_box(0);
v_isShared_2111_ = v_isSharedCheck_2134_;
goto v_resetjp_2109_;
}
v_resetjp_2109_:
{
lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2115_; 
v___x_2112_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2));
v___x_2113_ = l_Lean_JsonNumber_fromNat(v_fst_2097_);
if (v_isShared_2106_ == 0)
{
lean_ctor_set_tag(v___x_2105_, 2);
lean_ctor_set(v___x_2105_, 0, v___x_2113_);
v___x_2115_ = v___x_2105_;
goto v_reusejp_2114_;
}
else
{
lean_object* v_reuseFailAlloc_2133_; 
v_reuseFailAlloc_2133_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2133_, 0, v___x_2113_);
v___x_2115_ = v_reuseFailAlloc_2133_;
goto v_reusejp_2114_;
}
v_reusejp_2114_:
{
lean_object* v___x_2116_; lean_object* v___x_2118_; 
v___x_2116_ = l_Lean_JsonNumber_fromNat(v_fst_2107_);
if (v_isShared_2096_ == 0)
{
lean_ctor_set_tag(v___x_2095_, 2);
lean_ctor_set(v___x_2095_, 0, v___x_2116_);
v___x_2118_ = v___x_2095_;
goto v_reusejp_2117_;
}
else
{
lean_object* v_reuseFailAlloc_2132_; 
v_reuseFailAlloc_2132_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2132_, 0, v___x_2116_);
v___x_2118_ = v_reuseFailAlloc_2132_;
goto v_reusejp_2117_;
}
v_reusejp_2117_:
{
lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2125_; 
v___x_2119_ = lean_unsigned_to_nat(2u);
v___x_2120_ = lean_mk_empty_array_with_capacity(v___x_2119_);
v___x_2121_ = lean_array_push(v___x_2120_, v___x_2115_);
v___x_2122_ = lean_array_push(v___x_2121_, v___x_2118_);
v___x_2123_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2123_, 0, v___x_2122_);
if (v_isShared_2111_ == 0)
{
lean_ctor_set(v___x_2110_, 1, v___x_2123_);
lean_ctor_set(v___x_2110_, 0, v___x_2112_);
v___x_2125_ = v___x_2110_;
goto v_reusejp_2124_;
}
else
{
lean_object* v_reuseFailAlloc_2131_; 
v_reuseFailAlloc_2131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2131_, 0, v___x_2112_);
lean_ctor_set(v_reuseFailAlloc_2131_, 1, v___x_2123_);
v___x_2125_ = v_reuseFailAlloc_2131_;
goto v_reusejp_2124_;
}
v_reusejp_2124_:
{
lean_object* v___x_2126_; lean_object* v___x_2128_; 
v___x_2126_ = lean_box(0);
if (v_isShared_2101_ == 0)
{
lean_ctor_set_tag(v___x_2100_, 1);
lean_ctor_set(v___x_2100_, 1, v___x_2126_);
lean_ctor_set(v___x_2100_, 0, v___x_2125_);
v___x_2128_ = v___x_2100_;
goto v_reusejp_2127_;
}
else
{
lean_object* v_reuseFailAlloc_2130_; 
v_reuseFailAlloc_2130_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2130_, 0, v___x_2125_);
lean_ctor_set(v_reuseFailAlloc_2130_, 1, v___x_2126_);
v___x_2128_ = v_reuseFailAlloc_2130_;
goto v_reusejp_2127_;
}
v_reusejp_2127_:
{
lean_object* v___x_2129_; 
v___x_2129_ = l_Lean_Json_mkObj(v___x_2128_);
lean_dec_ref(v___x_2128_);
v_fst_2024_ = v___x_2129_;
v_snd_2025_ = v_snd_2108_;
goto v___jp_2023_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2100_);
lean_dec(v_fst_2097_);
lean_del_object(v___x_2095_);
lean_dec_ref_known(v_l_2007_, 2);
return v___x_2102_;
}
}
}
}
else
{
lean_dec_ref_known(v_l_2007_, 2);
return v___x_2092_;
}
}
case 3:
{
lean_object* v_a_2138_; lean_object* v_a_2139_; lean_object* v___x_2140_; 
v_a_2138_ = lean_ctor_get(v_l_2007_, 0);
v_a_2139_ = lean_ctor_get(v_l_2007_, 1);
lean_inc(v_a_2138_);
v___x_2140_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_2138_, v_a_2008_, v_a_2009_);
if (lean_obj_tag(v___x_2140_) == 0)
{
lean_object* v_a_2141_; lean_object* v___x_2143_; uint8_t v_isShared_2144_; uint8_t v_isSharedCheck_2185_; 
v_a_2141_ = lean_ctor_get(v___x_2140_, 0);
v_isSharedCheck_2185_ = !lean_is_exclusive(v___x_2140_);
if (v_isSharedCheck_2185_ == 0)
{
v___x_2143_ = v___x_2140_;
v_isShared_2144_ = v_isSharedCheck_2185_;
goto v_resetjp_2142_;
}
else
{
lean_inc(v_a_2141_);
lean_dec(v___x_2140_);
v___x_2143_ = lean_box(0);
v_isShared_2144_ = v_isSharedCheck_2185_;
goto v_resetjp_2142_;
}
v_resetjp_2142_:
{
lean_object* v_fst_2145_; lean_object* v_snd_2146_; lean_object* v___x_2148_; uint8_t v_isShared_2149_; uint8_t v_isSharedCheck_2184_; 
v_fst_2145_ = lean_ctor_get(v_a_2141_, 0);
v_snd_2146_ = lean_ctor_get(v_a_2141_, 1);
v_isSharedCheck_2184_ = !lean_is_exclusive(v_a_2141_);
if (v_isSharedCheck_2184_ == 0)
{
v___x_2148_ = v_a_2141_;
v_isShared_2149_ = v_isSharedCheck_2184_;
goto v_resetjp_2147_;
}
else
{
lean_inc(v_snd_2146_);
lean_inc(v_fst_2145_);
lean_dec(v_a_2141_);
v___x_2148_ = lean_box(0);
v_isShared_2149_ = v_isSharedCheck_2184_;
goto v_resetjp_2147_;
}
v_resetjp_2147_:
{
lean_object* v___x_2150_; 
lean_inc(v_a_2139_);
v___x_2150_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_2139_, v_a_2008_, v_snd_2146_);
if (lean_obj_tag(v___x_2150_) == 0)
{
lean_object* v_a_2151_; lean_object* v___x_2153_; uint8_t v_isShared_2154_; uint8_t v_isSharedCheck_2183_; 
v_a_2151_ = lean_ctor_get(v___x_2150_, 0);
v_isSharedCheck_2183_ = !lean_is_exclusive(v___x_2150_);
if (v_isSharedCheck_2183_ == 0)
{
v___x_2153_ = v___x_2150_;
v_isShared_2154_ = v_isSharedCheck_2183_;
goto v_resetjp_2152_;
}
else
{
lean_inc(v_a_2151_);
lean_dec(v___x_2150_);
v___x_2153_ = lean_box(0);
v_isShared_2154_ = v_isSharedCheck_2183_;
goto v_resetjp_2152_;
}
v_resetjp_2152_:
{
lean_object* v_fst_2155_; lean_object* v_snd_2156_; lean_object* v___x_2158_; uint8_t v_isShared_2159_; uint8_t v_isSharedCheck_2182_; 
v_fst_2155_ = lean_ctor_get(v_a_2151_, 0);
v_snd_2156_ = lean_ctor_get(v_a_2151_, 1);
v_isSharedCheck_2182_ = !lean_is_exclusive(v_a_2151_);
if (v_isSharedCheck_2182_ == 0)
{
v___x_2158_ = v_a_2151_;
v_isShared_2159_ = v_isSharedCheck_2182_;
goto v_resetjp_2157_;
}
else
{
lean_inc(v_snd_2156_);
lean_inc(v_fst_2155_);
lean_dec(v_a_2151_);
v___x_2158_ = lean_box(0);
v_isShared_2159_ = v_isSharedCheck_2182_;
goto v_resetjp_2157_;
}
v_resetjp_2157_:
{
lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2163_; 
v___x_2160_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3));
v___x_2161_ = l_Lean_JsonNumber_fromNat(v_fst_2145_);
if (v_isShared_2154_ == 0)
{
lean_ctor_set_tag(v___x_2153_, 2);
lean_ctor_set(v___x_2153_, 0, v___x_2161_);
v___x_2163_ = v___x_2153_;
goto v_reusejp_2162_;
}
else
{
lean_object* v_reuseFailAlloc_2181_; 
v_reuseFailAlloc_2181_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2181_, 0, v___x_2161_);
v___x_2163_ = v_reuseFailAlloc_2181_;
goto v_reusejp_2162_;
}
v_reusejp_2162_:
{
lean_object* v___x_2164_; lean_object* v___x_2166_; 
v___x_2164_ = l_Lean_JsonNumber_fromNat(v_fst_2155_);
if (v_isShared_2144_ == 0)
{
lean_ctor_set_tag(v___x_2143_, 2);
lean_ctor_set(v___x_2143_, 0, v___x_2164_);
v___x_2166_ = v___x_2143_;
goto v_reusejp_2165_;
}
else
{
lean_object* v_reuseFailAlloc_2180_; 
v_reuseFailAlloc_2180_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2180_, 0, v___x_2164_);
v___x_2166_ = v_reuseFailAlloc_2180_;
goto v_reusejp_2165_;
}
v_reusejp_2165_:
{
lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2173_; 
v___x_2167_ = lean_unsigned_to_nat(2u);
v___x_2168_ = lean_mk_empty_array_with_capacity(v___x_2167_);
v___x_2169_ = lean_array_push(v___x_2168_, v___x_2163_);
v___x_2170_ = lean_array_push(v___x_2169_, v___x_2166_);
v___x_2171_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2171_, 0, v___x_2170_);
if (v_isShared_2159_ == 0)
{
lean_ctor_set(v___x_2158_, 1, v___x_2171_);
lean_ctor_set(v___x_2158_, 0, v___x_2160_);
v___x_2173_ = v___x_2158_;
goto v_reusejp_2172_;
}
else
{
lean_object* v_reuseFailAlloc_2179_; 
v_reuseFailAlloc_2179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2179_, 0, v___x_2160_);
lean_ctor_set(v_reuseFailAlloc_2179_, 1, v___x_2171_);
v___x_2173_ = v_reuseFailAlloc_2179_;
goto v_reusejp_2172_;
}
v_reusejp_2172_:
{
lean_object* v___x_2174_; lean_object* v___x_2176_; 
v___x_2174_ = lean_box(0);
if (v_isShared_2149_ == 0)
{
lean_ctor_set_tag(v___x_2148_, 1);
lean_ctor_set(v___x_2148_, 1, v___x_2174_);
lean_ctor_set(v___x_2148_, 0, v___x_2173_);
v___x_2176_ = v___x_2148_;
goto v_reusejp_2175_;
}
else
{
lean_object* v_reuseFailAlloc_2178_; 
v_reuseFailAlloc_2178_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2178_, 0, v___x_2173_);
lean_ctor_set(v_reuseFailAlloc_2178_, 1, v___x_2174_);
v___x_2176_ = v_reuseFailAlloc_2178_;
goto v_reusejp_2175_;
}
v_reusejp_2175_:
{
lean_object* v___x_2177_; 
v___x_2177_ = l_Lean_Json_mkObj(v___x_2176_);
lean_dec_ref(v___x_2176_);
v_fst_2024_ = v___x_2177_;
v_snd_2025_ = v_snd_2156_;
goto v___jp_2023_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2148_);
lean_dec(v_fst_2145_);
lean_del_object(v___x_2143_);
lean_dec_ref_known(v_l_2007_, 2);
return v___x_2150_;
}
}
}
}
else
{
lean_dec_ref_known(v_l_2007_, 2);
return v___x_2140_;
}
}
case 4:
{
lean_object* v_a_2186_; lean_object* v___x_2187_; 
v_a_2186_ = lean_ctor_get(v_l_2007_, 0);
lean_inc(v_a_2186_);
v___x_2187_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_a_2186_, v_a_2008_, v_a_2009_);
if (lean_obj_tag(v___x_2187_) == 0)
{
lean_object* v_a_2188_; lean_object* v___x_2190_; uint8_t v_isShared_2191_; uint8_t v_isSharedCheck_2209_; 
v_a_2188_ = lean_ctor_get(v___x_2187_, 0);
v_isSharedCheck_2209_ = !lean_is_exclusive(v___x_2187_);
if (v_isSharedCheck_2209_ == 0)
{
v___x_2190_ = v___x_2187_;
v_isShared_2191_ = v_isSharedCheck_2209_;
goto v_resetjp_2189_;
}
else
{
lean_inc(v_a_2188_);
lean_dec(v___x_2187_);
v___x_2190_ = lean_box(0);
v_isShared_2191_ = v_isSharedCheck_2209_;
goto v_resetjp_2189_;
}
v_resetjp_2189_:
{
lean_object* v_fst_2192_; lean_object* v_snd_2193_; lean_object* v___x_2195_; uint8_t v_isShared_2196_; uint8_t v_isSharedCheck_2208_; 
v_fst_2192_ = lean_ctor_get(v_a_2188_, 0);
v_snd_2193_ = lean_ctor_get(v_a_2188_, 1);
v_isSharedCheck_2208_ = !lean_is_exclusive(v_a_2188_);
if (v_isSharedCheck_2208_ == 0)
{
v___x_2195_ = v_a_2188_;
v_isShared_2196_ = v_isSharedCheck_2208_;
goto v_resetjp_2194_;
}
else
{
lean_inc(v_snd_2193_);
lean_inc(v_fst_2192_);
lean_dec(v_a_2188_);
v___x_2195_ = lean_box(0);
v_isShared_2196_ = v_isSharedCheck_2208_;
goto v_resetjp_2194_;
}
v_resetjp_2194_:
{
lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2200_; 
v___x_2197_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4));
v___x_2198_ = l_Lean_JsonNumber_fromNat(v_fst_2192_);
if (v_isShared_2191_ == 0)
{
lean_ctor_set_tag(v___x_2190_, 2);
lean_ctor_set(v___x_2190_, 0, v___x_2198_);
v___x_2200_ = v___x_2190_;
goto v_reusejp_2199_;
}
else
{
lean_object* v_reuseFailAlloc_2207_; 
v_reuseFailAlloc_2207_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2207_, 0, v___x_2198_);
v___x_2200_ = v_reuseFailAlloc_2207_;
goto v_reusejp_2199_;
}
v_reusejp_2199_:
{
lean_object* v___x_2202_; 
if (v_isShared_2196_ == 0)
{
lean_ctor_set(v___x_2195_, 1, v___x_2200_);
lean_ctor_set(v___x_2195_, 0, v___x_2197_);
v___x_2202_ = v___x_2195_;
goto v_reusejp_2201_;
}
else
{
lean_object* v_reuseFailAlloc_2206_; 
v_reuseFailAlloc_2206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2206_, 0, v___x_2197_);
lean_ctor_set(v_reuseFailAlloc_2206_, 1, v___x_2200_);
v___x_2202_ = v_reuseFailAlloc_2206_;
goto v_reusejp_2201_;
}
v_reusejp_2201_:
{
lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; 
v___x_2203_ = lean_box(0);
v___x_2204_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2204_, 0, v___x_2202_);
lean_ctor_set(v___x_2204_, 1, v___x_2203_);
v___x_2205_ = l_Lean_Json_mkObj(v___x_2204_);
lean_dec_ref_known(v___x_2204_, 2);
v_fst_2024_ = v___x_2205_;
v_snd_2025_ = v_snd_2193_;
goto v___jp_2023_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_l_2007_, 1);
return v___x_2187_;
}
}
default: 
{
lean_object* v___x_2210_; lean_object* v___x_2211_; 
v___x_2210_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6, &l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6);
v___x_2211_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_2210_, v_a_2008_, v_a_2009_);
if (lean_obj_tag(v___x_2211_) == 0)
{
lean_object* v_a_2212_; lean_object* v_fst_2213_; lean_object* v_snd_2214_; 
v_a_2212_ = lean_ctor_get(v___x_2211_, 0);
lean_inc(v_a_2212_);
lean_dec_ref_known(v___x_2211_, 1);
v_fst_2213_ = lean_ctor_get(v_a_2212_, 0);
lean_inc(v_fst_2213_);
v_snd_2214_ = lean_ctor_get(v_a_2212_, 1);
lean_inc(v_snd_2214_);
lean_dec(v_a_2212_);
v_fst_2024_ = v_fst_2213_;
v_snd_2025_ = v_snd_2214_;
goto v___jp_2023_;
}
else
{
lean_object* v_a_2215_; lean_object* v___x_2217_; uint8_t v_isShared_2218_; uint8_t v_isSharedCheck_2222_; 
lean_dec(v_l_2007_);
v_a_2215_ = lean_ctor_get(v___x_2211_, 0);
v_isSharedCheck_2222_ = !lean_is_exclusive(v___x_2211_);
if (v_isSharedCheck_2222_ == 0)
{
v___x_2217_ = v___x_2211_;
v_isShared_2218_ = v_isSharedCheck_2222_;
goto v_resetjp_2216_;
}
else
{
lean_inc(v_a_2215_);
lean_dec(v___x_2211_);
v___x_2217_ = lean_box(0);
v_isShared_2218_ = v_isSharedCheck_2222_;
goto v_resetjp_2216_;
}
v_resetjp_2216_:
{
lean_object* v___x_2220_; 
if (v_isShared_2218_ == 0)
{
v___x_2220_ = v___x_2217_;
goto v_reusejp_2219_;
}
else
{
lean_object* v_reuseFailAlloc_2221_; 
v_reuseFailAlloc_2221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2221_, 0, v_a_2215_);
v___x_2220_ = v_reuseFailAlloc_2221_;
goto v_reusejp_2219_;
}
v_reusejp_2219_:
{
return v___x_2220_;
}
}
}
}
}
v___jp_2023_:
{
lean_object* v_visitedLevels_2026_; lean_object* v_visitedNames_2027_; lean_object* v_visitedExprs_2028_; lean_object* v_visitedConstants_2029_; lean_object* v_noMDataExprs_2030_; uint8_t v_exportMData_2031_; uint8_t v_exportUnsafe_2032_; uint8_t v_ignoreMissing_2033_; lean_object* v_recursorMap_2034_; lean_object* v___x_2036_; uint8_t v_isShared_2037_; uint8_t v_isSharedCheck_2065_; 
v_visitedLevels_2026_ = lean_ctor_get(v_snd_2025_, 1);
v_visitedNames_2027_ = lean_ctor_get(v_snd_2025_, 0);
v_visitedExprs_2028_ = lean_ctor_get(v_snd_2025_, 2);
v_visitedConstants_2029_ = lean_ctor_get(v_snd_2025_, 3);
v_noMDataExprs_2030_ = lean_ctor_get(v_snd_2025_, 4);
v_exportMData_2031_ = lean_ctor_get_uint8(v_snd_2025_, sizeof(void*)*6);
v_exportUnsafe_2032_ = lean_ctor_get_uint8(v_snd_2025_, sizeof(void*)*6 + 1);
v_ignoreMissing_2033_ = lean_ctor_get_uint8(v_snd_2025_, sizeof(void*)*6 + 2);
v_recursorMap_2034_ = lean_ctor_get(v_snd_2025_, 5);
v_isSharedCheck_2065_ = !lean_is_exclusive(v_snd_2025_);
if (v_isSharedCheck_2065_ == 0)
{
v___x_2036_ = v_snd_2025_;
v_isShared_2037_ = v_isSharedCheck_2065_;
goto v_resetjp_2035_;
}
else
{
lean_inc(v_recursorMap_2034_);
lean_inc(v_noMDataExprs_2030_);
lean_inc(v_visitedConstants_2029_);
lean_inc(v_visitedExprs_2028_);
lean_inc(v_visitedLevels_2026_);
lean_inc(v_visitedNames_2027_);
lean_dec(v_snd_2025_);
v___x_2036_ = lean_box(0);
v_isShared_2037_ = v_isSharedCheck_2065_;
goto v_resetjp_2035_;
}
v_resetjp_2035_:
{
lean_object* v_size_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; 
v_size_2038_ = lean_ctor_get(v_visitedLevels_2026_, 0);
lean_inc_n(v_size_2038_, 2);
v___x_2039_ = l_Lean_JsonNumber_fromNat(v_size_2038_);
v___x_2040_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2040_, 0, v___x_2039_);
v___x_2041_ = l_Lean_Json_setObjVal_x21(v_fst_2024_, v___x_2022_, v___x_2040_);
v___x_2042_ = l_Lean_Json_compress(v___x_2041_);
v___x_2043_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_2042_);
if (lean_obj_tag(v___x_2043_) == 0)
{
lean_object* v___x_2045_; uint8_t v_isShared_2046_; uint8_t v_isSharedCheck_2055_; 
v_isSharedCheck_2055_ = !lean_is_exclusive(v___x_2043_);
if (v_isSharedCheck_2055_ == 0)
{
lean_object* v_unused_2056_; 
v_unused_2056_ = lean_ctor_get(v___x_2043_, 0);
lean_dec(v_unused_2056_);
v___x_2045_ = v___x_2043_;
v_isShared_2046_ = v_isSharedCheck_2055_;
goto v_resetjp_2044_;
}
else
{
lean_dec(v___x_2043_);
v___x_2045_ = lean_box(0);
v_isShared_2046_ = v_isSharedCheck_2055_;
goto v_resetjp_2044_;
}
v_resetjp_2044_:
{
lean_object* v___x_2047_; lean_object* v___x_2049_; 
lean_inc(v_size_2038_);
v___x_2047_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_visitedLevels_2026_, v_l_2007_, v_size_2038_);
if (v_isShared_2037_ == 0)
{
lean_ctor_set(v___x_2036_, 1, v___x_2047_);
v___x_2049_ = v___x_2036_;
goto v_reusejp_2048_;
}
else
{
lean_object* v_reuseFailAlloc_2054_; 
v_reuseFailAlloc_2054_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2054_, 0, v_visitedNames_2027_);
lean_ctor_set(v_reuseFailAlloc_2054_, 1, v___x_2047_);
lean_ctor_set(v_reuseFailAlloc_2054_, 2, v_visitedExprs_2028_);
lean_ctor_set(v_reuseFailAlloc_2054_, 3, v_visitedConstants_2029_);
lean_ctor_set(v_reuseFailAlloc_2054_, 4, v_noMDataExprs_2030_);
lean_ctor_set(v_reuseFailAlloc_2054_, 5, v_recursorMap_2034_);
lean_ctor_set_uint8(v_reuseFailAlloc_2054_, sizeof(void*)*6, v_exportMData_2031_);
lean_ctor_set_uint8(v_reuseFailAlloc_2054_, sizeof(void*)*6 + 1, v_exportUnsafe_2032_);
lean_ctor_set_uint8(v_reuseFailAlloc_2054_, sizeof(void*)*6 + 2, v_ignoreMissing_2033_);
v___x_2049_ = v_reuseFailAlloc_2054_;
goto v_reusejp_2048_;
}
v_reusejp_2048_:
{
lean_object* v___x_2050_; lean_object* v___x_2052_; 
v___x_2050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2050_, 0, v_size_2038_);
lean_ctor_set(v___x_2050_, 1, v___x_2049_);
if (v_isShared_2046_ == 0)
{
lean_ctor_set(v___x_2045_, 0, v___x_2050_);
v___x_2052_ = v___x_2045_;
goto v_reusejp_2051_;
}
else
{
lean_object* v_reuseFailAlloc_2053_; 
v_reuseFailAlloc_2053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2053_, 0, v___x_2050_);
v___x_2052_ = v_reuseFailAlloc_2053_;
goto v_reusejp_2051_;
}
v_reusejp_2051_:
{
return v___x_2052_;
}
}
}
}
else
{
lean_object* v_a_2057_; lean_object* v___x_2059_; uint8_t v_isShared_2060_; uint8_t v_isSharedCheck_2064_; 
lean_dec(v_size_2038_);
lean_del_object(v___x_2036_);
lean_dec(v_recursorMap_2034_);
lean_dec_ref(v_noMDataExprs_2030_);
lean_dec_ref(v_visitedConstants_2029_);
lean_dec_ref(v_visitedExprs_2028_);
lean_dec_ref(v_visitedNames_2027_);
lean_dec_ref(v_visitedLevels_2026_);
lean_dec(v_l_2007_);
v_a_2057_ = lean_ctor_get(v___x_2043_, 0);
v_isSharedCheck_2064_ = !lean_is_exclusive(v___x_2043_);
if (v_isSharedCheck_2064_ == 0)
{
v___x_2059_ = v___x_2043_;
v_isShared_2060_ = v_isSharedCheck_2064_;
goto v_resetjp_2058_;
}
else
{
lean_inc(v_a_2057_);
lean_dec(v___x_2043_);
v___x_2059_ = lean_box(0);
v_isShared_2060_ = v_isSharedCheck_2064_;
goto v_resetjp_2058_;
}
v_resetjp_2058_:
{
lean_object* v___x_2062_; 
if (v_isShared_2060_ == 0)
{
v___x_2062_ = v___x_2059_;
goto v_reusejp_2061_;
}
else
{
lean_object* v_reuseFailAlloc_2063_; 
v_reuseFailAlloc_2063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2063_, 0, v_a_2057_);
v___x_2062_ = v_reuseFailAlloc_2063_;
goto v_reusejp_2061_;
}
v_reusejp_2061_:
{
return v___x_2062_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___boxed(lean_object* v_l_2223_, lean_object* v_a_2224_, lean_object* v_a_2225_, lean_object* v_a_2226_){
_start:
{
lean_object* v_res_2227_; 
v_res_2227_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_l_2223_, v_a_2224_, v_a_2225_);
lean_dec_ref(v_a_2224_);
return v_res_2227_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(lean_object* v_00_u03b2_2228_, lean_object* v_m_2229_, lean_object* v_a_2230_){
_start:
{
lean_object* v___x_2231_; 
v___x_2231_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_2229_, v_a_2230_);
return v___x_2231_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___boxed(lean_object* v_00_u03b2_2232_, lean_object* v_m_2233_, lean_object* v_a_2234_){
_start:
{
lean_object* v_res_2235_; 
v_res_2235_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(v_00_u03b2_2232_, v_m_2233_, v_a_2234_);
lean_dec(v_a_2234_);
lean_dec_ref(v_m_2233_);
return v_res_2235_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(lean_object* v_00_u03b2_2236_, lean_object* v_a_2237_, lean_object* v_x_2238_){
_start:
{
lean_object* v___x_2239_; 
v___x_2239_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_2237_, v_x_2238_);
return v___x_2239_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2240_, lean_object* v_a_2241_, lean_object* v_x_2242_){
_start:
{
lean_object* v_res_2243_; 
v_res_2243_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(v_00_u03b2_2240_, v_a_2241_, v_x_2242_);
lean_dec(v_x_2242_);
lean_dec(v_a_2241_);
return v_res_2243_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(lean_object* v_a_2244_, lean_object* v_a_2245_){
_start:
{
if (lean_obj_tag(v_a_2244_) == 0)
{
lean_object* v___x_2246_; 
v___x_2246_ = l_List_reverse___redArg(v_a_2245_);
return v___x_2246_;
}
else
{
lean_object* v_head_2247_; lean_object* v_tail_2248_; lean_object* v___x_2250_; uint8_t v_isShared_2251_; uint8_t v_isSharedCheck_2257_; 
v_head_2247_ = lean_ctor_get(v_a_2244_, 0);
v_tail_2248_ = lean_ctor_get(v_a_2244_, 1);
v_isSharedCheck_2257_ = !lean_is_exclusive(v_a_2244_);
if (v_isSharedCheck_2257_ == 0)
{
v___x_2250_ = v_a_2244_;
v_isShared_2251_ = v_isSharedCheck_2257_;
goto v_resetjp_2249_;
}
else
{
lean_inc(v_tail_2248_);
lean_inc(v_head_2247_);
lean_dec(v_a_2244_);
v___x_2250_ = lean_box(0);
v_isShared_2251_ = v_isSharedCheck_2257_;
goto v_resetjp_2249_;
}
v_resetjp_2249_:
{
lean_object* v___x_2252_; lean_object* v___x_2254_; 
v___x_2252_ = l_Lean_Level_param___override(v_head_2247_);
if (v_isShared_2251_ == 0)
{
lean_ctor_set(v___x_2250_, 1, v_a_2245_);
lean_ctor_set(v___x_2250_, 0, v___x_2252_);
v___x_2254_ = v___x_2250_;
goto v_reusejp_2253_;
}
else
{
lean_object* v_reuseFailAlloc_2256_; 
v_reuseFailAlloc_2256_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2256_, 0, v___x_2252_);
lean_ctor_set(v_reuseFailAlloc_2256_, 1, v_a_2245_);
v___x_2254_ = v_reuseFailAlloc_2256_;
goto v_reusejp_2253_;
}
v_reusejp_2253_:
{
v_a_2244_ = v_tail_2248_;
v_a_2245_ = v___x_2254_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(size_t v_sz_2258_, size_t v_i_2259_, lean_object* v_bs_2260_){
_start:
{
uint8_t v___x_2261_; 
v___x_2261_ = lean_usize_dec_lt(v_i_2259_, v_sz_2258_);
if (v___x_2261_ == 0)
{
return v_bs_2260_;
}
else
{
lean_object* v_v_2262_; lean_object* v___x_2263_; lean_object* v_bs_x27_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; size_t v___x_2267_; size_t v___x_2268_; lean_object* v___x_2269_; 
v_v_2262_ = lean_array_uget(v_bs_2260_, v_i_2259_);
v___x_2263_ = lean_unsigned_to_nat(0u);
v_bs_x27_2264_ = lean_array_uset(v_bs_2260_, v_i_2259_, v___x_2263_);
v___x_2265_ = l_Lean_JsonNumber_fromNat(v_v_2262_);
v___x_2266_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2266_, 0, v___x_2265_);
v___x_2267_ = ((size_t)1ULL);
v___x_2268_ = lean_usize_add(v_i_2259_, v___x_2267_);
v___x_2269_ = lean_array_uset(v_bs_x27_2264_, v_i_2259_, v___x_2266_);
v_i_2259_ = v___x_2268_;
v_bs_2260_ = v___x_2269_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4___boxed(lean_object* v_sz_2271_, lean_object* v_i_2272_, lean_object* v_bs_2273_){
_start:
{
size_t v_sz_boxed_2274_; size_t v_i_boxed_2275_; lean_object* v_res_2276_; 
v_sz_boxed_2274_ = lean_unbox_usize(v_sz_2271_);
lean_dec(v_sz_2271_);
v_i_boxed_2275_ = lean_unbox_usize(v_i_2272_);
lean_dec(v_i_2272_);
v_res_2276_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(v_sz_boxed_2274_, v_i_boxed_2275_, v_bs_2273_);
return v_res_2276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(lean_object* v_a_2277_){
_start:
{
size_t v_sz_2278_; size_t v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; 
v_sz_2278_ = lean_array_size(v_a_2277_);
v___x_2279_ = ((size_t)0ULL);
v___x_2280_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(v_sz_2278_, v___x_2279_, v_a_2277_);
v___x_2281_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2281_, 0, v___x_2280_);
return v___x_2281_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(lean_object* v_a_2282_){
_start:
{
lean_object* v___x_2283_; lean_object* v___x_2284_; 
v___x_2283_ = lean_array_mk(v_a_2282_);
v___x_2284_ = l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(v___x_2283_);
return v___x_2284_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(lean_object* v_x_2285_, lean_object* v_x_2286_, lean_object* v___y_2287_, lean_object* v___y_2288_){
_start:
{
if (lean_obj_tag(v_x_2285_) == 0)
{
lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; 
v___x_2290_ = l_List_reverse___redArg(v_x_2286_);
v___x_2291_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2291_, 0, v___x_2290_);
lean_ctor_set(v___x_2291_, 1, v___y_2288_);
v___x_2292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2292_, 0, v___x_2291_);
return v___x_2292_;
}
else
{
lean_object* v_head_2293_; lean_object* v_tail_2294_; lean_object* v___x_2296_; uint8_t v_isShared_2297_; uint8_t v_isSharedCheck_2314_; 
v_head_2293_ = lean_ctor_get(v_x_2285_, 0);
v_tail_2294_ = lean_ctor_get(v_x_2285_, 1);
v_isSharedCheck_2314_ = !lean_is_exclusive(v_x_2285_);
if (v_isSharedCheck_2314_ == 0)
{
v___x_2296_ = v_x_2285_;
v_isShared_2297_ = v_isSharedCheck_2314_;
goto v_resetjp_2295_;
}
else
{
lean_inc(v_tail_2294_);
lean_inc(v_head_2293_);
lean_dec(v_x_2285_);
v___x_2296_ = lean_box(0);
v_isShared_2297_ = v_isSharedCheck_2314_;
goto v_resetjp_2295_;
}
v_resetjp_2295_:
{
lean_object* v___x_2298_; 
v___x_2298_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_head_2293_, v___y_2287_, v___y_2288_);
if (lean_obj_tag(v___x_2298_) == 0)
{
lean_object* v_a_2299_; lean_object* v_fst_2300_; lean_object* v_snd_2301_; lean_object* v___x_2303_; 
v_a_2299_ = lean_ctor_get(v___x_2298_, 0);
lean_inc(v_a_2299_);
lean_dec_ref_known(v___x_2298_, 1);
v_fst_2300_ = lean_ctor_get(v_a_2299_, 0);
lean_inc(v_fst_2300_);
v_snd_2301_ = lean_ctor_get(v_a_2299_, 1);
lean_inc(v_snd_2301_);
lean_dec(v_a_2299_);
if (v_isShared_2297_ == 0)
{
lean_ctor_set(v___x_2296_, 1, v_x_2286_);
lean_ctor_set(v___x_2296_, 0, v_fst_2300_);
v___x_2303_ = v___x_2296_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2305_; 
v_reuseFailAlloc_2305_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2305_, 0, v_fst_2300_);
lean_ctor_set(v_reuseFailAlloc_2305_, 1, v_x_2286_);
v___x_2303_ = v_reuseFailAlloc_2305_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
v_x_2285_ = v_tail_2294_;
v_x_2286_ = v___x_2303_;
v___y_2288_ = v_snd_2301_;
goto _start;
}
}
else
{
lean_object* v_a_2306_; lean_object* v___x_2308_; uint8_t v_isShared_2309_; uint8_t v_isSharedCheck_2313_; 
lean_del_object(v___x_2296_);
lean_dec(v_tail_2294_);
lean_dec(v_x_2286_);
v_a_2306_ = lean_ctor_get(v___x_2298_, 0);
v_isSharedCheck_2313_ = !lean_is_exclusive(v___x_2298_);
if (v_isSharedCheck_2313_ == 0)
{
v___x_2308_ = v___x_2298_;
v_isShared_2309_ = v_isSharedCheck_2313_;
goto v_resetjp_2307_;
}
else
{
lean_inc(v_a_2306_);
lean_dec(v___x_2298_);
v___x_2308_ = lean_box(0);
v_isShared_2309_ = v_isSharedCheck_2313_;
goto v_resetjp_2307_;
}
v_resetjp_2307_:
{
lean_object* v___x_2311_; 
if (v_isShared_2309_ == 0)
{
v___x_2311_ = v___x_2308_;
goto v_reusejp_2310_;
}
else
{
lean_object* v_reuseFailAlloc_2312_; 
v_reuseFailAlloc_2312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2312_, 0, v_a_2306_);
v___x_2311_ = v_reuseFailAlloc_2312_;
goto v_reusejp_2310_;
}
v_reusejp_2310_:
{
return v___x_2311_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2___boxed(lean_object* v_x_2315_, lean_object* v_x_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_, lean_object* v___y_2319_){
_start:
{
lean_object* v_res_2320_; 
v_res_2320_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_x_2315_, v_x_2316_, v___y_2317_, v___y_2318_);
lean_dec_ref(v___y_2317_);
return v_res_2320_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(lean_object* v_x_2321_, lean_object* v_x_2322_, lean_object* v___y_2323_, lean_object* v___y_2324_){
_start:
{
if (lean_obj_tag(v_x_2321_) == 0)
{
lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; 
v___x_2326_ = l_List_reverse___redArg(v_x_2322_);
v___x_2327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2327_, 0, v___x_2326_);
lean_ctor_set(v___x_2327_, 1, v___y_2324_);
v___x_2328_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2328_, 0, v___x_2327_);
return v___x_2328_;
}
else
{
lean_object* v_head_2329_; lean_object* v_tail_2330_; lean_object* v___x_2332_; uint8_t v_isShared_2333_; uint8_t v_isSharedCheck_2350_; 
v_head_2329_ = lean_ctor_get(v_x_2321_, 0);
v_tail_2330_ = lean_ctor_get(v_x_2321_, 1);
v_isSharedCheck_2350_ = !lean_is_exclusive(v_x_2321_);
if (v_isSharedCheck_2350_ == 0)
{
v___x_2332_ = v_x_2321_;
v_isShared_2333_ = v_isSharedCheck_2350_;
goto v_resetjp_2331_;
}
else
{
lean_inc(v_tail_2330_);
lean_inc(v_head_2329_);
lean_dec(v_x_2321_);
v___x_2332_ = lean_box(0);
v_isShared_2333_ = v_isSharedCheck_2350_;
goto v_resetjp_2331_;
}
v_resetjp_2331_:
{
lean_object* v___x_2334_; 
v___x_2334_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_head_2329_, v___y_2323_, v___y_2324_);
if (lean_obj_tag(v___x_2334_) == 0)
{
lean_object* v_a_2335_; lean_object* v_fst_2336_; lean_object* v_snd_2337_; lean_object* v___x_2339_; 
v_a_2335_ = lean_ctor_get(v___x_2334_, 0);
lean_inc(v_a_2335_);
lean_dec_ref_known(v___x_2334_, 1);
v_fst_2336_ = lean_ctor_get(v_a_2335_, 0);
lean_inc(v_fst_2336_);
v_snd_2337_ = lean_ctor_get(v_a_2335_, 1);
lean_inc(v_snd_2337_);
lean_dec(v_a_2335_);
if (v_isShared_2333_ == 0)
{
lean_ctor_set(v___x_2332_, 1, v_x_2322_);
lean_ctor_set(v___x_2332_, 0, v_fst_2336_);
v___x_2339_ = v___x_2332_;
goto v_reusejp_2338_;
}
else
{
lean_object* v_reuseFailAlloc_2341_; 
v_reuseFailAlloc_2341_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2341_, 0, v_fst_2336_);
lean_ctor_set(v_reuseFailAlloc_2341_, 1, v_x_2322_);
v___x_2339_ = v_reuseFailAlloc_2341_;
goto v_reusejp_2338_;
}
v_reusejp_2338_:
{
v_x_2321_ = v_tail_2330_;
v_x_2322_ = v___x_2339_;
v___y_2324_ = v_snd_2337_;
goto _start;
}
}
else
{
lean_object* v_a_2342_; lean_object* v___x_2344_; uint8_t v_isShared_2345_; uint8_t v_isSharedCheck_2349_; 
lean_del_object(v___x_2332_);
lean_dec(v_tail_2330_);
lean_dec(v_x_2322_);
v_a_2342_ = lean_ctor_get(v___x_2334_, 0);
v_isSharedCheck_2349_ = !lean_is_exclusive(v___x_2334_);
if (v_isSharedCheck_2349_ == 0)
{
v___x_2344_ = v___x_2334_;
v_isShared_2345_ = v_isSharedCheck_2349_;
goto v_resetjp_2343_;
}
else
{
lean_inc(v_a_2342_);
lean_dec(v___x_2334_);
v___x_2344_ = lean_box(0);
v_isShared_2345_ = v_isSharedCheck_2349_;
goto v_resetjp_2343_;
}
v_resetjp_2343_:
{
lean_object* v___x_2347_; 
if (v_isShared_2345_ == 0)
{
v___x_2347_ = v___x_2344_;
goto v_reusejp_2346_;
}
else
{
lean_object* v_reuseFailAlloc_2348_; 
v_reuseFailAlloc_2348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2348_, 0, v_a_2342_);
v___x_2347_ = v_reuseFailAlloc_2348_;
goto v_reusejp_2346_;
}
v_reusejp_2346_:
{
return v___x_2347_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0___boxed(lean_object* v_x_2351_, lean_object* v_x_2352_, lean_object* v___y_2353_, lean_object* v___y_2354_, lean_object* v___y_2355_){
_start:
{
lean_object* v_res_2356_; 
v_res_2356_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_x_2351_, v_x_2352_, v___y_2353_, v___y_2354_);
lean_dec_ref(v___y_2353_);
return v_res_2356_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams(lean_object* v_uparams_2357_, lean_object* v_a_2358_, lean_object* v_a_2359_){
_start:
{
lean_object* v___x_2361_; lean_object* v___x_2362_; 
v___x_2361_ = lean_box(0);
lean_inc(v_uparams_2357_);
v___x_2362_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_2357_, v___x_2361_, v_a_2358_, v_a_2359_);
if (lean_obj_tag(v___x_2362_) == 0)
{
lean_object* v_a_2363_; lean_object* v_fst_2364_; lean_object* v_snd_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; 
v_a_2363_ = lean_ctor_get(v___x_2362_, 0);
lean_inc(v_a_2363_);
lean_dec_ref_known(v___x_2362_, 1);
v_fst_2364_ = lean_ctor_get(v_a_2363_, 0);
lean_inc(v_fst_2364_);
v_snd_2365_ = lean_ctor_get(v_a_2363_, 1);
lean_inc(v_snd_2365_);
lean_dec(v_a_2363_);
v___x_2366_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(v_uparams_2357_, v___x_2361_);
v___x_2367_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v___x_2366_, v___x_2361_, v_a_2358_, v_snd_2365_);
if (lean_obj_tag(v___x_2367_) == 0)
{
lean_object* v_a_2368_; lean_object* v___x_2370_; uint8_t v_isShared_2371_; uint8_t v_isSharedCheck_2385_; 
v_a_2368_ = lean_ctor_get(v___x_2367_, 0);
v_isSharedCheck_2385_ = !lean_is_exclusive(v___x_2367_);
if (v_isSharedCheck_2385_ == 0)
{
v___x_2370_ = v___x_2367_;
v_isShared_2371_ = v_isSharedCheck_2385_;
goto v_resetjp_2369_;
}
else
{
lean_inc(v_a_2368_);
lean_dec(v___x_2367_);
v___x_2370_ = lean_box(0);
v_isShared_2371_ = v_isSharedCheck_2385_;
goto v_resetjp_2369_;
}
v_resetjp_2369_:
{
lean_object* v_snd_2372_; lean_object* v___x_2374_; uint8_t v_isShared_2375_; uint8_t v_isSharedCheck_2383_; 
v_snd_2372_ = lean_ctor_get(v_a_2368_, 1);
v_isSharedCheck_2383_ = !lean_is_exclusive(v_a_2368_);
if (v_isSharedCheck_2383_ == 0)
{
lean_object* v_unused_2384_; 
v_unused_2384_ = lean_ctor_get(v_a_2368_, 0);
lean_dec(v_unused_2384_);
v___x_2374_ = v_a_2368_;
v_isShared_2375_ = v_isSharedCheck_2383_;
goto v_resetjp_2373_;
}
else
{
lean_inc(v_snd_2372_);
lean_dec(v_a_2368_);
v___x_2374_ = lean_box(0);
v_isShared_2375_ = v_isSharedCheck_2383_;
goto v_resetjp_2373_;
}
v_resetjp_2373_:
{
lean_object* v___x_2376_; lean_object* v___x_2378_; 
v___x_2376_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_2364_);
if (v_isShared_2375_ == 0)
{
lean_ctor_set(v___x_2374_, 0, v___x_2376_);
v___x_2378_ = v___x_2374_;
goto v_reusejp_2377_;
}
else
{
lean_object* v_reuseFailAlloc_2382_; 
v_reuseFailAlloc_2382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2382_, 0, v___x_2376_);
lean_ctor_set(v_reuseFailAlloc_2382_, 1, v_snd_2372_);
v___x_2378_ = v_reuseFailAlloc_2382_;
goto v_reusejp_2377_;
}
v_reusejp_2377_:
{
lean_object* v___x_2380_; 
if (v_isShared_2371_ == 0)
{
lean_ctor_set(v___x_2370_, 0, v___x_2378_);
v___x_2380_ = v___x_2370_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2381_; 
v_reuseFailAlloc_2381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2381_, 0, v___x_2378_);
v___x_2380_ = v_reuseFailAlloc_2381_;
goto v_reusejp_2379_;
}
v_reusejp_2379_:
{
return v___x_2380_;
}
}
}
}
}
else
{
lean_object* v_a_2386_; lean_object* v___x_2388_; uint8_t v_isShared_2389_; uint8_t v_isSharedCheck_2393_; 
lean_dec(v_fst_2364_);
v_a_2386_ = lean_ctor_get(v___x_2367_, 0);
v_isSharedCheck_2393_ = !lean_is_exclusive(v___x_2367_);
if (v_isSharedCheck_2393_ == 0)
{
v___x_2388_ = v___x_2367_;
v_isShared_2389_ = v_isSharedCheck_2393_;
goto v_resetjp_2387_;
}
else
{
lean_inc(v_a_2386_);
lean_dec(v___x_2367_);
v___x_2388_ = lean_box(0);
v_isShared_2389_ = v_isSharedCheck_2393_;
goto v_resetjp_2387_;
}
v_resetjp_2387_:
{
lean_object* v___x_2391_; 
if (v_isShared_2389_ == 0)
{
v___x_2391_ = v___x_2388_;
goto v_reusejp_2390_;
}
else
{
lean_object* v_reuseFailAlloc_2392_; 
v_reuseFailAlloc_2392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2392_, 0, v_a_2386_);
v___x_2391_ = v_reuseFailAlloc_2392_;
goto v_reusejp_2390_;
}
v_reusejp_2390_:
{
return v___x_2391_;
}
}
}
}
else
{
lean_object* v_a_2394_; lean_object* v___x_2396_; uint8_t v_isShared_2397_; uint8_t v_isSharedCheck_2401_; 
lean_dec(v_uparams_2357_);
v_a_2394_ = lean_ctor_get(v___x_2362_, 0);
v_isSharedCheck_2401_ = !lean_is_exclusive(v___x_2362_);
if (v_isSharedCheck_2401_ == 0)
{
v___x_2396_ = v___x_2362_;
v_isShared_2397_ = v_isSharedCheck_2401_;
goto v_resetjp_2395_;
}
else
{
lean_inc(v_a_2394_);
lean_dec(v___x_2362_);
v___x_2396_ = lean_box(0);
v_isShared_2397_ = v_isSharedCheck_2401_;
goto v_resetjp_2395_;
}
v_resetjp_2395_:
{
lean_object* v___x_2399_; 
if (v_isShared_2397_ == 0)
{
v___x_2399_ = v___x_2396_;
goto v_reusejp_2398_;
}
else
{
lean_object* v_reuseFailAlloc_2400_; 
v_reuseFailAlloc_2400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2400_, 0, v_a_2394_);
v___x_2399_ = v_reuseFailAlloc_2400_;
goto v_reusejp_2398_;
}
v_reusejp_2398_:
{
return v___x_2399_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams___boxed(lean_object* v_uparams_2402_, lean_object* v_a_2403_, lean_object* v_a_2404_, lean_object* v_a_2405_){
_start:
{
lean_object* v_res_2406_; 
v_res_2406_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_uparams_2402_, v_a_2403_, v_a_2404_);
lean_dec_ref(v_a_2403_);
return v_res_2406_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames(lean_object* v_uparams_2407_, lean_object* v_a_2408_, lean_object* v_a_2409_){
_start:
{
lean_object* v___x_2411_; lean_object* v___x_2412_; 
v___x_2411_ = lean_box(0);
v___x_2412_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_2407_, v___x_2411_, v_a_2408_, v_a_2409_);
if (lean_obj_tag(v___x_2412_) == 0)
{
lean_object* v_a_2413_; lean_object* v___x_2415_; uint8_t v_isShared_2416_; uint8_t v_isSharedCheck_2430_; 
v_a_2413_ = lean_ctor_get(v___x_2412_, 0);
v_isSharedCheck_2430_ = !lean_is_exclusive(v___x_2412_);
if (v_isSharedCheck_2430_ == 0)
{
v___x_2415_ = v___x_2412_;
v_isShared_2416_ = v_isSharedCheck_2430_;
goto v_resetjp_2414_;
}
else
{
lean_inc(v_a_2413_);
lean_dec(v___x_2412_);
v___x_2415_ = lean_box(0);
v_isShared_2416_ = v_isSharedCheck_2430_;
goto v_resetjp_2414_;
}
v_resetjp_2414_:
{
lean_object* v_fst_2417_; lean_object* v_snd_2418_; lean_object* v___x_2420_; uint8_t v_isShared_2421_; uint8_t v_isSharedCheck_2429_; 
v_fst_2417_ = lean_ctor_get(v_a_2413_, 0);
v_snd_2418_ = lean_ctor_get(v_a_2413_, 1);
v_isSharedCheck_2429_ = !lean_is_exclusive(v_a_2413_);
if (v_isSharedCheck_2429_ == 0)
{
v___x_2420_ = v_a_2413_;
v_isShared_2421_ = v_isSharedCheck_2429_;
goto v_resetjp_2419_;
}
else
{
lean_inc(v_snd_2418_);
lean_inc(v_fst_2417_);
lean_dec(v_a_2413_);
v___x_2420_ = lean_box(0);
v_isShared_2421_ = v_isSharedCheck_2429_;
goto v_resetjp_2419_;
}
v_resetjp_2419_:
{
lean_object* v___x_2422_; lean_object* v___x_2424_; 
v___x_2422_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_2417_);
if (v_isShared_2421_ == 0)
{
lean_ctor_set(v___x_2420_, 0, v___x_2422_);
v___x_2424_ = v___x_2420_;
goto v_reusejp_2423_;
}
else
{
lean_object* v_reuseFailAlloc_2428_; 
v_reuseFailAlloc_2428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2428_, 0, v___x_2422_);
lean_ctor_set(v_reuseFailAlloc_2428_, 1, v_snd_2418_);
v___x_2424_ = v_reuseFailAlloc_2428_;
goto v_reusejp_2423_;
}
v_reusejp_2423_:
{
lean_object* v___x_2426_; 
if (v_isShared_2416_ == 0)
{
lean_ctor_set(v___x_2415_, 0, v___x_2424_);
v___x_2426_ = v___x_2415_;
goto v_reusejp_2425_;
}
else
{
lean_object* v_reuseFailAlloc_2427_; 
v_reuseFailAlloc_2427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2427_, 0, v___x_2424_);
v___x_2426_ = v_reuseFailAlloc_2427_;
goto v_reusejp_2425_;
}
v_reusejp_2425_:
{
return v___x_2426_;
}
}
}
}
}
else
{
lean_object* v_a_2431_; lean_object* v___x_2433_; uint8_t v_isShared_2434_; uint8_t v_isSharedCheck_2438_; 
v_a_2431_ = lean_ctor_get(v___x_2412_, 0);
v_isSharedCheck_2438_ = !lean_is_exclusive(v___x_2412_);
if (v_isSharedCheck_2438_ == 0)
{
v___x_2433_ = v___x_2412_;
v_isShared_2434_ = v_isSharedCheck_2438_;
goto v_resetjp_2432_;
}
else
{
lean_inc(v_a_2431_);
lean_dec(v___x_2412_);
v___x_2433_ = lean_box(0);
v_isShared_2434_ = v_isSharedCheck_2438_;
goto v_resetjp_2432_;
}
v_resetjp_2432_:
{
lean_object* v___x_2436_; 
if (v_isShared_2434_ == 0)
{
v___x_2436_ = v___x_2433_;
goto v_reusejp_2435_;
}
else
{
lean_object* v_reuseFailAlloc_2437_; 
v_reuseFailAlloc_2437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2437_, 0, v_a_2431_);
v___x_2436_ = v_reuseFailAlloc_2437_;
goto v_reusejp_2435_;
}
v_reusejp_2435_:
{
return v___x_2436_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames___boxed(lean_object* v_uparams_2439_, lean_object* v_a_2440_, lean_object* v_a_2441_, lean_object* v_a_2442_){
_start:
{
lean_object* v_res_2443_; 
v_res_2443_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_uparams_2439_, v_a_2440_, v_a_2441_);
lean_dec_ref(v_a_2440_);
return v_res_2443_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(lean_object* v_msg_2444_, lean_object* v___y_2445_, lean_object* v___y_2446_){
_start:
{
lean_object* v___x_2448_; lean_object* v___f_2449_; lean_object* v___f_2450_; lean_object* v___f_2451_; lean_object* v___f_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___f_2461_; lean_object* v___x_11487__overap_2462_; lean_object* v___x_2463_; 
v___x_2448_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2449_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2449_, 0, v___x_2448_);
v___f_2450_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2450_, 0, v___x_2448_);
v___f_2451_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2451_, 0, v___x_2448_);
v___f_2452_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2452_, 0, v___x_2448_);
v___x_2453_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2453_, 0, lean_box(0));
lean_closure_set(v___x_2453_, 1, lean_box(0));
lean_closure_set(v___x_2453_, 2, v___x_2448_);
v___x_2454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2454_, 0, v___x_2453_);
lean_ctor_set(v___x_2454_, 1, v___f_2449_);
v___x_2455_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2455_, 0, lean_box(0));
lean_closure_set(v___x_2455_, 1, lean_box(0));
lean_closure_set(v___x_2455_, 2, v___x_2448_);
v___x_2456_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2456_, 0, v___x_2454_);
lean_ctor_set(v___x_2456_, 1, v___x_2455_);
lean_ctor_set(v___x_2456_, 2, v___f_2450_);
lean_ctor_set(v___x_2456_, 3, v___f_2451_);
lean_ctor_set(v___x_2456_, 4, v___f_2452_);
v___x_2457_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2457_, 0, lean_box(0));
lean_closure_set(v___x_2457_, 1, lean_box(0));
lean_closure_set(v___x_2457_, 2, v___x_2448_);
v___x_2458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2458_, 0, v___x_2456_);
lean_ctor_set(v___x_2458_, 1, v___x_2457_);
v___x_2459_ = l_Lean_instInhabitedExpr;
v___x_2460_ = l_instInhabitedOfMonad___redArg(v___x_2458_, v___x_2459_);
v___f_2461_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2461_, 0, v___x_2460_);
v___x_11487__overap_2462_ = lean_panic_fn_borrowed(v___f_2461_, v_msg_2444_);
lean_dec_ref(v___f_2461_);
lean_inc_ref(v___y_2445_);
v___x_2463_ = lean_apply_3(v___x_11487__overap_2462_, v___y_2445_, v___y_2446_, lean_box(0));
return v___x_2463_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___boxed(lean_object* v_msg_2464_, lean_object* v___y_2465_, lean_object* v___y_2466_, lean_object* v___y_2467_){
_start:
{
lean_object* v_res_2468_; 
v_res_2468_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v_msg_2464_, v___y_2465_, v___y_2466_);
lean_dec_ref(v___y_2465_);
return v_res_2468_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(lean_object* v_a_2469_, lean_object* v_b_2470_, lean_object* v_x_2471_){
_start:
{
if (lean_obj_tag(v_x_2471_) == 0)
{
lean_dec(v_b_2470_);
lean_dec_ref(v_a_2469_);
return v_x_2471_;
}
else
{
lean_object* v_key_2472_; lean_object* v_value_2473_; lean_object* v_tail_2474_; lean_object* v___x_2476_; uint8_t v_isShared_2477_; uint8_t v_isSharedCheck_2486_; 
v_key_2472_ = lean_ctor_get(v_x_2471_, 0);
v_value_2473_ = lean_ctor_get(v_x_2471_, 1);
v_tail_2474_ = lean_ctor_get(v_x_2471_, 2);
v_isSharedCheck_2486_ = !lean_is_exclusive(v_x_2471_);
if (v_isSharedCheck_2486_ == 0)
{
v___x_2476_ = v_x_2471_;
v_isShared_2477_ = v_isSharedCheck_2486_;
goto v_resetjp_2475_;
}
else
{
lean_inc(v_tail_2474_);
lean_inc(v_value_2473_);
lean_inc(v_key_2472_);
lean_dec(v_x_2471_);
v___x_2476_ = lean_box(0);
v_isShared_2477_ = v_isSharedCheck_2486_;
goto v_resetjp_2475_;
}
v_resetjp_2475_:
{
uint8_t v___x_2478_; 
v___x_2478_ = lean_expr_eqv(v_key_2472_, v_a_2469_);
if (v___x_2478_ == 0)
{
lean_object* v___x_2479_; lean_object* v___x_2481_; 
v___x_2479_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2469_, v_b_2470_, v_tail_2474_);
if (v_isShared_2477_ == 0)
{
lean_ctor_set(v___x_2476_, 2, v___x_2479_);
v___x_2481_ = v___x_2476_;
goto v_reusejp_2480_;
}
else
{
lean_object* v_reuseFailAlloc_2482_; 
v_reuseFailAlloc_2482_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2482_, 0, v_key_2472_);
lean_ctor_set(v_reuseFailAlloc_2482_, 1, v_value_2473_);
lean_ctor_set(v_reuseFailAlloc_2482_, 2, v___x_2479_);
v___x_2481_ = v_reuseFailAlloc_2482_;
goto v_reusejp_2480_;
}
v_reusejp_2480_:
{
return v___x_2481_;
}
}
else
{
lean_object* v___x_2484_; 
lean_dec(v_value_2473_);
lean_dec(v_key_2472_);
if (v_isShared_2477_ == 0)
{
lean_ctor_set(v___x_2476_, 1, v_b_2470_);
lean_ctor_set(v___x_2476_, 0, v_a_2469_);
v___x_2484_ = v___x_2476_;
goto v_reusejp_2483_;
}
else
{
lean_object* v_reuseFailAlloc_2485_; 
v_reuseFailAlloc_2485_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2485_, 0, v_a_2469_);
lean_ctor_set(v_reuseFailAlloc_2485_, 1, v_b_2470_);
lean_ctor_set(v_reuseFailAlloc_2485_, 2, v_tail_2474_);
v___x_2484_ = v_reuseFailAlloc_2485_;
goto v_reusejp_2483_;
}
v_reusejp_2483_:
{
return v___x_2484_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(lean_object* v_x_2487_, lean_object* v_x_2488_){
_start:
{
if (lean_obj_tag(v_x_2488_) == 0)
{
return v_x_2487_;
}
else
{
lean_object* v_key_2489_; lean_object* v_value_2490_; lean_object* v_tail_2491_; lean_object* v___x_2493_; uint8_t v_isShared_2494_; uint8_t v_isSharedCheck_2514_; 
v_key_2489_ = lean_ctor_get(v_x_2488_, 0);
v_value_2490_ = lean_ctor_get(v_x_2488_, 1);
v_tail_2491_ = lean_ctor_get(v_x_2488_, 2);
v_isSharedCheck_2514_ = !lean_is_exclusive(v_x_2488_);
if (v_isSharedCheck_2514_ == 0)
{
v___x_2493_ = v_x_2488_;
v_isShared_2494_ = v_isSharedCheck_2514_;
goto v_resetjp_2492_;
}
else
{
lean_inc(v_tail_2491_);
lean_inc(v_value_2490_);
lean_inc(v_key_2489_);
lean_dec(v_x_2488_);
v___x_2493_ = lean_box(0);
v_isShared_2494_ = v_isSharedCheck_2514_;
goto v_resetjp_2492_;
}
v_resetjp_2492_:
{
lean_object* v___x_2495_; uint64_t v___x_2496_; uint64_t v___x_2497_; uint64_t v___x_2498_; uint64_t v_fold_2499_; uint64_t v___x_2500_; uint64_t v___x_2501_; uint64_t v___x_2502_; size_t v___x_2503_; size_t v___x_2504_; size_t v___x_2505_; size_t v___x_2506_; size_t v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2510_; 
v___x_2495_ = lean_array_get_size(v_x_2487_);
v___x_2496_ = l_Lean_Expr_hash(v_key_2489_);
v___x_2497_ = 32ULL;
v___x_2498_ = lean_uint64_shift_right(v___x_2496_, v___x_2497_);
v_fold_2499_ = lean_uint64_xor(v___x_2496_, v___x_2498_);
v___x_2500_ = 16ULL;
v___x_2501_ = lean_uint64_shift_right(v_fold_2499_, v___x_2500_);
v___x_2502_ = lean_uint64_xor(v_fold_2499_, v___x_2501_);
v___x_2503_ = lean_uint64_to_usize(v___x_2502_);
v___x_2504_ = lean_usize_of_nat(v___x_2495_);
v___x_2505_ = ((size_t)1ULL);
v___x_2506_ = lean_usize_sub(v___x_2504_, v___x_2505_);
v___x_2507_ = lean_usize_land(v___x_2503_, v___x_2506_);
v___x_2508_ = lean_array_uget_borrowed(v_x_2487_, v___x_2507_);
lean_inc(v___x_2508_);
if (v_isShared_2494_ == 0)
{
lean_ctor_set(v___x_2493_, 2, v___x_2508_);
v___x_2510_ = v___x_2493_;
goto v_reusejp_2509_;
}
else
{
lean_object* v_reuseFailAlloc_2513_; 
v_reuseFailAlloc_2513_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2513_, 0, v_key_2489_);
lean_ctor_set(v_reuseFailAlloc_2513_, 1, v_value_2490_);
lean_ctor_set(v_reuseFailAlloc_2513_, 2, v___x_2508_);
v___x_2510_ = v_reuseFailAlloc_2513_;
goto v_reusejp_2509_;
}
v_reusejp_2509_:
{
lean_object* v___x_2511_; 
v___x_2511_ = lean_array_uset(v_x_2487_, v___x_2507_, v___x_2510_);
v_x_2487_ = v___x_2511_;
v_x_2488_ = v_tail_2491_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg___usize(size_t v_i_2515_, lean_object* v_source_2516_, lean_object* v_target_2517_){
_start:
{
size_t v___x_2518_; uint8_t v___x_2519_; 
v___x_2518_ = lean_array_size(v_source_2516_);
v___x_2519_ = lean_usize_dec_lt(v_i_2515_, v___x_2518_);
if (v___x_2519_ == 0)
{
lean_dec_ref(v_source_2516_);
return v_target_2517_;
}
else
{
lean_object* v_es_2520_; lean_object* v___x_2521_; lean_object* v_source_2522_; lean_object* v_target_2523_; size_t v___x_2524_; size_t v___x_2525_; 
v_es_2520_ = lean_array_uget(v_source_2516_, v_i_2515_);
v___x_2521_ = lean_box(0);
v_source_2522_ = lean_array_uset(v_source_2516_, v_i_2515_, v___x_2521_);
v_target_2523_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_target_2517_, v_es_2520_);
v___x_2524_ = ((size_t)1ULL);
v___x_2525_ = lean_usize_add(v_i_2515_, v___x_2524_);
v_i_2515_ = v___x_2525_;
v_source_2516_ = v_source_2522_;
v_target_2517_ = v_target_2523_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(lean_object* v_i_2527_, lean_object* v_source_2528_, lean_object* v_target_2529_){
_start:
{
uint8_t v___x_2530_; 
v___x_2530_ = lean_is_scalar(v_i_2527_);
if (v___x_2530_ == 0)
{
lean_object* v___x_2531_; uint8_t v___x_2532_; 
v___x_2531_ = lean_array_get_size(v_source_2528_);
v___x_2532_ = lean_nat_dec_lt(v_i_2527_, v___x_2531_);
if (v___x_2532_ == 0)
{
lean_dec_ref(v_source_2528_);
lean_dec(v_i_2527_);
return v_target_2529_;
}
else
{
lean_object* v_es_2533_; lean_object* v___x_2534_; lean_object* v_source_2535_; lean_object* v_target_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; 
v_es_2533_ = lean_array_fget(v_source_2528_, v_i_2527_);
v___x_2534_ = lean_box(0);
v_source_2535_ = lean_array_fset(v_source_2528_, v_i_2527_, v___x_2534_);
v_target_2536_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_target_2529_, v_es_2533_);
v___x_2537_ = lean_unsigned_to_nat(1u);
v___x_2538_ = lean_nat_add(v_i_2527_, v___x_2537_);
lean_dec(v_i_2527_);
v_i_2527_ = v___x_2538_;
v_source_2528_ = v_source_2535_;
v_target_2529_ = v_target_2536_;
goto _start;
}
}
else
{
size_t v___x_2540_; lean_object* v___x_2541_; 
v___x_2540_ = lean_usize_of_nat(v_i_2527_);
lean_dec(v_i_2527_);
v___x_2541_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg___usize(v___x_2540_, v_source_2528_, v_target_2529_);
return v___x_2541_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object* v_i_2542_, lean_object* v_source_2543_, lean_object* v_target_2544_){
_start:
{
size_t v_i_boxed_2545_; lean_object* v_res_2546_; 
v_i_boxed_2545_ = lean_unbox_usize(v_i_2542_);
lean_dec(v_i_2542_);
v_res_2546_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg___usize(v_i_boxed_2545_, v_source_2543_, v_target_2544_);
return v_res_2546_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(lean_object* v_data_2547_){
_start:
{
lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v_nbuckets_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; 
v___x_2548_ = lean_array_get_size(v_data_2547_);
v___x_2549_ = lean_unsigned_to_nat(2u);
v_nbuckets_2550_ = lean_nat_mul(v___x_2548_, v___x_2549_);
v___x_2551_ = lean_unsigned_to_nat(0u);
v___x_2552_ = lean_box(0);
v___x_2553_ = lean_mk_array(v_nbuckets_2550_, v___x_2552_);
v___x_2554_ = lean_array_propagate_mark(v_data_2547_, v___x_2553_);
v___x_2555_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v___x_2551_, v_data_2547_, v___x_2554_);
return v___x_2555_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(lean_object* v_a_2556_, lean_object* v_x_2557_){
_start:
{
if (lean_obj_tag(v_x_2557_) == 0)
{
uint8_t v___x_2558_; 
v___x_2558_ = 0;
return v___x_2558_;
}
else
{
lean_object* v_key_2559_; lean_object* v_tail_2560_; uint8_t v___x_2561_; 
v_key_2559_ = lean_ctor_get(v_x_2557_, 0);
v_tail_2560_ = lean_ctor_get(v_x_2557_, 2);
v___x_2561_ = lean_expr_eqv(v_key_2559_, v_a_2556_);
if (v___x_2561_ == 0)
{
v_x_2557_ = v_tail_2560_;
goto _start;
}
else
{
return v___x_2561_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg___boxed(lean_object* v_a_2563_, lean_object* v_x_2564_){
_start:
{
uint8_t v_res_2565_; lean_object* v_r_2566_; 
v_res_2565_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2563_, v_x_2564_);
lean_dec(v_x_2564_);
lean_dec_ref(v_a_2563_);
v_r_2566_ = lean_box(v_res_2565_);
return v_r_2566_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(lean_object* v_m_2567_, lean_object* v_a_2568_, lean_object* v_b_2569_){
_start:
{
lean_object* v_size_2570_; lean_object* v_buckets_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2614_; 
v_size_2570_ = lean_ctor_get(v_m_2567_, 0);
v_buckets_2571_ = lean_ctor_get(v_m_2567_, 1);
v_isSharedCheck_2614_ = !lean_is_exclusive(v_m_2567_);
if (v_isSharedCheck_2614_ == 0)
{
v___x_2573_ = v_m_2567_;
v_isShared_2574_ = v_isSharedCheck_2614_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_buckets_2571_);
lean_inc(v_size_2570_);
lean_dec(v_m_2567_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2614_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v___x_2575_; uint64_t v___x_2576_; uint64_t v___x_2577_; uint64_t v___x_2578_; uint64_t v_fold_2579_; uint64_t v___x_2580_; uint64_t v___x_2581_; uint64_t v___x_2582_; size_t v___x_2583_; size_t v___x_2584_; size_t v___x_2585_; size_t v___x_2586_; size_t v___x_2587_; lean_object* v_bkt_2588_; uint8_t v___x_2589_; 
v___x_2575_ = lean_array_get_size(v_buckets_2571_);
v___x_2576_ = l_Lean_Expr_hash(v_a_2568_);
v___x_2577_ = 32ULL;
v___x_2578_ = lean_uint64_shift_right(v___x_2576_, v___x_2577_);
v_fold_2579_ = lean_uint64_xor(v___x_2576_, v___x_2578_);
v___x_2580_ = 16ULL;
v___x_2581_ = lean_uint64_shift_right(v_fold_2579_, v___x_2580_);
v___x_2582_ = lean_uint64_xor(v_fold_2579_, v___x_2581_);
v___x_2583_ = lean_uint64_to_usize(v___x_2582_);
v___x_2584_ = lean_usize_of_nat(v___x_2575_);
v___x_2585_ = ((size_t)1ULL);
v___x_2586_ = lean_usize_sub(v___x_2584_, v___x_2585_);
v___x_2587_ = lean_usize_land(v___x_2583_, v___x_2586_);
v_bkt_2588_ = lean_array_uget_borrowed(v_buckets_2571_, v___x_2587_);
v___x_2589_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2568_, v_bkt_2588_);
if (v___x_2589_ == 0)
{
lean_object* v___x_2590_; lean_object* v_size_x27_2591_; lean_object* v___x_2592_; lean_object* v_buckets_x27_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v___x_2597_; lean_object* v___x_2598_; uint8_t v___x_2599_; 
v___x_2590_ = lean_unsigned_to_nat(1u);
v_size_x27_2591_ = lean_nat_add(v_size_2570_, v___x_2590_);
lean_dec(v_size_2570_);
lean_inc(v_bkt_2588_);
v___x_2592_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2592_, 0, v_a_2568_);
lean_ctor_set(v___x_2592_, 1, v_b_2569_);
lean_ctor_set(v___x_2592_, 2, v_bkt_2588_);
v_buckets_x27_2593_ = lean_array_uset(v_buckets_2571_, v___x_2587_, v___x_2592_);
v___x_2594_ = lean_unsigned_to_nat(4u);
v___x_2595_ = lean_nat_mul(v_size_x27_2591_, v___x_2594_);
v___x_2596_ = lean_unsigned_to_nat(3u);
v___x_2597_ = lean_nat_div(v___x_2595_, v___x_2596_);
lean_dec(v___x_2595_);
v___x_2598_ = lean_array_get_size(v_buckets_x27_2593_);
v___x_2599_ = lean_nat_dec_le(v___x_2597_, v___x_2598_);
lean_dec(v___x_2597_);
if (v___x_2599_ == 0)
{
lean_object* v_val_2600_; lean_object* v___x_2602_; 
v_val_2600_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_buckets_x27_2593_);
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 1, v_val_2600_);
lean_ctor_set(v___x_2573_, 0, v_size_x27_2591_);
v___x_2602_ = v___x_2573_;
goto v_reusejp_2601_;
}
else
{
lean_object* v_reuseFailAlloc_2603_; 
v_reuseFailAlloc_2603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2603_, 0, v_size_x27_2591_);
lean_ctor_set(v_reuseFailAlloc_2603_, 1, v_val_2600_);
v___x_2602_ = v_reuseFailAlloc_2603_;
goto v_reusejp_2601_;
}
v_reusejp_2601_:
{
return v___x_2602_;
}
}
else
{
lean_object* v___x_2605_; 
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 1, v_buckets_x27_2593_);
lean_ctor_set(v___x_2573_, 0, v_size_x27_2591_);
v___x_2605_ = v___x_2573_;
goto v_reusejp_2604_;
}
else
{
lean_object* v_reuseFailAlloc_2606_; 
v_reuseFailAlloc_2606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2606_, 0, v_size_x27_2591_);
lean_ctor_set(v_reuseFailAlloc_2606_, 1, v_buckets_x27_2593_);
v___x_2605_ = v_reuseFailAlloc_2606_;
goto v_reusejp_2604_;
}
v_reusejp_2604_:
{
return v___x_2605_;
}
}
}
else
{
lean_object* v___x_2607_; lean_object* v_buckets_x27_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2612_; 
lean_inc(v_bkt_2588_);
v___x_2607_ = lean_box(0);
v_buckets_x27_2608_ = lean_array_uset(v_buckets_2571_, v___x_2587_, v___x_2607_);
v___x_2609_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2568_, v_b_2569_, v_bkt_2588_);
v___x_2610_ = lean_array_uset(v_buckets_x27_2608_, v___x_2587_, v___x_2609_);
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 1, v___x_2610_);
v___x_2612_ = v___x_2573_;
goto v_reusejp_2611_;
}
else
{
lean_object* v_reuseFailAlloc_2613_; 
v_reuseFailAlloc_2613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2613_, 0, v_size_2570_);
lean_ctor_set(v_reuseFailAlloc_2613_, 1, v___x_2610_);
v___x_2612_ = v_reuseFailAlloc_2613_;
goto v_reusejp_2611_;
}
v_reusejp_2611_:
{
return v___x_2612_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(lean_object* v_a_2615_, lean_object* v_x_2616_){
_start:
{
if (lean_obj_tag(v_x_2616_) == 0)
{
lean_object* v___x_2617_; 
v___x_2617_ = lean_box(0);
return v___x_2617_;
}
else
{
lean_object* v_key_2618_; lean_object* v_value_2619_; lean_object* v_tail_2620_; uint8_t v___x_2621_; 
v_key_2618_ = lean_ctor_get(v_x_2616_, 0);
v_value_2619_ = lean_ctor_get(v_x_2616_, 1);
v_tail_2620_ = lean_ctor_get(v_x_2616_, 2);
v___x_2621_ = lean_expr_eqv(v_key_2618_, v_a_2615_);
if (v___x_2621_ == 0)
{
v_x_2616_ = v_tail_2620_;
goto _start;
}
else
{
lean_object* v___x_2623_; 
lean_inc(v_value_2619_);
v___x_2623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2623_, 0, v_value_2619_);
return v___x_2623_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg___boxed(lean_object* v_a_2624_, lean_object* v_x_2625_){
_start:
{
lean_object* v_res_2626_; 
v_res_2626_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2624_, v_x_2625_);
lean_dec(v_x_2625_);
lean_dec_ref(v_a_2624_);
return v_res_2626_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(lean_object* v_m_2627_, lean_object* v_a_2628_){
_start:
{
lean_object* v_buckets_2629_; lean_object* v___x_2630_; uint64_t v___x_2631_; uint64_t v___x_2632_; uint64_t v___x_2633_; uint64_t v_fold_2634_; uint64_t v___x_2635_; uint64_t v___x_2636_; uint64_t v___x_2637_; size_t v___x_2638_; size_t v___x_2639_; size_t v___x_2640_; size_t v___x_2641_; size_t v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; 
v_buckets_2629_ = lean_ctor_get(v_m_2627_, 1);
v___x_2630_ = lean_array_get_size(v_buckets_2629_);
v___x_2631_ = l_Lean_Expr_hash(v_a_2628_);
v___x_2632_ = 32ULL;
v___x_2633_ = lean_uint64_shift_right(v___x_2631_, v___x_2632_);
v_fold_2634_ = lean_uint64_xor(v___x_2631_, v___x_2633_);
v___x_2635_ = 16ULL;
v___x_2636_ = lean_uint64_shift_right(v_fold_2634_, v___x_2635_);
v___x_2637_ = lean_uint64_xor(v_fold_2634_, v___x_2636_);
v___x_2638_ = lean_uint64_to_usize(v___x_2637_);
v___x_2639_ = lean_usize_of_nat(v___x_2630_);
v___x_2640_ = ((size_t)1ULL);
v___x_2641_ = lean_usize_sub(v___x_2639_, v___x_2640_);
v___x_2642_ = lean_usize_land(v___x_2638_, v___x_2641_);
v___x_2643_ = lean_array_uget_borrowed(v_buckets_2629_, v___x_2642_);
v___x_2644_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2628_, v___x_2643_);
return v___x_2644_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg___boxed(lean_object* v_m_2645_, lean_object* v_a_2646_){
_start:
{
lean_object* v_res_2647_; 
v_res_2647_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2645_, v_a_2646_);
lean_dec_ref(v_a_2646_);
lean_dec_ref(v_m_2645_);
return v_res_2647_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1(void){
_start:
{
lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; 
v___x_2649_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_2650_ = lean_unsigned_to_nat(26u);
v___x_2651_ = lean_unsigned_to_nat(152u);
v___x_2652_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0));
v___x_2653_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2654_ = l_mkPanicMessageWithDecl(v___x_2653_, v___x_2652_, v___x_2651_, v___x_2650_, v___x_2649_);
return v___x_2654_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData(lean_object* v_e_2655_, lean_object* v_a_2656_, lean_object* v_a_2657_){
_start:
{
lean_object* v_visitedNames_2659_; lean_object* v_visitedLevels_2660_; lean_object* v_visitedExprs_2661_; lean_object* v_visitedConstants_2662_; lean_object* v_noMDataExprs_2663_; uint8_t v_exportMData_2664_; uint8_t v_exportUnsafe_2665_; uint8_t v_ignoreMissing_2666_; lean_object* v_recursorMap_2667_; lean_object* v___x_2668_; 
v_visitedNames_2659_ = lean_ctor_get(v_a_2657_, 0);
v_visitedLevels_2660_ = lean_ctor_get(v_a_2657_, 1);
v_visitedExprs_2661_ = lean_ctor_get(v_a_2657_, 2);
v_visitedConstants_2662_ = lean_ctor_get(v_a_2657_, 3);
v_noMDataExprs_2663_ = lean_ctor_get(v_a_2657_, 4);
v_exportMData_2664_ = lean_ctor_get_uint8(v_a_2657_, sizeof(void*)*6);
v_exportUnsafe_2665_ = lean_ctor_get_uint8(v_a_2657_, sizeof(void*)*6 + 1);
v_ignoreMissing_2666_ = lean_ctor_get_uint8(v_a_2657_, sizeof(void*)*6 + 2);
v_recursorMap_2667_ = lean_ctor_get(v_a_2657_, 5);
v___x_2668_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_noMDataExprs_2663_, v_e_2655_);
if (lean_obj_tag(v___x_2668_) == 1)
{
lean_object* v_val_2669_; lean_object* v___x_2671_; uint8_t v_isShared_2672_; uint8_t v_isSharedCheck_2677_; 
lean_dec_ref(v_e_2655_);
v_val_2669_ = lean_ctor_get(v___x_2668_, 0);
v_isSharedCheck_2677_ = !lean_is_exclusive(v___x_2668_);
if (v_isSharedCheck_2677_ == 0)
{
v___x_2671_ = v___x_2668_;
v_isShared_2672_ = v_isSharedCheck_2677_;
goto v_resetjp_2670_;
}
else
{
lean_inc(v_val_2669_);
lean_dec(v___x_2668_);
v___x_2671_ = lean_box(0);
v_isShared_2672_ = v_isSharedCheck_2677_;
goto v_resetjp_2670_;
}
v_resetjp_2670_:
{
lean_object* v___x_2673_; lean_object* v___x_2675_; 
v___x_2673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2673_, 0, v_val_2669_);
lean_ctor_set(v___x_2673_, 1, v_a_2657_);
if (v_isShared_2672_ == 0)
{
lean_ctor_set_tag(v___x_2671_, 0);
lean_ctor_set(v___x_2671_, 0, v___x_2673_);
v___x_2675_ = v___x_2671_;
goto v_reusejp_2674_;
}
else
{
lean_object* v_reuseFailAlloc_2676_; 
v_reuseFailAlloc_2676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2676_, 0, v___x_2673_);
v___x_2675_ = v_reuseFailAlloc_2676_;
goto v_reusejp_2674_;
}
v_reusejp_2674_:
{
return v___x_2675_;
}
}
}
else
{
lean_object* v_e_x27_2679_; lean_object* v_visitedNames_2680_; lean_object* v_visitedLevels_2681_; lean_object* v_visitedExprs_2682_; lean_object* v_visitedConstants_2683_; lean_object* v_noMDataExprs_2684_; uint8_t v_exportMData_2685_; uint8_t v_exportUnsafe_2686_; uint8_t v_ignoreMissing_2687_; lean_object* v_recursorMap_2688_; lean_object* v_e_x27_2694_; lean_object* v___y_2695_; 
lean_dec(v___x_2668_);
switch(lean_obj_tag(v_e_2655_))
{
case 1:
{
lean_object* v___x_2705_; lean_object* v___x_2706_; 
v___x_2705_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2706_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2705_, v_a_2656_, v_a_2657_);
if (lean_obj_tag(v___x_2706_) == 0)
{
lean_object* v_a_2707_; lean_object* v_fst_2708_; lean_object* v_snd_2709_; 
v_a_2707_ = lean_ctor_get(v___x_2706_, 0);
lean_inc(v_a_2707_);
lean_dec_ref_known(v___x_2706_, 1);
v_fst_2708_ = lean_ctor_get(v_a_2707_, 0);
lean_inc(v_fst_2708_);
v_snd_2709_ = lean_ctor_get(v_a_2707_, 1);
lean_inc(v_snd_2709_);
lean_dec(v_a_2707_);
v_e_x27_2694_ = v_fst_2708_;
v___y_2695_ = v_snd_2709_;
goto v___jp_2693_;
}
else
{
lean_dec_ref_known(v_e_2655_, 1);
return v___x_2706_;
}
}
case 2:
{
lean_object* v___x_2710_; lean_object* v___x_2711_; 
v___x_2710_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2711_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2710_, v_a_2656_, v_a_2657_);
if (lean_obj_tag(v___x_2711_) == 0)
{
lean_object* v_a_2712_; lean_object* v_fst_2713_; lean_object* v_snd_2714_; 
v_a_2712_ = lean_ctor_get(v___x_2711_, 0);
lean_inc(v_a_2712_);
lean_dec_ref_known(v___x_2711_, 1);
v_fst_2713_ = lean_ctor_get(v_a_2712_, 0);
lean_inc(v_fst_2713_);
v_snd_2714_ = lean_ctor_get(v_a_2712_, 1);
lean_inc(v_snd_2714_);
lean_dec(v_a_2712_);
v_e_x27_2694_ = v_fst_2713_;
v___y_2695_ = v_snd_2714_;
goto v___jp_2693_;
}
else
{
lean_dec_ref_known(v_e_2655_, 1);
return v___x_2711_;
}
}
case 5:
{
lean_object* v_fn_2715_; lean_object* v_arg_2716_; lean_object* v___x_2717_; 
v_fn_2715_ = lean_ctor_get(v_e_2655_, 0);
v_arg_2716_ = lean_ctor_get(v_e_2655_, 1);
lean_inc_ref(v_fn_2715_);
v___x_2717_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_fn_2715_, v_a_2656_, v_a_2657_);
if (lean_obj_tag(v___x_2717_) == 0)
{
lean_object* v_a_2718_; lean_object* v_fst_2719_; lean_object* v_snd_2720_; lean_object* v___x_2721_; 
v_a_2718_ = lean_ctor_get(v___x_2717_, 0);
lean_inc(v_a_2718_);
lean_dec_ref_known(v___x_2717_, 1);
v_fst_2719_ = lean_ctor_get(v_a_2718_, 0);
lean_inc(v_fst_2719_);
v_snd_2720_ = lean_ctor_get(v_a_2718_, 1);
lean_inc(v_snd_2720_);
lean_dec(v_a_2718_);
lean_inc_ref(v_arg_2716_);
v___x_2721_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_arg_2716_, v_a_2656_, v_snd_2720_);
if (lean_obj_tag(v___x_2721_) == 0)
{
lean_object* v_a_2722_; lean_object* v_fst_2723_; lean_object* v_snd_2724_; size_t v___x_2725_; size_t v___x_2726_; uint8_t v___x_2727_; 
v_a_2722_ = lean_ctor_get(v___x_2721_, 0);
lean_inc(v_a_2722_);
lean_dec_ref_known(v___x_2721_, 1);
v_fst_2723_ = lean_ctor_get(v_a_2722_, 0);
lean_inc(v_fst_2723_);
v_snd_2724_ = lean_ctor_get(v_a_2722_, 1);
lean_inc(v_snd_2724_);
lean_dec(v_a_2722_);
v___x_2725_ = lean_ptr_addr(v_fn_2715_);
v___x_2726_ = lean_ptr_addr(v_fst_2719_);
v___x_2727_ = lean_usize_dec_eq(v___x_2725_, v___x_2726_);
if (v___x_2727_ == 0)
{
lean_object* v___x_2728_; 
v___x_2728_ = l_Lean_Expr_app___override(v_fst_2719_, v_fst_2723_);
v_e_x27_2694_ = v___x_2728_;
v___y_2695_ = v_snd_2724_;
goto v___jp_2693_;
}
else
{
size_t v___x_2729_; size_t v___x_2730_; uint8_t v___x_2731_; 
v___x_2729_ = lean_ptr_addr(v_arg_2716_);
v___x_2730_ = lean_ptr_addr(v_fst_2723_);
v___x_2731_ = lean_usize_dec_eq(v___x_2729_, v___x_2730_);
if (v___x_2731_ == 0)
{
lean_object* v___x_2732_; 
v___x_2732_ = l_Lean_Expr_app___override(v_fst_2719_, v_fst_2723_);
v_e_x27_2694_ = v___x_2732_;
v___y_2695_ = v_snd_2724_;
goto v___jp_2693_;
}
else
{
lean_dec(v_fst_2723_);
lean_dec(v_fst_2719_);
lean_inc_ref(v_e_2655_);
v_e_x27_2694_ = v_e_2655_;
v___y_2695_ = v_snd_2724_;
goto v___jp_2693_;
}
}
}
else
{
lean_dec(v_fst_2719_);
lean_dec_ref_known(v_e_2655_, 2);
return v___x_2721_;
}
}
else
{
lean_dec_ref_known(v_e_2655_, 2);
return v___x_2717_;
}
}
case 6:
{
lean_object* v_binderName_2733_; lean_object* v_binderType_2734_; lean_object* v_body_2735_; uint8_t v_binderInfo_2736_; lean_object* v___x_2737_; 
v_binderName_2733_ = lean_ctor_get(v_e_2655_, 0);
v_binderType_2734_ = lean_ctor_get(v_e_2655_, 1);
v_body_2735_ = lean_ctor_get(v_e_2655_, 2);
v_binderInfo_2736_ = lean_ctor_get_uint8(v_e_2655_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2734_);
v___x_2737_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2734_, v_a_2656_, v_a_2657_);
if (lean_obj_tag(v___x_2737_) == 0)
{
lean_object* v_a_2738_; lean_object* v_fst_2739_; lean_object* v_snd_2740_; lean_object* v___x_2741_; 
v_a_2738_ = lean_ctor_get(v___x_2737_, 0);
lean_inc(v_a_2738_);
lean_dec_ref_known(v___x_2737_, 1);
v_fst_2739_ = lean_ctor_get(v_a_2738_, 0);
lean_inc(v_fst_2739_);
v_snd_2740_ = lean_ctor_get(v_a_2738_, 1);
lean_inc(v_snd_2740_);
lean_dec(v_a_2738_);
lean_inc_ref(v_body_2735_);
v___x_2741_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2735_, v_a_2656_, v_snd_2740_);
if (lean_obj_tag(v___x_2741_) == 0)
{
lean_object* v_a_2742_; lean_object* v_fst_2743_; lean_object* v_snd_2744_; size_t v___x_2745_; size_t v___x_2746_; uint8_t v___x_2747_; 
v_a_2742_ = lean_ctor_get(v___x_2741_, 0);
lean_inc(v_a_2742_);
lean_dec_ref_known(v___x_2741_, 1);
v_fst_2743_ = lean_ctor_get(v_a_2742_, 0);
lean_inc(v_fst_2743_);
v_snd_2744_ = lean_ctor_get(v_a_2742_, 1);
lean_inc(v_snd_2744_);
lean_dec(v_a_2742_);
v___x_2745_ = lean_ptr_addr(v_binderType_2734_);
v___x_2746_ = lean_ptr_addr(v_fst_2739_);
v___x_2747_ = lean_usize_dec_eq(v___x_2745_, v___x_2746_);
if (v___x_2747_ == 0)
{
lean_object* v___x_2748_; 
lean_inc(v_binderName_2733_);
v___x_2748_ = l_Lean_Expr_lam___override(v_binderName_2733_, v_fst_2739_, v_fst_2743_, v_binderInfo_2736_);
v_e_x27_2694_ = v___x_2748_;
v___y_2695_ = v_snd_2744_;
goto v___jp_2693_;
}
else
{
size_t v___x_2749_; size_t v___x_2750_; uint8_t v___x_2751_; 
v___x_2749_ = lean_ptr_addr(v_body_2735_);
v___x_2750_ = lean_ptr_addr(v_fst_2743_);
v___x_2751_ = lean_usize_dec_eq(v___x_2749_, v___x_2750_);
if (v___x_2751_ == 0)
{
lean_object* v___x_2752_; 
lean_inc(v_binderName_2733_);
v___x_2752_ = l_Lean_Expr_lam___override(v_binderName_2733_, v_fst_2739_, v_fst_2743_, v_binderInfo_2736_);
v_e_x27_2694_ = v___x_2752_;
v___y_2695_ = v_snd_2744_;
goto v___jp_2693_;
}
else
{
uint8_t v___x_2753_; 
v___x_2753_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2736_, v_binderInfo_2736_);
if (v___x_2753_ == 0)
{
lean_object* v___x_2754_; 
lean_inc(v_binderName_2733_);
v___x_2754_ = l_Lean_Expr_lam___override(v_binderName_2733_, v_fst_2739_, v_fst_2743_, v_binderInfo_2736_);
v_e_x27_2694_ = v___x_2754_;
v___y_2695_ = v_snd_2744_;
goto v___jp_2693_;
}
else
{
lean_dec(v_fst_2743_);
lean_dec(v_fst_2739_);
lean_inc_ref(v_e_2655_);
v_e_x27_2694_ = v_e_2655_;
v___y_2695_ = v_snd_2744_;
goto v___jp_2693_;
}
}
}
}
else
{
lean_dec(v_fst_2739_);
lean_dec_ref_known(v_e_2655_, 3);
return v___x_2741_;
}
}
else
{
lean_dec_ref_known(v_e_2655_, 3);
return v___x_2737_;
}
}
case 7:
{
lean_object* v_binderName_2755_; lean_object* v_binderType_2756_; lean_object* v_body_2757_; uint8_t v_binderInfo_2758_; lean_object* v___x_2759_; 
v_binderName_2755_ = lean_ctor_get(v_e_2655_, 0);
v_binderType_2756_ = lean_ctor_get(v_e_2655_, 1);
v_body_2757_ = lean_ctor_get(v_e_2655_, 2);
v_binderInfo_2758_ = lean_ctor_get_uint8(v_e_2655_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2756_);
v___x_2759_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2756_, v_a_2656_, v_a_2657_);
if (lean_obj_tag(v___x_2759_) == 0)
{
lean_object* v_a_2760_; lean_object* v_fst_2761_; lean_object* v_snd_2762_; lean_object* v___x_2763_; 
v_a_2760_ = lean_ctor_get(v___x_2759_, 0);
lean_inc(v_a_2760_);
lean_dec_ref_known(v___x_2759_, 1);
v_fst_2761_ = lean_ctor_get(v_a_2760_, 0);
lean_inc(v_fst_2761_);
v_snd_2762_ = lean_ctor_get(v_a_2760_, 1);
lean_inc(v_snd_2762_);
lean_dec(v_a_2760_);
lean_inc_ref(v_body_2757_);
v___x_2763_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2757_, v_a_2656_, v_snd_2762_);
if (lean_obj_tag(v___x_2763_) == 0)
{
lean_object* v_a_2764_; lean_object* v_fst_2765_; lean_object* v_snd_2766_; size_t v___x_2767_; size_t v___x_2768_; uint8_t v___x_2769_; 
v_a_2764_ = lean_ctor_get(v___x_2763_, 0);
lean_inc(v_a_2764_);
lean_dec_ref_known(v___x_2763_, 1);
v_fst_2765_ = lean_ctor_get(v_a_2764_, 0);
lean_inc(v_fst_2765_);
v_snd_2766_ = lean_ctor_get(v_a_2764_, 1);
lean_inc(v_snd_2766_);
lean_dec(v_a_2764_);
v___x_2767_ = lean_ptr_addr(v_binderType_2756_);
v___x_2768_ = lean_ptr_addr(v_fst_2761_);
v___x_2769_ = lean_usize_dec_eq(v___x_2767_, v___x_2768_);
if (v___x_2769_ == 0)
{
lean_object* v___x_2770_; 
lean_inc(v_binderName_2755_);
v___x_2770_ = l_Lean_Expr_forallE___override(v_binderName_2755_, v_fst_2761_, v_fst_2765_, v_binderInfo_2758_);
v_e_x27_2694_ = v___x_2770_;
v___y_2695_ = v_snd_2766_;
goto v___jp_2693_;
}
else
{
size_t v___x_2771_; size_t v___x_2772_; uint8_t v___x_2773_; 
v___x_2771_ = lean_ptr_addr(v_body_2757_);
v___x_2772_ = lean_ptr_addr(v_fst_2765_);
v___x_2773_ = lean_usize_dec_eq(v___x_2771_, v___x_2772_);
if (v___x_2773_ == 0)
{
lean_object* v___x_2774_; 
lean_inc(v_binderName_2755_);
v___x_2774_ = l_Lean_Expr_forallE___override(v_binderName_2755_, v_fst_2761_, v_fst_2765_, v_binderInfo_2758_);
v_e_x27_2694_ = v___x_2774_;
v___y_2695_ = v_snd_2766_;
goto v___jp_2693_;
}
else
{
uint8_t v___x_2775_; 
v___x_2775_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2758_, v_binderInfo_2758_);
if (v___x_2775_ == 0)
{
lean_object* v___x_2776_; 
lean_inc(v_binderName_2755_);
v___x_2776_ = l_Lean_Expr_forallE___override(v_binderName_2755_, v_fst_2761_, v_fst_2765_, v_binderInfo_2758_);
v_e_x27_2694_ = v___x_2776_;
v___y_2695_ = v_snd_2766_;
goto v___jp_2693_;
}
else
{
lean_dec(v_fst_2765_);
lean_dec(v_fst_2761_);
lean_inc_ref(v_e_2655_);
v_e_x27_2694_ = v_e_2655_;
v___y_2695_ = v_snd_2766_;
goto v___jp_2693_;
}
}
}
}
else
{
lean_dec(v_fst_2761_);
lean_dec_ref_known(v_e_2655_, 3);
return v___x_2763_;
}
}
else
{
lean_dec_ref_known(v_e_2655_, 3);
return v___x_2759_;
}
}
case 8:
{
lean_object* v_declName_2777_; lean_object* v_type_2778_; lean_object* v_value_2779_; lean_object* v_body_2780_; uint8_t v_nondep_2781_; lean_object* v___x_2782_; 
v_declName_2777_ = lean_ctor_get(v_e_2655_, 0);
v_type_2778_ = lean_ctor_get(v_e_2655_, 1);
v_value_2779_ = lean_ctor_get(v_e_2655_, 2);
v_body_2780_ = lean_ctor_get(v_e_2655_, 3);
v_nondep_2781_ = lean_ctor_get_uint8(v_e_2655_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_2778_);
v___x_2782_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_type_2778_, v_a_2656_, v_a_2657_);
if (lean_obj_tag(v___x_2782_) == 0)
{
lean_object* v_a_2783_; lean_object* v_fst_2784_; lean_object* v_snd_2785_; lean_object* v___x_2786_; 
v_a_2783_ = lean_ctor_get(v___x_2782_, 0);
lean_inc(v_a_2783_);
lean_dec_ref_known(v___x_2782_, 1);
v_fst_2784_ = lean_ctor_get(v_a_2783_, 0);
lean_inc(v_fst_2784_);
v_snd_2785_ = lean_ctor_get(v_a_2783_, 1);
lean_inc(v_snd_2785_);
lean_dec(v_a_2783_);
lean_inc_ref(v_value_2779_);
v___x_2786_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_value_2779_, v_a_2656_, v_snd_2785_);
if (lean_obj_tag(v___x_2786_) == 0)
{
lean_object* v_a_2787_; lean_object* v_fst_2788_; lean_object* v_snd_2789_; lean_object* v___x_2790_; 
v_a_2787_ = lean_ctor_get(v___x_2786_, 0);
lean_inc(v_a_2787_);
lean_dec_ref_known(v___x_2786_, 1);
v_fst_2788_ = lean_ctor_get(v_a_2787_, 0);
lean_inc(v_fst_2788_);
v_snd_2789_ = lean_ctor_get(v_a_2787_, 1);
lean_inc(v_snd_2789_);
lean_dec(v_a_2787_);
lean_inc_ref(v_body_2780_);
v___x_2790_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2780_, v_a_2656_, v_snd_2789_);
if (lean_obj_tag(v___x_2790_) == 0)
{
lean_object* v_a_2791_; lean_object* v_fst_2792_; lean_object* v_snd_2793_; uint8_t v___x_2794_; size_t v___x_2795_; size_t v___x_2796_; uint8_t v___x_2797_; 
v_a_2791_ = lean_ctor_get(v___x_2790_, 0);
lean_inc(v_a_2791_);
lean_dec_ref_known(v___x_2790_, 1);
v_fst_2792_ = lean_ctor_get(v_a_2791_, 0);
lean_inc(v_fst_2792_);
v_snd_2793_ = lean_ctor_get(v_a_2791_, 1);
lean_inc(v_snd_2793_);
lean_dec(v_a_2791_);
v___x_2794_ = 0;
v___x_2795_ = lean_ptr_addr(v_type_2778_);
v___x_2796_ = lean_ptr_addr(v_fst_2784_);
v___x_2797_ = lean_usize_dec_eq(v___x_2795_, v___x_2796_);
if (v___x_2797_ == 0)
{
lean_object* v___x_2798_; 
lean_inc(v_declName_2777_);
v___x_2798_ = l_Lean_Expr_letE___override(v_declName_2777_, v_fst_2784_, v_fst_2788_, v_fst_2792_, v___x_2794_);
v_e_x27_2694_ = v___x_2798_;
v___y_2695_ = v_snd_2793_;
goto v___jp_2693_;
}
else
{
size_t v___x_2799_; size_t v___x_2800_; uint8_t v___x_2801_; 
v___x_2799_ = lean_ptr_addr(v_value_2779_);
v___x_2800_ = lean_ptr_addr(v_fst_2788_);
v___x_2801_ = lean_usize_dec_eq(v___x_2799_, v___x_2800_);
if (v___x_2801_ == 0)
{
lean_object* v___x_2802_; 
lean_inc(v_declName_2777_);
v___x_2802_ = l_Lean_Expr_letE___override(v_declName_2777_, v_fst_2784_, v_fst_2788_, v_fst_2792_, v___x_2794_);
v_e_x27_2694_ = v___x_2802_;
v___y_2695_ = v_snd_2793_;
goto v___jp_2693_;
}
else
{
size_t v___x_2803_; size_t v___x_2804_; uint8_t v___x_2805_; 
v___x_2803_ = lean_ptr_addr(v_body_2780_);
v___x_2804_ = lean_ptr_addr(v_fst_2792_);
v___x_2805_ = lean_usize_dec_eq(v___x_2803_, v___x_2804_);
if (v___x_2805_ == 0)
{
lean_object* v___x_2806_; 
lean_inc(v_declName_2777_);
v___x_2806_ = l_Lean_Expr_letE___override(v_declName_2777_, v_fst_2784_, v_fst_2788_, v_fst_2792_, v___x_2794_);
v_e_x27_2694_ = v___x_2806_;
v___y_2695_ = v_snd_2793_;
goto v___jp_2693_;
}
else
{
if (v_nondep_2781_ == 0)
{
lean_dec(v_fst_2792_);
lean_dec(v_fst_2788_);
lean_dec(v_fst_2784_);
lean_inc_ref(v_e_2655_);
v_e_x27_2694_ = v_e_2655_;
v___y_2695_ = v_snd_2793_;
goto v___jp_2693_;
}
else
{
lean_object* v___x_2807_; 
lean_inc(v_declName_2777_);
v___x_2807_ = l_Lean_Expr_letE___override(v_declName_2777_, v_fst_2784_, v_fst_2788_, v_fst_2792_, v___x_2794_);
v_e_x27_2694_ = v___x_2807_;
v___y_2695_ = v_snd_2793_;
goto v___jp_2693_;
}
}
}
}
}
else
{
lean_dec(v_fst_2788_);
lean_dec(v_fst_2784_);
lean_dec_ref_known(v_e_2655_, 4);
return v___x_2790_;
}
}
else
{
lean_dec(v_fst_2784_);
lean_dec_ref_known(v_e_2655_, 4);
return v___x_2786_;
}
}
else
{
lean_dec_ref_known(v_e_2655_, 4);
return v___x_2782_;
}
}
case 10:
{
lean_object* v_expr_2808_; lean_object* v___x_2809_; 
v_expr_2808_ = lean_ctor_get(v_e_2655_, 1);
lean_inc_ref(v_expr_2808_);
v___x_2809_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_expr_2808_, v_a_2656_, v_a_2657_);
if (lean_obj_tag(v___x_2809_) == 0)
{
lean_object* v_a_2810_; lean_object* v_fst_2811_; lean_object* v_snd_2812_; 
v_a_2810_ = lean_ctor_get(v___x_2809_, 0);
lean_inc(v_a_2810_);
lean_dec_ref_known(v___x_2809_, 1);
v_fst_2811_ = lean_ctor_get(v_a_2810_, 0);
lean_inc(v_fst_2811_);
v_snd_2812_ = lean_ctor_get(v_a_2810_, 1);
lean_inc(v_snd_2812_);
lean_dec(v_a_2810_);
v_e_x27_2694_ = v_fst_2811_;
v___y_2695_ = v_snd_2812_;
goto v___jp_2693_;
}
else
{
lean_dec_ref_known(v_e_2655_, 2);
return v___x_2809_;
}
}
case 11:
{
lean_object* v_typeName_2813_; lean_object* v_idx_2814_; lean_object* v_struct_2815_; lean_object* v___x_2816_; 
v_typeName_2813_ = lean_ctor_get(v_e_2655_, 0);
v_idx_2814_ = lean_ctor_get(v_e_2655_, 1);
v_struct_2815_ = lean_ctor_get(v_e_2655_, 2);
lean_inc_ref(v_struct_2815_);
v___x_2816_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_struct_2815_, v_a_2656_, v_a_2657_);
if (lean_obj_tag(v___x_2816_) == 0)
{
lean_object* v_a_2817_; lean_object* v_fst_2818_; lean_object* v_snd_2819_; size_t v___x_2820_; size_t v___x_2821_; uint8_t v___x_2822_; 
v_a_2817_ = lean_ctor_get(v___x_2816_, 0);
lean_inc(v_a_2817_);
lean_dec_ref_known(v___x_2816_, 1);
v_fst_2818_ = lean_ctor_get(v_a_2817_, 0);
lean_inc(v_fst_2818_);
v_snd_2819_ = lean_ctor_get(v_a_2817_, 1);
lean_inc(v_snd_2819_);
lean_dec(v_a_2817_);
v___x_2820_ = lean_ptr_addr(v_struct_2815_);
v___x_2821_ = lean_ptr_addr(v_fst_2818_);
v___x_2822_ = lean_usize_dec_eq(v___x_2820_, v___x_2821_);
if (v___x_2822_ == 0)
{
lean_object* v___x_2823_; 
lean_inc(v_idx_2814_);
lean_inc(v_typeName_2813_);
v___x_2823_ = l_Lean_Expr_proj___override(v_typeName_2813_, v_idx_2814_, v_fst_2818_);
v_e_x27_2694_ = v___x_2823_;
v___y_2695_ = v_snd_2819_;
goto v___jp_2693_;
}
else
{
lean_dec(v_fst_2818_);
lean_inc_ref(v_e_2655_);
v_e_x27_2694_ = v_e_2655_;
v___y_2695_ = v_snd_2819_;
goto v___jp_2693_;
}
}
else
{
lean_dec_ref_known(v_e_2655_, 3);
return v___x_2816_;
}
}
default: 
{
lean_inc(v_recursorMap_2667_);
lean_inc_ref(v_noMDataExprs_2663_);
lean_inc_ref(v_visitedConstants_2662_);
lean_inc_ref(v_visitedExprs_2661_);
lean_inc_ref(v_visitedLevels_2660_);
lean_inc_ref(v_visitedNames_2659_);
lean_dec_ref(v_a_2657_);
lean_inc_ref(v_e_2655_);
v_e_x27_2679_ = v_e_2655_;
v_visitedNames_2680_ = v_visitedNames_2659_;
v_visitedLevels_2681_ = v_visitedLevels_2660_;
v_visitedExprs_2682_ = v_visitedExprs_2661_;
v_visitedConstants_2683_ = v_visitedConstants_2662_;
v_noMDataExprs_2684_ = v_noMDataExprs_2663_;
v_exportMData_2685_ = v_exportMData_2664_;
v_exportUnsafe_2686_ = v_exportUnsafe_2665_;
v_ignoreMissing_2687_ = v_ignoreMissing_2666_;
v_recursorMap_2688_ = v_recursorMap_2667_;
goto v___jp_2678_;
}
}
v___jp_2678_:
{
lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; 
lean_inc_ref(v_e_x27_2679_);
v___x_2689_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_noMDataExprs_2684_, v_e_2655_, v_e_x27_2679_);
v___x_2690_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_2690_, 0, v_visitedNames_2680_);
lean_ctor_set(v___x_2690_, 1, v_visitedLevels_2681_);
lean_ctor_set(v___x_2690_, 2, v_visitedExprs_2682_);
lean_ctor_set(v___x_2690_, 3, v_visitedConstants_2683_);
lean_ctor_set(v___x_2690_, 4, v___x_2689_);
lean_ctor_set(v___x_2690_, 5, v_recursorMap_2688_);
lean_ctor_set_uint8(v___x_2690_, sizeof(void*)*6, v_exportMData_2685_);
lean_ctor_set_uint8(v___x_2690_, sizeof(void*)*6 + 1, v_exportUnsafe_2686_);
lean_ctor_set_uint8(v___x_2690_, sizeof(void*)*6 + 2, v_ignoreMissing_2687_);
v___x_2691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2691_, 0, v_e_x27_2679_);
lean_ctor_set(v___x_2691_, 1, v___x_2690_);
v___x_2692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2692_, 0, v___x_2691_);
return v___x_2692_;
}
v___jp_2693_:
{
lean_object* v_visitedNames_2696_; lean_object* v_visitedLevels_2697_; lean_object* v_visitedExprs_2698_; lean_object* v_visitedConstants_2699_; lean_object* v_noMDataExprs_2700_; uint8_t v_exportMData_2701_; uint8_t v_exportUnsafe_2702_; uint8_t v_ignoreMissing_2703_; lean_object* v_recursorMap_2704_; 
v_visitedNames_2696_ = lean_ctor_get(v___y_2695_, 0);
lean_inc_ref(v_visitedNames_2696_);
v_visitedLevels_2697_ = lean_ctor_get(v___y_2695_, 1);
lean_inc_ref(v_visitedLevels_2697_);
v_visitedExprs_2698_ = lean_ctor_get(v___y_2695_, 2);
lean_inc_ref(v_visitedExprs_2698_);
v_visitedConstants_2699_ = lean_ctor_get(v___y_2695_, 3);
lean_inc_ref(v_visitedConstants_2699_);
v_noMDataExprs_2700_ = lean_ctor_get(v___y_2695_, 4);
lean_inc_ref(v_noMDataExprs_2700_);
v_exportMData_2701_ = lean_ctor_get_uint8(v___y_2695_, sizeof(void*)*6);
v_exportUnsafe_2702_ = lean_ctor_get_uint8(v___y_2695_, sizeof(void*)*6 + 1);
v_ignoreMissing_2703_ = lean_ctor_get_uint8(v___y_2695_, sizeof(void*)*6 + 2);
v_recursorMap_2704_ = lean_ctor_get(v___y_2695_, 5);
lean_inc(v_recursorMap_2704_);
lean_dec_ref(v___y_2695_);
v_e_x27_2679_ = v_e_x27_2694_;
v_visitedNames_2680_ = v_visitedNames_2696_;
v_visitedLevels_2681_ = v_visitedLevels_2697_;
v_visitedExprs_2682_ = v_visitedExprs_2698_;
v_visitedConstants_2683_ = v_visitedConstants_2699_;
v_noMDataExprs_2684_ = v_noMDataExprs_2700_;
v_exportMData_2685_ = v_exportMData_2701_;
v_exportUnsafe_2686_ = v_exportUnsafe_2702_;
v_ignoreMissing_2687_ = v_ignoreMissing_2703_;
v_recursorMap_2688_ = v_recursorMap_2704_;
goto v___jp_2678_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___boxed(lean_object* v_e_2824_, lean_object* v_a_2825_, lean_object* v_a_2826_, lean_object* v_a_2827_){
_start:
{
lean_object* v_res_2828_; 
v_res_2828_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_2824_, v_a_2825_, v_a_2826_);
lean_dec_ref(v_a_2825_);
return v_res_2828_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0(lean_object* v_00_u03b2_2829_, lean_object* v_m_2830_, lean_object* v_a_2831_, lean_object* v_b_2832_){
_start:
{
lean_object* v___x_2833_; 
v___x_2833_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_m_2830_, v_a_2831_, v_b_2832_);
return v___x_2833_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(lean_object* v_00_u03b2_2834_, lean_object* v_m_2835_, lean_object* v_a_2836_){
_start:
{
lean_object* v___x_2837_; 
v___x_2837_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2835_, v_a_2836_);
return v___x_2837_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___boxed(lean_object* v_00_u03b2_2838_, lean_object* v_m_2839_, lean_object* v_a_2840_){
_start:
{
lean_object* v_res_2841_; 
v_res_2841_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(v_00_u03b2_2838_, v_m_2839_, v_a_2840_);
lean_dec_ref(v_a_2840_);
lean_dec_ref(v_m_2839_);
return v_res_2841_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(lean_object* v_00_u03b2_2842_, lean_object* v_a_2843_, lean_object* v_x_2844_){
_start:
{
uint8_t v___x_2845_; 
v___x_2845_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2843_, v_x_2844_);
return v___x_2845_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2846_, lean_object* v_a_2847_, lean_object* v_x_2848_){
_start:
{
uint8_t v_res_2849_; lean_object* v_r_2850_; 
v_res_2849_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(v_00_u03b2_2846_, v_a_2847_, v_x_2848_);
lean_dec(v_x_2848_);
lean_dec_ref(v_a_2847_);
v_r_2850_ = lean_box(v_res_2849_);
return v_r_2850_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1(lean_object* v_00_u03b2_2851_, lean_object* v_data_2852_){
_start:
{
lean_object* v___x_2853_; 
v___x_2853_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_data_2852_);
return v___x_2853_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2(lean_object* v_00_u03b2_2854_, lean_object* v_a_2855_, lean_object* v_b_2856_, lean_object* v_x_2857_){
_start:
{
lean_object* v___x_2858_; 
v___x_2858_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2855_, v_b_2856_, v_x_2857_);
return v___x_2858_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(lean_object* v_00_u03b2_2859_, lean_object* v_a_2860_, lean_object* v_x_2861_){
_start:
{
lean_object* v___x_2862_; 
v___x_2862_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2860_, v_x_2861_);
return v___x_2862_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___boxed(lean_object* v_00_u03b2_2863_, lean_object* v_a_2864_, lean_object* v_x_2865_){
_start:
{
lean_object* v_res_2866_; 
v_res_2866_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(v_00_u03b2_2863_, v_a_2864_, v_x_2865_);
lean_dec(v_x_2865_);
lean_dec_ref(v_a_2864_);
return v_res_2866_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2867_, lean_object* v_i_2868_, lean_object* v_source_2869_, lean_object* v_target_2870_){
_start:
{
lean_object* v___x_2871_; 
v___x_2871_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v_i_2868_, v_source_2869_, v_target_2870_);
return v___x_2871_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_2872_, lean_object* v_x_2873_, lean_object* v_x_2874_){
_start:
{
lean_object* v___x_2875_; 
v___x_2875_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_x_2873_, v_x_2874_);
return v___x_2875_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(lean_object* v_fields_2876_, lean_object* v_a_2877_){
_start:
{
lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; 
v___x_2879_ = l_Lean_Json_mkObj(v_fields_2876_);
v___x_2880_ = l_Lean_Json_compress(v___x_2879_);
v___x_2881_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_2880_);
if (lean_obj_tag(v___x_2881_) == 0)
{
lean_object* v_a_2882_; lean_object* v___x_2884_; uint8_t v_isShared_2885_; uint8_t v_isSharedCheck_2890_; 
v_a_2882_ = lean_ctor_get(v___x_2881_, 0);
v_isSharedCheck_2890_ = !lean_is_exclusive(v___x_2881_);
if (v_isSharedCheck_2890_ == 0)
{
v___x_2884_ = v___x_2881_;
v_isShared_2885_ = v_isSharedCheck_2890_;
goto v_resetjp_2883_;
}
else
{
lean_inc(v_a_2882_);
lean_dec(v___x_2881_);
v___x_2884_ = lean_box(0);
v_isShared_2885_ = v_isSharedCheck_2890_;
goto v_resetjp_2883_;
}
v_resetjp_2883_:
{
lean_object* v___x_2886_; lean_object* v___x_2888_; 
v___x_2886_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2886_, 0, v_a_2882_);
lean_ctor_set(v___x_2886_, 1, v_a_2877_);
if (v_isShared_2885_ == 0)
{
lean_ctor_set(v___x_2884_, 0, v___x_2886_);
v___x_2888_ = v___x_2884_;
goto v_reusejp_2887_;
}
else
{
lean_object* v_reuseFailAlloc_2889_; 
v_reuseFailAlloc_2889_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2889_, 0, v___x_2886_);
v___x_2888_ = v_reuseFailAlloc_2889_;
goto v_reusejp_2887_;
}
v_reusejp_2887_:
{
return v___x_2888_;
}
}
}
else
{
lean_object* v_a_2891_; lean_object* v___x_2893_; uint8_t v_isShared_2894_; uint8_t v_isSharedCheck_2898_; 
lean_dec_ref(v_a_2877_);
v_a_2891_ = lean_ctor_get(v___x_2881_, 0);
v_isSharedCheck_2898_ = !lean_is_exclusive(v___x_2881_);
if (v_isSharedCheck_2898_ == 0)
{
v___x_2893_ = v___x_2881_;
v_isShared_2894_ = v_isSharedCheck_2898_;
goto v_resetjp_2892_;
}
else
{
lean_inc(v_a_2891_);
lean_dec(v___x_2881_);
v___x_2893_ = lean_box(0);
v_isShared_2894_ = v_isSharedCheck_2898_;
goto v_resetjp_2892_;
}
v_resetjp_2892_:
{
lean_object* v___x_2896_; 
if (v_isShared_2894_ == 0)
{
v___x_2896_ = v___x_2893_;
goto v_reusejp_2895_;
}
else
{
lean_object* v_reuseFailAlloc_2897_; 
v_reuseFailAlloc_2897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2897_, 0, v_a_2891_);
v___x_2896_ = v_reuseFailAlloc_2897_;
goto v_reusejp_2895_;
}
v_reusejp_2895_:
{
return v___x_2896_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg___boxed(lean_object* v_fields_2899_, lean_object* v_a_2900_, lean_object* v_a_2901_){
_start:
{
lean_object* v_res_2902_; 
v_res_2902_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v_fields_2899_, v_a_2900_);
lean_dec(v_fields_2899_);
return v_res_2902_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(lean_object* v_fields_2903_, lean_object* v_a_2904_, lean_object* v_a_2905_){
_start:
{
lean_object* v___x_2907_; 
v___x_2907_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v_fields_2903_, v_a_2905_);
return v___x_2907_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___boxed(lean_object* v_fields_2908_, lean_object* v_a_2909_, lean_object* v_a_2910_, lean_object* v_a_2911_){
_start:
{
lean_object* v_res_2912_; 
v_res_2912_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v_fields_2908_, v_a_2909_, v_a_2910_);
lean_dec_ref(v_a_2909_);
lean_dec(v_fields_2908_);
return v_res_2912_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(lean_object* v_t_2913_, lean_object* v_k_2914_){
_start:
{
if (lean_obj_tag(v_t_2913_) == 0)
{
lean_object* v_k_2915_; lean_object* v_v_2916_; lean_object* v_l_2917_; lean_object* v_r_2918_; uint8_t v___x_2919_; 
v_k_2915_ = lean_ctor_get(v_t_2913_, 1);
v_v_2916_ = lean_ctor_get(v_t_2913_, 2);
v_l_2917_ = lean_ctor_get(v_t_2913_, 3);
v_r_2918_ = lean_ctor_get(v_t_2913_, 4);
v___x_2919_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2914_, v_k_2915_);
switch(v___x_2919_)
{
case 0:
{
v_t_2913_ = v_l_2917_;
goto _start;
}
case 1:
{
lean_object* v___x_2921_; 
lean_inc(v_v_2916_);
v___x_2921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2921_, 0, v_v_2916_);
return v___x_2921_;
}
default: 
{
v_t_2913_ = v_r_2918_;
goto _start;
}
}
}
else
{
lean_object* v___x_2923_; 
v___x_2923_ = lean_box(0);
return v___x_2923_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg___boxed(lean_object* v_t_2924_, lean_object* v_k_2925_){
_start:
{
lean_object* v_res_2926_; 
v_res_2926_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(v_t_2924_, v_k_2925_);
lean_dec(v_k_2925_);
lean_dec(v_t_2924_);
return v_res_2926_;
}
}
static lean_object* _init_l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0(void){
_start:
{
lean_object* v___x_2927_; 
v___x_2927_ = l_Array_instInhabited___redArg();
return v___x_2927_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8(lean_object* v_msg_2928_, lean_object* v___y_2929_, lean_object* v___y_2930_){
_start:
{
lean_object* v___x_2932_; lean_object* v___f_2933_; lean_object* v___f_2934_; lean_object* v___f_2935_; lean_object* v___f_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___f_2946_; lean_object* v___x_166257__overap_2947_; lean_object* v___x_2948_; 
v___x_2932_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2933_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2933_, 0, v___x_2932_);
v___f_2934_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2934_, 0, v___x_2932_);
v___f_2935_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2935_, 0, v___x_2932_);
v___f_2936_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2936_, 0, v___x_2932_);
v___x_2937_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2937_, 0, lean_box(0));
lean_closure_set(v___x_2937_, 1, lean_box(0));
lean_closure_set(v___x_2937_, 2, v___x_2932_);
v___x_2938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2938_, 0, v___x_2937_);
lean_ctor_set(v___x_2938_, 1, v___f_2933_);
v___x_2939_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2939_, 0, lean_box(0));
lean_closure_set(v___x_2939_, 1, lean_box(0));
lean_closure_set(v___x_2939_, 2, v___x_2932_);
v___x_2940_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2940_, 0, v___x_2938_);
lean_ctor_set(v___x_2940_, 1, v___x_2939_);
lean_ctor_set(v___x_2940_, 2, v___f_2934_);
lean_ctor_set(v___x_2940_, 3, v___f_2935_);
lean_ctor_set(v___x_2940_, 4, v___f_2936_);
v___x_2941_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2941_, 0, lean_box(0));
lean_closure_set(v___x_2941_, 1, lean_box(0));
lean_closure_set(v___x_2941_, 2, v___x_2932_);
v___x_2942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2942_, 0, v___x_2940_);
lean_ctor_set(v___x_2942_, 1, v___x_2941_);
v___x_2943_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0);
v___x_2944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2944_, 0, v___x_2943_);
v___x_2945_ = l_instInhabitedOfMonad___redArg(v___x_2942_, v___x_2944_);
v___f_2946_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2946_, 0, v___x_2945_);
v___x_166257__overap_2947_ = lean_panic_fn_borrowed(v___f_2946_, v_msg_2928_);
lean_dec_ref(v___f_2946_);
lean_inc_ref(v___y_2929_);
v___x_2948_ = lean_apply_3(v___x_166257__overap_2947_, v___y_2929_, v___y_2930_, lean_box(0));
return v___x_2948_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object* v_msg_2949_, lean_object* v___y_2950_, lean_object* v___y_2951_, lean_object* v___y_2952_){
_start:
{
lean_object* v_res_2953_; 
v_res_2953_ = l_panic___at___00LeanExport_dumpConstant_spec__8(v_msg_2949_, v___y_2950_, v___y_2951_);
lean_dec_ref(v___y_2950_);
return v_res_2953_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object* v_msg_2954_, lean_object* v___y_2955_, lean_object* v___y_2956_){
_start:
{
lean_object* v___x_2958_; lean_object* v___f_2959_; lean_object* v___f_2960_; lean_object* v___f_2961_; lean_object* v___f_2962_; lean_object* v___x_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___f_2971_; lean_object* v___x_165535__overap_2972_; lean_object* v___x_2973_; 
v___x_2958_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2959_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2959_, 0, v___x_2958_);
v___f_2960_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2960_, 0, v___x_2958_);
v___f_2961_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2961_, 0, v___x_2958_);
v___f_2962_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2962_, 0, v___x_2958_);
v___x_2963_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2963_, 0, lean_box(0));
lean_closure_set(v___x_2963_, 1, lean_box(0));
lean_closure_set(v___x_2963_, 2, v___x_2958_);
v___x_2964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2964_, 0, v___x_2963_);
lean_ctor_set(v___x_2964_, 1, v___f_2959_);
v___x_2965_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2965_, 0, lean_box(0));
lean_closure_set(v___x_2965_, 1, lean_box(0));
lean_closure_set(v___x_2965_, 2, v___x_2958_);
v___x_2966_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2966_, 0, v___x_2964_);
lean_ctor_set(v___x_2966_, 1, v___x_2965_);
lean_ctor_set(v___x_2966_, 2, v___f_2960_);
lean_ctor_set(v___x_2966_, 3, v___f_2961_);
lean_ctor_set(v___x_2966_, 4, v___f_2962_);
v___x_2967_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2967_, 0, lean_box(0));
lean_closure_set(v___x_2967_, 1, lean_box(0));
lean_closure_set(v___x_2967_, 2, v___x_2958_);
v___x_2968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2968_, 0, v___x_2966_);
lean_ctor_set(v___x_2968_, 1, v___x_2967_);
v___x_2969_ = lean_box(0);
v___x_2970_ = l_instInhabitedOfMonad___redArg(v___x_2968_, v___x_2969_);
v___f_2971_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2971_, 0, v___x_2970_);
v___x_165535__overap_2972_ = lean_panic_fn_borrowed(v___f_2971_, v_msg_2954_);
lean_dec_ref(v___f_2971_);
lean_inc_ref(v___y_2955_);
v___x_2973_ = lean_apply_3(v___x_165535__overap_2972_, v___y_2955_, v___y_2956_, lean_box(0));
return v___x_2973_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5___boxed(lean_object* v_msg_2974_, lean_object* v___y_2975_, lean_object* v___y_2976_, lean_object* v___y_2977_){
_start:
{
lean_object* v_res_2978_; 
v_res_2978_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v_msg_2974_, v___y_2975_, v___y_2976_);
lean_dec_ref(v___y_2975_);
return v_res_2978_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6(lean_object* v_msg_2979_){
_start:
{
lean_object* v___x_2980_; lean_object* v___x_2981_; 
v___x_2980_ = l_Lean_instInhabitedConstantInfo_default;
v___x_2981_ = lean_panic_fn_borrowed(v___x_2980_, v_msg_2979_);
return v___x_2981_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2(void){
_start:
{
lean_object* v___x_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; 
v___x_2984_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1));
v___x_2985_ = lean_unsigned_to_nat(10u);
v___x_2986_ = lean_unsigned_to_nat(334u);
v___x_2987_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_2988_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2989_ = l_mkPanicMessageWithDecl(v___x_2988_, v___x_2987_, v___x_2986_, v___x_2985_, v___x_2984_);
return v___x_2989_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4(void){
_start:
{
lean_object* v___x_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; 
v___x_2991_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3));
v___x_2992_ = lean_unsigned_to_nat(15u);
v___x_2993_ = lean_unsigned_to_nat(336u);
v___x_2994_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_2995_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2996_ = l_mkPanicMessageWithDecl(v___x_2995_, v___x_2994_, v___x_2993_, v___x_2992_, v___x_2991_);
return v___x_2996_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8(void){
_start:
{
lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; 
v___x_3000_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__7));
v___x_3001_ = lean_unsigned_to_nat(14u);
v___x_3002_ = lean_unsigned_to_nat(22u);
v___x_3003_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__6));
v___x_3004_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__5));
v___x_3005_ = l_mkPanicMessageWithDecl(v___x_3004_, v___x_3003_, v___x_3002_, v___x_3001_, v___x_3000_);
return v___x_3005_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(uint8_t v___y_3006_, uint8_t v___x_3007_, lean_object* v_as_x27_3008_, lean_object* v_b_3009_, lean_object* v___y_3010_, lean_object* v___y_3011_){
_start:
{
if (lean_obj_tag(v_as_x27_3008_) == 0)
{
lean_object* v___x_3013_; lean_object* v___x_3014_; 
v___x_3013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3013_, 0, v_b_3009_);
lean_ctor_set(v___x_3013_, 1, v___y_3011_);
v___x_3014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3014_, 0, v___x_3013_);
return v___x_3014_;
}
else
{
lean_object* v_head_3015_; lean_object* v_tail_3016_; lean_object* v___y_3018_; lean_object* v___y_3022_; lean_object* v___y_3057_; lean_object* v___x_3073_; 
v_head_3015_ = lean_ctor_get(v_as_x27_3008_, 0);
v_tail_3016_ = lean_ctor_get(v_as_x27_3008_, 1);
lean_inc(v_head_3015_);
lean_inc_ref(v___y_3010_);
v___x_3073_ = l_Lean_Environment_find_x3f(v___y_3010_, v_head_3015_, v___x_3007_);
if (lean_obj_tag(v___x_3073_) == 0)
{
lean_object* v___x_3074_; lean_object* v___x_3075_; 
v___x_3074_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8);
v___x_3075_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_3074_);
v___y_3057_ = v___x_3075_;
goto v___jp_3056_;
}
else
{
lean_object* v_val_3076_; 
v_val_3076_ = lean_ctor_get(v___x_3073_, 0);
lean_inc(v_val_3076_);
lean_dec_ref_known(v___x_3073_, 1);
v___y_3057_ = v_val_3076_;
goto v___jp_3056_;
}
v___jp_3017_:
{
lean_object* v___x_3019_; 
v___x_3019_ = lean_array_push(v_b_3009_, v___y_3018_);
v_as_x27_3008_ = v_tail_3016_;
v_b_3009_ = v___x_3019_;
goto _start;
}
v___jp_3021_:
{
uint8_t v_exportUnsafe_3023_; 
v_exportUnsafe_3023_ = lean_ctor_get_uint8(v___y_3011_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_3023_ == 0)
{
lean_object* v___x_3024_; lean_object* v___x_3025_; 
lean_dec_ref(v___y_3022_);
lean_dec_ref(v_b_3009_);
v___x_3024_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2);
v___x_3025_ = l_panic___at___00LeanExport_dumpConstant_spec__8(v___x_3024_, v___y_3010_, v___y_3011_);
if (lean_obj_tag(v___x_3025_) == 0)
{
lean_object* v_a_3026_; lean_object* v___x_3028_; uint8_t v_isShared_3029_; uint8_t v_isSharedCheck_3047_; 
v_a_3026_ = lean_ctor_get(v___x_3025_, 0);
v_isSharedCheck_3047_ = !lean_is_exclusive(v___x_3025_);
if (v_isSharedCheck_3047_ == 0)
{
v___x_3028_ = v___x_3025_;
v_isShared_3029_ = v_isSharedCheck_3047_;
goto v_resetjp_3027_;
}
else
{
lean_inc(v_a_3026_);
lean_dec(v___x_3025_);
v___x_3028_ = lean_box(0);
v_isShared_3029_ = v_isSharedCheck_3047_;
goto v_resetjp_3027_;
}
v_resetjp_3027_:
{
lean_object* v_fst_3030_; 
v_fst_3030_ = lean_ctor_get(v_a_3026_, 0);
lean_inc(v_fst_3030_);
if (lean_obj_tag(v_fst_3030_) == 0)
{
lean_object* v_snd_3031_; lean_object* v___x_3033_; uint8_t v_isShared_3034_; uint8_t v_isSharedCheck_3042_; 
v_snd_3031_ = lean_ctor_get(v_a_3026_, 1);
v_isSharedCheck_3042_ = !lean_is_exclusive(v_a_3026_);
if (v_isSharedCheck_3042_ == 0)
{
lean_object* v_unused_3043_; 
v_unused_3043_ = lean_ctor_get(v_a_3026_, 0);
lean_dec(v_unused_3043_);
v___x_3033_ = v_a_3026_;
v_isShared_3034_ = v_isSharedCheck_3042_;
goto v_resetjp_3032_;
}
else
{
lean_inc(v_snd_3031_);
lean_dec(v_a_3026_);
v___x_3033_ = lean_box(0);
v_isShared_3034_ = v_isSharedCheck_3042_;
goto v_resetjp_3032_;
}
v_resetjp_3032_:
{
lean_object* v_a_3035_; lean_object* v___x_3037_; 
v_a_3035_ = lean_ctor_get(v_fst_3030_, 0);
lean_inc(v_a_3035_);
lean_dec_ref_known(v_fst_3030_, 1);
if (v_isShared_3034_ == 0)
{
lean_ctor_set(v___x_3033_, 0, v_a_3035_);
v___x_3037_ = v___x_3033_;
goto v_reusejp_3036_;
}
else
{
lean_object* v_reuseFailAlloc_3041_; 
v_reuseFailAlloc_3041_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3041_, 0, v_a_3035_);
lean_ctor_set(v_reuseFailAlloc_3041_, 1, v_snd_3031_);
v___x_3037_ = v_reuseFailAlloc_3041_;
goto v_reusejp_3036_;
}
v_reusejp_3036_:
{
lean_object* v___x_3039_; 
if (v_isShared_3029_ == 0)
{
lean_ctor_set(v___x_3028_, 0, v___x_3037_);
v___x_3039_ = v___x_3028_;
goto v_reusejp_3038_;
}
else
{
lean_object* v_reuseFailAlloc_3040_; 
v_reuseFailAlloc_3040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3040_, 0, v___x_3037_);
v___x_3039_ = v_reuseFailAlloc_3040_;
goto v_reusejp_3038_;
}
v_reusejp_3038_:
{
return v___x_3039_;
}
}
}
}
else
{
lean_object* v_snd_3044_; lean_object* v_a_3045_; 
lean_del_object(v___x_3028_);
v_snd_3044_ = lean_ctor_get(v_a_3026_, 1);
lean_inc(v_snd_3044_);
lean_dec(v_a_3026_);
v_a_3045_ = lean_ctor_get(v_fst_3030_, 0);
lean_inc(v_a_3045_);
lean_dec_ref_known(v_fst_3030_, 1);
v_as_x27_3008_ = v_tail_3016_;
v_b_3009_ = v_a_3045_;
v___y_3011_ = v_snd_3044_;
goto _start;
}
}
}
else
{
lean_object* v_a_3048_; lean_object* v___x_3050_; uint8_t v_isShared_3051_; uint8_t v_isSharedCheck_3055_; 
v_a_3048_ = lean_ctor_get(v___x_3025_, 0);
v_isSharedCheck_3055_ = !lean_is_exclusive(v___x_3025_);
if (v_isSharedCheck_3055_ == 0)
{
v___x_3050_ = v___x_3025_;
v_isShared_3051_ = v_isSharedCheck_3055_;
goto v_resetjp_3049_;
}
else
{
lean_inc(v_a_3048_);
lean_dec(v___x_3025_);
v___x_3050_ = lean_box(0);
v_isShared_3051_ = v_isSharedCheck_3055_;
goto v_resetjp_3049_;
}
v_resetjp_3049_:
{
lean_object* v___x_3053_; 
if (v_isShared_3051_ == 0)
{
v___x_3053_ = v___x_3050_;
goto v_reusejp_3052_;
}
else
{
lean_object* v_reuseFailAlloc_3054_; 
v_reuseFailAlloc_3054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3054_, 0, v_a_3048_);
v___x_3053_ = v_reuseFailAlloc_3054_;
goto v_reusejp_3052_;
}
v_reusejp_3052_:
{
return v___x_3053_;
}
}
}
}
else
{
v___y_3018_ = v___y_3022_;
goto v___jp_3017_;
}
}
v___jp_3056_:
{
if (lean_obj_tag(v___y_3057_) == 6)
{
lean_object* v_val_3058_; uint8_t v_isUnsafe_3059_; 
v_val_3058_ = lean_ctor_get(v___y_3057_, 0);
lean_inc_ref(v_val_3058_);
lean_dec_ref_known(v___y_3057_, 1);
v_isUnsafe_3059_ = lean_ctor_get_uint8(v_val_3058_, sizeof(void*)*5);
if (v_isUnsafe_3059_ == 0)
{
if (v___y_3006_ == 0)
{
v___y_3022_ = v_val_3058_;
goto v___jp_3021_;
}
else
{
v___y_3018_ = v_val_3058_;
goto v___jp_3017_;
}
}
else
{
v___y_3022_ = v_val_3058_;
goto v___jp_3021_;
}
}
else
{
lean_object* v___x_3060_; lean_object* v___x_3061_; 
lean_dec_ref(v___y_3057_);
v___x_3060_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__4);
v___x_3061_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_3060_, v___y_3010_, v___y_3011_);
if (lean_obj_tag(v___x_3061_) == 0)
{
lean_object* v_a_3062_; lean_object* v_snd_3063_; 
v_a_3062_ = lean_ctor_get(v___x_3061_, 0);
lean_inc(v_a_3062_);
lean_dec_ref_known(v___x_3061_, 1);
v_snd_3063_ = lean_ctor_get(v_a_3062_, 1);
lean_inc(v_snd_3063_);
lean_dec(v_a_3062_);
v_as_x27_3008_ = v_tail_3016_;
v___y_3011_ = v_snd_3063_;
goto _start;
}
else
{
lean_object* v_a_3065_; lean_object* v___x_3067_; uint8_t v_isShared_3068_; uint8_t v_isSharedCheck_3072_; 
lean_dec_ref(v_b_3009_);
v_a_3065_ = lean_ctor_get(v___x_3061_, 0);
v_isSharedCheck_3072_ = !lean_is_exclusive(v___x_3061_);
if (v_isSharedCheck_3072_ == 0)
{
v___x_3067_ = v___x_3061_;
v_isShared_3068_ = v_isSharedCheck_3072_;
goto v_resetjp_3066_;
}
else
{
lean_inc(v_a_3065_);
lean_dec(v___x_3061_);
v___x_3067_ = lean_box(0);
v_isShared_3068_ = v_isSharedCheck_3072_;
goto v_resetjp_3066_;
}
v_resetjp_3066_:
{
lean_object* v___x_3070_; 
if (v_isShared_3068_ == 0)
{
v___x_3070_ = v___x_3067_;
goto v_reusejp_3069_;
}
else
{
lean_object* v_reuseFailAlloc_3071_; 
v_reuseFailAlloc_3071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3071_, 0, v_a_3065_);
v___x_3070_ = v_reuseFailAlloc_3071_;
goto v_reusejp_3069_;
}
v_reusejp_3069_:
{
return v___x_3070_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___boxed(lean_object* v___y_3077_, lean_object* v___x_3078_, lean_object* v_as_x27_3079_, lean_object* v_b_3080_, lean_object* v___y_3081_, lean_object* v___y_3082_, lean_object* v___y_3083_){
_start:
{
uint8_t v___y_174964__boxed_3084_; uint8_t v___x_174965__boxed_3085_; lean_object* v_res_3086_; 
v___y_174964__boxed_3084_ = lean_unbox(v___y_3077_);
v___x_174965__boxed_3085_ = lean_unbox(v___x_3078_);
v_res_3086_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(v___y_174964__boxed_3084_, v___x_174965__boxed_3085_, v_as_x27_3079_, v_b_3080_, v___y_3081_, v___y_3082_);
lean_dec_ref(v___y_3081_);
lean_dec(v_as_x27_3079_);
return v_res_3086_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11(lean_object* v_msg_3087_, lean_object* v___y_3088_, lean_object* v___y_3089_){
_start:
{
lean_object* v___x_3091_; lean_object* v___f_3092_; lean_object* v___f_3093_; lean_object* v___f_3094_; lean_object* v___f_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; lean_object* v___x_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___f_3108_; lean_object* v___x_166938__overap_3109_; lean_object* v___x_3110_; 
v___x_3091_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_3092_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3092_, 0, v___x_3091_);
v___f_3093_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3093_, 0, v___x_3091_);
v___f_3094_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_3094_, 0, v___x_3091_);
v___f_3095_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_3095_, 0, v___x_3091_);
v___x_3096_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_3096_, 0, lean_box(0));
lean_closure_set(v___x_3096_, 1, lean_box(0));
lean_closure_set(v___x_3096_, 2, v___x_3091_);
v___x_3097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3097_, 0, v___x_3096_);
lean_ctor_set(v___x_3097_, 1, v___f_3092_);
v___x_3098_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_3098_, 0, lean_box(0));
lean_closure_set(v___x_3098_, 1, lean_box(0));
lean_closure_set(v___x_3098_, 2, v___x_3091_);
v___x_3099_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3099_, 0, v___x_3097_);
lean_ctor_set(v___x_3099_, 1, v___x_3098_);
lean_ctor_set(v___x_3099_, 2, v___f_3093_);
lean_ctor_set(v___x_3099_, 3, v___f_3094_);
lean_ctor_set(v___x_3099_, 4, v___f_3095_);
v___x_3100_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_3100_, 0, lean_box(0));
lean_closure_set(v___x_3100_, 1, lean_box(0));
lean_closure_set(v___x_3100_, 2, v___x_3091_);
v___x_3101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3101_, 0, v___x_3099_);
lean_ctor_set(v___x_3101_, 1, v___x_3100_);
v___x_3102_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0);
v___x_3103_ = lean_box(1);
v___x_3104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3104_, 0, v___x_3102_);
lean_ctor_set(v___x_3104_, 1, v___x_3103_);
v___x_3105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3105_, 0, v___x_3102_);
lean_ctor_set(v___x_3105_, 1, v___x_3104_);
v___x_3106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3106_, 0, v___x_3105_);
v___x_3107_ = l_instInhabitedOfMonad___redArg(v___x_3101_, v___x_3106_);
v___f_3108_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3108_, 0, v___x_3107_);
v___x_166938__overap_3109_ = lean_panic_fn_borrowed(v___f_3108_, v_msg_3087_);
lean_dec_ref(v___f_3108_);
lean_inc_ref(v___y_3088_);
v___x_3110_ = lean_apply_3(v___x_166938__overap_3109_, v___y_3088_, v___y_3089_, lean_box(0));
return v___x_3110_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object* v_msg_3111_, lean_object* v___y_3112_, lean_object* v___y_3113_, lean_object* v___y_3114_){
_start:
{
lean_object* v_res_3115_; 
v_res_3115_ = l_panic___at___00LeanExport_dumpConstant_spec__11(v_msg_3111_, v___y_3112_, v___y_3113_);
lean_dec_ref(v___y_3112_);
return v_res_3115_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object* v_msg_3116_, lean_object* v___y_3117_, lean_object* v___y_3118_){
_start:
{
lean_object* v___x_3120_; lean_object* v___f_3121_; lean_object* v___f_3122_; lean_object* v___f_3123_; lean_object* v___f_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; lean_object* v___f_3134_; lean_object* v___x_165523__overap_3135_; lean_object* v___x_3136_; 
v___x_3120_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_3121_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3121_, 0, v___x_3120_);
v___f_3122_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3122_, 0, v___x_3120_);
v___f_3123_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_3123_, 0, v___x_3120_);
v___f_3124_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_3124_, 0, v___x_3120_);
v___x_3125_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_3125_, 0, lean_box(0));
lean_closure_set(v___x_3125_, 1, lean_box(0));
lean_closure_set(v___x_3125_, 2, v___x_3120_);
v___x_3126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3126_, 0, v___x_3125_);
lean_ctor_set(v___x_3126_, 1, v___f_3121_);
v___x_3127_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_3127_, 0, lean_box(0));
lean_closure_set(v___x_3127_, 1, lean_box(0));
lean_closure_set(v___x_3127_, 2, v___x_3120_);
v___x_3128_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3128_, 0, v___x_3126_);
lean_ctor_set(v___x_3128_, 1, v___x_3127_);
lean_ctor_set(v___x_3128_, 2, v___f_3122_);
lean_ctor_set(v___x_3128_, 3, v___f_3123_);
lean_ctor_set(v___x_3128_, 4, v___f_3124_);
v___x_3129_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_3129_, 0, lean_box(0));
lean_closure_set(v___x_3129_, 1, lean_box(0));
lean_closure_set(v___x_3129_, 2, v___x_3120_);
v___x_3130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3130_, 0, v___x_3128_);
lean_ctor_set(v___x_3130_, 1, v___x_3129_);
v___x_3131_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__8___closed__0);
v___x_3132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3132_, 0, v___x_3131_);
v___x_3133_ = l_instInhabitedOfMonad___redArg(v___x_3130_, v___x_3132_);
v___f_3134_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3134_, 0, v___x_3133_);
v___x_165523__overap_3135_ = lean_panic_fn_borrowed(v___f_3134_, v_msg_3116_);
lean_dec_ref(v___f_3134_);
lean_inc_ref(v___y_3117_);
v___x_3136_ = lean_apply_3(v___x_165523__overap_3135_, v___y_3117_, v___y_3118_, lean_box(0));
return v___x_3136_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object* v_msg_3137_, lean_object* v___y_3138_, lean_object* v___y_3139_, lean_object* v___y_3140_){
_start:
{
lean_object* v_res_3141_; 
v_res_3141_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v_msg_3137_, v___y_3138_, v___y_3139_);
lean_dec_ref(v___y_3138_);
return v_res_3141_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1(void){
_start:
{
lean_object* v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; 
v___x_3143_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0));
v___x_3144_ = lean_unsigned_to_nat(8u);
v___x_3145_ = lean_unsigned_to_nat(354u);
v___x_3146_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_3147_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_3148_ = l_mkPanicMessageWithDecl(v___x_3147_, v___x_3146_, v___x_3145_, v___x_3144_, v___x_3143_);
return v___x_3148_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3(void){
_start:
{
lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; lean_object* v___x_3154_; lean_object* v___x_3155_; 
v___x_3150_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2));
v___x_3151_ = lean_unsigned_to_nat(13u);
v___x_3152_ = lean_unsigned_to_nat(356u);
v___x_3153_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_3154_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_3155_ = l_mkPanicMessageWithDecl(v___x_3154_, v___x_3153_, v___x_3152_, v___x_3151_, v___x_3150_);
return v___x_3155_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(uint8_t v___x_3156_, lean_object* v_init_3157_, lean_object* v_x_3158_, lean_object* v___y_3159_, lean_object* v___y_3160_){
_start:
{
if (lean_obj_tag(v_x_3158_) == 0)
{
lean_object* v_k_3162_; lean_object* v_l_3163_; lean_object* v_r_3164_; lean_object* v_d_3166_; lean_object* v___y_3167_; lean_object* v___x_3171_; 
v_k_3162_ = lean_ctor_get(v_x_3158_, 1);
lean_inc(v_k_3162_);
v_l_3163_ = lean_ctor_get(v_x_3158_, 3);
lean_inc(v_l_3163_);
v_r_3164_ = lean_ctor_get(v_x_3158_, 4);
lean_inc(v_r_3164_);
lean_dec_ref_known(v_x_3158_, 5);
v___x_3171_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(v___x_3156_, v_init_3157_, v_l_3163_, v___y_3159_, v___y_3160_);
if (lean_obj_tag(v___x_3171_) == 0)
{
lean_object* v_a_3172_; lean_object* v_fst_3173_; 
v_a_3172_ = lean_ctor_get(v___x_3171_, 0);
lean_inc(v_a_3172_);
lean_dec_ref_known(v___x_3171_, 1);
v_fst_3173_ = lean_ctor_get(v_a_3172_, 0);
lean_inc(v_fst_3173_);
if (lean_obj_tag(v_fst_3173_) == 0)
{
lean_object* v_snd_3174_; lean_object* v_a_3175_; 
lean_dec(v_r_3164_);
lean_dec(v_k_3162_);
v_snd_3174_ = lean_ctor_get(v_a_3172_, 1);
lean_inc(v_snd_3174_);
lean_dec(v_a_3172_);
v_a_3175_ = lean_ctor_get(v_fst_3173_, 0);
lean_inc(v_a_3175_);
lean_dec_ref_known(v_fst_3173_, 1);
v_d_3166_ = v_a_3175_;
v___y_3167_ = v_snd_3174_;
goto v___jp_3165_;
}
else
{
lean_object* v_snd_3176_; lean_object* v_a_3177_; lean_object* v___y_3179_; lean_object* v___y_3183_; lean_object* v___x_3209_; 
v_snd_3176_ = lean_ctor_get(v_a_3172_, 1);
lean_inc(v_snd_3176_);
lean_dec(v_a_3172_);
v_a_3177_ = lean_ctor_get(v_fst_3173_, 0);
lean_inc(v_a_3177_);
lean_dec_ref_known(v_fst_3173_, 1);
lean_inc_ref(v___y_3159_);
v___x_3209_ = l_Lean_Environment_find_x3f(v___y_3159_, v_k_3162_, v___x_3156_);
if (lean_obj_tag(v___x_3209_) == 0)
{
lean_object* v___x_3210_; lean_object* v___x_3211_; 
v___x_3210_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8);
v___x_3211_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_3210_);
v___y_3183_ = v___x_3211_;
goto v___jp_3182_;
}
else
{
lean_object* v_val_3212_; 
v_val_3212_ = lean_ctor_get(v___x_3209_, 0);
lean_inc(v_val_3212_);
lean_dec_ref_known(v___x_3209_, 1);
v___y_3183_ = v_val_3212_;
goto v___jp_3182_;
}
v___jp_3178_:
{
lean_object* v___x_3180_; 
v___x_3180_ = lean_array_push(v_a_3177_, v___y_3179_);
v_init_3157_ = v___x_3180_;
v_x_3158_ = v_r_3164_;
v___y_3160_ = v_snd_3176_;
goto _start;
}
v___jp_3182_:
{
if (lean_obj_tag(v___y_3183_) == 7)
{
lean_object* v_val_3184_; uint8_t v_isUnsafe_3185_; 
v_val_3184_ = lean_ctor_get(v___y_3183_, 0);
lean_inc_ref(v_val_3184_);
lean_dec_ref_known(v___y_3183_, 1);
v_isUnsafe_3185_ = lean_ctor_get_uint8(v_val_3184_, sizeof(void*)*7 + 1);
if (v_isUnsafe_3185_ == 0)
{
v___y_3179_ = v_val_3184_;
goto v___jp_3178_;
}
else
{
if (v___x_3156_ == 0)
{
uint8_t v_exportUnsafe_3186_; 
v_exportUnsafe_3186_ = lean_ctor_get_uint8(v_snd_3176_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_3186_ == 0)
{
lean_object* v___x_3187_; lean_object* v___x_3188_; 
lean_dec_ref(v_val_3184_);
lean_dec(v_a_3177_);
v___x_3187_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1);
v___x_3188_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_3187_, v___y_3159_, v_snd_3176_);
if (lean_obj_tag(v___x_3188_) == 0)
{
lean_object* v_a_3189_; lean_object* v_fst_3190_; 
v_a_3189_ = lean_ctor_get(v___x_3188_, 0);
lean_inc(v_a_3189_);
lean_dec_ref_known(v___x_3188_, 1);
v_fst_3190_ = lean_ctor_get(v_a_3189_, 0);
lean_inc(v_fst_3190_);
if (lean_obj_tag(v_fst_3190_) == 0)
{
lean_object* v_snd_3191_; lean_object* v_a_3192_; 
lean_dec(v_r_3164_);
v_snd_3191_ = lean_ctor_get(v_a_3189_, 1);
lean_inc(v_snd_3191_);
lean_dec(v_a_3189_);
v_a_3192_ = lean_ctor_get(v_fst_3190_, 0);
lean_inc(v_a_3192_);
lean_dec_ref_known(v_fst_3190_, 1);
v_d_3166_ = v_a_3192_;
v___y_3167_ = v_snd_3191_;
goto v___jp_3165_;
}
else
{
lean_object* v_snd_3193_; lean_object* v_a_3194_; 
v_snd_3193_ = lean_ctor_get(v_a_3189_, 1);
lean_inc(v_snd_3193_);
lean_dec(v_a_3189_);
v_a_3194_ = lean_ctor_get(v_fst_3190_, 0);
lean_inc(v_a_3194_);
lean_dec_ref_known(v_fst_3190_, 1);
v_init_3157_ = v_a_3194_;
v_x_3158_ = v_r_3164_;
v___y_3160_ = v_snd_3193_;
goto _start;
}
}
else
{
lean_dec(v_r_3164_);
return v___x_3188_;
}
}
else
{
v___y_3179_ = v_val_3184_;
goto v___jp_3178_;
}
}
else
{
v___y_3179_ = v_val_3184_;
goto v___jp_3178_;
}
}
}
else
{
lean_object* v___x_3196_; lean_object* v___x_3197_; 
lean_dec_ref(v___y_3183_);
v___x_3196_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3);
v___x_3197_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_3196_, v___y_3159_, v_snd_3176_);
if (lean_obj_tag(v___x_3197_) == 0)
{
lean_object* v_a_3198_; lean_object* v_snd_3199_; 
v_a_3198_ = lean_ctor_get(v___x_3197_, 0);
lean_inc(v_a_3198_);
lean_dec_ref_known(v___x_3197_, 1);
v_snd_3199_ = lean_ctor_get(v_a_3198_, 1);
lean_inc(v_snd_3199_);
lean_dec(v_a_3198_);
v_init_3157_ = v_a_3177_;
v_x_3158_ = v_r_3164_;
v___y_3160_ = v_snd_3199_;
goto _start;
}
else
{
lean_object* v_a_3201_; lean_object* v___x_3203_; uint8_t v_isShared_3204_; uint8_t v_isSharedCheck_3208_; 
lean_dec(v_a_3177_);
lean_dec(v_r_3164_);
v_a_3201_ = lean_ctor_get(v___x_3197_, 0);
v_isSharedCheck_3208_ = !lean_is_exclusive(v___x_3197_);
if (v_isSharedCheck_3208_ == 0)
{
v___x_3203_ = v___x_3197_;
v_isShared_3204_ = v_isSharedCheck_3208_;
goto v_resetjp_3202_;
}
else
{
lean_inc(v_a_3201_);
lean_dec(v___x_3197_);
v___x_3203_ = lean_box(0);
v_isShared_3204_ = v_isSharedCheck_3208_;
goto v_resetjp_3202_;
}
v_resetjp_3202_:
{
lean_object* v___x_3206_; 
if (v_isShared_3204_ == 0)
{
v___x_3206_ = v___x_3203_;
goto v_reusejp_3205_;
}
else
{
lean_object* v_reuseFailAlloc_3207_; 
v_reuseFailAlloc_3207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3207_, 0, v_a_3201_);
v___x_3206_ = v_reuseFailAlloc_3207_;
goto v_reusejp_3205_;
}
v_reusejp_3205_:
{
return v___x_3206_;
}
}
}
}
}
}
}
else
{
lean_dec(v_r_3164_);
lean_dec(v_k_3162_);
return v___x_3171_;
}
v___jp_3165_:
{
lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3170_; 
v___x_3168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3168_, 0, v_d_3166_);
v___x_3169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3169_, 0, v___x_3168_);
lean_ctor_set(v___x_3169_, 1, v___y_3167_);
v___x_3170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3170_, 0, v___x_3169_);
return v___x_3170_;
}
}
else
{
lean_object* v___x_3213_; lean_object* v___x_3214_; lean_object* v___x_3215_; 
v___x_3213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3213_, 0, v_init_3157_);
v___x_3214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3214_, 0, v___x_3213_);
lean_ctor_set(v___x_3214_, 1, v___y_3160_);
v___x_3215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3215_, 0, v___x_3214_);
return v___x_3215_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object* v___x_3216_, lean_object* v_init_3217_, lean_object* v_x_3218_, lean_object* v___y_3219_, lean_object* v___y_3220_, lean_object* v___y_3221_){
_start:
{
uint8_t v___x_175261__boxed_3222_; lean_object* v_res_3223_; 
v___x_175261__boxed_3222_ = lean_unbox(v___x_3216_);
v_res_3223_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(v___x_175261__boxed_3222_, v_init_3217_, v_x_3218_, v___y_3219_, v___y_3220_);
lean_dec_ref(v___y_3219_);
return v_res_3223_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(size_t v_sz_3224_, size_t v_i_3225_, lean_object* v_bs_3226_){
_start:
{
uint8_t v___x_3227_; 
v___x_3227_ = lean_usize_dec_lt(v_i_3225_, v_sz_3224_);
if (v___x_3227_ == 0)
{
return v_bs_3226_;
}
else
{
lean_object* v_v_3228_; lean_object* v___x_3229_; lean_object* v_bs_x27_3230_; size_t v___x_3231_; size_t v___x_3232_; lean_object* v___x_3233_; 
v_v_3228_ = lean_array_uget(v_bs_3226_, v_i_3225_);
v___x_3229_ = lean_unsigned_to_nat(0u);
v_bs_x27_3230_ = lean_array_uset(v_bs_3226_, v_i_3225_, v___x_3229_);
v___x_3231_ = ((size_t)1ULL);
v___x_3232_ = lean_usize_add(v_i_3225_, v___x_3231_);
v___x_3233_ = lean_array_uset(v_bs_x27_3230_, v_i_3225_, v_v_3228_);
v_i_3225_ = v___x_3232_;
v_bs_3226_ = v___x_3233_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23___boxed(lean_object* v_sz_3235_, lean_object* v_i_3236_, lean_object* v_bs_3237_){
_start:
{
size_t v_sz_boxed_3238_; size_t v_i_boxed_3239_; lean_object* v_res_3240_; 
v_sz_boxed_3238_ = lean_unbox_usize(v_sz_3235_);
lean_dec(v_sz_3235_);
v_i_boxed_3239_ = lean_unbox_usize(v_i_3236_);
lean_dec(v_i_3236_);
v_res_3240_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(v_sz_boxed_3238_, v_i_boxed_3239_, v_bs_3237_);
return v_res_3240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(lean_object* v_a_3241_){
_start:
{
size_t v_sz_3242_; size_t v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; 
v_sz_3242_ = lean_array_size(v_a_3241_);
v___x_3243_ = ((size_t)0ULL);
v___x_3244_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(v_sz_3242_, v___x_3243_, v_a_3241_);
v___x_3245_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3245_, 0, v___x_3244_);
return v___x_3245_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(lean_object* v_a_3246_){
_start:
{
lean_object* v___x_3247_; lean_object* v___x_3248_; 
v___x_3247_ = lean_array_mk(v_a_3246_);
v___x_3248_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v___x_3247_);
return v___x_3248_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object* v_as_3249_, size_t v_sz_3250_, size_t v_i_3251_, lean_object* v_b_3252_, lean_object* v___y_3253_, lean_object* v___y_3254_){
_start:
{
uint8_t v___x_3256_; 
v___x_3256_ = lean_usize_dec_lt(v_i_3251_, v_sz_3250_);
if (v___x_3256_ == 0)
{
lean_object* v___x_3257_; lean_object* v___x_3258_; 
v___x_3257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3257_, 0, v_b_3252_);
lean_ctor_set(v___x_3257_, 1, v___y_3254_);
v___x_3258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3258_, 0, v___x_3257_);
return v___x_3258_;
}
else
{
lean_object* v_visitedNames_3259_; lean_object* v_visitedLevels_3260_; lean_object* v_visitedExprs_3261_; lean_object* v_visitedConstants_3262_; lean_object* v_noMDataExprs_3263_; uint8_t v_exportMData_3264_; uint8_t v_exportUnsafe_3265_; uint8_t v_ignoreMissing_3266_; lean_object* v_recursorMap_3267_; lean_object* v___x_3269_; uint8_t v_isShared_3270_; uint8_t v_isSharedCheck_3286_; 
v_visitedNames_3259_ = lean_ctor_get(v___y_3254_, 0);
v_visitedLevels_3260_ = lean_ctor_get(v___y_3254_, 1);
v_visitedExprs_3261_ = lean_ctor_get(v___y_3254_, 2);
v_visitedConstants_3262_ = lean_ctor_get(v___y_3254_, 3);
v_noMDataExprs_3263_ = lean_ctor_get(v___y_3254_, 4);
v_exportMData_3264_ = lean_ctor_get_uint8(v___y_3254_, sizeof(void*)*6);
v_exportUnsafe_3265_ = lean_ctor_get_uint8(v___y_3254_, sizeof(void*)*6 + 1);
v_ignoreMissing_3266_ = lean_ctor_get_uint8(v___y_3254_, sizeof(void*)*6 + 2);
v_recursorMap_3267_ = lean_ctor_get(v___y_3254_, 5);
v_isSharedCheck_3286_ = !lean_is_exclusive(v___y_3254_);
if (v_isSharedCheck_3286_ == 0)
{
v___x_3269_ = v___y_3254_;
v_isShared_3270_ = v_isSharedCheck_3286_;
goto v_resetjp_3268_;
}
else
{
lean_inc(v_recursorMap_3267_);
lean_inc(v_noMDataExprs_3263_);
lean_inc(v_visitedConstants_3262_);
lean_inc(v_visitedExprs_3261_);
lean_inc(v_visitedLevels_3260_);
lean_inc(v_visitedNames_3259_);
lean_dec(v___y_3254_);
v___x_3269_ = lean_box(0);
v_isShared_3270_ = v_isSharedCheck_3286_;
goto v_resetjp_3268_;
}
v_resetjp_3268_:
{
lean_object* v_a_3271_; lean_object* v_toConstantVal_3272_; lean_object* v_name_3273_; lean_object* v_type_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; lean_object* v___x_3278_; 
v_a_3271_ = lean_array_uget_borrowed(v_as_3249_, v_i_3251_);
v_toConstantVal_3272_ = lean_ctor_get(v_a_3271_, 0);
v_name_3273_ = lean_ctor_get(v_toConstantVal_3272_, 0);
v_type_3274_ = lean_ctor_get(v_toConstantVal_3272_, 2);
v___x_3275_ = lean_box(0);
lean_inc(v_name_3273_);
v___x_3276_ = l_Lean_NameHashSet_insert(v_visitedConstants_3262_, v_name_3273_);
if (v_isShared_3270_ == 0)
{
lean_ctor_set(v___x_3269_, 3, v___x_3276_);
v___x_3278_ = v___x_3269_;
goto v_reusejp_3277_;
}
else
{
lean_object* v_reuseFailAlloc_3285_; 
v_reuseFailAlloc_3285_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3285_, 0, v_visitedNames_3259_);
lean_ctor_set(v_reuseFailAlloc_3285_, 1, v_visitedLevels_3260_);
lean_ctor_set(v_reuseFailAlloc_3285_, 2, v_visitedExprs_3261_);
lean_ctor_set(v_reuseFailAlloc_3285_, 3, v___x_3276_);
lean_ctor_set(v_reuseFailAlloc_3285_, 4, v_noMDataExprs_3263_);
lean_ctor_set(v_reuseFailAlloc_3285_, 5, v_recursorMap_3267_);
lean_ctor_set_uint8(v_reuseFailAlloc_3285_, sizeof(void*)*6, v_exportMData_3264_);
lean_ctor_set_uint8(v_reuseFailAlloc_3285_, sizeof(void*)*6 + 1, v_exportUnsafe_3265_);
lean_ctor_set_uint8(v_reuseFailAlloc_3285_, sizeof(void*)*6 + 2, v_ignoreMissing_3266_);
v___x_3278_ = v_reuseFailAlloc_3285_;
goto v_reusejp_3277_;
}
v_reusejp_3277_:
{
lean_object* v___x_3279_; 
lean_inc_ref(v_type_3274_);
v___x_3279_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_3274_, v___y_3253_, v___x_3278_);
if (lean_obj_tag(v___x_3279_) == 0)
{
lean_object* v_a_3280_; lean_object* v_snd_3281_; size_t v___x_3282_; size_t v___x_3283_; 
v_a_3280_ = lean_ctor_get(v___x_3279_, 0);
lean_inc(v_a_3280_);
lean_dec_ref_known(v___x_3279_, 1);
v_snd_3281_ = lean_ctor_get(v_a_3280_, 1);
lean_inc(v_snd_3281_);
lean_dec(v_a_3280_);
v___x_3282_ = ((size_t)1ULL);
v___x_3283_ = lean_usize_add(v_i_3251_, v___x_3282_);
v_i_3251_ = v___x_3283_;
v_b_3252_ = v___x_3275_;
v___y_3254_ = v_snd_3281_;
goto _start;
}
else
{
return v___x_3279_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(lean_object* v_as_x27_3287_, lean_object* v_b_3288_, lean_object* v___y_3289_, lean_object* v___y_3290_){
_start:
{
if (lean_obj_tag(v_as_x27_3287_) == 0)
{
lean_object* v___x_3292_; lean_object* v___x_3293_; 
v___x_3292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3292_, 0, v_b_3288_);
lean_ctor_set(v___x_3292_, 1, v___y_3290_);
v___x_3293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3293_, 0, v___x_3292_);
return v___x_3293_;
}
else
{
lean_object* v_head_3294_; lean_object* v_tail_3295_; lean_object* v_rhs_3296_; lean_object* v___x_3297_; lean_object* v___x_3298_; 
v_head_3294_ = lean_ctor_get(v_as_x27_3287_, 0);
v_tail_3295_ = lean_ctor_get(v_as_x27_3287_, 1);
v_rhs_3296_ = lean_ctor_get(v_head_3294_, 2);
v___x_3297_ = lean_box(0);
lean_inc_ref(v_rhs_3296_);
v___x_3298_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_rhs_3296_, v___y_3289_, v___y_3290_);
if (lean_obj_tag(v___x_3298_) == 0)
{
lean_object* v_a_3299_; lean_object* v_snd_3300_; 
v_a_3299_ = lean_ctor_get(v___x_3298_, 0);
lean_inc(v_a_3299_);
lean_dec_ref_known(v___x_3298_, 1);
v_snd_3300_ = lean_ctor_get(v_a_3299_, 1);
lean_inc(v_snd_3300_);
lean_dec(v_a_3299_);
v_as_x27_3287_ = v_tail_3295_;
v_b_3288_ = v___x_3297_;
v___y_3290_ = v_snd_3300_;
goto _start;
}
else
{
return v___x_3298_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(lean_object* v_as_3302_, size_t v_sz_3303_, size_t v_i_3304_, lean_object* v_b_3305_, lean_object* v___y_3306_, lean_object* v___y_3307_){
_start:
{
uint8_t v___x_3309_; 
v___x_3309_ = lean_usize_dec_lt(v_i_3304_, v_sz_3303_);
if (v___x_3309_ == 0)
{
lean_object* v___x_3310_; lean_object* v___x_3311_; 
v___x_3310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3310_, 0, v_b_3305_);
lean_ctor_set(v___x_3310_, 1, v___y_3307_);
v___x_3311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3311_, 0, v___x_3310_);
return v___x_3311_;
}
else
{
lean_object* v_a_3312_; lean_object* v_rules_3313_; lean_object* v___x_3314_; lean_object* v___x_3315_; 
v_a_3312_ = lean_array_uget_borrowed(v_as_3302_, v_i_3304_);
v_rules_3313_ = lean_ctor_get(v_a_3312_, 6);
v___x_3314_ = lean_box(0);
v___x_3315_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(v_rules_3313_, v___x_3314_, v___y_3306_, v___y_3307_);
if (lean_obj_tag(v___x_3315_) == 0)
{
lean_object* v_a_3316_; lean_object* v_snd_3317_; size_t v___x_3318_; size_t v___x_3319_; 
v_a_3316_ = lean_ctor_get(v___x_3315_, 0);
lean_inc(v_a_3316_);
lean_dec_ref_known(v___x_3315_, 1);
v_snd_3317_ = lean_ctor_get(v_a_3316_, 1);
lean_inc(v_snd_3317_);
lean_dec(v_a_3316_);
v___x_3318_ = ((size_t)1ULL);
v___x_3319_ = lean_usize_add(v_i_3304_, v___x_3318_);
v_i_3304_ = v___x_3319_;
v_b_3305_ = v___x_3314_;
v___y_3307_ = v_snd_3317_;
goto _start;
}
else
{
return v___x_3315_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__0(void){
_start:
{
lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; 
v___x_3321_ = lean_box(0);
v___x_3322_ = lean_unsigned_to_nat(16u);
v___x_3323_ = lean_mk_array(v___x_3322_, v___x_3321_);
return v___x_3323_;
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__1(void){
_start:
{
lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; 
v___x_3324_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__0, &l_LeanExport_dumpExpr___closed__0_once, _init_l_LeanExport_dumpExpr___closed__0);
v___x_3325_ = lean_unsigned_to_nat(0u);
v___x_3326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3326_, 0, v___x_3325_);
lean_ctor_set(v___x_3326_, 1, v___x_3324_);
return v___x_3326_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object* v_a_3346_, lean_object* v_a_3347_){
_start:
{
lean_object* v_visitedConstants_3349_; lean_object* v_nat_3354_; uint8_t v___x_3355_; 
v_visitedConstants_3349_ = lean_ctor_get(v_a_3347_, 3);
v_nat_3354_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1));
v___x_3355_ = l_Lean_NameHashSet_contains(v_visitedConstants_3349_, v_nat_3354_);
if (v___x_3355_ == 0)
{
lean_object* v___x_3356_; 
lean_inc_ref(v_a_3346_);
v___x_3356_ = l_Lean_Environment_find_x3f(v_a_3346_, v_nat_3354_, v___x_3355_);
if (lean_obj_tag(v___x_3356_) == 0)
{
goto v___jp_3350_;
}
else
{
lean_object* v___x_3357_; 
lean_dec_ref_known(v___x_3356_, 1);
v___x_3357_ = l_LeanExport_dumpConstant(v_nat_3354_, v_a_3346_, v_a_3347_);
return v___x_3357_;
}
}
else
{
goto v___jp_3350_;
}
v___jp_3350_:
{
lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; 
v___x_3351_ = lean_box(0);
v___x_3352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3352_, 0, v___x_3351_);
lean_ctor_set(v___x_3352_, 1, v_a_3347_);
v___x_3353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3353_, 0, v___x_3352_);
return v___x_3353_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(lean_object* v_a_3369_, lean_object* v_a_3370_){
_start:
{
lean_object* v_visitedConstants_3372_; lean_object* v___y_3374_; lean_object* v___y_3379_; lean_object* v___y_3380_; lean_object* v_visitedConstants_3381_; lean_object* v_charOfNat_3386_; uint8_t v___x_3387_; 
v_visitedConstants_3372_ = lean_ctor_get(v_a_3370_, 3);
v_charOfNat_3386_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5));
v___x_3387_ = l_Lean_NameHashSet_contains(v_visitedConstants_3372_, v_charOfNat_3386_);
if (v___x_3387_ == 0)
{
lean_object* v___x_3388_; 
lean_inc_ref(v_a_3369_);
v___x_3388_ = l_Lean_Environment_find_x3f(v_a_3369_, v_charOfNat_3386_, v___x_3387_);
if (lean_obj_tag(v___x_3388_) == 0)
{
lean_inc_ref(v_visitedConstants_3372_);
v___y_3379_ = v_a_3369_;
v___y_3380_ = v_a_3370_;
v_visitedConstants_3381_ = v_visitedConstants_3372_;
goto v___jp_3378_;
}
else
{
lean_object* v___x_3389_; 
lean_dec_ref_known(v___x_3388_, 1);
v___x_3389_ = l_LeanExport_dumpConstant(v_charOfNat_3386_, v_a_3369_, v_a_3370_);
if (lean_obj_tag(v___x_3389_) == 0)
{
lean_object* v_a_3390_; lean_object* v_snd_3391_; lean_object* v_visitedConstants_3392_; 
v_a_3390_ = lean_ctor_get(v___x_3389_, 0);
lean_inc(v_a_3390_);
lean_dec_ref_known(v___x_3389_, 1);
v_snd_3391_ = lean_ctor_get(v_a_3390_, 1);
lean_inc(v_snd_3391_);
lean_dec(v_a_3390_);
v_visitedConstants_3392_ = lean_ctor_get(v_snd_3391_, 3);
lean_inc_ref(v_visitedConstants_3392_);
v___y_3379_ = v_a_3369_;
v___y_3380_ = v_snd_3391_;
v_visitedConstants_3381_ = v_visitedConstants_3392_;
goto v___jp_3378_;
}
else
{
return v___x_3389_;
}
}
}
else
{
lean_inc_ref(v_visitedConstants_3372_);
v___y_3379_ = v_a_3369_;
v___y_3380_ = v_a_3370_;
v_visitedConstants_3381_ = v_visitedConstants_3372_;
goto v___jp_3378_;
}
v___jp_3373_:
{
lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; 
v___x_3375_ = lean_box(0);
v___x_3376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3376_, 0, v___x_3375_);
lean_ctor_set(v___x_3376_, 1, v___y_3374_);
v___x_3377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3377_, 0, v___x_3376_);
return v___x_3377_;
}
v___jp_3378_:
{
lean_object* v___x_3382_; uint8_t v___x_3383_; 
v___x_3382_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2));
v___x_3383_ = l_Lean_NameHashSet_contains(v_visitedConstants_3381_, v___x_3382_);
lean_dec_ref(v_visitedConstants_3381_);
if (v___x_3383_ == 0)
{
lean_object* v___x_3384_; 
lean_inc_ref(v___y_3379_);
v___x_3384_ = l_Lean_Environment_find_x3f(v___y_3379_, v___x_3382_, v___x_3383_);
if (lean_obj_tag(v___x_3384_) == 0)
{
v___y_3374_ = v___y_3380_;
goto v___jp_3373_;
}
else
{
lean_object* v___x_3385_; 
lean_dec_ref_known(v___x_3384_, 1);
v___x_3385_ = l_LeanExport_dumpConstant(v___x_3382_, v___y_3379_, v___y_3380_);
return v___x_3385_;
}
}
else
{
v___y_3374_ = v___y_3380_;
goto v___jp_3373_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExprAux___closed__26(void){
_start:
{
lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; 
v___x_3403_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__25));
v___x_3404_ = lean_unsigned_to_nat(29u);
v___x_3405_ = lean_unsigned_to_nat(177u);
v___x_3406_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__24));
v___x_3407_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_3408_ = l_mkPanicMessageWithDecl(v___x_3407_, v___x_3406_, v___x_3405_, v___x_3404_, v___x_3403_);
return v___x_3408_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object* v_e_3409_, lean_object* v_a_3410_, lean_object* v_a_3411_){
_start:
{
lean_object* v_visitedNames_3413_; lean_object* v_visitedLevels_3414_; lean_object* v_visitedExprs_3415_; lean_object* v_visitedConstants_3416_; lean_object* v_noMDataExprs_3417_; uint8_t v_exportMData_3418_; uint8_t v_exportUnsafe_3419_; uint8_t v_ignoreMissing_3420_; lean_object* v_recursorMap_3421_; lean_object* v___x_3422_; 
v_visitedNames_3413_ = lean_ctor_get(v_a_3411_, 0);
v_visitedLevels_3414_ = lean_ctor_get(v_a_3411_, 1);
v_visitedExprs_3415_ = lean_ctor_get(v_a_3411_, 2);
v_visitedConstants_3416_ = lean_ctor_get(v_a_3411_, 3);
v_noMDataExprs_3417_ = lean_ctor_get(v_a_3411_, 4);
v_exportMData_3418_ = lean_ctor_get_uint8(v_a_3411_, sizeof(void*)*6);
v_exportUnsafe_3419_ = lean_ctor_get_uint8(v_a_3411_, sizeof(void*)*6 + 1);
v_ignoreMissing_3420_ = lean_ctor_get_uint8(v_a_3411_, sizeof(void*)*6 + 2);
v_recursorMap_3421_ = lean_ctor_get(v_a_3411_, 5);
v___x_3422_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_visitedExprs_3415_, v_e_3409_);
if (lean_obj_tag(v___x_3422_) == 1)
{
lean_object* v_val_3423_; lean_object* v___x_3425_; uint8_t v_isShared_3426_; uint8_t v_isSharedCheck_3431_; 
lean_dec_ref(v_e_3409_);
v_val_3423_ = lean_ctor_get(v___x_3422_, 0);
v_isSharedCheck_3431_ = !lean_is_exclusive(v___x_3422_);
if (v_isSharedCheck_3431_ == 0)
{
v___x_3425_ = v___x_3422_;
v_isShared_3426_ = v_isSharedCheck_3431_;
goto v_resetjp_3424_;
}
else
{
lean_inc(v_val_3423_);
lean_dec(v___x_3422_);
v___x_3425_ = lean_box(0);
v_isShared_3426_ = v_isSharedCheck_3431_;
goto v_resetjp_3424_;
}
v_resetjp_3424_:
{
lean_object* v___x_3427_; lean_object* v___x_3429_; 
v___x_3427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3427_, 0, v_val_3423_);
lean_ctor_set(v___x_3427_, 1, v_a_3411_);
if (v_isShared_3426_ == 0)
{
lean_ctor_set_tag(v___x_3425_, 0);
lean_ctor_set(v___x_3425_, 0, v___x_3427_);
v___x_3429_ = v___x_3425_;
goto v_reusejp_3428_;
}
else
{
lean_object* v_reuseFailAlloc_3430_; 
v_reuseFailAlloc_3430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3430_, 0, v___x_3427_);
v___x_3429_ = v_reuseFailAlloc_3430_;
goto v_reusejp_3428_;
}
v_reusejp_3428_:
{
return v___x_3429_;
}
}
}
else
{
lean_object* v___x_3432_; lean_object* v_fst_3434_; lean_object* v_visitedNames_3435_; lean_object* v_visitedLevels_3436_; lean_object* v_visitedExprs_3437_; lean_object* v_visitedConstants_3438_; lean_object* v_noMDataExprs_3439_; uint8_t v_exportMData_3440_; uint8_t v_exportUnsafe_3441_; uint8_t v_ignoreMissing_3442_; lean_object* v_recursorMap_3443_; lean_object* v_fst_3470_; lean_object* v_snd_3471_; 
lean_dec(v___x_3422_);
v___x_3432_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__0));
switch(lean_obj_tag(v_e_3409_))
{
case 0:
{
lean_object* v_deBruijnIndex_3481_; lean_object* v___x_3482_; lean_object* v___x_3483_; lean_object* v___x_3484_; lean_object* v___x_3485_; lean_object* v___x_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; 
lean_inc(v_recursorMap_3421_);
lean_inc_ref(v_noMDataExprs_3417_);
lean_inc_ref(v_visitedConstants_3416_);
lean_inc_ref(v_visitedExprs_3415_);
lean_inc_ref(v_visitedLevels_3414_);
lean_inc_ref(v_visitedNames_3413_);
lean_dec_ref(v_a_3411_);
v_deBruijnIndex_3481_ = lean_ctor_get(v_e_3409_, 0);
v___x_3482_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__1));
lean_inc(v_deBruijnIndex_3481_);
v___x_3483_ = l_Lean_JsonNumber_fromNat(v_deBruijnIndex_3481_);
v___x_3484_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3484_, 0, v___x_3483_);
v___x_3485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3485_, 0, v___x_3482_);
lean_ctor_set(v___x_3485_, 1, v___x_3484_);
v___x_3486_ = lean_box(0);
v___x_3487_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3487_, 0, v___x_3485_);
lean_ctor_set(v___x_3487_, 1, v___x_3486_);
v___x_3488_ = l_Lean_Json_mkObj(v___x_3487_);
lean_dec_ref_known(v___x_3487_, 2);
v_fst_3434_ = v___x_3488_;
v_visitedNames_3435_ = v_visitedNames_3413_;
v_visitedLevels_3436_ = v_visitedLevels_3414_;
v_visitedExprs_3437_ = v_visitedExprs_3415_;
v_visitedConstants_3438_ = v_visitedConstants_3416_;
v_noMDataExprs_3439_ = v_noMDataExprs_3417_;
v_exportMData_3440_ = v_exportMData_3418_;
v_exportUnsafe_3441_ = v_exportUnsafe_3419_;
v_ignoreMissing_3442_ = v_ignoreMissing_3420_;
v_recursorMap_3443_ = v_recursorMap_3421_;
goto v___jp_3433_;
}
case 3:
{
lean_object* v_u_3489_; lean_object* v___x_3490_; 
v_u_3489_ = lean_ctor_get(v_e_3409_, 0);
lean_inc(v_u_3489_);
v___x_3490_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_u_3489_, v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_3490_) == 0)
{
lean_object* v_a_3491_; lean_object* v___x_3493_; uint8_t v_isShared_3494_; uint8_t v_isSharedCheck_3512_; 
v_a_3491_ = lean_ctor_get(v___x_3490_, 0);
v_isSharedCheck_3512_ = !lean_is_exclusive(v___x_3490_);
if (v_isSharedCheck_3512_ == 0)
{
v___x_3493_ = v___x_3490_;
v_isShared_3494_ = v_isSharedCheck_3512_;
goto v_resetjp_3492_;
}
else
{
lean_inc(v_a_3491_);
lean_dec(v___x_3490_);
v___x_3493_ = lean_box(0);
v_isShared_3494_ = v_isSharedCheck_3512_;
goto v_resetjp_3492_;
}
v_resetjp_3492_:
{
lean_object* v_fst_3495_; lean_object* v_snd_3496_; lean_object* v___x_3498_; uint8_t v_isShared_3499_; uint8_t v_isSharedCheck_3511_; 
v_fst_3495_ = lean_ctor_get(v_a_3491_, 0);
v_snd_3496_ = lean_ctor_get(v_a_3491_, 1);
v_isSharedCheck_3511_ = !lean_is_exclusive(v_a_3491_);
if (v_isSharedCheck_3511_ == 0)
{
v___x_3498_ = v_a_3491_;
v_isShared_3499_ = v_isSharedCheck_3511_;
goto v_resetjp_3497_;
}
else
{
lean_inc(v_snd_3496_);
lean_inc(v_fst_3495_);
lean_dec(v_a_3491_);
v___x_3498_ = lean_box(0);
v_isShared_3499_ = v_isSharedCheck_3511_;
goto v_resetjp_3497_;
}
v_resetjp_3497_:
{
lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3503_; 
v___x_3500_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__2));
v___x_3501_ = l_Lean_JsonNumber_fromNat(v_fst_3495_);
if (v_isShared_3494_ == 0)
{
lean_ctor_set_tag(v___x_3493_, 2);
lean_ctor_set(v___x_3493_, 0, v___x_3501_);
v___x_3503_ = v___x_3493_;
goto v_reusejp_3502_;
}
else
{
lean_object* v_reuseFailAlloc_3510_; 
v_reuseFailAlloc_3510_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3510_, 0, v___x_3501_);
v___x_3503_ = v_reuseFailAlloc_3510_;
goto v_reusejp_3502_;
}
v_reusejp_3502_:
{
lean_object* v___x_3505_; 
if (v_isShared_3499_ == 0)
{
lean_ctor_set(v___x_3498_, 1, v___x_3503_);
lean_ctor_set(v___x_3498_, 0, v___x_3500_);
v___x_3505_ = v___x_3498_;
goto v_reusejp_3504_;
}
else
{
lean_object* v_reuseFailAlloc_3509_; 
v_reuseFailAlloc_3509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3509_, 0, v___x_3500_);
lean_ctor_set(v_reuseFailAlloc_3509_, 1, v___x_3503_);
v___x_3505_ = v_reuseFailAlloc_3509_;
goto v_reusejp_3504_;
}
v_reusejp_3504_:
{
lean_object* v___x_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; 
v___x_3506_ = lean_box(0);
v___x_3507_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3507_, 0, v___x_3505_);
lean_ctor_set(v___x_3507_, 1, v___x_3506_);
v___x_3508_ = l_Lean_Json_mkObj(v___x_3507_);
lean_dec_ref_known(v___x_3507_, 2);
v_fst_3470_ = v___x_3508_;
v_snd_3471_ = v_snd_3496_;
goto v___jp_3469_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_3409_, 1);
return v___x_3490_;
}
}
case 4:
{
lean_object* v_declName_3513_; lean_object* v_us_3514_; lean_object* v___x_3515_; 
v_declName_3513_ = lean_ctor_get(v_e_3409_, 0);
v_us_3514_ = lean_ctor_get(v_e_3409_, 1);
lean_inc(v_declName_3513_);
v___x_3515_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3513_, v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_3515_) == 0)
{
lean_object* v_a_3516_; lean_object* v___x_3518_; uint8_t v_isShared_3519_; uint8_t v_isSharedCheck_3563_; 
v_a_3516_ = lean_ctor_get(v___x_3515_, 0);
v_isSharedCheck_3563_ = !lean_is_exclusive(v___x_3515_);
if (v_isSharedCheck_3563_ == 0)
{
v___x_3518_ = v___x_3515_;
v_isShared_3519_ = v_isSharedCheck_3563_;
goto v_resetjp_3517_;
}
else
{
lean_inc(v_a_3516_);
lean_dec(v___x_3515_);
v___x_3518_ = lean_box(0);
v_isShared_3519_ = v_isSharedCheck_3563_;
goto v_resetjp_3517_;
}
v_resetjp_3517_:
{
lean_object* v_fst_3520_; lean_object* v_snd_3521_; lean_object* v___x_3523_; uint8_t v_isShared_3524_; uint8_t v_isSharedCheck_3562_; 
v_fst_3520_ = lean_ctor_get(v_a_3516_, 0);
v_snd_3521_ = lean_ctor_get(v_a_3516_, 1);
v_isSharedCheck_3562_ = !lean_is_exclusive(v_a_3516_);
if (v_isSharedCheck_3562_ == 0)
{
v___x_3523_ = v_a_3516_;
v_isShared_3524_ = v_isSharedCheck_3562_;
goto v_resetjp_3522_;
}
else
{
lean_inc(v_snd_3521_);
lean_inc(v_fst_3520_);
lean_dec(v_a_3516_);
v___x_3523_ = lean_box(0);
v_isShared_3524_ = v_isSharedCheck_3562_;
goto v_resetjp_3522_;
}
v_resetjp_3522_:
{
lean_object* v___x_3525_; lean_object* v___x_3526_; 
v___x_3525_ = lean_box(0);
lean_inc(v_us_3514_);
v___x_3526_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_us_3514_, v___x_3525_, v_a_3410_, v_snd_3521_);
if (lean_obj_tag(v___x_3526_) == 0)
{
lean_object* v_a_3527_; lean_object* v_fst_3528_; lean_object* v_snd_3529_; lean_object* v___x_3531_; uint8_t v_isShared_3532_; uint8_t v_isSharedCheck_3553_; 
v_a_3527_ = lean_ctor_get(v___x_3526_, 0);
lean_inc(v_a_3527_);
lean_dec_ref_known(v___x_3526_, 1);
v_fst_3528_ = lean_ctor_get(v_a_3527_, 0);
v_snd_3529_ = lean_ctor_get(v_a_3527_, 1);
v_isSharedCheck_3553_ = !lean_is_exclusive(v_a_3527_);
if (v_isSharedCheck_3553_ == 0)
{
v___x_3531_ = v_a_3527_;
v_isShared_3532_ = v_isSharedCheck_3553_;
goto v_resetjp_3530_;
}
else
{
lean_inc(v_snd_3529_);
lean_inc(v_fst_3528_);
lean_dec(v_a_3527_);
v___x_3531_ = lean_box(0);
v_isShared_3532_ = v_isSharedCheck_3553_;
goto v_resetjp_3530_;
}
v_resetjp_3530_:
{
lean_object* v___x_3533_; lean_object* v___x_3534_; lean_object* v___x_3535_; lean_object* v___x_3537_; 
v___x_3533_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__3));
v___x_3534_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3535_ = l_Lean_JsonNumber_fromNat(v_fst_3520_);
if (v_isShared_3519_ == 0)
{
lean_ctor_set_tag(v___x_3518_, 2);
lean_ctor_set(v___x_3518_, 0, v___x_3535_);
v___x_3537_ = v___x_3518_;
goto v_reusejp_3536_;
}
else
{
lean_object* v_reuseFailAlloc_3552_; 
v_reuseFailAlloc_3552_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3552_, 0, v___x_3535_);
v___x_3537_ = v_reuseFailAlloc_3552_;
goto v_reusejp_3536_;
}
v_reusejp_3536_:
{
lean_object* v___x_3539_; 
if (v_isShared_3532_ == 0)
{
lean_ctor_set(v___x_3531_, 1, v___x_3537_);
lean_ctor_set(v___x_3531_, 0, v___x_3534_);
v___x_3539_ = v___x_3531_;
goto v_reusejp_3538_;
}
else
{
lean_object* v_reuseFailAlloc_3551_; 
v_reuseFailAlloc_3551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3551_, 0, v___x_3534_);
lean_ctor_set(v_reuseFailAlloc_3551_, 1, v___x_3537_);
v___x_3539_ = v_reuseFailAlloc_3551_;
goto v_reusejp_3538_;
}
v_reusejp_3538_:
{
lean_object* v___x_3540_; lean_object* v___x_3541_; lean_object* v___x_3543_; 
v___x_3540_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__4));
v___x_3541_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_3528_);
if (v_isShared_3524_ == 0)
{
lean_ctor_set(v___x_3523_, 1, v___x_3541_);
lean_ctor_set(v___x_3523_, 0, v___x_3540_);
v___x_3543_ = v___x_3523_;
goto v_reusejp_3542_;
}
else
{
lean_object* v_reuseFailAlloc_3550_; 
v_reuseFailAlloc_3550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3550_, 0, v___x_3540_);
lean_ctor_set(v_reuseFailAlloc_3550_, 1, v___x_3541_);
v___x_3543_ = v_reuseFailAlloc_3550_;
goto v_reusejp_3542_;
}
v_reusejp_3542_:
{
lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; 
v___x_3544_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3544_, 0, v___x_3543_);
lean_ctor_set(v___x_3544_, 1, v___x_3525_);
v___x_3545_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3545_, 0, v___x_3539_);
lean_ctor_set(v___x_3545_, 1, v___x_3544_);
v___x_3546_ = l_Lean_Json_mkObj(v___x_3545_);
lean_dec_ref_known(v___x_3545_, 2);
v___x_3547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3547_, 0, v___x_3533_);
lean_ctor_set(v___x_3547_, 1, v___x_3546_);
v___x_3548_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3548_, 0, v___x_3547_);
lean_ctor_set(v___x_3548_, 1, v___x_3525_);
v___x_3549_ = l_Lean_Json_mkObj(v___x_3548_);
lean_dec_ref_known(v___x_3548_, 2);
v_fst_3470_ = v___x_3549_;
v_snd_3471_ = v_snd_3529_;
goto v___jp_3469_;
}
}
}
}
}
else
{
lean_object* v_a_3554_; lean_object* v___x_3556_; uint8_t v_isShared_3557_; uint8_t v_isSharedCheck_3561_; 
lean_del_object(v___x_3523_);
lean_dec(v_fst_3520_);
lean_del_object(v___x_3518_);
lean_dec_ref_known(v_e_3409_, 2);
v_a_3554_ = lean_ctor_get(v___x_3526_, 0);
v_isSharedCheck_3561_ = !lean_is_exclusive(v___x_3526_);
if (v_isSharedCheck_3561_ == 0)
{
v___x_3556_ = v___x_3526_;
v_isShared_3557_ = v_isSharedCheck_3561_;
goto v_resetjp_3555_;
}
else
{
lean_inc(v_a_3554_);
lean_dec(v___x_3526_);
v___x_3556_ = lean_box(0);
v_isShared_3557_ = v_isSharedCheck_3561_;
goto v_resetjp_3555_;
}
v_resetjp_3555_:
{
lean_object* v___x_3559_; 
if (v_isShared_3557_ == 0)
{
v___x_3559_ = v___x_3556_;
goto v_reusejp_3558_;
}
else
{
lean_object* v_reuseFailAlloc_3560_; 
v_reuseFailAlloc_3560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3560_, 0, v_a_3554_);
v___x_3559_ = v_reuseFailAlloc_3560_;
goto v_reusejp_3558_;
}
v_reusejp_3558_:
{
return v___x_3559_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_3409_, 2);
return v___x_3515_;
}
}
case 5:
{
lean_object* v_fn_3564_; lean_object* v_arg_3565_; lean_object* v___x_3566_; 
v_fn_3564_ = lean_ctor_get(v_e_3409_, 0);
v_arg_3565_ = lean_ctor_get(v_e_3409_, 1);
lean_inc_ref(v_fn_3564_);
v___x_3566_ = l_LeanExport_dumpExprAux(v_fn_3564_, v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_3566_) == 0)
{
lean_object* v_a_3567_; lean_object* v___x_3569_; uint8_t v_isShared_3570_; uint8_t v_isSharedCheck_3613_; 
v_a_3567_ = lean_ctor_get(v___x_3566_, 0);
v_isSharedCheck_3613_ = !lean_is_exclusive(v___x_3566_);
if (v_isSharedCheck_3613_ == 0)
{
v___x_3569_ = v___x_3566_;
v_isShared_3570_ = v_isSharedCheck_3613_;
goto v_resetjp_3568_;
}
else
{
lean_inc(v_a_3567_);
lean_dec(v___x_3566_);
v___x_3569_ = lean_box(0);
v_isShared_3570_ = v_isSharedCheck_3613_;
goto v_resetjp_3568_;
}
v_resetjp_3568_:
{
lean_object* v_fst_3571_; lean_object* v_snd_3572_; lean_object* v___x_3574_; uint8_t v_isShared_3575_; uint8_t v_isSharedCheck_3612_; 
v_fst_3571_ = lean_ctor_get(v_a_3567_, 0);
v_snd_3572_ = lean_ctor_get(v_a_3567_, 1);
v_isSharedCheck_3612_ = !lean_is_exclusive(v_a_3567_);
if (v_isSharedCheck_3612_ == 0)
{
v___x_3574_ = v_a_3567_;
v_isShared_3575_ = v_isSharedCheck_3612_;
goto v_resetjp_3573_;
}
else
{
lean_inc(v_snd_3572_);
lean_inc(v_fst_3571_);
lean_dec(v_a_3567_);
v___x_3574_ = lean_box(0);
v_isShared_3575_ = v_isSharedCheck_3612_;
goto v_resetjp_3573_;
}
v_resetjp_3573_:
{
lean_object* v___x_3576_; 
lean_inc_ref(v_arg_3565_);
v___x_3576_ = l_LeanExport_dumpExprAux(v_arg_3565_, v_a_3410_, v_snd_3572_);
if (lean_obj_tag(v___x_3576_) == 0)
{
lean_object* v_a_3577_; lean_object* v___x_3579_; uint8_t v_isShared_3580_; uint8_t v_isSharedCheck_3611_; 
v_a_3577_ = lean_ctor_get(v___x_3576_, 0);
v_isSharedCheck_3611_ = !lean_is_exclusive(v___x_3576_);
if (v_isSharedCheck_3611_ == 0)
{
v___x_3579_ = v___x_3576_;
v_isShared_3580_ = v_isSharedCheck_3611_;
goto v_resetjp_3578_;
}
else
{
lean_inc(v_a_3577_);
lean_dec(v___x_3576_);
v___x_3579_ = lean_box(0);
v_isShared_3580_ = v_isSharedCheck_3611_;
goto v_resetjp_3578_;
}
v_resetjp_3578_:
{
lean_object* v_fst_3581_; lean_object* v_snd_3582_; lean_object* v___x_3584_; uint8_t v_isShared_3585_; uint8_t v_isSharedCheck_3610_; 
v_fst_3581_ = lean_ctor_get(v_a_3577_, 0);
v_snd_3582_ = lean_ctor_get(v_a_3577_, 1);
v_isSharedCheck_3610_ = !lean_is_exclusive(v_a_3577_);
if (v_isSharedCheck_3610_ == 0)
{
v___x_3584_ = v_a_3577_;
v_isShared_3585_ = v_isSharedCheck_3610_;
goto v_resetjp_3583_;
}
else
{
lean_inc(v_snd_3582_);
lean_inc(v_fst_3581_);
lean_dec(v_a_3577_);
v___x_3584_ = lean_box(0);
v_isShared_3585_ = v_isSharedCheck_3610_;
goto v_resetjp_3583_;
}
v_resetjp_3583_:
{
lean_object* v___x_3586_; lean_object* v___x_3587_; lean_object* v___x_3588_; lean_object* v___x_3590_; 
v___x_3586_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__5));
v___x_3587_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__6));
v___x_3588_ = l_Lean_JsonNumber_fromNat(v_fst_3571_);
if (v_isShared_3580_ == 0)
{
lean_ctor_set_tag(v___x_3579_, 2);
lean_ctor_set(v___x_3579_, 0, v___x_3588_);
v___x_3590_ = v___x_3579_;
goto v_reusejp_3589_;
}
else
{
lean_object* v_reuseFailAlloc_3609_; 
v_reuseFailAlloc_3609_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3609_, 0, v___x_3588_);
v___x_3590_ = v_reuseFailAlloc_3609_;
goto v_reusejp_3589_;
}
v_reusejp_3589_:
{
lean_object* v___x_3592_; 
if (v_isShared_3585_ == 0)
{
lean_ctor_set(v___x_3584_, 1, v___x_3590_);
lean_ctor_set(v___x_3584_, 0, v___x_3587_);
v___x_3592_ = v___x_3584_;
goto v_reusejp_3591_;
}
else
{
lean_object* v_reuseFailAlloc_3608_; 
v_reuseFailAlloc_3608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3608_, 0, v___x_3587_);
lean_ctor_set(v_reuseFailAlloc_3608_, 1, v___x_3590_);
v___x_3592_ = v_reuseFailAlloc_3608_;
goto v_reusejp_3591_;
}
v_reusejp_3591_:
{
lean_object* v___x_3593_; lean_object* v___x_3594_; lean_object* v___x_3596_; 
v___x_3593_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__7));
v___x_3594_ = l_Lean_JsonNumber_fromNat(v_fst_3581_);
if (v_isShared_3570_ == 0)
{
lean_ctor_set_tag(v___x_3569_, 2);
lean_ctor_set(v___x_3569_, 0, v___x_3594_);
v___x_3596_ = v___x_3569_;
goto v_reusejp_3595_;
}
else
{
lean_object* v_reuseFailAlloc_3607_; 
v_reuseFailAlloc_3607_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3607_, 0, v___x_3594_);
v___x_3596_ = v_reuseFailAlloc_3607_;
goto v_reusejp_3595_;
}
v_reusejp_3595_:
{
lean_object* v___x_3598_; 
if (v_isShared_3575_ == 0)
{
lean_ctor_set(v___x_3574_, 1, v___x_3596_);
lean_ctor_set(v___x_3574_, 0, v___x_3593_);
v___x_3598_ = v___x_3574_;
goto v_reusejp_3597_;
}
else
{
lean_object* v_reuseFailAlloc_3606_; 
v_reuseFailAlloc_3606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3606_, 0, v___x_3593_);
lean_ctor_set(v_reuseFailAlloc_3606_, 1, v___x_3596_);
v___x_3598_ = v_reuseFailAlloc_3606_;
goto v_reusejp_3597_;
}
v_reusejp_3597_:
{
lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___x_3601_; lean_object* v___x_3602_; lean_object* v___x_3603_; lean_object* v___x_3604_; lean_object* v___x_3605_; 
v___x_3599_ = lean_box(0);
v___x_3600_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3600_, 0, v___x_3598_);
lean_ctor_set(v___x_3600_, 1, v___x_3599_);
v___x_3601_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3601_, 0, v___x_3592_);
lean_ctor_set(v___x_3601_, 1, v___x_3600_);
v___x_3602_ = l_Lean_Json_mkObj(v___x_3601_);
lean_dec_ref_known(v___x_3601_, 2);
v___x_3603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3603_, 0, v___x_3586_);
lean_ctor_set(v___x_3603_, 1, v___x_3602_);
v___x_3604_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3604_, 0, v___x_3603_);
lean_ctor_set(v___x_3604_, 1, v___x_3599_);
v___x_3605_ = l_Lean_Json_mkObj(v___x_3604_);
lean_dec_ref_known(v___x_3604_, 2);
v_fst_3470_ = v___x_3605_;
v_snd_3471_ = v_snd_3582_;
goto v___jp_3469_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3574_);
lean_dec(v_fst_3571_);
lean_del_object(v___x_3569_);
lean_dec_ref_known(v_e_3409_, 2);
return v___x_3576_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3409_, 2);
return v___x_3566_;
}
}
case 6:
{
lean_object* v_binderName_3614_; lean_object* v_binderType_3615_; lean_object* v_body_3616_; uint8_t v_binderInfo_3617_; lean_object* v___x_3618_; 
v_binderName_3614_ = lean_ctor_get(v_e_3409_, 0);
v_binderType_3615_ = lean_ctor_get(v_e_3409_, 1);
v_body_3616_ = lean_ctor_get(v_e_3409_, 2);
v_binderInfo_3617_ = lean_ctor_get_uint8(v_e_3409_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3614_);
v___x_3618_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3614_, v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_3618_) == 0)
{
lean_object* v_a_3619_; lean_object* v___x_3621_; uint8_t v_isShared_3622_; uint8_t v_isSharedCheck_3690_; 
v_a_3619_ = lean_ctor_get(v___x_3618_, 0);
v_isSharedCheck_3690_ = !lean_is_exclusive(v___x_3618_);
if (v_isSharedCheck_3690_ == 0)
{
v___x_3621_ = v___x_3618_;
v_isShared_3622_ = v_isSharedCheck_3690_;
goto v_resetjp_3620_;
}
else
{
lean_inc(v_a_3619_);
lean_dec(v___x_3618_);
v___x_3621_ = lean_box(0);
v_isShared_3622_ = v_isSharedCheck_3690_;
goto v_resetjp_3620_;
}
v_resetjp_3620_:
{
lean_object* v_fst_3623_; lean_object* v_snd_3624_; lean_object* v___x_3626_; uint8_t v_isShared_3627_; uint8_t v_isSharedCheck_3689_; 
v_fst_3623_ = lean_ctor_get(v_a_3619_, 0);
v_snd_3624_ = lean_ctor_get(v_a_3619_, 1);
v_isSharedCheck_3689_ = !lean_is_exclusive(v_a_3619_);
if (v_isSharedCheck_3689_ == 0)
{
v___x_3626_ = v_a_3619_;
v_isShared_3627_ = v_isSharedCheck_3689_;
goto v_resetjp_3625_;
}
else
{
lean_inc(v_snd_3624_);
lean_inc(v_fst_3623_);
lean_dec(v_a_3619_);
v___x_3626_ = lean_box(0);
v_isShared_3627_ = v_isSharedCheck_3689_;
goto v_resetjp_3625_;
}
v_resetjp_3625_:
{
lean_object* v___x_3628_; 
lean_inc_ref(v_binderType_3615_);
v___x_3628_ = l_LeanExport_dumpExprAux(v_binderType_3615_, v_a_3410_, v_snd_3624_);
if (lean_obj_tag(v___x_3628_) == 0)
{
lean_object* v_a_3629_; lean_object* v___x_3631_; uint8_t v_isShared_3632_; uint8_t v_isSharedCheck_3688_; 
v_a_3629_ = lean_ctor_get(v___x_3628_, 0);
v_isSharedCheck_3688_ = !lean_is_exclusive(v___x_3628_);
if (v_isSharedCheck_3688_ == 0)
{
v___x_3631_ = v___x_3628_;
v_isShared_3632_ = v_isSharedCheck_3688_;
goto v_resetjp_3630_;
}
else
{
lean_inc(v_a_3629_);
lean_dec(v___x_3628_);
v___x_3631_ = lean_box(0);
v_isShared_3632_ = v_isSharedCheck_3688_;
goto v_resetjp_3630_;
}
v_resetjp_3630_:
{
lean_object* v_fst_3633_; lean_object* v_snd_3634_; lean_object* v___x_3636_; uint8_t v_isShared_3637_; uint8_t v_isSharedCheck_3687_; 
v_fst_3633_ = lean_ctor_get(v_a_3629_, 0);
v_snd_3634_ = lean_ctor_get(v_a_3629_, 1);
v_isSharedCheck_3687_ = !lean_is_exclusive(v_a_3629_);
if (v_isSharedCheck_3687_ == 0)
{
v___x_3636_ = v_a_3629_;
v_isShared_3637_ = v_isSharedCheck_3687_;
goto v_resetjp_3635_;
}
else
{
lean_inc(v_snd_3634_);
lean_inc(v_fst_3633_);
lean_dec(v_a_3629_);
v___x_3636_ = lean_box(0);
v_isShared_3637_ = v_isSharedCheck_3687_;
goto v_resetjp_3635_;
}
v_resetjp_3635_:
{
lean_object* v___x_3638_; 
lean_inc_ref(v_body_3616_);
v___x_3638_ = l_LeanExport_dumpExprAux(v_body_3616_, v_a_3410_, v_snd_3634_);
if (lean_obj_tag(v___x_3638_) == 0)
{
lean_object* v_a_3639_; lean_object* v___x_3641_; uint8_t v_isShared_3642_; uint8_t v_isSharedCheck_3686_; 
v_a_3639_ = lean_ctor_get(v___x_3638_, 0);
v_isSharedCheck_3686_ = !lean_is_exclusive(v___x_3638_);
if (v_isSharedCheck_3686_ == 0)
{
v___x_3641_ = v___x_3638_;
v_isShared_3642_ = v_isSharedCheck_3686_;
goto v_resetjp_3640_;
}
else
{
lean_inc(v_a_3639_);
lean_dec(v___x_3638_);
v___x_3641_ = lean_box(0);
v_isShared_3642_ = v_isSharedCheck_3686_;
goto v_resetjp_3640_;
}
v_resetjp_3640_:
{
lean_object* v_fst_3643_; lean_object* v_snd_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3685_; 
v_fst_3643_ = lean_ctor_get(v_a_3639_, 0);
v_snd_3644_ = lean_ctor_get(v_a_3639_, 1);
v_isSharedCheck_3685_ = !lean_is_exclusive(v_a_3639_);
if (v_isSharedCheck_3685_ == 0)
{
v___x_3646_ = v_a_3639_;
v_isShared_3647_ = v_isSharedCheck_3685_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_snd_3644_);
lean_inc(v_fst_3643_);
lean_dec(v_a_3639_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3685_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; lean_object* v___x_3652_; 
v___x_3648_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__8));
v___x_3649_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3650_ = l_Lean_JsonNumber_fromNat(v_fst_3623_);
if (v_isShared_3642_ == 0)
{
lean_ctor_set_tag(v___x_3641_, 2);
lean_ctor_set(v___x_3641_, 0, v___x_3650_);
v___x_3652_ = v___x_3641_;
goto v_reusejp_3651_;
}
else
{
lean_object* v_reuseFailAlloc_3684_; 
v_reuseFailAlloc_3684_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3684_, 0, v___x_3650_);
v___x_3652_ = v_reuseFailAlloc_3684_;
goto v_reusejp_3651_;
}
v_reusejp_3651_:
{
lean_object* v___x_3654_; 
if (v_isShared_3647_ == 0)
{
lean_ctor_set(v___x_3646_, 1, v___x_3652_);
lean_ctor_set(v___x_3646_, 0, v___x_3649_);
v___x_3654_ = v___x_3646_;
goto v_reusejp_3653_;
}
else
{
lean_object* v_reuseFailAlloc_3683_; 
v_reuseFailAlloc_3683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3683_, 0, v___x_3649_);
lean_ctor_set(v_reuseFailAlloc_3683_, 1, v___x_3652_);
v___x_3654_ = v_reuseFailAlloc_3683_;
goto v_reusejp_3653_;
}
v_reusejp_3653_:
{
lean_object* v___x_3655_; lean_object* v___x_3656_; lean_object* v___x_3658_; 
v___x_3655_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3656_ = l_Lean_JsonNumber_fromNat(v_fst_3633_);
if (v_isShared_3632_ == 0)
{
lean_ctor_set_tag(v___x_3631_, 2);
lean_ctor_set(v___x_3631_, 0, v___x_3656_);
v___x_3658_ = v___x_3631_;
goto v_reusejp_3657_;
}
else
{
lean_object* v_reuseFailAlloc_3682_; 
v_reuseFailAlloc_3682_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3682_, 0, v___x_3656_);
v___x_3658_ = v_reuseFailAlloc_3682_;
goto v_reusejp_3657_;
}
v_reusejp_3657_:
{
lean_object* v___x_3660_; 
if (v_isShared_3637_ == 0)
{
lean_ctor_set(v___x_3636_, 1, v___x_3658_);
lean_ctor_set(v___x_3636_, 0, v___x_3655_);
v___x_3660_ = v___x_3636_;
goto v_reusejp_3659_;
}
else
{
lean_object* v_reuseFailAlloc_3681_; 
v_reuseFailAlloc_3681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3681_, 0, v___x_3655_);
lean_ctor_set(v_reuseFailAlloc_3681_, 1, v___x_3658_);
v___x_3660_ = v_reuseFailAlloc_3681_;
goto v_reusejp_3659_;
}
v_reusejp_3659_:
{
lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3664_; 
v___x_3661_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3662_ = l_Lean_JsonNumber_fromNat(v_fst_3643_);
if (v_isShared_3622_ == 0)
{
lean_ctor_set_tag(v___x_3621_, 2);
lean_ctor_set(v___x_3621_, 0, v___x_3662_);
v___x_3664_ = v___x_3621_;
goto v_reusejp_3663_;
}
else
{
lean_object* v_reuseFailAlloc_3680_; 
v_reuseFailAlloc_3680_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3680_, 0, v___x_3662_);
v___x_3664_ = v_reuseFailAlloc_3680_;
goto v_reusejp_3663_;
}
v_reusejp_3663_:
{
lean_object* v___x_3666_; 
if (v_isShared_3627_ == 0)
{
lean_ctor_set(v___x_3626_, 1, v___x_3664_);
lean_ctor_set(v___x_3626_, 0, v___x_3661_);
v___x_3666_ = v___x_3626_;
goto v_reusejp_3665_;
}
else
{
lean_object* v_reuseFailAlloc_3679_; 
v_reuseFailAlloc_3679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3679_, 0, v___x_3661_);
lean_ctor_set(v_reuseFailAlloc_3679_, 1, v___x_3664_);
v___x_3666_ = v_reuseFailAlloc_3679_;
goto v_reusejp_3665_;
}
v_reusejp_3665_:
{
lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___x_3675_; lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; 
v___x_3667_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__10));
v___x_3668_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_binderInfo_3617_);
v___x_3669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3669_, 0, v___x_3667_);
lean_ctor_set(v___x_3669_, 1, v___x_3668_);
v___x_3670_ = lean_box(0);
v___x_3671_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3671_, 0, v___x_3669_);
lean_ctor_set(v___x_3671_, 1, v___x_3670_);
v___x_3672_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3672_, 0, v___x_3666_);
lean_ctor_set(v___x_3672_, 1, v___x_3671_);
v___x_3673_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3673_, 0, v___x_3660_);
lean_ctor_set(v___x_3673_, 1, v___x_3672_);
v___x_3674_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3674_, 0, v___x_3654_);
lean_ctor_set(v___x_3674_, 1, v___x_3673_);
v___x_3675_ = l_Lean_Json_mkObj(v___x_3674_);
lean_dec_ref_known(v___x_3674_, 2);
v___x_3676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3676_, 0, v___x_3648_);
lean_ctor_set(v___x_3676_, 1, v___x_3675_);
v___x_3677_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3677_, 0, v___x_3676_);
lean_ctor_set(v___x_3677_, 1, v___x_3670_);
v___x_3678_ = l_Lean_Json_mkObj(v___x_3677_);
lean_dec_ref_known(v___x_3677_, 2);
v_fst_3470_ = v___x_3678_;
v_snd_3471_ = v_snd_3644_;
goto v___jp_3469_;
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
lean_del_object(v___x_3636_);
lean_dec(v_fst_3633_);
lean_del_object(v___x_3631_);
lean_del_object(v___x_3626_);
lean_dec(v_fst_3623_);
lean_del_object(v___x_3621_);
lean_dec_ref_known(v_e_3409_, 3);
return v___x_3638_;
}
}
}
}
else
{
lean_del_object(v___x_3626_);
lean_dec(v_fst_3623_);
lean_del_object(v___x_3621_);
lean_dec_ref_known(v_e_3409_, 3);
return v___x_3628_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3409_, 3);
return v___x_3618_;
}
}
case 7:
{
lean_object* v_binderName_3691_; lean_object* v_binderType_3692_; lean_object* v_body_3693_; uint8_t v_binderInfo_3694_; lean_object* v___x_3695_; 
v_binderName_3691_ = lean_ctor_get(v_e_3409_, 0);
v_binderType_3692_ = lean_ctor_get(v_e_3409_, 1);
v_body_3693_ = lean_ctor_get(v_e_3409_, 2);
v_binderInfo_3694_ = lean_ctor_get_uint8(v_e_3409_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3691_);
v___x_3695_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3691_, v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_3695_) == 0)
{
lean_object* v_a_3696_; lean_object* v___x_3698_; uint8_t v_isShared_3699_; uint8_t v_isSharedCheck_3767_; 
v_a_3696_ = lean_ctor_get(v___x_3695_, 0);
v_isSharedCheck_3767_ = !lean_is_exclusive(v___x_3695_);
if (v_isSharedCheck_3767_ == 0)
{
v___x_3698_ = v___x_3695_;
v_isShared_3699_ = v_isSharedCheck_3767_;
goto v_resetjp_3697_;
}
else
{
lean_inc(v_a_3696_);
lean_dec(v___x_3695_);
v___x_3698_ = lean_box(0);
v_isShared_3699_ = v_isSharedCheck_3767_;
goto v_resetjp_3697_;
}
v_resetjp_3697_:
{
lean_object* v_fst_3700_; lean_object* v_snd_3701_; lean_object* v___x_3703_; uint8_t v_isShared_3704_; uint8_t v_isSharedCheck_3766_; 
v_fst_3700_ = lean_ctor_get(v_a_3696_, 0);
v_snd_3701_ = lean_ctor_get(v_a_3696_, 1);
v_isSharedCheck_3766_ = !lean_is_exclusive(v_a_3696_);
if (v_isSharedCheck_3766_ == 0)
{
v___x_3703_ = v_a_3696_;
v_isShared_3704_ = v_isSharedCheck_3766_;
goto v_resetjp_3702_;
}
else
{
lean_inc(v_snd_3701_);
lean_inc(v_fst_3700_);
lean_dec(v_a_3696_);
v___x_3703_ = lean_box(0);
v_isShared_3704_ = v_isSharedCheck_3766_;
goto v_resetjp_3702_;
}
v_resetjp_3702_:
{
lean_object* v___x_3705_; 
lean_inc_ref(v_binderType_3692_);
v___x_3705_ = l_LeanExport_dumpExprAux(v_binderType_3692_, v_a_3410_, v_snd_3701_);
if (lean_obj_tag(v___x_3705_) == 0)
{
lean_object* v_a_3706_; lean_object* v___x_3708_; uint8_t v_isShared_3709_; uint8_t v_isSharedCheck_3765_; 
v_a_3706_ = lean_ctor_get(v___x_3705_, 0);
v_isSharedCheck_3765_ = !lean_is_exclusive(v___x_3705_);
if (v_isSharedCheck_3765_ == 0)
{
v___x_3708_ = v___x_3705_;
v_isShared_3709_ = v_isSharedCheck_3765_;
goto v_resetjp_3707_;
}
else
{
lean_inc(v_a_3706_);
lean_dec(v___x_3705_);
v___x_3708_ = lean_box(0);
v_isShared_3709_ = v_isSharedCheck_3765_;
goto v_resetjp_3707_;
}
v_resetjp_3707_:
{
lean_object* v_fst_3710_; lean_object* v_snd_3711_; lean_object* v___x_3713_; uint8_t v_isShared_3714_; uint8_t v_isSharedCheck_3764_; 
v_fst_3710_ = lean_ctor_get(v_a_3706_, 0);
v_snd_3711_ = lean_ctor_get(v_a_3706_, 1);
v_isSharedCheck_3764_ = !lean_is_exclusive(v_a_3706_);
if (v_isSharedCheck_3764_ == 0)
{
v___x_3713_ = v_a_3706_;
v_isShared_3714_ = v_isSharedCheck_3764_;
goto v_resetjp_3712_;
}
else
{
lean_inc(v_snd_3711_);
lean_inc(v_fst_3710_);
lean_dec(v_a_3706_);
v___x_3713_ = lean_box(0);
v_isShared_3714_ = v_isSharedCheck_3764_;
goto v_resetjp_3712_;
}
v_resetjp_3712_:
{
lean_object* v___x_3715_; 
lean_inc_ref(v_body_3693_);
v___x_3715_ = l_LeanExport_dumpExprAux(v_body_3693_, v_a_3410_, v_snd_3711_);
if (lean_obj_tag(v___x_3715_) == 0)
{
lean_object* v_a_3716_; lean_object* v___x_3718_; uint8_t v_isShared_3719_; uint8_t v_isSharedCheck_3763_; 
v_a_3716_ = lean_ctor_get(v___x_3715_, 0);
v_isSharedCheck_3763_ = !lean_is_exclusive(v___x_3715_);
if (v_isSharedCheck_3763_ == 0)
{
v___x_3718_ = v___x_3715_;
v_isShared_3719_ = v_isSharedCheck_3763_;
goto v_resetjp_3717_;
}
else
{
lean_inc(v_a_3716_);
lean_dec(v___x_3715_);
v___x_3718_ = lean_box(0);
v_isShared_3719_ = v_isSharedCheck_3763_;
goto v_resetjp_3717_;
}
v_resetjp_3717_:
{
lean_object* v_fst_3720_; lean_object* v_snd_3721_; lean_object* v___x_3723_; uint8_t v_isShared_3724_; uint8_t v_isSharedCheck_3762_; 
v_fst_3720_ = lean_ctor_get(v_a_3716_, 0);
v_snd_3721_ = lean_ctor_get(v_a_3716_, 1);
v_isSharedCheck_3762_ = !lean_is_exclusive(v_a_3716_);
if (v_isSharedCheck_3762_ == 0)
{
v___x_3723_ = v_a_3716_;
v_isShared_3724_ = v_isSharedCheck_3762_;
goto v_resetjp_3722_;
}
else
{
lean_inc(v_snd_3721_);
lean_inc(v_fst_3720_);
lean_dec(v_a_3716_);
v___x_3723_ = lean_box(0);
v_isShared_3724_ = v_isSharedCheck_3762_;
goto v_resetjp_3722_;
}
v_resetjp_3722_:
{
lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3729_; 
v___x_3725_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__11));
v___x_3726_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3727_ = l_Lean_JsonNumber_fromNat(v_fst_3700_);
if (v_isShared_3719_ == 0)
{
lean_ctor_set_tag(v___x_3718_, 2);
lean_ctor_set(v___x_3718_, 0, v___x_3727_);
v___x_3729_ = v___x_3718_;
goto v_reusejp_3728_;
}
else
{
lean_object* v_reuseFailAlloc_3761_; 
v_reuseFailAlloc_3761_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3761_, 0, v___x_3727_);
v___x_3729_ = v_reuseFailAlloc_3761_;
goto v_reusejp_3728_;
}
v_reusejp_3728_:
{
lean_object* v___x_3731_; 
if (v_isShared_3724_ == 0)
{
lean_ctor_set(v___x_3723_, 1, v___x_3729_);
lean_ctor_set(v___x_3723_, 0, v___x_3726_);
v___x_3731_ = v___x_3723_;
goto v_reusejp_3730_;
}
else
{
lean_object* v_reuseFailAlloc_3760_; 
v_reuseFailAlloc_3760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3760_, 0, v___x_3726_);
lean_ctor_set(v_reuseFailAlloc_3760_, 1, v___x_3729_);
v___x_3731_ = v_reuseFailAlloc_3760_;
goto v_reusejp_3730_;
}
v_reusejp_3730_:
{
lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v___x_3735_; 
v___x_3732_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3733_ = l_Lean_JsonNumber_fromNat(v_fst_3710_);
if (v_isShared_3709_ == 0)
{
lean_ctor_set_tag(v___x_3708_, 2);
lean_ctor_set(v___x_3708_, 0, v___x_3733_);
v___x_3735_ = v___x_3708_;
goto v_reusejp_3734_;
}
else
{
lean_object* v_reuseFailAlloc_3759_; 
v_reuseFailAlloc_3759_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3759_, 0, v___x_3733_);
v___x_3735_ = v_reuseFailAlloc_3759_;
goto v_reusejp_3734_;
}
v_reusejp_3734_:
{
lean_object* v___x_3737_; 
if (v_isShared_3714_ == 0)
{
lean_ctor_set(v___x_3713_, 1, v___x_3735_);
lean_ctor_set(v___x_3713_, 0, v___x_3732_);
v___x_3737_ = v___x_3713_;
goto v_reusejp_3736_;
}
else
{
lean_object* v_reuseFailAlloc_3758_; 
v_reuseFailAlloc_3758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3758_, 0, v___x_3732_);
lean_ctor_set(v_reuseFailAlloc_3758_, 1, v___x_3735_);
v___x_3737_ = v_reuseFailAlloc_3758_;
goto v_reusejp_3736_;
}
v_reusejp_3736_:
{
lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3741_; 
v___x_3738_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3739_ = l_Lean_JsonNumber_fromNat(v_fst_3720_);
if (v_isShared_3699_ == 0)
{
lean_ctor_set_tag(v___x_3698_, 2);
lean_ctor_set(v___x_3698_, 0, v___x_3739_);
v___x_3741_ = v___x_3698_;
goto v_reusejp_3740_;
}
else
{
lean_object* v_reuseFailAlloc_3757_; 
v_reuseFailAlloc_3757_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3757_, 0, v___x_3739_);
v___x_3741_ = v_reuseFailAlloc_3757_;
goto v_reusejp_3740_;
}
v_reusejp_3740_:
{
lean_object* v___x_3743_; 
if (v_isShared_3704_ == 0)
{
lean_ctor_set(v___x_3703_, 1, v___x_3741_);
lean_ctor_set(v___x_3703_, 0, v___x_3738_);
v___x_3743_ = v___x_3703_;
goto v_reusejp_3742_;
}
else
{
lean_object* v_reuseFailAlloc_3756_; 
v_reuseFailAlloc_3756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3756_, 0, v___x_3738_);
lean_ctor_set(v_reuseFailAlloc_3756_, 1, v___x_3741_);
v___x_3743_ = v_reuseFailAlloc_3756_;
goto v_reusejp_3742_;
}
v_reusejp_3742_:
{
lean_object* v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; lean_object* v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; 
v___x_3744_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__10));
v___x_3745_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_binderInfo_3694_);
v___x_3746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3746_, 0, v___x_3744_);
lean_ctor_set(v___x_3746_, 1, v___x_3745_);
v___x_3747_ = lean_box(0);
v___x_3748_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3748_, 0, v___x_3746_);
lean_ctor_set(v___x_3748_, 1, v___x_3747_);
v___x_3749_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3749_, 0, v___x_3743_);
lean_ctor_set(v___x_3749_, 1, v___x_3748_);
v___x_3750_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3750_, 0, v___x_3737_);
lean_ctor_set(v___x_3750_, 1, v___x_3749_);
v___x_3751_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3751_, 0, v___x_3731_);
lean_ctor_set(v___x_3751_, 1, v___x_3750_);
v___x_3752_ = l_Lean_Json_mkObj(v___x_3751_);
lean_dec_ref_known(v___x_3751_, 2);
v___x_3753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3753_, 0, v___x_3725_);
lean_ctor_set(v___x_3753_, 1, v___x_3752_);
v___x_3754_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3754_, 0, v___x_3753_);
lean_ctor_set(v___x_3754_, 1, v___x_3747_);
v___x_3755_ = l_Lean_Json_mkObj(v___x_3754_);
lean_dec_ref_known(v___x_3754_, 2);
v_fst_3470_ = v___x_3755_;
v_snd_3471_ = v_snd_3721_;
goto v___jp_3469_;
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
lean_del_object(v___x_3713_);
lean_dec(v_fst_3710_);
lean_del_object(v___x_3708_);
lean_del_object(v___x_3703_);
lean_dec(v_fst_3700_);
lean_del_object(v___x_3698_);
lean_dec_ref_known(v_e_3409_, 3);
return v___x_3715_;
}
}
}
}
else
{
lean_del_object(v___x_3703_);
lean_dec(v_fst_3700_);
lean_del_object(v___x_3698_);
lean_dec_ref_known(v_e_3409_, 3);
return v___x_3705_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3409_, 3);
return v___x_3695_;
}
}
case 8:
{
lean_object* v_declName_3768_; lean_object* v_type_3769_; lean_object* v_value_3770_; lean_object* v_body_3771_; uint8_t v_nondep_3772_; lean_object* v___x_3773_; 
v_declName_3768_ = lean_ctor_get(v_e_3409_, 0);
v_type_3769_ = lean_ctor_get(v_e_3409_, 1);
v_value_3770_ = lean_ctor_get(v_e_3409_, 2);
v_body_3771_ = lean_ctor_get(v_e_3409_, 3);
v_nondep_3772_ = lean_ctor_get_uint8(v_e_3409_, sizeof(void*)*4 + 8);
lean_inc(v_declName_3768_);
v___x_3773_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3768_, v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_3773_) == 0)
{
lean_object* v_a_3774_; lean_object* v___x_3776_; uint8_t v_isShared_3777_; uint8_t v_isSharedCheck_3866_; 
v_a_3774_ = lean_ctor_get(v___x_3773_, 0);
v_isSharedCheck_3866_ = !lean_is_exclusive(v___x_3773_);
if (v_isSharedCheck_3866_ == 0)
{
v___x_3776_ = v___x_3773_;
v_isShared_3777_ = v_isSharedCheck_3866_;
goto v_resetjp_3775_;
}
else
{
lean_inc(v_a_3774_);
lean_dec(v___x_3773_);
v___x_3776_ = lean_box(0);
v_isShared_3777_ = v_isSharedCheck_3866_;
goto v_resetjp_3775_;
}
v_resetjp_3775_:
{
lean_object* v_fst_3778_; lean_object* v_snd_3779_; lean_object* v___x_3781_; uint8_t v_isShared_3782_; uint8_t v_isSharedCheck_3865_; 
v_fst_3778_ = lean_ctor_get(v_a_3774_, 0);
v_snd_3779_ = lean_ctor_get(v_a_3774_, 1);
v_isSharedCheck_3865_ = !lean_is_exclusive(v_a_3774_);
if (v_isSharedCheck_3865_ == 0)
{
v___x_3781_ = v_a_3774_;
v_isShared_3782_ = v_isSharedCheck_3865_;
goto v_resetjp_3780_;
}
else
{
lean_inc(v_snd_3779_);
lean_inc(v_fst_3778_);
lean_dec(v_a_3774_);
v___x_3781_ = lean_box(0);
v_isShared_3782_ = v_isSharedCheck_3865_;
goto v_resetjp_3780_;
}
v_resetjp_3780_:
{
lean_object* v___x_3783_; 
lean_inc_ref(v_type_3769_);
v___x_3783_ = l_LeanExport_dumpExprAux(v_type_3769_, v_a_3410_, v_snd_3779_);
if (lean_obj_tag(v___x_3783_) == 0)
{
lean_object* v_a_3784_; lean_object* v___x_3786_; uint8_t v_isShared_3787_; uint8_t v_isSharedCheck_3864_; 
v_a_3784_ = lean_ctor_get(v___x_3783_, 0);
v_isSharedCheck_3864_ = !lean_is_exclusive(v___x_3783_);
if (v_isSharedCheck_3864_ == 0)
{
v___x_3786_ = v___x_3783_;
v_isShared_3787_ = v_isSharedCheck_3864_;
goto v_resetjp_3785_;
}
else
{
lean_inc(v_a_3784_);
lean_dec(v___x_3783_);
v___x_3786_ = lean_box(0);
v_isShared_3787_ = v_isSharedCheck_3864_;
goto v_resetjp_3785_;
}
v_resetjp_3785_:
{
lean_object* v_fst_3788_; lean_object* v_snd_3789_; lean_object* v___x_3791_; uint8_t v_isShared_3792_; uint8_t v_isSharedCheck_3863_; 
v_fst_3788_ = lean_ctor_get(v_a_3784_, 0);
v_snd_3789_ = lean_ctor_get(v_a_3784_, 1);
v_isSharedCheck_3863_ = !lean_is_exclusive(v_a_3784_);
if (v_isSharedCheck_3863_ == 0)
{
v___x_3791_ = v_a_3784_;
v_isShared_3792_ = v_isSharedCheck_3863_;
goto v_resetjp_3790_;
}
else
{
lean_inc(v_snd_3789_);
lean_inc(v_fst_3788_);
lean_dec(v_a_3784_);
v___x_3791_ = lean_box(0);
v_isShared_3792_ = v_isSharedCheck_3863_;
goto v_resetjp_3790_;
}
v_resetjp_3790_:
{
lean_object* v___x_3793_; 
lean_inc_ref(v_value_3770_);
v___x_3793_ = l_LeanExport_dumpExprAux(v_value_3770_, v_a_3410_, v_snd_3789_);
if (lean_obj_tag(v___x_3793_) == 0)
{
lean_object* v_a_3794_; lean_object* v___x_3796_; uint8_t v_isShared_3797_; uint8_t v_isSharedCheck_3862_; 
v_a_3794_ = lean_ctor_get(v___x_3793_, 0);
v_isSharedCheck_3862_ = !lean_is_exclusive(v___x_3793_);
if (v_isSharedCheck_3862_ == 0)
{
v___x_3796_ = v___x_3793_;
v_isShared_3797_ = v_isSharedCheck_3862_;
goto v_resetjp_3795_;
}
else
{
lean_inc(v_a_3794_);
lean_dec(v___x_3793_);
v___x_3796_ = lean_box(0);
v_isShared_3797_ = v_isSharedCheck_3862_;
goto v_resetjp_3795_;
}
v_resetjp_3795_:
{
lean_object* v_fst_3798_; lean_object* v_snd_3799_; lean_object* v___x_3801_; uint8_t v_isShared_3802_; uint8_t v_isSharedCheck_3861_; 
v_fst_3798_ = lean_ctor_get(v_a_3794_, 0);
v_snd_3799_ = lean_ctor_get(v_a_3794_, 1);
v_isSharedCheck_3861_ = !lean_is_exclusive(v_a_3794_);
if (v_isSharedCheck_3861_ == 0)
{
v___x_3801_ = v_a_3794_;
v_isShared_3802_ = v_isSharedCheck_3861_;
goto v_resetjp_3800_;
}
else
{
lean_inc(v_snd_3799_);
lean_inc(v_fst_3798_);
lean_dec(v_a_3794_);
v___x_3801_ = lean_box(0);
v_isShared_3802_ = v_isSharedCheck_3861_;
goto v_resetjp_3800_;
}
v_resetjp_3800_:
{
lean_object* v___x_3803_; 
lean_inc_ref(v_body_3771_);
v___x_3803_ = l_LeanExport_dumpExprAux(v_body_3771_, v_a_3410_, v_snd_3799_);
if (lean_obj_tag(v___x_3803_) == 0)
{
lean_object* v_a_3804_; lean_object* v___x_3806_; uint8_t v_isShared_3807_; uint8_t v_isSharedCheck_3860_; 
v_a_3804_ = lean_ctor_get(v___x_3803_, 0);
v_isSharedCheck_3860_ = !lean_is_exclusive(v___x_3803_);
if (v_isSharedCheck_3860_ == 0)
{
v___x_3806_ = v___x_3803_;
v_isShared_3807_ = v_isSharedCheck_3860_;
goto v_resetjp_3805_;
}
else
{
lean_inc(v_a_3804_);
lean_dec(v___x_3803_);
v___x_3806_ = lean_box(0);
v_isShared_3807_ = v_isSharedCheck_3860_;
goto v_resetjp_3805_;
}
v_resetjp_3805_:
{
lean_object* v_fst_3808_; lean_object* v_snd_3809_; lean_object* v___x_3811_; uint8_t v_isShared_3812_; uint8_t v_isSharedCheck_3859_; 
v_fst_3808_ = lean_ctor_get(v_a_3804_, 0);
v_snd_3809_ = lean_ctor_get(v_a_3804_, 1);
v_isSharedCheck_3859_ = !lean_is_exclusive(v_a_3804_);
if (v_isSharedCheck_3859_ == 0)
{
v___x_3811_ = v_a_3804_;
v_isShared_3812_ = v_isSharedCheck_3859_;
goto v_resetjp_3810_;
}
else
{
lean_inc(v_snd_3809_);
lean_inc(v_fst_3808_);
lean_dec(v_a_3804_);
v___x_3811_ = lean_box(0);
v_isShared_3812_ = v_isSharedCheck_3859_;
goto v_resetjp_3810_;
}
v_resetjp_3810_:
{
lean_object* v___x_3813_; lean_object* v___x_3814_; lean_object* v___x_3815_; lean_object* v___x_3817_; 
v___x_3813_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__12));
v___x_3814_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3815_ = l_Lean_JsonNumber_fromNat(v_fst_3778_);
if (v_isShared_3807_ == 0)
{
lean_ctor_set_tag(v___x_3806_, 2);
lean_ctor_set(v___x_3806_, 0, v___x_3815_);
v___x_3817_ = v___x_3806_;
goto v_reusejp_3816_;
}
else
{
lean_object* v_reuseFailAlloc_3858_; 
v_reuseFailAlloc_3858_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3858_, 0, v___x_3815_);
v___x_3817_ = v_reuseFailAlloc_3858_;
goto v_reusejp_3816_;
}
v_reusejp_3816_:
{
lean_object* v___x_3819_; 
if (v_isShared_3812_ == 0)
{
lean_ctor_set(v___x_3811_, 1, v___x_3817_);
lean_ctor_set(v___x_3811_, 0, v___x_3814_);
v___x_3819_ = v___x_3811_;
goto v_reusejp_3818_;
}
else
{
lean_object* v_reuseFailAlloc_3857_; 
v_reuseFailAlloc_3857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3857_, 0, v___x_3814_);
lean_ctor_set(v_reuseFailAlloc_3857_, 1, v___x_3817_);
v___x_3819_ = v_reuseFailAlloc_3857_;
goto v_reusejp_3818_;
}
v_reusejp_3818_:
{
lean_object* v___x_3820_; lean_object* v___x_3821_; lean_object* v___x_3823_; 
v___x_3820_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3821_ = l_Lean_JsonNumber_fromNat(v_fst_3788_);
if (v_isShared_3797_ == 0)
{
lean_ctor_set_tag(v___x_3796_, 2);
lean_ctor_set(v___x_3796_, 0, v___x_3821_);
v___x_3823_ = v___x_3796_;
goto v_reusejp_3822_;
}
else
{
lean_object* v_reuseFailAlloc_3856_; 
v_reuseFailAlloc_3856_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3856_, 0, v___x_3821_);
v___x_3823_ = v_reuseFailAlloc_3856_;
goto v_reusejp_3822_;
}
v_reusejp_3822_:
{
lean_object* v___x_3825_; 
if (v_isShared_3802_ == 0)
{
lean_ctor_set(v___x_3801_, 1, v___x_3823_);
lean_ctor_set(v___x_3801_, 0, v___x_3820_);
v___x_3825_ = v___x_3801_;
goto v_reusejp_3824_;
}
else
{
lean_object* v_reuseFailAlloc_3855_; 
v_reuseFailAlloc_3855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3855_, 0, v___x_3820_);
lean_ctor_set(v_reuseFailAlloc_3855_, 1, v___x_3823_);
v___x_3825_ = v_reuseFailAlloc_3855_;
goto v_reusejp_3824_;
}
v_reusejp_3824_:
{
lean_object* v___x_3826_; lean_object* v___x_3827_; lean_object* v___x_3829_; 
v___x_3826_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_3827_ = l_Lean_JsonNumber_fromNat(v_fst_3798_);
if (v_isShared_3787_ == 0)
{
lean_ctor_set_tag(v___x_3786_, 2);
lean_ctor_set(v___x_3786_, 0, v___x_3827_);
v___x_3829_ = v___x_3786_;
goto v_reusejp_3828_;
}
else
{
lean_object* v_reuseFailAlloc_3854_; 
v_reuseFailAlloc_3854_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3854_, 0, v___x_3827_);
v___x_3829_ = v_reuseFailAlloc_3854_;
goto v_reusejp_3828_;
}
v_reusejp_3828_:
{
lean_object* v___x_3831_; 
if (v_isShared_3792_ == 0)
{
lean_ctor_set(v___x_3791_, 1, v___x_3829_);
lean_ctor_set(v___x_3791_, 0, v___x_3826_);
v___x_3831_ = v___x_3791_;
goto v_reusejp_3830_;
}
else
{
lean_object* v_reuseFailAlloc_3853_; 
v_reuseFailAlloc_3853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3853_, 0, v___x_3826_);
lean_ctor_set(v_reuseFailAlloc_3853_, 1, v___x_3829_);
v___x_3831_ = v_reuseFailAlloc_3853_;
goto v_reusejp_3830_;
}
v_reusejp_3830_:
{
lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3835_; 
v___x_3832_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3833_ = l_Lean_JsonNumber_fromNat(v_fst_3808_);
if (v_isShared_3777_ == 0)
{
lean_ctor_set_tag(v___x_3776_, 2);
lean_ctor_set(v___x_3776_, 0, v___x_3833_);
v___x_3835_ = v___x_3776_;
goto v_reusejp_3834_;
}
else
{
lean_object* v_reuseFailAlloc_3852_; 
v_reuseFailAlloc_3852_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3852_, 0, v___x_3833_);
v___x_3835_ = v_reuseFailAlloc_3852_;
goto v_reusejp_3834_;
}
v_reusejp_3834_:
{
lean_object* v___x_3837_; 
if (v_isShared_3782_ == 0)
{
lean_ctor_set(v___x_3781_, 1, v___x_3835_);
lean_ctor_set(v___x_3781_, 0, v___x_3832_);
v___x_3837_ = v___x_3781_;
goto v_reusejp_3836_;
}
else
{
lean_object* v_reuseFailAlloc_3851_; 
v_reuseFailAlloc_3851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3851_, 0, v___x_3832_);
lean_ctor_set(v_reuseFailAlloc_3851_, 1, v___x_3835_);
v___x_3837_ = v_reuseFailAlloc_3851_;
goto v_reusejp_3836_;
}
v_reusejp_3836_:
{
lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; 
v___x_3838_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__14));
v___x_3839_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3839_, 0, v_nondep_3772_);
v___x_3840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3840_, 0, v___x_3838_);
lean_ctor_set(v___x_3840_, 1, v___x_3839_);
v___x_3841_ = lean_box(0);
v___x_3842_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3842_, 0, v___x_3840_);
lean_ctor_set(v___x_3842_, 1, v___x_3841_);
v___x_3843_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3843_, 0, v___x_3837_);
lean_ctor_set(v___x_3843_, 1, v___x_3842_);
v___x_3844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3844_, 0, v___x_3831_);
lean_ctor_set(v___x_3844_, 1, v___x_3843_);
v___x_3845_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3845_, 0, v___x_3825_);
lean_ctor_set(v___x_3845_, 1, v___x_3844_);
v___x_3846_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3846_, 0, v___x_3819_);
lean_ctor_set(v___x_3846_, 1, v___x_3845_);
v___x_3847_ = l_Lean_Json_mkObj(v___x_3846_);
lean_dec_ref_known(v___x_3846_, 2);
v___x_3848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3848_, 0, v___x_3813_);
lean_ctor_set(v___x_3848_, 1, v___x_3847_);
v___x_3849_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3849_, 0, v___x_3848_);
lean_ctor_set(v___x_3849_, 1, v___x_3841_);
v___x_3850_ = l_Lean_Json_mkObj(v___x_3849_);
lean_dec_ref_known(v___x_3849_, 2);
v_fst_3470_ = v___x_3850_;
v_snd_3471_ = v_snd_3809_;
goto v___jp_3469_;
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
}
else
{
lean_del_object(v___x_3801_);
lean_dec(v_fst_3798_);
lean_del_object(v___x_3796_);
lean_del_object(v___x_3791_);
lean_dec(v_fst_3788_);
lean_del_object(v___x_3786_);
lean_del_object(v___x_3781_);
lean_dec(v_fst_3778_);
lean_del_object(v___x_3776_);
lean_dec_ref_known(v_e_3409_, 4);
return v___x_3803_;
}
}
}
}
else
{
lean_del_object(v___x_3791_);
lean_dec(v_fst_3788_);
lean_del_object(v___x_3786_);
lean_del_object(v___x_3781_);
lean_dec(v_fst_3778_);
lean_del_object(v___x_3776_);
lean_dec_ref_known(v_e_3409_, 4);
return v___x_3793_;
}
}
}
}
else
{
lean_del_object(v___x_3781_);
lean_dec(v_fst_3778_);
lean_del_object(v___x_3776_);
lean_dec_ref_known(v_e_3409_, 4);
return v___x_3783_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3409_, 4);
return v___x_3773_;
}
}
case 9:
{
lean_object* v_a_3867_; 
v_a_3867_ = lean_ctor_get(v_e_3409_, 0);
lean_inc_ref(v_a_3867_);
if (lean_obj_tag(v_a_3867_) == 0)
{
lean_object* v_val_3868_; lean_object* v___x_3870_; uint8_t v_isShared_3871_; uint8_t v_isSharedCheck_3899_; 
v_val_3868_ = lean_ctor_get(v_a_3867_, 0);
v_isSharedCheck_3899_ = !lean_is_exclusive(v_a_3867_);
if (v_isSharedCheck_3899_ == 0)
{
v___x_3870_ = v_a_3867_;
v_isShared_3871_ = v_isSharedCheck_3899_;
goto v_resetjp_3869_;
}
else
{
lean_inc(v_val_3868_);
lean_dec(v_a_3867_);
v___x_3870_ = lean_box(0);
v_isShared_3871_ = v_isSharedCheck_3899_;
goto v_resetjp_3869_;
}
v_resetjp_3869_:
{
lean_object* v___x_3872_; 
v___x_3872_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_3872_) == 0)
{
lean_object* v_a_3873_; lean_object* v_snd_3874_; lean_object* v___x_3876_; uint8_t v_isShared_3877_; uint8_t v_isSharedCheck_3889_; 
v_a_3873_ = lean_ctor_get(v___x_3872_, 0);
lean_inc(v_a_3873_);
lean_dec_ref_known(v___x_3872_, 1);
v_snd_3874_ = lean_ctor_get(v_a_3873_, 1);
v_isSharedCheck_3889_ = !lean_is_exclusive(v_a_3873_);
if (v_isSharedCheck_3889_ == 0)
{
lean_object* v_unused_3890_; 
v_unused_3890_ = lean_ctor_get(v_a_3873_, 0);
lean_dec(v_unused_3890_);
v___x_3876_ = v_a_3873_;
v_isShared_3877_ = v_isSharedCheck_3889_;
goto v_resetjp_3875_;
}
else
{
lean_inc(v_snd_3874_);
lean_dec(v_a_3873_);
v___x_3876_ = lean_box(0);
v_isShared_3877_ = v_isSharedCheck_3889_;
goto v_resetjp_3875_;
}
v_resetjp_3875_:
{
lean_object* v___x_3878_; lean_object* v___x_3879_; lean_object* v___x_3881_; 
v___x_3878_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__15));
v___x_3879_ = l_Nat_reprFast(v_val_3868_);
if (v_isShared_3871_ == 0)
{
lean_ctor_set_tag(v___x_3870_, 3);
lean_ctor_set(v___x_3870_, 0, v___x_3879_);
v___x_3881_ = v___x_3870_;
goto v_reusejp_3880_;
}
else
{
lean_object* v_reuseFailAlloc_3888_; 
v_reuseFailAlloc_3888_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3888_, 0, v___x_3879_);
v___x_3881_ = v_reuseFailAlloc_3888_;
goto v_reusejp_3880_;
}
v_reusejp_3880_:
{
lean_object* v___x_3883_; 
if (v_isShared_3877_ == 0)
{
lean_ctor_set(v___x_3876_, 1, v___x_3881_);
lean_ctor_set(v___x_3876_, 0, v___x_3878_);
v___x_3883_ = v___x_3876_;
goto v_reusejp_3882_;
}
else
{
lean_object* v_reuseFailAlloc_3887_; 
v_reuseFailAlloc_3887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3887_, 0, v___x_3878_);
lean_ctor_set(v_reuseFailAlloc_3887_, 1, v___x_3881_);
v___x_3883_ = v_reuseFailAlloc_3887_;
goto v_reusejp_3882_;
}
v_reusejp_3882_:
{
lean_object* v___x_3884_; lean_object* v___x_3885_; lean_object* v___x_3886_; 
v___x_3884_ = lean_box(0);
v___x_3885_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3885_, 0, v___x_3883_);
lean_ctor_set(v___x_3885_, 1, v___x_3884_);
v___x_3886_ = l_Lean_Json_mkObj(v___x_3885_);
lean_dec_ref_known(v___x_3885_, 2);
v_fst_3470_ = v___x_3886_;
v_snd_3471_ = v_snd_3874_;
goto v___jp_3469_;
}
}
}
}
else
{
lean_object* v_a_3891_; lean_object* v___x_3893_; uint8_t v_isShared_3894_; uint8_t v_isSharedCheck_3898_; 
lean_del_object(v___x_3870_);
lean_dec(v_val_3868_);
lean_dec_ref_known(v_e_3409_, 1);
v_a_3891_ = lean_ctor_get(v___x_3872_, 0);
v_isSharedCheck_3898_ = !lean_is_exclusive(v___x_3872_);
if (v_isSharedCheck_3898_ == 0)
{
v___x_3893_ = v___x_3872_;
v_isShared_3894_ = v_isSharedCheck_3898_;
goto v_resetjp_3892_;
}
else
{
lean_inc(v_a_3891_);
lean_dec(v___x_3872_);
v___x_3893_ = lean_box(0);
v_isShared_3894_ = v_isSharedCheck_3898_;
goto v_resetjp_3892_;
}
v_resetjp_3892_:
{
lean_object* v___x_3896_; 
if (v_isShared_3894_ == 0)
{
v___x_3896_ = v___x_3893_;
goto v_reusejp_3895_;
}
else
{
lean_object* v_reuseFailAlloc_3897_; 
v_reuseFailAlloc_3897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3897_, 0, v_a_3891_);
v___x_3896_ = v_reuseFailAlloc_3897_;
goto v_reusejp_3895_;
}
v_reusejp_3895_:
{
return v___x_3896_;
}
}
}
}
}
else
{
lean_object* v_val_3900_; lean_object* v___x_3902_; uint8_t v_isShared_3903_; uint8_t v_isSharedCheck_3930_; 
v_val_3900_ = lean_ctor_get(v_a_3867_, 0);
v_isSharedCheck_3930_ = !lean_is_exclusive(v_a_3867_);
if (v_isSharedCheck_3930_ == 0)
{
v___x_3902_ = v_a_3867_;
v_isShared_3903_ = v_isSharedCheck_3930_;
goto v_resetjp_3901_;
}
else
{
lean_inc(v_val_3900_);
lean_dec(v_a_3867_);
v___x_3902_ = lean_box(0);
v_isShared_3903_ = v_isSharedCheck_3930_;
goto v_resetjp_3901_;
}
v_resetjp_3901_:
{
lean_object* v___x_3904_; 
v___x_3904_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_3904_) == 0)
{
lean_object* v_a_3905_; lean_object* v_snd_3906_; lean_object* v___x_3908_; uint8_t v_isShared_3909_; uint8_t v_isSharedCheck_3920_; 
v_a_3905_ = lean_ctor_get(v___x_3904_, 0);
lean_inc(v_a_3905_);
lean_dec_ref_known(v___x_3904_, 1);
v_snd_3906_ = lean_ctor_get(v_a_3905_, 1);
v_isSharedCheck_3920_ = !lean_is_exclusive(v_a_3905_);
if (v_isSharedCheck_3920_ == 0)
{
lean_object* v_unused_3921_; 
v_unused_3921_ = lean_ctor_get(v_a_3905_, 0);
lean_dec(v_unused_3921_);
v___x_3908_ = v_a_3905_;
v_isShared_3909_ = v_isSharedCheck_3920_;
goto v_resetjp_3907_;
}
else
{
lean_inc(v_snd_3906_);
lean_dec(v_a_3905_);
v___x_3908_ = lean_box(0);
v_isShared_3909_ = v_isSharedCheck_3920_;
goto v_resetjp_3907_;
}
v_resetjp_3907_:
{
lean_object* v___x_3910_; lean_object* v___x_3912_; 
v___x_3910_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__16));
if (v_isShared_3903_ == 0)
{
lean_ctor_set_tag(v___x_3902_, 3);
v___x_3912_ = v___x_3902_;
goto v_reusejp_3911_;
}
else
{
lean_object* v_reuseFailAlloc_3919_; 
v_reuseFailAlloc_3919_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3919_, 0, v_val_3900_);
v___x_3912_ = v_reuseFailAlloc_3919_;
goto v_reusejp_3911_;
}
v_reusejp_3911_:
{
lean_object* v___x_3914_; 
if (v_isShared_3909_ == 0)
{
lean_ctor_set(v___x_3908_, 1, v___x_3912_);
lean_ctor_set(v___x_3908_, 0, v___x_3910_);
v___x_3914_ = v___x_3908_;
goto v_reusejp_3913_;
}
else
{
lean_object* v_reuseFailAlloc_3918_; 
v_reuseFailAlloc_3918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3918_, 0, v___x_3910_);
lean_ctor_set(v_reuseFailAlloc_3918_, 1, v___x_3912_);
v___x_3914_ = v_reuseFailAlloc_3918_;
goto v_reusejp_3913_;
}
v_reusejp_3913_:
{
lean_object* v___x_3915_; lean_object* v___x_3916_; lean_object* v___x_3917_; 
v___x_3915_ = lean_box(0);
v___x_3916_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3916_, 0, v___x_3914_);
lean_ctor_set(v___x_3916_, 1, v___x_3915_);
v___x_3917_ = l_Lean_Json_mkObj(v___x_3916_);
lean_dec_ref_known(v___x_3916_, 2);
v_fst_3470_ = v___x_3917_;
v_snd_3471_ = v_snd_3906_;
goto v___jp_3469_;
}
}
}
}
else
{
lean_object* v_a_3922_; lean_object* v___x_3924_; uint8_t v_isShared_3925_; uint8_t v_isSharedCheck_3929_; 
lean_del_object(v___x_3902_);
lean_dec_ref(v_val_3900_);
lean_dec_ref_known(v_e_3409_, 1);
v_a_3922_ = lean_ctor_get(v___x_3904_, 0);
v_isSharedCheck_3929_ = !lean_is_exclusive(v___x_3904_);
if (v_isSharedCheck_3929_ == 0)
{
v___x_3924_ = v___x_3904_;
v_isShared_3925_ = v_isSharedCheck_3929_;
goto v_resetjp_3923_;
}
else
{
lean_inc(v_a_3922_);
lean_dec(v___x_3904_);
v___x_3924_ = lean_box(0);
v_isShared_3925_ = v_isSharedCheck_3929_;
goto v_resetjp_3923_;
}
v_resetjp_3923_:
{
lean_object* v___x_3927_; 
if (v_isShared_3925_ == 0)
{
v___x_3927_ = v___x_3924_;
goto v_reusejp_3926_;
}
else
{
lean_object* v_reuseFailAlloc_3928_; 
v_reuseFailAlloc_3928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3928_, 0, v_a_3922_);
v___x_3927_ = v_reuseFailAlloc_3928_;
goto v_reusejp_3926_;
}
v_reusejp_3926_:
{
return v___x_3927_;
}
}
}
}
}
}
case 10:
{
lean_object* v_data_3931_; lean_object* v_expr_3932_; lean_object* v___x_3933_; 
v_data_3931_ = lean_ctor_get(v_e_3409_, 0);
v_expr_3932_ = lean_ctor_get(v_e_3409_, 1);
lean_inc_ref(v_expr_3932_);
v___x_3933_ = l_LeanExport_dumpExprAux(v_expr_3932_, v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_3933_) == 0)
{
lean_object* v_a_3934_; lean_object* v___x_3936_; uint8_t v_isShared_3937_; uint8_t v_isSharedCheck_3963_; 
v_a_3934_ = lean_ctor_get(v___x_3933_, 0);
v_isSharedCheck_3963_ = !lean_is_exclusive(v___x_3933_);
if (v_isSharedCheck_3963_ == 0)
{
v___x_3936_ = v___x_3933_;
v_isShared_3937_ = v_isSharedCheck_3963_;
goto v_resetjp_3935_;
}
else
{
lean_inc(v_a_3934_);
lean_dec(v___x_3933_);
v___x_3936_ = lean_box(0);
v_isShared_3937_ = v_isSharedCheck_3963_;
goto v_resetjp_3935_;
}
v_resetjp_3935_:
{
lean_object* v_fst_3938_; lean_object* v_snd_3939_; lean_object* v___x_3941_; uint8_t v_isShared_3942_; uint8_t v_isSharedCheck_3962_; 
v_fst_3938_ = lean_ctor_get(v_a_3934_, 0);
v_snd_3939_ = lean_ctor_get(v_a_3934_, 1);
v_isSharedCheck_3962_ = !lean_is_exclusive(v_a_3934_);
if (v_isSharedCheck_3962_ == 0)
{
v___x_3941_ = v_a_3934_;
v_isShared_3942_ = v_isSharedCheck_3962_;
goto v_resetjp_3940_;
}
else
{
lean_inc(v_snd_3939_);
lean_inc(v_fst_3938_);
lean_dec(v_a_3934_);
v___x_3941_ = lean_box(0);
v_isShared_3942_ = v_isSharedCheck_3962_;
goto v_resetjp_3940_;
}
v_resetjp_3940_:
{
lean_object* v___x_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3947_; 
v___x_3943_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__17));
v___x_3944_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__18));
lean_inc(v_data_3931_);
v___x_3945_ = l___private_LeanExport_Basic_0__Lean_KVMap_toJson(v_data_3931_);
if (v_isShared_3942_ == 0)
{
lean_ctor_set(v___x_3941_, 1, v___x_3945_);
lean_ctor_set(v___x_3941_, 0, v___x_3944_);
v___x_3947_ = v___x_3941_;
goto v_reusejp_3946_;
}
else
{
lean_object* v_reuseFailAlloc_3961_; 
v_reuseFailAlloc_3961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3961_, 0, v___x_3944_);
lean_ctor_set(v_reuseFailAlloc_3961_, 1, v___x_3945_);
v___x_3947_ = v_reuseFailAlloc_3961_;
goto v_reusejp_3946_;
}
v_reusejp_3946_:
{
lean_object* v___x_3948_; lean_object* v___x_3949_; lean_object* v___x_3951_; 
v___x_3948_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__19));
v___x_3949_ = l_Lean_JsonNumber_fromNat(v_fst_3938_);
if (v_isShared_3937_ == 0)
{
lean_ctor_set_tag(v___x_3936_, 2);
lean_ctor_set(v___x_3936_, 0, v___x_3949_);
v___x_3951_ = v___x_3936_;
goto v_reusejp_3950_;
}
else
{
lean_object* v_reuseFailAlloc_3960_; 
v_reuseFailAlloc_3960_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3960_, 0, v___x_3949_);
v___x_3951_ = v_reuseFailAlloc_3960_;
goto v_reusejp_3950_;
}
v_reusejp_3950_:
{
lean_object* v___x_3952_; lean_object* v___x_3953_; lean_object* v___x_3954_; lean_object* v___x_3955_; lean_object* v___x_3956_; lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; 
v___x_3952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3952_, 0, v___x_3948_);
lean_ctor_set(v___x_3952_, 1, v___x_3951_);
v___x_3953_ = lean_box(0);
v___x_3954_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3954_, 0, v___x_3952_);
lean_ctor_set(v___x_3954_, 1, v___x_3953_);
v___x_3955_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3955_, 0, v___x_3947_);
lean_ctor_set(v___x_3955_, 1, v___x_3954_);
v___x_3956_ = l_Lean_Json_mkObj(v___x_3955_);
lean_dec_ref_known(v___x_3955_, 2);
v___x_3957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3957_, 0, v___x_3943_);
lean_ctor_set(v___x_3957_, 1, v___x_3956_);
v___x_3958_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3958_, 0, v___x_3957_);
lean_ctor_set(v___x_3958_, 1, v___x_3953_);
v___x_3959_ = l_Lean_Json_mkObj(v___x_3958_);
lean_dec_ref_known(v___x_3958_, 2);
v_fst_3470_ = v___x_3959_;
v_snd_3471_ = v_snd_3939_;
goto v___jp_3469_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_3409_, 2);
return v___x_3933_;
}
}
case 11:
{
lean_object* v_typeName_3964_; lean_object* v_idx_3965_; lean_object* v_struct_3966_; lean_object* v___x_3967_; 
v_typeName_3964_ = lean_ctor_get(v_e_3409_, 0);
v_idx_3965_ = lean_ctor_get(v_e_3409_, 1);
v_struct_3966_ = lean_ctor_get(v_e_3409_, 2);
lean_inc(v_typeName_3964_);
v___x_3967_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_typeName_3964_, v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_3967_) == 0)
{
lean_object* v_a_3968_; lean_object* v___x_3970_; uint8_t v_isShared_3971_; uint8_t v_isSharedCheck_4019_; 
v_a_3968_ = lean_ctor_get(v___x_3967_, 0);
v_isSharedCheck_4019_ = !lean_is_exclusive(v___x_3967_);
if (v_isSharedCheck_4019_ == 0)
{
v___x_3970_ = v___x_3967_;
v_isShared_3971_ = v_isSharedCheck_4019_;
goto v_resetjp_3969_;
}
else
{
lean_inc(v_a_3968_);
lean_dec(v___x_3967_);
v___x_3970_ = lean_box(0);
v_isShared_3971_ = v_isSharedCheck_4019_;
goto v_resetjp_3969_;
}
v_resetjp_3969_:
{
lean_object* v_fst_3972_; lean_object* v_snd_3973_; lean_object* v___x_3975_; uint8_t v_isShared_3976_; uint8_t v_isSharedCheck_4018_; 
v_fst_3972_ = lean_ctor_get(v_a_3968_, 0);
v_snd_3973_ = lean_ctor_get(v_a_3968_, 1);
v_isSharedCheck_4018_ = !lean_is_exclusive(v_a_3968_);
if (v_isSharedCheck_4018_ == 0)
{
v___x_3975_ = v_a_3968_;
v_isShared_3976_ = v_isSharedCheck_4018_;
goto v_resetjp_3974_;
}
else
{
lean_inc(v_snd_3973_);
lean_inc(v_fst_3972_);
lean_dec(v_a_3968_);
v___x_3975_ = lean_box(0);
v_isShared_3976_ = v_isSharedCheck_4018_;
goto v_resetjp_3974_;
}
v_resetjp_3974_:
{
lean_object* v___x_3977_; 
lean_inc_ref(v_struct_3966_);
v___x_3977_ = l_LeanExport_dumpExprAux(v_struct_3966_, v_a_3410_, v_snd_3973_);
if (lean_obj_tag(v___x_3977_) == 0)
{
lean_object* v_a_3978_; lean_object* v___x_3980_; uint8_t v_isShared_3981_; uint8_t v_isSharedCheck_4017_; 
v_a_3978_ = lean_ctor_get(v___x_3977_, 0);
v_isSharedCheck_4017_ = !lean_is_exclusive(v___x_3977_);
if (v_isSharedCheck_4017_ == 0)
{
v___x_3980_ = v___x_3977_;
v_isShared_3981_ = v_isSharedCheck_4017_;
goto v_resetjp_3979_;
}
else
{
lean_inc(v_a_3978_);
lean_dec(v___x_3977_);
v___x_3980_ = lean_box(0);
v_isShared_3981_ = v_isSharedCheck_4017_;
goto v_resetjp_3979_;
}
v_resetjp_3979_:
{
lean_object* v_fst_3982_; lean_object* v_snd_3983_; lean_object* v___x_3985_; uint8_t v_isShared_3986_; uint8_t v_isSharedCheck_4016_; 
v_fst_3982_ = lean_ctor_get(v_a_3978_, 0);
v_snd_3983_ = lean_ctor_get(v_a_3978_, 1);
v_isSharedCheck_4016_ = !lean_is_exclusive(v_a_3978_);
if (v_isSharedCheck_4016_ == 0)
{
v___x_3985_ = v_a_3978_;
v_isShared_3986_ = v_isSharedCheck_4016_;
goto v_resetjp_3984_;
}
else
{
lean_inc(v_snd_3983_);
lean_inc(v_fst_3982_);
lean_dec(v_a_3978_);
v___x_3985_ = lean_box(0);
v_isShared_3986_ = v_isSharedCheck_4016_;
goto v_resetjp_3984_;
}
v_resetjp_3984_:
{
lean_object* v___x_3987_; lean_object* v___x_3988_; lean_object* v___x_3989_; lean_object* v___x_3991_; 
v___x_3987_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__20));
v___x_3988_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__21));
v___x_3989_ = l_Lean_JsonNumber_fromNat(v_fst_3972_);
if (v_isShared_3981_ == 0)
{
lean_ctor_set_tag(v___x_3980_, 2);
lean_ctor_set(v___x_3980_, 0, v___x_3989_);
v___x_3991_ = v___x_3980_;
goto v_reusejp_3990_;
}
else
{
lean_object* v_reuseFailAlloc_4015_; 
v_reuseFailAlloc_4015_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4015_, 0, v___x_3989_);
v___x_3991_ = v_reuseFailAlloc_4015_;
goto v_reusejp_3990_;
}
v_reusejp_3990_:
{
lean_object* v___x_3993_; 
if (v_isShared_3986_ == 0)
{
lean_ctor_set(v___x_3985_, 1, v___x_3991_);
lean_ctor_set(v___x_3985_, 0, v___x_3988_);
v___x_3993_ = v___x_3985_;
goto v_reusejp_3992_;
}
else
{
lean_object* v_reuseFailAlloc_4014_; 
v_reuseFailAlloc_4014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4014_, 0, v___x_3988_);
lean_ctor_set(v_reuseFailAlloc_4014_, 1, v___x_3991_);
v___x_3993_ = v_reuseFailAlloc_4014_;
goto v_reusejp_3992_;
}
v_reusejp_3992_:
{
lean_object* v___x_3994_; lean_object* v___x_3995_; lean_object* v___x_3997_; 
v___x_3994_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__22));
lean_inc(v_idx_3965_);
v___x_3995_ = l_Lean_JsonNumber_fromNat(v_idx_3965_);
if (v_isShared_3971_ == 0)
{
lean_ctor_set_tag(v___x_3970_, 2);
lean_ctor_set(v___x_3970_, 0, v___x_3995_);
v___x_3997_ = v___x_3970_;
goto v_reusejp_3996_;
}
else
{
lean_object* v_reuseFailAlloc_4013_; 
v_reuseFailAlloc_4013_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4013_, 0, v___x_3995_);
v___x_3997_ = v_reuseFailAlloc_4013_;
goto v_reusejp_3996_;
}
v_reusejp_3996_:
{
lean_object* v___x_3999_; 
if (v_isShared_3976_ == 0)
{
lean_ctor_set(v___x_3975_, 1, v___x_3997_);
lean_ctor_set(v___x_3975_, 0, v___x_3994_);
v___x_3999_ = v___x_3975_;
goto v_reusejp_3998_;
}
else
{
lean_object* v_reuseFailAlloc_4012_; 
v_reuseFailAlloc_4012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4012_, 0, v___x_3994_);
lean_ctor_set(v_reuseFailAlloc_4012_, 1, v___x_3997_);
v___x_3999_ = v_reuseFailAlloc_4012_;
goto v_reusejp_3998_;
}
v_reusejp_3998_:
{
lean_object* v___x_4000_; lean_object* v___x_4001_; lean_object* v___x_4002_; lean_object* v___x_4003_; lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; lean_object* v___x_4010_; lean_object* v___x_4011_; 
v___x_4000_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__23));
v___x_4001_ = l_Lean_JsonNumber_fromNat(v_fst_3982_);
v___x_4002_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4002_, 0, v___x_4001_);
v___x_4003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4003_, 0, v___x_4000_);
lean_ctor_set(v___x_4003_, 1, v___x_4002_);
v___x_4004_ = lean_box(0);
v___x_4005_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4005_, 0, v___x_4003_);
lean_ctor_set(v___x_4005_, 1, v___x_4004_);
v___x_4006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4006_, 0, v___x_3999_);
lean_ctor_set(v___x_4006_, 1, v___x_4005_);
v___x_4007_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4007_, 0, v___x_3993_);
lean_ctor_set(v___x_4007_, 1, v___x_4006_);
v___x_4008_ = l_Lean_Json_mkObj(v___x_4007_);
lean_dec_ref_known(v___x_4007_, 2);
v___x_4009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4009_, 0, v___x_3987_);
lean_ctor_set(v___x_4009_, 1, v___x_4008_);
v___x_4010_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4010_, 0, v___x_4009_);
lean_ctor_set(v___x_4010_, 1, v___x_4004_);
v___x_4011_ = l_Lean_Json_mkObj(v___x_4010_);
lean_dec_ref_known(v___x_4010_, 2);
v_fst_3470_ = v___x_4011_;
v_snd_3471_ = v_snd_3983_;
goto v___jp_3469_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3975_);
lean_dec(v_fst_3972_);
lean_del_object(v___x_3970_);
lean_dec_ref_known(v_e_3409_, 3);
return v___x_3977_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3409_, 3);
return v___x_3967_;
}
}
default: 
{
lean_object* v___x_4020_; lean_object* v___x_4021_; 
v___x_4020_ = lean_obj_once(&l_LeanExport_dumpExprAux___closed__26, &l_LeanExport_dumpExprAux___closed__26_once, _init_l_LeanExport_dumpExprAux___closed__26);
v___x_4021_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_4020_, v_a_3410_, v_a_3411_);
if (lean_obj_tag(v___x_4021_) == 0)
{
lean_object* v_a_4022_; lean_object* v_fst_4023_; lean_object* v_snd_4024_; 
v_a_4022_ = lean_ctor_get(v___x_4021_, 0);
lean_inc(v_a_4022_);
lean_dec_ref_known(v___x_4021_, 1);
v_fst_4023_ = lean_ctor_get(v_a_4022_, 0);
lean_inc(v_fst_4023_);
v_snd_4024_ = lean_ctor_get(v_a_4022_, 1);
lean_inc(v_snd_4024_);
lean_dec(v_a_4022_);
v_fst_3470_ = v_fst_4023_;
v_snd_3471_ = v_snd_4024_;
goto v___jp_3469_;
}
else
{
lean_object* v_a_4025_; lean_object* v___x_4027_; uint8_t v_isShared_4028_; uint8_t v_isSharedCheck_4032_; 
lean_dec_ref(v_e_3409_);
v_a_4025_ = lean_ctor_get(v___x_4021_, 0);
v_isSharedCheck_4032_ = !lean_is_exclusive(v___x_4021_);
if (v_isSharedCheck_4032_ == 0)
{
v___x_4027_ = v___x_4021_;
v_isShared_4028_ = v_isSharedCheck_4032_;
goto v_resetjp_4026_;
}
else
{
lean_inc(v_a_4025_);
lean_dec(v___x_4021_);
v___x_4027_ = lean_box(0);
v_isShared_4028_ = v_isSharedCheck_4032_;
goto v_resetjp_4026_;
}
v_resetjp_4026_:
{
lean_object* v___x_4030_; 
if (v_isShared_4028_ == 0)
{
v___x_4030_ = v___x_4027_;
goto v_reusejp_4029_;
}
else
{
lean_object* v_reuseFailAlloc_4031_; 
v_reuseFailAlloc_4031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4031_, 0, v_a_4025_);
v___x_4030_ = v_reuseFailAlloc_4031_;
goto v_reusejp_4029_;
}
v_reusejp_4029_:
{
return v___x_4030_;
}
}
}
}
}
v___jp_3433_:
{
lean_object* v_size_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; 
v_size_3444_ = lean_ctor_get(v_visitedExprs_3437_, 0);
lean_inc_n(v_size_3444_, 2);
v___x_3445_ = l_Lean_JsonNumber_fromNat(v_size_3444_);
v___x_3446_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3446_, 0, v___x_3445_);
v___x_3447_ = l_Lean_Json_setObjVal_x21(v_fst_3434_, v___x_3432_, v___x_3446_);
v___x_3448_ = l_Lean_Json_compress(v___x_3447_);
v___x_3449_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_3448_);
if (lean_obj_tag(v___x_3449_) == 0)
{
lean_object* v___x_3451_; uint8_t v_isShared_3452_; uint8_t v_isSharedCheck_3459_; 
v_isSharedCheck_3459_ = !lean_is_exclusive(v___x_3449_);
if (v_isSharedCheck_3459_ == 0)
{
lean_object* v_unused_3460_; 
v_unused_3460_ = lean_ctor_get(v___x_3449_, 0);
lean_dec(v_unused_3460_);
v___x_3451_ = v___x_3449_;
v_isShared_3452_ = v_isSharedCheck_3459_;
goto v_resetjp_3450_;
}
else
{
lean_dec(v___x_3449_);
v___x_3451_ = lean_box(0);
v_isShared_3452_ = v_isSharedCheck_3459_;
goto v_resetjp_3450_;
}
v_resetjp_3450_:
{
lean_object* v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3457_; 
lean_inc(v_size_3444_);
v___x_3453_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_visitedExprs_3437_, v_e_3409_, v_size_3444_);
v___x_3454_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_3454_, 0, v_visitedNames_3435_);
lean_ctor_set(v___x_3454_, 1, v_visitedLevels_3436_);
lean_ctor_set(v___x_3454_, 2, v___x_3453_);
lean_ctor_set(v___x_3454_, 3, v_visitedConstants_3438_);
lean_ctor_set(v___x_3454_, 4, v_noMDataExprs_3439_);
lean_ctor_set(v___x_3454_, 5, v_recursorMap_3443_);
lean_ctor_set_uint8(v___x_3454_, sizeof(void*)*6, v_exportMData_3440_);
lean_ctor_set_uint8(v___x_3454_, sizeof(void*)*6 + 1, v_exportUnsafe_3441_);
lean_ctor_set_uint8(v___x_3454_, sizeof(void*)*6 + 2, v_ignoreMissing_3442_);
v___x_3455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3455_, 0, v_size_3444_);
lean_ctor_set(v___x_3455_, 1, v___x_3454_);
if (v_isShared_3452_ == 0)
{
lean_ctor_set(v___x_3451_, 0, v___x_3455_);
v___x_3457_ = v___x_3451_;
goto v_reusejp_3456_;
}
else
{
lean_object* v_reuseFailAlloc_3458_; 
v_reuseFailAlloc_3458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3458_, 0, v___x_3455_);
v___x_3457_ = v_reuseFailAlloc_3458_;
goto v_reusejp_3456_;
}
v_reusejp_3456_:
{
return v___x_3457_;
}
}
}
else
{
lean_object* v_a_3461_; lean_object* v___x_3463_; uint8_t v_isShared_3464_; uint8_t v_isSharedCheck_3468_; 
lean_dec(v_size_3444_);
lean_dec(v_recursorMap_3443_);
lean_dec_ref(v_noMDataExprs_3439_);
lean_dec_ref(v_visitedConstants_3438_);
lean_dec_ref(v_visitedExprs_3437_);
lean_dec_ref(v_visitedLevels_3436_);
lean_dec_ref(v_visitedNames_3435_);
lean_dec_ref(v_e_3409_);
v_a_3461_ = lean_ctor_get(v___x_3449_, 0);
v_isSharedCheck_3468_ = !lean_is_exclusive(v___x_3449_);
if (v_isSharedCheck_3468_ == 0)
{
v___x_3463_ = v___x_3449_;
v_isShared_3464_ = v_isSharedCheck_3468_;
goto v_resetjp_3462_;
}
else
{
lean_inc(v_a_3461_);
lean_dec(v___x_3449_);
v___x_3463_ = lean_box(0);
v_isShared_3464_ = v_isSharedCheck_3468_;
goto v_resetjp_3462_;
}
v_resetjp_3462_:
{
lean_object* v___x_3466_; 
if (v_isShared_3464_ == 0)
{
v___x_3466_ = v___x_3463_;
goto v_reusejp_3465_;
}
else
{
lean_object* v_reuseFailAlloc_3467_; 
v_reuseFailAlloc_3467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3467_, 0, v_a_3461_);
v___x_3466_ = v_reuseFailAlloc_3467_;
goto v_reusejp_3465_;
}
v_reusejp_3465_:
{
return v___x_3466_;
}
}
}
}
v___jp_3469_:
{
lean_object* v_visitedNames_3472_; lean_object* v_visitedLevels_3473_; lean_object* v_visitedExprs_3474_; lean_object* v_visitedConstants_3475_; lean_object* v_noMDataExprs_3476_; uint8_t v_exportMData_3477_; uint8_t v_exportUnsafe_3478_; uint8_t v_ignoreMissing_3479_; lean_object* v_recursorMap_3480_; 
v_visitedNames_3472_ = lean_ctor_get(v_snd_3471_, 0);
lean_inc_ref(v_visitedNames_3472_);
v_visitedLevels_3473_ = lean_ctor_get(v_snd_3471_, 1);
lean_inc_ref(v_visitedLevels_3473_);
v_visitedExprs_3474_ = lean_ctor_get(v_snd_3471_, 2);
lean_inc_ref(v_visitedExprs_3474_);
v_visitedConstants_3475_ = lean_ctor_get(v_snd_3471_, 3);
lean_inc_ref(v_visitedConstants_3475_);
v_noMDataExprs_3476_ = lean_ctor_get(v_snd_3471_, 4);
lean_inc_ref(v_noMDataExprs_3476_);
v_exportMData_3477_ = lean_ctor_get_uint8(v_snd_3471_, sizeof(void*)*6);
v_exportUnsafe_3478_ = lean_ctor_get_uint8(v_snd_3471_, sizeof(void*)*6 + 1);
v_ignoreMissing_3479_ = lean_ctor_get_uint8(v_snd_3471_, sizeof(void*)*6 + 2);
v_recursorMap_3480_ = lean_ctor_get(v_snd_3471_, 5);
lean_inc(v_recursorMap_3480_);
lean_dec_ref(v_snd_3471_);
v_fst_3434_ = v_fst_3470_;
v_visitedNames_3435_ = v_visitedNames_3472_;
v_visitedLevels_3436_ = v_visitedLevels_3473_;
v_visitedExprs_3437_ = v_visitedExprs_3474_;
v_visitedConstants_3438_ = v_visitedConstants_3475_;
v_noMDataExprs_3439_ = v_noMDataExprs_3476_;
v_exportMData_3440_ = v_exportMData_3477_;
v_exportUnsafe_3441_ = v_exportUnsafe_3478_;
v_ignoreMissing_3442_ = v_ignoreMissing_3479_;
v_recursorMap_3443_ = v_recursorMap_3480_;
goto v___jp_3433_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object* v_e_4033_, lean_object* v_a_4034_, lean_object* v_a_4035_){
_start:
{
uint8_t v_exportMData_4037_; 
v_exportMData_4037_ = lean_ctor_get_uint8(v_a_4035_, sizeof(void*)*6);
if (v_exportMData_4037_ == 0)
{
lean_object* v_visitedNames_4038_; lean_object* v_visitedLevels_4039_; lean_object* v_visitedExprs_4040_; lean_object* v_visitedConstants_4041_; uint8_t v_exportUnsafe_4042_; uint8_t v_ignoreMissing_4043_; lean_object* v_recursorMap_4044_; lean_object* v___x_4046_; uint8_t v_isShared_4047_; uint8_t v_isSharedCheck_4065_; 
v_visitedNames_4038_ = lean_ctor_get(v_a_4035_, 0);
v_visitedLevels_4039_ = lean_ctor_get(v_a_4035_, 1);
v_visitedExprs_4040_ = lean_ctor_get(v_a_4035_, 2);
v_visitedConstants_4041_ = lean_ctor_get(v_a_4035_, 3);
v_exportUnsafe_4042_ = lean_ctor_get_uint8(v_a_4035_, sizeof(void*)*6 + 1);
v_ignoreMissing_4043_ = lean_ctor_get_uint8(v_a_4035_, sizeof(void*)*6 + 2);
v_recursorMap_4044_ = lean_ctor_get(v_a_4035_, 5);
v_isSharedCheck_4065_ = !lean_is_exclusive(v_a_4035_);
if (v_isSharedCheck_4065_ == 0)
{
lean_object* v_unused_4066_; 
v_unused_4066_ = lean_ctor_get(v_a_4035_, 4);
lean_dec(v_unused_4066_);
v___x_4046_ = v_a_4035_;
v_isShared_4047_ = v_isSharedCheck_4065_;
goto v_resetjp_4045_;
}
else
{
lean_inc(v_recursorMap_4044_);
lean_inc(v_visitedConstants_4041_);
lean_inc(v_visitedExprs_4040_);
lean_inc(v_visitedLevels_4039_);
lean_inc(v_visitedNames_4038_);
lean_dec(v_a_4035_);
v___x_4046_ = lean_box(0);
v_isShared_4047_ = v_isSharedCheck_4065_;
goto v_resetjp_4045_;
}
v_resetjp_4045_:
{
lean_object* v___x_4048_; lean_object* v___x_4050_; 
v___x_4048_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_4047_ == 0)
{
lean_ctor_set(v___x_4046_, 4, v___x_4048_);
v___x_4050_ = v___x_4046_;
goto v_reusejp_4049_;
}
else
{
lean_object* v_reuseFailAlloc_4064_; 
v_reuseFailAlloc_4064_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4064_, 0, v_visitedNames_4038_);
lean_ctor_set(v_reuseFailAlloc_4064_, 1, v_visitedLevels_4039_);
lean_ctor_set(v_reuseFailAlloc_4064_, 2, v_visitedExprs_4040_);
lean_ctor_set(v_reuseFailAlloc_4064_, 3, v_visitedConstants_4041_);
lean_ctor_set(v_reuseFailAlloc_4064_, 4, v___x_4048_);
lean_ctor_set(v_reuseFailAlloc_4064_, 5, v_recursorMap_4044_);
lean_ctor_set_uint8(v_reuseFailAlloc_4064_, sizeof(void*)*6, v_exportMData_4037_);
lean_ctor_set_uint8(v_reuseFailAlloc_4064_, sizeof(void*)*6 + 1, v_exportUnsafe_4042_);
lean_ctor_set_uint8(v_reuseFailAlloc_4064_, sizeof(void*)*6 + 2, v_ignoreMissing_4043_);
v___x_4050_ = v_reuseFailAlloc_4064_;
goto v_reusejp_4049_;
}
v_reusejp_4049_:
{
lean_object* v___x_4051_; 
v___x_4051_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_4033_, v_a_4034_, v___x_4050_);
if (lean_obj_tag(v___x_4051_) == 0)
{
lean_object* v_a_4052_; lean_object* v_fst_4053_; lean_object* v_snd_4054_; lean_object* v___x_4055_; 
v_a_4052_ = lean_ctor_get(v___x_4051_, 0);
lean_inc(v_a_4052_);
lean_dec_ref_known(v___x_4051_, 1);
v_fst_4053_ = lean_ctor_get(v_a_4052_, 0);
lean_inc(v_fst_4053_);
v_snd_4054_ = lean_ctor_get(v_a_4052_, 1);
lean_inc(v_snd_4054_);
lean_dec(v_a_4052_);
v___x_4055_ = l_LeanExport_dumpExprAux(v_fst_4053_, v_a_4034_, v_snd_4054_);
return v___x_4055_;
}
else
{
lean_object* v_a_4056_; lean_object* v___x_4058_; uint8_t v_isShared_4059_; uint8_t v_isSharedCheck_4063_; 
v_a_4056_ = lean_ctor_get(v___x_4051_, 0);
v_isSharedCheck_4063_ = !lean_is_exclusive(v___x_4051_);
if (v_isSharedCheck_4063_ == 0)
{
v___x_4058_ = v___x_4051_;
v_isShared_4059_ = v_isSharedCheck_4063_;
goto v_resetjp_4057_;
}
else
{
lean_inc(v_a_4056_);
lean_dec(v___x_4051_);
v___x_4058_ = lean_box(0);
v_isShared_4059_ = v_isSharedCheck_4063_;
goto v_resetjp_4057_;
}
v_resetjp_4057_:
{
lean_object* v___x_4061_; 
if (v_isShared_4059_ == 0)
{
v___x_4061_ = v___x_4058_;
goto v_reusejp_4060_;
}
else
{
lean_object* v_reuseFailAlloc_4062_; 
v_reuseFailAlloc_4062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4062_, 0, v_a_4056_);
v___x_4061_ = v_reuseFailAlloc_4062_;
goto v_reusejp_4060_;
}
v_reusejp_4060_:
{
return v___x_4061_;
}
}
}
}
}
}
else
{
lean_object* v___x_4067_; 
v___x_4067_ = l_LeanExport_dumpExprAux(v_e_4033_, v_a_4034_, v_a_4035_);
return v___x_4067_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(size_t v_sz_4081_, size_t v_i_4082_, lean_object* v_bs_4083_, lean_object* v___y_4084_, lean_object* v___y_4085_){
_start:
{
uint8_t v___x_4087_; 
v___x_4087_ = lean_usize_dec_lt(v_i_4082_, v_sz_4081_);
if (v___x_4087_ == 0)
{
lean_object* v___x_4088_; lean_object* v___x_4089_; 
v___x_4088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4088_, 0, v_bs_4083_);
lean_ctor_set(v___x_4088_, 1, v___y_4085_);
v___x_4089_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4089_, 0, v___x_4088_);
return v___x_4089_;
}
else
{
lean_object* v_v_4090_; lean_object* v_toConstantVal_4091_; lean_object* v_numParams_4092_; lean_object* v_numIndices_4093_; lean_object* v_all_4094_; lean_object* v_ctors_4095_; lean_object* v_numNested_4096_; uint8_t v_isRec_4097_; uint8_t v_isUnsafe_4098_; uint8_t v_isImpredicative_4099_; uint8_t v_isK_4100_; uint8_t v_hasProjections_4101_; uint8_t v_hasEta_4102_; uint8_t v_hasLargeElim_4103_; lean_object* v_name_4104_; lean_object* v_levelParams_4105_; lean_object* v_type_4106_; lean_object* v___x_4107_; lean_object* v_bs_x27_4108_; lean_object* v___x_4109_; 
v_v_4090_ = lean_array_uget_borrowed(v_bs_4083_, v_i_4082_);
v_toConstantVal_4091_ = lean_ctor_get(v_v_4090_, 0);
v_numParams_4092_ = lean_ctor_get(v_v_4090_, 1);
lean_inc(v_numParams_4092_);
v_numIndices_4093_ = lean_ctor_get(v_v_4090_, 2);
lean_inc(v_numIndices_4093_);
v_all_4094_ = lean_ctor_get(v_v_4090_, 3);
lean_inc(v_all_4094_);
v_ctors_4095_ = lean_ctor_get(v_v_4090_, 4);
lean_inc(v_ctors_4095_);
v_numNested_4096_ = lean_ctor_get(v_v_4090_, 5);
lean_inc(v_numNested_4096_);
v_isRec_4097_ = lean_ctor_get_uint8(v_v_4090_, sizeof(void*)*6);
v_isUnsafe_4098_ = lean_ctor_get_uint8(v_v_4090_, sizeof(void*)*6 + 1);
v_isImpredicative_4099_ = lean_ctor_get_uint8(v_v_4090_, sizeof(void*)*6 + 2);
v_isK_4100_ = lean_ctor_get_uint8(v_v_4090_, sizeof(void*)*6 + 3);
v_hasProjections_4101_ = lean_ctor_get_uint8(v_v_4090_, sizeof(void*)*6 + 4);
v_hasEta_4102_ = lean_ctor_get_uint8(v_v_4090_, sizeof(void*)*6 + 5);
v_hasLargeElim_4103_ = lean_ctor_get_uint8(v_v_4090_, sizeof(void*)*6 + 6);
v_name_4104_ = lean_ctor_get(v_toConstantVal_4091_, 0);
lean_inc(v_name_4104_);
v_levelParams_4105_ = lean_ctor_get(v_toConstantVal_4091_, 1);
lean_inc(v_levelParams_4105_);
v_type_4106_ = lean_ctor_get(v_toConstantVal_4091_, 2);
lean_inc_ref(v_type_4106_);
v___x_4107_ = lean_unsigned_to_nat(0u);
v_bs_x27_4108_ = lean_array_uset(v_bs_4083_, v_i_4082_, v___x_4107_);
v___x_4109_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4104_, v___y_4084_, v___y_4085_);
if (lean_obj_tag(v___x_4109_) == 0)
{
lean_object* v_a_4110_; lean_object* v_fst_4111_; lean_object* v_snd_4112_; lean_object* v___x_4114_; uint8_t v_isShared_4115_; uint8_t v_isSharedCheck_4258_; 
v_a_4110_ = lean_ctor_get(v___x_4109_, 0);
lean_inc(v_a_4110_);
lean_dec_ref_known(v___x_4109_, 1);
v_fst_4111_ = lean_ctor_get(v_a_4110_, 0);
v_snd_4112_ = lean_ctor_get(v_a_4110_, 1);
v_isSharedCheck_4258_ = !lean_is_exclusive(v_a_4110_);
if (v_isSharedCheck_4258_ == 0)
{
v___x_4114_ = v_a_4110_;
v_isShared_4115_ = v_isSharedCheck_4258_;
goto v_resetjp_4113_;
}
else
{
lean_inc(v_snd_4112_);
lean_inc(v_fst_4111_);
lean_dec(v_a_4110_);
v___x_4114_ = lean_box(0);
v_isShared_4115_ = v_isSharedCheck_4258_;
goto v_resetjp_4113_;
}
v_resetjp_4113_:
{
lean_object* v___x_4116_; 
v___x_4116_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4105_, v___y_4084_, v_snd_4112_);
if (lean_obj_tag(v___x_4116_) == 0)
{
lean_object* v_a_4117_; lean_object* v_fst_4118_; lean_object* v_snd_4119_; lean_object* v___x_4121_; uint8_t v_isShared_4122_; uint8_t v_isSharedCheck_4249_; 
v_a_4117_ = lean_ctor_get(v___x_4116_, 0);
lean_inc(v_a_4117_);
lean_dec_ref_known(v___x_4116_, 1);
v_fst_4118_ = lean_ctor_get(v_a_4117_, 0);
v_snd_4119_ = lean_ctor_get(v_a_4117_, 1);
v_isSharedCheck_4249_ = !lean_is_exclusive(v_a_4117_);
if (v_isSharedCheck_4249_ == 0)
{
v___x_4121_ = v_a_4117_;
v_isShared_4122_ = v_isSharedCheck_4249_;
goto v_resetjp_4120_;
}
else
{
lean_inc(v_snd_4119_);
lean_inc(v_fst_4118_);
lean_dec(v_a_4117_);
v___x_4121_ = lean_box(0);
v_isShared_4122_ = v_isSharedCheck_4249_;
goto v_resetjp_4120_;
}
v_resetjp_4120_:
{
lean_object* v___x_4123_; 
v___x_4123_ = l_LeanExport_dumpExpr(v_type_4106_, v___y_4084_, v_snd_4119_);
if (lean_obj_tag(v___x_4123_) == 0)
{
lean_object* v_a_4124_; lean_object* v_fst_4125_; lean_object* v_snd_4126_; lean_object* v___x_4128_; uint8_t v_isShared_4129_; uint8_t v_isSharedCheck_4240_; 
v_a_4124_ = lean_ctor_get(v___x_4123_, 0);
lean_inc(v_a_4124_);
lean_dec_ref_known(v___x_4123_, 1);
v_fst_4125_ = lean_ctor_get(v_a_4124_, 0);
v_snd_4126_ = lean_ctor_get(v_a_4124_, 1);
v_isSharedCheck_4240_ = !lean_is_exclusive(v_a_4124_);
if (v_isSharedCheck_4240_ == 0)
{
v___x_4128_ = v_a_4124_;
v_isShared_4129_ = v_isSharedCheck_4240_;
goto v_resetjp_4127_;
}
else
{
lean_inc(v_snd_4126_);
lean_inc(v_fst_4125_);
lean_dec(v_a_4124_);
v___x_4128_ = lean_box(0);
v_isShared_4129_ = v_isSharedCheck_4240_;
goto v_resetjp_4127_;
}
v_resetjp_4127_:
{
lean_object* v___x_4130_; 
v___x_4130_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4094_, v___y_4084_, v_snd_4126_);
if (lean_obj_tag(v___x_4130_) == 0)
{
lean_object* v_a_4131_; lean_object* v_fst_4132_; lean_object* v_snd_4133_; lean_object* v___x_4135_; uint8_t v_isShared_4136_; uint8_t v_isSharedCheck_4231_; 
v_a_4131_ = lean_ctor_get(v___x_4130_, 0);
lean_inc(v_a_4131_);
lean_dec_ref_known(v___x_4130_, 1);
v_fst_4132_ = lean_ctor_get(v_a_4131_, 0);
v_snd_4133_ = lean_ctor_get(v_a_4131_, 1);
v_isSharedCheck_4231_ = !lean_is_exclusive(v_a_4131_);
if (v_isSharedCheck_4231_ == 0)
{
v___x_4135_ = v_a_4131_;
v_isShared_4136_ = v_isSharedCheck_4231_;
goto v_resetjp_4134_;
}
else
{
lean_inc(v_snd_4133_);
lean_inc(v_fst_4132_);
lean_dec(v_a_4131_);
v___x_4135_ = lean_box(0);
v_isShared_4136_ = v_isSharedCheck_4231_;
goto v_resetjp_4134_;
}
v_resetjp_4134_:
{
lean_object* v___x_4137_; 
v___x_4137_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_ctors_4095_, v___y_4084_, v_snd_4133_);
if (lean_obj_tag(v___x_4137_) == 0)
{
lean_object* v_a_4138_; lean_object* v_fst_4139_; lean_object* v_snd_4140_; lean_object* v___x_4142_; uint8_t v_isShared_4143_; uint8_t v_isSharedCheck_4222_; 
v_a_4138_ = lean_ctor_get(v___x_4137_, 0);
lean_inc(v_a_4138_);
lean_dec_ref_known(v___x_4137_, 1);
v_fst_4139_ = lean_ctor_get(v_a_4138_, 0);
v_snd_4140_ = lean_ctor_get(v_a_4138_, 1);
v_isSharedCheck_4222_ = !lean_is_exclusive(v_a_4138_);
if (v_isSharedCheck_4222_ == 0)
{
v___x_4142_ = v_a_4138_;
v_isShared_4143_ = v_isSharedCheck_4222_;
goto v_resetjp_4141_;
}
else
{
lean_inc(v_snd_4140_);
lean_inc(v_fst_4139_);
lean_dec(v_a_4138_);
v___x_4142_ = lean_box(0);
v_isShared_4143_ = v_isSharedCheck_4222_;
goto v_resetjp_4141_;
}
v_resetjp_4141_:
{
lean_object* v___x_4144_; lean_object* v___x_4145_; lean_object* v___x_4146_; lean_object* v___x_4148_; 
v___x_4144_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4145_ = l_Lean_JsonNumber_fromNat(v_fst_4111_);
v___x_4146_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4146_, 0, v___x_4145_);
if (v_isShared_4143_ == 0)
{
lean_ctor_set(v___x_4142_, 1, v___x_4146_);
lean_ctor_set(v___x_4142_, 0, v___x_4144_);
v___x_4148_ = v___x_4142_;
goto v_reusejp_4147_;
}
else
{
lean_object* v_reuseFailAlloc_4221_; 
v_reuseFailAlloc_4221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4221_, 0, v___x_4144_);
lean_ctor_set(v_reuseFailAlloc_4221_, 1, v___x_4146_);
v___x_4148_ = v_reuseFailAlloc_4221_;
goto v_reusejp_4147_;
}
v_reusejp_4147_:
{
lean_object* v___x_4149_; lean_object* v___x_4151_; 
v___x_4149_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4136_ == 0)
{
lean_ctor_set(v___x_4135_, 1, v_fst_4118_);
lean_ctor_set(v___x_4135_, 0, v___x_4149_);
v___x_4151_ = v___x_4135_;
goto v_reusejp_4150_;
}
else
{
lean_object* v_reuseFailAlloc_4220_; 
v_reuseFailAlloc_4220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4220_, 0, v___x_4149_);
lean_ctor_set(v_reuseFailAlloc_4220_, 1, v_fst_4118_);
v___x_4151_ = v_reuseFailAlloc_4220_;
goto v_reusejp_4150_;
}
v_reusejp_4150_:
{
lean_object* v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; lean_object* v___x_4156_; 
v___x_4152_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4153_ = l_Lean_JsonNumber_fromNat(v_fst_4125_);
v___x_4154_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4154_, 0, v___x_4153_);
if (v_isShared_4129_ == 0)
{
lean_ctor_set(v___x_4128_, 1, v___x_4154_);
lean_ctor_set(v___x_4128_, 0, v___x_4152_);
v___x_4156_ = v___x_4128_;
goto v_reusejp_4155_;
}
else
{
lean_object* v_reuseFailAlloc_4219_; 
v_reuseFailAlloc_4219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4219_, 0, v___x_4152_);
lean_ctor_set(v_reuseFailAlloc_4219_, 1, v___x_4154_);
v___x_4156_ = v_reuseFailAlloc_4219_;
goto v_reusejp_4155_;
}
v_reusejp_4155_:
{
lean_object* v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; lean_object* v___x_4161_; 
v___x_4157_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4));
v___x_4158_ = l_Lean_JsonNumber_fromNat(v_numParams_4092_);
v___x_4159_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4159_, 0, v___x_4158_);
if (v_isShared_4122_ == 0)
{
lean_ctor_set(v___x_4121_, 1, v___x_4159_);
lean_ctor_set(v___x_4121_, 0, v___x_4157_);
v___x_4161_ = v___x_4121_;
goto v_reusejp_4160_;
}
else
{
lean_object* v_reuseFailAlloc_4218_; 
v_reuseFailAlloc_4218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4218_, 0, v___x_4157_);
lean_ctor_set(v_reuseFailAlloc_4218_, 1, v___x_4159_);
v___x_4161_ = v_reuseFailAlloc_4218_;
goto v_reusejp_4160_;
}
v_reusejp_4160_:
{
lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4166_; 
v___x_4162_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1));
v___x_4163_ = l_Lean_JsonNumber_fromNat(v_numIndices_4093_);
v___x_4164_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4164_, 0, v___x_4163_);
if (v_isShared_4115_ == 0)
{
lean_ctor_set(v___x_4114_, 1, v___x_4164_);
lean_ctor_set(v___x_4114_, 0, v___x_4162_);
v___x_4166_ = v___x_4114_;
goto v_reusejp_4165_;
}
else
{
lean_object* v_reuseFailAlloc_4217_; 
v_reuseFailAlloc_4217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4217_, 0, v___x_4162_);
lean_ctor_set(v_reuseFailAlloc_4217_, 1, v___x_4164_);
v___x_4166_ = v_reuseFailAlloc_4217_;
goto v_reusejp_4165_;
}
v_reusejp_4165_:
{
lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; lean_object* v___x_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; lean_object* v___x_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4193_; lean_object* v___x_4194_; lean_object* v___x_4195_; lean_object* v___x_4196_; lean_object* v___x_4197_; lean_object* v___x_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; lean_object* v___x_4201_; lean_object* v___x_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4206_; lean_object* v___x_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; lean_object* v___x_4212_; size_t v___x_4213_; size_t v___x_4214_; lean_object* v___x_4215_; 
v___x_4167_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
v___x_4168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4168_, 0, v___x_4167_);
lean_ctor_set(v___x_4168_, 1, v_fst_4132_);
v___x_4169_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_4170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4170_, 0, v___x_4169_);
lean_ctor_set(v___x_4170_, 1, v_fst_4139_);
v___x_4171_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
v___x_4172_ = l_Lean_JsonNumber_fromNat(v_numNested_4096_);
v___x_4173_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4173_, 0, v___x_4172_);
v___x_4174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4174_, 0, v___x_4171_);
lean_ctor_set(v___x_4174_, 1, v___x_4173_);
v___x_4175_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_4176_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4176_, 0, v_isRec_4097_);
v___x_4177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4177_, 0, v___x_4175_);
lean_ctor_set(v___x_4177_, 1, v___x_4176_);
v___x_4178_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_4179_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4179_, 0, v_isUnsafe_4098_);
v___x_4180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4180_, 0, v___x_4178_);
lean_ctor_set(v___x_4180_, 1, v___x_4179_);
v___x_4181_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3));
v___x_4182_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4182_, 0, v_isImpredicative_4099_);
v___x_4183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4183_, 0, v___x_4181_);
lean_ctor_set(v___x_4183_, 1, v___x_4182_);
v___x_4184_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4));
v___x_4185_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4185_, 0, v_isK_4100_);
v___x_4186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4186_, 0, v___x_4184_);
lean_ctor_set(v___x_4186_, 1, v___x_4185_);
v___x_4187_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5));
v___x_4188_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4188_, 0, v_hasProjections_4101_);
v___x_4189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4189_, 0, v___x_4187_);
lean_ctor_set(v___x_4189_, 1, v___x_4188_);
v___x_4190_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__6));
v___x_4191_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4191_, 0, v_hasEta_4102_);
v___x_4192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4192_, 0, v___x_4190_);
lean_ctor_set(v___x_4192_, 1, v___x_4191_);
v___x_4193_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7));
v___x_4194_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4194_, 0, v_hasLargeElim_4103_);
v___x_4195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4195_, 0, v___x_4193_);
lean_ctor_set(v___x_4195_, 1, v___x_4194_);
v___x_4196_ = lean_box(0);
v___x_4197_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4197_, 0, v___x_4195_);
lean_ctor_set(v___x_4197_, 1, v___x_4196_);
v___x_4198_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4198_, 0, v___x_4192_);
lean_ctor_set(v___x_4198_, 1, v___x_4197_);
v___x_4199_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4199_, 0, v___x_4189_);
lean_ctor_set(v___x_4199_, 1, v___x_4198_);
v___x_4200_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4200_, 0, v___x_4186_);
lean_ctor_set(v___x_4200_, 1, v___x_4199_);
v___x_4201_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4201_, 0, v___x_4183_);
lean_ctor_set(v___x_4201_, 1, v___x_4200_);
v___x_4202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4202_, 0, v___x_4180_);
lean_ctor_set(v___x_4202_, 1, v___x_4201_);
v___x_4203_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4203_, 0, v___x_4177_);
lean_ctor_set(v___x_4203_, 1, v___x_4202_);
v___x_4204_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4204_, 0, v___x_4174_);
lean_ctor_set(v___x_4204_, 1, v___x_4203_);
v___x_4205_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4205_, 0, v___x_4170_);
lean_ctor_set(v___x_4205_, 1, v___x_4204_);
v___x_4206_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4206_, 0, v___x_4168_);
lean_ctor_set(v___x_4206_, 1, v___x_4205_);
v___x_4207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4207_, 0, v___x_4166_);
lean_ctor_set(v___x_4207_, 1, v___x_4206_);
v___x_4208_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4208_, 0, v___x_4161_);
lean_ctor_set(v___x_4208_, 1, v___x_4207_);
v___x_4209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4209_, 0, v___x_4156_);
lean_ctor_set(v___x_4209_, 1, v___x_4208_);
v___x_4210_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4210_, 0, v___x_4151_);
lean_ctor_set(v___x_4210_, 1, v___x_4209_);
v___x_4211_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4211_, 0, v___x_4148_);
lean_ctor_set(v___x_4211_, 1, v___x_4210_);
v___x_4212_ = l_Lean_Json_mkObj(v___x_4211_);
lean_dec_ref_known(v___x_4211_, 2);
v___x_4213_ = ((size_t)1ULL);
v___x_4214_ = lean_usize_add(v_i_4082_, v___x_4213_);
v___x_4215_ = lean_array_uset(v_bs_x27_4108_, v_i_4082_, v___x_4212_);
v_i_4082_ = v___x_4214_;
v_bs_4083_ = v___x_4215_;
v___y_4085_ = v_snd_4140_;
goto _start;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4223_; lean_object* v___x_4225_; uint8_t v_isShared_4226_; uint8_t v_isSharedCheck_4230_; 
lean_del_object(v___x_4135_);
lean_dec(v_fst_4132_);
lean_del_object(v___x_4128_);
lean_dec(v_fst_4125_);
lean_del_object(v___x_4121_);
lean_dec(v_fst_4118_);
lean_del_object(v___x_4114_);
lean_dec(v_fst_4111_);
lean_dec_ref(v_bs_x27_4108_);
lean_dec(v_numNested_4096_);
lean_dec(v_numIndices_4093_);
lean_dec(v_numParams_4092_);
v_a_4223_ = lean_ctor_get(v___x_4137_, 0);
v_isSharedCheck_4230_ = !lean_is_exclusive(v___x_4137_);
if (v_isSharedCheck_4230_ == 0)
{
v___x_4225_ = v___x_4137_;
v_isShared_4226_ = v_isSharedCheck_4230_;
goto v_resetjp_4224_;
}
else
{
lean_inc(v_a_4223_);
lean_dec(v___x_4137_);
v___x_4225_ = lean_box(0);
v_isShared_4226_ = v_isSharedCheck_4230_;
goto v_resetjp_4224_;
}
v_resetjp_4224_:
{
lean_object* v___x_4228_; 
if (v_isShared_4226_ == 0)
{
v___x_4228_ = v___x_4225_;
goto v_reusejp_4227_;
}
else
{
lean_object* v_reuseFailAlloc_4229_; 
v_reuseFailAlloc_4229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4229_, 0, v_a_4223_);
v___x_4228_ = v_reuseFailAlloc_4229_;
goto v_reusejp_4227_;
}
v_reusejp_4227_:
{
return v___x_4228_;
}
}
}
}
}
else
{
lean_object* v_a_4232_; lean_object* v___x_4234_; uint8_t v_isShared_4235_; uint8_t v_isSharedCheck_4239_; 
lean_del_object(v___x_4128_);
lean_dec(v_fst_4125_);
lean_del_object(v___x_4121_);
lean_dec(v_fst_4118_);
lean_del_object(v___x_4114_);
lean_dec(v_fst_4111_);
lean_dec_ref(v_bs_x27_4108_);
lean_dec(v_numNested_4096_);
lean_dec(v_ctors_4095_);
lean_dec(v_numIndices_4093_);
lean_dec(v_numParams_4092_);
v_a_4232_ = lean_ctor_get(v___x_4130_, 0);
v_isSharedCheck_4239_ = !lean_is_exclusive(v___x_4130_);
if (v_isSharedCheck_4239_ == 0)
{
v___x_4234_ = v___x_4130_;
v_isShared_4235_ = v_isSharedCheck_4239_;
goto v_resetjp_4233_;
}
else
{
lean_inc(v_a_4232_);
lean_dec(v___x_4130_);
v___x_4234_ = lean_box(0);
v_isShared_4235_ = v_isSharedCheck_4239_;
goto v_resetjp_4233_;
}
v_resetjp_4233_:
{
lean_object* v___x_4237_; 
if (v_isShared_4235_ == 0)
{
v___x_4237_ = v___x_4234_;
goto v_reusejp_4236_;
}
else
{
lean_object* v_reuseFailAlloc_4238_; 
v_reuseFailAlloc_4238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4238_, 0, v_a_4232_);
v___x_4237_ = v_reuseFailAlloc_4238_;
goto v_reusejp_4236_;
}
v_reusejp_4236_:
{
return v___x_4237_;
}
}
}
}
}
else
{
lean_object* v_a_4241_; lean_object* v___x_4243_; uint8_t v_isShared_4244_; uint8_t v_isSharedCheck_4248_; 
lean_del_object(v___x_4121_);
lean_dec(v_fst_4118_);
lean_del_object(v___x_4114_);
lean_dec(v_fst_4111_);
lean_dec_ref(v_bs_x27_4108_);
lean_dec(v_numNested_4096_);
lean_dec(v_ctors_4095_);
lean_dec(v_all_4094_);
lean_dec(v_numIndices_4093_);
lean_dec(v_numParams_4092_);
v_a_4241_ = lean_ctor_get(v___x_4123_, 0);
v_isSharedCheck_4248_ = !lean_is_exclusive(v___x_4123_);
if (v_isSharedCheck_4248_ == 0)
{
v___x_4243_ = v___x_4123_;
v_isShared_4244_ = v_isSharedCheck_4248_;
goto v_resetjp_4242_;
}
else
{
lean_inc(v_a_4241_);
lean_dec(v___x_4123_);
v___x_4243_ = lean_box(0);
v_isShared_4244_ = v_isSharedCheck_4248_;
goto v_resetjp_4242_;
}
v_resetjp_4242_:
{
lean_object* v___x_4246_; 
if (v_isShared_4244_ == 0)
{
v___x_4246_ = v___x_4243_;
goto v_reusejp_4245_;
}
else
{
lean_object* v_reuseFailAlloc_4247_; 
v_reuseFailAlloc_4247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4247_, 0, v_a_4241_);
v___x_4246_ = v_reuseFailAlloc_4247_;
goto v_reusejp_4245_;
}
v_reusejp_4245_:
{
return v___x_4246_;
}
}
}
}
}
else
{
lean_object* v_a_4250_; lean_object* v___x_4252_; uint8_t v_isShared_4253_; uint8_t v_isSharedCheck_4257_; 
lean_del_object(v___x_4114_);
lean_dec(v_fst_4111_);
lean_dec_ref(v_bs_x27_4108_);
lean_dec_ref(v_type_4106_);
lean_dec(v_numNested_4096_);
lean_dec(v_ctors_4095_);
lean_dec(v_all_4094_);
lean_dec(v_numIndices_4093_);
lean_dec(v_numParams_4092_);
v_a_4250_ = lean_ctor_get(v___x_4116_, 0);
v_isSharedCheck_4257_ = !lean_is_exclusive(v___x_4116_);
if (v_isSharedCheck_4257_ == 0)
{
v___x_4252_ = v___x_4116_;
v_isShared_4253_ = v_isSharedCheck_4257_;
goto v_resetjp_4251_;
}
else
{
lean_inc(v_a_4250_);
lean_dec(v___x_4116_);
v___x_4252_ = lean_box(0);
v_isShared_4253_ = v_isSharedCheck_4257_;
goto v_resetjp_4251_;
}
v_resetjp_4251_:
{
lean_object* v___x_4255_; 
if (v_isShared_4253_ == 0)
{
v___x_4255_ = v___x_4252_;
goto v_reusejp_4254_;
}
else
{
lean_object* v_reuseFailAlloc_4256_; 
v_reuseFailAlloc_4256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4256_, 0, v_a_4250_);
v___x_4255_ = v_reuseFailAlloc_4256_;
goto v_reusejp_4254_;
}
v_reusejp_4254_:
{
return v___x_4255_;
}
}
}
}
}
else
{
lean_object* v_a_4259_; lean_object* v___x_4261_; uint8_t v_isShared_4262_; uint8_t v_isSharedCheck_4266_; 
lean_dec_ref(v_bs_x27_4108_);
lean_dec_ref(v_type_4106_);
lean_dec(v_levelParams_4105_);
lean_dec(v_numNested_4096_);
lean_dec(v_ctors_4095_);
lean_dec(v_all_4094_);
lean_dec(v_numIndices_4093_);
lean_dec(v_numParams_4092_);
v_a_4259_ = lean_ctor_get(v___x_4109_, 0);
v_isSharedCheck_4266_ = !lean_is_exclusive(v___x_4109_);
if (v_isSharedCheck_4266_ == 0)
{
v___x_4261_ = v___x_4109_;
v_isShared_4262_ = v_isSharedCheck_4266_;
goto v_resetjp_4260_;
}
else
{
lean_inc(v_a_4259_);
lean_dec(v___x_4109_);
v___x_4261_ = lean_box(0);
v_isShared_4262_ = v_isSharedCheck_4266_;
goto v_resetjp_4260_;
}
v_resetjp_4260_:
{
lean_object* v___x_4264_; 
if (v_isShared_4262_ == 0)
{
v___x_4264_ = v___x_4261_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4265_; 
v_reuseFailAlloc_4265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4265_, 0, v_a_4259_);
v___x_4264_ = v_reuseFailAlloc_4265_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
return v___x_4264_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(size_t v_sz_4270_, size_t v_i_4271_, lean_object* v_bs_4272_, lean_object* v___y_4273_, lean_object* v___y_4274_){
_start:
{
uint8_t v___x_4276_; 
v___x_4276_ = lean_usize_dec_lt(v_i_4271_, v_sz_4270_);
if (v___x_4276_ == 0)
{
lean_object* v___x_4277_; lean_object* v___x_4278_; 
v___x_4277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4277_, 0, v_bs_4272_);
lean_ctor_set(v___x_4277_, 1, v___y_4274_);
v___x_4278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4278_, 0, v___x_4277_);
return v___x_4278_;
}
else
{
lean_object* v_v_4279_; lean_object* v_toConstantVal_4280_; lean_object* v_induct_4281_; lean_object* v_cidx_4282_; lean_object* v_numParams_4283_; lean_object* v_numFields_4284_; uint8_t v_isUnsafe_4285_; lean_object* v_name_4286_; lean_object* v_levelParams_4287_; lean_object* v_type_4288_; lean_object* v___x_4289_; lean_object* v_bs_x27_4290_; lean_object* v___x_4291_; 
v_v_4279_ = lean_array_uget_borrowed(v_bs_4272_, v_i_4271_);
v_toConstantVal_4280_ = lean_ctor_get(v_v_4279_, 0);
v_induct_4281_ = lean_ctor_get(v_v_4279_, 1);
lean_inc(v_induct_4281_);
v_cidx_4282_ = lean_ctor_get(v_v_4279_, 2);
lean_inc(v_cidx_4282_);
v_numParams_4283_ = lean_ctor_get(v_v_4279_, 3);
lean_inc(v_numParams_4283_);
v_numFields_4284_ = lean_ctor_get(v_v_4279_, 4);
lean_inc(v_numFields_4284_);
v_isUnsafe_4285_ = lean_ctor_get_uint8(v_v_4279_, sizeof(void*)*5);
v_name_4286_ = lean_ctor_get(v_toConstantVal_4280_, 0);
lean_inc(v_name_4286_);
v_levelParams_4287_ = lean_ctor_get(v_toConstantVal_4280_, 1);
lean_inc(v_levelParams_4287_);
v_type_4288_ = lean_ctor_get(v_toConstantVal_4280_, 2);
lean_inc_ref(v_type_4288_);
v___x_4289_ = lean_unsigned_to_nat(0u);
v_bs_x27_4290_ = lean_array_uset(v_bs_4272_, v_i_4271_, v___x_4289_);
v___x_4291_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4286_, v___y_4273_, v___y_4274_);
if (lean_obj_tag(v___x_4291_) == 0)
{
lean_object* v_a_4292_; lean_object* v_fst_4293_; lean_object* v_snd_4294_; lean_object* v___x_4296_; uint8_t v_isShared_4297_; uint8_t v_isSharedCheck_4397_; 
v_a_4292_ = lean_ctor_get(v___x_4291_, 0);
lean_inc(v_a_4292_);
lean_dec_ref_known(v___x_4291_, 1);
v_fst_4293_ = lean_ctor_get(v_a_4292_, 0);
v_snd_4294_ = lean_ctor_get(v_a_4292_, 1);
v_isSharedCheck_4397_ = !lean_is_exclusive(v_a_4292_);
if (v_isSharedCheck_4397_ == 0)
{
v___x_4296_ = v_a_4292_;
v_isShared_4297_ = v_isSharedCheck_4397_;
goto v_resetjp_4295_;
}
else
{
lean_inc(v_snd_4294_);
lean_inc(v_fst_4293_);
lean_dec(v_a_4292_);
v___x_4296_ = lean_box(0);
v_isShared_4297_ = v_isSharedCheck_4397_;
goto v_resetjp_4295_;
}
v_resetjp_4295_:
{
lean_object* v___x_4298_; 
v___x_4298_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4287_, v___y_4273_, v_snd_4294_);
if (lean_obj_tag(v___x_4298_) == 0)
{
lean_object* v_a_4299_; lean_object* v_fst_4300_; lean_object* v_snd_4301_; lean_object* v___x_4303_; uint8_t v_isShared_4304_; uint8_t v_isSharedCheck_4388_; 
v_a_4299_ = lean_ctor_get(v___x_4298_, 0);
lean_inc(v_a_4299_);
lean_dec_ref_known(v___x_4298_, 1);
v_fst_4300_ = lean_ctor_get(v_a_4299_, 0);
v_snd_4301_ = lean_ctor_get(v_a_4299_, 1);
v_isSharedCheck_4388_ = !lean_is_exclusive(v_a_4299_);
if (v_isSharedCheck_4388_ == 0)
{
v___x_4303_ = v_a_4299_;
v_isShared_4304_ = v_isSharedCheck_4388_;
goto v_resetjp_4302_;
}
else
{
lean_inc(v_snd_4301_);
lean_inc(v_fst_4300_);
lean_dec(v_a_4299_);
v___x_4303_ = lean_box(0);
v_isShared_4304_ = v_isSharedCheck_4388_;
goto v_resetjp_4302_;
}
v_resetjp_4302_:
{
lean_object* v___x_4305_; 
v___x_4305_ = l_LeanExport_dumpExpr(v_type_4288_, v___y_4273_, v_snd_4301_);
if (lean_obj_tag(v___x_4305_) == 0)
{
lean_object* v_a_4306_; lean_object* v_fst_4307_; lean_object* v_snd_4308_; lean_object* v___x_4310_; uint8_t v_isShared_4311_; uint8_t v_isSharedCheck_4379_; 
v_a_4306_ = lean_ctor_get(v___x_4305_, 0);
lean_inc(v_a_4306_);
lean_dec_ref_known(v___x_4305_, 1);
v_fst_4307_ = lean_ctor_get(v_a_4306_, 0);
v_snd_4308_ = lean_ctor_get(v_a_4306_, 1);
v_isSharedCheck_4379_ = !lean_is_exclusive(v_a_4306_);
if (v_isSharedCheck_4379_ == 0)
{
v___x_4310_ = v_a_4306_;
v_isShared_4311_ = v_isSharedCheck_4379_;
goto v_resetjp_4309_;
}
else
{
lean_inc(v_snd_4308_);
lean_inc(v_fst_4307_);
lean_dec(v_a_4306_);
v___x_4310_ = lean_box(0);
v_isShared_4311_ = v_isSharedCheck_4379_;
goto v_resetjp_4309_;
}
v_resetjp_4309_:
{
lean_object* v___x_4312_; 
v___x_4312_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_induct_4281_, v___y_4273_, v_snd_4308_);
if (lean_obj_tag(v___x_4312_) == 0)
{
lean_object* v_a_4313_; lean_object* v_fst_4314_; lean_object* v_snd_4315_; lean_object* v___x_4317_; uint8_t v_isShared_4318_; uint8_t v_isSharedCheck_4370_; 
v_a_4313_ = lean_ctor_get(v___x_4312_, 0);
lean_inc(v_a_4313_);
lean_dec_ref_known(v___x_4312_, 1);
v_fst_4314_ = lean_ctor_get(v_a_4313_, 0);
v_snd_4315_ = lean_ctor_get(v_a_4313_, 1);
v_isSharedCheck_4370_ = !lean_is_exclusive(v_a_4313_);
if (v_isSharedCheck_4370_ == 0)
{
v___x_4317_ = v_a_4313_;
v_isShared_4318_ = v_isSharedCheck_4370_;
goto v_resetjp_4316_;
}
else
{
lean_inc(v_snd_4315_);
lean_inc(v_fst_4314_);
lean_dec(v_a_4313_);
v___x_4317_ = lean_box(0);
v_isShared_4318_ = v_isSharedCheck_4370_;
goto v_resetjp_4316_;
}
v_resetjp_4316_:
{
lean_object* v___x_4319_; lean_object* v___x_4320_; lean_object* v___x_4321_; lean_object* v___x_4323_; 
v___x_4319_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4320_ = l_Lean_JsonNumber_fromNat(v_fst_4293_);
v___x_4321_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4321_, 0, v___x_4320_);
if (v_isShared_4318_ == 0)
{
lean_ctor_set(v___x_4317_, 1, v___x_4321_);
lean_ctor_set(v___x_4317_, 0, v___x_4319_);
v___x_4323_ = v___x_4317_;
goto v_reusejp_4322_;
}
else
{
lean_object* v_reuseFailAlloc_4369_; 
v_reuseFailAlloc_4369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4369_, 0, v___x_4319_);
lean_ctor_set(v_reuseFailAlloc_4369_, 1, v___x_4321_);
v___x_4323_ = v_reuseFailAlloc_4369_;
goto v_reusejp_4322_;
}
v_reusejp_4322_:
{
lean_object* v___x_4324_; lean_object* v___x_4326_; 
v___x_4324_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4311_ == 0)
{
lean_ctor_set(v___x_4310_, 1, v_fst_4300_);
lean_ctor_set(v___x_4310_, 0, v___x_4324_);
v___x_4326_ = v___x_4310_;
goto v_reusejp_4325_;
}
else
{
lean_object* v_reuseFailAlloc_4368_; 
v_reuseFailAlloc_4368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4368_, 0, v___x_4324_);
lean_ctor_set(v_reuseFailAlloc_4368_, 1, v_fst_4300_);
v___x_4326_ = v_reuseFailAlloc_4368_;
goto v_reusejp_4325_;
}
v_reusejp_4325_:
{
lean_object* v___x_4327_; lean_object* v___x_4328_; lean_object* v___x_4329_; lean_object* v___x_4331_; 
v___x_4327_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4328_ = l_Lean_JsonNumber_fromNat(v_fst_4307_);
v___x_4329_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4329_, 0, v___x_4328_);
if (v_isShared_4304_ == 0)
{
lean_ctor_set(v___x_4303_, 1, v___x_4329_);
lean_ctor_set(v___x_4303_, 0, v___x_4327_);
v___x_4331_ = v___x_4303_;
goto v_reusejp_4330_;
}
else
{
lean_object* v_reuseFailAlloc_4367_; 
v_reuseFailAlloc_4367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4367_, 0, v___x_4327_);
lean_ctor_set(v_reuseFailAlloc_4367_, 1, v___x_4329_);
v___x_4331_ = v_reuseFailAlloc_4367_;
goto v_reusejp_4330_;
}
v_reusejp_4330_:
{
lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___x_4334_; lean_object* v___x_4336_; 
v___x_4332_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2));
v___x_4333_ = l_Lean_JsonNumber_fromNat(v_fst_4314_);
v___x_4334_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4334_, 0, v___x_4333_);
if (v_isShared_4297_ == 0)
{
lean_ctor_set(v___x_4296_, 1, v___x_4334_);
lean_ctor_set(v___x_4296_, 0, v___x_4332_);
v___x_4336_ = v___x_4296_;
goto v_reusejp_4335_;
}
else
{
lean_object* v_reuseFailAlloc_4366_; 
v_reuseFailAlloc_4366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4366_, 0, v___x_4332_);
lean_ctor_set(v_reuseFailAlloc_4366_, 1, v___x_4334_);
v___x_4336_ = v_reuseFailAlloc_4366_;
goto v_reusejp_4335_;
}
v_reusejp_4335_:
{
lean_object* v___x_4337_; lean_object* v___x_4338_; lean_object* v___x_4339_; lean_object* v___x_4340_; lean_object* v___x_4341_; lean_object* v___x_4342_; lean_object* v___x_4343_; lean_object* v___x_4344_; lean_object* v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; lean_object* v___x_4348_; lean_object* v___x_4349_; lean_object* v___x_4350_; lean_object* v___x_4351_; lean_object* v___x_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v___x_4357_; lean_object* v___x_4358_; lean_object* v___x_4359_; lean_object* v___x_4360_; lean_object* v___x_4361_; size_t v___x_4362_; size_t v___x_4363_; lean_object* v___x_4364_; 
v___x_4337_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3));
v___x_4338_ = l_Lean_JsonNumber_fromNat(v_cidx_4282_);
v___x_4339_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4339_, 0, v___x_4338_);
v___x_4340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4340_, 0, v___x_4337_);
lean_ctor_set(v___x_4340_, 1, v___x_4339_);
v___x_4341_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4));
v___x_4342_ = l_Lean_JsonNumber_fromNat(v_numParams_4283_);
v___x_4343_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4343_, 0, v___x_4342_);
v___x_4344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4344_, 0, v___x_4341_);
lean_ctor_set(v___x_4344_, 1, v___x_4343_);
v___x_4345_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5));
v___x_4346_ = l_Lean_JsonNumber_fromNat(v_numFields_4284_);
v___x_4347_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4347_, 0, v___x_4346_);
v___x_4348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4348_, 0, v___x_4345_);
lean_ctor_set(v___x_4348_, 1, v___x_4347_);
v___x_4349_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_4350_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4350_, 0, v_isUnsafe_4285_);
v___x_4351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4351_, 0, v___x_4349_);
lean_ctor_set(v___x_4351_, 1, v___x_4350_);
v___x_4352_ = lean_box(0);
v___x_4353_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4353_, 0, v___x_4351_);
lean_ctor_set(v___x_4353_, 1, v___x_4352_);
v___x_4354_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4354_, 0, v___x_4348_);
lean_ctor_set(v___x_4354_, 1, v___x_4353_);
v___x_4355_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4355_, 0, v___x_4344_);
lean_ctor_set(v___x_4355_, 1, v___x_4354_);
v___x_4356_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4356_, 0, v___x_4340_);
lean_ctor_set(v___x_4356_, 1, v___x_4355_);
v___x_4357_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4357_, 0, v___x_4336_);
lean_ctor_set(v___x_4357_, 1, v___x_4356_);
v___x_4358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4358_, 0, v___x_4331_);
lean_ctor_set(v___x_4358_, 1, v___x_4357_);
v___x_4359_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4359_, 0, v___x_4326_);
lean_ctor_set(v___x_4359_, 1, v___x_4358_);
v___x_4360_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4360_, 0, v___x_4323_);
lean_ctor_set(v___x_4360_, 1, v___x_4359_);
v___x_4361_ = l_Lean_Json_mkObj(v___x_4360_);
lean_dec_ref_known(v___x_4360_, 2);
v___x_4362_ = ((size_t)1ULL);
v___x_4363_ = lean_usize_add(v_i_4271_, v___x_4362_);
v___x_4364_ = lean_array_uset(v_bs_x27_4290_, v_i_4271_, v___x_4361_);
v_i_4271_ = v___x_4363_;
v_bs_4272_ = v___x_4364_;
v___y_4274_ = v_snd_4315_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_4371_; lean_object* v___x_4373_; uint8_t v_isShared_4374_; uint8_t v_isSharedCheck_4378_; 
lean_del_object(v___x_4310_);
lean_dec(v_fst_4307_);
lean_del_object(v___x_4303_);
lean_dec(v_fst_4300_);
lean_del_object(v___x_4296_);
lean_dec(v_fst_4293_);
lean_dec_ref(v_bs_x27_4290_);
lean_dec(v_numFields_4284_);
lean_dec(v_numParams_4283_);
lean_dec(v_cidx_4282_);
v_a_4371_ = lean_ctor_get(v___x_4312_, 0);
v_isSharedCheck_4378_ = !lean_is_exclusive(v___x_4312_);
if (v_isSharedCheck_4378_ == 0)
{
v___x_4373_ = v___x_4312_;
v_isShared_4374_ = v_isSharedCheck_4378_;
goto v_resetjp_4372_;
}
else
{
lean_inc(v_a_4371_);
lean_dec(v___x_4312_);
v___x_4373_ = lean_box(0);
v_isShared_4374_ = v_isSharedCheck_4378_;
goto v_resetjp_4372_;
}
v_resetjp_4372_:
{
lean_object* v___x_4376_; 
if (v_isShared_4374_ == 0)
{
v___x_4376_ = v___x_4373_;
goto v_reusejp_4375_;
}
else
{
lean_object* v_reuseFailAlloc_4377_; 
v_reuseFailAlloc_4377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4377_, 0, v_a_4371_);
v___x_4376_ = v_reuseFailAlloc_4377_;
goto v_reusejp_4375_;
}
v_reusejp_4375_:
{
return v___x_4376_;
}
}
}
}
}
else
{
lean_object* v_a_4380_; lean_object* v___x_4382_; uint8_t v_isShared_4383_; uint8_t v_isSharedCheck_4387_; 
lean_del_object(v___x_4303_);
lean_dec(v_fst_4300_);
lean_del_object(v___x_4296_);
lean_dec(v_fst_4293_);
lean_dec_ref(v_bs_x27_4290_);
lean_dec(v_numFields_4284_);
lean_dec(v_numParams_4283_);
lean_dec(v_cidx_4282_);
lean_dec(v_induct_4281_);
v_a_4380_ = lean_ctor_get(v___x_4305_, 0);
v_isSharedCheck_4387_ = !lean_is_exclusive(v___x_4305_);
if (v_isSharedCheck_4387_ == 0)
{
v___x_4382_ = v___x_4305_;
v_isShared_4383_ = v_isSharedCheck_4387_;
goto v_resetjp_4381_;
}
else
{
lean_inc(v_a_4380_);
lean_dec(v___x_4305_);
v___x_4382_ = lean_box(0);
v_isShared_4383_ = v_isSharedCheck_4387_;
goto v_resetjp_4381_;
}
v_resetjp_4381_:
{
lean_object* v___x_4385_; 
if (v_isShared_4383_ == 0)
{
v___x_4385_ = v___x_4382_;
goto v_reusejp_4384_;
}
else
{
lean_object* v_reuseFailAlloc_4386_; 
v_reuseFailAlloc_4386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4386_, 0, v_a_4380_);
v___x_4385_ = v_reuseFailAlloc_4386_;
goto v_reusejp_4384_;
}
v_reusejp_4384_:
{
return v___x_4385_;
}
}
}
}
}
else
{
lean_object* v_a_4389_; lean_object* v___x_4391_; uint8_t v_isShared_4392_; uint8_t v_isSharedCheck_4396_; 
lean_del_object(v___x_4296_);
lean_dec(v_fst_4293_);
lean_dec_ref(v_bs_x27_4290_);
lean_dec_ref(v_type_4288_);
lean_dec(v_numFields_4284_);
lean_dec(v_numParams_4283_);
lean_dec(v_cidx_4282_);
lean_dec(v_induct_4281_);
v_a_4389_ = lean_ctor_get(v___x_4298_, 0);
v_isSharedCheck_4396_ = !lean_is_exclusive(v___x_4298_);
if (v_isSharedCheck_4396_ == 0)
{
v___x_4391_ = v___x_4298_;
v_isShared_4392_ = v_isSharedCheck_4396_;
goto v_resetjp_4390_;
}
else
{
lean_inc(v_a_4389_);
lean_dec(v___x_4298_);
v___x_4391_ = lean_box(0);
v_isShared_4392_ = v_isSharedCheck_4396_;
goto v_resetjp_4390_;
}
v_resetjp_4390_:
{
lean_object* v___x_4394_; 
if (v_isShared_4392_ == 0)
{
v___x_4394_ = v___x_4391_;
goto v_reusejp_4393_;
}
else
{
lean_object* v_reuseFailAlloc_4395_; 
v_reuseFailAlloc_4395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4395_, 0, v_a_4389_);
v___x_4394_ = v_reuseFailAlloc_4395_;
goto v_reusejp_4393_;
}
v_reusejp_4393_:
{
return v___x_4394_;
}
}
}
}
}
else
{
lean_object* v_a_4398_; lean_object* v___x_4400_; uint8_t v_isShared_4401_; uint8_t v_isSharedCheck_4405_; 
lean_dec_ref(v_bs_x27_4290_);
lean_dec_ref(v_type_4288_);
lean_dec(v_levelParams_4287_);
lean_dec(v_numFields_4284_);
lean_dec(v_numParams_4283_);
lean_dec(v_cidx_4282_);
lean_dec(v_induct_4281_);
v_a_4398_ = lean_ctor_get(v___x_4291_, 0);
v_isSharedCheck_4405_ = !lean_is_exclusive(v___x_4291_);
if (v_isSharedCheck_4405_ == 0)
{
v___x_4400_ = v___x_4291_;
v_isShared_4401_ = v_isSharedCheck_4405_;
goto v_resetjp_4399_;
}
else
{
lean_inc(v_a_4398_);
lean_dec(v___x_4291_);
v___x_4400_ = lean_box(0);
v_isShared_4401_ = v_isSharedCheck_4405_;
goto v_resetjp_4399_;
}
v_resetjp_4399_:
{
lean_object* v___x_4403_; 
if (v_isShared_4401_ == 0)
{
v___x_4403_ = v___x_4400_;
goto v_reusejp_4402_;
}
else
{
lean_object* v_reuseFailAlloc_4404_; 
v_reuseFailAlloc_4404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4404_, 0, v_a_4398_);
v___x_4403_ = v_reuseFailAlloc_4404_;
goto v_reusejp_4402_;
}
v_reusejp_4402_:
{
return v___x_4403_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat(lean_object* v_ctor_4408_, lean_object* v_nfields_4409_, lean_object* v_rhs_4410_, lean_object* v_a_4411_, lean_object* v_a_4412_){
_start:
{
lean_object* v___x_4414_; 
v___x_4414_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_ctor_4408_, v_a_4411_, v_a_4412_);
if (lean_obj_tag(v___x_4414_) == 0)
{
lean_object* v_a_4415_; lean_object* v_fst_4416_; lean_object* v_snd_4417_; lean_object* v___x_4419_; uint8_t v_isShared_4420_; uint8_t v_isSharedCheck_4466_; 
v_a_4415_ = lean_ctor_get(v___x_4414_, 0);
lean_inc(v_a_4415_);
lean_dec_ref_known(v___x_4414_, 1);
v_fst_4416_ = lean_ctor_get(v_a_4415_, 0);
v_snd_4417_ = lean_ctor_get(v_a_4415_, 1);
v_isSharedCheck_4466_ = !lean_is_exclusive(v_a_4415_);
if (v_isSharedCheck_4466_ == 0)
{
v___x_4419_ = v_a_4415_;
v_isShared_4420_ = v_isSharedCheck_4466_;
goto v_resetjp_4418_;
}
else
{
lean_inc(v_snd_4417_);
lean_inc(v_fst_4416_);
lean_dec(v_a_4415_);
v___x_4419_ = lean_box(0);
v_isShared_4420_ = v_isSharedCheck_4466_;
goto v_resetjp_4418_;
}
v_resetjp_4418_:
{
lean_object* v___x_4421_; 
v___x_4421_ = l_LeanExport_dumpExpr(v_rhs_4410_, v_a_4411_, v_snd_4417_);
if (lean_obj_tag(v___x_4421_) == 0)
{
lean_object* v_a_4422_; lean_object* v___x_4424_; uint8_t v_isShared_4425_; uint8_t v_isSharedCheck_4457_; 
v_a_4422_ = lean_ctor_get(v___x_4421_, 0);
v_isSharedCheck_4457_ = !lean_is_exclusive(v___x_4421_);
if (v_isSharedCheck_4457_ == 0)
{
v___x_4424_ = v___x_4421_;
v_isShared_4425_ = v_isSharedCheck_4457_;
goto v_resetjp_4423_;
}
else
{
lean_inc(v_a_4422_);
lean_dec(v___x_4421_);
v___x_4424_ = lean_box(0);
v_isShared_4425_ = v_isSharedCheck_4457_;
goto v_resetjp_4423_;
}
v_resetjp_4423_:
{
lean_object* v_fst_4426_; lean_object* v_snd_4427_; lean_object* v___x_4429_; uint8_t v_isShared_4430_; uint8_t v_isSharedCheck_4456_; 
v_fst_4426_ = lean_ctor_get(v_a_4422_, 0);
v_snd_4427_ = lean_ctor_get(v_a_4422_, 1);
v_isSharedCheck_4456_ = !lean_is_exclusive(v_a_4422_);
if (v_isSharedCheck_4456_ == 0)
{
v___x_4429_ = v_a_4422_;
v_isShared_4430_ = v_isSharedCheck_4456_;
goto v_resetjp_4428_;
}
else
{
lean_inc(v_snd_4427_);
lean_inc(v_fst_4426_);
lean_dec(v_a_4422_);
v___x_4429_ = lean_box(0);
v_isShared_4430_ = v_isSharedCheck_4456_;
goto v_resetjp_4428_;
}
v_resetjp_4428_:
{
lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; lean_object* v___x_4435_; 
v___x_4431_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2));
v___x_4432_ = l_Lean_JsonNumber_fromNat(v_fst_4416_);
v___x_4433_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4433_, 0, v___x_4432_);
if (v_isShared_4430_ == 0)
{
lean_ctor_set(v___x_4429_, 1, v___x_4433_);
lean_ctor_set(v___x_4429_, 0, v___x_4431_);
v___x_4435_ = v___x_4429_;
goto v_reusejp_4434_;
}
else
{
lean_object* v_reuseFailAlloc_4455_; 
v_reuseFailAlloc_4455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4455_, 0, v___x_4431_);
lean_ctor_set(v_reuseFailAlloc_4455_, 1, v___x_4433_);
v___x_4435_ = v_reuseFailAlloc_4455_;
goto v_reusejp_4434_;
}
v_reusejp_4434_:
{
lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___x_4438_; lean_object* v___x_4440_; 
v___x_4436_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat___closed__0));
v___x_4437_ = l_Lean_JsonNumber_fromNat(v_nfields_4409_);
v___x_4438_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4438_, 0, v___x_4437_);
if (v_isShared_4420_ == 0)
{
lean_ctor_set(v___x_4419_, 1, v___x_4438_);
lean_ctor_set(v___x_4419_, 0, v___x_4436_);
v___x_4440_ = v___x_4419_;
goto v_reusejp_4439_;
}
else
{
lean_object* v_reuseFailAlloc_4454_; 
v_reuseFailAlloc_4454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4454_, 0, v___x_4436_);
lean_ctor_set(v_reuseFailAlloc_4454_, 1, v___x_4438_);
v___x_4440_ = v_reuseFailAlloc_4454_;
goto v_reusejp_4439_;
}
v_reusejp_4439_:
{
lean_object* v___x_4441_; lean_object* v___x_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; lean_object* v___x_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; lean_object* v___x_4448_; lean_object* v___x_4449_; lean_object* v___x_4450_; lean_object* v___x_4452_; 
v___x_4441_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat___closed__1));
v___x_4442_ = l_Lean_JsonNumber_fromNat(v_fst_4426_);
v___x_4443_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4443_, 0, v___x_4442_);
v___x_4444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4444_, 0, v___x_4441_);
lean_ctor_set(v___x_4444_, 1, v___x_4443_);
v___x_4445_ = lean_box(0);
v___x_4446_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4446_, 0, v___x_4444_);
lean_ctor_set(v___x_4446_, 1, v___x_4445_);
v___x_4447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4447_, 0, v___x_4440_);
lean_ctor_set(v___x_4447_, 1, v___x_4446_);
v___x_4448_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4448_, 0, v___x_4435_);
lean_ctor_set(v___x_4448_, 1, v___x_4447_);
v___x_4449_ = l_Lean_Json_mkObj(v___x_4448_);
lean_dec_ref_known(v___x_4448_, 2);
v___x_4450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4450_, 0, v___x_4449_);
lean_ctor_set(v___x_4450_, 1, v_snd_4427_);
if (v_isShared_4425_ == 0)
{
lean_ctor_set(v___x_4424_, 0, v___x_4450_);
v___x_4452_ = v___x_4424_;
goto v_reusejp_4451_;
}
else
{
lean_object* v_reuseFailAlloc_4453_; 
v_reuseFailAlloc_4453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4453_, 0, v___x_4450_);
v___x_4452_ = v_reuseFailAlloc_4453_;
goto v_reusejp_4451_;
}
v_reusejp_4451_:
{
return v___x_4452_;
}
}
}
}
}
}
else
{
lean_object* v_a_4458_; lean_object* v___x_4460_; uint8_t v_isShared_4461_; uint8_t v_isSharedCheck_4465_; 
lean_del_object(v___x_4419_);
lean_dec(v_fst_4416_);
lean_dec(v_nfields_4409_);
v_a_4458_ = lean_ctor_get(v___x_4421_, 0);
v_isSharedCheck_4465_ = !lean_is_exclusive(v___x_4421_);
if (v_isSharedCheck_4465_ == 0)
{
v___x_4460_ = v___x_4421_;
v_isShared_4461_ = v_isSharedCheck_4465_;
goto v_resetjp_4459_;
}
else
{
lean_inc(v_a_4458_);
lean_dec(v___x_4421_);
v___x_4460_ = lean_box(0);
v_isShared_4461_ = v_isSharedCheck_4465_;
goto v_resetjp_4459_;
}
v_resetjp_4459_:
{
lean_object* v___x_4463_; 
if (v_isShared_4461_ == 0)
{
v___x_4463_ = v___x_4460_;
goto v_reusejp_4462_;
}
else
{
lean_object* v_reuseFailAlloc_4464_; 
v_reuseFailAlloc_4464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4464_, 0, v_a_4458_);
v___x_4463_ = v_reuseFailAlloc_4464_;
goto v_reusejp_4462_;
}
v_reusejp_4462_:
{
return v___x_4463_;
}
}
}
}
}
else
{
lean_object* v_a_4467_; lean_object* v___x_4469_; uint8_t v_isShared_4470_; uint8_t v_isSharedCheck_4474_; 
lean_dec_ref(v_rhs_4410_);
lean_dec(v_nfields_4409_);
v_a_4467_ = lean_ctor_get(v___x_4414_, 0);
v_isSharedCheck_4474_ = !lean_is_exclusive(v___x_4414_);
if (v_isSharedCheck_4474_ == 0)
{
v___x_4469_ = v___x_4414_;
v_isShared_4470_ = v_isSharedCheck_4474_;
goto v_resetjp_4468_;
}
else
{
lean_inc(v_a_4467_);
lean_dec(v___x_4414_);
v___x_4469_ = lean_box(0);
v_isShared_4470_ = v_isSharedCheck_4474_;
goto v_resetjp_4468_;
}
v_resetjp_4468_:
{
lean_object* v___x_4472_; 
if (v_isShared_4470_ == 0)
{
v___x_4472_ = v___x_4469_;
goto v_reusejp_4471_;
}
else
{
lean_object* v_reuseFailAlloc_4473_; 
v_reuseFailAlloc_4473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4473_, 0, v_a_4467_);
v___x_4472_ = v_reuseFailAlloc_4473_;
goto v_reusejp_4471_;
}
v_reusejp_4471_:
{
return v___x_4472_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object* v_x_4475_, lean_object* v_x_4476_, lean_object* v___y_4477_, lean_object* v___y_4478_){
_start:
{
if (lean_obj_tag(v_x_4475_) == 0)
{
lean_object* v___x_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; 
v___x_4480_ = l_List_reverse___redArg(v_x_4476_);
v___x_4481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4481_, 0, v___x_4480_);
lean_ctor_set(v___x_4481_, 1, v___y_4478_);
v___x_4482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4482_, 0, v___x_4481_);
return v___x_4482_;
}
else
{
lean_object* v_head_4483_; lean_object* v_tail_4484_; lean_object* v___x_4486_; uint8_t v_isShared_4487_; uint8_t v_isSharedCheck_4507_; 
v_head_4483_ = lean_ctor_get(v_x_4475_, 0);
v_tail_4484_ = lean_ctor_get(v_x_4475_, 1);
v_isSharedCheck_4507_ = !lean_is_exclusive(v_x_4475_);
if (v_isSharedCheck_4507_ == 0)
{
v___x_4486_ = v_x_4475_;
v_isShared_4487_ = v_isSharedCheck_4507_;
goto v_resetjp_4485_;
}
else
{
lean_inc(v_tail_4484_);
lean_inc(v_head_4483_);
lean_dec(v_x_4475_);
v___x_4486_ = lean_box(0);
v_isShared_4487_ = v_isSharedCheck_4507_;
goto v_resetjp_4485_;
}
v_resetjp_4485_:
{
lean_object* v___f_4488_; lean_object* v___f_4489_; lean_object* v___f_4490_; lean_object* v___x_4491_; 
v___f_4488_ = lean_ctor_get(v_head_4483_, 0);
lean_inc(v___f_4488_);
v___f_4489_ = lean_ctor_get(v_head_4483_, 1);
lean_inc(v___f_4489_);
v___f_4490_ = lean_ctor_get(v_head_4483_, 2);
lean_inc_ref(v___f_4490_);
lean_dec(v_head_4483_);
v___x_4491_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat(v___f_4488_, v___f_4489_, v___f_4490_, v___y_4477_, v___y_4478_);
if (lean_obj_tag(v___x_4491_) == 0)
{
lean_object* v_a_4492_; lean_object* v_fst_4493_; lean_object* v_snd_4494_; lean_object* v___x_4496_; 
v_a_4492_ = lean_ctor_get(v___x_4491_, 0);
lean_inc(v_a_4492_);
lean_dec_ref_known(v___x_4491_, 1);
v_fst_4493_ = lean_ctor_get(v_a_4492_, 0);
lean_inc(v_fst_4493_);
v_snd_4494_ = lean_ctor_get(v_a_4492_, 1);
lean_inc(v_snd_4494_);
lean_dec(v_a_4492_);
if (v_isShared_4487_ == 0)
{
lean_ctor_set(v___x_4486_, 1, v_x_4476_);
lean_ctor_set(v___x_4486_, 0, v_fst_4493_);
v___x_4496_ = v___x_4486_;
goto v_reusejp_4495_;
}
else
{
lean_object* v_reuseFailAlloc_4498_; 
v_reuseFailAlloc_4498_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4498_, 0, v_fst_4493_);
lean_ctor_set(v_reuseFailAlloc_4498_, 1, v_x_4476_);
v___x_4496_ = v_reuseFailAlloc_4498_;
goto v_reusejp_4495_;
}
v_reusejp_4495_:
{
v_x_4475_ = v_tail_4484_;
v_x_4476_ = v___x_4496_;
v___y_4478_ = v_snd_4494_;
goto _start;
}
}
else
{
lean_object* v_a_4499_; lean_object* v___x_4501_; uint8_t v_isShared_4502_; uint8_t v_isSharedCheck_4506_; 
lean_del_object(v___x_4486_);
lean_dec(v_tail_4484_);
lean_dec(v_x_4476_);
v_a_4499_ = lean_ctor_get(v___x_4491_, 0);
v_isSharedCheck_4506_ = !lean_is_exclusive(v___x_4491_);
if (v_isSharedCheck_4506_ == 0)
{
v___x_4501_ = v___x_4491_;
v_isShared_4502_ = v_isSharedCheck_4506_;
goto v_resetjp_4500_;
}
else
{
lean_inc(v_a_4499_);
lean_dec(v___x_4491_);
v___x_4501_ = lean_box(0);
v_isShared_4502_ = v_isSharedCheck_4506_;
goto v_resetjp_4500_;
}
v_resetjp_4500_:
{
lean_object* v___x_4504_; 
if (v_isShared_4502_ == 0)
{
v___x_4504_ = v___x_4501_;
goto v_reusejp_4503_;
}
else
{
lean_object* v_reuseFailAlloc_4505_; 
v_reuseFailAlloc_4505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4505_, 0, v_a_4499_);
v___x_4504_ = v_reuseFailAlloc_4505_;
goto v_reusejp_4503_;
}
v_reusejp_4503_:
{
return v___x_4504_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(size_t v_sz_4512_, size_t v_i_4513_, lean_object* v_bs_4514_, lean_object* v___y_4515_, lean_object* v___y_4516_){
_start:
{
uint8_t v___x_4518_; 
v___x_4518_ = lean_usize_dec_lt(v_i_4513_, v_sz_4512_);
if (v___x_4518_ == 0)
{
lean_object* v___x_4519_; lean_object* v___x_4520_; 
v___x_4519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4519_, 0, v_bs_4514_);
lean_ctor_set(v___x_4519_, 1, v___y_4516_);
v___x_4520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4520_, 0, v___x_4519_);
return v___x_4520_;
}
else
{
lean_object* v_v_4521_; lean_object* v_toConstantVal_4522_; lean_object* v_all_4523_; lean_object* v_numParams_4524_; lean_object* v_numIndices_4525_; lean_object* v_numMotives_4526_; lean_object* v_numMinors_4527_; lean_object* v_rules_4528_; uint8_t v_k_4529_; uint8_t v_isUnsafe_4530_; lean_object* v_name_4531_; lean_object* v_levelParams_4532_; lean_object* v_type_4533_; lean_object* v___x_4534_; lean_object* v_bs_x27_4535_; lean_object* v___x_4536_; 
v_v_4521_ = lean_array_uget_borrowed(v_bs_4514_, v_i_4513_);
v_toConstantVal_4522_ = lean_ctor_get(v_v_4521_, 0);
v_all_4523_ = lean_ctor_get(v_v_4521_, 1);
lean_inc(v_all_4523_);
v_numParams_4524_ = lean_ctor_get(v_v_4521_, 2);
lean_inc(v_numParams_4524_);
v_numIndices_4525_ = lean_ctor_get(v_v_4521_, 3);
lean_inc(v_numIndices_4525_);
v_numMotives_4526_ = lean_ctor_get(v_v_4521_, 4);
lean_inc(v_numMotives_4526_);
v_numMinors_4527_ = lean_ctor_get(v_v_4521_, 5);
lean_inc(v_numMinors_4527_);
v_rules_4528_ = lean_ctor_get(v_v_4521_, 6);
lean_inc(v_rules_4528_);
v_k_4529_ = lean_ctor_get_uint8(v_v_4521_, sizeof(void*)*7);
v_isUnsafe_4530_ = lean_ctor_get_uint8(v_v_4521_, sizeof(void*)*7 + 1);
v_name_4531_ = lean_ctor_get(v_toConstantVal_4522_, 0);
lean_inc(v_name_4531_);
v_levelParams_4532_ = lean_ctor_get(v_toConstantVal_4522_, 1);
lean_inc(v_levelParams_4532_);
v_type_4533_ = lean_ctor_get(v_toConstantVal_4522_, 2);
lean_inc_ref(v_type_4533_);
v___x_4534_ = lean_unsigned_to_nat(0u);
v_bs_x27_4535_ = lean_array_uset(v_bs_4514_, v_i_4513_, v___x_4534_);
v___x_4536_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4531_, v___y_4515_, v___y_4516_);
if (lean_obj_tag(v___x_4536_) == 0)
{
lean_object* v_a_4537_; lean_object* v_fst_4538_; lean_object* v_snd_4539_; lean_object* v___x_4541_; uint8_t v_isShared_4542_; uint8_t v_isSharedCheck_4671_; 
v_a_4537_ = lean_ctor_get(v___x_4536_, 0);
lean_inc(v_a_4537_);
lean_dec_ref_known(v___x_4536_, 1);
v_fst_4538_ = lean_ctor_get(v_a_4537_, 0);
v_snd_4539_ = lean_ctor_get(v_a_4537_, 1);
v_isSharedCheck_4671_ = !lean_is_exclusive(v_a_4537_);
if (v_isSharedCheck_4671_ == 0)
{
v___x_4541_ = v_a_4537_;
v_isShared_4542_ = v_isSharedCheck_4671_;
goto v_resetjp_4540_;
}
else
{
lean_inc(v_snd_4539_);
lean_inc(v_fst_4538_);
lean_dec(v_a_4537_);
v___x_4541_ = lean_box(0);
v_isShared_4542_ = v_isSharedCheck_4671_;
goto v_resetjp_4540_;
}
v_resetjp_4540_:
{
lean_object* v___x_4543_; 
v___x_4543_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4532_, v___y_4515_, v_snd_4539_);
if (lean_obj_tag(v___x_4543_) == 0)
{
lean_object* v_a_4544_; lean_object* v_fst_4545_; lean_object* v_snd_4546_; lean_object* v___x_4548_; uint8_t v_isShared_4549_; uint8_t v_isSharedCheck_4662_; 
v_a_4544_ = lean_ctor_get(v___x_4543_, 0);
lean_inc(v_a_4544_);
lean_dec_ref_known(v___x_4543_, 1);
v_fst_4545_ = lean_ctor_get(v_a_4544_, 0);
v_snd_4546_ = lean_ctor_get(v_a_4544_, 1);
v_isSharedCheck_4662_ = !lean_is_exclusive(v_a_4544_);
if (v_isSharedCheck_4662_ == 0)
{
v___x_4548_ = v_a_4544_;
v_isShared_4549_ = v_isSharedCheck_4662_;
goto v_resetjp_4547_;
}
else
{
lean_inc(v_snd_4546_);
lean_inc(v_fst_4545_);
lean_dec(v_a_4544_);
v___x_4548_ = lean_box(0);
v_isShared_4549_ = v_isSharedCheck_4662_;
goto v_resetjp_4547_;
}
v_resetjp_4547_:
{
lean_object* v___x_4550_; 
v___x_4550_ = l_LeanExport_dumpExpr(v_type_4533_, v___y_4515_, v_snd_4546_);
if (lean_obj_tag(v___x_4550_) == 0)
{
lean_object* v_a_4551_; lean_object* v_fst_4552_; lean_object* v_snd_4553_; lean_object* v___x_4555_; uint8_t v_isShared_4556_; uint8_t v_isSharedCheck_4653_; 
v_a_4551_ = lean_ctor_get(v___x_4550_, 0);
lean_inc(v_a_4551_);
lean_dec_ref_known(v___x_4550_, 1);
v_fst_4552_ = lean_ctor_get(v_a_4551_, 0);
v_snd_4553_ = lean_ctor_get(v_a_4551_, 1);
v_isSharedCheck_4653_ = !lean_is_exclusive(v_a_4551_);
if (v_isSharedCheck_4653_ == 0)
{
v___x_4555_ = v_a_4551_;
v_isShared_4556_ = v_isSharedCheck_4653_;
goto v_resetjp_4554_;
}
else
{
lean_inc(v_snd_4553_);
lean_inc(v_fst_4552_);
lean_dec(v_a_4551_);
v___x_4555_ = lean_box(0);
v_isShared_4556_ = v_isSharedCheck_4653_;
goto v_resetjp_4554_;
}
v_resetjp_4554_:
{
lean_object* v___x_4557_; 
v___x_4557_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4523_, v___y_4515_, v_snd_4553_);
if (lean_obj_tag(v___x_4557_) == 0)
{
lean_object* v_a_4558_; lean_object* v_fst_4559_; lean_object* v_snd_4560_; lean_object* v___x_4562_; uint8_t v_isShared_4563_; uint8_t v_isSharedCheck_4644_; 
v_a_4558_ = lean_ctor_get(v___x_4557_, 0);
lean_inc(v_a_4558_);
lean_dec_ref_known(v___x_4557_, 1);
v_fst_4559_ = lean_ctor_get(v_a_4558_, 0);
v_snd_4560_ = lean_ctor_get(v_a_4558_, 1);
v_isSharedCheck_4644_ = !lean_is_exclusive(v_a_4558_);
if (v_isSharedCheck_4644_ == 0)
{
v___x_4562_ = v_a_4558_;
v_isShared_4563_ = v_isSharedCheck_4644_;
goto v_resetjp_4561_;
}
else
{
lean_inc(v_snd_4560_);
lean_inc(v_fst_4559_);
lean_dec(v_a_4558_);
v___x_4562_ = lean_box(0);
v_isShared_4563_ = v_isSharedCheck_4644_;
goto v_resetjp_4561_;
}
v_resetjp_4561_:
{
lean_object* v___x_4564_; lean_object* v___x_4565_; 
v___x_4564_ = lean_box(0);
v___x_4565_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_rules_4528_, v___x_4564_, v___y_4515_, v_snd_4560_);
if (lean_obj_tag(v___x_4565_) == 0)
{
lean_object* v_a_4566_; lean_object* v_fst_4567_; lean_object* v_snd_4568_; lean_object* v___x_4570_; uint8_t v_isShared_4571_; uint8_t v_isSharedCheck_4635_; 
v_a_4566_ = lean_ctor_get(v___x_4565_, 0);
lean_inc(v_a_4566_);
lean_dec_ref_known(v___x_4565_, 1);
v_fst_4567_ = lean_ctor_get(v_a_4566_, 0);
v_snd_4568_ = lean_ctor_get(v_a_4566_, 1);
v_isSharedCheck_4635_ = !lean_is_exclusive(v_a_4566_);
if (v_isSharedCheck_4635_ == 0)
{
v___x_4570_ = v_a_4566_;
v_isShared_4571_ = v_isSharedCheck_4635_;
goto v_resetjp_4569_;
}
else
{
lean_inc(v_snd_4568_);
lean_inc(v_fst_4567_);
lean_dec(v_a_4566_);
v___x_4570_ = lean_box(0);
v_isShared_4571_ = v_isSharedCheck_4635_;
goto v_resetjp_4569_;
}
v_resetjp_4569_:
{
lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4576_; 
v___x_4572_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4573_ = l_Lean_JsonNumber_fromNat(v_fst_4538_);
v___x_4574_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4574_, 0, v___x_4573_);
if (v_isShared_4571_ == 0)
{
lean_ctor_set(v___x_4570_, 1, v___x_4574_);
lean_ctor_set(v___x_4570_, 0, v___x_4572_);
v___x_4576_ = v___x_4570_;
goto v_reusejp_4575_;
}
else
{
lean_object* v_reuseFailAlloc_4634_; 
v_reuseFailAlloc_4634_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4634_, 0, v___x_4572_);
lean_ctor_set(v_reuseFailAlloc_4634_, 1, v___x_4574_);
v___x_4576_ = v_reuseFailAlloc_4634_;
goto v_reusejp_4575_;
}
v_reusejp_4575_:
{
lean_object* v___x_4577_; lean_object* v___x_4579_; 
v___x_4577_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4563_ == 0)
{
lean_ctor_set(v___x_4562_, 1, v_fst_4545_);
lean_ctor_set(v___x_4562_, 0, v___x_4577_);
v___x_4579_ = v___x_4562_;
goto v_reusejp_4578_;
}
else
{
lean_object* v_reuseFailAlloc_4633_; 
v_reuseFailAlloc_4633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4633_, 0, v___x_4577_);
lean_ctor_set(v_reuseFailAlloc_4633_, 1, v_fst_4545_);
v___x_4579_ = v_reuseFailAlloc_4633_;
goto v_reusejp_4578_;
}
v_reusejp_4578_:
{
lean_object* v___x_4580_; lean_object* v___x_4581_; lean_object* v___x_4582_; lean_object* v___x_4584_; 
v___x_4580_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4581_ = l_Lean_JsonNumber_fromNat(v_fst_4552_);
v___x_4582_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4582_, 0, v___x_4581_);
if (v_isShared_4556_ == 0)
{
lean_ctor_set(v___x_4555_, 1, v___x_4582_);
lean_ctor_set(v___x_4555_, 0, v___x_4580_);
v___x_4584_ = v___x_4555_;
goto v_reusejp_4583_;
}
else
{
lean_object* v_reuseFailAlloc_4632_; 
v_reuseFailAlloc_4632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4632_, 0, v___x_4580_);
lean_ctor_set(v_reuseFailAlloc_4632_, 1, v___x_4582_);
v___x_4584_ = v_reuseFailAlloc_4632_;
goto v_reusejp_4583_;
}
v_reusejp_4583_:
{
lean_object* v___x_4585_; lean_object* v___x_4587_; 
v___x_4585_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
if (v_isShared_4549_ == 0)
{
lean_ctor_set(v___x_4548_, 1, v_fst_4559_);
lean_ctor_set(v___x_4548_, 0, v___x_4585_);
v___x_4587_ = v___x_4548_;
goto v_reusejp_4586_;
}
else
{
lean_object* v_reuseFailAlloc_4631_; 
v_reuseFailAlloc_4631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4631_, 0, v___x_4585_);
lean_ctor_set(v_reuseFailAlloc_4631_, 1, v_fst_4559_);
v___x_4587_ = v_reuseFailAlloc_4631_;
goto v_reusejp_4586_;
}
v_reusejp_4586_:
{
lean_object* v___x_4588_; lean_object* v___x_4589_; lean_object* v___x_4590_; lean_object* v___x_4592_; 
v___x_4588_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4));
v___x_4589_ = l_Lean_JsonNumber_fromNat(v_numParams_4524_);
v___x_4590_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4590_, 0, v___x_4589_);
if (v_isShared_4542_ == 0)
{
lean_ctor_set(v___x_4541_, 1, v___x_4590_);
lean_ctor_set(v___x_4541_, 0, v___x_4588_);
v___x_4592_ = v___x_4541_;
goto v_reusejp_4591_;
}
else
{
lean_object* v_reuseFailAlloc_4630_; 
v_reuseFailAlloc_4630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4630_, 0, v___x_4588_);
lean_ctor_set(v_reuseFailAlloc_4630_, 1, v___x_4590_);
v___x_4592_ = v_reuseFailAlloc_4630_;
goto v_reusejp_4591_;
}
v_reusejp_4591_:
{
lean_object* v___x_4593_; lean_object* v___x_4594_; lean_object* v___x_4595_; lean_object* v___x_4596_; lean_object* v___x_4597_; lean_object* v___x_4598_; lean_object* v___x_4599_; lean_object* v___x_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; lean_object* v___x_4603_; lean_object* v___x_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; lean_object* v___x_4608_; lean_object* v___x_4609_; lean_object* v___x_4610_; lean_object* v___x_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___x_4614_; lean_object* v___x_4615_; lean_object* v___x_4616_; lean_object* v___x_4617_; lean_object* v___x_4618_; lean_object* v___x_4619_; lean_object* v___x_4620_; lean_object* v___x_4621_; lean_object* v___x_4622_; lean_object* v___x_4623_; lean_object* v___x_4624_; lean_object* v___x_4625_; size_t v___x_4626_; size_t v___x_4627_; lean_object* v___x_4628_; 
v___x_4593_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1));
v___x_4594_ = l_Lean_JsonNumber_fromNat(v_numIndices_4525_);
v___x_4595_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4595_, 0, v___x_4594_);
v___x_4596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4596_, 0, v___x_4593_);
lean_ctor_set(v___x_4596_, 1, v___x_4595_);
v___x_4597_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2));
v___x_4598_ = l_Lean_JsonNumber_fromNat(v_numMotives_4526_);
v___x_4599_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4599_, 0, v___x_4598_);
v___x_4600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4600_, 0, v___x_4597_);
lean_ctor_set(v___x_4600_, 1, v___x_4599_);
v___x_4601_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3));
v___x_4602_ = l_Lean_JsonNumber_fromNat(v_numMinors_4527_);
v___x_4603_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4603_, 0, v___x_4602_);
v___x_4604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4604_, 0, v___x_4601_);
lean_ctor_set(v___x_4604_, 1, v___x_4603_);
v___x_4605_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__4));
v___x_4606_ = l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(v_fst_4567_);
v___x_4607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4607_, 0, v___x_4605_);
lean_ctor_set(v___x_4607_, 1, v___x_4606_);
v___x_4608_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__5));
v___x_4609_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4609_, 0, v_k_4529_);
v___x_4610_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4610_, 0, v___x_4608_);
lean_ctor_set(v___x_4610_, 1, v___x_4609_);
v___x_4611_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_4612_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4612_, 0, v_isUnsafe_4530_);
v___x_4613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4613_, 0, v___x_4611_);
lean_ctor_set(v___x_4613_, 1, v___x_4612_);
v___x_4614_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4614_, 0, v___x_4613_);
lean_ctor_set(v___x_4614_, 1, v___x_4564_);
v___x_4615_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4615_, 0, v___x_4610_);
lean_ctor_set(v___x_4615_, 1, v___x_4614_);
v___x_4616_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4616_, 0, v___x_4607_);
lean_ctor_set(v___x_4616_, 1, v___x_4615_);
v___x_4617_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4617_, 0, v___x_4604_);
lean_ctor_set(v___x_4617_, 1, v___x_4616_);
v___x_4618_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4618_, 0, v___x_4600_);
lean_ctor_set(v___x_4618_, 1, v___x_4617_);
v___x_4619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4619_, 0, v___x_4596_);
lean_ctor_set(v___x_4619_, 1, v___x_4618_);
v___x_4620_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4620_, 0, v___x_4592_);
lean_ctor_set(v___x_4620_, 1, v___x_4619_);
v___x_4621_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4621_, 0, v___x_4587_);
lean_ctor_set(v___x_4621_, 1, v___x_4620_);
v___x_4622_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4622_, 0, v___x_4584_);
lean_ctor_set(v___x_4622_, 1, v___x_4621_);
v___x_4623_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4623_, 0, v___x_4579_);
lean_ctor_set(v___x_4623_, 1, v___x_4622_);
v___x_4624_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4624_, 0, v___x_4576_);
lean_ctor_set(v___x_4624_, 1, v___x_4623_);
v___x_4625_ = l_Lean_Json_mkObj(v___x_4624_);
lean_dec_ref_known(v___x_4624_, 2);
v___x_4626_ = ((size_t)1ULL);
v___x_4627_ = lean_usize_add(v_i_4513_, v___x_4626_);
v___x_4628_ = lean_array_uset(v_bs_x27_4535_, v_i_4513_, v___x_4625_);
v_i_4513_ = v___x_4627_;
v_bs_4514_ = v___x_4628_;
v___y_4516_ = v_snd_4568_;
goto _start;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4636_; lean_object* v___x_4638_; uint8_t v_isShared_4639_; uint8_t v_isSharedCheck_4643_; 
lean_del_object(v___x_4562_);
lean_dec(v_fst_4559_);
lean_del_object(v___x_4555_);
lean_dec(v_fst_4552_);
lean_del_object(v___x_4548_);
lean_dec(v_fst_4545_);
lean_del_object(v___x_4541_);
lean_dec(v_fst_4538_);
lean_dec_ref(v_bs_x27_4535_);
lean_dec(v_numMinors_4527_);
lean_dec(v_numMotives_4526_);
lean_dec(v_numIndices_4525_);
lean_dec(v_numParams_4524_);
v_a_4636_ = lean_ctor_get(v___x_4565_, 0);
v_isSharedCheck_4643_ = !lean_is_exclusive(v___x_4565_);
if (v_isSharedCheck_4643_ == 0)
{
v___x_4638_ = v___x_4565_;
v_isShared_4639_ = v_isSharedCheck_4643_;
goto v_resetjp_4637_;
}
else
{
lean_inc(v_a_4636_);
lean_dec(v___x_4565_);
v___x_4638_ = lean_box(0);
v_isShared_4639_ = v_isSharedCheck_4643_;
goto v_resetjp_4637_;
}
v_resetjp_4637_:
{
lean_object* v___x_4641_; 
if (v_isShared_4639_ == 0)
{
v___x_4641_ = v___x_4638_;
goto v_reusejp_4640_;
}
else
{
lean_object* v_reuseFailAlloc_4642_; 
v_reuseFailAlloc_4642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4642_, 0, v_a_4636_);
v___x_4641_ = v_reuseFailAlloc_4642_;
goto v_reusejp_4640_;
}
v_reusejp_4640_:
{
return v___x_4641_;
}
}
}
}
}
else
{
lean_object* v_a_4645_; lean_object* v___x_4647_; uint8_t v_isShared_4648_; uint8_t v_isSharedCheck_4652_; 
lean_del_object(v___x_4555_);
lean_dec(v_fst_4552_);
lean_del_object(v___x_4548_);
lean_dec(v_fst_4545_);
lean_del_object(v___x_4541_);
lean_dec(v_fst_4538_);
lean_dec_ref(v_bs_x27_4535_);
lean_dec(v_rules_4528_);
lean_dec(v_numMinors_4527_);
lean_dec(v_numMotives_4526_);
lean_dec(v_numIndices_4525_);
lean_dec(v_numParams_4524_);
v_a_4645_ = lean_ctor_get(v___x_4557_, 0);
v_isSharedCheck_4652_ = !lean_is_exclusive(v___x_4557_);
if (v_isSharedCheck_4652_ == 0)
{
v___x_4647_ = v___x_4557_;
v_isShared_4648_ = v_isSharedCheck_4652_;
goto v_resetjp_4646_;
}
else
{
lean_inc(v_a_4645_);
lean_dec(v___x_4557_);
v___x_4647_ = lean_box(0);
v_isShared_4648_ = v_isSharedCheck_4652_;
goto v_resetjp_4646_;
}
v_resetjp_4646_:
{
lean_object* v___x_4650_; 
if (v_isShared_4648_ == 0)
{
v___x_4650_ = v___x_4647_;
goto v_reusejp_4649_;
}
else
{
lean_object* v_reuseFailAlloc_4651_; 
v_reuseFailAlloc_4651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4651_, 0, v_a_4645_);
v___x_4650_ = v_reuseFailAlloc_4651_;
goto v_reusejp_4649_;
}
v_reusejp_4649_:
{
return v___x_4650_;
}
}
}
}
}
else
{
lean_object* v_a_4654_; lean_object* v___x_4656_; uint8_t v_isShared_4657_; uint8_t v_isSharedCheck_4661_; 
lean_del_object(v___x_4548_);
lean_dec(v_fst_4545_);
lean_del_object(v___x_4541_);
lean_dec(v_fst_4538_);
lean_dec_ref(v_bs_x27_4535_);
lean_dec(v_rules_4528_);
lean_dec(v_numMinors_4527_);
lean_dec(v_numMotives_4526_);
lean_dec(v_numIndices_4525_);
lean_dec(v_numParams_4524_);
lean_dec(v_all_4523_);
v_a_4654_ = lean_ctor_get(v___x_4550_, 0);
v_isSharedCheck_4661_ = !lean_is_exclusive(v___x_4550_);
if (v_isSharedCheck_4661_ == 0)
{
v___x_4656_ = v___x_4550_;
v_isShared_4657_ = v_isSharedCheck_4661_;
goto v_resetjp_4655_;
}
else
{
lean_inc(v_a_4654_);
lean_dec(v___x_4550_);
v___x_4656_ = lean_box(0);
v_isShared_4657_ = v_isSharedCheck_4661_;
goto v_resetjp_4655_;
}
v_resetjp_4655_:
{
lean_object* v___x_4659_; 
if (v_isShared_4657_ == 0)
{
v___x_4659_ = v___x_4656_;
goto v_reusejp_4658_;
}
else
{
lean_object* v_reuseFailAlloc_4660_; 
v_reuseFailAlloc_4660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4660_, 0, v_a_4654_);
v___x_4659_ = v_reuseFailAlloc_4660_;
goto v_reusejp_4658_;
}
v_reusejp_4658_:
{
return v___x_4659_;
}
}
}
}
}
else
{
lean_object* v_a_4663_; lean_object* v___x_4665_; uint8_t v_isShared_4666_; uint8_t v_isSharedCheck_4670_; 
lean_del_object(v___x_4541_);
lean_dec(v_fst_4538_);
lean_dec_ref(v_bs_x27_4535_);
lean_dec_ref(v_type_4533_);
lean_dec(v_rules_4528_);
lean_dec(v_numMinors_4527_);
lean_dec(v_numMotives_4526_);
lean_dec(v_numIndices_4525_);
lean_dec(v_numParams_4524_);
lean_dec(v_all_4523_);
v_a_4663_ = lean_ctor_get(v___x_4543_, 0);
v_isSharedCheck_4670_ = !lean_is_exclusive(v___x_4543_);
if (v_isSharedCheck_4670_ == 0)
{
v___x_4665_ = v___x_4543_;
v_isShared_4666_ = v_isSharedCheck_4670_;
goto v_resetjp_4664_;
}
else
{
lean_inc(v_a_4663_);
lean_dec(v___x_4543_);
v___x_4665_ = lean_box(0);
v_isShared_4666_ = v_isSharedCheck_4670_;
goto v_resetjp_4664_;
}
v_resetjp_4664_:
{
lean_object* v___x_4668_; 
if (v_isShared_4666_ == 0)
{
v___x_4668_ = v___x_4665_;
goto v_reusejp_4667_;
}
else
{
lean_object* v_reuseFailAlloc_4669_; 
v_reuseFailAlloc_4669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4669_, 0, v_a_4663_);
v___x_4668_ = v_reuseFailAlloc_4669_;
goto v_reusejp_4667_;
}
v_reusejp_4667_:
{
return v___x_4668_;
}
}
}
}
}
else
{
lean_object* v_a_4672_; lean_object* v___x_4674_; uint8_t v_isShared_4675_; uint8_t v_isSharedCheck_4679_; 
lean_dec_ref(v_bs_x27_4535_);
lean_dec_ref(v_type_4533_);
lean_dec(v_levelParams_4532_);
lean_dec(v_rules_4528_);
lean_dec(v_numMinors_4527_);
lean_dec(v_numMotives_4526_);
lean_dec(v_numIndices_4525_);
lean_dec(v_numParams_4524_);
lean_dec(v_all_4523_);
v_a_4672_ = lean_ctor_get(v___x_4536_, 0);
v_isSharedCheck_4679_ = !lean_is_exclusive(v___x_4536_);
if (v_isSharedCheck_4679_ == 0)
{
v___x_4674_ = v___x_4536_;
v_isShared_4675_ = v_isSharedCheck_4679_;
goto v_resetjp_4673_;
}
else
{
lean_inc(v_a_4672_);
lean_dec(v___x_4536_);
v___x_4674_ = lean_box(0);
v_isShared_4675_ = v_isSharedCheck_4679_;
goto v_resetjp_4673_;
}
v_resetjp_4673_:
{
lean_object* v___x_4677_; 
if (v_isShared_4675_ == 0)
{
v___x_4677_ = v___x_4674_;
goto v_reusejp_4676_;
}
else
{
lean_object* v_reuseFailAlloc_4678_; 
v_reuseFailAlloc_4678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4678_, 0, v_a_4672_);
v___x_4677_ = v_reuseFailAlloc_4678_;
goto v_reusejp_4676_;
}
v_reusejp_4676_:
{
return v___x_4677_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(uint8_t v___x_4728_, lean_object* v_as_x27_4729_, lean_object* v_b_4730_, lean_object* v___y_4731_, lean_object* v___y_4732_){
_start:
{
if (lean_obj_tag(v_as_x27_4729_) == 0)
{
lean_object* v___x_4734_; lean_object* v___x_4735_; 
v___x_4734_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4734_, 0, v_b_4730_);
lean_ctor_set(v___x_4734_, 1, v___y_4732_);
v___x_4735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4735_, 0, v___x_4734_);
return v___x_4735_;
}
else
{
lean_object* v_head_4736_; lean_object* v_tail_4737_; lean_object* v___x_4738_; lean_object* v___y_4740_; lean_object* v___y_4741_; lean_object* v___x_4769_; 
lean_dec_ref(v_b_4730_);
v_head_4736_ = lean_ctor_get(v_as_x27_4729_, 0);
v_tail_4737_ = lean_ctor_get(v_as_x27_4729_, 1);
v___x_4738_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0));
lean_inc(v_head_4736_);
lean_inc_ref(v___y_4731_);
v___x_4769_ = l_Lean_Environment_find_x3f(v___y_4731_, v_head_4736_, v___x_4728_);
if (lean_obj_tag(v___x_4769_) == 1)
{
lean_object* v_val_4770_; lean_object* v___x_4772_; uint8_t v_isShared_4773_; uint8_t v_isSharedCheck_4893_; 
v_val_4770_ = lean_ctor_get(v___x_4769_, 0);
v_isSharedCheck_4893_ = !lean_is_exclusive(v___x_4769_);
if (v_isSharedCheck_4893_ == 0)
{
v___x_4772_ = v___x_4769_;
v_isShared_4773_ = v_isSharedCheck_4893_;
goto v_resetjp_4771_;
}
else
{
lean_inc(v_val_4770_);
lean_dec(v___x_4769_);
v___x_4772_ = lean_box(0);
v_isShared_4773_ = v_isSharedCheck_4893_;
goto v_resetjp_4771_;
}
v_resetjp_4771_:
{
if (lean_obj_tag(v_val_4770_) == 4)
{
lean_object* v_val_4774_; lean_object* v___x_4776_; uint8_t v_isShared_4777_; uint8_t v_isSharedCheck_4892_; 
v_val_4774_ = lean_ctor_get(v_val_4770_, 0);
v_isSharedCheck_4892_ = !lean_is_exclusive(v_val_4770_);
if (v_isSharedCheck_4892_ == 0)
{
v___x_4776_ = v_val_4770_;
v_isShared_4777_ = v_isSharedCheck_4892_;
goto v_resetjp_4775_;
}
else
{
lean_inc(v_val_4774_);
lean_dec(v_val_4770_);
v___x_4776_ = lean_box(0);
v_isShared_4777_ = v_isSharedCheck_4892_;
goto v_resetjp_4775_;
}
v_resetjp_4775_:
{
lean_object* v_toConstantVal_4778_; lean_object* v_visitedNames_4779_; lean_object* v_visitedLevels_4780_; lean_object* v_visitedExprs_4781_; lean_object* v_visitedConstants_4782_; lean_object* v_noMDataExprs_4783_; uint8_t v_exportMData_4784_; uint8_t v_exportUnsafe_4785_; uint8_t v_ignoreMissing_4786_; lean_object* v_recursorMap_4787_; lean_object* v___x_4789_; uint8_t v_isShared_4790_; uint8_t v_isSharedCheck_4891_; 
v_toConstantVal_4778_ = lean_ctor_get(v_val_4774_, 0);
lean_inc_ref(v_toConstantVal_4778_);
v_visitedNames_4779_ = lean_ctor_get(v___y_4732_, 0);
v_visitedLevels_4780_ = lean_ctor_get(v___y_4732_, 1);
v_visitedExprs_4781_ = lean_ctor_get(v___y_4732_, 2);
v_visitedConstants_4782_ = lean_ctor_get(v___y_4732_, 3);
v_noMDataExprs_4783_ = lean_ctor_get(v___y_4732_, 4);
v_exportMData_4784_ = lean_ctor_get_uint8(v___y_4732_, sizeof(void*)*6);
v_exportUnsafe_4785_ = lean_ctor_get_uint8(v___y_4732_, sizeof(void*)*6 + 1);
v_ignoreMissing_4786_ = lean_ctor_get_uint8(v___y_4732_, sizeof(void*)*6 + 2);
v_recursorMap_4787_ = lean_ctor_get(v___y_4732_, 5);
v_isSharedCheck_4891_ = !lean_is_exclusive(v___y_4732_);
if (v_isSharedCheck_4891_ == 0)
{
v___x_4789_ = v___y_4732_;
v_isShared_4790_ = v_isSharedCheck_4891_;
goto v_resetjp_4788_;
}
else
{
lean_inc(v_recursorMap_4787_);
lean_inc(v_noMDataExprs_4783_);
lean_inc(v_visitedConstants_4782_);
lean_inc(v_visitedExprs_4781_);
lean_inc(v_visitedLevels_4780_);
lean_inc(v_visitedNames_4779_);
lean_dec(v___y_4732_);
v___x_4789_ = lean_box(0);
v_isShared_4790_ = v_isSharedCheck_4891_;
goto v_resetjp_4788_;
}
v_resetjp_4788_:
{
uint8_t v_kind_4791_; lean_object* v_name_4792_; lean_object* v_levelParams_4793_; lean_object* v_type_4794_; lean_object* v___x_4795_; lean_object* v___x_4797_; 
v_kind_4791_ = lean_ctor_get_uint8(v_val_4774_, sizeof(void*)*1);
lean_dec_ref(v_val_4774_);
v_name_4792_ = lean_ctor_get(v_toConstantVal_4778_, 0);
lean_inc(v_name_4792_);
v_levelParams_4793_ = lean_ctor_get(v_toConstantVal_4778_, 1);
lean_inc(v_levelParams_4793_);
v_type_4794_ = lean_ctor_get(v_toConstantVal_4778_, 2);
lean_inc_ref(v_type_4794_);
lean_dec_ref(v_toConstantVal_4778_);
lean_inc(v_head_4736_);
v___x_4795_ = l_Lean_NameHashSet_insert(v_visitedConstants_4782_, v_head_4736_);
if (v_isShared_4790_ == 0)
{
lean_ctor_set(v___x_4789_, 3, v___x_4795_);
v___x_4797_ = v___x_4789_;
goto v_reusejp_4796_;
}
else
{
lean_object* v_reuseFailAlloc_4890_; 
v_reuseFailAlloc_4890_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4890_, 0, v_visitedNames_4779_);
lean_ctor_set(v_reuseFailAlloc_4890_, 1, v_visitedLevels_4780_);
lean_ctor_set(v_reuseFailAlloc_4890_, 2, v_visitedExprs_4781_);
lean_ctor_set(v_reuseFailAlloc_4890_, 3, v___x_4795_);
lean_ctor_set(v_reuseFailAlloc_4890_, 4, v_noMDataExprs_4783_);
lean_ctor_set(v_reuseFailAlloc_4890_, 5, v_recursorMap_4787_);
lean_ctor_set_uint8(v_reuseFailAlloc_4890_, sizeof(void*)*6, v_exportMData_4784_);
lean_ctor_set_uint8(v_reuseFailAlloc_4890_, sizeof(void*)*6 + 1, v_exportUnsafe_4785_);
lean_ctor_set_uint8(v_reuseFailAlloc_4890_, sizeof(void*)*6 + 2, v_ignoreMissing_4786_);
v___x_4797_ = v_reuseFailAlloc_4890_;
goto v_reusejp_4796_;
}
v_reusejp_4796_:
{
lean_object* v___x_4798_; 
v___x_4798_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4792_, v___y_4731_, v___x_4797_);
if (lean_obj_tag(v___x_4798_) == 0)
{
lean_object* v_a_4799_; lean_object* v_fst_4800_; lean_object* v_snd_4801_; lean_object* v___x_4803_; uint8_t v_isShared_4804_; uint8_t v_isSharedCheck_4881_; 
v_a_4799_ = lean_ctor_get(v___x_4798_, 0);
lean_inc(v_a_4799_);
lean_dec_ref_known(v___x_4798_, 1);
v_fst_4800_ = lean_ctor_get(v_a_4799_, 0);
v_snd_4801_ = lean_ctor_get(v_a_4799_, 1);
v_isSharedCheck_4881_ = !lean_is_exclusive(v_a_4799_);
if (v_isSharedCheck_4881_ == 0)
{
v___x_4803_ = v_a_4799_;
v_isShared_4804_ = v_isSharedCheck_4881_;
goto v_resetjp_4802_;
}
else
{
lean_inc(v_snd_4801_);
lean_inc(v_fst_4800_);
lean_dec(v_a_4799_);
v___x_4803_ = lean_box(0);
v_isShared_4804_ = v_isSharedCheck_4881_;
goto v_resetjp_4802_;
}
v_resetjp_4802_:
{
lean_object* v___x_4805_; 
v___x_4805_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4793_, v___y_4731_, v_snd_4801_);
if (lean_obj_tag(v___x_4805_) == 0)
{
lean_object* v_a_4806_; lean_object* v_fst_4807_; lean_object* v_snd_4808_; lean_object* v___x_4810_; uint8_t v_isShared_4811_; uint8_t v_isSharedCheck_4872_; 
v_a_4806_ = lean_ctor_get(v___x_4805_, 0);
lean_inc(v_a_4806_);
lean_dec_ref_known(v___x_4805_, 1);
v_fst_4807_ = lean_ctor_get(v_a_4806_, 0);
v_snd_4808_ = lean_ctor_get(v_a_4806_, 1);
v_isSharedCheck_4872_ = !lean_is_exclusive(v_a_4806_);
if (v_isSharedCheck_4872_ == 0)
{
v___x_4810_ = v_a_4806_;
v_isShared_4811_ = v_isSharedCheck_4872_;
goto v_resetjp_4809_;
}
else
{
lean_inc(v_snd_4808_);
lean_inc(v_fst_4807_);
lean_dec(v_a_4806_);
v___x_4810_ = lean_box(0);
v_isShared_4811_ = v_isSharedCheck_4872_;
goto v_resetjp_4809_;
}
v_resetjp_4809_:
{
lean_object* v___x_4812_; 
v___x_4812_ = l_LeanExport_dumpExpr(v_type_4794_, v___y_4731_, v_snd_4808_);
if (lean_obj_tag(v___x_4812_) == 0)
{
lean_object* v_a_4813_; lean_object* v_fst_4814_; lean_object* v_snd_4815_; lean_object* v___x_4817_; uint8_t v_isShared_4818_; uint8_t v_isSharedCheck_4863_; 
v_a_4813_ = lean_ctor_get(v___x_4812_, 0);
lean_inc(v_a_4813_);
lean_dec_ref_known(v___x_4812_, 1);
v_fst_4814_ = lean_ctor_get(v_a_4813_, 0);
v_snd_4815_ = lean_ctor_get(v_a_4813_, 1);
v_isSharedCheck_4863_ = !lean_is_exclusive(v_a_4813_);
if (v_isSharedCheck_4863_ == 0)
{
v___x_4817_ = v_a_4813_;
v_isShared_4818_ = v_isSharedCheck_4863_;
goto v_resetjp_4816_;
}
else
{
lean_inc(v_snd_4815_);
lean_inc(v_fst_4814_);
lean_dec(v_a_4813_);
v___x_4817_ = lean_box(0);
v_isShared_4818_ = v_isSharedCheck_4863_;
goto v_resetjp_4816_;
}
v_resetjp_4816_:
{
lean_object* v___x_4819_; lean_object* v___x_4820_; lean_object* v___x_4821_; lean_object* v___x_4823_; 
v___x_4819_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5));
v___x_4820_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4821_ = l_Lean_JsonNumber_fromNat(v_fst_4800_);
if (v_isShared_4777_ == 0)
{
lean_ctor_set_tag(v___x_4776_, 2);
lean_ctor_set(v___x_4776_, 0, v___x_4821_);
v___x_4823_ = v___x_4776_;
goto v_reusejp_4822_;
}
else
{
lean_object* v_reuseFailAlloc_4862_; 
v_reuseFailAlloc_4862_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4862_, 0, v___x_4821_);
v___x_4823_ = v_reuseFailAlloc_4862_;
goto v_reusejp_4822_;
}
v_reusejp_4822_:
{
lean_object* v___x_4825_; 
if (v_isShared_4818_ == 0)
{
lean_ctor_set(v___x_4817_, 1, v___x_4823_);
lean_ctor_set(v___x_4817_, 0, v___x_4820_);
v___x_4825_ = v___x_4817_;
goto v_reusejp_4824_;
}
else
{
lean_object* v_reuseFailAlloc_4861_; 
v_reuseFailAlloc_4861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4861_, 0, v___x_4820_);
lean_ctor_set(v_reuseFailAlloc_4861_, 1, v___x_4823_);
v___x_4825_ = v_reuseFailAlloc_4861_;
goto v_reusejp_4824_;
}
v_reusejp_4824_:
{
lean_object* v___x_4826_; lean_object* v___x_4828_; 
v___x_4826_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4811_ == 0)
{
lean_ctor_set(v___x_4810_, 1, v_fst_4807_);
lean_ctor_set(v___x_4810_, 0, v___x_4826_);
v___x_4828_ = v___x_4810_;
goto v_reusejp_4827_;
}
else
{
lean_object* v_reuseFailAlloc_4860_; 
v_reuseFailAlloc_4860_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4860_, 0, v___x_4826_);
lean_ctor_set(v_reuseFailAlloc_4860_, 1, v_fst_4807_);
v___x_4828_ = v_reuseFailAlloc_4860_;
goto v_reusejp_4827_;
}
v_reusejp_4827_:
{
lean_object* v___x_4829_; lean_object* v___x_4830_; lean_object* v___x_4832_; 
v___x_4829_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4830_ = l_Lean_JsonNumber_fromNat(v_fst_4814_);
if (v_isShared_4773_ == 0)
{
lean_ctor_set_tag(v___x_4772_, 2);
lean_ctor_set(v___x_4772_, 0, v___x_4830_);
v___x_4832_ = v___x_4772_;
goto v_reusejp_4831_;
}
else
{
lean_object* v_reuseFailAlloc_4859_; 
v_reuseFailAlloc_4859_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4859_, 0, v___x_4830_);
v___x_4832_ = v_reuseFailAlloc_4859_;
goto v_reusejp_4831_;
}
v_reusejp_4831_:
{
lean_object* v___x_4834_; 
if (v_isShared_4804_ == 0)
{
lean_ctor_set(v___x_4803_, 1, v___x_4832_);
lean_ctor_set(v___x_4803_, 0, v___x_4829_);
v___x_4834_ = v___x_4803_;
goto v_reusejp_4833_;
}
else
{
lean_object* v_reuseFailAlloc_4858_; 
v_reuseFailAlloc_4858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4858_, 0, v___x_4829_);
lean_ctor_set(v_reuseFailAlloc_4858_, 1, v___x_4832_);
v___x_4834_ = v_reuseFailAlloc_4858_;
goto v_reusejp_4833_;
}
v_reusejp_4833_:
{
lean_object* v___x_4835_; lean_object* v___x_4836_; lean_object* v___x_4837_; lean_object* v___x_4838_; lean_object* v___x_4839_; lean_object* v___x_4840_; lean_object* v___x_4841_; lean_object* v___x_4842_; lean_object* v___x_4843_; lean_object* v___x_4844_; lean_object* v___x_4845_; lean_object* v___x_4846_; 
v___x_4835_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6));
v___x_4836_ = l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(v_kind_4791_);
v___x_4837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4837_, 0, v___x_4835_);
lean_ctor_set(v___x_4837_, 1, v___x_4836_);
v___x_4838_ = lean_box(0);
v___x_4839_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4839_, 0, v___x_4837_);
lean_ctor_set(v___x_4839_, 1, v___x_4838_);
v___x_4840_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4840_, 0, v___x_4834_);
lean_ctor_set(v___x_4840_, 1, v___x_4839_);
v___x_4841_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4841_, 0, v___x_4828_);
lean_ctor_set(v___x_4841_, 1, v___x_4840_);
v___x_4842_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4842_, 0, v___x_4825_);
lean_ctor_set(v___x_4842_, 1, v___x_4841_);
v___x_4843_ = l_Lean_Json_mkObj(v___x_4842_);
lean_dec_ref_known(v___x_4842_, 2);
v___x_4844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4844_, 0, v___x_4819_);
lean_ctor_set(v___x_4844_, 1, v___x_4843_);
v___x_4845_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4845_, 0, v___x_4844_);
lean_ctor_set(v___x_4845_, 1, v___x_4838_);
v___x_4846_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_4845_, v_snd_4815_);
lean_dec_ref_known(v___x_4845_, 2);
if (lean_obj_tag(v___x_4846_) == 0)
{
lean_object* v_a_4847_; lean_object* v_snd_4848_; 
v_a_4847_ = lean_ctor_get(v___x_4846_, 0);
lean_inc(v_a_4847_);
lean_dec_ref_known(v___x_4846_, 1);
v_snd_4848_ = lean_ctor_get(v_a_4847_, 1);
lean_inc(v_snd_4848_);
lean_dec(v_a_4847_);
v_as_x27_4729_ = v_tail_4737_;
v_b_4730_ = v___x_4738_;
v___y_4732_ = v_snd_4848_;
goto _start;
}
else
{
lean_object* v_a_4850_; lean_object* v___x_4852_; uint8_t v_isShared_4853_; uint8_t v_isSharedCheck_4857_; 
v_a_4850_ = lean_ctor_get(v___x_4846_, 0);
v_isSharedCheck_4857_ = !lean_is_exclusive(v___x_4846_);
if (v_isSharedCheck_4857_ == 0)
{
v___x_4852_ = v___x_4846_;
v_isShared_4853_ = v_isSharedCheck_4857_;
goto v_resetjp_4851_;
}
else
{
lean_inc(v_a_4850_);
lean_dec(v___x_4846_);
v___x_4852_ = lean_box(0);
v_isShared_4853_ = v_isSharedCheck_4857_;
goto v_resetjp_4851_;
}
v_resetjp_4851_:
{
lean_object* v___x_4855_; 
if (v_isShared_4853_ == 0)
{
v___x_4855_ = v___x_4852_;
goto v_reusejp_4854_;
}
else
{
lean_object* v_reuseFailAlloc_4856_; 
v_reuseFailAlloc_4856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4856_, 0, v_a_4850_);
v___x_4855_ = v_reuseFailAlloc_4856_;
goto v_reusejp_4854_;
}
v_reusejp_4854_:
{
return v___x_4855_;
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
lean_object* v_a_4864_; lean_object* v___x_4866_; uint8_t v_isShared_4867_; uint8_t v_isSharedCheck_4871_; 
lean_del_object(v___x_4810_);
lean_dec(v_fst_4807_);
lean_del_object(v___x_4803_);
lean_dec(v_fst_4800_);
lean_del_object(v___x_4776_);
lean_del_object(v___x_4772_);
v_a_4864_ = lean_ctor_get(v___x_4812_, 0);
v_isSharedCheck_4871_ = !lean_is_exclusive(v___x_4812_);
if (v_isSharedCheck_4871_ == 0)
{
v___x_4866_ = v___x_4812_;
v_isShared_4867_ = v_isSharedCheck_4871_;
goto v_resetjp_4865_;
}
else
{
lean_inc(v_a_4864_);
lean_dec(v___x_4812_);
v___x_4866_ = lean_box(0);
v_isShared_4867_ = v_isSharedCheck_4871_;
goto v_resetjp_4865_;
}
v_resetjp_4865_:
{
lean_object* v___x_4869_; 
if (v_isShared_4867_ == 0)
{
v___x_4869_ = v___x_4866_;
goto v_reusejp_4868_;
}
else
{
lean_object* v_reuseFailAlloc_4870_; 
v_reuseFailAlloc_4870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4870_, 0, v_a_4864_);
v___x_4869_ = v_reuseFailAlloc_4870_;
goto v_reusejp_4868_;
}
v_reusejp_4868_:
{
return v___x_4869_;
}
}
}
}
}
else
{
lean_object* v_a_4873_; lean_object* v___x_4875_; uint8_t v_isShared_4876_; uint8_t v_isSharedCheck_4880_; 
lean_del_object(v___x_4803_);
lean_dec(v_fst_4800_);
lean_dec_ref(v_type_4794_);
lean_del_object(v___x_4776_);
lean_del_object(v___x_4772_);
v_a_4873_ = lean_ctor_get(v___x_4805_, 0);
v_isSharedCheck_4880_ = !lean_is_exclusive(v___x_4805_);
if (v_isSharedCheck_4880_ == 0)
{
v___x_4875_ = v___x_4805_;
v_isShared_4876_ = v_isSharedCheck_4880_;
goto v_resetjp_4874_;
}
else
{
lean_inc(v_a_4873_);
lean_dec(v___x_4805_);
v___x_4875_ = lean_box(0);
v_isShared_4876_ = v_isSharedCheck_4880_;
goto v_resetjp_4874_;
}
v_resetjp_4874_:
{
lean_object* v___x_4878_; 
if (v_isShared_4876_ == 0)
{
v___x_4878_ = v___x_4875_;
goto v_reusejp_4877_;
}
else
{
lean_object* v_reuseFailAlloc_4879_; 
v_reuseFailAlloc_4879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4879_, 0, v_a_4873_);
v___x_4878_ = v_reuseFailAlloc_4879_;
goto v_reusejp_4877_;
}
v_reusejp_4877_:
{
return v___x_4878_;
}
}
}
}
}
else
{
lean_object* v_a_4882_; lean_object* v___x_4884_; uint8_t v_isShared_4885_; uint8_t v_isSharedCheck_4889_; 
lean_dec_ref(v_type_4794_);
lean_dec(v_levelParams_4793_);
lean_del_object(v___x_4776_);
lean_del_object(v___x_4772_);
v_a_4882_ = lean_ctor_get(v___x_4798_, 0);
v_isSharedCheck_4889_ = !lean_is_exclusive(v___x_4798_);
if (v_isSharedCheck_4889_ == 0)
{
v___x_4884_ = v___x_4798_;
v_isShared_4885_ = v_isSharedCheck_4889_;
goto v_resetjp_4883_;
}
else
{
lean_inc(v_a_4882_);
lean_dec(v___x_4798_);
v___x_4884_ = lean_box(0);
v_isShared_4885_ = v_isSharedCheck_4889_;
goto v_resetjp_4883_;
}
v_resetjp_4883_:
{
lean_object* v___x_4887_; 
if (v_isShared_4885_ == 0)
{
v___x_4887_ = v___x_4884_;
goto v_reusejp_4886_;
}
else
{
lean_object* v_reuseFailAlloc_4888_; 
v_reuseFailAlloc_4888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4888_, 0, v_a_4882_);
v___x_4887_ = v_reuseFailAlloc_4888_;
goto v_reusejp_4886_;
}
v_reusejp_4886_:
{
return v___x_4887_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_4772_);
lean_dec(v_val_4770_);
v___y_4740_ = v___y_4731_;
v___y_4741_ = v___y_4732_;
goto v___jp_4739_;
}
}
}
else
{
lean_dec(v___x_4769_);
v___y_4740_ = v___y_4731_;
v___y_4741_ = v___y_4732_;
goto v___jp_4739_;
}
v___jp_4739_:
{
uint8_t v_ignoreMissing_4742_; 
v_ignoreMissing_4742_ = lean_ctor_get_uint8(v___y_4741_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_4742_ == 0)
{
lean_object* v___x_4743_; lean_object* v___x_4744_; lean_object* v___x_4745_; lean_object* v___x_4746_; lean_object* v___x_4747_; uint8_t v___x_4748_; lean_object* v___x_4749_; lean_object* v___x_4750_; lean_object* v___x_4751_; lean_object* v___x_4752_; lean_object* v___x_4753_; lean_object* v___x_4754_; 
v___x_4743_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4744_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_4745_ = lean_unsigned_to_nat(313u);
v___x_4746_ = lean_unsigned_to_nat(52u);
v___x_4747_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1));
v___x_4748_ = 1;
lean_inc(v_head_4736_);
v___x_4749_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_4736_, v___x_4748_);
v___x_4750_ = lean_string_append(v___x_4747_, v___x_4749_);
lean_dec_ref(v___x_4749_);
v___x_4751_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2));
v___x_4752_ = lean_string_append(v___x_4750_, v___x_4751_);
v___x_4753_ = l_mkPanicMessageWithDecl(v___x_4743_, v___x_4744_, v___x_4745_, v___x_4746_, v___x_4752_);
lean_dec_ref(v___x_4752_);
v___x_4754_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_4753_, v___y_4740_, v___y_4741_);
if (lean_obj_tag(v___x_4754_) == 0)
{
lean_object* v_a_4755_; lean_object* v_snd_4756_; 
v_a_4755_ = lean_ctor_get(v___x_4754_, 0);
lean_inc(v_a_4755_);
lean_dec_ref_known(v___x_4754_, 1);
v_snd_4756_ = lean_ctor_get(v_a_4755_, 1);
lean_inc(v_snd_4756_);
lean_dec(v_a_4755_);
v_as_x27_4729_ = v_tail_4737_;
v_b_4730_ = v___x_4738_;
v___y_4732_ = v_snd_4756_;
goto _start;
}
else
{
lean_object* v_a_4758_; lean_object* v___x_4760_; uint8_t v_isShared_4761_; uint8_t v_isSharedCheck_4765_; 
v_a_4758_ = lean_ctor_get(v___x_4754_, 0);
v_isSharedCheck_4765_ = !lean_is_exclusive(v___x_4754_);
if (v_isSharedCheck_4765_ == 0)
{
v___x_4760_ = v___x_4754_;
v_isShared_4761_ = v_isSharedCheck_4765_;
goto v_resetjp_4759_;
}
else
{
lean_inc(v_a_4758_);
lean_dec(v___x_4754_);
v___x_4760_ = lean_box(0);
v_isShared_4761_ = v_isSharedCheck_4765_;
goto v_resetjp_4759_;
}
v_resetjp_4759_:
{
lean_object* v___x_4763_; 
if (v_isShared_4761_ == 0)
{
v___x_4763_ = v___x_4760_;
goto v_reusejp_4762_;
}
else
{
lean_object* v_reuseFailAlloc_4764_; 
v_reuseFailAlloc_4764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4764_, 0, v_a_4758_);
v___x_4763_ = v_reuseFailAlloc_4764_;
goto v_reusejp_4762_;
}
v_reusejp_4762_:
{
return v___x_4763_;
}
}
}
}
else
{
lean_object* v___x_4766_; lean_object* v___x_4767_; lean_object* v___x_4768_; 
v___x_4766_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4));
v___x_4767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4767_, 0, v___x_4766_);
lean_ctor_set(v___x_4767_, 1, v___y_4741_);
v___x_4768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4768_, 0, v___x_4767_);
return v___x_4768_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__21(void){
_start:
{
lean_object* v___x_4896_; lean_object* v___x_4897_; lean_object* v___x_4898_; 
v___x_4896_ = l_Lean_NameSet_empty;
v___x_4897_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__20));
v___x_4898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4898_, 0, v___x_4897_);
lean_ctor_set(v___x_4898_, 1, v___x_4896_);
return v___x_4898_;
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__22(void){
_start:
{
lean_object* v___x_4899_; lean_object* v___x_4900_; lean_object* v___x_4901_; 
v___x_4899_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__21, &l_LeanExport_dumpConstant___closed__21_once, _init_l_LeanExport_dumpConstant___closed__21);
v___x_4900_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__20));
v___x_4901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4901_, 0, v___x_4900_);
lean_ctor_set(v___x_4901_, 1, v___x_4899_);
return v___x_4901_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__2(void){
_start:
{
lean_object* v___x_4904_; lean_object* v___x_4905_; lean_object* v___x_4906_; lean_object* v___x_4907_; lean_object* v___x_4908_; lean_object* v___x_4909_; 
v___x_4904_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__1));
v___x_4905_ = lean_unsigned_to_nat(11u);
v___x_4906_ = lean_unsigned_to_nat(341u);
v___x_4907_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_4908_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4909_ = l_mkPanicMessageWithDecl(v___x_4908_, v___x_4907_, v___x_4906_, v___x_4905_, v___x_4904_);
return v___x_4909_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__4(void){
_start:
{
lean_object* v___x_4911_; lean_object* v___x_4912_; lean_object* v___x_4913_; lean_object* v___x_4914_; lean_object* v___x_4915_; lean_object* v___x_4916_; 
v___x_4911_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__3));
v___x_4912_ = lean_unsigned_to_nat(6u);
v___x_4913_ = lean_unsigned_to_nat(329u);
v___x_4914_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_4915_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4916_ = l_mkPanicMessageWithDecl(v___x_4915_, v___x_4914_, v___x_4913_, v___x_4912_, v___x_4911_);
return v___x_4916_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg(uint8_t v___x_4917_, lean_object* v_name_4918_, lean_object* v_levelParams_4919_, lean_object* v_type_4920_, lean_object* v_numParams_4921_, lean_object* v_numIndices_4922_, lean_object* v_all_4923_, lean_object* v_ctors_4924_, lean_object* v_numNested_4925_, uint8_t v_isRec_4926_, uint8_t v_isUnsafe_4927_, uint8_t v_isImpredicative_4928_, uint8_t v_isK_4929_, uint8_t v_hasProjections_4930_, uint8_t v_hasEta_4931_, uint8_t v_hasLargeElim_4932_, lean_object* v_as_4933_, lean_object* v_as_x27_4934_, lean_object* v_b_4935_, lean_object* v___y_4936_, lean_object* v___y_4937_){
_start:
{
if (lean_obj_tag(v_as_x27_4934_) == 0)
{
lean_object* v___x_4939_; lean_object* v___x_4940_; 
v___x_4939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4939_, 0, v_b_4935_);
lean_ctor_set(v___x_4939_, 1, v___y_4937_);
v___x_4940_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4940_, 0, v___x_4939_);
return v___x_4940_;
}
else
{
lean_object* v_snd_4941_; lean_object* v_head_4942_; lean_object* v_tail_4943_; lean_object* v_fst_4944_; lean_object* v_fst_4945_; lean_object* v_snd_4946_; lean_object* v___y_4948_; lean_object* v___y_4980_; lean_object* v_toConstantVal_4981_; lean_object* v_ctors_4982_; uint8_t v___y_4983_; lean_object* v___y_5060_; lean_object* v___x_5071_; 
v_snd_4941_ = lean_ctor_get(v_b_4935_, 1);
lean_inc(v_snd_4941_);
v_head_4942_ = lean_ctor_get(v_as_x27_4934_, 0);
v_tail_4943_ = lean_ctor_get(v_as_x27_4934_, 1);
v_fst_4944_ = lean_ctor_get(v_b_4935_, 0);
lean_inc(v_fst_4944_);
lean_dec_ref(v_b_4935_);
v_fst_4945_ = lean_ctor_get(v_snd_4941_, 0);
lean_inc(v_fst_4945_);
v_snd_4946_ = lean_ctor_get(v_snd_4941_, 1);
lean_inc(v_snd_4946_);
lean_dec(v_snd_4941_);
lean_inc(v_head_4942_);
lean_inc_ref(v___y_4936_);
v___x_5071_ = l_Lean_Environment_find_x3f(v___y_4936_, v_head_4942_, v___x_4917_);
if (lean_obj_tag(v___x_5071_) == 0)
{
lean_object* v___x_5072_; lean_object* v___x_5073_; 
v___x_5072_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__8);
v___x_5073_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_5072_);
v___y_5060_ = v___x_5073_;
goto v___jp_5059_;
}
else
{
lean_object* v_val_5074_; 
v_val_5074_ = lean_ctor_get(v___x_5071_, 0);
lean_inc(v_val_5074_);
lean_dec_ref_known(v___x_5071_, 1);
v___y_5060_ = v_val_5074_;
goto v___jp_5059_;
}
v___jp_4947_:
{
if (lean_obj_tag(v___y_4948_) == 0)
{
lean_object* v_a_4949_; lean_object* v___x_4951_; uint8_t v_isShared_4952_; uint8_t v_isSharedCheck_4970_; 
v_a_4949_ = lean_ctor_get(v___y_4948_, 0);
v_isSharedCheck_4970_ = !lean_is_exclusive(v___y_4948_);
if (v_isSharedCheck_4970_ == 0)
{
v___x_4951_ = v___y_4948_;
v_isShared_4952_ = v_isSharedCheck_4970_;
goto v_resetjp_4950_;
}
else
{
lean_inc(v_a_4949_);
lean_dec(v___y_4948_);
v___x_4951_ = lean_box(0);
v_isShared_4952_ = v_isSharedCheck_4970_;
goto v_resetjp_4950_;
}
v_resetjp_4950_:
{
lean_object* v_fst_4953_; 
v_fst_4953_ = lean_ctor_get(v_a_4949_, 0);
lean_inc(v_fst_4953_);
if (lean_obj_tag(v_fst_4953_) == 0)
{
lean_object* v_snd_4954_; lean_object* v___x_4956_; uint8_t v_isShared_4957_; uint8_t v_isSharedCheck_4965_; 
v_snd_4954_ = lean_ctor_get(v_a_4949_, 1);
v_isSharedCheck_4965_ = !lean_is_exclusive(v_a_4949_);
if (v_isSharedCheck_4965_ == 0)
{
lean_object* v_unused_4966_; 
v_unused_4966_ = lean_ctor_get(v_a_4949_, 0);
lean_dec(v_unused_4966_);
v___x_4956_ = v_a_4949_;
v_isShared_4957_ = v_isSharedCheck_4965_;
goto v_resetjp_4955_;
}
else
{
lean_inc(v_snd_4954_);
lean_dec(v_a_4949_);
v___x_4956_ = lean_box(0);
v_isShared_4957_ = v_isSharedCheck_4965_;
goto v_resetjp_4955_;
}
v_resetjp_4955_:
{
lean_object* v_a_4958_; lean_object* v___x_4960_; 
v_a_4958_ = lean_ctor_get(v_fst_4953_, 0);
lean_inc(v_a_4958_);
lean_dec_ref_known(v_fst_4953_, 1);
if (v_isShared_4957_ == 0)
{
lean_ctor_set(v___x_4956_, 0, v_a_4958_);
v___x_4960_ = v___x_4956_;
goto v_reusejp_4959_;
}
else
{
lean_object* v_reuseFailAlloc_4964_; 
v_reuseFailAlloc_4964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4964_, 0, v_a_4958_);
lean_ctor_set(v_reuseFailAlloc_4964_, 1, v_snd_4954_);
v___x_4960_ = v_reuseFailAlloc_4964_;
goto v_reusejp_4959_;
}
v_reusejp_4959_:
{
lean_object* v___x_4962_; 
if (v_isShared_4952_ == 0)
{
lean_ctor_set(v___x_4951_, 0, v___x_4960_);
v___x_4962_ = v___x_4951_;
goto v_reusejp_4961_;
}
else
{
lean_object* v_reuseFailAlloc_4963_; 
v_reuseFailAlloc_4963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4963_, 0, v___x_4960_);
v___x_4962_ = v_reuseFailAlloc_4963_;
goto v_reusejp_4961_;
}
v_reusejp_4961_:
{
return v___x_4962_;
}
}
}
}
else
{
lean_object* v_snd_4967_; lean_object* v_a_4968_; 
lean_del_object(v___x_4951_);
v_snd_4967_ = lean_ctor_get(v_a_4949_, 1);
lean_inc(v_snd_4967_);
lean_dec(v_a_4949_);
v_a_4968_ = lean_ctor_get(v_fst_4953_, 0);
lean_inc(v_a_4968_);
lean_dec_ref_known(v_fst_4953_, 1);
v_as_x27_4934_ = v_tail_4943_;
v_b_4935_ = v_a_4968_;
v___y_4937_ = v_snd_4967_;
goto _start;
}
}
}
else
{
lean_object* v_a_4971_; lean_object* v___x_4973_; uint8_t v_isShared_4974_; uint8_t v_isSharedCheck_4978_; 
v_a_4971_ = lean_ctor_get(v___y_4948_, 0);
v_isSharedCheck_4978_ = !lean_is_exclusive(v___y_4948_);
if (v_isSharedCheck_4978_ == 0)
{
v___x_4973_ = v___y_4948_;
v_isShared_4974_ = v_isSharedCheck_4978_;
goto v_resetjp_4972_;
}
else
{
lean_inc(v_a_4971_);
lean_dec(v___y_4948_);
v___x_4973_ = lean_box(0);
v_isShared_4974_ = v_isSharedCheck_4978_;
goto v_resetjp_4972_;
}
v_resetjp_4972_:
{
lean_object* v___x_4976_; 
if (v_isShared_4974_ == 0)
{
v___x_4976_ = v___x_4973_;
goto v_reusejp_4975_;
}
else
{
lean_object* v_reuseFailAlloc_4977_; 
v_reuseFailAlloc_4977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4977_, 0, v_a_4971_);
v___x_4976_ = v_reuseFailAlloc_4977_;
goto v_reusejp_4975_;
}
v_reusejp_4975_:
{
return v___x_4976_;
}
}
}
}
v___jp_4979_:
{
lean_object* v___x_4984_; lean_object* v___x_4985_; 
v___x_4984_ = lean_array_push(v_fst_4944_, v___y_4980_);
v___x_4985_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(v___y_4983_, v___x_4917_, v_ctors_4982_, v_fst_4945_, v___y_4936_, v___y_4937_);
lean_dec(v_ctors_4982_);
if (lean_obj_tag(v___x_4985_) == 0)
{
lean_object* v_a_4986_; lean_object* v_snd_4987_; lean_object* v_fst_4988_; lean_object* v___x_4990_; uint8_t v_isShared_4991_; uint8_t v_isSharedCheck_5050_; 
v_a_4986_ = lean_ctor_get(v___x_4985_, 0);
lean_inc(v_a_4986_);
lean_dec_ref_known(v___x_4985_, 1);
v_snd_4987_ = lean_ctor_get(v_a_4986_, 1);
v_fst_4988_ = lean_ctor_get(v_a_4986_, 0);
v_isSharedCheck_5050_ = !lean_is_exclusive(v_a_4986_);
if (v_isSharedCheck_5050_ == 0)
{
v___x_4990_ = v_a_4986_;
v_isShared_4991_ = v_isSharedCheck_5050_;
goto v_resetjp_4989_;
}
else
{
lean_inc(v_snd_4987_);
lean_inc(v_fst_4988_);
lean_dec(v_a_4986_);
v___x_4990_ = lean_box(0);
v_isShared_4991_ = v_isSharedCheck_5050_;
goto v_resetjp_4989_;
}
v_resetjp_4989_:
{
lean_object* v_visitedNames_4992_; lean_object* v_visitedLevels_4993_; lean_object* v_visitedExprs_4994_; lean_object* v_visitedConstants_4995_; lean_object* v_noMDataExprs_4996_; uint8_t v_exportMData_4997_; uint8_t v_exportUnsafe_4998_; uint8_t v_ignoreMissing_4999_; lean_object* v_recursorMap_5000_; lean_object* v___x_5002_; uint8_t v_isShared_5003_; uint8_t v_isSharedCheck_5049_; 
v_visitedNames_4992_ = lean_ctor_get(v_snd_4987_, 0);
v_visitedLevels_4993_ = lean_ctor_get(v_snd_4987_, 1);
v_visitedExprs_4994_ = lean_ctor_get(v_snd_4987_, 2);
v_visitedConstants_4995_ = lean_ctor_get(v_snd_4987_, 3);
v_noMDataExprs_4996_ = lean_ctor_get(v_snd_4987_, 4);
v_exportMData_4997_ = lean_ctor_get_uint8(v_snd_4987_, sizeof(void*)*6);
v_exportUnsafe_4998_ = lean_ctor_get_uint8(v_snd_4987_, sizeof(void*)*6 + 1);
v_ignoreMissing_4999_ = lean_ctor_get_uint8(v_snd_4987_, sizeof(void*)*6 + 2);
v_recursorMap_5000_ = lean_ctor_get(v_snd_4987_, 5);
v_isSharedCheck_5049_ = !lean_is_exclusive(v_snd_4987_);
if (v_isSharedCheck_5049_ == 0)
{
v___x_5002_ = v_snd_4987_;
v_isShared_5003_ = v_isSharedCheck_5049_;
goto v_resetjp_5001_;
}
else
{
lean_inc(v_recursorMap_5000_);
lean_inc(v_noMDataExprs_4996_);
lean_inc(v_visitedConstants_4995_);
lean_inc(v_visitedExprs_4994_);
lean_inc(v_visitedLevels_4993_);
lean_inc(v_visitedNames_4992_);
lean_dec(v_snd_4987_);
v___x_5002_ = lean_box(0);
v_isShared_5003_ = v_isSharedCheck_5049_;
goto v_resetjp_5001_;
}
v_resetjp_5001_:
{
lean_object* v_type_5004_; lean_object* v___x_5005_; lean_object* v___x_5007_; 
v_type_5004_ = lean_ctor_get(v_toConstantVal_4981_, 2);
lean_inc_ref(v_type_5004_);
lean_dec_ref(v_toConstantVal_4981_);
lean_inc(v_head_4942_);
v___x_5005_ = l_Lean_NameHashSet_insert(v_visitedConstants_4995_, v_head_4942_);
if (v_isShared_5003_ == 0)
{
lean_ctor_set(v___x_5002_, 3, v___x_5005_);
v___x_5007_ = v___x_5002_;
goto v_reusejp_5006_;
}
else
{
lean_object* v_reuseFailAlloc_5048_; 
v_reuseFailAlloc_5048_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_5048_, 0, v_visitedNames_4992_);
lean_ctor_set(v_reuseFailAlloc_5048_, 1, v_visitedLevels_4993_);
lean_ctor_set(v_reuseFailAlloc_5048_, 2, v_visitedExprs_4994_);
lean_ctor_set(v_reuseFailAlloc_5048_, 3, v___x_5005_);
lean_ctor_set(v_reuseFailAlloc_5048_, 4, v_noMDataExprs_4996_);
lean_ctor_set(v_reuseFailAlloc_5048_, 5, v_recursorMap_5000_);
lean_ctor_set_uint8(v_reuseFailAlloc_5048_, sizeof(void*)*6, v_exportMData_4997_);
lean_ctor_set_uint8(v_reuseFailAlloc_5048_, sizeof(void*)*6 + 1, v_exportUnsafe_4998_);
lean_ctor_set_uint8(v_reuseFailAlloc_5048_, sizeof(void*)*6 + 2, v_ignoreMissing_4999_);
v___x_5007_ = v_reuseFailAlloc_5048_;
goto v_reusejp_5006_;
}
v_reusejp_5006_:
{
lean_object* v___x_5008_; 
v___x_5008_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5004_, v___y_4936_, v___x_5007_);
if (lean_obj_tag(v___x_5008_) == 0)
{
lean_object* v_a_5009_; lean_object* v_snd_5010_; lean_object* v___x_5012_; uint8_t v_isShared_5013_; uint8_t v_isSharedCheck_5038_; 
v_a_5009_ = lean_ctor_get(v___x_5008_, 0);
lean_inc(v_a_5009_);
lean_dec_ref_known(v___x_5008_, 1);
v_snd_5010_ = lean_ctor_get(v_a_5009_, 1);
v_isSharedCheck_5038_ = !lean_is_exclusive(v_a_5009_);
if (v_isSharedCheck_5038_ == 0)
{
lean_object* v_unused_5039_; 
v_unused_5039_ = lean_ctor_get(v_a_5009_, 0);
lean_dec(v_unused_5039_);
v___x_5012_ = v_a_5009_;
v_isShared_5013_ = v_isSharedCheck_5038_;
goto v_resetjp_5011_;
}
else
{
lean_inc(v_snd_5010_);
lean_dec(v_a_5009_);
v___x_5012_ = lean_box(0);
v_isShared_5013_ = v_isSharedCheck_5038_;
goto v_resetjp_5011_;
}
v_resetjp_5011_:
{
lean_object* v_recursorMap_5014_; lean_object* v___x_5015_; 
v_recursorMap_5014_ = lean_ctor_get(v_snd_5010_, 5);
v___x_5015_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(v_recursorMap_5014_, v_name_4918_);
if (lean_obj_tag(v___x_5015_) == 1)
{
lean_object* v_val_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; lean_object* v___x_5020_; 
v_val_5016_ = lean_ctor_get(v___x_5015_, 0);
lean_inc(v_val_5016_);
lean_dec_ref_known(v___x_5015_, 1);
v___x_5017_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__0));
v___x_5018_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v___x_5017_, v_snd_4946_, v_val_5016_);
if (v_isShared_5013_ == 0)
{
lean_ctor_set(v___x_5012_, 1, v___x_5018_);
lean_ctor_set(v___x_5012_, 0, v_fst_4988_);
v___x_5020_ = v___x_5012_;
goto v_reusejp_5019_;
}
else
{
lean_object* v_reuseFailAlloc_5025_; 
v_reuseFailAlloc_5025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5025_, 0, v_fst_4988_);
lean_ctor_set(v_reuseFailAlloc_5025_, 1, v___x_5018_);
v___x_5020_ = v_reuseFailAlloc_5025_;
goto v_reusejp_5019_;
}
v_reusejp_5019_:
{
lean_object* v___x_5022_; 
if (v_isShared_4991_ == 0)
{
lean_ctor_set(v___x_4990_, 1, v___x_5020_);
lean_ctor_set(v___x_4990_, 0, v___x_4984_);
v___x_5022_ = v___x_4990_;
goto v_reusejp_5021_;
}
else
{
lean_object* v_reuseFailAlloc_5024_; 
v_reuseFailAlloc_5024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5024_, 0, v___x_4984_);
lean_ctor_set(v_reuseFailAlloc_5024_, 1, v___x_5020_);
v___x_5022_ = v_reuseFailAlloc_5024_;
goto v_reusejp_5021_;
}
v_reusejp_5021_:
{
v_as_x27_4934_ = v_tail_4943_;
v_b_4935_ = v___x_5022_;
v___y_4937_ = v_snd_5010_;
goto _start;
}
}
}
else
{
lean_object* v___x_5026_; lean_object* v___x_5027_; uint8_t v___x_5028_; 
lean_dec(v___x_5015_);
v___x_5026_ = lean_array_get_size(v_fst_4988_);
v___x_5027_ = lean_unsigned_to_nat(0u);
v___x_5028_ = lean_nat_dec_eq(v___x_5026_, v___x_5027_);
if (v___x_5028_ == 0)
{
lean_object* v___x_5029_; lean_object* v___x_5030_; 
lean_del_object(v___x_5012_);
lean_del_object(v___x_4990_);
lean_dec(v_fst_4988_);
lean_dec_ref(v___x_4984_);
lean_dec(v_snd_4946_);
v___x_5029_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__2, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__2);
v___x_5030_ = l_panic___at___00LeanExport_dumpConstant_spec__11(v___x_5029_, v___y_4936_, v_snd_5010_);
v___y_4948_ = v___x_5030_;
goto v___jp_4947_;
}
else
{
lean_object* v___x_5032_; 
if (v_isShared_5013_ == 0)
{
lean_ctor_set(v___x_5012_, 1, v_snd_4946_);
lean_ctor_set(v___x_5012_, 0, v_fst_4988_);
v___x_5032_ = v___x_5012_;
goto v_reusejp_5031_;
}
else
{
lean_object* v_reuseFailAlloc_5037_; 
v_reuseFailAlloc_5037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5037_, 0, v_fst_4988_);
lean_ctor_set(v_reuseFailAlloc_5037_, 1, v_snd_4946_);
v___x_5032_ = v_reuseFailAlloc_5037_;
goto v_reusejp_5031_;
}
v_reusejp_5031_:
{
lean_object* v___x_5034_; 
if (v_isShared_4991_ == 0)
{
lean_ctor_set(v___x_4990_, 1, v___x_5032_);
lean_ctor_set(v___x_4990_, 0, v___x_4984_);
v___x_5034_ = v___x_4990_;
goto v_reusejp_5033_;
}
else
{
lean_object* v_reuseFailAlloc_5036_; 
v_reuseFailAlloc_5036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5036_, 0, v___x_4984_);
lean_ctor_set(v_reuseFailAlloc_5036_, 1, v___x_5032_);
v___x_5034_ = v_reuseFailAlloc_5036_;
goto v_reusejp_5033_;
}
v_reusejp_5033_:
{
v_as_x27_4934_ = v_tail_4943_;
v_b_4935_ = v___x_5034_;
v___y_4937_ = v_snd_5010_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_5040_; lean_object* v___x_5042_; uint8_t v_isShared_5043_; uint8_t v_isSharedCheck_5047_; 
lean_del_object(v___x_4990_);
lean_dec(v_fst_4988_);
lean_dec_ref(v___x_4984_);
lean_dec(v_snd_4946_);
v_a_5040_ = lean_ctor_get(v___x_5008_, 0);
v_isSharedCheck_5047_ = !lean_is_exclusive(v___x_5008_);
if (v_isSharedCheck_5047_ == 0)
{
v___x_5042_ = v___x_5008_;
v_isShared_5043_ = v_isSharedCheck_5047_;
goto v_resetjp_5041_;
}
else
{
lean_inc(v_a_5040_);
lean_dec(v___x_5008_);
v___x_5042_ = lean_box(0);
v_isShared_5043_ = v_isSharedCheck_5047_;
goto v_resetjp_5041_;
}
v_resetjp_5041_:
{
lean_object* v___x_5045_; 
if (v_isShared_5043_ == 0)
{
v___x_5045_ = v___x_5042_;
goto v_reusejp_5044_;
}
else
{
lean_object* v_reuseFailAlloc_5046_; 
v_reuseFailAlloc_5046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5046_, 0, v_a_5040_);
v___x_5045_ = v_reuseFailAlloc_5046_;
goto v_reusejp_5044_;
}
v_reusejp_5044_:
{
return v___x_5045_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5051_; lean_object* v___x_5053_; uint8_t v_isShared_5054_; uint8_t v_isSharedCheck_5058_; 
lean_dec_ref(v___x_4984_);
lean_dec_ref(v_toConstantVal_4981_);
lean_dec(v_snd_4946_);
v_a_5051_ = lean_ctor_get(v___x_4985_, 0);
v_isSharedCheck_5058_ = !lean_is_exclusive(v___x_4985_);
if (v_isSharedCheck_5058_ == 0)
{
v___x_5053_ = v___x_4985_;
v_isShared_5054_ = v_isSharedCheck_5058_;
goto v_resetjp_5052_;
}
else
{
lean_inc(v_a_5051_);
lean_dec(v___x_4985_);
v___x_5053_ = lean_box(0);
v_isShared_5054_ = v_isSharedCheck_5058_;
goto v_resetjp_5052_;
}
v_resetjp_5052_:
{
lean_object* v___x_5056_; 
if (v_isShared_5054_ == 0)
{
v___x_5056_ = v___x_5053_;
goto v_reusejp_5055_;
}
else
{
lean_object* v_reuseFailAlloc_5057_; 
v_reuseFailAlloc_5057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5057_, 0, v_a_5051_);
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
v___jp_5059_:
{
lean_object* v___x_5061_; uint8_t v_isUnsafe_5062_; 
v___x_5061_ = l_Lean_ConstantInfo_inductiveVal_x21(v___y_5060_);
lean_dec_ref(v___y_5060_);
v_isUnsafe_5062_ = lean_ctor_get_uint8(v___x_5061_, sizeof(void*)*6 + 1);
if (v_isUnsafe_5062_ == 0)
{
lean_object* v_toConstantVal_5063_; lean_object* v_ctors_5064_; uint8_t v___x_5065_; 
v_toConstantVal_5063_ = lean_ctor_get(v___x_5061_, 0);
lean_inc_ref(v_toConstantVal_5063_);
v_ctors_5064_ = lean_ctor_get(v___x_5061_, 4);
lean_inc(v_ctors_5064_);
v___x_5065_ = 1;
v___y_4980_ = v___x_5061_;
v_toConstantVal_4981_ = v_toConstantVal_5063_;
v_ctors_4982_ = v_ctors_5064_;
v___y_4983_ = v___x_5065_;
goto v___jp_4979_;
}
else
{
uint8_t v_exportUnsafe_5066_; 
v_exportUnsafe_5066_ = lean_ctor_get_uint8(v___y_4937_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_5066_ == 0)
{
lean_object* v___x_5067_; lean_object* v___x_5068_; 
lean_dec_ref(v___x_5061_);
lean_dec(v_snd_4946_);
lean_dec(v_fst_4945_);
lean_dec(v_fst_4944_);
v___x_5067_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__4, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___closed__4);
v___x_5068_ = l_panic___at___00LeanExport_dumpConstant_spec__11(v___x_5067_, v___y_4936_, v___y_4937_);
v___y_4948_ = v___x_5068_;
goto v___jp_4947_;
}
else
{
lean_object* v_toConstantVal_5069_; lean_object* v_ctors_5070_; 
v_toConstantVal_5069_ = lean_ctor_get(v___x_5061_, 0);
lean_inc_ref(v_toConstantVal_5069_);
v_ctors_5070_ = lean_ctor_get(v___x_5061_, 4);
lean_inc(v_ctors_5070_);
v___y_4980_ = v___x_5061_;
v_toConstantVal_4981_ = v_toConstantVal_5069_;
v_ctors_4982_ = v_ctors_5070_;
v___y_4983_ = v_exportUnsafe_5066_;
goto v___jp_4979_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(lean_object* v_as_5075_, size_t v_sz_5076_, size_t v_i_5077_, lean_object* v_b_5078_, lean_object* v___y_5079_, lean_object* v___y_5080_){
_start:
{
uint8_t v___x_5082_; 
v___x_5082_ = lean_usize_dec_lt(v_i_5077_, v_sz_5076_);
if (v___x_5082_ == 0)
{
lean_object* v___x_5083_; lean_object* v___x_5084_; 
v___x_5083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5083_, 0, v_b_5078_);
lean_ctor_set(v___x_5083_, 1, v___y_5080_);
v___x_5084_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5084_, 0, v___x_5083_);
return v___x_5084_;
}
else
{
lean_object* v_visitedNames_5085_; lean_object* v_visitedLevels_5086_; lean_object* v_visitedExprs_5087_; lean_object* v_visitedConstants_5088_; lean_object* v_noMDataExprs_5089_; uint8_t v_exportMData_5090_; uint8_t v_exportUnsafe_5091_; uint8_t v_ignoreMissing_5092_; lean_object* v_recursorMap_5093_; lean_object* v___x_5095_; uint8_t v_isShared_5096_; uint8_t v_isSharedCheck_5112_; 
v_visitedNames_5085_ = lean_ctor_get(v___y_5080_, 0);
v_visitedLevels_5086_ = lean_ctor_get(v___y_5080_, 1);
v_visitedExprs_5087_ = lean_ctor_get(v___y_5080_, 2);
v_visitedConstants_5088_ = lean_ctor_get(v___y_5080_, 3);
v_noMDataExprs_5089_ = lean_ctor_get(v___y_5080_, 4);
v_exportMData_5090_ = lean_ctor_get_uint8(v___y_5080_, sizeof(void*)*6);
v_exportUnsafe_5091_ = lean_ctor_get_uint8(v___y_5080_, sizeof(void*)*6 + 1);
v_ignoreMissing_5092_ = lean_ctor_get_uint8(v___y_5080_, sizeof(void*)*6 + 2);
v_recursorMap_5093_ = lean_ctor_get(v___y_5080_, 5);
v_isSharedCheck_5112_ = !lean_is_exclusive(v___y_5080_);
if (v_isSharedCheck_5112_ == 0)
{
v___x_5095_ = v___y_5080_;
v_isShared_5096_ = v_isSharedCheck_5112_;
goto v_resetjp_5094_;
}
else
{
lean_inc(v_recursorMap_5093_);
lean_inc(v_noMDataExprs_5089_);
lean_inc(v_visitedConstants_5088_);
lean_inc(v_visitedExprs_5087_);
lean_inc(v_visitedLevels_5086_);
lean_inc(v_visitedNames_5085_);
lean_dec(v___y_5080_);
v___x_5095_ = lean_box(0);
v_isShared_5096_ = v_isSharedCheck_5112_;
goto v_resetjp_5094_;
}
v_resetjp_5094_:
{
lean_object* v_a_5097_; lean_object* v_toConstantVal_5098_; lean_object* v_name_5099_; lean_object* v_type_5100_; lean_object* v___x_5101_; lean_object* v___x_5102_; lean_object* v___x_5104_; 
v_a_5097_ = lean_array_uget_borrowed(v_as_5075_, v_i_5077_);
v_toConstantVal_5098_ = lean_ctor_get(v_a_5097_, 0);
v_name_5099_ = lean_ctor_get(v_toConstantVal_5098_, 0);
v_type_5100_ = lean_ctor_get(v_toConstantVal_5098_, 2);
v___x_5101_ = lean_box(0);
lean_inc(v_name_5099_);
v___x_5102_ = l_Lean_NameHashSet_insert(v_visitedConstants_5088_, v_name_5099_);
if (v_isShared_5096_ == 0)
{
lean_ctor_set(v___x_5095_, 3, v___x_5102_);
v___x_5104_ = v___x_5095_;
goto v_reusejp_5103_;
}
else
{
lean_object* v_reuseFailAlloc_5111_; 
v_reuseFailAlloc_5111_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_5111_, 0, v_visitedNames_5085_);
lean_ctor_set(v_reuseFailAlloc_5111_, 1, v_visitedLevels_5086_);
lean_ctor_set(v_reuseFailAlloc_5111_, 2, v_visitedExprs_5087_);
lean_ctor_set(v_reuseFailAlloc_5111_, 3, v___x_5102_);
lean_ctor_set(v_reuseFailAlloc_5111_, 4, v_noMDataExprs_5089_);
lean_ctor_set(v_reuseFailAlloc_5111_, 5, v_recursorMap_5093_);
lean_ctor_set_uint8(v_reuseFailAlloc_5111_, sizeof(void*)*6, v_exportMData_5090_);
lean_ctor_set_uint8(v_reuseFailAlloc_5111_, sizeof(void*)*6 + 1, v_exportUnsafe_5091_);
lean_ctor_set_uint8(v_reuseFailAlloc_5111_, sizeof(void*)*6 + 2, v_ignoreMissing_5092_);
v___x_5104_ = v_reuseFailAlloc_5111_;
goto v_reusejp_5103_;
}
v_reusejp_5103_:
{
lean_object* v___x_5105_; 
lean_inc_ref(v_type_5100_);
v___x_5105_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5100_, v___y_5079_, v___x_5104_);
if (lean_obj_tag(v___x_5105_) == 0)
{
lean_object* v_a_5106_; lean_object* v_snd_5107_; size_t v___x_5108_; size_t v___x_5109_; 
v_a_5106_ = lean_ctor_get(v___x_5105_, 0);
lean_inc(v_a_5106_);
lean_dec_ref_known(v___x_5105_, 1);
v_snd_5107_ = lean_ctor_get(v_a_5106_, 1);
lean_inc(v_snd_5107_);
lean_dec(v_a_5106_);
v___x_5108_ = ((size_t)1ULL);
v___x_5109_ = lean_usize_add(v_i_5077_, v___x_5108_);
v_i_5077_ = v___x_5109_;
v_b_5078_ = v___x_5101_;
v___y_5080_ = v_snd_5107_;
goto _start;
}
else
{
return v___x_5105_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(lean_object* v_as_x27_5113_, lean_object* v_b_5114_, lean_object* v___y_5115_, lean_object* v___y_5116_){
_start:
{
if (lean_obj_tag(v_as_x27_5113_) == 0)
{
lean_object* v___x_5118_; lean_object* v___x_5119_; 
v___x_5118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5118_, 0, v_b_5114_);
lean_ctor_set(v___x_5118_, 1, v___y_5116_);
v___x_5119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5119_, 0, v___x_5118_);
return v___x_5119_;
}
else
{
lean_object* v_head_5120_; lean_object* v_tail_5121_; lean_object* v___x_5122_; lean_object* v___x_5123_; 
v_head_5120_ = lean_ctor_get(v_as_x27_5113_, 0);
v_tail_5121_ = lean_ctor_get(v_as_x27_5113_, 1);
v___x_5122_ = lean_box(0);
lean_inc(v_head_5120_);
v___x_5123_ = l_LeanExport_dumpConstant(v_head_5120_, v___y_5115_, v___y_5116_);
if (lean_obj_tag(v___x_5123_) == 0)
{
lean_object* v_a_5124_; lean_object* v_snd_5125_; 
v_a_5124_ = lean_ctor_get(v___x_5123_, 0);
lean_inc(v_a_5124_);
lean_dec_ref_known(v___x_5123_, 1);
v_snd_5125_ = lean_ctor_get(v_a_5124_, 1);
lean_inc(v_snd_5125_);
lean_dec(v_a_5124_);
v_as_x27_5113_ = v_tail_5121_;
v_b_5114_ = v___x_5122_;
v___y_5116_ = v_snd_5125_;
goto _start;
}
else
{
return v___x_5123_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object* v_c_5127_, lean_object* v_a_5128_, lean_object* v_a_5129_){
_start:
{
uint8_t v___x_5131_; lean_object* v___x_5132_; 
v___x_5131_ = 0;
lean_inc(v_c_5127_);
lean_inc_ref(v_a_5128_);
v___x_5132_ = l_Lean_Environment_find_x3f(v_a_5128_, v_c_5127_, v___x_5131_);
if (lean_obj_tag(v___x_5132_) == 1)
{
lean_object* v_val_5133_; lean_object* v___x_5135_; uint8_t v_isShared_5136_; uint8_t v_isSharedCheck_5999_; 
v_val_5133_ = lean_ctor_get(v___x_5132_, 0);
v_isSharedCheck_5999_ = !lean_is_exclusive(v___x_5132_);
if (v_isSharedCheck_5999_ == 0)
{
v___x_5135_ = v___x_5132_;
v_isShared_5136_ = v_isSharedCheck_5999_;
goto v_resetjp_5134_;
}
else
{
lean_inc(v_val_5133_);
lean_dec(v___x_5132_);
v___x_5135_ = lean_box(0);
v_isShared_5136_ = v_isSharedCheck_5999_;
goto v_resetjp_5134_;
}
v_resetjp_5134_:
{
lean_object* v___y_5144_; lean_object* v___y_5145_; lean_object* v___y_5146_; lean_object* v_fst_5147_; lean_object* v_snd_5148_; uint8_t v___x_5997_; 
v___x_5997_ = l_Lean_ConstantInfo_isUnsafe(v_val_5133_);
if (v___x_5997_ == 0)
{
goto v___jp_5245_;
}
else
{
uint8_t v_exportUnsafe_5998_; 
v_exportUnsafe_5998_ = lean_ctor_get_uint8(v_a_5129_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_5998_ == 0)
{
lean_dec(v_val_5133_);
lean_dec(v_c_5127_);
goto v___jp_5137_;
}
else
{
goto v___jp_5245_;
}
}
v___jp_5137_:
{
lean_object* v___x_5138_; lean_object* v___x_5139_; lean_object* v___x_5141_; 
v___x_5138_ = lean_box(0);
v___x_5139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5139_, 0, v___x_5138_);
lean_ctor_set(v___x_5139_, 1, v_a_5129_);
if (v_isShared_5136_ == 0)
{
lean_ctor_set_tag(v___x_5135_, 0);
lean_ctor_set(v___x_5135_, 0, v___x_5139_);
v___x_5141_ = v___x_5135_;
goto v_reusejp_5140_;
}
else
{
lean_object* v_reuseFailAlloc_5142_; 
v_reuseFailAlloc_5142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5142_, 0, v___x_5139_);
v___x_5141_ = v_reuseFailAlloc_5142_;
goto v_reusejp_5140_;
}
v_reusejp_5140_:
{
return v___x_5141_;
}
}
v___jp_5143_:
{
size_t v_sz_5149_; size_t v___x_5150_; lean_object* v___x_5151_; 
v_sz_5149_ = lean_array_size(v_fst_5147_);
v___x_5150_ = ((size_t)0ULL);
v___x_5151_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_fst_5147_, v_sz_5149_, v___x_5150_, v___y_5146_, v_a_5128_, v_snd_5148_);
if (lean_obj_tag(v___x_5151_) == 0)
{
lean_object* v_a_5152_; lean_object* v_snd_5153_; lean_object* v___x_5155_; uint8_t v_isShared_5156_; uint8_t v_isSharedCheck_5243_; 
v_a_5152_ = lean_ctor_get(v___x_5151_, 0);
lean_inc(v_a_5152_);
lean_dec_ref_known(v___x_5151_, 1);
v_snd_5153_ = lean_ctor_get(v_a_5152_, 1);
v_isSharedCheck_5243_ = !lean_is_exclusive(v_a_5152_);
if (v_isSharedCheck_5243_ == 0)
{
lean_object* v_unused_5244_; 
v_unused_5244_ = lean_ctor_get(v_a_5152_, 0);
lean_dec(v_unused_5244_);
v___x_5155_ = v_a_5152_;
v_isShared_5156_ = v_isSharedCheck_5243_;
goto v_resetjp_5154_;
}
else
{
lean_inc(v_snd_5153_);
lean_dec(v_a_5152_);
v___x_5155_ = lean_box(0);
v_isShared_5156_ = v_isSharedCheck_5243_;
goto v_resetjp_5154_;
}
v_resetjp_5154_:
{
lean_object* v___x_5157_; 
v___x_5157_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(v_fst_5147_, v_sz_5149_, v___x_5150_, v___y_5146_, v_a_5128_, v_snd_5153_);
if (lean_obj_tag(v___x_5157_) == 0)
{
lean_object* v_a_5158_; lean_object* v_snd_5159_; lean_object* v___x_5161_; uint8_t v_isShared_5162_; uint8_t v_isSharedCheck_5241_; 
v_a_5158_ = lean_ctor_get(v___x_5157_, 0);
lean_inc(v_a_5158_);
lean_dec_ref_known(v___x_5157_, 1);
v_snd_5159_ = lean_ctor_get(v_a_5158_, 1);
v_isSharedCheck_5241_ = !lean_is_exclusive(v_a_5158_);
if (v_isSharedCheck_5241_ == 0)
{
lean_object* v_unused_5242_; 
v_unused_5242_ = lean_ctor_get(v_a_5158_, 0);
lean_dec(v_unused_5242_);
v___x_5161_ = v_a_5158_;
v_isShared_5162_ = v_isSharedCheck_5241_;
goto v_resetjp_5160_;
}
else
{
lean_inc(v_snd_5159_);
lean_dec(v_a_5158_);
v___x_5161_ = lean_box(0);
v_isShared_5162_ = v_isSharedCheck_5241_;
goto v_resetjp_5160_;
}
v_resetjp_5160_:
{
size_t v_sz_5163_; lean_object* v___x_5164_; 
v_sz_5163_ = lean_array_size(v___y_5145_);
v___x_5164_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(v_sz_5163_, v___x_5150_, v___y_5145_, v_a_5128_, v_snd_5159_);
if (lean_obj_tag(v___x_5164_) == 0)
{
lean_object* v_a_5165_; lean_object* v_fst_5166_; lean_object* v_snd_5167_; lean_object* v___x_5169_; uint8_t v_isShared_5170_; uint8_t v_isSharedCheck_5232_; 
v_a_5165_ = lean_ctor_get(v___x_5164_, 0);
lean_inc(v_a_5165_);
lean_dec_ref_known(v___x_5164_, 1);
v_fst_5166_ = lean_ctor_get(v_a_5165_, 0);
v_snd_5167_ = lean_ctor_get(v_a_5165_, 1);
v_isSharedCheck_5232_ = !lean_is_exclusive(v_a_5165_);
if (v_isSharedCheck_5232_ == 0)
{
v___x_5169_ = v_a_5165_;
v_isShared_5170_ = v_isSharedCheck_5232_;
goto v_resetjp_5168_;
}
else
{
lean_inc(v_snd_5167_);
lean_inc(v_fst_5166_);
lean_dec(v_a_5165_);
v___x_5169_ = lean_box(0);
v_isShared_5170_ = v_isSharedCheck_5232_;
goto v_resetjp_5168_;
}
v_resetjp_5168_:
{
size_t v_sz_5171_; lean_object* v___x_5172_; 
v_sz_5171_ = lean_array_size(v___y_5144_);
v___x_5172_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(v_sz_5171_, v___x_5150_, v___y_5144_, v_a_5128_, v_snd_5167_);
if (lean_obj_tag(v___x_5172_) == 0)
{
lean_object* v_a_5173_; lean_object* v_fst_5174_; lean_object* v_snd_5175_; lean_object* v___x_5177_; uint8_t v_isShared_5178_; uint8_t v_isSharedCheck_5223_; 
v_a_5173_ = lean_ctor_get(v___x_5172_, 0);
lean_inc(v_a_5173_);
lean_dec_ref_known(v___x_5172_, 1);
v_fst_5174_ = lean_ctor_get(v_a_5173_, 0);
v_snd_5175_ = lean_ctor_get(v_a_5173_, 1);
v_isSharedCheck_5223_ = !lean_is_exclusive(v_a_5173_);
if (v_isSharedCheck_5223_ == 0)
{
v___x_5177_ = v_a_5173_;
v_isShared_5178_ = v_isSharedCheck_5223_;
goto v_resetjp_5176_;
}
else
{
lean_inc(v_snd_5175_);
lean_inc(v_fst_5174_);
lean_dec(v_a_5173_);
v___x_5177_ = lean_box(0);
v_isShared_5178_ = v_isSharedCheck_5223_;
goto v_resetjp_5176_;
}
v_resetjp_5176_:
{
lean_object* v___x_5179_; 
v___x_5179_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(v_sz_5149_, v___x_5150_, v_fst_5147_, v_a_5128_, v_snd_5175_);
if (lean_obj_tag(v___x_5179_) == 0)
{
lean_object* v_a_5180_; lean_object* v_fst_5181_; lean_object* v_snd_5182_; lean_object* v___x_5184_; uint8_t v_isShared_5185_; uint8_t v_isSharedCheck_5214_; 
v_a_5180_ = lean_ctor_get(v___x_5179_, 0);
lean_inc(v_a_5180_);
lean_dec_ref_known(v___x_5179_, 1);
v_fst_5181_ = lean_ctor_get(v_a_5180_, 0);
v_snd_5182_ = lean_ctor_get(v_a_5180_, 1);
v_isSharedCheck_5214_ = !lean_is_exclusive(v_a_5180_);
if (v_isSharedCheck_5214_ == 0)
{
v___x_5184_ = v_a_5180_;
v_isShared_5185_ = v_isSharedCheck_5214_;
goto v_resetjp_5183_;
}
else
{
lean_inc(v_snd_5182_);
lean_inc(v_fst_5181_);
lean_dec(v_a_5180_);
v___x_5184_ = lean_box(0);
v_isShared_5185_ = v_isSharedCheck_5214_;
goto v_resetjp_5183_;
}
v_resetjp_5183_:
{
lean_object* v___x_5186_; lean_object* v___x_5187_; lean_object* v___x_5188_; lean_object* v___x_5190_; 
v___x_5186_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__0));
v___x_5187_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__1));
v___x_5188_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v_fst_5166_);
if (v_isShared_5185_ == 0)
{
lean_ctor_set(v___x_5184_, 1, v___x_5188_);
lean_ctor_set(v___x_5184_, 0, v___x_5187_);
v___x_5190_ = v___x_5184_;
goto v_reusejp_5189_;
}
else
{
lean_object* v_reuseFailAlloc_5213_; 
v_reuseFailAlloc_5213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5213_, 0, v___x_5187_);
lean_ctor_set(v_reuseFailAlloc_5213_, 1, v___x_5188_);
v___x_5190_ = v_reuseFailAlloc_5213_;
goto v_reusejp_5189_;
}
v_reusejp_5189_:
{
lean_object* v___x_5191_; lean_object* v___x_5192_; lean_object* v___x_5194_; 
v___x_5191_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_5192_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v_fst_5174_);
if (v_isShared_5178_ == 0)
{
lean_ctor_set(v___x_5177_, 1, v___x_5192_);
lean_ctor_set(v___x_5177_, 0, v___x_5191_);
v___x_5194_ = v___x_5177_;
goto v_reusejp_5193_;
}
else
{
lean_object* v_reuseFailAlloc_5212_; 
v_reuseFailAlloc_5212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5212_, 0, v___x_5191_);
lean_ctor_set(v_reuseFailAlloc_5212_, 1, v___x_5192_);
v___x_5194_ = v_reuseFailAlloc_5212_;
goto v_reusejp_5193_;
}
v_reusejp_5193_:
{
lean_object* v___x_5195_; lean_object* v___x_5196_; lean_object* v___x_5198_; 
v___x_5195_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__2));
v___x_5196_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v_fst_5181_);
if (v_isShared_5170_ == 0)
{
lean_ctor_set(v___x_5169_, 1, v___x_5196_);
lean_ctor_set(v___x_5169_, 0, v___x_5195_);
v___x_5198_ = v___x_5169_;
goto v_reusejp_5197_;
}
else
{
lean_object* v_reuseFailAlloc_5211_; 
v_reuseFailAlloc_5211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5211_, 0, v___x_5195_);
lean_ctor_set(v_reuseFailAlloc_5211_, 1, v___x_5196_);
v___x_5198_ = v_reuseFailAlloc_5211_;
goto v_reusejp_5197_;
}
v_reusejp_5197_:
{
lean_object* v___x_5199_; lean_object* v___x_5201_; 
v___x_5199_ = lean_box(0);
if (v_isShared_5156_ == 0)
{
lean_ctor_set_tag(v___x_5155_, 1);
lean_ctor_set(v___x_5155_, 1, v___x_5199_);
lean_ctor_set(v___x_5155_, 0, v___x_5198_);
v___x_5201_ = v___x_5155_;
goto v_reusejp_5200_;
}
else
{
lean_object* v_reuseFailAlloc_5210_; 
v_reuseFailAlloc_5210_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5210_, 0, v___x_5198_);
lean_ctor_set(v_reuseFailAlloc_5210_, 1, v___x_5199_);
v___x_5201_ = v_reuseFailAlloc_5210_;
goto v_reusejp_5200_;
}
v_reusejp_5200_:
{
lean_object* v___x_5202_; lean_object* v___x_5203_; lean_object* v___x_5204_; lean_object* v___x_5206_; 
v___x_5202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5202_, 0, v___x_5194_);
lean_ctor_set(v___x_5202_, 1, v___x_5201_);
v___x_5203_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5203_, 0, v___x_5190_);
lean_ctor_set(v___x_5203_, 1, v___x_5202_);
v___x_5204_ = l_Lean_Json_mkObj(v___x_5203_);
lean_dec_ref_known(v___x_5203_, 2);
if (v_isShared_5162_ == 0)
{
lean_ctor_set(v___x_5161_, 1, v___x_5204_);
lean_ctor_set(v___x_5161_, 0, v___x_5186_);
v___x_5206_ = v___x_5161_;
goto v_reusejp_5205_;
}
else
{
lean_object* v_reuseFailAlloc_5209_; 
v_reuseFailAlloc_5209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5209_, 0, v___x_5186_);
lean_ctor_set(v_reuseFailAlloc_5209_, 1, v___x_5204_);
v___x_5206_ = v_reuseFailAlloc_5209_;
goto v_reusejp_5205_;
}
v_reusejp_5205_:
{
lean_object* v___x_5207_; lean_object* v___x_5208_; 
v___x_5207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5207_, 0, v___x_5206_);
lean_ctor_set(v___x_5207_, 1, v___x_5199_);
v___x_5208_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5207_, v_snd_5182_);
lean_dec_ref_known(v___x_5207_, 2);
return v___x_5208_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5215_; lean_object* v___x_5217_; uint8_t v_isShared_5218_; uint8_t v_isSharedCheck_5222_; 
lean_del_object(v___x_5177_);
lean_dec(v_fst_5174_);
lean_del_object(v___x_5169_);
lean_dec(v_fst_5166_);
lean_del_object(v___x_5161_);
lean_del_object(v___x_5155_);
v_a_5215_ = lean_ctor_get(v___x_5179_, 0);
v_isSharedCheck_5222_ = !lean_is_exclusive(v___x_5179_);
if (v_isSharedCheck_5222_ == 0)
{
v___x_5217_ = v___x_5179_;
v_isShared_5218_ = v_isSharedCheck_5222_;
goto v_resetjp_5216_;
}
else
{
lean_inc(v_a_5215_);
lean_dec(v___x_5179_);
v___x_5217_ = lean_box(0);
v_isShared_5218_ = v_isSharedCheck_5222_;
goto v_resetjp_5216_;
}
v_resetjp_5216_:
{
lean_object* v___x_5220_; 
if (v_isShared_5218_ == 0)
{
v___x_5220_ = v___x_5217_;
goto v_reusejp_5219_;
}
else
{
lean_object* v_reuseFailAlloc_5221_; 
v_reuseFailAlloc_5221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5221_, 0, v_a_5215_);
v___x_5220_ = v_reuseFailAlloc_5221_;
goto v_reusejp_5219_;
}
v_reusejp_5219_:
{
return v___x_5220_;
}
}
}
}
}
else
{
lean_object* v_a_5224_; lean_object* v___x_5226_; uint8_t v_isShared_5227_; uint8_t v_isSharedCheck_5231_; 
lean_del_object(v___x_5169_);
lean_dec(v_fst_5166_);
lean_del_object(v___x_5161_);
lean_del_object(v___x_5155_);
lean_dec_ref(v_fst_5147_);
v_a_5224_ = lean_ctor_get(v___x_5172_, 0);
v_isSharedCheck_5231_ = !lean_is_exclusive(v___x_5172_);
if (v_isSharedCheck_5231_ == 0)
{
v___x_5226_ = v___x_5172_;
v_isShared_5227_ = v_isSharedCheck_5231_;
goto v_resetjp_5225_;
}
else
{
lean_inc(v_a_5224_);
lean_dec(v___x_5172_);
v___x_5226_ = lean_box(0);
v_isShared_5227_ = v_isSharedCheck_5231_;
goto v_resetjp_5225_;
}
v_resetjp_5225_:
{
lean_object* v___x_5229_; 
if (v_isShared_5227_ == 0)
{
v___x_5229_ = v___x_5226_;
goto v_reusejp_5228_;
}
else
{
lean_object* v_reuseFailAlloc_5230_; 
v_reuseFailAlloc_5230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5230_, 0, v_a_5224_);
v___x_5229_ = v_reuseFailAlloc_5230_;
goto v_reusejp_5228_;
}
v_reusejp_5228_:
{
return v___x_5229_;
}
}
}
}
}
else
{
lean_object* v_a_5233_; lean_object* v___x_5235_; uint8_t v_isShared_5236_; uint8_t v_isSharedCheck_5240_; 
lean_del_object(v___x_5161_);
lean_del_object(v___x_5155_);
lean_dec_ref(v_fst_5147_);
lean_dec(v___y_5144_);
v_a_5233_ = lean_ctor_get(v___x_5164_, 0);
v_isSharedCheck_5240_ = !lean_is_exclusive(v___x_5164_);
if (v_isSharedCheck_5240_ == 0)
{
v___x_5235_ = v___x_5164_;
v_isShared_5236_ = v_isSharedCheck_5240_;
goto v_resetjp_5234_;
}
else
{
lean_inc(v_a_5233_);
lean_dec(v___x_5164_);
v___x_5235_ = lean_box(0);
v_isShared_5236_ = v_isSharedCheck_5240_;
goto v_resetjp_5234_;
}
v_resetjp_5234_:
{
lean_object* v___x_5238_; 
if (v_isShared_5236_ == 0)
{
v___x_5238_ = v___x_5235_;
goto v_reusejp_5237_;
}
else
{
lean_object* v_reuseFailAlloc_5239_; 
v_reuseFailAlloc_5239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5239_, 0, v_a_5233_);
v___x_5238_ = v_reuseFailAlloc_5239_;
goto v_reusejp_5237_;
}
v_reusejp_5237_:
{
return v___x_5238_;
}
}
}
}
}
else
{
lean_del_object(v___x_5155_);
lean_dec_ref(v_fst_5147_);
lean_dec(v___y_5145_);
lean_dec(v___y_5144_);
return v___x_5157_;
}
}
}
else
{
lean_dec_ref(v_fst_5147_);
lean_dec(v___y_5145_);
lean_dec(v___y_5144_);
return v___x_5151_;
}
}
v___jp_5245_:
{
lean_object* v_visitedNames_5246_; lean_object* v_visitedLevels_5247_; lean_object* v_visitedExprs_5248_; lean_object* v_visitedConstants_5249_; lean_object* v_noMDataExprs_5250_; uint8_t v_exportMData_5251_; uint8_t v_exportUnsafe_5252_; uint8_t v_ignoreMissing_5253_; lean_object* v_recursorMap_5254_; uint8_t v___x_5255_; 
v_visitedNames_5246_ = lean_ctor_get(v_a_5129_, 0);
v_visitedLevels_5247_ = lean_ctor_get(v_a_5129_, 1);
v_visitedExprs_5248_ = lean_ctor_get(v_a_5129_, 2);
v_visitedConstants_5249_ = lean_ctor_get(v_a_5129_, 3);
v_noMDataExprs_5250_ = lean_ctor_get(v_a_5129_, 4);
v_exportMData_5251_ = lean_ctor_get_uint8(v_a_5129_, sizeof(void*)*6);
v_exportUnsafe_5252_ = lean_ctor_get_uint8(v_a_5129_, sizeof(void*)*6 + 1);
v_ignoreMissing_5253_ = lean_ctor_get_uint8(v_a_5129_, sizeof(void*)*6 + 2);
v_recursorMap_5254_ = lean_ctor_get(v_a_5129_, 5);
v___x_5255_ = l_Lean_NameHashSet_contains(v_visitedConstants_5249_, v_c_5127_);
if (v___x_5255_ == 0)
{
lean_object* v___x_5257_; uint8_t v_isShared_5258_; uint8_t v_isSharedCheck_5990_; 
lean_inc(v_recursorMap_5254_);
lean_inc_ref(v_noMDataExprs_5250_);
lean_inc_ref(v_visitedConstants_5249_);
lean_inc_ref(v_visitedExprs_5248_);
lean_inc_ref(v_visitedLevels_5247_);
lean_inc_ref(v_visitedNames_5246_);
lean_del_object(v___x_5135_);
v_isSharedCheck_5990_ = !lean_is_exclusive(v_a_5129_);
if (v_isSharedCheck_5990_ == 0)
{
lean_object* v_unused_5991_; lean_object* v_unused_5992_; lean_object* v_unused_5993_; lean_object* v_unused_5994_; lean_object* v_unused_5995_; lean_object* v_unused_5996_; 
v_unused_5991_ = lean_ctor_get(v_a_5129_, 5);
lean_dec(v_unused_5991_);
v_unused_5992_ = lean_ctor_get(v_a_5129_, 4);
lean_dec(v_unused_5992_);
v_unused_5993_ = lean_ctor_get(v_a_5129_, 3);
lean_dec(v_unused_5993_);
v_unused_5994_ = lean_ctor_get(v_a_5129_, 2);
lean_dec(v_unused_5994_);
v_unused_5995_ = lean_ctor_get(v_a_5129_, 1);
lean_dec(v_unused_5995_);
v_unused_5996_ = lean_ctor_get(v_a_5129_, 0);
lean_dec(v_unused_5996_);
v___x_5257_ = v_a_5129_;
v_isShared_5258_ = v_isSharedCheck_5990_;
goto v_resetjp_5256_;
}
else
{
lean_dec(v_a_5129_);
v___x_5257_ = lean_box(0);
v_isShared_5258_ = v_isSharedCheck_5990_;
goto v_resetjp_5256_;
}
v_resetjp_5256_:
{
lean_object* v___x_5259_; lean_object* v___x_5261_; 
v___x_5259_ = l_Lean_NameHashSet_insert(v_visitedConstants_5249_, v_c_5127_);
if (v_isShared_5258_ == 0)
{
lean_ctor_set(v___x_5257_, 3, v___x_5259_);
v___x_5261_ = v___x_5257_;
goto v_reusejp_5260_;
}
else
{
lean_object* v_reuseFailAlloc_5989_; 
v_reuseFailAlloc_5989_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_5989_, 0, v_visitedNames_5246_);
lean_ctor_set(v_reuseFailAlloc_5989_, 1, v_visitedLevels_5247_);
lean_ctor_set(v_reuseFailAlloc_5989_, 2, v_visitedExprs_5248_);
lean_ctor_set(v_reuseFailAlloc_5989_, 3, v___x_5259_);
lean_ctor_set(v_reuseFailAlloc_5989_, 4, v_noMDataExprs_5250_);
lean_ctor_set(v_reuseFailAlloc_5989_, 5, v_recursorMap_5254_);
lean_ctor_set_uint8(v_reuseFailAlloc_5989_, sizeof(void*)*6, v_exportMData_5251_);
lean_ctor_set_uint8(v_reuseFailAlloc_5989_, sizeof(void*)*6 + 1, v_exportUnsafe_5252_);
lean_ctor_set_uint8(v_reuseFailAlloc_5989_, sizeof(void*)*6 + 2, v_ignoreMissing_5253_);
v___x_5261_ = v_reuseFailAlloc_5989_;
goto v_reusejp_5260_;
}
v_reusejp_5260_:
{
switch(lean_obj_tag(v_val_5133_))
{
case 0:
{
lean_object* v_val_5262_; lean_object* v___x_5264_; uint8_t v_isShared_5265_; uint8_t v_isSharedCheck_5366_; 
v_val_5262_ = lean_ctor_get(v_val_5133_, 0);
v_isSharedCheck_5366_ = !lean_is_exclusive(v_val_5133_);
if (v_isSharedCheck_5366_ == 0)
{
v___x_5264_ = v_val_5133_;
v_isShared_5265_ = v_isSharedCheck_5366_;
goto v_resetjp_5263_;
}
else
{
lean_inc(v_val_5262_);
lean_dec(v_val_5133_);
v___x_5264_ = lean_box(0);
v_isShared_5265_ = v_isSharedCheck_5366_;
goto v_resetjp_5263_;
}
v_resetjp_5263_:
{
lean_object* v_toConstantVal_5266_; uint8_t v_isUnsafe_5267_; lean_object* v_name_5268_; lean_object* v_levelParams_5269_; lean_object* v_type_5270_; lean_object* v___x_5271_; 
v_toConstantVal_5266_ = lean_ctor_get(v_val_5262_, 0);
lean_inc_ref(v_toConstantVal_5266_);
v_isUnsafe_5267_ = lean_ctor_get_uint8(v_val_5262_, sizeof(void*)*1);
lean_dec_ref(v_val_5262_);
v_name_5268_ = lean_ctor_get(v_toConstantVal_5266_, 0);
lean_inc(v_name_5268_);
v_levelParams_5269_ = lean_ctor_get(v_toConstantVal_5266_, 1);
lean_inc(v_levelParams_5269_);
v_type_5270_ = lean_ctor_get(v_toConstantVal_5266_, 2);
lean_inc_ref_n(v_type_5270_, 2);
lean_dec_ref(v_toConstantVal_5266_);
v___x_5271_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5270_, v_a_5128_, v___x_5261_);
if (lean_obj_tag(v___x_5271_) == 0)
{
lean_object* v_a_5272_; lean_object* v___x_5274_; uint8_t v_isShared_5275_; uint8_t v_isSharedCheck_5365_; 
v_a_5272_ = lean_ctor_get(v___x_5271_, 0);
v_isSharedCheck_5365_ = !lean_is_exclusive(v___x_5271_);
if (v_isSharedCheck_5365_ == 0)
{
v___x_5274_ = v___x_5271_;
v_isShared_5275_ = v_isSharedCheck_5365_;
goto v_resetjp_5273_;
}
else
{
lean_inc(v_a_5272_);
lean_dec(v___x_5271_);
v___x_5274_ = lean_box(0);
v_isShared_5275_ = v_isSharedCheck_5365_;
goto v_resetjp_5273_;
}
v_resetjp_5273_:
{
lean_object* v_snd_5276_; lean_object* v___x_5278_; uint8_t v_isShared_5279_; uint8_t v_isSharedCheck_5363_; 
v_snd_5276_ = lean_ctor_get(v_a_5272_, 1);
v_isSharedCheck_5363_ = !lean_is_exclusive(v_a_5272_);
if (v_isSharedCheck_5363_ == 0)
{
lean_object* v_unused_5364_; 
v_unused_5364_ = lean_ctor_get(v_a_5272_, 0);
lean_dec(v_unused_5364_);
v___x_5278_ = v_a_5272_;
v_isShared_5279_ = v_isSharedCheck_5363_;
goto v_resetjp_5277_;
}
else
{
lean_inc(v_snd_5276_);
lean_dec(v_a_5272_);
v___x_5278_ = lean_box(0);
v_isShared_5279_ = v_isSharedCheck_5363_;
goto v_resetjp_5277_;
}
v_resetjp_5277_:
{
lean_object* v___x_5280_; 
v___x_5280_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5268_, v_a_5128_, v_snd_5276_);
if (lean_obj_tag(v___x_5280_) == 0)
{
lean_object* v_a_5281_; lean_object* v_fst_5282_; lean_object* v_snd_5283_; lean_object* v___x_5285_; uint8_t v_isShared_5286_; uint8_t v_isSharedCheck_5354_; 
v_a_5281_ = lean_ctor_get(v___x_5280_, 0);
lean_inc(v_a_5281_);
lean_dec_ref_known(v___x_5280_, 1);
v_fst_5282_ = lean_ctor_get(v_a_5281_, 0);
v_snd_5283_ = lean_ctor_get(v_a_5281_, 1);
v_isSharedCheck_5354_ = !lean_is_exclusive(v_a_5281_);
if (v_isSharedCheck_5354_ == 0)
{
v___x_5285_ = v_a_5281_;
v_isShared_5286_ = v_isSharedCheck_5354_;
goto v_resetjp_5284_;
}
else
{
lean_inc(v_snd_5283_);
lean_inc(v_fst_5282_);
lean_dec(v_a_5281_);
v___x_5285_ = lean_box(0);
v_isShared_5286_ = v_isSharedCheck_5354_;
goto v_resetjp_5284_;
}
v_resetjp_5284_:
{
lean_object* v___x_5287_; 
v___x_5287_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5269_, v_a_5128_, v_snd_5283_);
if (lean_obj_tag(v___x_5287_) == 0)
{
lean_object* v_a_5288_; lean_object* v_fst_5289_; lean_object* v_snd_5290_; lean_object* v___x_5292_; uint8_t v_isShared_5293_; uint8_t v_isSharedCheck_5345_; 
v_a_5288_ = lean_ctor_get(v___x_5287_, 0);
lean_inc(v_a_5288_);
lean_dec_ref_known(v___x_5287_, 1);
v_fst_5289_ = lean_ctor_get(v_a_5288_, 0);
v_snd_5290_ = lean_ctor_get(v_a_5288_, 1);
v_isSharedCheck_5345_ = !lean_is_exclusive(v_a_5288_);
if (v_isSharedCheck_5345_ == 0)
{
v___x_5292_ = v_a_5288_;
v_isShared_5293_ = v_isSharedCheck_5345_;
goto v_resetjp_5291_;
}
else
{
lean_inc(v_snd_5290_);
lean_inc(v_fst_5289_);
lean_dec(v_a_5288_);
v___x_5292_ = lean_box(0);
v_isShared_5293_ = v_isSharedCheck_5345_;
goto v_resetjp_5291_;
}
v_resetjp_5291_:
{
lean_object* v___x_5294_; 
v___x_5294_ = l_LeanExport_dumpExpr(v_type_5270_, v_a_5128_, v_snd_5290_);
if (lean_obj_tag(v___x_5294_) == 0)
{
lean_object* v_a_5295_; lean_object* v_fst_5296_; lean_object* v_snd_5297_; lean_object* v___x_5299_; uint8_t v_isShared_5300_; uint8_t v_isSharedCheck_5336_; 
v_a_5295_ = lean_ctor_get(v___x_5294_, 0);
lean_inc(v_a_5295_);
lean_dec_ref_known(v___x_5294_, 1);
v_fst_5296_ = lean_ctor_get(v_a_5295_, 0);
v_snd_5297_ = lean_ctor_get(v_a_5295_, 1);
v_isSharedCheck_5336_ = !lean_is_exclusive(v_a_5295_);
if (v_isSharedCheck_5336_ == 0)
{
v___x_5299_ = v_a_5295_;
v_isShared_5300_ = v_isSharedCheck_5336_;
goto v_resetjp_5298_;
}
else
{
lean_inc(v_snd_5297_);
lean_inc(v_fst_5296_);
lean_dec(v_a_5295_);
v___x_5299_ = lean_box(0);
v_isShared_5300_ = v_isSharedCheck_5336_;
goto v_resetjp_5298_;
}
v_resetjp_5298_:
{
lean_object* v___x_5301_; lean_object* v___x_5302_; lean_object* v___x_5303_; lean_object* v___x_5305_; 
v___x_5301_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__3));
v___x_5302_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_5303_ = l_Lean_JsonNumber_fromNat(v_fst_5282_);
if (v_isShared_5275_ == 0)
{
lean_ctor_set_tag(v___x_5274_, 2);
lean_ctor_set(v___x_5274_, 0, v___x_5303_);
v___x_5305_ = v___x_5274_;
goto v_reusejp_5304_;
}
else
{
lean_object* v_reuseFailAlloc_5335_; 
v_reuseFailAlloc_5335_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5335_, 0, v___x_5303_);
v___x_5305_ = v_reuseFailAlloc_5335_;
goto v_reusejp_5304_;
}
v_reusejp_5304_:
{
lean_object* v___x_5307_; 
if (v_isShared_5300_ == 0)
{
lean_ctor_set(v___x_5299_, 1, v___x_5305_);
lean_ctor_set(v___x_5299_, 0, v___x_5302_);
v___x_5307_ = v___x_5299_;
goto v_reusejp_5306_;
}
else
{
lean_object* v_reuseFailAlloc_5334_; 
v_reuseFailAlloc_5334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5334_, 0, v___x_5302_);
lean_ctor_set(v_reuseFailAlloc_5334_, 1, v___x_5305_);
v___x_5307_ = v_reuseFailAlloc_5334_;
goto v_reusejp_5306_;
}
v_reusejp_5306_:
{
lean_object* v___x_5308_; lean_object* v___x_5310_; 
v___x_5308_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_5293_ == 0)
{
lean_ctor_set(v___x_5292_, 1, v_fst_5289_);
lean_ctor_set(v___x_5292_, 0, v___x_5308_);
v___x_5310_ = v___x_5292_;
goto v_reusejp_5309_;
}
else
{
lean_object* v_reuseFailAlloc_5333_; 
v_reuseFailAlloc_5333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5333_, 0, v___x_5308_);
lean_ctor_set(v_reuseFailAlloc_5333_, 1, v_fst_5289_);
v___x_5310_ = v_reuseFailAlloc_5333_;
goto v_reusejp_5309_;
}
v_reusejp_5309_:
{
lean_object* v___x_5311_; lean_object* v___x_5312_; lean_object* v___x_5314_; 
v___x_5311_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_5312_ = l_Lean_JsonNumber_fromNat(v_fst_5296_);
if (v_isShared_5265_ == 0)
{
lean_ctor_set_tag(v___x_5264_, 2);
lean_ctor_set(v___x_5264_, 0, v___x_5312_);
v___x_5314_ = v___x_5264_;
goto v_reusejp_5313_;
}
else
{
lean_object* v_reuseFailAlloc_5332_; 
v_reuseFailAlloc_5332_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5332_, 0, v___x_5312_);
v___x_5314_ = v_reuseFailAlloc_5332_;
goto v_reusejp_5313_;
}
v_reusejp_5313_:
{
lean_object* v___x_5316_; 
if (v_isShared_5286_ == 0)
{
lean_ctor_set(v___x_5285_, 1, v___x_5314_);
lean_ctor_set(v___x_5285_, 0, v___x_5311_);
v___x_5316_ = v___x_5285_;
goto v_reusejp_5315_;
}
else
{
lean_object* v_reuseFailAlloc_5331_; 
v_reuseFailAlloc_5331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5331_, 0, v___x_5311_);
lean_ctor_set(v_reuseFailAlloc_5331_, 1, v___x_5314_);
v___x_5316_ = v_reuseFailAlloc_5331_;
goto v_reusejp_5315_;
}
v_reusejp_5315_:
{
lean_object* v___x_5317_; lean_object* v___x_5318_; lean_object* v___x_5320_; 
v___x_5317_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_5318_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5318_, 0, v_isUnsafe_5267_);
if (v_isShared_5279_ == 0)
{
lean_ctor_set(v___x_5278_, 1, v___x_5318_);
lean_ctor_set(v___x_5278_, 0, v___x_5317_);
v___x_5320_ = v___x_5278_;
goto v_reusejp_5319_;
}
else
{
lean_object* v_reuseFailAlloc_5330_; 
v_reuseFailAlloc_5330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5330_, 0, v___x_5317_);
lean_ctor_set(v_reuseFailAlloc_5330_, 1, v___x_5318_);
v___x_5320_ = v_reuseFailAlloc_5330_;
goto v_reusejp_5319_;
}
v_reusejp_5319_:
{
lean_object* v___x_5321_; lean_object* v___x_5322_; lean_object* v___x_5323_; lean_object* v___x_5324_; lean_object* v___x_5325_; lean_object* v___x_5326_; lean_object* v___x_5327_; lean_object* v___x_5328_; lean_object* v___x_5329_; 
v___x_5321_ = lean_box(0);
v___x_5322_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5322_, 0, v___x_5320_);
lean_ctor_set(v___x_5322_, 1, v___x_5321_);
v___x_5323_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5323_, 0, v___x_5316_);
lean_ctor_set(v___x_5323_, 1, v___x_5322_);
v___x_5324_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5324_, 0, v___x_5310_);
lean_ctor_set(v___x_5324_, 1, v___x_5323_);
v___x_5325_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5325_, 0, v___x_5307_);
lean_ctor_set(v___x_5325_, 1, v___x_5324_);
v___x_5326_ = l_Lean_Json_mkObj(v___x_5325_);
lean_dec_ref_known(v___x_5325_, 2);
v___x_5327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5327_, 0, v___x_5301_);
lean_ctor_set(v___x_5327_, 1, v___x_5326_);
v___x_5328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5328_, 0, v___x_5327_);
lean_ctor_set(v___x_5328_, 1, v___x_5321_);
v___x_5329_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5328_, v_snd_5297_);
lean_dec_ref_known(v___x_5328_, 2);
return v___x_5329_;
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
lean_object* v_a_5337_; lean_object* v___x_5339_; uint8_t v_isShared_5340_; uint8_t v_isSharedCheck_5344_; 
lean_del_object(v___x_5292_);
lean_dec(v_fst_5289_);
lean_del_object(v___x_5285_);
lean_dec(v_fst_5282_);
lean_del_object(v___x_5278_);
lean_del_object(v___x_5274_);
lean_del_object(v___x_5264_);
v_a_5337_ = lean_ctor_get(v___x_5294_, 0);
v_isSharedCheck_5344_ = !lean_is_exclusive(v___x_5294_);
if (v_isSharedCheck_5344_ == 0)
{
v___x_5339_ = v___x_5294_;
v_isShared_5340_ = v_isSharedCheck_5344_;
goto v_resetjp_5338_;
}
else
{
lean_inc(v_a_5337_);
lean_dec(v___x_5294_);
v___x_5339_ = lean_box(0);
v_isShared_5340_ = v_isSharedCheck_5344_;
goto v_resetjp_5338_;
}
v_resetjp_5338_:
{
lean_object* v___x_5342_; 
if (v_isShared_5340_ == 0)
{
v___x_5342_ = v___x_5339_;
goto v_reusejp_5341_;
}
else
{
lean_object* v_reuseFailAlloc_5343_; 
v_reuseFailAlloc_5343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5343_, 0, v_a_5337_);
v___x_5342_ = v_reuseFailAlloc_5343_;
goto v_reusejp_5341_;
}
v_reusejp_5341_:
{
return v___x_5342_;
}
}
}
}
}
else
{
lean_object* v_a_5346_; lean_object* v___x_5348_; uint8_t v_isShared_5349_; uint8_t v_isSharedCheck_5353_; 
lean_del_object(v___x_5285_);
lean_dec(v_fst_5282_);
lean_del_object(v___x_5278_);
lean_del_object(v___x_5274_);
lean_dec_ref(v_type_5270_);
lean_del_object(v___x_5264_);
v_a_5346_ = lean_ctor_get(v___x_5287_, 0);
v_isSharedCheck_5353_ = !lean_is_exclusive(v___x_5287_);
if (v_isSharedCheck_5353_ == 0)
{
v___x_5348_ = v___x_5287_;
v_isShared_5349_ = v_isSharedCheck_5353_;
goto v_resetjp_5347_;
}
else
{
lean_inc(v_a_5346_);
lean_dec(v___x_5287_);
v___x_5348_ = lean_box(0);
v_isShared_5349_ = v_isSharedCheck_5353_;
goto v_resetjp_5347_;
}
v_resetjp_5347_:
{
lean_object* v___x_5351_; 
if (v_isShared_5349_ == 0)
{
v___x_5351_ = v___x_5348_;
goto v_reusejp_5350_;
}
else
{
lean_object* v_reuseFailAlloc_5352_; 
v_reuseFailAlloc_5352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5352_, 0, v_a_5346_);
v___x_5351_ = v_reuseFailAlloc_5352_;
goto v_reusejp_5350_;
}
v_reusejp_5350_:
{
return v___x_5351_;
}
}
}
}
}
else
{
lean_object* v_a_5355_; lean_object* v___x_5357_; uint8_t v_isShared_5358_; uint8_t v_isSharedCheck_5362_; 
lean_del_object(v___x_5278_);
lean_del_object(v___x_5274_);
lean_dec_ref(v_type_5270_);
lean_dec(v_levelParams_5269_);
lean_del_object(v___x_5264_);
v_a_5355_ = lean_ctor_get(v___x_5280_, 0);
v_isSharedCheck_5362_ = !lean_is_exclusive(v___x_5280_);
if (v_isSharedCheck_5362_ == 0)
{
v___x_5357_ = v___x_5280_;
v_isShared_5358_ = v_isSharedCheck_5362_;
goto v_resetjp_5356_;
}
else
{
lean_inc(v_a_5355_);
lean_dec(v___x_5280_);
v___x_5357_ = lean_box(0);
v_isShared_5358_ = v_isSharedCheck_5362_;
goto v_resetjp_5356_;
}
v_resetjp_5356_:
{
lean_object* v___x_5360_; 
if (v_isShared_5358_ == 0)
{
v___x_5360_ = v___x_5357_;
goto v_reusejp_5359_;
}
else
{
lean_object* v_reuseFailAlloc_5361_; 
v_reuseFailAlloc_5361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5361_, 0, v_a_5355_);
v___x_5360_ = v_reuseFailAlloc_5361_;
goto v_reusejp_5359_;
}
v_reusejp_5359_:
{
return v___x_5360_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_type_5270_);
lean_dec(v_levelParams_5269_);
lean_dec(v_name_5268_);
lean_del_object(v___x_5264_);
return v___x_5271_;
}
}
}
case 1:
{
lean_object* v_val_5367_; lean_object* v___x_5369_; uint8_t v_isShared_5370_; uint8_t v_isSharedCheck_5538_; 
v_val_5367_ = lean_ctor_get(v_val_5133_, 0);
v_isSharedCheck_5538_ = !lean_is_exclusive(v_val_5133_);
if (v_isSharedCheck_5538_ == 0)
{
v___x_5369_ = v_val_5133_;
v_isShared_5370_ = v_isSharedCheck_5538_;
goto v_resetjp_5368_;
}
else
{
lean_inc(v_val_5367_);
lean_dec(v_val_5133_);
v___x_5369_ = lean_box(0);
v_isShared_5370_ = v_isSharedCheck_5538_;
goto v_resetjp_5368_;
}
v_resetjp_5368_:
{
lean_object* v_toConstantVal_5371_; lean_object* v_value_5372_; lean_object* v_hints_5373_; uint8_t v_safety_5374_; lean_object* v_all_5375_; lean_object* v_name_5376_; lean_object* v_levelParams_5377_; lean_object* v_type_5378_; lean_object* v___x_5379_; 
v_toConstantVal_5371_ = lean_ctor_get(v_val_5367_, 0);
lean_inc_ref(v_toConstantVal_5371_);
v_value_5372_ = lean_ctor_get(v_val_5367_, 1);
lean_inc_ref(v_value_5372_);
v_hints_5373_ = lean_ctor_get(v_val_5367_, 2);
lean_inc(v_hints_5373_);
v_safety_5374_ = lean_ctor_get_uint8(v_val_5367_, sizeof(void*)*4);
v_all_5375_ = lean_ctor_get(v_val_5367_, 3);
lean_inc(v_all_5375_);
lean_dec_ref(v_val_5367_);
v_name_5376_ = lean_ctor_get(v_toConstantVal_5371_, 0);
lean_inc(v_name_5376_);
v_levelParams_5377_ = lean_ctor_get(v_toConstantVal_5371_, 1);
lean_inc(v_levelParams_5377_);
v_type_5378_ = lean_ctor_get(v_toConstantVal_5371_, 2);
lean_inc_ref_n(v_type_5378_, 2);
lean_dec_ref(v_toConstantVal_5371_);
v___x_5379_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5378_, v_a_5128_, v___x_5261_);
if (lean_obj_tag(v___x_5379_) == 0)
{
lean_object* v_a_5380_; lean_object* v___x_5382_; uint8_t v_isShared_5383_; uint8_t v_isSharedCheck_5537_; 
v_a_5380_ = lean_ctor_get(v___x_5379_, 0);
v_isSharedCheck_5537_ = !lean_is_exclusive(v___x_5379_);
if (v_isSharedCheck_5537_ == 0)
{
v___x_5382_ = v___x_5379_;
v_isShared_5383_ = v_isSharedCheck_5537_;
goto v_resetjp_5381_;
}
else
{
lean_inc(v_a_5380_);
lean_dec(v___x_5379_);
v___x_5382_ = lean_box(0);
v_isShared_5383_ = v_isSharedCheck_5537_;
goto v_resetjp_5381_;
}
v_resetjp_5381_:
{
lean_object* v_snd_5384_; lean_object* v___x_5386_; uint8_t v_isShared_5387_; uint8_t v_isSharedCheck_5535_; 
v_snd_5384_ = lean_ctor_get(v_a_5380_, 1);
v_isSharedCheck_5535_ = !lean_is_exclusive(v_a_5380_);
if (v_isSharedCheck_5535_ == 0)
{
lean_object* v_unused_5536_; 
v_unused_5536_ = lean_ctor_get(v_a_5380_, 0);
lean_dec(v_unused_5536_);
v___x_5386_ = v_a_5380_;
v_isShared_5387_ = v_isSharedCheck_5535_;
goto v_resetjp_5385_;
}
else
{
lean_inc(v_snd_5384_);
lean_dec(v_a_5380_);
v___x_5386_ = lean_box(0);
v_isShared_5387_ = v_isSharedCheck_5535_;
goto v_resetjp_5385_;
}
v_resetjp_5385_:
{
lean_object* v___x_5388_; 
lean_inc_ref(v_value_5372_);
v___x_5388_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5372_, v_a_5128_, v_snd_5384_);
if (lean_obj_tag(v___x_5388_) == 0)
{
lean_object* v_a_5389_; lean_object* v___x_5391_; uint8_t v_isShared_5392_; uint8_t v_isSharedCheck_5534_; 
v_a_5389_ = lean_ctor_get(v___x_5388_, 0);
v_isSharedCheck_5534_ = !lean_is_exclusive(v___x_5388_);
if (v_isSharedCheck_5534_ == 0)
{
v___x_5391_ = v___x_5388_;
v_isShared_5392_ = v_isSharedCheck_5534_;
goto v_resetjp_5390_;
}
else
{
lean_inc(v_a_5389_);
lean_dec(v___x_5388_);
v___x_5391_ = lean_box(0);
v_isShared_5392_ = v_isSharedCheck_5534_;
goto v_resetjp_5390_;
}
v_resetjp_5390_:
{
lean_object* v_snd_5393_; lean_object* v___x_5395_; uint8_t v_isShared_5396_; uint8_t v_isSharedCheck_5532_; 
v_snd_5393_ = lean_ctor_get(v_a_5389_, 1);
v_isSharedCheck_5532_ = !lean_is_exclusive(v_a_5389_);
if (v_isSharedCheck_5532_ == 0)
{
lean_object* v_unused_5533_; 
v_unused_5533_ = lean_ctor_get(v_a_5389_, 0);
lean_dec(v_unused_5533_);
v___x_5395_ = v_a_5389_;
v_isShared_5396_ = v_isSharedCheck_5532_;
goto v_resetjp_5394_;
}
else
{
lean_inc(v_snd_5393_);
lean_dec(v_a_5389_);
v___x_5395_ = lean_box(0);
v_isShared_5396_ = v_isSharedCheck_5532_;
goto v_resetjp_5394_;
}
v_resetjp_5394_:
{
lean_object* v___x_5397_; 
v___x_5397_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5376_, v_a_5128_, v_snd_5393_);
if (lean_obj_tag(v___x_5397_) == 0)
{
lean_object* v_a_5398_; lean_object* v_fst_5399_; lean_object* v_snd_5400_; lean_object* v___x_5402_; uint8_t v_isShared_5403_; uint8_t v_isSharedCheck_5523_; 
v_a_5398_ = lean_ctor_get(v___x_5397_, 0);
lean_inc(v_a_5398_);
lean_dec_ref_known(v___x_5397_, 1);
v_fst_5399_ = lean_ctor_get(v_a_5398_, 0);
v_snd_5400_ = lean_ctor_get(v_a_5398_, 1);
v_isSharedCheck_5523_ = !lean_is_exclusive(v_a_5398_);
if (v_isSharedCheck_5523_ == 0)
{
v___x_5402_ = v_a_5398_;
v_isShared_5403_ = v_isSharedCheck_5523_;
goto v_resetjp_5401_;
}
else
{
lean_inc(v_snd_5400_);
lean_inc(v_fst_5399_);
lean_dec(v_a_5398_);
v___x_5402_ = lean_box(0);
v_isShared_5403_ = v_isSharedCheck_5523_;
goto v_resetjp_5401_;
}
v_resetjp_5401_:
{
lean_object* v___x_5404_; 
v___x_5404_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5377_, v_a_5128_, v_snd_5400_);
if (lean_obj_tag(v___x_5404_) == 0)
{
lean_object* v_a_5405_; lean_object* v_fst_5406_; lean_object* v_snd_5407_; lean_object* v___x_5409_; uint8_t v_isShared_5410_; uint8_t v_isSharedCheck_5514_; 
v_a_5405_ = lean_ctor_get(v___x_5404_, 0);
lean_inc(v_a_5405_);
lean_dec_ref_known(v___x_5404_, 1);
v_fst_5406_ = lean_ctor_get(v_a_5405_, 0);
v_snd_5407_ = lean_ctor_get(v_a_5405_, 1);
v_isSharedCheck_5514_ = !lean_is_exclusive(v_a_5405_);
if (v_isSharedCheck_5514_ == 0)
{
v___x_5409_ = v_a_5405_;
v_isShared_5410_ = v_isSharedCheck_5514_;
goto v_resetjp_5408_;
}
else
{
lean_inc(v_snd_5407_);
lean_inc(v_fst_5406_);
lean_dec(v_a_5405_);
v___x_5409_ = lean_box(0);
v_isShared_5410_ = v_isSharedCheck_5514_;
goto v_resetjp_5408_;
}
v_resetjp_5408_:
{
lean_object* v___x_5411_; 
v___x_5411_ = l_LeanExport_dumpExpr(v_type_5378_, v_a_5128_, v_snd_5407_);
if (lean_obj_tag(v___x_5411_) == 0)
{
lean_object* v_a_5412_; lean_object* v_fst_5413_; lean_object* v_snd_5414_; lean_object* v___x_5416_; uint8_t v_isShared_5417_; uint8_t v_isSharedCheck_5505_; 
v_a_5412_ = lean_ctor_get(v___x_5411_, 0);
lean_inc(v_a_5412_);
lean_dec_ref_known(v___x_5411_, 1);
v_fst_5413_ = lean_ctor_get(v_a_5412_, 0);
v_snd_5414_ = lean_ctor_get(v_a_5412_, 1);
v_isSharedCheck_5505_ = !lean_is_exclusive(v_a_5412_);
if (v_isSharedCheck_5505_ == 0)
{
v___x_5416_ = v_a_5412_;
v_isShared_5417_ = v_isSharedCheck_5505_;
goto v_resetjp_5415_;
}
else
{
lean_inc(v_snd_5414_);
lean_inc(v_fst_5413_);
lean_dec(v_a_5412_);
v___x_5416_ = lean_box(0);
v_isShared_5417_ = v_isSharedCheck_5505_;
goto v_resetjp_5415_;
}
v_resetjp_5415_:
{
lean_object* v___x_5418_; 
v___x_5418_ = l_LeanExport_dumpExpr(v_value_5372_, v_a_5128_, v_snd_5414_);
if (lean_obj_tag(v___x_5418_) == 0)
{
lean_object* v_a_5419_; lean_object* v_fst_5420_; lean_object* v_snd_5421_; lean_object* v___x_5423_; uint8_t v_isShared_5424_; uint8_t v_isSharedCheck_5496_; 
v_a_5419_ = lean_ctor_get(v___x_5418_, 0);
lean_inc(v_a_5419_);
lean_dec_ref_known(v___x_5418_, 1);
v_fst_5420_ = lean_ctor_get(v_a_5419_, 0);
v_snd_5421_ = lean_ctor_get(v_a_5419_, 1);
v_isSharedCheck_5496_ = !lean_is_exclusive(v_a_5419_);
if (v_isSharedCheck_5496_ == 0)
{
v___x_5423_ = v_a_5419_;
v_isShared_5424_ = v_isSharedCheck_5496_;
goto v_resetjp_5422_;
}
else
{
lean_inc(v_snd_5421_);
lean_inc(v_fst_5420_);
lean_dec(v_a_5419_);
v___x_5423_ = lean_box(0);
v_isShared_5424_ = v_isSharedCheck_5496_;
goto v_resetjp_5422_;
}
v_resetjp_5422_:
{
lean_object* v___x_5425_; 
v___x_5425_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5375_, v_a_5128_, v_snd_5421_);
if (lean_obj_tag(v___x_5425_) == 0)
{
lean_object* v_a_5426_; lean_object* v_fst_5427_; lean_object* v_snd_5428_; lean_object* v___x_5430_; uint8_t v_isShared_5431_; uint8_t v_isSharedCheck_5487_; 
v_a_5426_ = lean_ctor_get(v___x_5425_, 0);
lean_inc(v_a_5426_);
lean_dec_ref_known(v___x_5425_, 1);
v_fst_5427_ = lean_ctor_get(v_a_5426_, 0);
v_snd_5428_ = lean_ctor_get(v_a_5426_, 1);
v_isSharedCheck_5487_ = !lean_is_exclusive(v_a_5426_);
if (v_isSharedCheck_5487_ == 0)
{
v___x_5430_ = v_a_5426_;
v_isShared_5431_ = v_isSharedCheck_5487_;
goto v_resetjp_5429_;
}
else
{
lean_inc(v_snd_5428_);
lean_inc(v_fst_5427_);
lean_dec(v_a_5426_);
v___x_5430_ = lean_box(0);
v_isShared_5431_ = v_isSharedCheck_5487_;
goto v_resetjp_5429_;
}
v_resetjp_5429_:
{
lean_object* v___x_5432_; lean_object* v___x_5433_; lean_object* v___x_5434_; lean_object* v___x_5436_; 
v___x_5432_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__4));
v___x_5433_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_5434_ = l_Lean_JsonNumber_fromNat(v_fst_5399_);
if (v_isShared_5392_ == 0)
{
lean_ctor_set_tag(v___x_5391_, 2);
lean_ctor_set(v___x_5391_, 0, v___x_5434_);
v___x_5436_ = v___x_5391_;
goto v_reusejp_5435_;
}
else
{
lean_object* v_reuseFailAlloc_5486_; 
v_reuseFailAlloc_5486_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5486_, 0, v___x_5434_);
v___x_5436_ = v_reuseFailAlloc_5486_;
goto v_reusejp_5435_;
}
v_reusejp_5435_:
{
lean_object* v___x_5438_; 
if (v_isShared_5431_ == 0)
{
lean_ctor_set(v___x_5430_, 1, v___x_5436_);
lean_ctor_set(v___x_5430_, 0, v___x_5433_);
v___x_5438_ = v___x_5430_;
goto v_reusejp_5437_;
}
else
{
lean_object* v_reuseFailAlloc_5485_; 
v_reuseFailAlloc_5485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5485_, 0, v___x_5433_);
lean_ctor_set(v_reuseFailAlloc_5485_, 1, v___x_5436_);
v___x_5438_ = v_reuseFailAlloc_5485_;
goto v_reusejp_5437_;
}
v_reusejp_5437_:
{
lean_object* v___x_5439_; lean_object* v___x_5441_; 
v___x_5439_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_5424_ == 0)
{
lean_ctor_set(v___x_5423_, 1, v_fst_5406_);
lean_ctor_set(v___x_5423_, 0, v___x_5439_);
v___x_5441_ = v___x_5423_;
goto v_reusejp_5440_;
}
else
{
lean_object* v_reuseFailAlloc_5484_; 
v_reuseFailAlloc_5484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5484_, 0, v___x_5439_);
lean_ctor_set(v_reuseFailAlloc_5484_, 1, v_fst_5406_);
v___x_5441_ = v_reuseFailAlloc_5484_;
goto v_reusejp_5440_;
}
v_reusejp_5440_:
{
lean_object* v___x_5442_; lean_object* v___x_5443_; lean_object* v___x_5445_; 
v___x_5442_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_5443_ = l_Lean_JsonNumber_fromNat(v_fst_5413_);
if (v_isShared_5383_ == 0)
{
lean_ctor_set_tag(v___x_5382_, 2);
lean_ctor_set(v___x_5382_, 0, v___x_5443_);
v___x_5445_ = v___x_5382_;
goto v_reusejp_5444_;
}
else
{
lean_object* v_reuseFailAlloc_5483_; 
v_reuseFailAlloc_5483_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5483_, 0, v___x_5443_);
v___x_5445_ = v_reuseFailAlloc_5483_;
goto v_reusejp_5444_;
}
v_reusejp_5444_:
{
lean_object* v___x_5447_; 
if (v_isShared_5417_ == 0)
{
lean_ctor_set(v___x_5416_, 1, v___x_5445_);
lean_ctor_set(v___x_5416_, 0, v___x_5442_);
v___x_5447_ = v___x_5416_;
goto v_reusejp_5446_;
}
else
{
lean_object* v_reuseFailAlloc_5482_; 
v_reuseFailAlloc_5482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5482_, 0, v___x_5442_);
lean_ctor_set(v_reuseFailAlloc_5482_, 1, v___x_5445_);
v___x_5447_ = v_reuseFailAlloc_5482_;
goto v_reusejp_5446_;
}
v_reusejp_5446_:
{
lean_object* v___x_5448_; lean_object* v___x_5449_; lean_object* v___x_5451_; 
v___x_5448_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5449_ = l_Lean_JsonNumber_fromNat(v_fst_5420_);
if (v_isShared_5370_ == 0)
{
lean_ctor_set_tag(v___x_5369_, 2);
lean_ctor_set(v___x_5369_, 0, v___x_5449_);
v___x_5451_ = v___x_5369_;
goto v_reusejp_5450_;
}
else
{
lean_object* v_reuseFailAlloc_5481_; 
v_reuseFailAlloc_5481_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5481_, 0, v___x_5449_);
v___x_5451_ = v_reuseFailAlloc_5481_;
goto v_reusejp_5450_;
}
v_reusejp_5450_:
{
lean_object* v___x_5453_; 
if (v_isShared_5410_ == 0)
{
lean_ctor_set(v___x_5409_, 1, v___x_5451_);
lean_ctor_set(v___x_5409_, 0, v___x_5448_);
v___x_5453_ = v___x_5409_;
goto v_reusejp_5452_;
}
else
{
lean_object* v_reuseFailAlloc_5480_; 
v_reuseFailAlloc_5480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5480_, 0, v___x_5448_);
lean_ctor_set(v_reuseFailAlloc_5480_, 1, v___x_5451_);
v___x_5453_ = v_reuseFailAlloc_5480_;
goto v_reusejp_5452_;
}
v_reusejp_5452_:
{
lean_object* v___x_5454_; lean_object* v___x_5455_; lean_object* v___x_5457_; 
v___x_5454_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__5));
v___x_5455_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(v_hints_5373_);
lean_dec(v_hints_5373_);
if (v_isShared_5403_ == 0)
{
lean_ctor_set(v___x_5402_, 1, v___x_5455_);
lean_ctor_set(v___x_5402_, 0, v___x_5454_);
v___x_5457_ = v___x_5402_;
goto v_reusejp_5456_;
}
else
{
lean_object* v_reuseFailAlloc_5479_; 
v_reuseFailAlloc_5479_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5479_, 0, v___x_5454_);
lean_ctor_set(v_reuseFailAlloc_5479_, 1, v___x_5455_);
v___x_5457_ = v_reuseFailAlloc_5479_;
goto v_reusejp_5456_;
}
v_reusejp_5456_:
{
lean_object* v___x_5458_; lean_object* v___x_5459_; lean_object* v___x_5461_; 
v___x_5458_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__6));
v___x_5459_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(v_safety_5374_);
if (v_isShared_5396_ == 0)
{
lean_ctor_set(v___x_5395_, 1, v___x_5459_);
lean_ctor_set(v___x_5395_, 0, v___x_5458_);
v___x_5461_ = v___x_5395_;
goto v_reusejp_5460_;
}
else
{
lean_object* v_reuseFailAlloc_5478_; 
v_reuseFailAlloc_5478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5478_, 0, v___x_5458_);
lean_ctor_set(v_reuseFailAlloc_5478_, 1, v___x_5459_);
v___x_5461_ = v_reuseFailAlloc_5478_;
goto v_reusejp_5460_;
}
v_reusejp_5460_:
{
lean_object* v___x_5462_; lean_object* v___x_5464_; 
v___x_5462_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
if (v_isShared_5387_ == 0)
{
lean_ctor_set(v___x_5386_, 1, v_fst_5427_);
lean_ctor_set(v___x_5386_, 0, v___x_5462_);
v___x_5464_ = v___x_5386_;
goto v_reusejp_5463_;
}
else
{
lean_object* v_reuseFailAlloc_5477_; 
v_reuseFailAlloc_5477_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5477_, 0, v___x_5462_);
lean_ctor_set(v_reuseFailAlloc_5477_, 1, v_fst_5427_);
v___x_5464_ = v_reuseFailAlloc_5477_;
goto v_reusejp_5463_;
}
v_reusejp_5463_:
{
lean_object* v___x_5465_; lean_object* v___x_5466_; lean_object* v___x_5467_; lean_object* v___x_5468_; lean_object* v___x_5469_; lean_object* v___x_5470_; lean_object* v___x_5471_; lean_object* v___x_5472_; lean_object* v___x_5473_; lean_object* v___x_5474_; lean_object* v___x_5475_; lean_object* v___x_5476_; 
v___x_5465_ = lean_box(0);
v___x_5466_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5466_, 0, v___x_5464_);
lean_ctor_set(v___x_5466_, 1, v___x_5465_);
v___x_5467_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5467_, 0, v___x_5461_);
lean_ctor_set(v___x_5467_, 1, v___x_5466_);
v___x_5468_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5468_, 0, v___x_5457_);
lean_ctor_set(v___x_5468_, 1, v___x_5467_);
v___x_5469_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5469_, 0, v___x_5453_);
lean_ctor_set(v___x_5469_, 1, v___x_5468_);
v___x_5470_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5470_, 0, v___x_5447_);
lean_ctor_set(v___x_5470_, 1, v___x_5469_);
v___x_5471_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5471_, 0, v___x_5441_);
lean_ctor_set(v___x_5471_, 1, v___x_5470_);
v___x_5472_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5472_, 0, v___x_5438_);
lean_ctor_set(v___x_5472_, 1, v___x_5471_);
v___x_5473_ = l_Lean_Json_mkObj(v___x_5472_);
lean_dec_ref_known(v___x_5472_, 2);
v___x_5474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5474_, 0, v___x_5432_);
lean_ctor_set(v___x_5474_, 1, v___x_5473_);
v___x_5475_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5475_, 0, v___x_5474_);
lean_ctor_set(v___x_5475_, 1, v___x_5465_);
v___x_5476_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5475_, v_snd_5428_);
lean_dec_ref_known(v___x_5475_, 2);
return v___x_5476_;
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
}
}
else
{
lean_object* v_a_5488_; lean_object* v___x_5490_; uint8_t v_isShared_5491_; uint8_t v_isSharedCheck_5495_; 
lean_del_object(v___x_5423_);
lean_dec(v_fst_5420_);
lean_del_object(v___x_5416_);
lean_dec(v_fst_5413_);
lean_del_object(v___x_5409_);
lean_dec(v_fst_5406_);
lean_del_object(v___x_5402_);
lean_dec(v_fst_5399_);
lean_del_object(v___x_5395_);
lean_del_object(v___x_5391_);
lean_del_object(v___x_5386_);
lean_del_object(v___x_5382_);
lean_dec(v_hints_5373_);
lean_del_object(v___x_5369_);
v_a_5488_ = lean_ctor_get(v___x_5425_, 0);
v_isSharedCheck_5495_ = !lean_is_exclusive(v___x_5425_);
if (v_isSharedCheck_5495_ == 0)
{
v___x_5490_ = v___x_5425_;
v_isShared_5491_ = v_isSharedCheck_5495_;
goto v_resetjp_5489_;
}
else
{
lean_inc(v_a_5488_);
lean_dec(v___x_5425_);
v___x_5490_ = lean_box(0);
v_isShared_5491_ = v_isSharedCheck_5495_;
goto v_resetjp_5489_;
}
v_resetjp_5489_:
{
lean_object* v___x_5493_; 
if (v_isShared_5491_ == 0)
{
v___x_5493_ = v___x_5490_;
goto v_reusejp_5492_;
}
else
{
lean_object* v_reuseFailAlloc_5494_; 
v_reuseFailAlloc_5494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5494_, 0, v_a_5488_);
v___x_5493_ = v_reuseFailAlloc_5494_;
goto v_reusejp_5492_;
}
v_reusejp_5492_:
{
return v___x_5493_;
}
}
}
}
}
else
{
lean_object* v_a_5497_; lean_object* v___x_5499_; uint8_t v_isShared_5500_; uint8_t v_isSharedCheck_5504_; 
lean_del_object(v___x_5416_);
lean_dec(v_fst_5413_);
lean_del_object(v___x_5409_);
lean_dec(v_fst_5406_);
lean_del_object(v___x_5402_);
lean_dec(v_fst_5399_);
lean_del_object(v___x_5395_);
lean_del_object(v___x_5391_);
lean_del_object(v___x_5386_);
lean_del_object(v___x_5382_);
lean_dec(v_all_5375_);
lean_dec(v_hints_5373_);
lean_del_object(v___x_5369_);
v_a_5497_ = lean_ctor_get(v___x_5418_, 0);
v_isSharedCheck_5504_ = !lean_is_exclusive(v___x_5418_);
if (v_isSharedCheck_5504_ == 0)
{
v___x_5499_ = v___x_5418_;
v_isShared_5500_ = v_isSharedCheck_5504_;
goto v_resetjp_5498_;
}
else
{
lean_inc(v_a_5497_);
lean_dec(v___x_5418_);
v___x_5499_ = lean_box(0);
v_isShared_5500_ = v_isSharedCheck_5504_;
goto v_resetjp_5498_;
}
v_resetjp_5498_:
{
lean_object* v___x_5502_; 
if (v_isShared_5500_ == 0)
{
v___x_5502_ = v___x_5499_;
goto v_reusejp_5501_;
}
else
{
lean_object* v_reuseFailAlloc_5503_; 
v_reuseFailAlloc_5503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5503_, 0, v_a_5497_);
v___x_5502_ = v_reuseFailAlloc_5503_;
goto v_reusejp_5501_;
}
v_reusejp_5501_:
{
return v___x_5502_;
}
}
}
}
}
else
{
lean_object* v_a_5506_; lean_object* v___x_5508_; uint8_t v_isShared_5509_; uint8_t v_isSharedCheck_5513_; 
lean_del_object(v___x_5409_);
lean_dec(v_fst_5406_);
lean_del_object(v___x_5402_);
lean_dec(v_fst_5399_);
lean_del_object(v___x_5395_);
lean_del_object(v___x_5391_);
lean_del_object(v___x_5386_);
lean_del_object(v___x_5382_);
lean_dec(v_all_5375_);
lean_dec(v_hints_5373_);
lean_dec_ref(v_value_5372_);
lean_del_object(v___x_5369_);
v_a_5506_ = lean_ctor_get(v___x_5411_, 0);
v_isSharedCheck_5513_ = !lean_is_exclusive(v___x_5411_);
if (v_isSharedCheck_5513_ == 0)
{
v___x_5508_ = v___x_5411_;
v_isShared_5509_ = v_isSharedCheck_5513_;
goto v_resetjp_5507_;
}
else
{
lean_inc(v_a_5506_);
lean_dec(v___x_5411_);
v___x_5508_ = lean_box(0);
v_isShared_5509_ = v_isSharedCheck_5513_;
goto v_resetjp_5507_;
}
v_resetjp_5507_:
{
lean_object* v___x_5511_; 
if (v_isShared_5509_ == 0)
{
v___x_5511_ = v___x_5508_;
goto v_reusejp_5510_;
}
else
{
lean_object* v_reuseFailAlloc_5512_; 
v_reuseFailAlloc_5512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5512_, 0, v_a_5506_);
v___x_5511_ = v_reuseFailAlloc_5512_;
goto v_reusejp_5510_;
}
v_reusejp_5510_:
{
return v___x_5511_;
}
}
}
}
}
else
{
lean_object* v_a_5515_; lean_object* v___x_5517_; uint8_t v_isShared_5518_; uint8_t v_isSharedCheck_5522_; 
lean_del_object(v___x_5402_);
lean_dec(v_fst_5399_);
lean_del_object(v___x_5395_);
lean_del_object(v___x_5391_);
lean_del_object(v___x_5386_);
lean_del_object(v___x_5382_);
lean_dec_ref(v_type_5378_);
lean_dec(v_all_5375_);
lean_dec(v_hints_5373_);
lean_dec_ref(v_value_5372_);
lean_del_object(v___x_5369_);
v_a_5515_ = lean_ctor_get(v___x_5404_, 0);
v_isSharedCheck_5522_ = !lean_is_exclusive(v___x_5404_);
if (v_isSharedCheck_5522_ == 0)
{
v___x_5517_ = v___x_5404_;
v_isShared_5518_ = v_isSharedCheck_5522_;
goto v_resetjp_5516_;
}
else
{
lean_inc(v_a_5515_);
lean_dec(v___x_5404_);
v___x_5517_ = lean_box(0);
v_isShared_5518_ = v_isSharedCheck_5522_;
goto v_resetjp_5516_;
}
v_resetjp_5516_:
{
lean_object* v___x_5520_; 
if (v_isShared_5518_ == 0)
{
v___x_5520_ = v___x_5517_;
goto v_reusejp_5519_;
}
else
{
lean_object* v_reuseFailAlloc_5521_; 
v_reuseFailAlloc_5521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5521_, 0, v_a_5515_);
v___x_5520_ = v_reuseFailAlloc_5521_;
goto v_reusejp_5519_;
}
v_reusejp_5519_:
{
return v___x_5520_;
}
}
}
}
}
else
{
lean_object* v_a_5524_; lean_object* v___x_5526_; uint8_t v_isShared_5527_; uint8_t v_isSharedCheck_5531_; 
lean_del_object(v___x_5395_);
lean_del_object(v___x_5391_);
lean_del_object(v___x_5386_);
lean_del_object(v___x_5382_);
lean_dec_ref(v_type_5378_);
lean_dec(v_levelParams_5377_);
lean_dec(v_all_5375_);
lean_dec(v_hints_5373_);
lean_dec_ref(v_value_5372_);
lean_del_object(v___x_5369_);
v_a_5524_ = lean_ctor_get(v___x_5397_, 0);
v_isSharedCheck_5531_ = !lean_is_exclusive(v___x_5397_);
if (v_isSharedCheck_5531_ == 0)
{
v___x_5526_ = v___x_5397_;
v_isShared_5527_ = v_isSharedCheck_5531_;
goto v_resetjp_5525_;
}
else
{
lean_inc(v_a_5524_);
lean_dec(v___x_5397_);
v___x_5526_ = lean_box(0);
v_isShared_5527_ = v_isSharedCheck_5531_;
goto v_resetjp_5525_;
}
v_resetjp_5525_:
{
lean_object* v___x_5529_; 
if (v_isShared_5527_ == 0)
{
v___x_5529_ = v___x_5526_;
goto v_reusejp_5528_;
}
else
{
lean_object* v_reuseFailAlloc_5530_; 
v_reuseFailAlloc_5530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5530_, 0, v_a_5524_);
v___x_5529_ = v_reuseFailAlloc_5530_;
goto v_reusejp_5528_;
}
v_reusejp_5528_:
{
return v___x_5529_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5386_);
lean_del_object(v___x_5382_);
lean_dec_ref(v_type_5378_);
lean_dec(v_levelParams_5377_);
lean_dec(v_name_5376_);
lean_dec(v_all_5375_);
lean_dec(v_hints_5373_);
lean_dec_ref(v_value_5372_);
lean_del_object(v___x_5369_);
return v___x_5388_;
}
}
}
}
else
{
lean_dec_ref(v_type_5378_);
lean_dec(v_levelParams_5377_);
lean_dec(v_name_5376_);
lean_dec(v_all_5375_);
lean_dec(v_hints_5373_);
lean_dec_ref(v_value_5372_);
lean_del_object(v___x_5369_);
return v___x_5379_;
}
}
}
case 2:
{
lean_object* v_val_5539_; lean_object* v___x_5541_; uint8_t v_isShared_5542_; uint8_t v_isSharedCheck_5700_; 
v_val_5539_ = lean_ctor_get(v_val_5133_, 0);
v_isSharedCheck_5700_ = !lean_is_exclusive(v_val_5133_);
if (v_isSharedCheck_5700_ == 0)
{
v___x_5541_ = v_val_5133_;
v_isShared_5542_ = v_isSharedCheck_5700_;
goto v_resetjp_5540_;
}
else
{
lean_inc(v_val_5539_);
lean_dec(v_val_5133_);
v___x_5541_ = lean_box(0);
v_isShared_5542_ = v_isSharedCheck_5700_;
goto v_resetjp_5540_;
}
v_resetjp_5540_:
{
lean_object* v_toConstantVal_5543_; lean_object* v_value_5544_; lean_object* v_all_5545_; lean_object* v_name_5546_; lean_object* v_levelParams_5547_; lean_object* v_type_5548_; lean_object* v___x_5549_; 
v_toConstantVal_5543_ = lean_ctor_get(v_val_5539_, 0);
lean_inc_ref(v_toConstantVal_5543_);
v_value_5544_ = lean_ctor_get(v_val_5539_, 1);
lean_inc_ref(v_value_5544_);
v_all_5545_ = lean_ctor_get(v_val_5539_, 2);
lean_inc(v_all_5545_);
lean_dec_ref(v_val_5539_);
v_name_5546_ = lean_ctor_get(v_toConstantVal_5543_, 0);
lean_inc(v_name_5546_);
v_levelParams_5547_ = lean_ctor_get(v_toConstantVal_5543_, 1);
lean_inc(v_levelParams_5547_);
v_type_5548_ = lean_ctor_get(v_toConstantVal_5543_, 2);
lean_inc_ref_n(v_type_5548_, 2);
lean_dec_ref(v_toConstantVal_5543_);
v___x_5549_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5548_, v_a_5128_, v___x_5261_);
if (lean_obj_tag(v___x_5549_) == 0)
{
lean_object* v_a_5550_; lean_object* v___x_5552_; uint8_t v_isShared_5553_; uint8_t v_isSharedCheck_5699_; 
v_a_5550_ = lean_ctor_get(v___x_5549_, 0);
v_isSharedCheck_5699_ = !lean_is_exclusive(v___x_5549_);
if (v_isSharedCheck_5699_ == 0)
{
v___x_5552_ = v___x_5549_;
v_isShared_5553_ = v_isSharedCheck_5699_;
goto v_resetjp_5551_;
}
else
{
lean_inc(v_a_5550_);
lean_dec(v___x_5549_);
v___x_5552_ = lean_box(0);
v_isShared_5553_ = v_isSharedCheck_5699_;
goto v_resetjp_5551_;
}
v_resetjp_5551_:
{
lean_object* v_snd_5554_; lean_object* v___x_5556_; uint8_t v_isShared_5557_; uint8_t v_isSharedCheck_5697_; 
v_snd_5554_ = lean_ctor_get(v_a_5550_, 1);
v_isSharedCheck_5697_ = !lean_is_exclusive(v_a_5550_);
if (v_isSharedCheck_5697_ == 0)
{
lean_object* v_unused_5698_; 
v_unused_5698_ = lean_ctor_get(v_a_5550_, 0);
lean_dec(v_unused_5698_);
v___x_5556_ = v_a_5550_;
v_isShared_5557_ = v_isSharedCheck_5697_;
goto v_resetjp_5555_;
}
else
{
lean_inc(v_snd_5554_);
lean_dec(v_a_5550_);
v___x_5556_ = lean_box(0);
v_isShared_5557_ = v_isSharedCheck_5697_;
goto v_resetjp_5555_;
}
v_resetjp_5555_:
{
lean_object* v___x_5558_; 
lean_inc_ref(v_value_5544_);
v___x_5558_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5544_, v_a_5128_, v_snd_5554_);
if (lean_obj_tag(v___x_5558_) == 0)
{
lean_object* v_a_5559_; lean_object* v___x_5561_; uint8_t v_isShared_5562_; uint8_t v_isSharedCheck_5696_; 
v_a_5559_ = lean_ctor_get(v___x_5558_, 0);
v_isSharedCheck_5696_ = !lean_is_exclusive(v___x_5558_);
if (v_isSharedCheck_5696_ == 0)
{
v___x_5561_ = v___x_5558_;
v_isShared_5562_ = v_isSharedCheck_5696_;
goto v_resetjp_5560_;
}
else
{
lean_inc(v_a_5559_);
lean_dec(v___x_5558_);
v___x_5561_ = lean_box(0);
v_isShared_5562_ = v_isSharedCheck_5696_;
goto v_resetjp_5560_;
}
v_resetjp_5560_:
{
lean_object* v_snd_5563_; lean_object* v___x_5565_; uint8_t v_isShared_5566_; uint8_t v_isSharedCheck_5694_; 
v_snd_5563_ = lean_ctor_get(v_a_5559_, 1);
v_isSharedCheck_5694_ = !lean_is_exclusive(v_a_5559_);
if (v_isSharedCheck_5694_ == 0)
{
lean_object* v_unused_5695_; 
v_unused_5695_ = lean_ctor_get(v_a_5559_, 0);
lean_dec(v_unused_5695_);
v___x_5565_ = v_a_5559_;
v_isShared_5566_ = v_isSharedCheck_5694_;
goto v_resetjp_5564_;
}
else
{
lean_inc(v_snd_5563_);
lean_dec(v_a_5559_);
v___x_5565_ = lean_box(0);
v_isShared_5566_ = v_isSharedCheck_5694_;
goto v_resetjp_5564_;
}
v_resetjp_5564_:
{
lean_object* v___x_5567_; 
v___x_5567_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5546_, v_a_5128_, v_snd_5563_);
if (lean_obj_tag(v___x_5567_) == 0)
{
lean_object* v_a_5568_; lean_object* v_fst_5569_; lean_object* v_snd_5570_; lean_object* v___x_5572_; uint8_t v_isShared_5573_; uint8_t v_isSharedCheck_5685_; 
v_a_5568_ = lean_ctor_get(v___x_5567_, 0);
lean_inc(v_a_5568_);
lean_dec_ref_known(v___x_5567_, 1);
v_fst_5569_ = lean_ctor_get(v_a_5568_, 0);
v_snd_5570_ = lean_ctor_get(v_a_5568_, 1);
v_isSharedCheck_5685_ = !lean_is_exclusive(v_a_5568_);
if (v_isSharedCheck_5685_ == 0)
{
v___x_5572_ = v_a_5568_;
v_isShared_5573_ = v_isSharedCheck_5685_;
goto v_resetjp_5571_;
}
else
{
lean_inc(v_snd_5570_);
lean_inc(v_fst_5569_);
lean_dec(v_a_5568_);
v___x_5572_ = lean_box(0);
v_isShared_5573_ = v_isSharedCheck_5685_;
goto v_resetjp_5571_;
}
v_resetjp_5571_:
{
lean_object* v___x_5574_; 
v___x_5574_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5547_, v_a_5128_, v_snd_5570_);
if (lean_obj_tag(v___x_5574_) == 0)
{
lean_object* v_a_5575_; lean_object* v_fst_5576_; lean_object* v_snd_5577_; lean_object* v___x_5579_; uint8_t v_isShared_5580_; uint8_t v_isSharedCheck_5676_; 
v_a_5575_ = lean_ctor_get(v___x_5574_, 0);
lean_inc(v_a_5575_);
lean_dec_ref_known(v___x_5574_, 1);
v_fst_5576_ = lean_ctor_get(v_a_5575_, 0);
v_snd_5577_ = lean_ctor_get(v_a_5575_, 1);
v_isSharedCheck_5676_ = !lean_is_exclusive(v_a_5575_);
if (v_isSharedCheck_5676_ == 0)
{
v___x_5579_ = v_a_5575_;
v_isShared_5580_ = v_isSharedCheck_5676_;
goto v_resetjp_5578_;
}
else
{
lean_inc(v_snd_5577_);
lean_inc(v_fst_5576_);
lean_dec(v_a_5575_);
v___x_5579_ = lean_box(0);
v_isShared_5580_ = v_isSharedCheck_5676_;
goto v_resetjp_5578_;
}
v_resetjp_5578_:
{
lean_object* v___x_5581_; 
v___x_5581_ = l_LeanExport_dumpExpr(v_type_5548_, v_a_5128_, v_snd_5577_);
if (lean_obj_tag(v___x_5581_) == 0)
{
lean_object* v_a_5582_; lean_object* v_fst_5583_; lean_object* v_snd_5584_; lean_object* v___x_5586_; uint8_t v_isShared_5587_; uint8_t v_isSharedCheck_5667_; 
v_a_5582_ = lean_ctor_get(v___x_5581_, 0);
lean_inc(v_a_5582_);
lean_dec_ref_known(v___x_5581_, 1);
v_fst_5583_ = lean_ctor_get(v_a_5582_, 0);
v_snd_5584_ = lean_ctor_get(v_a_5582_, 1);
v_isSharedCheck_5667_ = !lean_is_exclusive(v_a_5582_);
if (v_isSharedCheck_5667_ == 0)
{
v___x_5586_ = v_a_5582_;
v_isShared_5587_ = v_isSharedCheck_5667_;
goto v_resetjp_5585_;
}
else
{
lean_inc(v_snd_5584_);
lean_inc(v_fst_5583_);
lean_dec(v_a_5582_);
v___x_5586_ = lean_box(0);
v_isShared_5587_ = v_isSharedCheck_5667_;
goto v_resetjp_5585_;
}
v_resetjp_5585_:
{
lean_object* v___x_5588_; 
v___x_5588_ = l_LeanExport_dumpExpr(v_value_5544_, v_a_5128_, v_snd_5584_);
if (lean_obj_tag(v___x_5588_) == 0)
{
lean_object* v_a_5589_; lean_object* v_fst_5590_; lean_object* v_snd_5591_; lean_object* v___x_5593_; uint8_t v_isShared_5594_; uint8_t v_isSharedCheck_5658_; 
v_a_5589_ = lean_ctor_get(v___x_5588_, 0);
lean_inc(v_a_5589_);
lean_dec_ref_known(v___x_5588_, 1);
v_fst_5590_ = lean_ctor_get(v_a_5589_, 0);
v_snd_5591_ = lean_ctor_get(v_a_5589_, 1);
v_isSharedCheck_5658_ = !lean_is_exclusive(v_a_5589_);
if (v_isSharedCheck_5658_ == 0)
{
v___x_5593_ = v_a_5589_;
v_isShared_5594_ = v_isSharedCheck_5658_;
goto v_resetjp_5592_;
}
else
{
lean_inc(v_snd_5591_);
lean_inc(v_fst_5590_);
lean_dec(v_a_5589_);
v___x_5593_ = lean_box(0);
v_isShared_5594_ = v_isSharedCheck_5658_;
goto v_resetjp_5592_;
}
v_resetjp_5592_:
{
lean_object* v___x_5595_; 
v___x_5595_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5545_, v_a_5128_, v_snd_5591_);
if (lean_obj_tag(v___x_5595_) == 0)
{
lean_object* v_a_5596_; lean_object* v_fst_5597_; lean_object* v_snd_5598_; lean_object* v___x_5600_; uint8_t v_isShared_5601_; uint8_t v_isSharedCheck_5649_; 
v_a_5596_ = lean_ctor_get(v___x_5595_, 0);
lean_inc(v_a_5596_);
lean_dec_ref_known(v___x_5595_, 1);
v_fst_5597_ = lean_ctor_get(v_a_5596_, 0);
v_snd_5598_ = lean_ctor_get(v_a_5596_, 1);
v_isSharedCheck_5649_ = !lean_is_exclusive(v_a_5596_);
if (v_isSharedCheck_5649_ == 0)
{
v___x_5600_ = v_a_5596_;
v_isShared_5601_ = v_isSharedCheck_5649_;
goto v_resetjp_5599_;
}
else
{
lean_inc(v_snd_5598_);
lean_inc(v_fst_5597_);
lean_dec(v_a_5596_);
v___x_5600_ = lean_box(0);
v_isShared_5601_ = v_isSharedCheck_5649_;
goto v_resetjp_5599_;
}
v_resetjp_5599_:
{
lean_object* v___x_5602_; lean_object* v___x_5603_; lean_object* v___x_5604_; lean_object* v___x_5606_; 
v___x_5602_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__7));
v___x_5603_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_5604_ = l_Lean_JsonNumber_fromNat(v_fst_5569_);
if (v_isShared_5562_ == 0)
{
lean_ctor_set_tag(v___x_5561_, 2);
lean_ctor_set(v___x_5561_, 0, v___x_5604_);
v___x_5606_ = v___x_5561_;
goto v_reusejp_5605_;
}
else
{
lean_object* v_reuseFailAlloc_5648_; 
v_reuseFailAlloc_5648_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5648_, 0, v___x_5604_);
v___x_5606_ = v_reuseFailAlloc_5648_;
goto v_reusejp_5605_;
}
v_reusejp_5605_:
{
lean_object* v___x_5608_; 
if (v_isShared_5601_ == 0)
{
lean_ctor_set(v___x_5600_, 1, v___x_5606_);
lean_ctor_set(v___x_5600_, 0, v___x_5603_);
v___x_5608_ = v___x_5600_;
goto v_reusejp_5607_;
}
else
{
lean_object* v_reuseFailAlloc_5647_; 
v_reuseFailAlloc_5647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5647_, 0, v___x_5603_);
lean_ctor_set(v_reuseFailAlloc_5647_, 1, v___x_5606_);
v___x_5608_ = v_reuseFailAlloc_5647_;
goto v_reusejp_5607_;
}
v_reusejp_5607_:
{
lean_object* v___x_5609_; lean_object* v___x_5611_; 
v___x_5609_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_5594_ == 0)
{
lean_ctor_set(v___x_5593_, 1, v_fst_5576_);
lean_ctor_set(v___x_5593_, 0, v___x_5609_);
v___x_5611_ = v___x_5593_;
goto v_reusejp_5610_;
}
else
{
lean_object* v_reuseFailAlloc_5646_; 
v_reuseFailAlloc_5646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5646_, 0, v___x_5609_);
lean_ctor_set(v_reuseFailAlloc_5646_, 1, v_fst_5576_);
v___x_5611_ = v_reuseFailAlloc_5646_;
goto v_reusejp_5610_;
}
v_reusejp_5610_:
{
lean_object* v___x_5612_; lean_object* v___x_5613_; lean_object* v___x_5615_; 
v___x_5612_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_5613_ = l_Lean_JsonNumber_fromNat(v_fst_5583_);
if (v_isShared_5553_ == 0)
{
lean_ctor_set_tag(v___x_5552_, 2);
lean_ctor_set(v___x_5552_, 0, v___x_5613_);
v___x_5615_ = v___x_5552_;
goto v_reusejp_5614_;
}
else
{
lean_object* v_reuseFailAlloc_5645_; 
v_reuseFailAlloc_5645_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5645_, 0, v___x_5613_);
v___x_5615_ = v_reuseFailAlloc_5645_;
goto v_reusejp_5614_;
}
v_reusejp_5614_:
{
lean_object* v___x_5617_; 
if (v_isShared_5587_ == 0)
{
lean_ctor_set(v___x_5586_, 1, v___x_5615_);
lean_ctor_set(v___x_5586_, 0, v___x_5612_);
v___x_5617_ = v___x_5586_;
goto v_reusejp_5616_;
}
else
{
lean_object* v_reuseFailAlloc_5644_; 
v_reuseFailAlloc_5644_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5644_, 0, v___x_5612_);
lean_ctor_set(v_reuseFailAlloc_5644_, 1, v___x_5615_);
v___x_5617_ = v_reuseFailAlloc_5644_;
goto v_reusejp_5616_;
}
v_reusejp_5616_:
{
lean_object* v___x_5618_; lean_object* v___x_5619_; lean_object* v___x_5621_; 
v___x_5618_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5619_ = l_Lean_JsonNumber_fromNat(v_fst_5590_);
if (v_isShared_5542_ == 0)
{
lean_ctor_set(v___x_5541_, 0, v___x_5619_);
v___x_5621_ = v___x_5541_;
goto v_reusejp_5620_;
}
else
{
lean_object* v_reuseFailAlloc_5643_; 
v_reuseFailAlloc_5643_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5643_, 0, v___x_5619_);
v___x_5621_ = v_reuseFailAlloc_5643_;
goto v_reusejp_5620_;
}
v_reusejp_5620_:
{
lean_object* v___x_5623_; 
if (v_isShared_5580_ == 0)
{
lean_ctor_set(v___x_5579_, 1, v___x_5621_);
lean_ctor_set(v___x_5579_, 0, v___x_5618_);
v___x_5623_ = v___x_5579_;
goto v_reusejp_5622_;
}
else
{
lean_object* v_reuseFailAlloc_5642_; 
v_reuseFailAlloc_5642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5642_, 0, v___x_5618_);
lean_ctor_set(v_reuseFailAlloc_5642_, 1, v___x_5621_);
v___x_5623_ = v_reuseFailAlloc_5642_;
goto v_reusejp_5622_;
}
v_reusejp_5622_:
{
lean_object* v___x_5624_; lean_object* v___x_5626_; 
v___x_5624_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
if (v_isShared_5573_ == 0)
{
lean_ctor_set(v___x_5572_, 1, v_fst_5597_);
lean_ctor_set(v___x_5572_, 0, v___x_5624_);
v___x_5626_ = v___x_5572_;
goto v_reusejp_5625_;
}
else
{
lean_object* v_reuseFailAlloc_5641_; 
v_reuseFailAlloc_5641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5641_, 0, v___x_5624_);
lean_ctor_set(v_reuseFailAlloc_5641_, 1, v_fst_5597_);
v___x_5626_ = v_reuseFailAlloc_5641_;
goto v_reusejp_5625_;
}
v_reusejp_5625_:
{
lean_object* v___x_5627_; lean_object* v___x_5629_; 
v___x_5627_ = lean_box(0);
if (v_isShared_5557_ == 0)
{
lean_ctor_set_tag(v___x_5556_, 1);
lean_ctor_set(v___x_5556_, 1, v___x_5627_);
lean_ctor_set(v___x_5556_, 0, v___x_5626_);
v___x_5629_ = v___x_5556_;
goto v_reusejp_5628_;
}
else
{
lean_object* v_reuseFailAlloc_5640_; 
v_reuseFailAlloc_5640_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5640_, 0, v___x_5626_);
lean_ctor_set(v_reuseFailAlloc_5640_, 1, v___x_5627_);
v___x_5629_ = v_reuseFailAlloc_5640_;
goto v_reusejp_5628_;
}
v_reusejp_5628_:
{
lean_object* v___x_5630_; lean_object* v___x_5631_; lean_object* v___x_5632_; lean_object* v___x_5633_; lean_object* v___x_5634_; lean_object* v___x_5636_; 
v___x_5630_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5630_, 0, v___x_5623_);
lean_ctor_set(v___x_5630_, 1, v___x_5629_);
v___x_5631_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5631_, 0, v___x_5617_);
lean_ctor_set(v___x_5631_, 1, v___x_5630_);
v___x_5632_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5632_, 0, v___x_5611_);
lean_ctor_set(v___x_5632_, 1, v___x_5631_);
v___x_5633_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5633_, 0, v___x_5608_);
lean_ctor_set(v___x_5633_, 1, v___x_5632_);
v___x_5634_ = l_Lean_Json_mkObj(v___x_5633_);
lean_dec_ref_known(v___x_5633_, 2);
if (v_isShared_5566_ == 0)
{
lean_ctor_set(v___x_5565_, 1, v___x_5634_);
lean_ctor_set(v___x_5565_, 0, v___x_5602_);
v___x_5636_ = v___x_5565_;
goto v_reusejp_5635_;
}
else
{
lean_object* v_reuseFailAlloc_5639_; 
v_reuseFailAlloc_5639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5639_, 0, v___x_5602_);
lean_ctor_set(v_reuseFailAlloc_5639_, 1, v___x_5634_);
v___x_5636_ = v_reuseFailAlloc_5639_;
goto v_reusejp_5635_;
}
v_reusejp_5635_:
{
lean_object* v___x_5637_; lean_object* v___x_5638_; 
v___x_5637_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5637_, 0, v___x_5636_);
lean_ctor_set(v___x_5637_, 1, v___x_5627_);
v___x_5638_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5637_, v_snd_5598_);
lean_dec_ref_known(v___x_5637_, 2);
return v___x_5638_;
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
}
}
else
{
lean_object* v_a_5650_; lean_object* v___x_5652_; uint8_t v_isShared_5653_; uint8_t v_isSharedCheck_5657_; 
lean_del_object(v___x_5593_);
lean_dec(v_fst_5590_);
lean_del_object(v___x_5586_);
lean_dec(v_fst_5583_);
lean_del_object(v___x_5579_);
lean_dec(v_fst_5576_);
lean_del_object(v___x_5572_);
lean_dec(v_fst_5569_);
lean_del_object(v___x_5565_);
lean_del_object(v___x_5561_);
lean_del_object(v___x_5556_);
lean_del_object(v___x_5552_);
lean_del_object(v___x_5541_);
v_a_5650_ = lean_ctor_get(v___x_5595_, 0);
v_isSharedCheck_5657_ = !lean_is_exclusive(v___x_5595_);
if (v_isSharedCheck_5657_ == 0)
{
v___x_5652_ = v___x_5595_;
v_isShared_5653_ = v_isSharedCheck_5657_;
goto v_resetjp_5651_;
}
else
{
lean_inc(v_a_5650_);
lean_dec(v___x_5595_);
v___x_5652_ = lean_box(0);
v_isShared_5653_ = v_isSharedCheck_5657_;
goto v_resetjp_5651_;
}
v_resetjp_5651_:
{
lean_object* v___x_5655_; 
if (v_isShared_5653_ == 0)
{
v___x_5655_ = v___x_5652_;
goto v_reusejp_5654_;
}
else
{
lean_object* v_reuseFailAlloc_5656_; 
v_reuseFailAlloc_5656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5656_, 0, v_a_5650_);
v___x_5655_ = v_reuseFailAlloc_5656_;
goto v_reusejp_5654_;
}
v_reusejp_5654_:
{
return v___x_5655_;
}
}
}
}
}
else
{
lean_object* v_a_5659_; lean_object* v___x_5661_; uint8_t v_isShared_5662_; uint8_t v_isSharedCheck_5666_; 
lean_del_object(v___x_5586_);
lean_dec(v_fst_5583_);
lean_del_object(v___x_5579_);
lean_dec(v_fst_5576_);
lean_del_object(v___x_5572_);
lean_dec(v_fst_5569_);
lean_del_object(v___x_5565_);
lean_del_object(v___x_5561_);
lean_del_object(v___x_5556_);
lean_del_object(v___x_5552_);
lean_dec(v_all_5545_);
lean_del_object(v___x_5541_);
v_a_5659_ = lean_ctor_get(v___x_5588_, 0);
v_isSharedCheck_5666_ = !lean_is_exclusive(v___x_5588_);
if (v_isSharedCheck_5666_ == 0)
{
v___x_5661_ = v___x_5588_;
v_isShared_5662_ = v_isSharedCheck_5666_;
goto v_resetjp_5660_;
}
else
{
lean_inc(v_a_5659_);
lean_dec(v___x_5588_);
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
v_reuseFailAlloc_5665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5665_, 0, v_a_5659_);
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
else
{
lean_object* v_a_5668_; lean_object* v___x_5670_; uint8_t v_isShared_5671_; uint8_t v_isSharedCheck_5675_; 
lean_del_object(v___x_5579_);
lean_dec(v_fst_5576_);
lean_del_object(v___x_5572_);
lean_dec(v_fst_5569_);
lean_del_object(v___x_5565_);
lean_del_object(v___x_5561_);
lean_del_object(v___x_5556_);
lean_del_object(v___x_5552_);
lean_dec(v_all_5545_);
lean_dec_ref(v_value_5544_);
lean_del_object(v___x_5541_);
v_a_5668_ = lean_ctor_get(v___x_5581_, 0);
v_isSharedCheck_5675_ = !lean_is_exclusive(v___x_5581_);
if (v_isSharedCheck_5675_ == 0)
{
v___x_5670_ = v___x_5581_;
v_isShared_5671_ = v_isSharedCheck_5675_;
goto v_resetjp_5669_;
}
else
{
lean_inc(v_a_5668_);
lean_dec(v___x_5581_);
v___x_5670_ = lean_box(0);
v_isShared_5671_ = v_isSharedCheck_5675_;
goto v_resetjp_5669_;
}
v_resetjp_5669_:
{
lean_object* v___x_5673_; 
if (v_isShared_5671_ == 0)
{
v___x_5673_ = v___x_5670_;
goto v_reusejp_5672_;
}
else
{
lean_object* v_reuseFailAlloc_5674_; 
v_reuseFailAlloc_5674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5674_, 0, v_a_5668_);
v___x_5673_ = v_reuseFailAlloc_5674_;
goto v_reusejp_5672_;
}
v_reusejp_5672_:
{
return v___x_5673_;
}
}
}
}
}
else
{
lean_object* v_a_5677_; lean_object* v___x_5679_; uint8_t v_isShared_5680_; uint8_t v_isSharedCheck_5684_; 
lean_del_object(v___x_5572_);
lean_dec(v_fst_5569_);
lean_del_object(v___x_5565_);
lean_del_object(v___x_5561_);
lean_del_object(v___x_5556_);
lean_del_object(v___x_5552_);
lean_dec_ref(v_type_5548_);
lean_dec(v_all_5545_);
lean_dec_ref(v_value_5544_);
lean_del_object(v___x_5541_);
v_a_5677_ = lean_ctor_get(v___x_5574_, 0);
v_isSharedCheck_5684_ = !lean_is_exclusive(v___x_5574_);
if (v_isSharedCheck_5684_ == 0)
{
v___x_5679_ = v___x_5574_;
v_isShared_5680_ = v_isSharedCheck_5684_;
goto v_resetjp_5678_;
}
else
{
lean_inc(v_a_5677_);
lean_dec(v___x_5574_);
v___x_5679_ = lean_box(0);
v_isShared_5680_ = v_isSharedCheck_5684_;
goto v_resetjp_5678_;
}
v_resetjp_5678_:
{
lean_object* v___x_5682_; 
if (v_isShared_5680_ == 0)
{
v___x_5682_ = v___x_5679_;
goto v_reusejp_5681_;
}
else
{
lean_object* v_reuseFailAlloc_5683_; 
v_reuseFailAlloc_5683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5683_, 0, v_a_5677_);
v___x_5682_ = v_reuseFailAlloc_5683_;
goto v_reusejp_5681_;
}
v_reusejp_5681_:
{
return v___x_5682_;
}
}
}
}
}
else
{
lean_object* v_a_5686_; lean_object* v___x_5688_; uint8_t v_isShared_5689_; uint8_t v_isSharedCheck_5693_; 
lean_del_object(v___x_5565_);
lean_del_object(v___x_5561_);
lean_del_object(v___x_5556_);
lean_del_object(v___x_5552_);
lean_dec_ref(v_type_5548_);
lean_dec(v_levelParams_5547_);
lean_dec(v_all_5545_);
lean_dec_ref(v_value_5544_);
lean_del_object(v___x_5541_);
v_a_5686_ = lean_ctor_get(v___x_5567_, 0);
v_isSharedCheck_5693_ = !lean_is_exclusive(v___x_5567_);
if (v_isSharedCheck_5693_ == 0)
{
v___x_5688_ = v___x_5567_;
v_isShared_5689_ = v_isSharedCheck_5693_;
goto v_resetjp_5687_;
}
else
{
lean_inc(v_a_5686_);
lean_dec(v___x_5567_);
v___x_5688_ = lean_box(0);
v_isShared_5689_ = v_isSharedCheck_5693_;
goto v_resetjp_5687_;
}
v_resetjp_5687_:
{
lean_object* v___x_5691_; 
if (v_isShared_5689_ == 0)
{
v___x_5691_ = v___x_5688_;
goto v_reusejp_5690_;
}
else
{
lean_object* v_reuseFailAlloc_5692_; 
v_reuseFailAlloc_5692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5692_, 0, v_a_5686_);
v___x_5691_ = v_reuseFailAlloc_5692_;
goto v_reusejp_5690_;
}
v_reusejp_5690_:
{
return v___x_5691_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5556_);
lean_del_object(v___x_5552_);
lean_dec_ref(v_type_5548_);
lean_dec(v_levelParams_5547_);
lean_dec(v_name_5546_);
lean_dec(v_all_5545_);
lean_dec_ref(v_value_5544_);
lean_del_object(v___x_5541_);
return v___x_5558_;
}
}
}
}
else
{
lean_dec_ref(v_type_5548_);
lean_dec(v_levelParams_5547_);
lean_dec(v_name_5546_);
lean_dec(v_all_5545_);
lean_dec_ref(v_value_5544_);
lean_del_object(v___x_5541_);
return v___x_5549_;
}
}
}
case 3:
{
lean_object* v_val_5701_; lean_object* v___x_5703_; uint8_t v_isShared_5704_; uint8_t v_isSharedCheck_5867_; 
v_val_5701_ = lean_ctor_get(v_val_5133_, 0);
v_isSharedCheck_5867_ = !lean_is_exclusive(v_val_5133_);
if (v_isSharedCheck_5867_ == 0)
{
v___x_5703_ = v_val_5133_;
v_isShared_5704_ = v_isSharedCheck_5867_;
goto v_resetjp_5702_;
}
else
{
lean_inc(v_val_5701_);
lean_dec(v_val_5133_);
v___x_5703_ = lean_box(0);
v_isShared_5704_ = v_isSharedCheck_5867_;
goto v_resetjp_5702_;
}
v_resetjp_5702_:
{
lean_object* v_toConstantVal_5705_; lean_object* v_value_5706_; uint8_t v_isUnsafe_5707_; lean_object* v_all_5708_; lean_object* v_name_5709_; lean_object* v_levelParams_5710_; lean_object* v_type_5711_; lean_object* v___x_5712_; 
v_toConstantVal_5705_ = lean_ctor_get(v_val_5701_, 0);
lean_inc_ref(v_toConstantVal_5705_);
v_value_5706_ = lean_ctor_get(v_val_5701_, 1);
lean_inc_ref(v_value_5706_);
v_isUnsafe_5707_ = lean_ctor_get_uint8(v_val_5701_, sizeof(void*)*3);
v_all_5708_ = lean_ctor_get(v_val_5701_, 2);
lean_inc(v_all_5708_);
lean_dec_ref(v_val_5701_);
v_name_5709_ = lean_ctor_get(v_toConstantVal_5705_, 0);
lean_inc(v_name_5709_);
v_levelParams_5710_ = lean_ctor_get(v_toConstantVal_5705_, 1);
lean_inc(v_levelParams_5710_);
v_type_5711_ = lean_ctor_get(v_toConstantVal_5705_, 2);
lean_inc_ref_n(v_type_5711_, 2);
lean_dec_ref(v_toConstantVal_5705_);
v___x_5712_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5711_, v_a_5128_, v___x_5261_);
if (lean_obj_tag(v___x_5712_) == 0)
{
lean_object* v_a_5713_; lean_object* v___x_5715_; uint8_t v_isShared_5716_; uint8_t v_isSharedCheck_5866_; 
v_a_5713_ = lean_ctor_get(v___x_5712_, 0);
v_isSharedCheck_5866_ = !lean_is_exclusive(v___x_5712_);
if (v_isSharedCheck_5866_ == 0)
{
v___x_5715_ = v___x_5712_;
v_isShared_5716_ = v_isSharedCheck_5866_;
goto v_resetjp_5714_;
}
else
{
lean_inc(v_a_5713_);
lean_dec(v___x_5712_);
v___x_5715_ = lean_box(0);
v_isShared_5716_ = v_isSharedCheck_5866_;
goto v_resetjp_5714_;
}
v_resetjp_5714_:
{
lean_object* v_snd_5717_; lean_object* v___x_5719_; uint8_t v_isShared_5720_; uint8_t v_isSharedCheck_5864_; 
v_snd_5717_ = lean_ctor_get(v_a_5713_, 1);
v_isSharedCheck_5864_ = !lean_is_exclusive(v_a_5713_);
if (v_isSharedCheck_5864_ == 0)
{
lean_object* v_unused_5865_; 
v_unused_5865_ = lean_ctor_get(v_a_5713_, 0);
lean_dec(v_unused_5865_);
v___x_5719_ = v_a_5713_;
v_isShared_5720_ = v_isSharedCheck_5864_;
goto v_resetjp_5718_;
}
else
{
lean_inc(v_snd_5717_);
lean_dec(v_a_5713_);
v___x_5719_ = lean_box(0);
v_isShared_5720_ = v_isSharedCheck_5864_;
goto v_resetjp_5718_;
}
v_resetjp_5718_:
{
lean_object* v___x_5721_; 
lean_inc_ref(v_value_5706_);
v___x_5721_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5706_, v_a_5128_, v_snd_5717_);
if (lean_obj_tag(v___x_5721_) == 0)
{
lean_object* v_a_5722_; lean_object* v___x_5724_; uint8_t v_isShared_5725_; uint8_t v_isSharedCheck_5863_; 
v_a_5722_ = lean_ctor_get(v___x_5721_, 0);
v_isSharedCheck_5863_ = !lean_is_exclusive(v___x_5721_);
if (v_isSharedCheck_5863_ == 0)
{
v___x_5724_ = v___x_5721_;
v_isShared_5725_ = v_isSharedCheck_5863_;
goto v_resetjp_5723_;
}
else
{
lean_inc(v_a_5722_);
lean_dec(v___x_5721_);
v___x_5724_ = lean_box(0);
v_isShared_5725_ = v_isSharedCheck_5863_;
goto v_resetjp_5723_;
}
v_resetjp_5723_:
{
lean_object* v_snd_5726_; lean_object* v___x_5728_; uint8_t v_isShared_5729_; uint8_t v_isSharedCheck_5861_; 
v_snd_5726_ = lean_ctor_get(v_a_5722_, 1);
v_isSharedCheck_5861_ = !lean_is_exclusive(v_a_5722_);
if (v_isSharedCheck_5861_ == 0)
{
lean_object* v_unused_5862_; 
v_unused_5862_ = lean_ctor_get(v_a_5722_, 0);
lean_dec(v_unused_5862_);
v___x_5728_ = v_a_5722_;
v_isShared_5729_ = v_isSharedCheck_5861_;
goto v_resetjp_5727_;
}
else
{
lean_inc(v_snd_5726_);
lean_dec(v_a_5722_);
v___x_5728_ = lean_box(0);
v_isShared_5729_ = v_isSharedCheck_5861_;
goto v_resetjp_5727_;
}
v_resetjp_5727_:
{
lean_object* v___x_5730_; 
v___x_5730_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5709_, v_a_5128_, v_snd_5726_);
if (lean_obj_tag(v___x_5730_) == 0)
{
lean_object* v_a_5731_; lean_object* v_fst_5732_; lean_object* v_snd_5733_; lean_object* v___x_5735_; uint8_t v_isShared_5736_; uint8_t v_isSharedCheck_5852_; 
v_a_5731_ = lean_ctor_get(v___x_5730_, 0);
lean_inc(v_a_5731_);
lean_dec_ref_known(v___x_5730_, 1);
v_fst_5732_ = lean_ctor_get(v_a_5731_, 0);
v_snd_5733_ = lean_ctor_get(v_a_5731_, 1);
v_isSharedCheck_5852_ = !lean_is_exclusive(v_a_5731_);
if (v_isSharedCheck_5852_ == 0)
{
v___x_5735_ = v_a_5731_;
v_isShared_5736_ = v_isSharedCheck_5852_;
goto v_resetjp_5734_;
}
else
{
lean_inc(v_snd_5733_);
lean_inc(v_fst_5732_);
lean_dec(v_a_5731_);
v___x_5735_ = lean_box(0);
v_isShared_5736_ = v_isSharedCheck_5852_;
goto v_resetjp_5734_;
}
v_resetjp_5734_:
{
lean_object* v___x_5737_; 
v___x_5737_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5710_, v_a_5128_, v_snd_5733_);
if (lean_obj_tag(v___x_5737_) == 0)
{
lean_object* v_a_5738_; lean_object* v_fst_5739_; lean_object* v_snd_5740_; lean_object* v___x_5742_; uint8_t v_isShared_5743_; uint8_t v_isSharedCheck_5843_; 
v_a_5738_ = lean_ctor_get(v___x_5737_, 0);
lean_inc(v_a_5738_);
lean_dec_ref_known(v___x_5737_, 1);
v_fst_5739_ = lean_ctor_get(v_a_5738_, 0);
v_snd_5740_ = lean_ctor_get(v_a_5738_, 1);
v_isSharedCheck_5843_ = !lean_is_exclusive(v_a_5738_);
if (v_isSharedCheck_5843_ == 0)
{
v___x_5742_ = v_a_5738_;
v_isShared_5743_ = v_isSharedCheck_5843_;
goto v_resetjp_5741_;
}
else
{
lean_inc(v_snd_5740_);
lean_inc(v_fst_5739_);
lean_dec(v_a_5738_);
v___x_5742_ = lean_box(0);
v_isShared_5743_ = v_isSharedCheck_5843_;
goto v_resetjp_5741_;
}
v_resetjp_5741_:
{
lean_object* v___x_5744_; 
v___x_5744_ = l_LeanExport_dumpExpr(v_type_5711_, v_a_5128_, v_snd_5740_);
if (lean_obj_tag(v___x_5744_) == 0)
{
lean_object* v_a_5745_; lean_object* v_fst_5746_; lean_object* v_snd_5747_; lean_object* v___x_5749_; uint8_t v_isShared_5750_; uint8_t v_isSharedCheck_5834_; 
v_a_5745_ = lean_ctor_get(v___x_5744_, 0);
lean_inc(v_a_5745_);
lean_dec_ref_known(v___x_5744_, 1);
v_fst_5746_ = lean_ctor_get(v_a_5745_, 0);
v_snd_5747_ = lean_ctor_get(v_a_5745_, 1);
v_isSharedCheck_5834_ = !lean_is_exclusive(v_a_5745_);
if (v_isSharedCheck_5834_ == 0)
{
v___x_5749_ = v_a_5745_;
v_isShared_5750_ = v_isSharedCheck_5834_;
goto v_resetjp_5748_;
}
else
{
lean_inc(v_snd_5747_);
lean_inc(v_fst_5746_);
lean_dec(v_a_5745_);
v___x_5749_ = lean_box(0);
v_isShared_5750_ = v_isSharedCheck_5834_;
goto v_resetjp_5748_;
}
v_resetjp_5748_:
{
lean_object* v___x_5751_; 
v___x_5751_ = l_LeanExport_dumpExpr(v_value_5706_, v_a_5128_, v_snd_5747_);
if (lean_obj_tag(v___x_5751_) == 0)
{
lean_object* v_a_5752_; lean_object* v_fst_5753_; lean_object* v_snd_5754_; lean_object* v___x_5756_; uint8_t v_isShared_5757_; uint8_t v_isSharedCheck_5825_; 
v_a_5752_ = lean_ctor_get(v___x_5751_, 0);
lean_inc(v_a_5752_);
lean_dec_ref_known(v___x_5751_, 1);
v_fst_5753_ = lean_ctor_get(v_a_5752_, 0);
v_snd_5754_ = lean_ctor_get(v_a_5752_, 1);
v_isSharedCheck_5825_ = !lean_is_exclusive(v_a_5752_);
if (v_isSharedCheck_5825_ == 0)
{
v___x_5756_ = v_a_5752_;
v_isShared_5757_ = v_isSharedCheck_5825_;
goto v_resetjp_5755_;
}
else
{
lean_inc(v_snd_5754_);
lean_inc(v_fst_5753_);
lean_dec(v_a_5752_);
v___x_5756_ = lean_box(0);
v_isShared_5757_ = v_isSharedCheck_5825_;
goto v_resetjp_5755_;
}
v_resetjp_5755_:
{
lean_object* v___x_5758_; 
v___x_5758_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5708_, v_a_5128_, v_snd_5754_);
if (lean_obj_tag(v___x_5758_) == 0)
{
lean_object* v_a_5759_; lean_object* v_fst_5760_; lean_object* v_snd_5761_; lean_object* v___x_5763_; uint8_t v_isShared_5764_; uint8_t v_isSharedCheck_5816_; 
v_a_5759_ = lean_ctor_get(v___x_5758_, 0);
lean_inc(v_a_5759_);
lean_dec_ref_known(v___x_5758_, 1);
v_fst_5760_ = lean_ctor_get(v_a_5759_, 0);
v_snd_5761_ = lean_ctor_get(v_a_5759_, 1);
v_isSharedCheck_5816_ = !lean_is_exclusive(v_a_5759_);
if (v_isSharedCheck_5816_ == 0)
{
v___x_5763_ = v_a_5759_;
v_isShared_5764_ = v_isSharedCheck_5816_;
goto v_resetjp_5762_;
}
else
{
lean_inc(v_snd_5761_);
lean_inc(v_fst_5760_);
lean_dec(v_a_5759_);
v___x_5763_ = lean_box(0);
v_isShared_5764_ = v_isSharedCheck_5816_;
goto v_resetjp_5762_;
}
v_resetjp_5762_:
{
lean_object* v___x_5765_; lean_object* v___x_5766_; lean_object* v___x_5767_; lean_object* v___x_5769_; 
v___x_5765_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0));
v___x_5766_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_5767_ = l_Lean_JsonNumber_fromNat(v_fst_5732_);
if (v_isShared_5725_ == 0)
{
lean_ctor_set_tag(v___x_5724_, 2);
lean_ctor_set(v___x_5724_, 0, v___x_5767_);
v___x_5769_ = v___x_5724_;
goto v_reusejp_5768_;
}
else
{
lean_object* v_reuseFailAlloc_5815_; 
v_reuseFailAlloc_5815_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5815_, 0, v___x_5767_);
v___x_5769_ = v_reuseFailAlloc_5815_;
goto v_reusejp_5768_;
}
v_reusejp_5768_:
{
lean_object* v___x_5771_; 
if (v_isShared_5764_ == 0)
{
lean_ctor_set(v___x_5763_, 1, v___x_5769_);
lean_ctor_set(v___x_5763_, 0, v___x_5766_);
v___x_5771_ = v___x_5763_;
goto v_reusejp_5770_;
}
else
{
lean_object* v_reuseFailAlloc_5814_; 
v_reuseFailAlloc_5814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5814_, 0, v___x_5766_);
lean_ctor_set(v_reuseFailAlloc_5814_, 1, v___x_5769_);
v___x_5771_ = v_reuseFailAlloc_5814_;
goto v_reusejp_5770_;
}
v_reusejp_5770_:
{
lean_object* v___x_5772_; lean_object* v___x_5774_; 
v___x_5772_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_5757_ == 0)
{
lean_ctor_set(v___x_5756_, 1, v_fst_5739_);
lean_ctor_set(v___x_5756_, 0, v___x_5772_);
v___x_5774_ = v___x_5756_;
goto v_reusejp_5773_;
}
else
{
lean_object* v_reuseFailAlloc_5813_; 
v_reuseFailAlloc_5813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5813_, 0, v___x_5772_);
lean_ctor_set(v_reuseFailAlloc_5813_, 1, v_fst_5739_);
v___x_5774_ = v_reuseFailAlloc_5813_;
goto v_reusejp_5773_;
}
v_reusejp_5773_:
{
lean_object* v___x_5775_; lean_object* v___x_5776_; lean_object* v___x_5778_; 
v___x_5775_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_5776_ = l_Lean_JsonNumber_fromNat(v_fst_5746_);
if (v_isShared_5716_ == 0)
{
lean_ctor_set_tag(v___x_5715_, 2);
lean_ctor_set(v___x_5715_, 0, v___x_5776_);
v___x_5778_ = v___x_5715_;
goto v_reusejp_5777_;
}
else
{
lean_object* v_reuseFailAlloc_5812_; 
v_reuseFailAlloc_5812_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5812_, 0, v___x_5776_);
v___x_5778_ = v_reuseFailAlloc_5812_;
goto v_reusejp_5777_;
}
v_reusejp_5777_:
{
lean_object* v___x_5780_; 
if (v_isShared_5750_ == 0)
{
lean_ctor_set(v___x_5749_, 1, v___x_5778_);
lean_ctor_set(v___x_5749_, 0, v___x_5775_);
v___x_5780_ = v___x_5749_;
goto v_reusejp_5779_;
}
else
{
lean_object* v_reuseFailAlloc_5811_; 
v_reuseFailAlloc_5811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5811_, 0, v___x_5775_);
lean_ctor_set(v_reuseFailAlloc_5811_, 1, v___x_5778_);
v___x_5780_ = v_reuseFailAlloc_5811_;
goto v_reusejp_5779_;
}
v_reusejp_5779_:
{
lean_object* v___x_5781_; lean_object* v___x_5782_; lean_object* v___x_5784_; 
v___x_5781_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5782_ = l_Lean_JsonNumber_fromNat(v_fst_5753_);
if (v_isShared_5704_ == 0)
{
lean_ctor_set_tag(v___x_5703_, 2);
lean_ctor_set(v___x_5703_, 0, v___x_5782_);
v___x_5784_ = v___x_5703_;
goto v_reusejp_5783_;
}
else
{
lean_object* v_reuseFailAlloc_5810_; 
v_reuseFailAlloc_5810_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5810_, 0, v___x_5782_);
v___x_5784_ = v_reuseFailAlloc_5810_;
goto v_reusejp_5783_;
}
v_reusejp_5783_:
{
lean_object* v___x_5786_; 
if (v_isShared_5743_ == 0)
{
lean_ctor_set(v___x_5742_, 1, v___x_5784_);
lean_ctor_set(v___x_5742_, 0, v___x_5781_);
v___x_5786_ = v___x_5742_;
goto v_reusejp_5785_;
}
else
{
lean_object* v_reuseFailAlloc_5809_; 
v_reuseFailAlloc_5809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5809_, 0, v___x_5781_);
lean_ctor_set(v_reuseFailAlloc_5809_, 1, v___x_5784_);
v___x_5786_ = v_reuseFailAlloc_5809_;
goto v_reusejp_5785_;
}
v_reusejp_5785_:
{
lean_object* v___x_5787_; lean_object* v___x_5789_; 
v___x_5787_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
if (v_isShared_5736_ == 0)
{
lean_ctor_set(v___x_5735_, 1, v_fst_5760_);
lean_ctor_set(v___x_5735_, 0, v___x_5787_);
v___x_5789_ = v___x_5735_;
goto v_reusejp_5788_;
}
else
{
lean_object* v_reuseFailAlloc_5808_; 
v_reuseFailAlloc_5808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5808_, 0, v___x_5787_);
lean_ctor_set(v_reuseFailAlloc_5808_, 1, v_fst_5760_);
v___x_5789_ = v_reuseFailAlloc_5808_;
goto v_reusejp_5788_;
}
v_reusejp_5788_:
{
lean_object* v___x_5790_; lean_object* v___x_5791_; lean_object* v___x_5793_; 
v___x_5790_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_5791_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5791_, 0, v_isUnsafe_5707_);
if (v_isShared_5729_ == 0)
{
lean_ctor_set(v___x_5728_, 1, v___x_5791_);
lean_ctor_set(v___x_5728_, 0, v___x_5790_);
v___x_5793_ = v___x_5728_;
goto v_reusejp_5792_;
}
else
{
lean_object* v_reuseFailAlloc_5807_; 
v_reuseFailAlloc_5807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5807_, 0, v___x_5790_);
lean_ctor_set(v_reuseFailAlloc_5807_, 1, v___x_5791_);
v___x_5793_ = v_reuseFailAlloc_5807_;
goto v_reusejp_5792_;
}
v_reusejp_5792_:
{
lean_object* v___x_5794_; lean_object* v___x_5795_; lean_object* v___x_5796_; lean_object* v___x_5797_; lean_object* v___x_5798_; lean_object* v___x_5799_; lean_object* v___x_5800_; lean_object* v___x_5801_; lean_object* v___x_5803_; 
v___x_5794_ = lean_box(0);
v___x_5795_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5795_, 0, v___x_5793_);
lean_ctor_set(v___x_5795_, 1, v___x_5794_);
v___x_5796_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5796_, 0, v___x_5789_);
lean_ctor_set(v___x_5796_, 1, v___x_5795_);
v___x_5797_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5797_, 0, v___x_5786_);
lean_ctor_set(v___x_5797_, 1, v___x_5796_);
v___x_5798_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5798_, 0, v___x_5780_);
lean_ctor_set(v___x_5798_, 1, v___x_5797_);
v___x_5799_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5799_, 0, v___x_5774_);
lean_ctor_set(v___x_5799_, 1, v___x_5798_);
v___x_5800_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5800_, 0, v___x_5771_);
lean_ctor_set(v___x_5800_, 1, v___x_5799_);
v___x_5801_ = l_Lean_Json_mkObj(v___x_5800_);
lean_dec_ref_known(v___x_5800_, 2);
if (v_isShared_5720_ == 0)
{
lean_ctor_set(v___x_5719_, 1, v___x_5801_);
lean_ctor_set(v___x_5719_, 0, v___x_5765_);
v___x_5803_ = v___x_5719_;
goto v_reusejp_5802_;
}
else
{
lean_object* v_reuseFailAlloc_5806_; 
v_reuseFailAlloc_5806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5806_, 0, v___x_5765_);
lean_ctor_set(v_reuseFailAlloc_5806_, 1, v___x_5801_);
v___x_5803_ = v_reuseFailAlloc_5806_;
goto v_reusejp_5802_;
}
v_reusejp_5802_:
{
lean_object* v___x_5804_; lean_object* v___x_5805_; 
v___x_5804_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5804_, 0, v___x_5803_);
lean_ctor_set(v___x_5804_, 1, v___x_5794_);
v___x_5805_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5804_, v_snd_5761_);
lean_dec_ref_known(v___x_5804_, 2);
return v___x_5805_;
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
}
}
else
{
lean_object* v_a_5817_; lean_object* v___x_5819_; uint8_t v_isShared_5820_; uint8_t v_isSharedCheck_5824_; 
lean_del_object(v___x_5756_);
lean_dec(v_fst_5753_);
lean_del_object(v___x_5749_);
lean_dec(v_fst_5746_);
lean_del_object(v___x_5742_);
lean_dec(v_fst_5739_);
lean_del_object(v___x_5735_);
lean_dec(v_fst_5732_);
lean_del_object(v___x_5728_);
lean_del_object(v___x_5724_);
lean_del_object(v___x_5719_);
lean_del_object(v___x_5715_);
lean_del_object(v___x_5703_);
v_a_5817_ = lean_ctor_get(v___x_5758_, 0);
v_isSharedCheck_5824_ = !lean_is_exclusive(v___x_5758_);
if (v_isSharedCheck_5824_ == 0)
{
v___x_5819_ = v___x_5758_;
v_isShared_5820_ = v_isSharedCheck_5824_;
goto v_resetjp_5818_;
}
else
{
lean_inc(v_a_5817_);
lean_dec(v___x_5758_);
v___x_5819_ = lean_box(0);
v_isShared_5820_ = v_isSharedCheck_5824_;
goto v_resetjp_5818_;
}
v_resetjp_5818_:
{
lean_object* v___x_5822_; 
if (v_isShared_5820_ == 0)
{
v___x_5822_ = v___x_5819_;
goto v_reusejp_5821_;
}
else
{
lean_object* v_reuseFailAlloc_5823_; 
v_reuseFailAlloc_5823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5823_, 0, v_a_5817_);
v___x_5822_ = v_reuseFailAlloc_5823_;
goto v_reusejp_5821_;
}
v_reusejp_5821_:
{
return v___x_5822_;
}
}
}
}
}
else
{
lean_object* v_a_5826_; lean_object* v___x_5828_; uint8_t v_isShared_5829_; uint8_t v_isSharedCheck_5833_; 
lean_del_object(v___x_5749_);
lean_dec(v_fst_5746_);
lean_del_object(v___x_5742_);
lean_dec(v_fst_5739_);
lean_del_object(v___x_5735_);
lean_dec(v_fst_5732_);
lean_del_object(v___x_5728_);
lean_del_object(v___x_5724_);
lean_del_object(v___x_5719_);
lean_del_object(v___x_5715_);
lean_dec(v_all_5708_);
lean_del_object(v___x_5703_);
v_a_5826_ = lean_ctor_get(v___x_5751_, 0);
v_isSharedCheck_5833_ = !lean_is_exclusive(v___x_5751_);
if (v_isSharedCheck_5833_ == 0)
{
v___x_5828_ = v___x_5751_;
v_isShared_5829_ = v_isSharedCheck_5833_;
goto v_resetjp_5827_;
}
else
{
lean_inc(v_a_5826_);
lean_dec(v___x_5751_);
v___x_5828_ = lean_box(0);
v_isShared_5829_ = v_isSharedCheck_5833_;
goto v_resetjp_5827_;
}
v_resetjp_5827_:
{
lean_object* v___x_5831_; 
if (v_isShared_5829_ == 0)
{
v___x_5831_ = v___x_5828_;
goto v_reusejp_5830_;
}
else
{
lean_object* v_reuseFailAlloc_5832_; 
v_reuseFailAlloc_5832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5832_, 0, v_a_5826_);
v___x_5831_ = v_reuseFailAlloc_5832_;
goto v_reusejp_5830_;
}
v_reusejp_5830_:
{
return v___x_5831_;
}
}
}
}
}
else
{
lean_object* v_a_5835_; lean_object* v___x_5837_; uint8_t v_isShared_5838_; uint8_t v_isSharedCheck_5842_; 
lean_del_object(v___x_5742_);
lean_dec(v_fst_5739_);
lean_del_object(v___x_5735_);
lean_dec(v_fst_5732_);
lean_del_object(v___x_5728_);
lean_del_object(v___x_5724_);
lean_del_object(v___x_5719_);
lean_del_object(v___x_5715_);
lean_dec(v_all_5708_);
lean_dec_ref(v_value_5706_);
lean_del_object(v___x_5703_);
v_a_5835_ = lean_ctor_get(v___x_5744_, 0);
v_isSharedCheck_5842_ = !lean_is_exclusive(v___x_5744_);
if (v_isSharedCheck_5842_ == 0)
{
v___x_5837_ = v___x_5744_;
v_isShared_5838_ = v_isSharedCheck_5842_;
goto v_resetjp_5836_;
}
else
{
lean_inc(v_a_5835_);
lean_dec(v___x_5744_);
v___x_5837_ = lean_box(0);
v_isShared_5838_ = v_isSharedCheck_5842_;
goto v_resetjp_5836_;
}
v_resetjp_5836_:
{
lean_object* v___x_5840_; 
if (v_isShared_5838_ == 0)
{
v___x_5840_ = v___x_5837_;
goto v_reusejp_5839_;
}
else
{
lean_object* v_reuseFailAlloc_5841_; 
v_reuseFailAlloc_5841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5841_, 0, v_a_5835_);
v___x_5840_ = v_reuseFailAlloc_5841_;
goto v_reusejp_5839_;
}
v_reusejp_5839_:
{
return v___x_5840_;
}
}
}
}
}
else
{
lean_object* v_a_5844_; lean_object* v___x_5846_; uint8_t v_isShared_5847_; uint8_t v_isSharedCheck_5851_; 
lean_del_object(v___x_5735_);
lean_dec(v_fst_5732_);
lean_del_object(v___x_5728_);
lean_del_object(v___x_5724_);
lean_del_object(v___x_5719_);
lean_del_object(v___x_5715_);
lean_dec_ref(v_type_5711_);
lean_dec(v_all_5708_);
lean_dec_ref(v_value_5706_);
lean_del_object(v___x_5703_);
v_a_5844_ = lean_ctor_get(v___x_5737_, 0);
v_isSharedCheck_5851_ = !lean_is_exclusive(v___x_5737_);
if (v_isSharedCheck_5851_ == 0)
{
v___x_5846_ = v___x_5737_;
v_isShared_5847_ = v_isSharedCheck_5851_;
goto v_resetjp_5845_;
}
else
{
lean_inc(v_a_5844_);
lean_dec(v___x_5737_);
v___x_5846_ = lean_box(0);
v_isShared_5847_ = v_isSharedCheck_5851_;
goto v_resetjp_5845_;
}
v_resetjp_5845_:
{
lean_object* v___x_5849_; 
if (v_isShared_5847_ == 0)
{
v___x_5849_ = v___x_5846_;
goto v_reusejp_5848_;
}
else
{
lean_object* v_reuseFailAlloc_5850_; 
v_reuseFailAlloc_5850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5850_, 0, v_a_5844_);
v___x_5849_ = v_reuseFailAlloc_5850_;
goto v_reusejp_5848_;
}
v_reusejp_5848_:
{
return v___x_5849_;
}
}
}
}
}
else
{
lean_object* v_a_5853_; lean_object* v___x_5855_; uint8_t v_isShared_5856_; uint8_t v_isSharedCheck_5860_; 
lean_del_object(v___x_5728_);
lean_del_object(v___x_5724_);
lean_del_object(v___x_5719_);
lean_del_object(v___x_5715_);
lean_dec_ref(v_type_5711_);
lean_dec(v_levelParams_5710_);
lean_dec(v_all_5708_);
lean_dec_ref(v_value_5706_);
lean_del_object(v___x_5703_);
v_a_5853_ = lean_ctor_get(v___x_5730_, 0);
v_isSharedCheck_5860_ = !lean_is_exclusive(v___x_5730_);
if (v_isSharedCheck_5860_ == 0)
{
v___x_5855_ = v___x_5730_;
v_isShared_5856_ = v_isSharedCheck_5860_;
goto v_resetjp_5854_;
}
else
{
lean_inc(v_a_5853_);
lean_dec(v___x_5730_);
v___x_5855_ = lean_box(0);
v_isShared_5856_ = v_isSharedCheck_5860_;
goto v_resetjp_5854_;
}
v_resetjp_5854_:
{
lean_object* v___x_5858_; 
if (v_isShared_5856_ == 0)
{
v___x_5858_ = v___x_5855_;
goto v_reusejp_5857_;
}
else
{
lean_object* v_reuseFailAlloc_5859_; 
v_reuseFailAlloc_5859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5859_, 0, v_a_5853_);
v___x_5858_ = v_reuseFailAlloc_5859_;
goto v_reusejp_5857_;
}
v_reusejp_5857_:
{
return v___x_5858_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5719_);
lean_del_object(v___x_5715_);
lean_dec_ref(v_type_5711_);
lean_dec(v_levelParams_5710_);
lean_dec(v_name_5709_);
lean_dec(v_all_5708_);
lean_dec_ref(v_value_5706_);
lean_del_object(v___x_5703_);
return v___x_5721_;
}
}
}
}
else
{
lean_dec_ref(v_type_5711_);
lean_dec(v_levelParams_5710_);
lean_dec(v_name_5709_);
lean_dec(v_all_5708_);
lean_dec_ref(v_value_5706_);
lean_del_object(v___x_5703_);
return v___x_5712_;
}
}
}
case 4:
{
lean_object* v___x_5868_; lean_object* v___x_5869_; 
lean_dec_ref_known(v_val_5133_, 1);
v___x_5868_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__9));
v___x_5869_ = l_LeanExport_dumpConstant(v___x_5868_, v_a_5128_, v___x_5261_);
if (lean_obj_tag(v___x_5869_) == 0)
{
lean_object* v_a_5870_; lean_object* v_snd_5871_; lean_object* v___x_5872_; lean_object* v___x_5873_; lean_object* v___x_5874_; lean_object* v___x_5875_; 
v_a_5870_ = lean_ctor_get(v___x_5869_, 0);
lean_inc(v_a_5870_);
lean_dec_ref_known(v___x_5869_, 1);
v_snd_5871_ = lean_ctor_get(v_a_5870_, 1);
lean_inc(v_snd_5871_);
lean_dec(v_a_5870_);
v___x_5872_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__19));
v___x_5873_ = lean_box(0);
v___x_5874_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0));
v___x_5875_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___x_5255_, v___x_5872_, v___x_5874_, v_a_5128_, v_snd_5871_);
if (lean_obj_tag(v___x_5875_) == 0)
{
lean_object* v_a_5876_; lean_object* v___x_5878_; uint8_t v_isShared_5879_; uint8_t v_isSharedCheck_5902_; 
v_a_5876_ = lean_ctor_get(v___x_5875_, 0);
v_isSharedCheck_5902_ = !lean_is_exclusive(v___x_5875_);
if (v_isSharedCheck_5902_ == 0)
{
v___x_5878_ = v___x_5875_;
v_isShared_5879_ = v_isSharedCheck_5902_;
goto v_resetjp_5877_;
}
else
{
lean_inc(v_a_5876_);
lean_dec(v___x_5875_);
v___x_5878_ = lean_box(0);
v_isShared_5879_ = v_isSharedCheck_5902_;
goto v_resetjp_5877_;
}
v_resetjp_5877_:
{
lean_object* v_fst_5880_; lean_object* v_fst_5881_; lean_object* v___x_5883_; uint8_t v_isShared_5884_; uint8_t v_isSharedCheck_5900_; 
v_fst_5880_ = lean_ctor_get(v_a_5876_, 0);
lean_inc(v_fst_5880_);
v_fst_5881_ = lean_ctor_get(v_fst_5880_, 0);
v_isSharedCheck_5900_ = !lean_is_exclusive(v_fst_5880_);
if (v_isSharedCheck_5900_ == 0)
{
lean_object* v_unused_5901_; 
v_unused_5901_ = lean_ctor_get(v_fst_5880_, 1);
lean_dec(v_unused_5901_);
v___x_5883_ = v_fst_5880_;
v_isShared_5884_ = v_isSharedCheck_5900_;
goto v_resetjp_5882_;
}
else
{
lean_inc(v_fst_5881_);
lean_dec(v_fst_5880_);
v___x_5883_ = lean_box(0);
v_isShared_5884_ = v_isSharedCheck_5900_;
goto v_resetjp_5882_;
}
v_resetjp_5882_:
{
if (lean_obj_tag(v_fst_5881_) == 0)
{
lean_object* v_snd_5885_; lean_object* v___x_5887_; 
v_snd_5885_ = lean_ctor_get(v_a_5876_, 1);
lean_inc(v_snd_5885_);
lean_dec(v_a_5876_);
if (v_isShared_5884_ == 0)
{
lean_ctor_set(v___x_5883_, 1, v_snd_5885_);
lean_ctor_set(v___x_5883_, 0, v___x_5873_);
v___x_5887_ = v___x_5883_;
goto v_reusejp_5886_;
}
else
{
lean_object* v_reuseFailAlloc_5891_; 
v_reuseFailAlloc_5891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5891_, 0, v___x_5873_);
lean_ctor_set(v_reuseFailAlloc_5891_, 1, v_snd_5885_);
v___x_5887_ = v_reuseFailAlloc_5891_;
goto v_reusejp_5886_;
}
v_reusejp_5886_:
{
lean_object* v___x_5889_; 
if (v_isShared_5879_ == 0)
{
lean_ctor_set(v___x_5878_, 0, v___x_5887_);
v___x_5889_ = v___x_5878_;
goto v_reusejp_5888_;
}
else
{
lean_object* v_reuseFailAlloc_5890_; 
v_reuseFailAlloc_5890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5890_, 0, v___x_5887_);
v___x_5889_ = v_reuseFailAlloc_5890_;
goto v_reusejp_5888_;
}
v_reusejp_5888_:
{
return v___x_5889_;
}
}
}
else
{
lean_object* v_snd_5892_; lean_object* v_val_5893_; lean_object* v___x_5895_; 
v_snd_5892_ = lean_ctor_get(v_a_5876_, 1);
lean_inc(v_snd_5892_);
lean_dec(v_a_5876_);
v_val_5893_ = lean_ctor_get(v_fst_5881_, 0);
lean_inc(v_val_5893_);
lean_dec_ref_known(v_fst_5881_, 1);
if (v_isShared_5884_ == 0)
{
lean_ctor_set(v___x_5883_, 1, v_snd_5892_);
lean_ctor_set(v___x_5883_, 0, v_val_5893_);
v___x_5895_ = v___x_5883_;
goto v_reusejp_5894_;
}
else
{
lean_object* v_reuseFailAlloc_5899_; 
v_reuseFailAlloc_5899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5899_, 0, v_val_5893_);
lean_ctor_set(v_reuseFailAlloc_5899_, 1, v_snd_5892_);
v___x_5895_ = v_reuseFailAlloc_5899_;
goto v_reusejp_5894_;
}
v_reusejp_5894_:
{
lean_object* v___x_5897_; 
if (v_isShared_5879_ == 0)
{
lean_ctor_set(v___x_5878_, 0, v___x_5895_);
v___x_5897_ = v___x_5878_;
goto v_reusejp_5896_;
}
else
{
lean_object* v_reuseFailAlloc_5898_; 
v_reuseFailAlloc_5898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5898_, 0, v___x_5895_);
v___x_5897_ = v_reuseFailAlloc_5898_;
goto v_reusejp_5896_;
}
v_reusejp_5896_:
{
return v___x_5897_;
}
}
}
}
}
}
else
{
lean_object* v_a_5903_; lean_object* v___x_5905_; uint8_t v_isShared_5906_; uint8_t v_isSharedCheck_5910_; 
v_a_5903_ = lean_ctor_get(v___x_5875_, 0);
v_isSharedCheck_5910_ = !lean_is_exclusive(v___x_5875_);
if (v_isSharedCheck_5910_ == 0)
{
v___x_5905_ = v___x_5875_;
v_isShared_5906_ = v_isSharedCheck_5910_;
goto v_resetjp_5904_;
}
else
{
lean_inc(v_a_5903_);
lean_dec(v___x_5875_);
v___x_5905_ = lean_box(0);
v_isShared_5906_ = v_isSharedCheck_5910_;
goto v_resetjp_5904_;
}
v_resetjp_5904_:
{
lean_object* v___x_5908_; 
if (v_isShared_5906_ == 0)
{
v___x_5908_ = v___x_5905_;
goto v_reusejp_5907_;
}
else
{
lean_object* v_reuseFailAlloc_5909_; 
v_reuseFailAlloc_5909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5909_, 0, v_a_5903_);
v___x_5908_ = v_reuseFailAlloc_5909_;
goto v_reusejp_5907_;
}
v_reusejp_5907_:
{
return v___x_5908_;
}
}
}
}
else
{
return v___x_5869_;
}
}
case 5:
{
lean_object* v_val_5911_; lean_object* v_toConstantVal_5912_; lean_object* v_numParams_5913_; lean_object* v_numIndices_5914_; lean_object* v_all_5915_; lean_object* v_ctors_5916_; lean_object* v_numNested_5917_; uint8_t v_isRec_5918_; uint8_t v_isUnsafe_5919_; uint8_t v_isImpredicative_5920_; uint8_t v_isK_5921_; uint8_t v_hasProjections_5922_; uint8_t v_hasEta_5923_; uint8_t v_hasLargeElim_5924_; lean_object* v___f_5925_; lean_object* v___f_5926_; lean_object* v___f_5927_; lean_object* v___x_5928_; lean_object* v___x_5929_; lean_object* v___x_5930_; 
v_val_5911_ = lean_ctor_get(v_val_5133_, 0);
lean_inc_ref(v_val_5911_);
lean_dec_ref_known(v_val_5133_, 1);
v_toConstantVal_5912_ = lean_ctor_get(v_val_5911_, 0);
lean_inc_ref(v_toConstantVal_5912_);
v_numParams_5913_ = lean_ctor_get(v_val_5911_, 1);
lean_inc(v_numParams_5913_);
v_numIndices_5914_ = lean_ctor_get(v_val_5911_, 2);
lean_inc(v_numIndices_5914_);
v_all_5915_ = lean_ctor_get(v_val_5911_, 3);
lean_inc(v_all_5915_);
v_ctors_5916_ = lean_ctor_get(v_val_5911_, 4);
lean_inc(v_ctors_5916_);
v_numNested_5917_ = lean_ctor_get(v_val_5911_, 5);
lean_inc(v_numNested_5917_);
v_isRec_5918_ = lean_ctor_get_uint8(v_val_5911_, sizeof(void*)*6);
v_isUnsafe_5919_ = lean_ctor_get_uint8(v_val_5911_, sizeof(void*)*6 + 1);
v_isImpredicative_5920_ = lean_ctor_get_uint8(v_val_5911_, sizeof(void*)*6 + 2);
v_isK_5921_ = lean_ctor_get_uint8(v_val_5911_, sizeof(void*)*6 + 3);
v_hasProjections_5922_ = lean_ctor_get_uint8(v_val_5911_, sizeof(void*)*6 + 4);
v_hasEta_5923_ = lean_ctor_get_uint8(v_val_5911_, sizeof(void*)*6 + 5);
v_hasLargeElim_5924_ = lean_ctor_get_uint8(v_val_5911_, sizeof(void*)*6 + 6);
lean_dec_ref(v_val_5911_);
v___f_5925_ = lean_ctor_get(v_toConstantVal_5912_, 0);
lean_inc(v___f_5925_);
v___f_5926_ = lean_ctor_get(v_toConstantVal_5912_, 1);
lean_inc(v___f_5926_);
v___f_5927_ = lean_ctor_get(v_toConstantVal_5912_, 2);
lean_inc_ref(v___f_5927_);
lean_dec_ref(v_toConstantVal_5912_);
v___x_5928_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__20));
v___x_5929_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__22, &l_LeanExport_dumpConstant___closed__22_once, _init_l_LeanExport_dumpConstant___closed__22);
v___x_5930_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg(v___x_5255_, v___f_5925_, v___f_5926_, v___f_5927_, v_numParams_5913_, v_numIndices_5914_, v_all_5915_, v_ctors_5916_, v_numNested_5917_, v_isRec_5918_, v_isUnsafe_5919_, v_isImpredicative_5920_, v_isK_5921_, v_hasProjections_5922_, v_hasEta_5923_, v_hasLargeElim_5924_, v_all_5915_, v_all_5915_, v___x_5929_, v_a_5128_, v___x_5261_);
lean_dec(v_numNested_5917_);
lean_dec(v_ctors_5916_);
lean_dec(v_all_5915_);
lean_dec(v_numIndices_5914_);
lean_dec(v_numParams_5913_);
lean_dec_ref(v___f_5927_);
lean_dec(v___f_5926_);
lean_dec(v___f_5925_);
if (lean_obj_tag(v___x_5930_) == 0)
{
lean_object* v_a_5931_; lean_object* v_fst_5932_; lean_object* v_snd_5933_; lean_object* v_snd_5934_; lean_object* v_fst_5935_; lean_object* v_fst_5936_; lean_object* v_snd_5937_; lean_object* v___x_5938_; size_t v_sz_5939_; size_t v___x_5940_; lean_object* v___x_5941_; 
v_a_5931_ = lean_ctor_get(v___x_5930_, 0);
lean_inc(v_a_5931_);
lean_dec_ref_known(v___x_5930_, 1);
v_fst_5932_ = lean_ctor_get(v_a_5931_, 0);
lean_inc(v_fst_5932_);
v_snd_5933_ = lean_ctor_get(v_fst_5932_, 1);
lean_inc(v_snd_5933_);
v_snd_5934_ = lean_ctor_get(v_a_5931_, 1);
lean_inc(v_snd_5934_);
lean_dec(v_a_5931_);
v_fst_5935_ = lean_ctor_get(v_fst_5932_, 0);
lean_inc(v_fst_5935_);
lean_dec(v_fst_5932_);
v_fst_5936_ = lean_ctor_get(v_snd_5933_, 0);
lean_inc(v_fst_5936_);
v_snd_5937_ = lean_ctor_get(v_snd_5933_, 1);
lean_inc(v_snd_5937_);
lean_dec(v_snd_5933_);
v___x_5938_ = lean_box(0);
v_sz_5939_ = lean_array_size(v_fst_5936_);
v___x_5940_ = ((size_t)0ULL);
v___x_5941_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(v_fst_5936_, v_sz_5939_, v___x_5940_, v___x_5938_, v_a_5128_, v_snd_5934_);
if (lean_obj_tag(v___x_5941_) == 0)
{
lean_object* v_a_5942_; lean_object* v_snd_5943_; lean_object* v___x_5944_; 
v_a_5942_ = lean_ctor_get(v___x_5941_, 0);
lean_inc(v_a_5942_);
lean_dec_ref_known(v___x_5941_, 1);
v_snd_5943_ = lean_ctor_get(v_a_5942_, 1);
lean_inc(v_snd_5943_);
lean_dec(v_a_5942_);
v___x_5944_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(v___x_5255_, v___x_5928_, v_snd_5937_, v_a_5128_, v_snd_5943_);
if (lean_obj_tag(v___x_5944_) == 0)
{
lean_object* v_a_5945_; lean_object* v_fst_5946_; lean_object* v_snd_5947_; lean_object* v_a_5948_; 
v_a_5945_ = lean_ctor_get(v___x_5944_, 0);
lean_inc(v_a_5945_);
lean_dec_ref_known(v___x_5944_, 1);
v_fst_5946_ = lean_ctor_get(v_a_5945_, 0);
lean_inc(v_fst_5946_);
v_snd_5947_ = lean_ctor_get(v_a_5945_, 1);
lean_inc(v_snd_5947_);
lean_dec(v_a_5945_);
v_a_5948_ = lean_ctor_get(v_fst_5946_, 0);
lean_inc(v_a_5948_);
lean_dec(v_fst_5946_);
v___y_5144_ = v_fst_5936_;
v___y_5145_ = v_fst_5935_;
v___y_5146_ = v___x_5938_;
v_fst_5147_ = v_a_5948_;
v_snd_5148_ = v_snd_5947_;
goto v___jp_5143_;
}
else
{
lean_object* v_a_5949_; lean_object* v___x_5951_; uint8_t v_isShared_5952_; uint8_t v_isSharedCheck_5956_; 
lean_dec(v_fst_5936_);
lean_dec(v_fst_5935_);
v_a_5949_ = lean_ctor_get(v___x_5944_, 0);
v_isSharedCheck_5956_ = !lean_is_exclusive(v___x_5944_);
if (v_isSharedCheck_5956_ == 0)
{
v___x_5951_ = v___x_5944_;
v_isShared_5952_ = v_isSharedCheck_5956_;
goto v_resetjp_5950_;
}
else
{
lean_inc(v_a_5949_);
lean_dec(v___x_5944_);
v___x_5951_ = lean_box(0);
v_isShared_5952_ = v_isSharedCheck_5956_;
goto v_resetjp_5950_;
}
v_resetjp_5950_:
{
lean_object* v___x_5954_; 
if (v_isShared_5952_ == 0)
{
v___x_5954_ = v___x_5951_;
goto v_reusejp_5953_;
}
else
{
lean_object* v_reuseFailAlloc_5955_; 
v_reuseFailAlloc_5955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5955_, 0, v_a_5949_);
v___x_5954_ = v_reuseFailAlloc_5955_;
goto v_reusejp_5953_;
}
v_reusejp_5953_:
{
return v___x_5954_;
}
}
}
}
else
{
lean_dec(v_snd_5937_);
lean_dec(v_fst_5936_);
lean_dec(v_fst_5935_);
return v___x_5941_;
}
}
else
{
lean_object* v_a_5957_; lean_object* v___x_5959_; uint8_t v_isShared_5960_; uint8_t v_isSharedCheck_5964_; 
v_a_5957_ = lean_ctor_get(v___x_5930_, 0);
v_isSharedCheck_5964_ = !lean_is_exclusive(v___x_5930_);
if (v_isSharedCheck_5964_ == 0)
{
v___x_5959_ = v___x_5930_;
v_isShared_5960_ = v_isSharedCheck_5964_;
goto v_resetjp_5958_;
}
else
{
lean_inc(v_a_5957_);
lean_dec(v___x_5930_);
v___x_5959_ = lean_box(0);
v_isShared_5960_ = v_isSharedCheck_5964_;
goto v_resetjp_5958_;
}
v_resetjp_5958_:
{
lean_object* v___x_5962_; 
if (v_isShared_5960_ == 0)
{
v___x_5962_ = v___x_5959_;
goto v_reusejp_5961_;
}
else
{
lean_object* v_reuseFailAlloc_5963_; 
v_reuseFailAlloc_5963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5963_, 0, v_a_5957_);
v___x_5962_ = v_reuseFailAlloc_5963_;
goto v_reusejp_5961_;
}
v_reusejp_5961_:
{
return v___x_5962_;
}
}
}
}
case 6:
{
lean_object* v_val_5965_; lean_object* v_induct_5966_; 
v_val_5965_ = lean_ctor_get(v_val_5133_, 0);
lean_inc_ref(v_val_5965_);
lean_dec_ref_known(v_val_5133_, 1);
v_induct_5966_ = lean_ctor_get(v_val_5965_, 1);
lean_inc(v_induct_5966_);
lean_dec_ref(v_val_5965_);
v_c_5127_ = v_induct_5966_;
v_a_5129_ = v___x_5261_;
goto _start;
}
default: 
{
lean_object* v_val_5968_; lean_object* v_all_5969_; lean_object* v___x_5970_; lean_object* v___x_5971_; 
v_val_5968_ = lean_ctor_get(v_val_5133_, 0);
lean_inc_ref(v_val_5968_);
lean_dec_ref_known(v_val_5133_, 1);
v_all_5969_ = lean_ctor_get(v_val_5968_, 1);
lean_inc(v_all_5969_);
lean_dec_ref(v_val_5968_);
v___x_5970_ = lean_box(0);
v___x_5971_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(v_all_5969_, v___x_5970_, v_a_5128_, v___x_5261_);
lean_dec(v_all_5969_);
if (lean_obj_tag(v___x_5971_) == 0)
{
lean_object* v_a_5972_; lean_object* v___x_5974_; uint8_t v_isShared_5975_; uint8_t v_isSharedCheck_5988_; 
v_a_5972_ = lean_ctor_get(v___x_5971_, 0);
v_isSharedCheck_5988_ = !lean_is_exclusive(v___x_5971_);
if (v_isSharedCheck_5988_ == 0)
{
v___x_5974_ = v___x_5971_;
v_isShared_5975_ = v_isSharedCheck_5988_;
goto v_resetjp_5973_;
}
else
{
lean_inc(v_a_5972_);
lean_dec(v___x_5971_);
v___x_5974_ = lean_box(0);
v_isShared_5975_ = v_isSharedCheck_5988_;
goto v_resetjp_5973_;
}
v_resetjp_5973_:
{
lean_object* v_snd_5976_; lean_object* v___x_5978_; uint8_t v_isShared_5979_; uint8_t v_isSharedCheck_5986_; 
v_snd_5976_ = lean_ctor_get(v_a_5972_, 1);
v_isSharedCheck_5986_ = !lean_is_exclusive(v_a_5972_);
if (v_isSharedCheck_5986_ == 0)
{
lean_object* v_unused_5987_; 
v_unused_5987_ = lean_ctor_get(v_a_5972_, 0);
lean_dec(v_unused_5987_);
v___x_5978_ = v_a_5972_;
v_isShared_5979_ = v_isSharedCheck_5986_;
goto v_resetjp_5977_;
}
else
{
lean_inc(v_snd_5976_);
lean_dec(v_a_5972_);
v___x_5978_ = lean_box(0);
v_isShared_5979_ = v_isSharedCheck_5986_;
goto v_resetjp_5977_;
}
v_resetjp_5977_:
{
lean_object* v___x_5981_; 
if (v_isShared_5979_ == 0)
{
lean_ctor_set(v___x_5978_, 0, v___x_5970_);
v___x_5981_ = v___x_5978_;
goto v_reusejp_5980_;
}
else
{
lean_object* v_reuseFailAlloc_5985_; 
v_reuseFailAlloc_5985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5985_, 0, v___x_5970_);
lean_ctor_set(v_reuseFailAlloc_5985_, 1, v_snd_5976_);
v___x_5981_ = v_reuseFailAlloc_5985_;
goto v_reusejp_5980_;
}
v_reusejp_5980_:
{
lean_object* v___x_5983_; 
if (v_isShared_5975_ == 0)
{
lean_ctor_set(v___x_5974_, 0, v___x_5981_);
v___x_5983_ = v___x_5974_;
goto v_reusejp_5982_;
}
else
{
lean_object* v_reuseFailAlloc_5984_; 
v_reuseFailAlloc_5984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5984_, 0, v___x_5981_);
v___x_5983_ = v_reuseFailAlloc_5984_;
goto v_reusejp_5982_;
}
v_reusejp_5982_:
{
return v___x_5983_;
}
}
}
}
}
else
{
return v___x_5971_;
}
}
}
}
}
}
else
{
lean_dec(v_val_5133_);
lean_dec(v_c_5127_);
goto v___jp_5137_;
}
}
}
}
else
{
uint8_t v_ignoreMissing_6000_; 
lean_dec(v___x_5132_);
v_ignoreMissing_6000_ = lean_ctor_get_uint8(v_a_5129_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_6000_ == 0)
{
lean_object* v___x_6001_; lean_object* v___x_6002_; lean_object* v___x_6003_; lean_object* v___x_6004_; lean_object* v___x_6005_; uint8_t v___x_6006_; lean_object* v___x_6007_; lean_object* v___x_6008_; lean_object* v___x_6009_; lean_object* v___x_6010_; lean_object* v___x_6011_; lean_object* v___x_6012_; 
v___x_6001_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_6002_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_6003_ = lean_unsigned_to_nat(254u);
v___x_6004_ = lean_unsigned_to_nat(48u);
v___x_6005_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1));
v___x_6006_ = 1;
v___x_6007_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_5127_, v___x_6006_);
v___x_6008_ = lean_string_append(v___x_6005_, v___x_6007_);
lean_dec_ref(v___x_6007_);
v___x_6009_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2));
v___x_6010_ = lean_string_append(v___x_6008_, v___x_6009_);
v___x_6011_ = l_mkPanicMessageWithDecl(v___x_6001_, v___x_6002_, v___x_6003_, v___x_6004_, v___x_6010_);
lean_dec_ref(v___x_6010_);
v___x_6012_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_6011_, v_a_5128_, v_a_5129_);
return v___x_6012_;
}
else
{
lean_object* v___x_6013_; lean_object* v___x_6014_; lean_object* v___x_6015_; 
lean_dec(v_c_5127_);
v___x_6013_ = lean_box(0);
v___x_6014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6014_, 0, v___x_6013_);
lean_ctor_set(v___x_6014_, 1, v_a_5129_);
v___x_6015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6015_, 0, v___x_6014_);
return v___x_6015_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object* v_as_6016_, size_t v_sz_6017_, size_t v_i_6018_, lean_object* v_b_6019_, lean_object* v___y_6020_, lean_object* v___y_6021_){
_start:
{
uint8_t v___x_6023_; 
v___x_6023_ = lean_usize_dec_lt(v_i_6018_, v_sz_6017_);
if (v___x_6023_ == 0)
{
lean_object* v___x_6024_; lean_object* v___x_6025_; 
v___x_6024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6024_, 0, v_b_6019_);
lean_ctor_set(v___x_6024_, 1, v___y_6021_);
v___x_6025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6025_, 0, v___x_6024_);
return v___x_6025_;
}
else
{
lean_object* v___x_6026_; lean_object* v_a_6027_; lean_object* v___x_6028_; 
v___x_6026_ = lean_box(0);
v_a_6027_ = lean_array_uget_borrowed(v_as_6016_, v_i_6018_);
lean_inc(v_a_6027_);
v___x_6028_ = l_LeanExport_dumpConstant(v_a_6027_, v___y_6020_, v___y_6021_);
if (lean_obj_tag(v___x_6028_) == 0)
{
lean_object* v_a_6029_; lean_object* v_snd_6030_; size_t v___x_6031_; size_t v___x_6032_; 
v_a_6029_ = lean_ctor_get(v___x_6028_, 0);
lean_inc(v_a_6029_);
lean_dec_ref_known(v___x_6028_, 1);
v_snd_6030_ = lean_ctor_get(v_a_6029_, 1);
lean_inc(v_snd_6030_);
lean_dec(v_a_6029_);
v___x_6031_ = ((size_t)1ULL);
v___x_6032_ = lean_usize_add(v_i_6018_, v___x_6031_);
v_i_6018_ = v___x_6032_;
v_b_6019_ = v___x_6026_;
v___y_6021_ = v_snd_6030_;
goto _start;
}
else
{
return v___x_6028_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object* v_e_6034_, lean_object* v_a_6035_, lean_object* v_a_6036_){
_start:
{
lean_object* v___x_6038_; lean_object* v___x_6039_; size_t v_sz_6040_; size_t v___x_6041_; lean_object* v___x_6042_; 
v___x_6038_ = l_Lean_Expr_getUsedConstants(v_e_6034_);
v___x_6039_ = lean_box(0);
v_sz_6040_ = lean_array_size(v___x_6038_);
v___x_6041_ = ((size_t)0ULL);
v___x_6042_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v___x_6038_, v_sz_6040_, v___x_6041_, v___x_6039_, v_a_6035_, v_a_6036_);
lean_dec_ref(v___x_6038_);
if (lean_obj_tag(v___x_6042_) == 0)
{
lean_object* v_a_6043_; lean_object* v___x_6045_; uint8_t v_isShared_6046_; uint8_t v_isSharedCheck_6059_; 
v_a_6043_ = lean_ctor_get(v___x_6042_, 0);
v_isSharedCheck_6059_ = !lean_is_exclusive(v___x_6042_);
if (v_isSharedCheck_6059_ == 0)
{
v___x_6045_ = v___x_6042_;
v_isShared_6046_ = v_isSharedCheck_6059_;
goto v_resetjp_6044_;
}
else
{
lean_inc(v_a_6043_);
lean_dec(v___x_6042_);
v___x_6045_ = lean_box(0);
v_isShared_6046_ = v_isSharedCheck_6059_;
goto v_resetjp_6044_;
}
v_resetjp_6044_:
{
lean_object* v_snd_6047_; lean_object* v___x_6049_; uint8_t v_isShared_6050_; uint8_t v_isSharedCheck_6057_; 
v_snd_6047_ = lean_ctor_get(v_a_6043_, 1);
v_isSharedCheck_6057_ = !lean_is_exclusive(v_a_6043_);
if (v_isSharedCheck_6057_ == 0)
{
lean_object* v_unused_6058_; 
v_unused_6058_ = lean_ctor_get(v_a_6043_, 0);
lean_dec(v_unused_6058_);
v___x_6049_ = v_a_6043_;
v_isShared_6050_ = v_isSharedCheck_6057_;
goto v_resetjp_6048_;
}
else
{
lean_inc(v_snd_6047_);
lean_dec(v_a_6043_);
v___x_6049_ = lean_box(0);
v_isShared_6050_ = v_isSharedCheck_6057_;
goto v_resetjp_6048_;
}
v_resetjp_6048_:
{
lean_object* v___x_6052_; 
if (v_isShared_6050_ == 0)
{
lean_ctor_set(v___x_6049_, 0, v___x_6039_);
v___x_6052_ = v___x_6049_;
goto v_reusejp_6051_;
}
else
{
lean_object* v_reuseFailAlloc_6056_; 
v_reuseFailAlloc_6056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6056_, 0, v___x_6039_);
lean_ctor_set(v_reuseFailAlloc_6056_, 1, v_snd_6047_);
v___x_6052_ = v_reuseFailAlloc_6056_;
goto v_reusejp_6051_;
}
v_reusejp_6051_:
{
lean_object* v___x_6054_; 
if (v_isShared_6046_ == 0)
{
lean_ctor_set(v___x_6045_, 0, v___x_6052_);
v___x_6054_ = v___x_6045_;
goto v_reusejp_6053_;
}
else
{
lean_object* v_reuseFailAlloc_6055_; 
v_reuseFailAlloc_6055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6055_, 0, v___x_6052_);
v___x_6054_ = v_reuseFailAlloc_6055_;
goto v_reusejp_6053_;
}
v_reusejp_6053_:
{
return v___x_6054_;
}
}
}
}
}
else
{
return v___x_6042_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object* v_e_6060_, lean_object* v_a_6061_, lean_object* v_a_6062_, lean_object* v_a_6063_){
_start:
{
lean_object* v_res_6064_; 
v_res_6064_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_e_6060_, v_a_6061_, v_a_6062_);
lean_dec_ref(v_a_6061_);
return v_res_6064_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg___boxed(lean_object* v_as_x27_6065_, lean_object* v_b_6066_, lean_object* v___y_6067_, lean_object* v___y_6068_, lean_object* v___y_6069_){
_start:
{
lean_object* v_res_6070_; 
v_res_6070_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(v_as_x27_6065_, v_b_6066_, v___y_6067_, v___y_6068_);
lean_dec_ref(v___y_6067_);
lean_dec(v_as_x27_6065_);
return v_res_6070_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg___boxed(lean_object* v_as_x27_6071_, lean_object* v_b_6072_, lean_object* v___y_6073_, lean_object* v___y_6074_, lean_object* v___y_6075_){
_start:
{
lean_object* v_res_6076_; 
v_res_6076_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(v_as_x27_6071_, v_b_6072_, v___y_6073_, v___y_6074_);
lean_dec_ref(v___y_6073_);
lean_dec(v_as_x27_6071_);
return v_res_6076_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object* v_x_6077_, lean_object* v_x_6078_, lean_object* v___y_6079_, lean_object* v___y_6080_, lean_object* v___y_6081_){
_start:
{
lean_object* v_res_6082_; 
v_res_6082_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_x_6077_, v_x_6078_, v___y_6079_, v___y_6080_);
lean_dec_ref(v___y_6079_);
return v_res_6082_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object* v_as_6083_, lean_object* v_sz_6084_, lean_object* v_i_6085_, lean_object* v_b_6086_, lean_object* v___y_6087_, lean_object* v___y_6088_, lean_object* v___y_6089_){
_start:
{
size_t v_sz_boxed_6090_; size_t v_i_boxed_6091_; lean_object* v_res_6092_; 
v_sz_boxed_6090_ = lean_unbox_usize(v_sz_6084_);
lean_dec(v_sz_6084_);
v_i_boxed_6091_ = lean_unbox_usize(v_i_6085_);
lean_dec(v_i_6085_);
v_res_6092_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v_as_6083_, v_sz_boxed_6090_, v_i_boxed_6091_, v_b_6086_, v___y_6087_, v___y_6088_);
lean_dec_ref(v___y_6087_);
lean_dec_ref(v_as_6083_);
return v_res_6092_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object* v_a_6093_, lean_object* v_a_6094_, lean_object* v_a_6095_){
_start:
{
lean_object* v_res_6096_; 
v_res_6096_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_6093_, v_a_6094_);
lean_dec_ref(v_a_6093_);
return v_res_6096_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object* v_as_6097_, lean_object* v_sz_6098_, lean_object* v_i_6099_, lean_object* v_b_6100_, lean_object* v___y_6101_, lean_object* v___y_6102_, lean_object* v___y_6103_){
_start:
{
size_t v_sz_boxed_6104_; size_t v_i_boxed_6105_; lean_object* v_res_6106_; 
v_sz_boxed_6104_ = lean_unbox_usize(v_sz_6098_);
lean_dec(v_sz_6098_);
v_i_boxed_6105_ = lean_unbox_usize(v_i_6099_);
lean_dec(v_i_6099_);
v_res_6106_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(v_as_6097_, v_sz_boxed_6104_, v_i_boxed_6105_, v_b_6100_, v___y_6101_, v___y_6102_);
lean_dec_ref(v___y_6101_);
lean_dec_ref(v_as_6097_);
return v_res_6106_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object* v_e_6107_, lean_object* v_a_6108_, lean_object* v_a_6109_, lean_object* v_a_6110_){
_start:
{
lean_object* v_res_6111_; 
v_res_6111_ = l_LeanExport_dumpExpr(v_e_6107_, v_a_6108_, v_a_6109_);
lean_dec_ref(v_a_6108_);
return v_res_6111_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object* v_as_6112_, lean_object* v_sz_6113_, lean_object* v_i_6114_, lean_object* v_b_6115_, lean_object* v___y_6116_, lean_object* v___y_6117_, lean_object* v___y_6118_){
_start:
{
size_t v_sz_boxed_6119_; size_t v_i_boxed_6120_; lean_object* v_res_6121_; 
v_sz_boxed_6119_ = lean_unbox_usize(v_sz_6113_);
lean_dec(v_sz_6113_);
v_i_boxed_6120_ = lean_unbox_usize(v_i_6114_);
lean_dec(v_i_6114_);
v_res_6121_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_as_6112_, v_sz_boxed_6119_, v_i_boxed_6120_, v_b_6115_, v___y_6116_, v___y_6117_);
lean_dec_ref(v___y_6116_);
lean_dec_ref(v_as_6112_);
return v_res_6121_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object* v_as_6122_, lean_object* v_sz_6123_, lean_object* v_i_6124_, lean_object* v_b_6125_, lean_object* v___y_6126_, lean_object* v___y_6127_, lean_object* v___y_6128_){
_start:
{
size_t v_sz_boxed_6129_; size_t v_i_boxed_6130_; lean_object* v_res_6131_; 
v_sz_boxed_6129_ = lean_unbox_usize(v_sz_6123_);
lean_dec(v_sz_6123_);
v_i_boxed_6130_ = lean_unbox_usize(v_i_6124_);
lean_dec(v_i_6124_);
v_res_6131_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(v_as_6122_, v_sz_boxed_6129_, v_i_boxed_6130_, v_b_6125_, v___y_6126_, v___y_6127_);
lean_dec_ref(v___y_6126_);
lean_dec_ref(v_as_6122_);
return v_res_6131_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat___boxed(lean_object* v_ctor_6132_, lean_object* v_nfields_6133_, lean_object* v_rhs_6134_, lean_object* v_a_6135_, lean_object* v_a_6136_, lean_object* v_a_6137_){
_start:
{
lean_object* v_res_6138_; 
v_res_6138_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat(v_ctor_6132_, v_nfields_6133_, v_rhs_6134_, v_a_6135_, v_a_6136_);
lean_dec_ref(v_a_6135_);
return v_res_6138_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object* v_a_6139_, lean_object* v_a_6140_, lean_object* v_a_6141_){
_start:
{
lean_object* v_res_6142_; 
v_res_6142_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_6139_, v_a_6140_);
lean_dec_ref(v_a_6139_);
return v_res_6142_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object* v_sz_6143_, lean_object* v_i_6144_, lean_object* v_bs_6145_, lean_object* v___y_6146_, lean_object* v___y_6147_, lean_object* v___y_6148_){
_start:
{
size_t v_sz_boxed_6149_; size_t v_i_boxed_6150_; lean_object* v_res_6151_; 
v_sz_boxed_6149_ = lean_unbox_usize(v_sz_6143_);
lean_dec(v_sz_6143_);
v_i_boxed_6150_ = lean_unbox_usize(v_i_6144_);
lean_dec(v_i_6144_);
v_res_6151_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(v_sz_boxed_6149_, v_i_boxed_6150_, v_bs_6145_, v___y_6146_, v___y_6147_);
lean_dec_ref(v___y_6146_);
return v_res_6151_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object* v_sz_6152_, lean_object* v_i_6153_, lean_object* v_bs_6154_, lean_object* v___y_6155_, lean_object* v___y_6156_, lean_object* v___y_6157_){
_start:
{
size_t v_sz_boxed_6158_; size_t v_i_boxed_6159_; lean_object* v_res_6160_; 
v_sz_boxed_6158_ = lean_unbox_usize(v_sz_6152_);
lean_dec(v_sz_6152_);
v_i_boxed_6159_ = lean_unbox_usize(v_i_6153_);
lean_dec(v_i_6153_);
v_res_6160_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(v_sz_boxed_6158_, v_i_boxed_6159_, v_bs_6154_, v___y_6155_, v___y_6156_);
lean_dec_ref(v___y_6155_);
return v_res_6160_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___boxed(lean_object* v___x_6161_, lean_object* v_as_x27_6162_, lean_object* v_b_6163_, lean_object* v___y_6164_, lean_object* v___y_6165_, lean_object* v___y_6166_){
_start:
{
uint8_t v___x_176044__boxed_6167_; lean_object* v_res_6168_; 
v___x_176044__boxed_6167_ = lean_unbox(v___x_6161_);
v_res_6168_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___x_176044__boxed_6167_, v_as_x27_6162_, v_b_6163_, v___y_6164_, v___y_6165_);
lean_dec_ref(v___y_6164_);
lean_dec(v_as_x27_6162_);
return v_res_6168_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg___boxed(lean_object** _args){
lean_object* v___x_6169_ = _args[0];
lean_object* v_name_6170_ = _args[1];
lean_object* v_levelParams_6171_ = _args[2];
lean_object* v_type_6172_ = _args[3];
lean_object* v_numParams_6173_ = _args[4];
lean_object* v_numIndices_6174_ = _args[5];
lean_object* v_all_6175_ = _args[6];
lean_object* v_ctors_6176_ = _args[7];
lean_object* v_numNested_6177_ = _args[8];
lean_object* v_isRec_6178_ = _args[9];
lean_object* v_isUnsafe_6179_ = _args[10];
lean_object* v_isImpredicative_6180_ = _args[11];
lean_object* v_isK_6181_ = _args[12];
lean_object* v_hasProjections_6182_ = _args[13];
lean_object* v_hasEta_6183_ = _args[14];
lean_object* v_hasLargeElim_6184_ = _args[15];
lean_object* v_as_6185_ = _args[16];
lean_object* v_as_x27_6186_ = _args[17];
lean_object* v_b_6187_ = _args[18];
lean_object* v___y_6188_ = _args[19];
lean_object* v___y_6189_ = _args[20];
lean_object* v___y_6190_ = _args[21];
_start:
{
uint8_t v___x_176144__boxed_6191_; uint8_t v_isRec_boxed_6192_; uint8_t v_isUnsafe_boxed_6193_; uint8_t v_isImpredicative_boxed_6194_; uint8_t v_isK_boxed_6195_; uint8_t v_hasProjections_boxed_6196_; uint8_t v_hasEta_boxed_6197_; uint8_t v_hasLargeElim_boxed_6198_; lean_object* v_res_6199_; 
v___x_176144__boxed_6191_ = lean_unbox(v___x_6169_);
v_isRec_boxed_6192_ = lean_unbox(v_isRec_6178_);
v_isUnsafe_boxed_6193_ = lean_unbox(v_isUnsafe_6179_);
v_isImpredicative_boxed_6194_ = lean_unbox(v_isImpredicative_6180_);
v_isK_boxed_6195_ = lean_unbox(v_isK_6181_);
v_hasProjections_boxed_6196_ = lean_unbox(v_hasProjections_6182_);
v_hasEta_boxed_6197_ = lean_unbox(v_hasEta_6183_);
v_hasLargeElim_boxed_6198_ = lean_unbox(v_hasLargeElim_6184_);
v_res_6199_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg(v___x_176144__boxed_6191_, v_name_6170_, v_levelParams_6171_, v_type_6172_, v_numParams_6173_, v_numIndices_6174_, v_all_6175_, v_ctors_6176_, v_numNested_6177_, v_isRec_boxed_6192_, v_isUnsafe_boxed_6193_, v_isImpredicative_boxed_6194_, v_isK_boxed_6195_, v_hasProjections_boxed_6196_, v_hasEta_boxed_6197_, v_hasLargeElim_boxed_6198_, v_as_6185_, v_as_x27_6186_, v_b_6187_, v___y_6188_, v___y_6189_);
lean_dec_ref(v___y_6188_);
lean_dec(v_as_x27_6186_);
lean_dec(v_as_6185_);
lean_dec(v_numNested_6177_);
lean_dec(v_ctors_6176_);
lean_dec(v_all_6175_);
lean_dec(v_numIndices_6174_);
lean_dec(v_numParams_6173_);
lean_dec_ref(v_type_6172_);
lean_dec(v_levelParams_6171_);
lean_dec(v_name_6170_);
return v_res_6199_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object* v_sz_6200_, lean_object* v_i_6201_, lean_object* v_bs_6202_, lean_object* v___y_6203_, lean_object* v___y_6204_, lean_object* v___y_6205_){
_start:
{
size_t v_sz_boxed_6206_; size_t v_i_boxed_6207_; lean_object* v_res_6208_; 
v_sz_boxed_6206_ = lean_unbox_usize(v_sz_6200_);
lean_dec(v_sz_6200_);
v_i_boxed_6207_ = lean_unbox_usize(v_i_6201_);
lean_dec(v_i_6201_);
v_res_6208_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(v_sz_boxed_6206_, v_i_boxed_6207_, v_bs_6202_, v___y_6203_, v___y_6204_);
lean_dec_ref(v___y_6203_);
return v_res_6208_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object* v_e_6209_, lean_object* v_a_6210_, lean_object* v_a_6211_, lean_object* v_a_6212_){
_start:
{
lean_object* v_res_6213_; 
v_res_6213_ = l_LeanExport_dumpExprAux(v_e_6209_, v_a_6210_, v_a_6211_);
lean_dec_ref(v_a_6210_);
return v_res_6213_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object* v_c_6214_, lean_object* v_a_6215_, lean_object* v_a_6216_, lean_object* v_a_6217_){
_start:
{
lean_object* v_res_6218_; 
v_res_6218_ = l_LeanExport_dumpConstant(v_c_6214_, v_a_6215_, v_a_6216_);
lean_dec_ref(v_a_6215_);
return v_res_6218_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object* v_rule_6219_, lean_object* v_a_6220_, lean_object* v_a_6221_){
_start:
{
lean_object* v___f_6223_; lean_object* v___f_6224_; lean_object* v___f_6225_; lean_object* v___x_6226_; 
v___f_6223_ = lean_ctor_get(v_rule_6219_, 0);
lean_inc(v___f_6223_);
v___f_6224_ = lean_ctor_get(v_rule_6219_, 1);
lean_inc(v___f_6224_);
v___f_6225_ = lean_ctor_get(v_rule_6219_, 2);
lean_inc_ref(v___f_6225_);
lean_dec_ref(v_rule_6219_);
v___x_6226_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___flat(v___f_6223_, v___f_6224_, v___f_6225_, v_a_6220_, v_a_6221_);
return v___x_6226_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object* v_rule_6227_, lean_object* v_a_6228_, lean_object* v_a_6229_, lean_object* v_a_6230_){
_start:
{
lean_object* v_res_6231_; 
v_res_6231_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_rule_6227_, v_a_6228_, v_a_6229_);
lean_dec_ref(v_a_6228_);
return v_res_6231_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(uint8_t v___x_6232_, lean_object* v_as_6233_, lean_object* v_as_x27_6234_, lean_object* v_b_6235_, lean_object* v_a_6236_, lean_object* v___y_6237_, lean_object* v___y_6238_){
_start:
{
lean_object* v___x_6240_; 
v___x_6240_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___x_6232_, v_as_x27_6234_, v_b_6235_, v___y_6237_, v___y_6238_);
return v___x_6240_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object* v___x_6241_, lean_object* v_as_6242_, lean_object* v_as_x27_6243_, lean_object* v_b_6244_, lean_object* v_a_6245_, lean_object* v___y_6246_, lean_object* v___y_6247_, lean_object* v___y_6248_){
_start:
{
uint8_t v___x_180815__boxed_6249_; lean_object* v_res_6250_; 
v___x_180815__boxed_6249_ = lean_unbox(v___x_6241_);
v_res_6250_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(v___x_180815__boxed_6249_, v_as_6242_, v_as_x27_6243_, v_b_6244_, v_a_6245_, v___y_6246_, v___y_6247_);
lean_dec_ref(v___y_6246_);
lean_dec(v_as_x27_6243_);
lean_dec(v_as_6242_);
return v_res_6250_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9(uint8_t v___y_6251_, uint8_t v___x_6252_, lean_object* v_as_6253_, lean_object* v_as_x27_6254_, lean_object* v_b_6255_, lean_object* v_a_6256_, lean_object* v___y_6257_, lean_object* v___y_6258_){
_start:
{
lean_object* v___x_6260_; 
v___x_6260_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(v___y_6251_, v___x_6252_, v_as_x27_6254_, v_b_6255_, v___y_6257_, v___y_6258_);
return v___x_6260_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object* v___y_6261_, lean_object* v___x_6262_, lean_object* v_as_6263_, lean_object* v_as_x27_6264_, lean_object* v_b_6265_, lean_object* v_a_6266_, lean_object* v___y_6267_, lean_object* v___y_6268_, lean_object* v___y_6269_){
_start:
{
uint8_t v___y_180832__boxed_6270_; uint8_t v___x_180833__boxed_6271_; lean_object* v_res_6272_; 
v___y_180832__boxed_6270_ = lean_unbox(v___y_6261_);
v___x_180833__boxed_6271_ = lean_unbox(v___x_6262_);
v_res_6272_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9(v___y_180832__boxed_6270_, v___x_180833__boxed_6271_, v_as_6263_, v_as_x27_6264_, v_b_6265_, v_a_6266_, v___y_6267_, v___y_6268_);
lean_dec_ref(v___y_6267_);
lean_dec(v_as_x27_6264_);
lean_dec(v_as_6263_);
return v_res_6272_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10(lean_object* v_00_u03b4_6273_, lean_object* v_t_6274_, lean_object* v_k_6275_){
_start:
{
lean_object* v___x_6276_; 
v___x_6276_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(v_t_6274_, v_k_6275_);
return v___x_6276_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object* v_00_u03b4_6277_, lean_object* v_t_6278_, lean_object* v_k_6279_){
_start:
{
lean_object* v_res_6280_; 
v_res_6280_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10(v_00_u03b4_6277_, v_t_6278_, v_k_6279_);
lean_dec(v_k_6279_);
lean_dec(v_t_6278_);
return v_res_6280_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat(uint8_t v___x_6281_, lean_object* v_name_6282_, lean_object* v_levelParams_6283_, lean_object* v_type_6284_, lean_object* v_numParams_6285_, lean_object* v_numIndices_6286_, lean_object* v_all_6287_, lean_object* v_ctors_6288_, lean_object* v_numNested_6289_, uint8_t v_isRec_6290_, uint8_t v_isUnsafe_6291_, uint8_t v_isImpredicative_6292_, uint8_t v_isK_6293_, uint8_t v_hasProjections_6294_, uint8_t v_hasEta_6295_, uint8_t v_hasLargeElim_6296_, lean_object* v_as_6297_, lean_object* v_as_x27_6298_, lean_object* v_b_6299_, lean_object* v_a_6300_, lean_object* v___y_6301_, lean_object* v___y_6302_){
_start:
{
lean_object* v___x_6304_; 
v___x_6304_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg(v___x_6281_, v_name_6282_, v_levelParams_6283_, v_type_6284_, v_numParams_6285_, v_numIndices_6286_, v_all_6287_, v_ctors_6288_, v_numNested_6289_, v_isRec_6290_, v_isUnsafe_6291_, v_isImpredicative_6292_, v_isK_6293_, v_hasProjections_6294_, v_hasEta_6295_, v_hasLargeElim_6296_, v_as_6297_, v_as_x27_6298_, v_b_6299_, v___y_6301_, v___y_6302_);
return v___x_6304_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___boxed(lean_object** _args){
lean_object* v___x_6305_ = _args[0];
lean_object* v_name_6306_ = _args[1];
lean_object* v_levelParams_6307_ = _args[2];
lean_object* v_type_6308_ = _args[3];
lean_object* v_numParams_6309_ = _args[4];
lean_object* v_numIndices_6310_ = _args[5];
lean_object* v_all_6311_ = _args[6];
lean_object* v_ctors_6312_ = _args[7];
lean_object* v_numNested_6313_ = _args[8];
lean_object* v_isRec_6314_ = _args[9];
lean_object* v_isUnsafe_6315_ = _args[10];
lean_object* v_isImpredicative_6316_ = _args[11];
lean_object* v_isK_6317_ = _args[12];
lean_object* v_hasProjections_6318_ = _args[13];
lean_object* v_hasEta_6319_ = _args[14];
lean_object* v_hasLargeElim_6320_ = _args[15];
lean_object* v_as_6321_ = _args[16];
lean_object* v_as_x27_6322_ = _args[17];
lean_object* v_b_6323_ = _args[18];
lean_object* v_a_6324_ = _args[19];
lean_object* v___y_6325_ = _args[20];
lean_object* v___y_6326_ = _args[21];
lean_object* v___y_6327_ = _args[22];
_start:
{
uint8_t v___x_180854__boxed_6328_; uint8_t v_isRec_boxed_6329_; uint8_t v_isUnsafe_boxed_6330_; uint8_t v_isImpredicative_boxed_6331_; uint8_t v_isK_boxed_6332_; uint8_t v_hasProjections_boxed_6333_; uint8_t v_hasEta_boxed_6334_; uint8_t v_hasLargeElim_boxed_6335_; lean_object* v_res_6336_; 
v___x_180854__boxed_6328_ = lean_unbox(v___x_6305_);
v_isRec_boxed_6329_ = lean_unbox(v_isRec_6314_);
v_isUnsafe_boxed_6330_ = lean_unbox(v_isUnsafe_6315_);
v_isImpredicative_boxed_6331_ = lean_unbox(v_isImpredicative_6316_);
v_isK_boxed_6332_ = lean_unbox(v_isK_6317_);
v_hasProjections_boxed_6333_ = lean_unbox(v_hasProjections_6318_);
v_hasEta_boxed_6334_ = lean_unbox(v_hasEta_6319_);
v_hasLargeElim_boxed_6335_ = lean_unbox(v_hasLargeElim_6320_);
v_res_6336_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat(v___x_180854__boxed_6328_, v_name_6306_, v_levelParams_6307_, v_type_6308_, v_numParams_6309_, v_numIndices_6310_, v_all_6311_, v_ctors_6312_, v_numNested_6313_, v_isRec_boxed_6329_, v_isUnsafe_boxed_6330_, v_isImpredicative_boxed_6331_, v_isK_boxed_6332_, v_hasProjections_boxed_6333_, v_hasEta_boxed_6334_, v_hasLargeElim_boxed_6335_, v_as_6321_, v_as_x27_6322_, v_b_6323_, v_a_6324_, v___y_6325_, v___y_6326_);
lean_dec_ref(v___y_6325_);
lean_dec(v_as_x27_6322_);
lean_dec(v_as_6321_);
lean_dec(v_numNested_6313_);
lean_dec(v_ctors_6312_);
lean_dec(v_all_6311_);
lean_dec(v_numIndices_6310_);
lean_dec(v_numParams_6309_);
lean_dec_ref(v_type_6308_);
lean_dec(v_levelParams_6307_);
lean_dec(v_name_6306_);
return v_res_6336_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(uint8_t v___x_6337_, lean_object* v_val_6338_, lean_object* v_as_6339_, lean_object* v_as_x27_6340_, lean_object* v_b_6341_, lean_object* v_a_6342_, lean_object* v___y_6343_, lean_object* v___y_6344_){
_start:
{
lean_object* v___f_6346_; lean_object* v___f_6347_; lean_object* v___f_6348_; lean_object* v___f_6349_; lean_object* v___f_6350_; lean_object* v___f_6351_; uint8_t v___f_6352_; uint8_t v___f_6353_; uint8_t v___f_6354_; uint8_t v___f_6355_; uint8_t v___f_6356_; uint8_t v___f_6357_; uint8_t v___f_6358_; lean_object* v___f_6359_; lean_object* v___f_6360_; lean_object* v___f_6361_; lean_object* v___x_6362_; 
v___f_6346_ = lean_ctor_get(v_val_6338_, 0);
v___f_6347_ = lean_ctor_get(v_val_6338_, 1);
v___f_6348_ = lean_ctor_get(v_val_6338_, 2);
v___f_6349_ = lean_ctor_get(v_val_6338_, 3);
v___f_6350_ = lean_ctor_get(v_val_6338_, 4);
v___f_6351_ = lean_ctor_get(v_val_6338_, 5);
v___f_6352_ = lean_ctor_get_uint8(v_val_6338_, sizeof(void*)*6);
v___f_6353_ = lean_ctor_get_uint8(v_val_6338_, sizeof(void*)*6 + 1);
v___f_6354_ = lean_ctor_get_uint8(v_val_6338_, sizeof(void*)*6 + 2);
v___f_6355_ = lean_ctor_get_uint8(v_val_6338_, sizeof(void*)*6 + 3);
v___f_6356_ = lean_ctor_get_uint8(v_val_6338_, sizeof(void*)*6 + 4);
v___f_6357_ = lean_ctor_get_uint8(v_val_6338_, sizeof(void*)*6 + 5);
v___f_6358_ = lean_ctor_get_uint8(v_val_6338_, sizeof(void*)*6 + 6);
v___f_6359_ = lean_ctor_get(v___f_6346_, 0);
v___f_6360_ = lean_ctor_get(v___f_6346_, 1);
v___f_6361_ = lean_ctor_get(v___f_6346_, 2);
v___x_6362_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___flat___redArg(v___x_6337_, v___f_6359_, v___f_6360_, v___f_6361_, v___f_6347_, v___f_6348_, v___f_6349_, v___f_6350_, v___f_6351_, v___f_6352_, v___f_6353_, v___f_6354_, v___f_6355_, v___f_6356_, v___f_6357_, v___f_6358_, v_as_6339_, v_as_x27_6340_, v_b_6341_, v___y_6343_, v___y_6344_);
return v___x_6362_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object* v___x_6363_, lean_object* v_val_6364_, lean_object* v_as_6365_, lean_object* v_as_x27_6366_, lean_object* v_b_6367_, lean_object* v_a_6368_, lean_object* v___y_6369_, lean_object* v___y_6370_, lean_object* v___y_6371_){
_start:
{
uint8_t v___x_180871__boxed_6372_; lean_object* v_res_6373_; 
v___x_180871__boxed_6372_ = lean_unbox(v___x_6363_);
v_res_6373_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(v___x_180871__boxed_6372_, v_val_6364_, v_as_6365_, v_as_x27_6366_, v_b_6367_, v_a_6368_, v___y_6369_, v___y_6370_);
lean_dec_ref(v___y_6369_);
lean_dec(v_as_x27_6366_);
lean_dec(v_as_6365_);
lean_dec_ref(v_val_6364_);
return v_res_6373_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13(lean_object* v_as_6374_, lean_object* v_as_x27_6375_, lean_object* v_b_6376_, lean_object* v_a_6377_, lean_object* v___y_6378_, lean_object* v___y_6379_){
_start:
{
lean_object* v___x_6381_; 
v___x_6381_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(v_as_x27_6375_, v_b_6376_, v___y_6378_, v___y_6379_);
return v___x_6381_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object* v_as_6382_, lean_object* v_as_x27_6383_, lean_object* v_b_6384_, lean_object* v_a_6385_, lean_object* v___y_6386_, lean_object* v___y_6387_, lean_object* v___y_6388_){
_start:
{
lean_object* v_res_6389_; 
v_res_6389_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13(v_as_6382_, v_as_x27_6383_, v_b_6384_, v_a_6385_, v___y_6386_, v___y_6387_);
lean_dec_ref(v___y_6386_);
lean_dec(v_as_x27_6383_);
lean_dec(v_as_6382_);
return v_res_6389_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22(lean_object* v_as_6390_, lean_object* v_as_x27_6391_, lean_object* v_b_6392_, lean_object* v_a_6393_, lean_object* v___y_6394_, lean_object* v___y_6395_){
_start:
{
lean_object* v___x_6397_; 
v___x_6397_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(v_as_x27_6391_, v_b_6392_, v___y_6394_, v___y_6395_);
return v___x_6397_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___boxed(lean_object* v_as_6398_, lean_object* v_as_x27_6399_, lean_object* v_b_6400_, lean_object* v_a_6401_, lean_object* v___y_6402_, lean_object* v___y_6403_, lean_object* v___y_6404_){
_start:
{
lean_object* v_res_6405_; 
v_res_6405_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22(v_as_6398_, v_as_x27_6399_, v_b_6400_, v_a_6401_, v___y_6402_, v___y_6403_);
lean_dec_ref(v___y_6402_);
lean_dec(v_as_x27_6399_);
lean_dec(v_as_6398_);
return v_res_6405_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1(void){
_start:
{
lean_object* v___x_6407_; lean_object* v___x_6408_; 
v___x_6407_ = l_Lean_versionString;
v___x_6408_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_6408_, 0, v___x_6407_);
return v___x_6408_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2(void){
_start:
{
lean_object* v___x_6409_; lean_object* v___x_6410_; lean_object* v___x_6411_; 
v___x_6409_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1);
v___x_6410_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0));
v___x_6411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6411_, 0, v___x_6410_);
lean_ctor_set(v___x_6411_, 1, v___x_6409_);
return v___x_6411_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4(void){
_start:
{
lean_object* v___x_6413_; lean_object* v___x_6414_; 
v___x_6413_ = l_Lean_githash;
v___x_6414_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_6414_, 0, v___x_6413_);
return v___x_6414_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5(void){
_start:
{
lean_object* v___x_6415_; lean_object* v___x_6416_; lean_object* v___x_6417_; 
v___x_6415_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4);
v___x_6416_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3));
v___x_6417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6417_, 0, v___x_6416_);
lean_ctor_set(v___x_6417_, 1, v___x_6415_);
return v___x_6417_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6(void){
_start:
{
lean_object* v___x_6418_; lean_object* v___x_6419_; lean_object* v___x_6420_; 
v___x_6418_ = lean_box(0);
v___x_6419_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5);
v___x_6420_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6420_, 0, v___x_6419_);
lean_ctor_set(v___x_6420_, 1, v___x_6418_);
return v___x_6420_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7(void){
_start:
{
lean_object* v___x_6421_; lean_object* v___x_6422_; lean_object* v___x_6423_; 
v___x_6421_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6);
v___x_6422_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2);
v___x_6423_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6423_, 0, v___x_6422_);
lean_ctor_set(v___x_6423_, 1, v___x_6421_);
return v___x_6423_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8(void){
_start:
{
lean_object* v___x_6424_; lean_object* v_leanMeta_6425_; 
v___x_6424_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7);
v_leanMeta_6425_ = l_Lean_Json_mkObj(v___x_6424_);
return v_leanMeta_6425_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17(void){
_start:
{
lean_object* v___x_6444_; lean_object* v_exporterMeta_6445_; 
v___x_6444_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16));
v_exporterMeta_6445_ = l_Lean_Json_mkObj(v___x_6444_);
return v_exporterMeta_6445_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18(void){
_start:
{
lean_object* v___x_6446_; lean_object* v_formatMeta_6447_; 
v___x_6446_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15));
v_formatMeta_6447_ = l_Lean_Json_mkObj(v___x_6446_);
return v_formatMeta_6447_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21(void){
_start:
{
lean_object* v_exporterMeta_6450_; lean_object* v___x_6451_; lean_object* v___x_6452_; 
v_exporterMeta_6450_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17);
v___x_6451_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20));
v___x_6452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6452_, 0, v___x_6451_);
lean_ctor_set(v___x_6452_, 1, v_exporterMeta_6450_);
return v___x_6452_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23(void){
_start:
{
lean_object* v_leanMeta_6454_; lean_object* v___x_6455_; lean_object* v___x_6456_; 
v_leanMeta_6454_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8);
v___x_6455_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22));
v___x_6456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6456_, 0, v___x_6455_);
lean_ctor_set(v___x_6456_, 1, v_leanMeta_6454_);
return v___x_6456_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25(void){
_start:
{
lean_object* v_formatMeta_6458_; lean_object* v___x_6459_; lean_object* v___x_6460_; 
v_formatMeta_6458_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18);
v___x_6459_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24));
v___x_6460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6460_, 0, v___x_6459_);
lean_ctor_set(v___x_6460_, 1, v_formatMeta_6458_);
return v___x_6460_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26(void){
_start:
{
lean_object* v___x_6461_; lean_object* v___x_6462_; lean_object* v___x_6463_; 
v___x_6461_ = lean_box(0);
v___x_6462_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25);
v___x_6463_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6463_, 0, v___x_6462_);
lean_ctor_set(v___x_6463_, 1, v___x_6461_);
return v___x_6463_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27(void){
_start:
{
lean_object* v___x_6464_; lean_object* v___x_6465_; lean_object* v___x_6466_; 
v___x_6464_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26);
v___x_6465_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23);
v___x_6466_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6466_, 0, v___x_6465_);
lean_ctor_set(v___x_6466_, 1, v___x_6464_);
return v___x_6466_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28(void){
_start:
{
lean_object* v___x_6467_; lean_object* v___x_6468_; lean_object* v___x_6469_; 
v___x_6467_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27);
v___x_6468_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21);
v___x_6469_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6469_, 0, v___x_6468_);
lean_ctor_set(v___x_6469_, 1, v___x_6467_);
return v___x_6469_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29(void){
_start:
{
lean_object* v___x_6470_; lean_object* v___x_6471_; 
v___x_6470_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28);
v___x_6471_ = l_Lean_Json_mkObj(v___x_6470_);
return v___x_6471_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30(void){
_start:
{
lean_object* v___x_6472_; lean_object* v___x_6473_; lean_object* v___x_6474_; 
v___x_6472_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29);
v___x_6473_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19));
v___x_6474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6474_, 0, v___x_6473_);
lean_ctor_set(v___x_6474_, 1, v___x_6472_);
return v___x_6474_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31(void){
_start:
{
lean_object* v___x_6475_; lean_object* v___x_6476_; lean_object* v___x_6477_; 
v___x_6475_ = lean_box(0);
v___x_6476_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30);
v___x_6477_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6477_, 0, v___x_6476_);
lean_ctor_set(v___x_6477_, 1, v___x_6475_);
return v___x_6477_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32(void){
_start:
{
lean_object* v___x_6478_; lean_object* v___x_6479_; 
v___x_6478_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31);
v___x_6479_ = l_Lean_Json_mkObj(v___x_6478_);
return v___x_6479_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata(void){
_start:
{
lean_object* v___x_6480_; 
v___x_6480_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32);
return v___x_6480_;
}
}
static lean_object* _init_l_LeanExport_dumpMetadata___redArg___closed__0(void){
_start:
{
lean_object* v___x_6481_; lean_object* v___x_6482_; 
v___x_6481_ = l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
v___x_6482_ = l_Lean_Json_compress(v___x_6481_);
return v___x_6482_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg(lean_object* v_a_6483_){
_start:
{
lean_object* v___x_6485_; lean_object* v___x_6486_; 
v___x_6485_ = lean_obj_once(&l_LeanExport_dumpMetadata___redArg___closed__0, &l_LeanExport_dumpMetadata___redArg___closed__0_once, _init_l_LeanExport_dumpMetadata___redArg___closed__0);
v___x_6486_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_6485_);
if (lean_obj_tag(v___x_6486_) == 0)
{
lean_object* v_a_6487_; lean_object* v___x_6489_; uint8_t v_isShared_6490_; uint8_t v_isSharedCheck_6495_; 
v_a_6487_ = lean_ctor_get(v___x_6486_, 0);
v_isSharedCheck_6495_ = !lean_is_exclusive(v___x_6486_);
if (v_isSharedCheck_6495_ == 0)
{
v___x_6489_ = v___x_6486_;
v_isShared_6490_ = v_isSharedCheck_6495_;
goto v_resetjp_6488_;
}
else
{
lean_inc(v_a_6487_);
lean_dec(v___x_6486_);
v___x_6489_ = lean_box(0);
v_isShared_6490_ = v_isSharedCheck_6495_;
goto v_resetjp_6488_;
}
v_resetjp_6488_:
{
lean_object* v___x_6491_; lean_object* v___x_6493_; 
v___x_6491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6491_, 0, v_a_6487_);
lean_ctor_set(v___x_6491_, 1, v_a_6483_);
if (v_isShared_6490_ == 0)
{
lean_ctor_set(v___x_6489_, 0, v___x_6491_);
v___x_6493_ = v___x_6489_;
goto v_reusejp_6492_;
}
else
{
lean_object* v_reuseFailAlloc_6494_; 
v_reuseFailAlloc_6494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6494_, 0, v___x_6491_);
v___x_6493_ = v_reuseFailAlloc_6494_;
goto v_reusejp_6492_;
}
v_reusejp_6492_:
{
return v___x_6493_;
}
}
}
else
{
lean_object* v_a_6496_; lean_object* v___x_6498_; uint8_t v_isShared_6499_; uint8_t v_isSharedCheck_6503_; 
lean_dec_ref(v_a_6483_);
v_a_6496_ = lean_ctor_get(v___x_6486_, 0);
v_isSharedCheck_6503_ = !lean_is_exclusive(v___x_6486_);
if (v_isSharedCheck_6503_ == 0)
{
v___x_6498_ = v___x_6486_;
v_isShared_6499_ = v_isSharedCheck_6503_;
goto v_resetjp_6497_;
}
else
{
lean_inc(v_a_6496_);
lean_dec(v___x_6486_);
v___x_6498_ = lean_box(0);
v_isShared_6499_ = v_isSharedCheck_6503_;
goto v_resetjp_6497_;
}
v_resetjp_6497_:
{
lean_object* v___x_6501_; 
if (v_isShared_6499_ == 0)
{
v___x_6501_ = v___x_6498_;
goto v_reusejp_6500_;
}
else
{
lean_object* v_reuseFailAlloc_6502_; 
v_reuseFailAlloc_6502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6502_, 0, v_a_6496_);
v___x_6501_ = v_reuseFailAlloc_6502_;
goto v_reusejp_6500_;
}
v_reusejp_6500_:
{
return v___x_6501_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg___boxed(lean_object* v_a_6504_, lean_object* v_a_6505_){
_start:
{
lean_object* v_res_6506_; 
v_res_6506_ = l_LeanExport_dumpMetadata___redArg(v_a_6504_);
return v_res_6506_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object* v_a_6507_, lean_object* v_a_6508_){
_start:
{
lean_object* v___x_6510_; 
v___x_6510_ = l_LeanExport_dumpMetadata___redArg(v_a_6508_);
return v___x_6510_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object* v_a_6511_, lean_object* v_a_6512_, lean_object* v_a_6513_){
_start:
{
lean_object* v_res_6514_; 
v_res_6514_ = l_LeanExport_dumpMetadata(v_a_6511_, v_a_6512_);
lean_dec_ref(v_a_6511_);
return v_res_6514_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object* v_as_x27_6515_, lean_object* v_b_6516_, lean_object* v___y_6517_, lean_object* v___y_6518_){
_start:
{
if (lean_obj_tag(v_as_x27_6515_) == 0)
{
lean_object* v___x_6520_; lean_object* v___x_6521_; 
v___x_6520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6520_, 0, v_b_6516_);
lean_ctor_set(v___x_6520_, 1, v___y_6518_);
v___x_6521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6521_, 0, v___x_6520_);
return v___x_6521_;
}
else
{
lean_object* v_head_6522_; lean_object* v_tail_6523_; lean_object* v_visitedNames_6524_; lean_object* v_visitedLevels_6525_; lean_object* v_visitedExprs_6526_; lean_object* v_visitedConstants_6527_; uint8_t v_exportMData_6528_; uint8_t v_exportUnsafe_6529_; uint8_t v_ignoreMissing_6530_; lean_object* v_recursorMap_6531_; lean_object* v___x_6533_; uint8_t v_isShared_6534_; uint8_t v_isSharedCheck_6544_; 
v_head_6522_ = lean_ctor_get(v_as_x27_6515_, 0);
v_tail_6523_ = lean_ctor_get(v_as_x27_6515_, 1);
v_visitedNames_6524_ = lean_ctor_get(v___y_6518_, 0);
v_visitedLevels_6525_ = lean_ctor_get(v___y_6518_, 1);
v_visitedExprs_6526_ = lean_ctor_get(v___y_6518_, 2);
v_visitedConstants_6527_ = lean_ctor_get(v___y_6518_, 3);
v_exportMData_6528_ = lean_ctor_get_uint8(v___y_6518_, sizeof(void*)*6);
v_exportUnsafe_6529_ = lean_ctor_get_uint8(v___y_6518_, sizeof(void*)*6 + 1);
v_ignoreMissing_6530_ = lean_ctor_get_uint8(v___y_6518_, sizeof(void*)*6 + 2);
v_recursorMap_6531_ = lean_ctor_get(v___y_6518_, 5);
v_isSharedCheck_6544_ = !lean_is_exclusive(v___y_6518_);
if (v_isSharedCheck_6544_ == 0)
{
lean_object* v_unused_6545_; 
v_unused_6545_ = lean_ctor_get(v___y_6518_, 4);
lean_dec(v_unused_6545_);
v___x_6533_ = v___y_6518_;
v_isShared_6534_ = v_isSharedCheck_6544_;
goto v_resetjp_6532_;
}
else
{
lean_inc(v_recursorMap_6531_);
lean_inc(v_visitedConstants_6527_);
lean_inc(v_visitedExprs_6526_);
lean_inc(v_visitedLevels_6525_);
lean_inc(v_visitedNames_6524_);
lean_dec(v___y_6518_);
v___x_6533_ = lean_box(0);
v_isShared_6534_ = v_isSharedCheck_6544_;
goto v_resetjp_6532_;
}
v_resetjp_6532_:
{
lean_object* v___x_6535_; lean_object* v___x_6536_; lean_object* v___x_6538_; 
v___x_6535_ = lean_box(0);
v___x_6536_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_6534_ == 0)
{
lean_ctor_set(v___x_6533_, 4, v___x_6536_);
v___x_6538_ = v___x_6533_;
goto v_reusejp_6537_;
}
else
{
lean_object* v_reuseFailAlloc_6543_; 
v_reuseFailAlloc_6543_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_6543_, 0, v_visitedNames_6524_);
lean_ctor_set(v_reuseFailAlloc_6543_, 1, v_visitedLevels_6525_);
lean_ctor_set(v_reuseFailAlloc_6543_, 2, v_visitedExprs_6526_);
lean_ctor_set(v_reuseFailAlloc_6543_, 3, v_visitedConstants_6527_);
lean_ctor_set(v_reuseFailAlloc_6543_, 4, v___x_6536_);
lean_ctor_set(v_reuseFailAlloc_6543_, 5, v_recursorMap_6531_);
lean_ctor_set_uint8(v_reuseFailAlloc_6543_, sizeof(void*)*6, v_exportMData_6528_);
lean_ctor_set_uint8(v_reuseFailAlloc_6543_, sizeof(void*)*6 + 1, v_exportUnsafe_6529_);
lean_ctor_set_uint8(v_reuseFailAlloc_6543_, sizeof(void*)*6 + 2, v_ignoreMissing_6530_);
v___x_6538_ = v_reuseFailAlloc_6543_;
goto v_reusejp_6537_;
}
v_reusejp_6537_:
{
lean_object* v___x_6539_; 
lean_inc(v_head_6522_);
v___x_6539_ = l_LeanExport_dumpConstant(v_head_6522_, v___y_6517_, v___x_6538_);
if (lean_obj_tag(v___x_6539_) == 0)
{
lean_object* v_a_6540_; lean_object* v_snd_6541_; 
v_a_6540_ = lean_ctor_get(v___x_6539_, 0);
lean_inc(v_a_6540_);
lean_dec_ref_known(v___x_6539_, 1);
v_snd_6541_ = lean_ctor_get(v_a_6540_, 1);
lean_inc(v_snd_6541_);
lean_dec(v_a_6540_);
v_as_x27_6515_ = v_tail_6523_;
v_b_6516_ = v___x_6535_;
v___y_6518_ = v_snd_6541_;
goto _start;
}
else
{
return v___x_6539_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object* v_as_x27_6546_, lean_object* v_b_6547_, lean_object* v___y_6548_, lean_object* v___y_6549_, lean_object* v___y_6550_){
_start:
{
lean_object* v_res_6551_; 
v_res_6551_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_6546_, v_b_6547_, v___y_6548_, v___y_6549_);
lean_dec_ref(v___y_6548_);
lean_dec(v_as_x27_6546_);
return v_res_6551_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object* v_env_6552_, lean_object* v_cliOptions_6553_, lean_object* v___y_6554_, lean_object* v___y_6555_, lean_object* v___y_6556_){
_start:
{
lean_object* v___x_6558_; 
v___x_6558_ = l_LeanExport_initState(v_env_6552_, v_cliOptions_6553_, v___y_6555_, v___y_6556_);
if (lean_obj_tag(v___x_6558_) == 0)
{
lean_object* v_a_6559_; lean_object* v_snd_6560_; lean_object* v___x_6561_; 
v_a_6559_ = lean_ctor_get(v___x_6558_, 0);
lean_inc(v_a_6559_);
lean_dec_ref_known(v___x_6558_, 1);
v_snd_6560_ = lean_ctor_get(v_a_6559_, 1);
lean_inc(v_snd_6560_);
lean_dec(v_a_6559_);
v___x_6561_ = l_LeanExport_dumpMetadata___redArg(v_snd_6560_);
if (lean_obj_tag(v___x_6561_) == 0)
{
lean_object* v_a_6562_; lean_object* v_snd_6563_; lean_object* v___x_6564_; lean_object* v___x_6565_; 
v_a_6562_ = lean_ctor_get(v___x_6561_, 0);
lean_inc(v_a_6562_);
lean_dec_ref_known(v___x_6561_, 1);
v_snd_6563_ = lean_ctor_get(v_a_6562_, 1);
lean_inc(v_snd_6563_);
lean_dec(v_a_6562_);
v___x_6564_ = lean_box(0);
v___x_6565_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v___y_6554_, v___x_6564_, v___y_6555_, v_snd_6563_);
if (lean_obj_tag(v___x_6565_) == 0)
{
lean_object* v_a_6566_; lean_object* v___x_6568_; uint8_t v_isShared_6569_; uint8_t v_isSharedCheck_6582_; 
v_a_6566_ = lean_ctor_get(v___x_6565_, 0);
v_isSharedCheck_6582_ = !lean_is_exclusive(v___x_6565_);
if (v_isSharedCheck_6582_ == 0)
{
v___x_6568_ = v___x_6565_;
v_isShared_6569_ = v_isSharedCheck_6582_;
goto v_resetjp_6567_;
}
else
{
lean_inc(v_a_6566_);
lean_dec(v___x_6565_);
v___x_6568_ = lean_box(0);
v_isShared_6569_ = v_isSharedCheck_6582_;
goto v_resetjp_6567_;
}
v_resetjp_6567_:
{
lean_object* v_snd_6570_; lean_object* v___x_6572_; uint8_t v_isShared_6573_; uint8_t v_isSharedCheck_6580_; 
v_snd_6570_ = lean_ctor_get(v_a_6566_, 1);
v_isSharedCheck_6580_ = !lean_is_exclusive(v_a_6566_);
if (v_isSharedCheck_6580_ == 0)
{
lean_object* v_unused_6581_; 
v_unused_6581_ = lean_ctor_get(v_a_6566_, 0);
lean_dec(v_unused_6581_);
v___x_6572_ = v_a_6566_;
v_isShared_6573_ = v_isSharedCheck_6580_;
goto v_resetjp_6571_;
}
else
{
lean_inc(v_snd_6570_);
lean_dec(v_a_6566_);
v___x_6572_ = lean_box(0);
v_isShared_6573_ = v_isSharedCheck_6580_;
goto v_resetjp_6571_;
}
v_resetjp_6571_:
{
lean_object* v___x_6575_; 
if (v_isShared_6573_ == 0)
{
lean_ctor_set(v___x_6572_, 0, v___x_6564_);
v___x_6575_ = v___x_6572_;
goto v_reusejp_6574_;
}
else
{
lean_object* v_reuseFailAlloc_6579_; 
v_reuseFailAlloc_6579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6579_, 0, v___x_6564_);
lean_ctor_set(v_reuseFailAlloc_6579_, 1, v_snd_6570_);
v___x_6575_ = v_reuseFailAlloc_6579_;
goto v_reusejp_6574_;
}
v_reusejp_6574_:
{
lean_object* v___x_6577_; 
if (v_isShared_6569_ == 0)
{
lean_ctor_set(v___x_6568_, 0, v___x_6575_);
v___x_6577_ = v___x_6568_;
goto v_reusejp_6576_;
}
else
{
lean_object* v_reuseFailAlloc_6578_; 
v_reuseFailAlloc_6578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6578_, 0, v___x_6575_);
v___x_6577_ = v_reuseFailAlloc_6578_;
goto v_reusejp_6576_;
}
v_reusejp_6576_:
{
return v___x_6577_;
}
}
}
}
}
else
{
return v___x_6565_;
}
}
else
{
return v___x_6561_;
}
}
else
{
return v___x_6558_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object* v_env_6583_, lean_object* v_cliOptions_6584_, lean_object* v___y_6585_, lean_object* v___y_6586_, lean_object* v___y_6587_, lean_object* v___y_6588_){
_start:
{
lean_object* v_res_6589_; 
v_res_6589_ = l_LeanExport_dumpEnv___lam__0(v_env_6583_, v_cliOptions_6584_, v___y_6585_, v___y_6586_, v___y_6587_);
lean_dec_ref(v___y_6586_);
lean_dec(v___y_6585_);
lean_dec(v_cliOptions_6584_);
return v_res_6589_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(lean_object* v_a_6590_, lean_object* v_a_6591_){
_start:
{
if (lean_obj_tag(v_a_6590_) == 0)
{
lean_object* v___x_6592_; 
v___x_6592_ = l_List_reverse___redArg(v_a_6591_);
return v___x_6592_;
}
else
{
lean_object* v_head_6593_; lean_object* v_tail_6594_; lean_object* v___x_6596_; uint8_t v_isShared_6597_; uint8_t v_isSharedCheck_6604_; 
v_head_6593_ = lean_ctor_get(v_a_6590_, 0);
v_tail_6594_ = lean_ctor_get(v_a_6590_, 1);
v_isSharedCheck_6604_ = !lean_is_exclusive(v_a_6590_);
if (v_isSharedCheck_6604_ == 0)
{
v___x_6596_ = v_a_6590_;
v_isShared_6597_ = v_isSharedCheck_6604_;
goto v_resetjp_6595_;
}
else
{
lean_inc(v_tail_6594_);
lean_inc(v_head_6593_);
lean_dec(v_a_6590_);
v___x_6596_ = lean_box(0);
v_isShared_6597_ = v_isSharedCheck_6604_;
goto v_resetjp_6595_;
}
v_resetjp_6595_:
{
uint8_t v___x_6598_; 
v___x_6598_ = l_Lean_Name_isInternal(v_head_6593_);
if (v___x_6598_ == 0)
{
lean_object* v___x_6600_; 
if (v_isShared_6597_ == 0)
{
lean_ctor_set(v___x_6596_, 1, v_a_6591_);
v___x_6600_ = v___x_6596_;
goto v_reusejp_6599_;
}
else
{
lean_object* v_reuseFailAlloc_6602_; 
v_reuseFailAlloc_6602_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6602_, 0, v_head_6593_);
lean_ctor_set(v_reuseFailAlloc_6602_, 1, v_a_6591_);
v___x_6600_ = v_reuseFailAlloc_6602_;
goto v_reusejp_6599_;
}
v_reusejp_6599_:
{
v_a_6590_ = v_tail_6594_;
v_a_6591_ = v___x_6600_;
goto _start;
}
}
else
{
lean_del_object(v___x_6596_);
lean_dec(v_head_6593_);
v_a_6590_ = v_tail_6594_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object* v_a_6605_, lean_object* v_a_6606_){
_start:
{
if (lean_obj_tag(v_a_6605_) == 0)
{
lean_object* v___x_6607_; 
v___x_6607_ = l_List_reverse___redArg(v_a_6606_);
return v___x_6607_;
}
else
{
lean_object* v_head_6608_; lean_object* v_tail_6609_; lean_object* v___x_6611_; uint8_t v_isShared_6612_; uint8_t v_isSharedCheck_6618_; 
v_head_6608_ = lean_ctor_get(v_a_6605_, 0);
v_tail_6609_ = lean_ctor_get(v_a_6605_, 1);
v_isSharedCheck_6618_ = !lean_is_exclusive(v_a_6605_);
if (v_isSharedCheck_6618_ == 0)
{
v___x_6611_ = v_a_6605_;
v_isShared_6612_ = v_isSharedCheck_6618_;
goto v_resetjp_6610_;
}
else
{
lean_inc(v_tail_6609_);
lean_inc(v_head_6608_);
lean_dec(v_a_6605_);
v___x_6611_ = lean_box(0);
v_isShared_6612_ = v_isSharedCheck_6618_;
goto v_resetjp_6610_;
}
v_resetjp_6610_:
{
lean_object* v_fst_6613_; lean_object* v___x_6615_; 
v_fst_6613_ = lean_ctor_get(v_head_6608_, 0);
lean_inc(v_fst_6613_);
lean_dec(v_head_6608_);
if (v_isShared_6612_ == 0)
{
lean_ctor_set(v___x_6611_, 1, v_a_6606_);
lean_ctor_set(v___x_6611_, 0, v_fst_6613_);
v___x_6615_ = v___x_6611_;
goto v_reusejp_6614_;
}
else
{
lean_object* v_reuseFailAlloc_6617_; 
v_reuseFailAlloc_6617_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6617_, 0, v_fst_6613_);
lean_ctor_set(v_reuseFailAlloc_6617_, 1, v_a_6606_);
v___x_6615_ = v_reuseFailAlloc_6617_;
goto v_reusejp_6614_;
}
v_reusejp_6614_:
{
v_a_6605_ = v_tail_6609_;
v_a_6606_ = v___x_6615_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object* v_env_6619_, lean_object* v_constants_x3f_6620_, lean_object* v_cliOptions_6621_){
_start:
{
lean_object* v___y_6624_; 
if (lean_obj_tag(v_constants_x3f_6620_) == 0)
{
lean_object* v___x_6627_; lean_object* v___x_6628_; lean_object* v___x_6629_; lean_object* v___x_6630_; lean_object* v___x_6631_; 
lean_inc_ref(v_env_6619_);
v___x_6627_ = l_Lean_Environment_constants(v_env_6619_);
v___x_6628_ = l_Lean_ConstMap_toList(v___x_6627_);
v___x_6629_ = lean_box(0);
v___x_6630_ = l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(v___x_6628_, v___x_6629_);
v___x_6631_ = l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(v___x_6630_, v___x_6629_);
v___y_6624_ = v___x_6631_;
goto v___jp_6623_;
}
else
{
lean_object* v_val_6632_; 
v_val_6632_ = lean_ctor_get(v_constants_x3f_6620_, 0);
lean_inc(v_val_6632_);
lean_dec_ref_known(v_constants_x3f_6620_, 1);
v___y_6624_ = v_val_6632_;
goto v___jp_6623_;
}
v___jp_6623_:
{
lean_object* v___f_6625_; lean_object* v___x_6626_; 
lean_inc_ref(v_env_6619_);
v___f_6625_ = lean_alloc_closure((void*)(l_LeanExport_dumpEnv___lam__0___boxed), 6, 3);
lean_closure_set(v___f_6625_, 0, v_env_6619_);
lean_closure_set(v___f_6625_, 1, v_cliOptions_6621_);
lean_closure_set(v___f_6625_, 2, v___y_6624_);
v___x_6626_ = l_LeanExport_M_run___redArg(v_env_6619_, v___f_6625_);
return v___x_6626_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object* v_env_6633_, lean_object* v_constants_x3f_6634_, lean_object* v_cliOptions_6635_, lean_object* v_a_6636_){
_start:
{
lean_object* v_res_6637_; 
v_res_6637_ = l_LeanExport_dumpEnv(v_env_6633_, v_constants_x3f_6634_, v_cliOptions_6635_);
return v_res_6637_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object* v_as_6638_, lean_object* v_as_x27_6639_, lean_object* v_b_6640_, lean_object* v_a_6641_, lean_object* v___y_6642_, lean_object* v___y_6643_){
_start:
{
lean_object* v___x_6645_; 
v___x_6645_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_6639_, v_b_6640_, v___y_6642_, v___y_6643_);
return v___x_6645_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object* v_as_6646_, lean_object* v_as_x27_6647_, lean_object* v_b_6648_, lean_object* v_a_6649_, lean_object* v___y_6650_, lean_object* v___y_6651_, lean_object* v___y_6652_){
_start:
{
lean_object* v_res_6653_; 
v_res_6653_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(v_as_6646_, v_as_x27_6647_, v_b_6648_, v_a_6649_, v___y_6650_, v___y_6651_);
lean_dec_ref(v___y_6650_);
lean_dec(v_as_x27_6647_);
lean_dec(v_as_6646_);
return v_res_6653_;
}
}
lean_object* runtime_initialize_Lean(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_LeanExport_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_LeanExport_Basic_0__LeanExport_exportMetadata = _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata();
lean_mark_persistent(l___private_LeanExport_Basic_0__LeanExport_exportMetadata);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_LeanExport_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_LeanExport_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_LeanExport_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_LeanExport_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_LeanExport_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
