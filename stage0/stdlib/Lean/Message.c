// Lean compiler output
// Module: Lean.Message
// Imports: public import Init.Data.Slice.Array public import Lean.Util.PPExt public import Lean.Util.Sorry import Init.Data.String.Search import Init.Data.Format.Macro import Init.Data.Iterators.Consumers.Collect import Init.Data.String.Length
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
typedef struct lean_struct_o_o_o_u8_u8_u8_o_o { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; uint8_t f4; uint8_t f5; lean_object* f6; lean_object* f7; } lean_struct_o_o_o_u8_u8_u8_o_o;
typedef struct lean_struct_o_o_o_usize_o { lean_object* f0; lean_object* f1; lean_object* f2; size_t f3; lean_object* f4; } lean_struct_o_o_o_usize_o;
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_formatRawGoal(lean_object*);
lean_object* l_Lean_ppGoal(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
double lean_float_of_nat(lean_object*);
uint8_t lean_float_beq(double, double);
double lean_float_sub(double, double);
lean_object* lean_float_to_string(double);
lean_object* l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(lean_object*, lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_typeNameImpl(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Function_comp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Syntax_copyHeadTailInfoFrom(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_formatStx(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ppTerm(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasSyntheticSorry(lean_object*);
lean_object* lean_expr_dbg_to_string(lean_object*);
lean_object* l_Lean_ppExprWithInfos(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lean_instFromJsonPosition_fromJson(lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* l_Lean_Json_getTag_x3f(lean_object*);
lean_object* l_Lean_Name_fromJson_x3f(lean_object*);
lean_object* l_Lean_LocalContext_findFromUserName_x3f(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
lean_object* l_Lean_Expr_fvar___override(lean_object*);
lean_object* l_Lean_PersistentArray_forM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Lean_instToJsonPosition_toJson(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Name_simpMacroScopes(lean_object*);
lean_object* l_Lean_ppConstNameWithInfos(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l_Lean_Option_toJson___redArg(lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedPosition_default;
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_balance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_expandInterpolatedStr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_ofKernelEnv(lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Level_format(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_ppLevel(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_PersistentArray_toList___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_List_getLast_x21___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Option_fromJson_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValAs_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getBool_x3f___boxed(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
static const lean_string_object l_Lean_mkErrorStringWithPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_mkErrorStringWithPos___closed__0 = (const lean_object*)&l_Lean_mkErrorStringWithPos___closed__0_value;
static const lean_string_object l_Lean_mkErrorStringWithPos___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_mkErrorStringWithPos___closed__1 = (const lean_object*)&l_Lean_mkErrorStringWithPos___closed__1_value;
static const lean_string_object l_Lean_mkErrorStringWithPos___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_mkErrorStringWithPos___closed__2 = (const lean_object*)&l_Lean_mkErrorStringWithPos___closed__2_value;
static const lean_string_object l_Lean_mkErrorStringWithPos___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_mkErrorStringWithPos___closed__3 = (const lean_object*)&l_Lean_mkErrorStringWithPos___closed__3_value;
static const lean_string_object l_Lean_mkErrorStringWithPos___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_mkErrorStringWithPos___closed__4 = (const lean_object*)&l_Lean_mkErrorStringWithPos___closed__4_value;
static const lean_string_object l_Lean_mkErrorStringWithPos___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lean_mkErrorStringWithPos___closed__5 = (const lean_object*)&l_Lean_mkErrorStringWithPos___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_mkErrorStringWithPos(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkErrorStringWithPos___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_information_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_information_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_information_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_information_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_warning_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_warning_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_warning_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_warning_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_error_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_error_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_error_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_error_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedMessageSeverity_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedMessageSeverity;
LEAN_EXPORT uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqMessageSeverity_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqMessageSeverity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqMessageSeverity_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqMessageSeverity___closed__0 = (const lean_object*)&l_Lean_instBEqMessageSeverity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqMessageSeverity = (const lean_object*)&l_Lean_instBEqMessageSeverity___closed__0_value;
static const lean_string_object l_Lean_instToJsonMessageSeverity_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "information"};
static const lean_object* l_Lean_instToJsonMessageSeverity_toJson___closed__0 = (const lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__0_value;
static const lean_ctor_object l_Lean_instToJsonMessageSeverity_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__0_value)}};
static const lean_object* l_Lean_instToJsonMessageSeverity_toJson___closed__1 = (const lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__1_value;
static const lean_string_object l_Lean_instToJsonMessageSeverity_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "warning"};
static const lean_object* l_Lean_instToJsonMessageSeverity_toJson___closed__2 = (const lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__2_value;
static const lean_ctor_object l_Lean_instToJsonMessageSeverity_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__2_value)}};
static const lean_object* l_Lean_instToJsonMessageSeverity_toJson___closed__3 = (const lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__3_value;
static const lean_string_object l_Lean_instToJsonMessageSeverity_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l_Lean_instToJsonMessageSeverity_toJson___closed__4 = (const lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__4_value;
static const lean_ctor_object l_Lean_instToJsonMessageSeverity_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__4_value)}};
static const lean_object* l_Lean_instToJsonMessageSeverity_toJson___closed__5 = (const lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonMessageSeverity_toJson(uint8_t);
LEAN_EXPORT lean_object* l_Lean_instToJsonMessageSeverity_toJson___boxed(lean_object*);
static const lean_closure_object l_Lean_instToJsonMessageSeverity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonMessageSeverity_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonMessageSeverity___closed__0 = (const lean_object*)&l_Lean_instToJsonMessageSeverity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonMessageSeverity = (const lean_object*)&l_Lean_instToJsonMessageSeverity___closed__0_value;
static const lean_string_object l_Lean_instFromJsonMessageSeverity_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "no inductive tag found"};
static const lean_object* l_Lean_instFromJsonMessageSeverity_fromJson___closed__0 = (const lean_object*)&l_Lean_instFromJsonMessageSeverity_fromJson___closed__0_value;
static const lean_ctor_object l_Lean_instFromJsonMessageSeverity_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instFromJsonMessageSeverity_fromJson___closed__0_value)}};
static const lean_object* l_Lean_instFromJsonMessageSeverity_fromJson___closed__1 = (const lean_object*)&l_Lean_instFromJsonMessageSeverity_fromJson___closed__1_value;
static const lean_string_object l_Lean_instFromJsonMessageSeverity_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "no inductive constructor matched"};
static const lean_object* l_Lean_instFromJsonMessageSeverity_fromJson___closed__2 = (const lean_object*)&l_Lean_instFromJsonMessageSeverity_fromJson___closed__2_value;
static const lean_ctor_object l_Lean_instFromJsonMessageSeverity_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instFromJsonMessageSeverity_fromJson___closed__2_value)}};
static const lean_object* l_Lean_instFromJsonMessageSeverity_fromJson___closed__3 = (const lean_object*)&l_Lean_instFromJsonMessageSeverity_fromJson___closed__3_value;
static const lean_ctor_object l_Lean_instFromJsonMessageSeverity_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instFromJsonMessageSeverity_fromJson___closed__4 = (const lean_object*)&l_Lean_instFromJsonMessageSeverity_fromJson___closed__4_value;
static const lean_ctor_object l_Lean_instFromJsonMessageSeverity_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_instFromJsonMessageSeverity_fromJson___closed__5 = (const lean_object*)&l_Lean_instFromJsonMessageSeverity_fromJson___closed__5_value;
static const lean_ctor_object l_Lean_instFromJsonMessageSeverity_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_instFromJsonMessageSeverity_fromJson___closed__6 = (const lean_object*)&l_Lean_instFromJsonMessageSeverity_fromJson___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_instFromJsonMessageSeverity_fromJson(lean_object*);
static const lean_closure_object l_Lean_instFromJsonMessageSeverity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonMessageSeverity_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonMessageSeverity___closed__0 = (const lean_object*)&l_Lean_instFromJsonMessageSeverity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instFromJsonMessageSeverity = (const lean_object*)&l_Lean_instFromJsonMessageSeverity___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_toString(uint8_t);
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_toString___boxed(lean_object*);
static const lean_closure_object l_Lean_instToStringMessageSeverity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageSeverity_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToStringMessageSeverity___closed__0 = (const lean_object*)&l_Lean_instToStringMessageSeverity___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToStringMessageSeverity = (const lean_object*)&l_Lean_instToStringMessageSeverity___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_success_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_success_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_success_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_success_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_failure_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_failure_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_failure_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_failure_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_error_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_error_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_error_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TraceResult_error_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedTraceResult_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedTraceResult;
LEAN_EXPORT uint8_t l_Lean_instBEqTraceResult_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqTraceResult_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqTraceResult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqTraceResult_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqTraceResult___closed__0 = (const lean_object*)&l_Lean_instBEqTraceResult___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqTraceResult = (const lean_object*)&l_Lean_instBEqTraceResult___closed__0_value;
static const lean_string_object l_Lean_instReprTraceResult_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.TraceResult.success"};
static const lean_object* l_Lean_instReprTraceResult_repr___closed__0 = (const lean_object*)&l_Lean_instReprTraceResult_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprTraceResult_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTraceResult_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprTraceResult_repr___closed__1 = (const lean_object*)&l_Lean_instReprTraceResult_repr___closed__1_value;
static lean_once_cell_t l_Lean_instReprTraceResult_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprTraceResult_repr___closed__2;
static lean_once_cell_t l_Lean_instReprTraceResult_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprTraceResult_repr___closed__3;
static const lean_string_object l_Lean_instReprTraceResult_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.TraceResult.failure"};
static const lean_object* l_Lean_instReprTraceResult_repr___closed__4 = (const lean_object*)&l_Lean_instReprTraceResult_repr___closed__4_value;
static const lean_ctor_object l_Lean_instReprTraceResult_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTraceResult_repr___closed__4_value)}};
static const lean_object* l_Lean_instReprTraceResult_repr___closed__5 = (const lean_object*)&l_Lean_instReprTraceResult_repr___closed__5_value;
static const lean_string_object l_Lean_instReprTraceResult_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.TraceResult.error"};
static const lean_object* l_Lean_instReprTraceResult_repr___closed__6 = (const lean_object*)&l_Lean_instReprTraceResult_repr___closed__6_value;
static const lean_ctor_object l_Lean_instReprTraceResult_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTraceResult_repr___closed__6_value)}};
static const lean_object* l_Lean_instReprTraceResult_repr___closed__7 = (const lean_object*)&l_Lean_instReprTraceResult_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_instReprTraceResult_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprTraceResult_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprTraceResult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprTraceResult_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprTraceResult___closed__0 = (const lean_object*)&l_Lean_instReprTraceResult___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprTraceResult = (const lean_object*)&l_Lean_instReprTraceResult___closed__0_value;
static const lean_string_object l_Lean_TraceResult_toEmoji___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 2, .m_data = "✅️"};
static const lean_object* l_Lean_TraceResult_toEmoji___closed__0 = (const lean_object*)&l_Lean_TraceResult_toEmoji___closed__0_value;
static const lean_string_object l_Lean_TraceResult_toEmoji___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 2, .m_data = "❌️"};
static const lean_object* l_Lean_TraceResult_toEmoji___closed__1 = (const lean_object*)&l_Lean_TraceResult_toEmoji___closed__1_value;
static const lean_string_object l_Lean_TraceResult_toEmoji___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 2, .m_data = "💥️"};
static const lean_object* l_Lean_TraceResult_toEmoji___closed__2 = (const lean_object*)&l_Lean_TraceResult_toEmoji___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_TraceResult_toEmoji(uint8_t);
LEAN_EXPORT lean_object* l_Lean_TraceResult_toEmoji___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofFormatWithInfos_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofFormatWithInfos_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofGoal_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofGoal_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofWidget_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofWidget_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_withContext_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_withContext_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_withNamingContext_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_withNamingContext_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_nest_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_nest_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_group_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_group_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_compose_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_compose_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_tagged_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_tagged_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_trace_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_trace_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLazy_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLazy_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofOriginatingSyntax_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofOriginatingSyntax_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_instInhabitedMessageData_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_instInhabitedMessageData_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedMessageData_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedMessageData_default = (const lean_object*)&l_Lean_instInhabitedMessageData_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedMessageData = (const lean_object*)&l_Lean_instInhabitedMessageData_default___closed__0_value;
static const lean_string_object l_Lean_instImpl___closed__0_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_instImpl___closed__0_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_ = (const lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value;
static const lean_string_object l_Lean_instImpl___closed__1_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "MessageData"};
static const lean_object* l_Lean_instImpl___closed__1_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_ = (const lean_object*)&l_Lean_instImpl___closed__1_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value;
static const lean_ctor_object l_Lean_instImpl___closed__2_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instImpl___closed__2_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instImpl___closed__2_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value_aux_0),((lean_object*)&l_Lean_instImpl___closed__1_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value),LEAN_SCALAR_PTR_LITERAL(204, 233, 154, 112, 39, 152, 210, 6)}};
static const lean_object* l_Lean_instImpl___closed__2_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_ = (const lean_object*)&l_Lean_instImpl___closed__2_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value;
LEAN_EXPORT const lean_object* l_Lean_instImpl_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_ = (const lean_object*)&l_Lean_instImpl___closed__2_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value;
LEAN_EXPORT const lean_object* l_Lean_instTypeNameMessageData = (const lean_object*)&l_Lean_instImpl___closed__2_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value;
LEAN_EXPORT lean_object* l_Lean_MessageData_ofFormat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_lazy___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_lazy___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_lazy(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_MessageData_hasTag_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_MessageData_hasTag_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_hasTag___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_kind(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_kind___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_originatingSyntax_x3f(lean_object*);
LEAN_EXPORT uint8_t l_Lean_MessageData_isTrace(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_isTrace___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_composePreservingKind(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_MessageData_nil___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_nil___closed__0;
LEAN_EXPORT lean_object* l_Lean_MessageData_nil;
LEAN_EXPORT lean_object* l_Lean_MessageData_mkPPContext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_mkPPContext___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_MessageData_ofSyntax___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofSyntax___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofSyntax___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofSyntax___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_MessageData_ofSyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofSyntax___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_ofSyntax___closed__0 = (const lean_object*)&l_Lean_MessageData_ofSyntax___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MessageData_ofSyntax(lean_object*);
LEAN_EXPORT uint8_t l_Lean_MessageData_ofExpr___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofExpr___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofExpr___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofExpr___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofExpr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLevel___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLevel___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLevel___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLevel___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_MessageData_ofLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofLevel___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_ofLevel___closed__0 = (const lean_object*)&l_Lean_MessageData_ofLevel___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLevel(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofName(lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MessageData_ofConstName___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "pp"};
static const lean_object* l_Lean_MessageData_ofConstName___lam__1___closed__0 = (const lean_object*)&l_Lean_MessageData_ofConstName___lam__1___closed__0_value;
static const lean_string_object l_Lean_MessageData_ofConstName___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fullNames"};
static const lean_object* l_Lean_MessageData_ofConstName___lam__1___closed__1 = (const lean_object*)&l_Lean_MessageData_ofConstName___lam__1___closed__1_value;
static const lean_ctor_object l_Lean_MessageData_ofConstName___lam__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MessageData_ofConstName___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(249, 51, 192, 169, 230, 180, 160, 93)}};
static const lean_ctor_object l_Lean_MessageData_ofConstName___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MessageData_ofConstName___lam__1___closed__2_value_aux_0),((lean_object*)&l_Lean_MessageData_ofConstName___lam__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(26, 29, 178, 193, 83, 135, 18, 31)}};
static const lean_object* l_Lean_MessageData_ofConstName___lam__1___closed__2 = (const lean_object*)&l_Lean_MessageData_ofConstName___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_MessageData_ofConstName___lam__1(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofConstName___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofConstName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHover___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHover___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MessageData_withExprHover_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_MessageData_withExprHover___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Delab"};
static const lean_object* l_Lean_MessageData_withExprHover___closed__0 = (const lean_object*)&l_Lean_MessageData_withExprHover___closed__0_value;
static const lean_string_object l_Lean_MessageData_withExprHover___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "withExprHover"};
static const lean_object* l_Lean_MessageData_withExprHover___closed__1 = (const lean_object*)&l_Lean_MessageData_withExprHover___closed__1_value;
static const lean_ctor_object l_Lean_MessageData_withExprHover___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MessageData_withExprHover___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 78, 224, 2, 255, 4, 162, 217)}};
static const lean_ctor_object l_Lean_MessageData_withExprHover___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_MessageData_withExprHover___closed__2_value_aux_0),((lean_object*)&l_Lean_MessageData_withExprHover___closed__1_value),LEAN_SCALAR_PTR_LITERAL(183, 205, 246, 77, 218, 147, 213, 253)}};
static const lean_object* l_Lean_MessageData_withExprHover___closed__2 = (const lean_object*)&l_Lean_MessageData_withExprHover___closed__2_value;
static const lean_ctor_object l_Lean_MessageData_withExprHover___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_MessageData_withExprHover___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_MessageData_withExprHover___closed__3 = (const lean_object*)&l_Lean_MessageData_withExprHover___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHover(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHover___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MessageData_withExprHover_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofUserName___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofUserName___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofUserName___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofUserName(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__0;
static lean_once_cell_t l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__1;
static lean_once_cell_t l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2;
LEAN_EXPORT uint8_t l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_hasSyntheticSorry___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Message_0__Lean_MessageData_initFn___closed__0_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "maxTraceChildren"};
static const lean_object* l___private_Lean_Message_0__Lean_MessageData_initFn___closed__0_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Message_0__Lean_MessageData_initFn___closed__0_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Message_0__Lean_MessageData_initFn___closed__1_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Message_0__Lean_MessageData_initFn___closed__0_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(148, 113, 99, 32, 64, 25, 169, 239)}};
static const lean_object* l___private_Lean_Message_0__Lean_MessageData_initFn___closed__1_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Message_0__Lean_MessageData_initFn___closed__1_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Message_0__Lean_MessageData_initFn___closed__2_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "Maximum number of trace node children to display"};
static const lean_object* l___private_Lean_Message_0__Lean_MessageData_initFn___closed__2_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Message_0__Lean_MessageData_initFn___closed__2_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Message_0__Lean_MessageData_initFn___closed__3_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)&l___private_Lean_Message_0__Lean_MessageData_initFn___closed__2_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Message_0__Lean_MessageData_initFn___closed__3_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Message_0__Lean_MessageData_initFn___closed__3_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Message_0__Lean_MessageData_initFn___closed__4_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Message_0__Lean_MessageData_initFn___closed__4_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Message_0__Lean_MessageData_initFn___closed__4_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value_aux_0),((lean_object*)&l_Lean_instImpl___closed__1_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value),LEAN_SCALAR_PTR_LITERAL(204, 233, 154, 112, 39, 152, 210, 6)}};
static const lean_ctor_object l___private_Lean_Message_0__Lean_MessageData_initFn___closed__4_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Message_0__Lean_MessageData_initFn___closed__4_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Message_0__Lean_MessageData_initFn___closed__0_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(175, 61, 140, 215, 80, 247, 40, 222)}};
static const lean_object* l___private_Lean_Message_0__Lean_MessageData_initFn___closed__4_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Message_0__Lean_MessageData_initFn___closed__4_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_maxTraceChildren;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_MessageData_formatAux_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_MessageData_formatAux_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_MessageData_formatAux_spec__3___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_MessageData_formatAux_spec__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_MessageData_formatAux_spec__4___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_MessageData_formatAux_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_MessageData_formatAux_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Lean_MessageData_formatAux_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Lean_MessageData_formatAux_spec__2(lean_object*, lean_object*);
static const lean_string_object l_Lean_MessageData_formatAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lean_MessageData_formatAux___closed__0 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__0_value;
static const lean_ctor_object l_Lean_MessageData_formatAux___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_formatAux___closed__0_value)}};
static const lean_object* l_Lean_MessageData_formatAux___closed__1 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__1_value;
static const lean_ctor_object l_Lean_MessageData_formatAux___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_mkErrorStringWithPos___closed__1_value)}};
static const lean_object* l_Lean_MessageData_formatAux___closed__2 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__2_value;
static const lean_string_object l_Lean_MessageData_formatAux___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = " more entries... (increase `maxTraceChildren` to see more)"};
static const lean_object* l_Lean_MessageData_formatAux___closed__3 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__3_value;
static const lean_ctor_object l_Lean_MessageData_formatAux___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_formatAux___closed__3_value)}};
static const lean_object* l_Lean_MessageData_formatAux___closed__4 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__4_value;
static const lean_string_object l_Lean_MessageData_formatAux___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Lean_MessageData_formatAux___closed__5 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__5_value;
static const lean_ctor_object l_Lean_MessageData_formatAux___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_formatAux___closed__5_value)}};
static const lean_object* l_Lean_MessageData_formatAux___closed__6 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__6_value;
static const lean_string_object l_Lean_MessageData_formatAux___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_MessageData_formatAux___closed__7 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__7_value;
static const lean_ctor_object l_Lean_MessageData_formatAux___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_formatAux___closed__7_value)}};
static const lean_object* l_Lean_MessageData_formatAux___closed__8 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__8_value;
static lean_once_cell_t l_Lean_MessageData_formatAux___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_MessageData_formatAux___closed__9;
static const lean_string_object l_Lean_MessageData_formatAux___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ["};
static const lean_object* l_Lean_MessageData_formatAux___closed__10 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__10_value;
static const lean_ctor_object l_Lean_MessageData_formatAux___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_formatAux___closed__10_value)}};
static const lean_object* l_Lean_MessageData_formatAux___closed__11 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__11_value;
static const lean_string_object l_Lean_MessageData_formatAux___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Lean.Message"};
static const lean_object* l_Lean_MessageData_formatAux___closed__12 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__12_value;
static const lean_string_object l_Lean_MessageData_formatAux___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lean.MessageData.formatAux"};
static const lean_object* l_Lean_MessageData_formatAux___closed__13 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__13_value;
static const lean_string_object l_Lean_MessageData_formatAux___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "MessageData.ofLazy: expected MessageData in Dynamic, got "};
static const lean_object* l_Lean_MessageData_formatAux___closed__14 = (const lean_object*)&l_Lean_MessageData_formatAux___closed__14_value;
LEAN_EXPORT lean_object* l_Lean_MessageData_formatAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MessageData_formatAux_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MessageData_formatAux_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_formatAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_MessageData_format___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_MessageData_format___closed__0 = (const lean_object*)&l_Lean_MessageData_format___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MessageData_format(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_format___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_toString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_instAppend___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_MessageData_instAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_instAppend___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instAppend___closed__0 = (const lean_object*)&l_Lean_MessageData_instAppend___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instAppend = (const lean_object*)&l_Lean_MessageData_instAppend___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeString___lam__0(lean_object*);
static const lean_closure_object l_Lean_MessageData_instCoeString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_instCoeString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeString___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeString___closed__0_value;
static const lean_closure_object l_Lean_MessageData_instCoeString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofFormat, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeString___closed__1 = (const lean_object*)&l_Lean_MessageData_instCoeString___closed__1_value;
static const lean_closure_object l_Lean_MessageData_instCoeString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Function_comp, .m_arity = 6, .m_num_fixed = 5, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MessageData_instCoeString___closed__1_value),((lean_object*)&l_Lean_MessageData_instCoeString___closed__0_value)} };
static const lean_object* l_Lean_MessageData_instCoeString___closed__2 = (const lean_object*)&l_Lean_MessageData_instCoeString___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeString = (const lean_object*)&l_Lean_MessageData_instCoeString___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeFormat = (const lean_object*)&l_Lean_MessageData_instCoeString___closed__1_value;
static const lean_closure_object l_Lean_MessageData_instCoeLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofLevel, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeLevel___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeLevel = (const lean_object*)&l_Lean_MessageData_instCoeLevel___closed__0_value;
static const lean_closure_object l_Lean_MessageData_instCoeExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofExpr, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeExpr___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeExpr = (const lean_object*)&l_Lean_MessageData_instCoeExpr___closed__0_value;
static const lean_closure_object l_Lean_MessageData_instCoeName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofName, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeName___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeName___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeName = (const lean_object*)&l_Lean_MessageData_instCoeName___closed__0_value;
static const lean_closure_object l_Lean_MessageData_instCoeSyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofSyntax, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeSyntax___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeSyntax___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeSyntax = (const lean_object*)&l_Lean_MessageData_instCoeSyntax___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeMVarId___lam__0(lean_object*);
static const lean_closure_object l_Lean_MessageData_instCoeMVarId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_instCoeMVarId___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeMVarId___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeMVarId___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeMVarId = (const lean_object*)&l_Lean_MessageData_instCoeMVarId___closed__0_value;
static const lean_string_object l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__0_value)}};
static const lean_object* l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__1 = (const lean_object*)&l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeOptionExpr___lam__0(lean_object*);
static const lean_closure_object l_Lean_MessageData_instCoeOptionExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_instCoeOptionExpr___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeOptionExpr___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeOptionExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeOptionExpr = (const lean_object*)&l_Lean_MessageData_instCoeOptionExpr___closed__0_value;
static lean_once_cell_t l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__0;
static const lean_string_object l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__1 = (const lean_object*)&l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__1_value;
static const lean_ctor_object l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__1_value)}};
static const lean_object* l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__2 = (const lean_object*)&l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__2_value;
static lean_once_cell_t l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3;
LEAN_EXPORT lean_object* l_Lean_MessageData_arrayExpr_toMessageData___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_arrayExpr_toMessageData(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_arrayExpr_toMessageData___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_arrayExpr_toMessageData___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__0_value)}};
static const lean_object* l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__1 = (const lean_object*)&l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeArrayExpr___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeArrayExpr___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_MessageData_instCoeArrayExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_instCoeArrayExpr___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeArrayExpr___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeArrayExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeArrayExpr = (const lean_object*)&l_Lean_MessageData_instCoeArrayExpr___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MessageData_bracket(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_paren(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_sbracket(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_joinSep(lean_object*, lean_object*);
static const lean_string_object l_Lean_MessageData_ofList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_Lean_MessageData_ofList___closed__0 = (const lean_object*)&l_Lean_MessageData_ofList___closed__0_value;
static const lean_ctor_object l_Lean_MessageData_ofList___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_ofList___closed__0_value)}};
static const lean_object* l_Lean_MessageData_ofList___closed__1 = (const lean_object*)&l_Lean_MessageData_ofList___closed__1_value;
static lean_once_cell_t l_Lean_MessageData_ofList___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_ofList___closed__2;
static const lean_string_object l_Lean_MessageData_ofList___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_MessageData_ofList___closed__3 = (const lean_object*)&l_Lean_MessageData_ofList___closed__3_value;
static const lean_ctor_object l_Lean_MessageData_ofList___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_ofList___closed__3_value)}};
static const lean_object* l_Lean_MessageData_ofList___closed__4 = (const lean_object*)&l_Lean_MessageData_ofList___closed__4_value;
static lean_once_cell_t l_Lean_MessageData_ofList___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_ofList___closed__5;
static lean_once_cell_t l_Lean_MessageData_ofList___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_ofList___closed__6;
static lean_once_cell_t l_Lean_MessageData_ofList___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_ofList___closed__7;
LEAN_EXPORT lean_object* l_Lean_MessageData_ofList(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_ofArray(lean_object*);
static const lean_string_object l_Lean_MessageData_orList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 8, .m_data = "– none –"};
static const lean_object* l_Lean_MessageData_orList___closed__0 = (const lean_object*)&l_Lean_MessageData_orList___closed__0_value;
static const lean_ctor_object l_Lean_MessageData_orList___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_orList___closed__0_value)}};
static const lean_object* l_Lean_MessageData_orList___closed__1 = (const lean_object*)&l_Lean_MessageData_orList___closed__1_value;
static lean_once_cell_t l_Lean_MessageData_orList___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_orList___closed__2;
static const lean_string_object l_Lean_MessageData_orList___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " or "};
static const lean_object* l_Lean_MessageData_orList___closed__3 = (const lean_object*)&l_Lean_MessageData_orList___closed__3_value;
static const lean_ctor_object l_Lean_MessageData_orList___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_orList___closed__3_value)}};
static const lean_object* l_Lean_MessageData_orList___closed__4 = (const lean_object*)&l_Lean_MessageData_orList___closed__4_value;
static lean_once_cell_t l_Lean_MessageData_orList___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_orList___closed__5;
static const lean_string_object l_Lean_MessageData_orList___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ", or "};
static const lean_object* l_Lean_MessageData_orList___closed__6 = (const lean_object*)&l_Lean_MessageData_orList___closed__6_value;
static const lean_ctor_object l_Lean_MessageData_orList___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_orList___closed__6_value)}};
static const lean_object* l_Lean_MessageData_orList___closed__7 = (const lean_object*)&l_Lean_MessageData_orList___closed__7_value;
static lean_once_cell_t l_Lean_MessageData_orList___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_orList___closed__8;
LEAN_EXPORT lean_object* l_Lean_MessageData_orList(lean_object*);
static const lean_string_object l_Lean_MessageData_andList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " and "};
static const lean_object* l_Lean_MessageData_andList___closed__0 = (const lean_object*)&l_Lean_MessageData_andList___closed__0_value;
static const lean_ctor_object l_Lean_MessageData_andList___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_andList___closed__0_value)}};
static const lean_object* l_Lean_MessageData_andList___closed__1 = (const lean_object*)&l_Lean_MessageData_andList___closed__1_value;
static lean_once_cell_t l_Lean_MessageData_andList___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_andList___closed__2;
static const lean_string_object l_Lean_MessageData_andList___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ", and "};
static const lean_object* l_Lean_MessageData_andList___closed__3 = (const lean_object*)&l_Lean_MessageData_andList___closed__3_value;
static const lean_ctor_object l_Lean_MessageData_andList___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_andList___closed__3_value)}};
static const lean_object* l_Lean_MessageData_andList___closed__4 = (const lean_object*)&l_Lean_MessageData_andList___closed__4_value;
static lean_once_cell_t l_Lean_MessageData_andList___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_andList___closed__5;
LEAN_EXPORT lean_object* l_Lean_MessageData_andList(lean_object*);
static lean_once_cell_t l_Lean_MessageData_note___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_note___closed__0;
static const lean_string_object l_Lean_MessageData_note___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Note: "};
static const lean_object* l_Lean_MessageData_note___closed__1 = (const lean_object*)&l_Lean_MessageData_note___closed__1_value;
static const lean_ctor_object l_Lean_MessageData_note___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_note___closed__1_value)}};
static const lean_object* l_Lean_MessageData_note___closed__2 = (const lean_object*)&l_Lean_MessageData_note___closed__2_value;
static lean_once_cell_t l_Lean_MessageData_note___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_note___closed__3;
static lean_once_cell_t l_Lean_MessageData_note___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_note___closed__4;
LEAN_EXPORT lean_object* l_Lean_MessageData_note(lean_object*);
static const lean_string_object l_Lean_MessageData_hint_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Hint: "};
static const lean_object* l_Lean_MessageData_hint_x27___closed__0 = (const lean_object*)&l_Lean_MessageData_hint_x27___closed__0_value;
static const lean_ctor_object l_Lean_MessageData_hint_x27___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_MessageData_hint_x27___closed__0_value)}};
static const lean_object* l_Lean_MessageData_hint_x27___closed__1 = (const lean_object*)&l_Lean_MessageData_hint_x27___closed__1_value;
static lean_once_cell_t l_Lean_MessageData_hint_x27___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_hint_x27___closed__2;
static lean_once_cell_t l_Lean_MessageData_hint_x27___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_hint_x27___closed__3;
LEAN_EXPORT lean_object* l_Lean_MessageData_hint_x27(lean_object*);
static const lean_closure_object l_Lean_MessageData_instCoeList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_ofList, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeList___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeList___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeList = (const lean_object*)&l_Lean_MessageData_instCoeList___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeListExpr___lam__0(lean_object*);
static const lean_closure_object l_Lean_MessageData_instCoeListExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageData_instCoeListExpr___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageData_instCoeListExpr___closed__0 = (const lean_object*)&l_Lean_MessageData_instCoeListExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageData_instCoeListExpr = (const lean_object*)&l_Lean_MessageData_instCoeListExpr___closed__0_value;
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l_Lean_instInhabitedBaseMessage_default___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage_default(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l_Lean_instInhabitedBaseMessage___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonPosition_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__0 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__0_value;
static const lean_string_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fileName"};
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__1 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__1_value;
static const lean_string_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pos"};
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__2 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__2_value;
static const lean_string_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "endPos"};
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__3 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__3_value;
static const lean_string_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "keepFullRange"};
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__4 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__4_value;
static const lean_string_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "severity"};
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__5 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__5_value;
static const lean_string_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "isSilent"};
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__6 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__6_value;
static const lean_string_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "caption"};
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__7 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__7_value;
static const lean_string_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__8 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__8_value;
static const lean_closure_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__9 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__9_value;
static const lean_array_object l_Lean_instToJsonBaseMessage_toJson___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg___closed__10 = (const lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToJsonBaseMessage_toJson(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToJsonBaseMessage___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToJsonBaseMessage(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_getStr_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__0 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__0_value;
static const lean_string_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "BaseMessage"};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__1 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(135, 105, 232, 242, 0, 63, 252, 70)}};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__2 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__2_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__3;
static const lean_string_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__4 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__4_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5;
static const lean_ctor_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(67, 201, 140, 230, 1, 55, 95, 217)}};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__6 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__6_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__7;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__8;
static const lean_string_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__10;
static const lean_closure_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonPosition_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__11 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__11_value;
static const lean_closure_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Option_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__11_value)} };
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__12 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__12_value;
static const lean_ctor_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(175, 67, 188, 228, 198, 126, 180, 88)}};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__13 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__13_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__14;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__15;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__16;
static const lean_ctor_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(230, 71, 4, 163, 123, 133, 137, 84)}};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__17 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__17_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__18;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__19;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__20;
static const lean_closure_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_getBool_x3f___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__21 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__21_value;
static const lean_ctor_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(98, 109, 20, 206, 1, 23, 246, 165)}};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__22 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__22_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__23;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__24;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__25;
static const lean_ctor_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(220, 87, 21, 107, 78, 188, 130, 35)}};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__26 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__26_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__27;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__28;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__29;
static const lean_ctor_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__6_value),LEAN_SCALAR_PTR_LITERAL(6, 63, 220, 237, 219, 125, 166, 5)}};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__30 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__30_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__31;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__32;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__33;
static const lean_ctor_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__7_value),LEAN_SCALAR_PTR_LITERAL(42, 121, 35, 234, 39, 185, 10, 205)}};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__34 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__34_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__35;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__36;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__37;
static const lean_ctor_object l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToJsonBaseMessage_toJson___redArg___closed__8_value),LEAN_SCALAR_PTR_LITERAL(157, 185, 242, 82, 251, 25, 14, 198)}};
static const lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__38 = (const lean_object*)&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__38_value;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__39;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__40;
static lean_once_cell_t l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__41;
LEAN_EXPORT lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instFromJsonBaseMessage_fromJson(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instFromJsonBaseMessage___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instFromJsonBaseMessage(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lean_instToJsonSerialMessage_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonSerialMessage_toJson_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Lean_instToJsonSerialMessage_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* l_Lean_instToJsonSerialMessage_toJson___closed__0 = (const lean_object*)&l_Lean_instToJsonSerialMessage_toJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonSerialMessage_toJson(lean_object*);
static const lean_closure_object l_Lean_instToJsonSerialMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonSerialMessage_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonSerialMessage___closed__0 = (const lean_object*)&l_Lean_instToJsonSerialMessage___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonSerialMessage = (const lean_object*)&l_Lean_instToJsonSerialMessage___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__5___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2_spec__2___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instFromJsonSerialMessage_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "SerialMessage"};
static const lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__0 = (const lean_object*)&l_Lean_instFromJsonSerialMessage_fromJson___closed__0_value;
static const lean_ctor_object l_Lean_instFromJsonSerialMessage_fromJson___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instFromJsonSerialMessage_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instFromJsonSerialMessage_fromJson___closed__1_value_aux_0),((lean_object*)&l_Lean_instFromJsonSerialMessage_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(35, 10, 29, 109, 171, 11, 228, 164)}};
static const lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__1 = (const lean_object*)&l_Lean_instFromJsonSerialMessage_fromJson___closed__1_value;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__2;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__3;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__4;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__5;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__6;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__7;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__8;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__9;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__10;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__11;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__12;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__13;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__14;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__15;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__16;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__17;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__18;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__19;
static const lean_ctor_object l_Lean_instFromJsonSerialMessage_fromJson___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToJsonSerialMessage_toJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(90, 186, 66, 236, 16, 221, 215, 158)}};
static const lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__20 = (const lean_object*)&l_Lean_instFromJsonSerialMessage_fromJson___closed__20_value;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__21;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__22;
static lean_once_cell_t l_Lean_instFromJsonSerialMessage_fromJson___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonSerialMessage_fromJson___closed__23;
LEAN_EXPORT lean_object* l_Lean_instFromJsonSerialMessage_fromJson(lean_object*);
static const lean_closure_object l_Lean_instFromJsonSerialMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonSerialMessage_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonSerialMessage___closed__0 = (const lean_object*)&l_Lean_instFromJsonSerialMessage___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instFromJsonSerialMessage = (const lean_object*)&l_Lean_instFromJsonSerialMessage___closed__0_value;
static const lean_string_object l_Lean_errorNameSuffix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l_Lean_errorNameSuffix___closed__0 = (const lean_object*)&l_Lean_errorNameSuffix___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_errorNameSuffix = (const lean_object*)&l_Lean_errorNameSuffix___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_kindOfErrorName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_tagWithErrorName(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Message_0__Lean_MessageData_stripNestedTags_stripNestedNamePrefix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nested"};
static const lean_object* l___private_Lean_Message_0__Lean_MessageData_stripNestedTags_stripNestedNamePrefix___closed__0 = (const lean_object*)&l___private_Lean_Message_0__Lean_MessageData_stripNestedTags_stripNestedNamePrefix___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_stripNestedTags_stripNestedNamePrefix(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_stripNestedTags(lean_object*);
LEAN_EXPORT lean_object* l_Lean_errorNameOfKind_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_errorNameOfKind_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_errorName_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_errorName_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Message_errorName_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Message_errorName_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SerialMessage_toMessage(lean_object*);
static const lean_ctor_object l_Lean_SerialMessage_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__2_value)}};
static const lean_object* l_Lean_SerialMessage_toString___closed__0 = (const lean_object*)&l_Lean_SerialMessage_toString___closed__0_value;
static const lean_ctor_object l_Lean_SerialMessage_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToJsonMessageSeverity_toJson___closed__4_value)}};
static const lean_object* l_Lean_SerialMessage_toString___closed__1 = (const lean_object*)&l_Lean_SerialMessage_toString___closed__1_value;
static const lean_string_object l_Lean_SerialMessage_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":\n"};
static const lean_object* l_Lean_SerialMessage_toString___closed__2 = (const lean_object*)&l_Lean_SerialMessage_toString___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_SerialMessage_toString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_SerialMessage_toString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SerialMessage_instToString___lam__0(lean_object*);
static const lean_closure_object l_Lean_SerialMessage_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SerialMessage_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SerialMessage_instToString___closed__0 = (const lean_object*)&l_Lean_SerialMessage_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_SerialMessage_instToString = (const lean_object*)&l_Lean_SerialMessage_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Message_kind(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Message_kind___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Message_isTrace(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Message_isTrace___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Message_serialize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Message_serialize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Message_toString(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Message_toString___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Message_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Message_toJson___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedMessageLog_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedMessageLog_default___closed__0;
static lean_once_cell_t l_Lean_instInhabitedMessageLog_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedMessageLog_default___closed__1;
static lean_once_cell_t l_Lean_instInhabitedMessageLog_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedMessageLog_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMessageLog_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMessageLog;
LEAN_EXPORT lean_object* l_Lean_MessageLog_empty;
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_MessageLog_msgs___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_msgs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_msgs___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_msgs___boxed(lean_object*);
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_MessageLog_reportedPlusUnreported___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_reportedPlusUnreported(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_reportedPlusUnreported___unboxed___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_MessageLog_hasUnreported(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_hasUnreported___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_MessageLog_append_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_MessageLog_append_spec__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_MessageLog_instAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_MessageLog_append, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_MessageLog_instAppend___closed__0 = (const lean_object*)&l_Lean_MessageLog_instAppend___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_MessageLog_instAppend = (const lean_object*)&l_Lean_MessageLog_instAppend___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__4(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3(uint8_t, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3_spec__5(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_hasErrors___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_markAllReported(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_errorsToWarnings(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_errorsToInfos(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__2___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_getInfoMessages(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_getWarningMessages(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_toList(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_toList___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_toArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_toArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_nestD(lean_object*);
LEAN_EXPORT lean_object* l_Lean_indentD(lean_object*);
LEAN_EXPORT lean_object* l_Lean_indentExpr(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_formatExpensively(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_formatExpensively___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_inlineExpr_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_inlineExpr_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_inlineExpr___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_inlineExpr___lam__0___closed__0;
static const lean_string_object l_Lean_inlineExpr___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " `"};
static const lean_object* l_Lean_inlineExpr___lam__0___closed__1 = (const lean_object*)&l_Lean_inlineExpr___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_inlineExpr___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_inlineExpr___lam__0___closed__1_value)}};
static const lean_object* l_Lean_inlineExpr___lam__0___closed__2 = (const lean_object*)&l_Lean_inlineExpr___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_inlineExpr___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_inlineExpr___lam__0___closed__3;
static const lean_string_object l_Lean_inlineExpr___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "` "};
static const lean_object* l_Lean_inlineExpr___lam__0___closed__4 = (const lean_object*)&l_Lean_inlineExpr___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_inlineExpr___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_inlineExpr___lam__0___closed__4_value)}};
static const lean_object* l_Lean_inlineExpr___lam__0___closed__5 = (const lean_object*)&l_Lean_inlineExpr___lam__0___closed__5_value;
static lean_once_cell_t l_Lean_inlineExpr___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_inlineExpr___lam__0___closed__6;
LEAN_EXPORT lean_object* l_Lean_inlineExpr___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_inlineExpr___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_inlineExpr___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_inlineExpr___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_inlineExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_inlineExprTrailing___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_inlineExprTrailing___lam__0___closed__0 = (const lean_object*)&l_Lean_inlineExprTrailing___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_inlineExprTrailing___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_inlineExprTrailing___lam__0___closed__0_value)}};
static const lean_object* l_Lean_inlineExprTrailing___lam__0___closed__1 = (const lean_object*)&l_Lean_inlineExprTrailing___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_inlineExprTrailing___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_inlineExprTrailing___lam__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_inlineExprTrailing___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_inlineExprTrailing___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_inlineExprTrailing___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_inlineExprTrailing___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_inlineExprTrailing(lean_object*, lean_object*);
static const lean_string_object l_Lean_aquote___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "「"};
static const lean_object* l_Lean_aquote___closed__0 = (const lean_object*)&l_Lean_aquote___closed__0_value;
static const lean_ctor_object l_Lean_aquote___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_aquote___closed__0_value)}};
static const lean_object* l_Lean_aquote___closed__1 = (const lean_object*)&l_Lean_aquote___closed__1_value;
static lean_once_cell_t l_Lean_aquote___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_aquote___closed__2;
static const lean_string_object l_Lean_aquote___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "」"};
static const lean_object* l_Lean_aquote___closed__3 = (const lean_object*)&l_Lean_aquote___closed__3_value;
static const lean_ctor_object l_Lean_aquote___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_aquote___closed__3_value)}};
static const lean_object* l_Lean_aquote___closed__4 = (const lean_object*)&l_Lean_aquote___closed__4_value;
static lean_once_cell_t l_Lean_aquote___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_aquote___closed__5;
LEAN_EXPORT lean_object* l_Lean_aquote(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instAddMessageContextOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instAddMessageContextOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___redArg___lam__0___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___redArg___lam__0___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___redArg___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___redArg___lam__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_stringToMessageData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_stringToMessageData___closed__0 = (const lean_object*)&l_Lean_stringToMessageData___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_stringToMessageData(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOfToFormat___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOfToFormat(lean_object*, lean_object*);
LEAN_EXPORT const lean_object* l_Lean_instToMessageDataExpr = (const lean_object*)&l_Lean_MessageData_instCoeExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToMessageDataLevel = (const lean_object*)&l_Lean_MessageData_instCoeLevel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToMessageDataName = (const lean_object*)&l_Lean_MessageData_instCoeName___closed__0_value;
static const lean_closure_object l_Lean_instToMessageDataString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_stringToMessageData, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToMessageDataString___closed__0 = (const lean_object*)&l_Lean_instToMessageDataString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToMessageDataString = (const lean_object*)&l_Lean_instToMessageDataString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToMessageDataSyntax = (const lean_object*)&l_Lean_MessageData_instCoeSyntax___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instToMessageDataTSyntax___redArg();
LEAN_EXPORT lean_object* l_Lean_instToMessageDataTSyntax___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataTSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataTSyntax___boxed(lean_object*);
LEAN_EXPORT const lean_object* l_Lean_instToMessageDataFormat = (const lean_object*)&l_Lean_MessageData_instCoeString___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instToMessageDataMVarId = (const lean_object*)&l_Lean_MessageData_instCoeMVarId___closed__0_value;
static const lean_closure_object l_Lean_instToMessageDataMessageData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_instToMessageDataMessageData___closed__0 = (const lean_object*)&l_Lean_instToMessageDataMessageData___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToMessageDataMessageData = (const lean_object*)&l_Lean_instToMessageDataMessageData___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instToMessageDataList___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataList(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataArray___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataSubarray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_instToMessageDataSubarray___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instToMessageDataSubarray___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_instToMessageDataSubarray___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instToMessageDataSubarray___redArg___lam__1(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instToMessageDataSubarray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToMessageDataSubarray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToMessageDataSubarray___redArg___closed__0 = (const lean_object*)&l_Lean_instToMessageDataSubarray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instToMessageDataSubarray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataSubarray(lean_object*, lean_object*);
static const lean_string_object l_Lean_instToMessageDataOption___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "some ("};
static const lean_object* l_Lean_instToMessageDataOption___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_instToMessageDataOption___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_instToMessageDataOption___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instToMessageDataOption___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_instToMessageDataOption___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_instToMessageDataOption___redArg___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_instToMessageDataOption___redArg___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToMessageDataOption___redArg___lam__0___closed__2;
static const lean_ctor_object l_Lean_instToMessageDataOption___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_mkErrorStringWithPos___closed__4_value)}};
static const lean_object* l_Lean_instToMessageDataOption___redArg___lam__0___closed__3 = (const lean_object*)&l_Lean_instToMessageDataOption___redArg___lam__0___closed__3_value;
static lean_once_cell_t l_Lean_instToMessageDataOption___redArg___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToMessageDataOption___redArg___lam__0___closed__4;
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOption___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOption___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataProd___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataProd___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToMessageDataProd(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instToMessageDataOptionExpr___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "<not-available>"};
static const lean_object* l_Lean_instToMessageDataOptionExpr___lam__0___closed__0 = (const lean_object*)&l_Lean_instToMessageDataOptionExpr___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_instToMessageDataOptionExpr___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instToMessageDataOptionExpr___lam__0___closed__0_value)}};
static const lean_object* l_Lean_instToMessageDataOptionExpr___lam__0___closed__1 = (const lean_object*)&l_Lean_instToMessageDataOptionExpr___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_instToMessageDataOptionExpr___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToMessageDataOptionExpr___lam__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOptionExpr___lam__0(lean_object*);
static const lean_closure_object l_Lean_instToMessageDataOptionExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToMessageDataOptionExpr___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToMessageDataOptionExpr___closed__0 = (const lean_object*)&l_Lean_instToMessageDataOptionExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToMessageDataOptionExpr = (const lean_object*)&l_Lean_instToMessageDataOptionExpr___closed__0_value;
static const lean_string_object l_Lean_termM_x21___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "termM!_"};
static const lean_object* l_Lean_termM_x21___00__closed__0 = (const lean_object*)&l_Lean_termM_x21___00__closed__0_value;
static const lean_ctor_object l_Lean_termM_x21___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_termM_x21___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_termM_x21___00__closed__1_value_aux_0),((lean_object*)&l_Lean_termM_x21___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(241, 254, 249, 246, 41, 222, 210, 184)}};
static const lean_object* l_Lean_termM_x21___00__closed__1 = (const lean_object*)&l_Lean_termM_x21___00__closed__1_value;
static const lean_string_object l_Lean_termM_x21___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Lean_termM_x21___00__closed__2 = (const lean_object*)&l_Lean_termM_x21___00__closed__2_value;
static const lean_ctor_object l_Lean_termM_x21___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_termM_x21___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Lean_termM_x21___00__closed__3 = (const lean_object*)&l_Lean_termM_x21___00__closed__3_value;
static const lean_string_object l_Lean_termM_x21___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "m!"};
static const lean_object* l_Lean_termM_x21___00__closed__4 = (const lean_object*)&l_Lean_termM_x21___00__closed__4_value;
static const lean_ctor_object l_Lean_termM_x21___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_termM_x21___00__closed__4_value)}};
static const lean_object* l_Lean_termM_x21___00__closed__5 = (const lean_object*)&l_Lean_termM_x21___00__closed__5_value;
static const lean_string_object l_Lean_termM_x21___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "interpolatedStr"};
static const lean_object* l_Lean_termM_x21___00__closed__6 = (const lean_object*)&l_Lean_termM_x21___00__closed__6_value;
static const lean_ctor_object l_Lean_termM_x21___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_termM_x21___00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(156, 58, 177, 246, 99, 11, 16, 252)}};
static const lean_object* l_Lean_termM_x21___00__closed__7 = (const lean_object*)&l_Lean_termM_x21___00__closed__7_value;
static const lean_string_object l_Lean_termM_x21___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Lean_termM_x21___00__closed__8 = (const lean_object*)&l_Lean_termM_x21___00__closed__8_value;
static const lean_ctor_object l_Lean_termM_x21___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_termM_x21___00__closed__8_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Lean_termM_x21___00__closed__9 = (const lean_object*)&l_Lean_termM_x21___00__closed__9_value;
static const lean_ctor_object l_Lean_termM_x21___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Lean_termM_x21___00__closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_termM_x21___00__closed__10 = (const lean_object*)&l_Lean_termM_x21___00__closed__10_value;
static const lean_ctor_object l_Lean_termM_x21___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_termM_x21___00__closed__7_value),((lean_object*)&l_Lean_termM_x21___00__closed__10_value)}};
static const lean_object* l_Lean_termM_x21___00__closed__11 = (const lean_object*)&l_Lean_termM_x21___00__closed__11_value;
static const lean_ctor_object l_Lean_termM_x21___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_termM_x21___00__closed__3_value),((lean_object*)&l_Lean_termM_x21___00__closed__5_value),((lean_object*)&l_Lean_termM_x21___00__closed__11_value)}};
static const lean_object* l_Lean_termM_x21___00__closed__12 = (const lean_object*)&l_Lean_termM_x21___00__closed__12_value;
static const lean_ctor_object l_Lean_termM_x21___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_termM_x21___00__closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&l_Lean_termM_x21___00__closed__12_value)}};
static const lean_object* l_Lean_termM_x21___00__closed__13 = (const lean_object*)&l_Lean_termM_x21___00__closed__13_value;
LEAN_EXPORT const lean_object* l_Lean_termM_x21__ = (const lean_object*)&l_Lean_termM_x21___00__closed__13_value;
static lean_once_cell_t l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__0;
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__1_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value),LEAN_SCALAR_PTR_LITERAL(117, 193, 162, 252, 67, 31, 191, 159)}};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__1 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__1_value;
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instImpl___closed__2_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__2 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__2_value;
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instImpl___closed__2_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value)}};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__3 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__3_value;
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__4 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__4_value;
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__2_value),((lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__4_value)}};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__5 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__5_value;
static const lean_string_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "toMessageData"};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__6 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__6_value;
static lean_once_cell_t l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__7;
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(214, 4, 57, 33, 167, 136, 170, 64)}};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__8 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__8_value;
static const lean_string_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "ToMessageData"};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__9 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__9_value;
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Message_4238524789____hygCtx___hyg_139__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__10_value_aux_0),((lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__9_value),LEAN_SCALAR_PTR_LITERAL(14, 83, 41, 225, 154, 14, 42, 20)}};
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__10_value_aux_1),((lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(167, 56, 87, 160, 191, 253, 244, 156)}};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__10 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__10_value;
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__11 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__11_value;
static const lean_ctor_object l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__12 = (const lean_object*)&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__12_value;
LEAN_EXPORT lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_toMessageList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\n\n"};
static const lean_object* l_Lean_toMessageList___closed__0 = (const lean_object*)&l_Lean_toMessageList___closed__0_value;
static lean_once_cell_t l_Lean_toMessageList___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_toMessageList___closed__1;
LEAN_EXPORT lean_object* l_Lean_toMessageList(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "(kernel) declaration type mismatch, '"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___lam__0___closed__0 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___lam__0___closed__1;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "' has type"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___lam__0___closed__2 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___lam__0___closed__3;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "\nbut it is expected to have type"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___lam__0___closed__4 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___lam__0___closed__4_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___lam__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_Kernel_Exception_toMessageData___lam__0(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__0;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__1;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "(kernel) unknown constant '"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__2 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__2_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__3;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__4 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__4_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__5;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "(kernel) constant has already been declared '"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__6 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__6_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__7;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "(kernel) declaration type mismatch"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__8 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__8_value;
static const lean_ctor_object l_Lean_Kernel_Exception_toMessageData___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__8_value)}};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__9 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__9_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__10;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "(kernel) declaration has metavariables '"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__11 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__11_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__12;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "(kernel) declaration has free variables '"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__13 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__13_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__14;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "', expression: "};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__15 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__15_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__16;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "(kernel) function expected"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__17 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__17_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__18;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "(kernel) type expected"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__19 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__19_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__20;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "(kernel) let-declaration type mismatch '"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__21 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__21_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__22;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "(kernel) type mismatch at"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__23 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__23_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__24;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "(kernel) application type mismatch"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__25 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__25_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__26;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "\nargument has type"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__27 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__27_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__28;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "\nbut function has type"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__29 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__29_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__30;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "(kernel) invalid projection"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__31 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__31_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__32;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "(kernel) type of theorem '"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__33 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__33_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__34;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "' is not a proposition"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__35 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__35_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__36;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "(kernel) "};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__37 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__37_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__38;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "(kernel) deterministic timeout"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__39 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__39_value;
static const lean_ctor_object l_Lean_Kernel_Exception_toMessageData___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__39_value)}};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__40 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__40_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__41;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "(kernel) excessive memory consumption detected"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__42 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__42_value;
static const lean_ctor_object l_Lean_Kernel_Exception_toMessageData___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__42_value)}};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__43 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__43_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__44;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 91, .m_capacity = 91, .m_length = 90, .m_data = "(kernel) deep recursion detected, use `set_option maxRecDepth <num>` to increase the limit"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__45 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__45_value;
static const lean_ctor_object l_Lean_Kernel_Exception_toMessageData___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__45_value)}};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__46 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__46_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__47;
static const lean_string_object l_Lean_Kernel_Exception_toMessageData___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "(kernel) interrupted"};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__48 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__48_value;
static const lean_ctor_object l_Lean_Kernel_Exception_toMessageData___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__48_value)}};
static const lean_object* l_Lean_Kernel_Exception_toMessageData___closed__49 = (const lean_object*)&l_Lean_Kernel_Exception_toMessageData___closed__49_value;
static lean_once_cell_t l_Lean_Kernel_Exception_toMessageData___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Kernel_Exception_toMessageData___closed__50;
LEAN_EXPORT lean_object* l_Lean_Kernel_Exception_toMessageData(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_toTraceElem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_toTraceElem(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkErrorStringWithPos(lean_object* v_fileName_7_, lean_object* v_pos_8_, lean_object* v_msg_9_, lean_object* v_endPos_10_, lean_object* v_kind_11_, lean_object* v_name_12_){
_start:
{
lean_object* v___y_14_; lean_object* v___y_15_; lean_object* v___y_32_; lean_object* v___y_33_; lean_object* v___y_34_; lean_object* v___y_39_; lean_object* v___y_40_; lean_object* v___y_41_; lean_object* v___y_42_; lean_object* v___y_47_; lean_object* v___y_48_; lean_object* v___y_53_; uint8_t v___y_54_; lean_object* v___y_70_; 
if (lean_obj_tag(v_endPos_10_) == 0)
{
lean_object* v___x_74_; 
v___x_74_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__2));
v___y_70_ = v___x_74_;
goto v___jp_69_;
}
else
{
lean_object* v_val_75_; lean_object* v_line_76_; lean_object* v_column_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v_val_75_ = lean_ctor_get(v_endPos_10_, 0);
lean_inc(v_val_75_);
lean_dec_ref_known(v_endPos_10_, 1);
v_line_76_ = lean_ctor_get(v_val_75_, 0);
lean_inc(v_line_76_);
v_column_77_ = lean_ctor_get(v_val_75_, 1);
lean_inc(v_column_77_);
lean_dec(v_val_75_);
v___x_78_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__5));
v___x_79_ = l_Nat_reprFast(v_line_76_);
v___x_80_ = lean_string_append(v___x_78_, v___x_79_);
lean_dec_ref(v___x_79_);
v___x_81_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__0));
v___x_82_ = lean_string_append(v___x_80_, v___x_81_);
v___x_83_ = l_Nat_reprFast(v_column_77_);
v___x_84_ = lean_string_append(v___x_82_, v___x_83_);
lean_dec_ref(v___x_83_);
v___y_70_ = v___x_84_;
goto v___jp_69_;
}
v___jp_13_:
{
lean_object* v_line_16_; lean_object* v_column_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v_line_16_ = lean_ctor_get(v_pos_8_, 0);
lean_inc(v_line_16_);
v_column_17_ = lean_ctor_get(v_pos_8_, 1);
lean_inc(v_column_17_);
lean_dec_ref(v_pos_8_);
v___x_18_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__0));
v___x_19_ = lean_string_append(v_fileName_7_, v___x_18_);
v___x_20_ = l_Nat_reprFast(v_line_16_);
v___x_21_ = lean_string_append(v___x_19_, v___x_20_);
lean_dec_ref(v___x_20_);
v___x_22_ = lean_string_append(v___x_21_, v___x_18_);
v___x_23_ = l_Nat_reprFast(v_column_17_);
v___x_24_ = lean_string_append(v___x_22_, v___x_23_);
lean_dec_ref(v___x_23_);
v___x_25_ = lean_string_append(v___x_24_, v___y_14_);
lean_dec_ref(v___y_14_);
v___x_26_ = lean_string_append(v___x_25_, v___x_18_);
v___x_27_ = lean_string_append(v___x_26_, v___y_15_);
lean_dec_ref(v___y_15_);
v___x_28_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__1));
v___x_29_ = lean_string_append(v___x_27_, v___x_28_);
v___x_30_ = lean_string_append(v___x_29_, v_msg_9_);
return v___x_30_;
}
v___jp_31_:
{
lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_35_ = lean_string_append(v___y_33_, v___y_34_);
lean_dec_ref(v___y_34_);
v___x_36_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__0));
v___x_37_ = lean_string_append(v___x_35_, v___x_36_);
v___y_14_ = v___y_32_;
v___y_15_ = v___x_37_;
goto v___jp_13_;
}
v___jp_38_:
{
lean_object* v___x_43_; 
lean_inc_ref(v___y_40_);
v___x_43_ = lean_string_append(v___y_40_, v___y_42_);
if (lean_obj_tag(v___y_41_) == 0)
{
lean_object* v___x_44_; 
v___x_44_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__2));
v___y_32_ = v___y_39_;
v___y_33_ = v___x_43_;
v___y_34_ = v___x_44_;
goto v___jp_31_;
}
else
{
lean_object* v_val_45_; 
v_val_45_ = lean_ctor_get(v___y_41_, 0);
lean_inc(v_val_45_);
lean_dec_ref_known(v___y_41_, 1);
v___y_32_ = v___y_39_;
v___y_33_ = v___x_43_;
v___y_34_ = v_val_45_;
goto v___jp_31_;
}
}
v___jp_46_:
{
lean_object* v___x_49_; 
v___x_49_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__1));
if (lean_obj_tag(v_kind_11_) == 0)
{
lean_object* v___x_50_; 
v___x_50_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__2));
v___y_39_ = v___y_47_;
v___y_40_ = v___x_49_;
v___y_41_ = v___y_48_;
v___y_42_ = v___x_50_;
goto v___jp_38_;
}
else
{
lean_object* v_val_51_; 
v_val_51_ = lean_ctor_get(v_kind_11_, 0);
v___y_39_ = v___y_47_;
v___y_40_ = v___x_49_;
v___y_41_ = v___y_48_;
v___y_42_ = v_val_51_;
goto v___jp_38_;
}
}
v___jp_52_:
{
if (lean_obj_tag(v_name_12_) == 0)
{
lean_object* v___x_55_; 
v___x_55_ = lean_box(0);
v___y_47_ = v___y_53_;
v___y_48_ = v___x_55_;
goto v___jp_46_;
}
else
{
lean_object* v_val_56_; lean_object* v___x_58_; uint8_t v_isShared_59_; uint8_t v_isSharedCheck_68_; 
v_val_56_ = lean_ctor_get(v_name_12_, 0);
v_isSharedCheck_68_ = !lean_is_exclusive(v_name_12_);
if (v_isSharedCheck_68_ == 0)
{
v___x_58_ = v_name_12_;
v_isShared_59_ = v_isSharedCheck_68_;
goto v_resetjp_57_;
}
else
{
lean_inc(v_val_56_);
lean_dec(v_name_12_);
v___x_58_ = lean_box(0);
v_isShared_59_ = v_isSharedCheck_68_;
goto v_resetjp_57_;
}
v_resetjp_57_:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_66_; 
v___x_60_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__3));
v___x_61_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_56_, v___y_54_);
v___x_62_ = lean_string_append(v___x_60_, v___x_61_);
lean_dec_ref(v___x_61_);
v___x_63_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__4));
v___x_64_ = lean_string_append(v___x_62_, v___x_63_);
if (v_isShared_59_ == 0)
{
lean_ctor_set(v___x_58_, 0, v___x_64_);
v___x_66_ = v___x_58_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_67_; 
v_reuseFailAlloc_67_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_67_, 0, v___x_64_);
v___x_66_ = v_reuseFailAlloc_67_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
v___y_47_ = v___y_53_;
v___y_48_ = v___x_66_;
goto v___jp_46_;
}
}
}
}
v___jp_69_:
{
if (lean_obj_tag(v_name_12_) == 0)
{
if (lean_obj_tag(v_kind_11_) == 0)
{
lean_object* v___x_71_; 
v___x_71_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__2));
v___y_14_ = v___y_70_;
v___y_15_ = v___x_71_;
goto v___jp_13_;
}
else
{
uint8_t v___x_72_; 
v___x_72_ = 1;
v___y_53_ = v___y_70_;
v___y_54_ = v___x_72_;
goto v___jp_52_;
}
}
else
{
uint8_t v___x_73_; 
v___x_73_ = 1;
v___y_53_ = v___y_70_;
v___y_54_ = v___x_73_;
goto v___jp_52_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkErrorStringWithPos___boxed(lean_object* v_fileName_85_, lean_object* v_pos_86_, lean_object* v_msg_87_, lean_object* v_endPos_88_, lean_object* v_kind_89_, lean_object* v_name_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l_Lean_mkErrorStringWithPos(v_fileName_85_, v_pos_86_, v_msg_87_, v_endPos_88_, v_kind_89_, v_name_90_);
lean_dec(v_kind_89_);
lean_dec_ref(v_msg_87_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorIdx___impl(uint8_t v_x_92_){
_start:
{
lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_93_ = lean_box(v_x_92_);
v___x_94_ = lean_obj_tag_nat(v___x_93_);
lean_dec(v___x_93_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorIdx___impl___boxed(lean_object* v_x_95_){
_start:
{
uint8_t v_x_4__boxed_96_; lean_object* v_res_97_; 
v_x_4__boxed_96_ = lean_unbox(v_x_95_);
v_res_97_ = l_Lean_MessageSeverity_ctorIdx___impl(v_x_4__boxed_96_);
return v_res_97_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorElim___redArg(lean_object* v_k_98_){
_start:
{
lean_inc(v_k_98_);
return v_k_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorElim___redArg___boxed(lean_object* v_k_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Lean_MessageSeverity_ctorElim___redArg(v_k_99_);
lean_dec(v_k_99_);
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorElim(lean_object* v_motive_101_, lean_object* v_ctorIdx_102_, uint8_t v_t_103_, lean_object* v_h_104_, lean_object* v_k_105_){
_start:
{
lean_inc(v_k_105_);
return v_k_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_ctorElim___boxed(lean_object* v_motive_106_, lean_object* v_ctorIdx_107_, lean_object* v_t_108_, lean_object* v_h_109_, lean_object* v_k_110_){
_start:
{
uint8_t v_t_boxed_111_; lean_object* v_res_112_; 
v_t_boxed_111_ = lean_unbox(v_t_108_);
v_res_112_ = l_Lean_MessageSeverity_ctorElim(v_motive_106_, v_ctorIdx_107_, v_t_boxed_111_, v_h_109_, v_k_110_);
lean_dec(v_k_110_);
lean_dec(v_ctorIdx_107_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_information_elim___redArg(lean_object* v_information_113_){
_start:
{
lean_inc(v_information_113_);
return v_information_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_information_elim___redArg___boxed(lean_object* v_information_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_Lean_MessageSeverity_information_elim___redArg(v_information_114_);
lean_dec(v_information_114_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_information_elim(lean_object* v_motive_116_, uint8_t v_t_117_, lean_object* v_h_118_, lean_object* v_information_119_){
_start:
{
lean_inc(v_information_119_);
return v_information_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_information_elim___boxed(lean_object* v_motive_120_, lean_object* v_t_121_, lean_object* v_h_122_, lean_object* v_information_123_){
_start:
{
uint8_t v_t_boxed_124_; lean_object* v_res_125_; 
v_t_boxed_124_ = lean_unbox(v_t_121_);
v_res_125_ = l_Lean_MessageSeverity_information_elim(v_motive_120_, v_t_boxed_124_, v_h_122_, v_information_123_);
lean_dec(v_information_123_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_warning_elim___redArg(lean_object* v_warning_126_){
_start:
{
lean_inc(v_warning_126_);
return v_warning_126_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_warning_elim___redArg___boxed(lean_object* v_warning_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_Lean_MessageSeverity_warning_elim___redArg(v_warning_127_);
lean_dec(v_warning_127_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_warning_elim(lean_object* v_motive_129_, uint8_t v_t_130_, lean_object* v_h_131_, lean_object* v_warning_132_){
_start:
{
lean_inc(v_warning_132_);
return v_warning_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_warning_elim___boxed(lean_object* v_motive_133_, lean_object* v_t_134_, lean_object* v_h_135_, lean_object* v_warning_136_){
_start:
{
uint8_t v_t_boxed_137_; lean_object* v_res_138_; 
v_t_boxed_137_ = lean_unbox(v_t_134_);
v_res_138_ = l_Lean_MessageSeverity_warning_elim(v_motive_133_, v_t_boxed_137_, v_h_135_, v_warning_136_);
lean_dec(v_warning_136_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_error_elim___redArg(lean_object* v_error_139_){
_start:
{
lean_inc(v_error_139_);
return v_error_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_error_elim___redArg___boxed(lean_object* v_error_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l_Lean_MessageSeverity_error_elim___redArg(v_error_140_);
lean_dec(v_error_140_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_error_elim(lean_object* v_motive_142_, uint8_t v_t_143_, lean_object* v_h_144_, lean_object* v_error_145_){
_start:
{
lean_inc(v_error_145_);
return v_error_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_error_elim___boxed(lean_object* v_motive_146_, lean_object* v_t_147_, lean_object* v_h_148_, lean_object* v_error_149_){
_start:
{
uint8_t v_t_boxed_150_; lean_object* v_res_151_; 
v_t_boxed_150_ = lean_unbox(v_t_147_);
v_res_151_ = l_Lean_MessageSeverity_error_elim(v_motive_146_, v_t_boxed_150_, v_h_148_, v_error_149_);
lean_dec(v_error_149_);
return v_res_151_;
}
}
static uint8_t _init_l_Lean_instInhabitedMessageSeverity_default(void){
_start:
{
uint8_t v___x_152_; 
v___x_152_ = 0;
return v___x_152_;
}
}
static uint8_t _init_l_Lean_instInhabitedMessageSeverity(void){
_start:
{
uint8_t v___x_153_; 
v___x_153_ = 0;
return v___x_153_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t v_x_154_, uint8_t v_y_155_){
_start:
{
lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; uint8_t v___x_160_; 
v___x_156_ = lean_box(v_x_154_);
v___x_157_ = lean_obj_tag_nat(v___x_156_);
lean_dec(v___x_156_);
v___x_158_ = lean_box(v_y_155_);
v___x_159_ = lean_obj_tag_nat(v___x_158_);
lean_dec(v___x_158_);
v___x_160_ = lean_nat_dec_eq(v___x_157_, v___x_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqMessageSeverity_beq___boxed(lean_object* v_x_161_, lean_object* v_y_162_){
_start:
{
uint8_t v_x_24__boxed_163_; uint8_t v_y_25__boxed_164_; uint8_t v_res_165_; lean_object* v_r_166_; 
v_x_24__boxed_163_ = lean_unbox(v_x_161_);
v_y_25__boxed_164_ = lean_unbox(v_y_162_);
v_res_165_ = l_Lean_instBEqMessageSeverity_beq(v_x_24__boxed_163_, v_y_25__boxed_164_);
v_r_166_ = lean_box(v_res_165_);
return v_r_166_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonMessageSeverity_toJson(uint8_t v_x_178_){
_start:
{
switch(v_x_178_)
{
case 0:
{
lean_object* v___x_179_; 
v___x_179_ = ((lean_object*)(l_Lean_instToJsonMessageSeverity_toJson___closed__1));
return v___x_179_;
}
case 1:
{
lean_object* v___x_180_; 
v___x_180_ = ((lean_object*)(l_Lean_instToJsonMessageSeverity_toJson___closed__3));
return v___x_180_;
}
default: 
{
lean_object* v___x_181_; 
v___x_181_ = ((lean_object*)(l_Lean_instToJsonMessageSeverity_toJson___closed__5));
return v___x_181_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonMessageSeverity_toJson___boxed(lean_object* v_x_182_){
_start:
{
uint8_t v_x_67__boxed_183_; lean_object* v_res_184_; 
v_x_67__boxed_183_ = lean_unbox(v_x_182_);
v_res_184_ = l_Lean_instToJsonMessageSeverity_toJson(v_x_67__boxed_183_);
return v_res_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonMessageSeverity_fromJson(lean_object* v_json_202_){
_start:
{
lean_object* v___x_203_; 
v___x_203_ = l_Lean_Json_getTag_x3f(v_json_202_);
if (lean_obj_tag(v___x_203_) == 0)
{
lean_object* v___x_204_; 
v___x_204_ = ((lean_object*)(l_Lean_instFromJsonMessageSeverity_fromJson___closed__1));
return v___x_204_;
}
else
{
lean_object* v_val_205_; lean_object* v___x_206_; uint8_t v___x_207_; 
v_val_205_ = lean_ctor_get(v___x_203_, 0);
lean_inc(v_val_205_);
lean_dec_ref_known(v___x_203_, 1);
v___x_206_ = ((lean_object*)(l_Lean_instToJsonMessageSeverity_toJson___closed__4));
v___x_207_ = lean_string_dec_eq(v_val_205_, v___x_206_);
if (v___x_207_ == 0)
{
lean_object* v___x_208_; uint8_t v___x_209_; 
v___x_208_ = ((lean_object*)(l_Lean_instToJsonMessageSeverity_toJson___closed__0));
v___x_209_ = lean_string_dec_eq(v_val_205_, v___x_208_);
if (v___x_209_ == 0)
{
lean_object* v___x_210_; uint8_t v___x_211_; 
v___x_210_ = ((lean_object*)(l_Lean_instToJsonMessageSeverity_toJson___closed__2));
v___x_211_ = lean_string_dec_eq(v_val_205_, v___x_210_);
lean_dec(v_val_205_);
if (v___x_211_ == 0)
{
lean_object* v___x_212_; 
v___x_212_ = ((lean_object*)(l_Lean_instFromJsonMessageSeverity_fromJson___closed__3));
return v___x_212_;
}
else
{
lean_object* v___x_213_; 
v___x_213_ = ((lean_object*)(l_Lean_instFromJsonMessageSeverity_fromJson___closed__4));
return v___x_213_;
}
}
else
{
lean_object* v___x_214_; 
lean_dec(v_val_205_);
v___x_214_ = ((lean_object*)(l_Lean_instFromJsonMessageSeverity_fromJson___closed__5));
return v___x_214_;
}
}
else
{
lean_object* v___x_215_; 
lean_dec(v_val_205_);
v___x_215_ = ((lean_object*)(l_Lean_instFromJsonMessageSeverity_fromJson___closed__6));
return v___x_215_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_toString(uint8_t v_x_218_){
_start:
{
switch(v_x_218_)
{
case 0:
{
lean_object* v___x_219_; 
v___x_219_ = ((lean_object*)(l_Lean_instToJsonMessageSeverity_toJson___closed__0));
return v___x_219_;
}
case 1:
{
lean_object* v___x_220_; 
v___x_220_ = ((lean_object*)(l_Lean_instToJsonMessageSeverity_toJson___closed__2));
return v___x_220_;
}
default: 
{
lean_object* v___x_221_; 
v___x_221_ = ((lean_object*)(l_Lean_instToJsonMessageSeverity_toJson___closed__4));
return v___x_221_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageSeverity_toString___boxed(lean_object* v_x_222_){
_start:
{
uint8_t v_x_28__boxed_223_; lean_object* v_res_224_; 
v_x_28__boxed_223_ = lean_unbox(v_x_222_);
v_res_224_ = l_Lean_MessageSeverity_toString(v_x_28__boxed_223_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorIdx___impl(uint8_t v_x_227_){
_start:
{
lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_228_ = lean_box(v_x_227_);
v___x_229_ = lean_obj_tag_nat(v___x_228_);
lean_dec(v___x_228_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorIdx___impl___boxed(lean_object* v_x_230_){
_start:
{
uint8_t v_x_4__boxed_231_; lean_object* v_res_232_; 
v_x_4__boxed_231_ = lean_unbox(v_x_230_);
v_res_232_ = l_Lean_TraceResult_ctorIdx___impl(v_x_4__boxed_231_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorElim___redArg(lean_object* v_k_233_){
_start:
{
lean_inc(v_k_233_);
return v_k_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorElim___redArg___boxed(lean_object* v_k_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l_Lean_TraceResult_ctorElim___redArg(v_k_234_);
lean_dec(v_k_234_);
return v_res_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorElim(lean_object* v_motive_236_, lean_object* v_ctorIdx_237_, uint8_t v_t_238_, lean_object* v_h_239_, lean_object* v_k_240_){
_start:
{
lean_inc(v_k_240_);
return v_k_240_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_ctorElim___boxed(lean_object* v_motive_241_, lean_object* v_ctorIdx_242_, lean_object* v_t_243_, lean_object* v_h_244_, lean_object* v_k_245_){
_start:
{
uint8_t v_t_boxed_246_; lean_object* v_res_247_; 
v_t_boxed_246_ = lean_unbox(v_t_243_);
v_res_247_ = l_Lean_TraceResult_ctorElim(v_motive_241_, v_ctorIdx_242_, v_t_boxed_246_, v_h_244_, v_k_245_);
lean_dec(v_k_245_);
lean_dec(v_ctorIdx_242_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_success_elim___redArg(lean_object* v_success_248_){
_start:
{
lean_inc(v_success_248_);
return v_success_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_success_elim___redArg___boxed(lean_object* v_success_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l_Lean_TraceResult_success_elim___redArg(v_success_249_);
lean_dec(v_success_249_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_success_elim(lean_object* v_motive_251_, uint8_t v_t_252_, lean_object* v_h_253_, lean_object* v_success_254_){
_start:
{
lean_inc(v_success_254_);
return v_success_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_success_elim___boxed(lean_object* v_motive_255_, lean_object* v_t_256_, lean_object* v_h_257_, lean_object* v_success_258_){
_start:
{
uint8_t v_t_boxed_259_; lean_object* v_res_260_; 
v_t_boxed_259_ = lean_unbox(v_t_256_);
v_res_260_ = l_Lean_TraceResult_success_elim(v_motive_255_, v_t_boxed_259_, v_h_257_, v_success_258_);
lean_dec(v_success_258_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_failure_elim___redArg(lean_object* v_failure_261_){
_start:
{
lean_inc(v_failure_261_);
return v_failure_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_failure_elim___redArg___boxed(lean_object* v_failure_262_){
_start:
{
lean_object* v_res_263_; 
v_res_263_ = l_Lean_TraceResult_failure_elim___redArg(v_failure_262_);
lean_dec(v_failure_262_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_failure_elim(lean_object* v_motive_264_, uint8_t v_t_265_, lean_object* v_h_266_, lean_object* v_failure_267_){
_start:
{
lean_inc(v_failure_267_);
return v_failure_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_failure_elim___boxed(lean_object* v_motive_268_, lean_object* v_t_269_, lean_object* v_h_270_, lean_object* v_failure_271_){
_start:
{
uint8_t v_t_boxed_272_; lean_object* v_res_273_; 
v_t_boxed_272_ = lean_unbox(v_t_269_);
v_res_273_ = l_Lean_TraceResult_failure_elim(v_motive_268_, v_t_boxed_272_, v_h_270_, v_failure_271_);
lean_dec(v_failure_271_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_error_elim___redArg(lean_object* v_error_274_){
_start:
{
lean_inc(v_error_274_);
return v_error_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_error_elim___redArg___boxed(lean_object* v_error_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l_Lean_TraceResult_error_elim___redArg(v_error_275_);
lean_dec(v_error_275_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_error_elim(lean_object* v_motive_277_, uint8_t v_t_278_, lean_object* v_h_279_, lean_object* v_error_280_){
_start:
{
lean_inc(v_error_280_);
return v_error_280_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_error_elim___boxed(lean_object* v_motive_281_, lean_object* v_t_282_, lean_object* v_h_283_, lean_object* v_error_284_){
_start:
{
uint8_t v_t_boxed_285_; lean_object* v_res_286_; 
v_t_boxed_285_ = lean_unbox(v_t_282_);
v_res_286_ = l_Lean_TraceResult_error_elim(v_motive_281_, v_t_boxed_285_, v_h_283_, v_error_284_);
lean_dec(v_error_284_);
return v_res_286_;
}
}
static uint8_t _init_l_Lean_instInhabitedTraceResult_default(void){
_start:
{
uint8_t v___x_287_; 
v___x_287_ = 0;
return v___x_287_;
}
}
static uint8_t _init_l_Lean_instInhabitedTraceResult(void){
_start:
{
uint8_t v___x_288_; 
v___x_288_ = 0;
return v___x_288_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqTraceResult_beq(uint8_t v_x_289_, uint8_t v_y_290_){
_start:
{
lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; uint8_t v___x_295_; 
v___x_291_ = lean_box(v_x_289_);
v___x_292_ = lean_obj_tag_nat(v___x_291_);
lean_dec(v___x_291_);
v___x_293_ = lean_box(v_y_290_);
v___x_294_ = lean_obj_tag_nat(v___x_293_);
lean_dec(v___x_293_);
v___x_295_ = lean_nat_dec_eq(v___x_292_, v___x_294_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqTraceResult_beq___boxed(lean_object* v_x_296_, lean_object* v_y_297_){
_start:
{
uint8_t v_x_24__boxed_298_; uint8_t v_y_25__boxed_299_; uint8_t v_res_300_; lean_object* v_r_301_; 
v_x_24__boxed_298_ = lean_unbox(v_x_296_);
v_y_25__boxed_299_ = lean_unbox(v_y_297_);
v_res_300_ = l_Lean_instBEqTraceResult_beq(v_x_24__boxed_298_, v_y_25__boxed_299_);
v_r_301_ = lean_box(v_res_300_);
return v_r_301_;
}
}
static lean_object* _init_l_Lean_instReprTraceResult_repr___closed__2(void){
_start:
{
lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_307_ = lean_unsigned_to_nat(2u);
v___x_308_ = lean_nat_to_int(v___x_307_);
return v___x_308_;
}
}
static lean_object* _init_l_Lean_instReprTraceResult_repr___closed__3(void){
_start:
{
lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_309_ = lean_unsigned_to_nat(1u);
v___x_310_ = lean_nat_to_int(v___x_309_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprTraceResult_repr(uint8_t v_x_317_, lean_object* v_prec_318_){
_start:
{
switch(v_x_317_)
{
case 0:
{
lean_object* v___y_320_; lean_object* v___x_326_; uint8_t v___x_327_; 
v___x_326_ = lean_unsigned_to_nat(1024u);
v___x_327_ = lean_nat_dec_le(v___x_326_, v_prec_318_);
if (v___x_327_ == 0)
{
lean_object* v___x_328_; 
v___x_328_ = lean_obj_once(&l_Lean_instReprTraceResult_repr___closed__2, &l_Lean_instReprTraceResult_repr___closed__2_once, _init_l_Lean_instReprTraceResult_repr___closed__2);
v___y_320_ = v___x_328_;
goto v___jp_319_;
}
else
{
lean_object* v___x_329_; 
v___x_329_ = lean_obj_once(&l_Lean_instReprTraceResult_repr___closed__3, &l_Lean_instReprTraceResult_repr___closed__3_once, _init_l_Lean_instReprTraceResult_repr___closed__3);
v___y_320_ = v___x_329_;
goto v___jp_319_;
}
v___jp_319_:
{
lean_object* v___x_321_; lean_object* v___x_322_; uint8_t v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; 
v___x_321_ = ((lean_object*)(l_Lean_instReprTraceResult_repr___closed__1));
lean_inc(v___y_320_);
v___x_322_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_322_, 0, v___y_320_);
lean_ctor_set(v___x_322_, 1, v___x_321_);
v___x_323_ = 0;
v___x_324_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_324_, 0, v___x_322_);
lean_ctor_set_uint8(v___x_324_, sizeof(void*)*1, v___x_323_);
v___x_325_ = l_Repr_addAppParen(v___x_324_, v_prec_318_);
return v___x_325_;
}
}
case 1:
{
lean_object* v___y_331_; lean_object* v___x_337_; uint8_t v___x_338_; 
v___x_337_ = lean_unsigned_to_nat(1024u);
v___x_338_ = lean_nat_dec_le(v___x_337_, v_prec_318_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; 
v___x_339_ = lean_obj_once(&l_Lean_instReprTraceResult_repr___closed__2, &l_Lean_instReprTraceResult_repr___closed__2_once, _init_l_Lean_instReprTraceResult_repr___closed__2);
v___y_331_ = v___x_339_;
goto v___jp_330_;
}
else
{
lean_object* v___x_340_; 
v___x_340_ = lean_obj_once(&l_Lean_instReprTraceResult_repr___closed__3, &l_Lean_instReprTraceResult_repr___closed__3_once, _init_l_Lean_instReprTraceResult_repr___closed__3);
v___y_331_ = v___x_340_;
goto v___jp_330_;
}
v___jp_330_:
{
lean_object* v___x_332_; lean_object* v___x_333_; uint8_t v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_332_ = ((lean_object*)(l_Lean_instReprTraceResult_repr___closed__5));
lean_inc(v___y_331_);
v___x_333_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_333_, 0, v___y_331_);
lean_ctor_set(v___x_333_, 1, v___x_332_);
v___x_334_ = 0;
v___x_335_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_335_, 0, v___x_333_);
lean_ctor_set_uint8(v___x_335_, sizeof(void*)*1, v___x_334_);
v___x_336_ = l_Repr_addAppParen(v___x_335_, v_prec_318_);
return v___x_336_;
}
}
default: 
{
lean_object* v___y_342_; lean_object* v___x_348_; uint8_t v___x_349_; 
v___x_348_ = lean_unsigned_to_nat(1024u);
v___x_349_ = lean_nat_dec_le(v___x_348_, v_prec_318_);
if (v___x_349_ == 0)
{
lean_object* v___x_350_; 
v___x_350_ = lean_obj_once(&l_Lean_instReprTraceResult_repr___closed__2, &l_Lean_instReprTraceResult_repr___closed__2_once, _init_l_Lean_instReprTraceResult_repr___closed__2);
v___y_342_ = v___x_350_;
goto v___jp_341_;
}
else
{
lean_object* v___x_351_; 
v___x_351_ = lean_obj_once(&l_Lean_instReprTraceResult_repr___closed__3, &l_Lean_instReprTraceResult_repr___closed__3_once, _init_l_Lean_instReprTraceResult_repr___closed__3);
v___y_342_ = v___x_351_;
goto v___jp_341_;
}
v___jp_341_:
{
lean_object* v___x_343_; lean_object* v___x_344_; uint8_t v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_343_ = ((lean_object*)(l_Lean_instReprTraceResult_repr___closed__7));
lean_inc(v___y_342_);
v___x_344_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_344_, 0, v___y_342_);
lean_ctor_set(v___x_344_, 1, v___x_343_);
v___x_345_ = 0;
v___x_346_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_346_, 0, v___x_344_);
lean_ctor_set_uint8(v___x_346_, sizeof(void*)*1, v___x_345_);
v___x_347_ = l_Repr_addAppParen(v___x_346_, v_prec_318_);
return v___x_347_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprTraceResult_repr___boxed(lean_object* v_x_352_, lean_object* v_prec_353_){
_start:
{
uint8_t v_x_171__boxed_354_; lean_object* v_res_355_; 
v_x_171__boxed_354_ = lean_unbox(v_x_352_);
v_res_355_ = l_Lean_instReprTraceResult_repr(v_x_171__boxed_354_, v_prec_353_);
lean_dec(v_prec_353_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_toEmoji(uint8_t v_x_361_){
_start:
{
switch(v_x_361_)
{
case 0:
{
lean_object* v___x_362_; 
v___x_362_ = ((lean_object*)(l_Lean_TraceResult_toEmoji___closed__0));
return v___x_362_;
}
case 1:
{
lean_object* v___x_363_; 
v___x_363_ = ((lean_object*)(l_Lean_TraceResult_toEmoji___closed__1));
return v___x_363_;
}
default: 
{
lean_object* v___x_364_; 
v___x_364_ = ((lean_object*)(l_Lean_TraceResult_toEmoji___closed__2));
return v___x_364_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TraceResult_toEmoji___boxed(lean_object* v_x_365_){
_start:
{
uint8_t v_x_31__boxed_366_; lean_object* v_res_367_; 
v_x_31__boxed_366_ = lean_unbox(v_x_365_);
v_res_367_ = l_Lean_TraceResult_toEmoji(v_x_31__boxed_366_);
return v_res_367_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ctorIdx___impl(lean_object* v_x_368_){
_start:
{
lean_object* v___x_369_; 
v___x_369_ = lean_obj_tag_nat(v_x_368_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ctorIdx___impl___boxed(lean_object* v_x_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Lean_MessageData_ctorIdx___impl(v_x_370_);
lean_dec_ref(v_x_370_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ctorElim___redArg(lean_object* v_t_372_, lean_object* v_k_373_){
_start:
{
switch(lean_obj_tag(v_t_372_))
{
case 0:
{
lean_object* v_a_374_; lean_object* v___x_375_; 
v_a_374_ = lean_ctor_get(v_t_372_, 0);
lean_inc_ref(v_a_374_);
lean_dec_ref_known(v_t_372_, 1);
v___x_375_ = lean_apply_1(v_k_373_, v_a_374_);
return v___x_375_;
}
case 1:
{
lean_object* v_a_376_; lean_object* v___x_377_; 
v_a_376_ = lean_ctor_get(v_t_372_, 0);
lean_inc(v_a_376_);
lean_dec_ref_known(v_t_372_, 1);
v___x_377_ = lean_apply_1(v_k_373_, v_a_376_);
return v___x_377_;
}
case 5:
{
lean_object* v_a_378_; lean_object* v_a_379_; lean_object* v___x_380_; 
v_a_378_ = lean_ctor_get(v_t_372_, 0);
lean_inc(v_a_378_);
v_a_379_ = lean_ctor_get(v_t_372_, 1);
lean_inc_ref(v_a_379_);
lean_dec_ref_known(v_t_372_, 2);
v___x_380_ = lean_apply_2(v_k_373_, v_a_378_, v_a_379_);
return v___x_380_;
}
case 6:
{
lean_object* v_a_381_; lean_object* v___x_382_; 
v_a_381_ = lean_ctor_get(v_t_372_, 0);
lean_inc_ref(v_a_381_);
lean_dec_ref_known(v_t_372_, 1);
v___x_382_ = lean_apply_1(v_k_373_, v_a_381_);
return v___x_382_;
}
case 8:
{
lean_object* v_a_383_; lean_object* v_a_384_; lean_object* v___x_385_; 
v_a_383_ = lean_ctor_get(v_t_372_, 0);
lean_inc(v_a_383_);
v_a_384_ = lean_ctor_get(v_t_372_, 1);
lean_inc_ref(v_a_384_);
lean_dec_ref_known(v_t_372_, 2);
v___x_385_ = lean_apply_2(v_k_373_, v_a_383_, v_a_384_);
return v___x_385_;
}
case 9:
{
lean_object* v_data_386_; lean_object* v_msg_387_; lean_object* v_children_388_; lean_object* v___x_389_; 
v_data_386_ = lean_ctor_get(v_t_372_, 0);
lean_inc_ref(v_data_386_);
v_msg_387_ = lean_ctor_get(v_t_372_, 1);
lean_inc_ref(v_msg_387_);
v_children_388_ = lean_ctor_get(v_t_372_, 2);
lean_inc_ref(v_children_388_);
lean_dec_ref_known(v_t_372_, 3);
v___x_389_ = lean_apply_3(v_k_373_, v_data_386_, v_msg_387_, v_children_388_);
return v___x_389_;
}
case 11:
{
lean_object* v_a_390_; lean_object* v_a_391_; lean_object* v___x_392_; 
v_a_390_ = lean_ctor_get(v_t_372_, 0);
lean_inc(v_a_390_);
v_a_391_ = lean_ctor_get(v_t_372_, 1);
lean_inc_ref(v_a_391_);
lean_dec_ref_known(v_t_372_, 2);
v___x_392_ = lean_apply_2(v_k_373_, v_a_390_, v_a_391_);
return v___x_392_;
}
default: 
{
lean_object* v_a_393_; lean_object* v_a_394_; lean_object* v___x_395_; 
v_a_393_ = lean_ctor_get(v_t_372_, 0);
lean_inc_ref(v_a_393_);
v_a_394_ = lean_ctor_get(v_t_372_, 1);
lean_inc_ref(v_a_394_);
lean_dec_ref(v_t_372_);
v___x_395_ = lean_apply_2(v_k_373_, v_a_393_, v_a_394_);
return v___x_395_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ctorElim(lean_object* v_motive__1_396_, lean_object* v_ctorIdx_397_, lean_object* v_t_398_, lean_object* v_h_399_, lean_object* v_k_400_){
_start:
{
lean_object* v___x_401_; 
v___x_401_ = l_Lean_MessageData_ctorElim___redArg(v_t_398_, v_k_400_);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ctorElim___boxed(lean_object* v_motive__1_402_, lean_object* v_ctorIdx_403_, lean_object* v_t_404_, lean_object* v_h_405_, lean_object* v_k_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l_Lean_MessageData_ctorElim(v_motive__1_402_, v_ctorIdx_403_, v_t_404_, v_h_405_, v_k_406_);
lean_dec(v_ctorIdx_403_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofFormatWithInfos_elim___redArg(lean_object* v_t_408_, lean_object* v_ofFormatWithInfos_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_Lean_MessageData_ctorElim___redArg(v_t_408_, v_ofFormatWithInfos_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofFormatWithInfos_elim(lean_object* v_motive__1_411_, lean_object* v_t_412_, lean_object* v_h_413_, lean_object* v_ofFormatWithInfos_414_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l_Lean_MessageData_ctorElim___redArg(v_t_412_, v_ofFormatWithInfos_414_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofGoal_elim___redArg(lean_object* v_t_416_, lean_object* v_ofGoal_417_){
_start:
{
lean_object* v___x_418_; 
v___x_418_ = l_Lean_MessageData_ctorElim___redArg(v_t_416_, v_ofGoal_417_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofGoal_elim(lean_object* v_motive__1_419_, lean_object* v_t_420_, lean_object* v_h_421_, lean_object* v_ofGoal_422_){
_start:
{
lean_object* v___x_423_; 
v___x_423_ = l_Lean_MessageData_ctorElim___redArg(v_t_420_, v_ofGoal_422_);
return v___x_423_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofWidget_elim___redArg(lean_object* v_t_424_, lean_object* v_ofWidget_425_){
_start:
{
lean_object* v___x_426_; 
v___x_426_ = l_Lean_MessageData_ctorElim___redArg(v_t_424_, v_ofWidget_425_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofWidget_elim(lean_object* v_motive__1_427_, lean_object* v_t_428_, lean_object* v_h_429_, lean_object* v_ofWidget_430_){
_start:
{
lean_object* v___x_431_; 
v___x_431_ = l_Lean_MessageData_ctorElim___redArg(v_t_428_, v_ofWidget_430_);
return v___x_431_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withContext_elim___redArg(lean_object* v_t_432_, lean_object* v_withContext_433_){
_start:
{
lean_object* v___x_434_; 
v___x_434_ = l_Lean_MessageData_ctorElim___redArg(v_t_432_, v_withContext_433_);
return v___x_434_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withContext_elim(lean_object* v_motive__1_435_, lean_object* v_t_436_, lean_object* v_h_437_, lean_object* v_withContext_438_){
_start:
{
lean_object* v___x_439_; 
v___x_439_ = l_Lean_MessageData_ctorElim___redArg(v_t_436_, v_withContext_438_);
return v___x_439_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withNamingContext_elim___redArg(lean_object* v_t_440_, lean_object* v_withNamingContext_441_){
_start:
{
lean_object* v___x_442_; 
v___x_442_ = l_Lean_MessageData_ctorElim___redArg(v_t_440_, v_withNamingContext_441_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withNamingContext_elim(lean_object* v_motive__1_443_, lean_object* v_t_444_, lean_object* v_h_445_, lean_object* v_withNamingContext_446_){
_start:
{
lean_object* v___x_447_; 
v___x_447_ = l_Lean_MessageData_ctorElim___redArg(v_t_444_, v_withNamingContext_446_);
return v___x_447_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_nest_elim___redArg(lean_object* v_t_448_, lean_object* v_nest_449_){
_start:
{
lean_object* v___x_450_; 
v___x_450_ = l_Lean_MessageData_ctorElim___redArg(v_t_448_, v_nest_449_);
return v___x_450_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_nest_elim(lean_object* v_motive__1_451_, lean_object* v_t_452_, lean_object* v_h_453_, lean_object* v_nest_454_){
_start:
{
lean_object* v___x_455_; 
v___x_455_ = l_Lean_MessageData_ctorElim___redArg(v_t_452_, v_nest_454_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_group_elim___redArg(lean_object* v_t_456_, lean_object* v_group_457_){
_start:
{
lean_object* v___x_458_; 
v___x_458_ = l_Lean_MessageData_ctorElim___redArg(v_t_456_, v_group_457_);
return v___x_458_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_group_elim(lean_object* v_motive__1_459_, lean_object* v_t_460_, lean_object* v_h_461_, lean_object* v_group_462_){
_start:
{
lean_object* v___x_463_; 
v___x_463_ = l_Lean_MessageData_ctorElim___redArg(v_t_460_, v_group_462_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_compose_elim___redArg(lean_object* v_t_464_, lean_object* v_compose_465_){
_start:
{
lean_object* v___x_466_; 
v___x_466_ = l_Lean_MessageData_ctorElim___redArg(v_t_464_, v_compose_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_compose_elim(lean_object* v_motive__1_467_, lean_object* v_t_468_, lean_object* v_h_469_, lean_object* v_compose_470_){
_start:
{
lean_object* v___x_471_; 
v___x_471_ = l_Lean_MessageData_ctorElim___redArg(v_t_468_, v_compose_470_);
return v___x_471_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_tagged_elim___redArg(lean_object* v_t_472_, lean_object* v_tagged_473_){
_start:
{
lean_object* v___x_474_; 
v___x_474_ = l_Lean_MessageData_ctorElim___redArg(v_t_472_, v_tagged_473_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_tagged_elim(lean_object* v_motive__1_475_, lean_object* v_t_476_, lean_object* v_h_477_, lean_object* v_tagged_478_){
_start:
{
lean_object* v___x_479_; 
v___x_479_ = l_Lean_MessageData_ctorElim___redArg(v_t_476_, v_tagged_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_trace_elim___redArg(lean_object* v_t_480_, lean_object* v_trace_481_){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = l_Lean_MessageData_ctorElim___redArg(v_t_480_, v_trace_481_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_trace_elim(lean_object* v_motive__1_483_, lean_object* v_t_484_, lean_object* v_h_485_, lean_object* v_trace_486_){
_start:
{
lean_object* v___x_487_; 
v___x_487_ = l_Lean_MessageData_ctorElim___redArg(v_t_484_, v_trace_486_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLazy_elim___redArg(lean_object* v_t_488_, lean_object* v_ofLazy_489_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = l_Lean_MessageData_ctorElim___redArg(v_t_488_, v_ofLazy_489_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLazy_elim(lean_object* v_motive__1_491_, lean_object* v_t_492_, lean_object* v_h_493_, lean_object* v_ofLazy_494_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = l_Lean_MessageData_ctorElim___redArg(v_t_492_, v_ofLazy_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofOriginatingSyntax_elim___redArg(lean_object* v_t_496_, lean_object* v_ofOriginatingSyntax_497_){
_start:
{
lean_object* v___x_498_; 
v___x_498_ = l_Lean_MessageData_ctorElim___redArg(v_t_496_, v_ofOriginatingSyntax_497_);
return v___x_498_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofOriginatingSyntax_elim(lean_object* v_motive__1_499_, lean_object* v_t_500_, lean_object* v_h_501_, lean_object* v_ofOriginatingSyntax_502_){
_start:
{
lean_object* v___x_503_; 
v___x_503_ = l_Lean_MessageData_ctorElim___redArg(v_t_500_, v_ofOriginatingSyntax_502_);
return v___x_503_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofFormat(lean_object* v_fmt_515_){
_start:
{
lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; 
v___x_516_ = lean_box(1);
v___x_517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_517_, 0, v_fmt_515_);
lean_ctor_set(v___x_517_, 1, v___x_516_);
v___x_518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_518_, 0, v___x_517_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_lazy___lam__0(lean_object* v___x_519_, lean_object* v_onMissingContext_520_, lean_object* v_f_521_, lean_object* v_ctx_x3f_522_){
_start:
{
lean_object* v_msg_525_; 
if (lean_obj_tag(v_ctx_x3f_522_) == 0)
{
lean_object* v___x_527_; lean_object* v___x_528_; 
lean_dec_ref(v_f_521_);
v___x_527_ = lean_box(0);
v___x_528_ = lean_apply_2(v_onMissingContext_520_, v___x_527_, lean_box(0));
v_msg_525_ = v___x_528_;
goto v___jp_524_;
}
else
{
lean_object* v_val_529_; lean_object* v___x_530_; 
lean_dec_ref(v_onMissingContext_520_);
v_val_529_ = lean_ctor_get(v_ctx_x3f_522_, 0);
lean_inc(v_val_529_);
lean_dec_ref_known(v_ctx_x3f_522_, 1);
v___x_530_ = lean_apply_2(v_f_521_, v_val_529_, lean_box(0));
v_msg_525_ = v___x_530_;
goto v___jp_524_;
}
v___jp_524_:
{
lean_object* v___x_526_; 
v___x_526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_526_, 0, v___x_519_);
lean_ctor_set(v___x_526_, 1, v_msg_525_);
return v___x_526_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_lazy___lam__0___boxed(lean_object* v___x_531_, lean_object* v_onMissingContext_532_, lean_object* v_f_533_, lean_object* v_ctx_x3f_534_, lean_object* v___y_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l_Lean_MessageData_lazy___lam__0(v___x_531_, v_onMissingContext_532_, v_f_533_, v_ctx_x3f_534_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_lazy(lean_object* v_f_537_, lean_object* v_hasSyntheticSorry_538_, lean_object* v_onMissingContext_539_){
_start:
{
lean_object* v___x_540_; lean_object* v___f_541_; lean_object* v___x_542_; 
v___x_540_ = ((lean_object*)(l_Lean_instImpl_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_));
v___f_541_ = lean_alloc_closure((void*)(l_Lean_MessageData_lazy___lam__0___boxed), 5, 3);
lean_closure_set(v___f_541_, 0, v___x_540_);
lean_closure_set(v___f_541_, 1, v_onMissingContext_539_);
lean_closure_set(v___f_541_, 2, v_f_537_);
v___x_542_ = lean_alloc_ctor(10, 2, 0);
lean_ctor_set(v___x_542_, 0, v___f_541_);
lean_ctor_set(v___x_542_, 1, v_hasSyntheticSorry_538_);
return v___x_542_;
}
}
LEAN_EXPORT uint8_t l_Lean_MessageData_hasTag(lean_object* v_p_543_, lean_object* v_x_544_){
_start:
{
switch(lean_obj_tag(v_x_544_))
{
case 3:
{
lean_object* v_a_545_; 
v_a_545_ = lean_ctor_get(v_x_544_, 1);
lean_inc_ref(v_a_545_);
lean_dec_ref_known(v_x_544_, 2);
v_x_544_ = v_a_545_;
goto _start;
}
case 4:
{
lean_object* v_a_547_; 
v_a_547_ = lean_ctor_get(v_x_544_, 1);
lean_inc_ref(v_a_547_);
lean_dec_ref_known(v_x_544_, 2);
v_x_544_ = v_a_547_;
goto _start;
}
case 5:
{
lean_object* v_a_549_; 
v_a_549_ = lean_ctor_get(v_x_544_, 1);
lean_inc_ref(v_a_549_);
lean_dec_ref_known(v_x_544_, 2);
v_x_544_ = v_a_549_;
goto _start;
}
case 6:
{
lean_object* v_a_551_; 
v_a_551_ = lean_ctor_get(v_x_544_, 0);
lean_inc_ref(v_a_551_);
lean_dec_ref_known(v_x_544_, 1);
v_x_544_ = v_a_551_;
goto _start;
}
case 7:
{
lean_object* v_a_553_; lean_object* v_a_554_; uint8_t v___x_555_; 
v_a_553_ = lean_ctor_get(v_x_544_, 0);
lean_inc_ref(v_a_553_);
v_a_554_ = lean_ctor_get(v_x_544_, 1);
lean_inc_ref(v_a_554_);
lean_dec_ref_known(v_x_544_, 2);
lean_inc_ref(v_p_543_);
v___x_555_ = l_Lean_MessageData_hasTag(v_p_543_, v_a_553_);
if (v___x_555_ == 0)
{
v_x_544_ = v_a_554_;
goto _start;
}
else
{
lean_dec_ref(v_a_554_);
lean_dec_ref(v_p_543_);
return v___x_555_;
}
}
case 8:
{
lean_object* v_a_557_; lean_object* v_a_558_; lean_object* v___x_559_; uint8_t v___x_560_; 
v_a_557_ = lean_ctor_get(v_x_544_, 0);
lean_inc(v_a_557_);
v_a_558_ = lean_ctor_get(v_x_544_, 1);
lean_inc_ref(v_a_558_);
lean_dec_ref_known(v_x_544_, 2);
lean_inc_ref(v_p_543_);
v___x_559_ = lean_apply_1(v_p_543_, v_a_557_);
v___x_560_ = lean_unbox(v___x_559_);
if (v___x_560_ == 0)
{
v_x_544_ = v_a_558_;
goto _start;
}
else
{
uint8_t v___x_562_; 
lean_dec_ref(v_a_558_);
lean_dec_ref(v_p_543_);
v___x_562_ = lean_unbox(v___x_559_);
return v___x_562_;
}
}
case 9:
{
lean_object* v_data_563_; lean_object* v_msg_564_; lean_object* v_children_565_; lean_object* v_cls_566_; lean_object* v___x_567_; uint8_t v___x_568_; 
v_data_563_ = lean_ctor_get(v_x_544_, 0);
lean_inc_ref(v_data_563_);
v_msg_564_ = lean_ctor_get(v_x_544_, 1);
lean_inc_ref(v_msg_564_);
v_children_565_ = lean_ctor_get(v_x_544_, 2);
lean_inc_ref(v_children_565_);
lean_dec_ref_known(v_x_544_, 3);
v_cls_566_ = lean_ctor_get(v_data_563_, 0);
lean_inc(v_cls_566_);
lean_dec_ref(v_data_563_);
lean_inc_ref(v_p_543_);
v___x_567_ = lean_apply_1(v_p_543_, v_cls_566_);
v___x_568_ = lean_unbox(v___x_567_);
if (v___x_568_ == 0)
{
uint8_t v___x_569_; 
lean_inc_ref(v_p_543_);
v___x_569_ = l_Lean_MessageData_hasTag(v_p_543_, v_msg_564_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; lean_object* v___x_571_; uint8_t v___x_572_; 
v___x_570_ = lean_unsigned_to_nat(0u);
v___x_571_ = lean_array_get_size(v_children_565_);
v___x_572_ = lean_nat_dec_lt(v___x_570_, v___x_571_);
if (v___x_572_ == 0)
{
if (v___x_572_ == 0)
{
lean_dec_ref(v_children_565_);
lean_dec_ref(v_p_543_);
return v___x_572_;
}
else
{
if (v___x_572_ == 0)
{
lean_dec_ref(v_children_565_);
lean_dec_ref(v_p_543_);
return v___x_572_;
}
else
{
size_t v___x_573_; size_t v___x_574_; uint8_t v___x_575_; 
v___x_573_ = ((size_t)0ULL);
v___x_574_ = lean_usize_of_nat(v___x_571_);
v___x_575_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_MessageData_hasTag_spec__0(v_p_543_, v_children_565_, v___x_573_, v___x_574_);
lean_dec_ref(v_children_565_);
return v___x_575_;
}
}
}
else
{
size_t v___x_576_; size_t v___x_577_; uint8_t v___x_578_; 
v___x_576_ = ((size_t)0ULL);
v___x_577_ = lean_usize_of_nat(v___x_571_);
v___x_578_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_MessageData_hasTag_spec__0(v_p_543_, v_children_565_, v___x_576_, v___x_577_);
lean_dec_ref(v_children_565_);
return v___x_578_;
}
}
else
{
lean_dec_ref(v_children_565_);
lean_dec_ref(v_p_543_);
return v___x_569_;
}
}
else
{
uint8_t v___x_579_; 
lean_dec_ref(v_children_565_);
lean_dec_ref(v_msg_564_);
lean_dec_ref(v_p_543_);
v___x_579_ = lean_unbox(v___x_567_);
return v___x_579_;
}
}
case 11:
{
lean_object* v_a_580_; 
v_a_580_ = lean_ctor_get(v_x_544_, 1);
lean_inc_ref(v_a_580_);
lean_dec_ref_known(v_x_544_, 2);
v_x_544_ = v_a_580_;
goto _start;
}
default: 
{
uint8_t v___x_582_; 
lean_dec_ref(v_x_544_);
lean_dec_ref(v_p_543_);
v___x_582_ = 0;
return v___x_582_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_MessageData_hasTag_spec__0(lean_object* v_p_583_, lean_object* v_as_584_, size_t v_i_585_, size_t v_stop_586_){
_start:
{
uint8_t v___x_587_; 
v___x_587_ = lean_usize_dec_eq(v_i_585_, v_stop_586_);
if (v___x_587_ == 0)
{
lean_object* v___x_588_; uint8_t v___x_589_; 
v___x_588_ = lean_array_uget_borrowed(v_as_584_, v_i_585_);
lean_inc(v___x_588_);
lean_inc_ref(v_p_583_);
v___x_589_ = l_Lean_MessageData_hasTag(v_p_583_, v___x_588_);
if (v___x_589_ == 0)
{
size_t v___x_590_; size_t v___x_591_; 
v___x_590_ = ((size_t)1ULL);
v___x_591_ = lean_usize_add(v_i_585_, v___x_590_);
v_i_585_ = v___x_591_;
goto _start;
}
else
{
lean_dec_ref(v_p_583_);
return v___x_589_;
}
}
else
{
uint8_t v___x_593_; 
lean_dec_ref(v_p_583_);
v___x_593_ = 0;
return v___x_593_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_MessageData_hasTag_spec__0___boxed(lean_object* v_p_594_, lean_object* v_as_595_, lean_object* v_i_596_, lean_object* v_stop_597_){
_start:
{
size_t v_i_boxed_598_; size_t v_stop_boxed_599_; uint8_t v_res_600_; lean_object* v_r_601_; 
v_i_boxed_598_ = lean_unbox_usize(v_i_596_);
lean_dec(v_i_596_);
v_stop_boxed_599_ = lean_unbox_usize(v_stop_597_);
lean_dec(v_stop_597_);
v_res_600_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_MessageData_hasTag_spec__0(v_p_594_, v_as_595_, v_i_boxed_598_, v_stop_boxed_599_);
lean_dec_ref(v_as_595_);
v_r_601_ = lean_box(v_res_600_);
return v_r_601_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_hasTag___boxed(lean_object* v_p_602_, lean_object* v_x_603_){
_start:
{
uint8_t v_res_604_; lean_object* v_r_605_; 
v_res_604_ = l_Lean_MessageData_hasTag(v_p_602_, v_x_603_);
v_r_605_ = lean_box(v_res_604_);
return v_r_605_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_kind(lean_object* v_x_606_){
_start:
{
switch(lean_obj_tag(v_x_606_))
{
case 3:
{
lean_object* v_a_607_; 
v_a_607_ = lean_ctor_get(v_x_606_, 1);
v_x_606_ = v_a_607_;
goto _start;
}
case 4:
{
lean_object* v_a_609_; 
v_a_609_ = lean_ctor_get(v_x_606_, 1);
v_x_606_ = v_a_609_;
goto _start;
}
case 8:
{
lean_object* v_a_611_; 
v_a_611_ = lean_ctor_get(v_x_606_, 0);
lean_inc(v_a_611_);
return v_a_611_;
}
case 9:
{
lean_object* v_data_612_; lean_object* v_cls_613_; 
v_data_612_ = lean_ctor_get(v_x_606_, 0);
v_cls_613_ = lean_ctor_get(v_data_612_, 0);
lean_inc(v_cls_613_);
return v_cls_613_;
}
case 11:
{
lean_object* v_a_614_; 
v_a_614_ = lean_ctor_get(v_x_606_, 1);
v_x_606_ = v_a_614_;
goto _start;
}
default: 
{
lean_object* v___x_616_; 
v___x_616_ = lean_box(0);
return v___x_616_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_kind___boxed(lean_object* v_x_617_){
_start:
{
lean_object* v_res_618_; 
v_res_618_ = l_Lean_MessageData_kind(v_x_617_);
lean_dec_ref(v_x_617_);
return v_res_618_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_originatingSyntax_x3f(lean_object* v_x_619_){
_start:
{
if (lean_obj_tag(v_x_619_) == 11)
{
lean_object* v_a_620_; lean_object* v_a_621_; lean_object* v___x_623_; uint8_t v_isShared_624_; uint8_t v_isSharedCheck_629_; 
v_a_620_ = lean_ctor_get(v_x_619_, 0);
v_a_621_ = lean_ctor_get(v_x_619_, 1);
v_isSharedCheck_629_ = !lean_is_exclusive(v_x_619_);
if (v_isSharedCheck_629_ == 0)
{
v___x_623_ = v_x_619_;
v_isShared_624_ = v_isSharedCheck_629_;
goto v_resetjp_622_;
}
else
{
lean_inc(v_a_621_);
lean_inc(v_a_620_);
lean_dec(v_x_619_);
v___x_623_ = lean_box(0);
v_isShared_624_ = v_isSharedCheck_629_;
goto v_resetjp_622_;
}
v_resetjp_622_:
{
lean_object* v___x_625_; lean_object* v___x_627_; 
v___x_625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_625_, 0, v_a_620_);
if (v_isShared_624_ == 0)
{
lean_ctor_set_tag(v___x_623_, 0);
lean_ctor_set(v___x_623_, 0, v___x_625_);
v___x_627_ = v___x_623_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v___x_625_);
lean_ctor_set(v_reuseFailAlloc_628_, 1, v_a_621_);
v___x_627_ = v_reuseFailAlloc_628_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
return v___x_627_;
}
}
}
else
{
lean_object* v___x_630_; lean_object* v___x_631_; 
v___x_630_ = lean_box(0);
v___x_631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_631_, 0, v___x_630_);
lean_ctor_set(v___x_631_, 1, v_x_619_);
return v___x_631_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_MessageData_isTrace(lean_object* v_x_632_){
_start:
{
switch(lean_obj_tag(v_x_632_))
{
case 3:
{
lean_object* v_a_633_; 
v_a_633_ = lean_ctor_get(v_x_632_, 1);
v_x_632_ = v_a_633_;
goto _start;
}
case 4:
{
lean_object* v_a_635_; 
v_a_635_ = lean_ctor_get(v_x_632_, 1);
v_x_632_ = v_a_635_;
goto _start;
}
case 8:
{
lean_object* v_a_637_; 
v_a_637_ = lean_ctor_get(v_x_632_, 1);
v_x_632_ = v_a_637_;
goto _start;
}
case 9:
{
uint8_t v___x_639_; 
v___x_639_ = 1;
return v___x_639_;
}
case 11:
{
lean_object* v_a_640_; 
v_a_640_ = lean_ctor_get(v_x_632_, 1);
v_x_632_ = v_a_640_;
goto _start;
}
default: 
{
uint8_t v___x_642_; 
v___x_642_ = 0;
return v___x_642_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_isTrace___boxed(lean_object* v_x_643_){
_start:
{
uint8_t v_res_644_; lean_object* v_r_645_; 
v_res_644_ = l_Lean_MessageData_isTrace(v_x_643_);
lean_dec_ref(v_x_643_);
v_r_645_ = lean_box(v_res_644_);
return v_r_645_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_composePreservingKind(lean_object* v_x_646_, lean_object* v_x_647_){
_start:
{
switch(lean_obj_tag(v_x_646_))
{
case 3:
{
lean_object* v_a_648_; lean_object* v_a_649_; lean_object* v___x_651_; uint8_t v_isShared_652_; uint8_t v_isSharedCheck_657_; 
v_a_648_ = lean_ctor_get(v_x_646_, 0);
v_a_649_ = lean_ctor_get(v_x_646_, 1);
v_isSharedCheck_657_ = !lean_is_exclusive(v_x_646_);
if (v_isSharedCheck_657_ == 0)
{
v___x_651_ = v_x_646_;
v_isShared_652_ = v_isSharedCheck_657_;
goto v_resetjp_650_;
}
else
{
lean_inc(v_a_649_);
lean_inc(v_a_648_);
lean_dec(v_x_646_);
v___x_651_ = lean_box(0);
v_isShared_652_ = v_isSharedCheck_657_;
goto v_resetjp_650_;
}
v_resetjp_650_:
{
lean_object* v___x_653_; lean_object* v___x_655_; 
v___x_653_ = l_Lean_MessageData_composePreservingKind(v_a_649_, v_x_647_);
if (v_isShared_652_ == 0)
{
lean_ctor_set(v___x_651_, 1, v___x_653_);
v___x_655_ = v___x_651_;
goto v_reusejp_654_;
}
else
{
lean_object* v_reuseFailAlloc_656_; 
v_reuseFailAlloc_656_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_656_, 0, v_a_648_);
lean_ctor_set(v_reuseFailAlloc_656_, 1, v___x_653_);
v___x_655_ = v_reuseFailAlloc_656_;
goto v_reusejp_654_;
}
v_reusejp_654_:
{
return v___x_655_;
}
}
}
case 4:
{
lean_object* v_a_658_; lean_object* v_a_659_; lean_object* v___x_661_; uint8_t v_isShared_662_; uint8_t v_isSharedCheck_667_; 
v_a_658_ = lean_ctor_get(v_x_646_, 0);
v_a_659_ = lean_ctor_get(v_x_646_, 1);
v_isSharedCheck_667_ = !lean_is_exclusive(v_x_646_);
if (v_isSharedCheck_667_ == 0)
{
v___x_661_ = v_x_646_;
v_isShared_662_ = v_isSharedCheck_667_;
goto v_resetjp_660_;
}
else
{
lean_inc(v_a_659_);
lean_inc(v_a_658_);
lean_dec(v_x_646_);
v___x_661_ = lean_box(0);
v_isShared_662_ = v_isSharedCheck_667_;
goto v_resetjp_660_;
}
v_resetjp_660_:
{
lean_object* v___x_663_; lean_object* v___x_665_; 
v___x_663_ = l_Lean_MessageData_composePreservingKind(v_a_659_, v_x_647_);
if (v_isShared_662_ == 0)
{
lean_ctor_set(v___x_661_, 1, v___x_663_);
v___x_665_ = v___x_661_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_666_; 
v_reuseFailAlloc_666_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_666_, 0, v_a_658_);
lean_ctor_set(v_reuseFailAlloc_666_, 1, v___x_663_);
v___x_665_ = v_reuseFailAlloc_666_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
return v___x_665_;
}
}
}
case 8:
{
lean_object* v_a_668_; lean_object* v_a_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_677_; 
v_a_668_ = lean_ctor_get(v_x_646_, 0);
v_a_669_ = lean_ctor_get(v_x_646_, 1);
v_isSharedCheck_677_ = !lean_is_exclusive(v_x_646_);
if (v_isSharedCheck_677_ == 0)
{
v___x_671_ = v_x_646_;
v_isShared_672_ = v_isSharedCheck_677_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_a_669_);
lean_inc(v_a_668_);
lean_dec(v_x_646_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_677_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v___x_674_; 
if (v_isShared_672_ == 0)
{
lean_ctor_set_tag(v___x_671_, 7);
lean_ctor_set(v___x_671_, 1, v_x_647_);
lean_ctor_set(v___x_671_, 0, v_a_669_);
v___x_674_ = v___x_671_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v_a_669_);
lean_ctor_set(v_reuseFailAlloc_676_, 1, v_x_647_);
v___x_674_ = v_reuseFailAlloc_676_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
lean_object* v___x_675_; 
v___x_675_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_675_, 0, v_a_668_);
lean_ctor_set(v___x_675_, 1, v___x_674_);
return v___x_675_;
}
}
}
case 11:
{
lean_object* v_a_678_; lean_object* v_a_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_687_; 
v_a_678_ = lean_ctor_get(v_x_646_, 0);
v_a_679_ = lean_ctor_get(v_x_646_, 1);
v_isSharedCheck_687_ = !lean_is_exclusive(v_x_646_);
if (v_isSharedCheck_687_ == 0)
{
v___x_681_ = v_x_646_;
v_isShared_682_ = v_isSharedCheck_687_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_a_679_);
lean_inc(v_a_678_);
lean_dec(v_x_646_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_687_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v___x_683_; lean_object* v___x_685_; 
v___x_683_ = l_Lean_MessageData_composePreservingKind(v_a_679_, v_x_647_);
if (v_isShared_682_ == 0)
{
lean_ctor_set(v___x_681_, 1, v___x_683_);
v___x_685_ = v___x_681_;
goto v_reusejp_684_;
}
else
{
lean_object* v_reuseFailAlloc_686_; 
v_reuseFailAlloc_686_ = lean_alloc_ctor(11, 2, 0);
lean_ctor_set(v_reuseFailAlloc_686_, 0, v_a_678_);
lean_ctor_set(v_reuseFailAlloc_686_, 1, v___x_683_);
v___x_685_ = v_reuseFailAlloc_686_;
goto v_reusejp_684_;
}
v_reusejp_684_:
{
return v___x_685_;
}
}
}
default: 
{
lean_object* v___x_688_; 
v___x_688_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_688_, 0, v_x_646_);
lean_ctor_set(v___x_688_, 1, v_x_647_);
return v___x_688_;
}
}
}
}
static lean_object* _init_l_Lean_MessageData_nil___closed__0(void){
_start:
{
lean_object* v___x_689_; lean_object* v___x_690_; 
v___x_689_ = lean_box(0);
v___x_690_ = l_Lean_MessageData_ofFormat(v___x_689_);
return v___x_690_;
}
}
static lean_object* _init_l_Lean_MessageData_nil(void){
_start:
{
lean_object* v___x_691_; 
v___x_691_ = lean_obj_once(&l_Lean_MessageData_nil___closed__0, &l_Lean_MessageData_nil___closed__0_once, _init_l_Lean_MessageData_nil___closed__0);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_mkPPContext(lean_object* v_nCtx_692_, lean_object* v_ctx_693_){
_start:
{
lean_object* v_env_694_; lean_object* v_mctx_695_; lean_object* v_lctx_696_; lean_object* v_opts_697_; lean_object* v_currNamespace_698_; lean_object* v_openDecls_699_; lean_object* v___x_700_; 
v_env_694_ = lean_ctor_get(v_ctx_693_, 0);
v_mctx_695_ = lean_ctor_get(v_ctx_693_, 1);
v_lctx_696_ = lean_ctor_get(v_ctx_693_, 2);
v_opts_697_ = lean_ctor_get(v_ctx_693_, 3);
v_currNamespace_698_ = lean_ctor_get(v_nCtx_692_, 0);
v_openDecls_699_ = lean_ctor_get(v_nCtx_692_, 1);
lean_inc(v_openDecls_699_);
lean_inc(v_currNamespace_698_);
lean_inc_ref(v_opts_697_);
lean_inc_ref(v_lctx_696_);
lean_inc_ref(v_mctx_695_);
lean_inc_ref(v_env_694_);
v___x_700_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_700_, 0, v_env_694_);
lean_ctor_set(v___x_700_, 1, v_mctx_695_);
lean_ctor_set(v___x_700_, 2, v_lctx_696_);
lean_ctor_set(v___x_700_, 3, v_opts_697_);
lean_ctor_set(v___x_700_, 4, v_currNamespace_698_);
lean_ctor_set(v___x_700_, 5, v_openDecls_699_);
return v___x_700_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_mkPPContext___boxed(lean_object* v_nCtx_701_, lean_object* v_ctx_702_){
_start:
{
lean_object* v_res_703_; 
v_res_703_ = l_Lean_MessageData_mkPPContext(v_nCtx_701_, v_ctx_702_);
lean_dec_ref(v_ctx_702_);
lean_dec_ref(v_nCtx_701_);
return v_res_703_;
}
}
LEAN_EXPORT uint8_t l_Lean_MessageData_ofSyntax___lam__0(lean_object* v_x_704_){
_start:
{
uint8_t v___x_705_; 
v___x_705_ = 0;
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofSyntax___lam__0___boxed(lean_object* v_x_706_){
_start:
{
uint8_t v_res_707_; lean_object* v_r_708_; 
v_res_707_ = l_Lean_MessageData_ofSyntax___lam__0(v_x_706_);
lean_dec_ref(v_x_706_);
v_r_708_ = lean_box(v_res_707_);
return v_r_708_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofSyntax___lam__1(lean_object* v___x_709_, lean_object* v_stx_710_, lean_object* v_ctx_x3f_711_){
_start:
{
lean_object* v_val_714_; 
if (lean_obj_tag(v_ctx_x3f_711_) == 0)
{
lean_object* v___x_717_; uint8_t v___x_718_; lean_object* v___x_719_; 
v___x_717_ = lean_box(0);
v___x_718_ = 0;
v___x_719_ = l_Lean_Syntax_formatStx(v_stx_710_, v___x_717_, v___x_718_);
v_val_714_ = v___x_719_;
goto v___jp_713_;
}
else
{
lean_object* v_val_720_; lean_object* v___x_721_; 
v_val_720_ = lean_ctor_get(v_ctx_x3f_711_, 0);
lean_inc(v_val_720_);
lean_dec_ref_known(v_ctx_x3f_711_, 1);
v___x_721_ = l_Lean_ppTerm(v_val_720_, v_stx_710_);
v_val_714_ = v___x_721_;
goto v___jp_713_;
}
v___jp_713_:
{
lean_object* v___x_715_; lean_object* v___x_716_; 
v___x_715_ = l_Lean_MessageData_ofFormat(v_val_714_);
v___x_716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_716_, 0, v___x_709_);
lean_ctor_set(v___x_716_, 1, v___x_715_);
return v___x_716_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofSyntax___lam__1___boxed(lean_object* v___x_722_, lean_object* v_stx_723_, lean_object* v_ctx_x3f_724_, lean_object* v___y_725_){
_start:
{
lean_object* v_res_726_; 
v_res_726_ = l_Lean_MessageData_ofSyntax___lam__1(v___x_722_, v_stx_723_, v_ctx_x3f_724_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofSyntax(lean_object* v_stx_728_){
_start:
{
lean_object* v___f_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v_stx_732_; lean_object* v___f_733_; lean_object* v___x_734_; 
v___f_729_ = ((lean_object*)(l_Lean_MessageData_ofSyntax___closed__0));
v___x_730_ = ((lean_object*)(l_Lean_instImpl_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_));
v___x_731_ = lean_box(0);
v_stx_732_ = l_Lean_Syntax_copyHeadTailInfoFrom(v_stx_728_, v___x_731_);
v___f_733_ = lean_alloc_closure((void*)(l_Lean_MessageData_ofSyntax___lam__1___boxed), 4, 2);
lean_closure_set(v___f_733_, 0, v___x_730_);
lean_closure_set(v___f_733_, 1, v_stx_732_);
v___x_734_ = lean_alloc_ctor(10, 2, 0);
lean_ctor_set(v___x_734_, 0, v___f_733_);
lean_ctor_set(v___x_734_, 1, v___f_729_);
return v___x_734_;
}
}
LEAN_EXPORT uint8_t l_Lean_MessageData_ofExpr___lam__0(lean_object* v_e_735_, lean_object* v_mctx_736_){
_start:
{
lean_object* v___x_737_; lean_object* v_fst_738_; uint8_t v___x_739_; 
v___x_737_ = l_Lean_instantiateMVarsCore(v_mctx_736_, v_e_735_);
v_fst_738_ = lean_ctor_get(v___x_737_, 0);
lean_inc(v_fst_738_);
lean_dec_ref(v___x_737_);
v___x_739_ = l_Lean_Expr_hasSyntheticSorry(v_fst_738_);
lean_dec(v_fst_738_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofExpr___lam__0___boxed(lean_object* v_e_740_, lean_object* v_mctx_741_){
_start:
{
uint8_t v_res_742_; lean_object* v_r_743_; 
v_res_742_ = l_Lean_MessageData_ofExpr___lam__0(v_e_740_, v_mctx_741_);
v_r_743_ = lean_box(v_res_742_);
return v_r_743_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofExpr___lam__1(lean_object* v___x_744_, lean_object* v_e_745_, lean_object* v_ctx_x3f_746_){
_start:
{
lean_object* v_val_749_; 
if (lean_obj_tag(v_ctx_x3f_746_) == 0)
{
lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; 
v___x_752_ = lean_expr_dbg_to_string(v_e_745_);
lean_dec_ref(v_e_745_);
v___x_753_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_753_, 0, v___x_752_);
v___x_754_ = lean_box(1);
v___x_755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_755_, 0, v___x_753_);
lean_ctor_set(v___x_755_, 1, v___x_754_);
v_val_749_ = v___x_755_;
goto v___jp_748_;
}
else
{
lean_object* v_val_756_; lean_object* v___x_757_; 
v_val_756_ = lean_ctor_get(v_ctx_x3f_746_, 0);
lean_inc(v_val_756_);
lean_dec_ref_known(v_ctx_x3f_746_, 1);
v___x_757_ = l_Lean_ppExprWithInfos(v_val_756_, v_e_745_);
v_val_749_ = v___x_757_;
goto v___jp_748_;
}
v___jp_748_:
{
lean_object* v___x_750_; lean_object* v___x_751_; 
v___x_750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_750_, 0, v_val_749_);
v___x_751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_751_, 0, v___x_744_);
lean_ctor_set(v___x_751_, 1, v___x_750_);
return v___x_751_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofExpr___lam__1___boxed(lean_object* v___x_758_, lean_object* v_e_759_, lean_object* v_ctx_x3f_760_, lean_object* v___y_761_){
_start:
{
lean_object* v_res_762_; 
v_res_762_ = l_Lean_MessageData_ofExpr___lam__1(v___x_758_, v_e_759_, v_ctx_x3f_760_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofExpr(lean_object* v_e_763_){
_start:
{
lean_object* v___f_764_; lean_object* v___x_765_; lean_object* v___f_766_; lean_object* v___x_767_; 
lean_inc_ref(v_e_763_);
v___f_764_ = lean_alloc_closure((void*)(l_Lean_MessageData_ofExpr___lam__0___boxed), 2, 1);
lean_closure_set(v___f_764_, 0, v_e_763_);
v___x_765_ = ((lean_object*)(l_Lean_instImpl_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_));
v___f_766_ = lean_alloc_closure((void*)(l_Lean_MessageData_ofExpr___lam__1___boxed), 4, 2);
lean_closure_set(v___f_766_, 0, v___x_765_);
lean_closure_set(v___f_766_, 1, v_e_763_);
v___x_767_ = lean_alloc_ctor(10, 2, 0);
lean_ctor_set(v___x_767_, 0, v___f_766_);
lean_ctor_set(v___x_767_, 1, v___f_764_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLevel___lam__0(lean_object* v_x_768_){
_start:
{
lean_object* v___x_769_; 
v___x_769_ = lean_box(0);
return v___x_769_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLevel___lam__0___boxed(lean_object* v_x_770_){
_start:
{
lean_object* v_res_771_; 
v_res_771_ = l_Lean_MessageData_ofLevel___lam__0(v_x_770_);
lean_dec(v_x_770_);
return v_res_771_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLevel___lam__2(lean_object* v___x_772_, lean_object* v_l_773_, lean_object* v___f_774_, lean_object* v_ctx_x3f_775_){
_start:
{
lean_object* v_val_778_; 
if (lean_obj_tag(v_ctx_x3f_775_) == 0)
{
uint8_t v___x_781_; lean_object* v___x_782_; 
v___x_781_ = 1;
v___x_782_ = l_Lean_Level_format(v_l_773_, v___x_781_, v___f_774_);
v_val_778_ = v___x_782_;
goto v___jp_777_;
}
else
{
lean_object* v_val_783_; lean_object* v___x_784_; 
lean_dec_ref(v___f_774_);
v_val_783_ = lean_ctor_get(v_ctx_x3f_775_, 0);
lean_inc(v_val_783_);
lean_dec_ref_known(v_ctx_x3f_775_, 1);
v___x_784_ = l_Lean_ppLevel(v_val_783_, v_l_773_);
v_val_778_ = v___x_784_;
goto v___jp_777_;
}
v___jp_777_:
{
lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_779_ = l_Lean_MessageData_ofFormat(v_val_778_);
v___x_780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_780_, 0, v___x_772_);
lean_ctor_set(v___x_780_, 1, v___x_779_);
return v___x_780_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLevel___lam__2___boxed(lean_object* v___x_785_, lean_object* v_l_786_, lean_object* v___f_787_, lean_object* v_ctx_x3f_788_, lean_object* v___y_789_){
_start:
{
lean_object* v_res_790_; 
v_res_790_ = l_Lean_MessageData_ofLevel___lam__2(v___x_785_, v_l_786_, v___f_787_, v_ctx_x3f_788_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofLevel(lean_object* v_l_792_){
_start:
{
lean_object* v___f_793_; lean_object* v___f_794_; lean_object* v___x_795_; lean_object* v___f_796_; lean_object* v___x_797_; 
v___f_793_ = ((lean_object*)(l_Lean_MessageData_ofLevel___closed__0));
v___f_794_ = ((lean_object*)(l_Lean_MessageData_ofSyntax___closed__0));
v___x_795_ = ((lean_object*)(l_Lean_instImpl_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_));
v___f_796_ = lean_alloc_closure((void*)(l_Lean_MessageData_ofLevel___lam__2___boxed), 5, 3);
lean_closure_set(v___f_796_, 0, v___x_795_);
lean_closure_set(v___f_796_, 1, v_l_792_);
lean_closure_set(v___f_796_, 2, v___f_793_);
v___x_797_ = lean_alloc_ctor(10, 2, 0);
lean_ctor_set(v___x_797_, 0, v___f_796_);
lean_ctor_set(v___x_797_, 1, v___f_794_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofName(lean_object* v_n_798_){
_start:
{
uint8_t v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; 
v___x_799_ = 1;
v___x_800_ = l_Lean_Name_toString(v_n_798_, v___x_799_);
v___x_801_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_801_, 0, v___x_800_);
v___x_802_ = l_Lean_MessageData_ofFormat(v___x_801_);
return v___x_802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0(lean_object* v_o_806_, lean_object* v_k_807_, uint8_t v_v_808_){
_start:
{
lean_object* v_map_809_; uint8_t v_hasTrace_810_; lean_object* v___x_812_; uint8_t v_isShared_813_; uint8_t v_isSharedCheck_824_; 
v_map_809_ = lean_ctor_get(v_o_806_, 0);
v_hasTrace_810_ = lean_ctor_get_uint8(v_o_806_, sizeof(void*)*1);
v_isSharedCheck_824_ = !lean_is_exclusive(v_o_806_);
if (v_isSharedCheck_824_ == 0)
{
v___x_812_ = v_o_806_;
v_isShared_813_ = v_isSharedCheck_824_;
goto v_resetjp_811_;
}
else
{
lean_inc(v_map_809_);
lean_dec(v_o_806_);
v___x_812_ = lean_box(0);
v_isShared_813_ = v_isSharedCheck_824_;
goto v_resetjp_811_;
}
v_resetjp_811_:
{
lean_object* v___x_814_; lean_object* v___x_815_; 
v___x_814_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_814_, 0, v_v_808_);
lean_inc(v_k_807_);
v___x_815_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_807_, v___x_814_, v_map_809_);
if (v_hasTrace_810_ == 0)
{
lean_object* v___x_816_; uint8_t v___x_817_; lean_object* v___x_819_; 
v___x_816_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0___closed__1));
v___x_817_ = l_Lean_Name_isPrefixOf(v___x_816_, v_k_807_);
lean_dec(v_k_807_);
if (v_isShared_813_ == 0)
{
lean_ctor_set(v___x_812_, 0, v___x_815_);
v___x_819_ = v___x_812_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v___x_815_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
lean_ctor_set_uint8(v___x_819_, sizeof(void*)*1, v___x_817_);
return v___x_819_;
}
}
else
{
lean_object* v___x_822_; 
lean_dec(v_k_807_);
if (v_isShared_813_ == 0)
{
lean_ctor_set(v___x_812_, 0, v___x_815_);
v___x_822_ = v___x_812_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_823_; 
v_reuseFailAlloc_823_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_823_, 0, v___x_815_);
lean_ctor_set_uint8(v_reuseFailAlloc_823_, sizeof(void*)*1, v_hasTrace_810_);
v___x_822_ = v_reuseFailAlloc_823_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
return v___x_822_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0___boxed(lean_object* v_o_825_, lean_object* v_k_826_, lean_object* v_v_827_){
_start:
{
uint8_t v_v_boxed_828_; lean_object* v_res_829_; 
v_v_boxed_828_ = lean_unbox(v_v_827_);
v_res_829_ = l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0(v_o_825_, v_k_826_, v_v_boxed_828_);
return v_res_829_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofConstName___lam__1(lean_object* v___x_835_, lean_object* v_constName_836_, uint8_t v_fullNames_837_, lean_object* v_ctx_x3f_838_){
_start:
{
lean_object* v_val_841_; 
if (lean_obj_tag(v_ctx_x3f_838_) == 0)
{
uint8_t v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
v___x_844_ = 1;
v___x_845_ = l_Lean_Name_toString(v_constName_836_, v___x_844_);
v___x_846_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_846_, 0, v___x_845_);
v___x_847_ = lean_box(1);
v___x_848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_848_, 0, v___x_846_);
lean_ctor_set(v___x_848_, 1, v___x_847_);
v_val_841_ = v___x_848_;
goto v___jp_840_;
}
else
{
lean_object* v_val_849_; lean_object* v___y_851_; 
v_val_849_ = lean_ctor_get(v_ctx_x3f_838_, 0);
lean_inc(v_val_849_);
lean_dec_ref_known(v_ctx_x3f_838_, 1);
if (v_fullNames_837_ == 0)
{
lean_object* v___x_852_; 
v___x_852_ = l_Lean_ppConstNameWithInfos(v_val_849_, v_constName_836_);
v___y_851_ = v___x_852_;
goto v___jp_850_;
}
else
{
lean_object* v_env_853_; lean_object* v_mctx_854_; lean_object* v_lctx_855_; lean_object* v_opts_856_; lean_object* v_currNamespace_857_; lean_object* v_openDecls_858_; lean_object* v___x_860_; uint8_t v_isShared_861_; uint8_t v_isSharedCheck_868_; 
v_env_853_ = lean_ctor_get(v_val_849_, 0);
v_mctx_854_ = lean_ctor_get(v_val_849_, 1);
v_lctx_855_ = lean_ctor_get(v_val_849_, 2);
v_opts_856_ = lean_ctor_get(v_val_849_, 3);
v_currNamespace_857_ = lean_ctor_get(v_val_849_, 4);
v_openDecls_858_ = lean_ctor_get(v_val_849_, 5);
v_isSharedCheck_868_ = !lean_is_exclusive(v_val_849_);
if (v_isSharedCheck_868_ == 0)
{
v___x_860_ = v_val_849_;
v_isShared_861_ = v_isSharedCheck_868_;
goto v_resetjp_859_;
}
else
{
lean_inc(v_openDecls_858_);
lean_inc(v_currNamespace_857_);
lean_inc(v_opts_856_);
lean_inc(v_lctx_855_);
lean_inc(v_mctx_854_);
lean_inc(v_env_853_);
lean_dec(v_val_849_);
v___x_860_ = lean_box(0);
v_isShared_861_ = v_isSharedCheck_868_;
goto v_resetjp_859_;
}
v_resetjp_859_:
{
lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_865_; 
v___x_862_ = ((lean_object*)(l_Lean_MessageData_ofConstName___lam__1___closed__2));
v___x_863_ = l_Lean_Options_set___at___00Lean_MessageData_ofConstName_spec__0(v_opts_856_, v___x_862_, v_fullNames_837_);
if (v_isShared_861_ == 0)
{
lean_ctor_set(v___x_860_, 3, v___x_863_);
v___x_865_ = v___x_860_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_867_; 
v_reuseFailAlloc_867_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_867_, 0, v_env_853_);
lean_ctor_set(v_reuseFailAlloc_867_, 1, v_mctx_854_);
lean_ctor_set(v_reuseFailAlloc_867_, 2, v_lctx_855_);
lean_ctor_set(v_reuseFailAlloc_867_, 3, v___x_863_);
lean_ctor_set(v_reuseFailAlloc_867_, 4, v_currNamespace_857_);
lean_ctor_set(v_reuseFailAlloc_867_, 5, v_openDecls_858_);
v___x_865_ = v_reuseFailAlloc_867_;
goto v_reusejp_864_;
}
v_reusejp_864_:
{
lean_object* v___x_866_; 
v___x_866_ = l_Lean_ppConstNameWithInfos(v___x_865_, v_constName_836_);
v___y_851_ = v___x_866_;
goto v___jp_850_;
}
}
}
v___jp_850_:
{
v_val_841_ = v___y_851_;
goto v___jp_840_;
}
}
v___jp_840_:
{
lean_object* v___x_842_; lean_object* v___x_843_; 
v___x_842_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_842_, 0, v_val_841_);
v___x_843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_843_, 0, v___x_835_);
lean_ctor_set(v___x_843_, 1, v___x_842_);
return v___x_843_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofConstName___lam__1___boxed(lean_object* v___x_869_, lean_object* v_constName_870_, lean_object* v_fullNames_871_, lean_object* v_ctx_x3f_872_, lean_object* v___y_873_){
_start:
{
uint8_t v_fullNames_boxed_874_; lean_object* v_res_875_; 
v_fullNames_boxed_874_ = lean_unbox(v_fullNames_871_);
v_res_875_ = l_Lean_MessageData_ofConstName___lam__1(v___x_869_, v_constName_870_, v_fullNames_boxed_874_, v_ctx_x3f_872_);
return v_res_875_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofConstName(lean_object* v_constName_876_, uint8_t v_fullNames_877_){
_start:
{
lean_object* v___f_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___f_881_; lean_object* v___x_882_; 
v___f_878_ = ((lean_object*)(l_Lean_MessageData_ofSyntax___closed__0));
v___x_879_ = ((lean_object*)(l_Lean_instImpl_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_));
v___x_880_ = lean_box(v_fullNames_877_);
v___f_881_ = lean_alloc_closure((void*)(l_Lean_MessageData_ofConstName___lam__1___boxed), 5, 3);
lean_closure_set(v___f_881_, 0, v___x_879_);
lean_closure_set(v___f_881_, 1, v_constName_876_);
lean_closure_set(v___f_881_, 2, v___x_880_);
v___x_882_ = lean_alloc_ctor(10, 2, 0);
lean_ctor_set(v___x_882_, 0, v___f_881_);
lean_ctor_set(v___x_882_, 1, v___f_878_);
return v___x_882_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofConstName___boxed(lean_object* v_constName_883_, lean_object* v_fullNames_884_){
_start:
{
uint8_t v_fullNames_boxed_885_; lean_object* v_res_886_; 
v_fullNames_boxed_885_ = lean_unbox(v_fullNames_884_);
v_res_886_ = l_Lean_MessageData_ofConstName(v_constName_883_, v_fullNames_boxed_885_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHover___lam__0(lean_object* v_val_887_, lean_object* v___y_888_){
_start:
{
lean_object* v___x_890_; 
v___x_890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_890_, 0, v_val_887_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHover___lam__0___boxed(lean_object* v_val_891_, lean_object* v___y_892_, lean_object* v___y_893_){
_start:
{
lean_object* v_res_894_; 
v_res_894_ = l_Lean_MessageData_withExprHover___lam__0(v_val_891_, v___y_892_);
lean_dec_ref(v___y_892_);
return v_res_894_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MessageData_withExprHover_spec__0___redArg(lean_object* v_k_895_, lean_object* v_v_896_, lean_object* v_t_897_){
_start:
{
if (lean_obj_tag(v_t_897_) == 0)
{
lean_object* v_size_898_; lean_object* v_k_899_; lean_object* v_v_900_; lean_object* v_l_901_; lean_object* v_r_902_; lean_object* v___x_904_; uint8_t v_isShared_905_; uint8_t v_isSharedCheck_1183_; 
v_size_898_ = lean_ctor_get(v_t_897_, 0);
v_k_899_ = lean_ctor_get(v_t_897_, 1);
v_v_900_ = lean_ctor_get(v_t_897_, 2);
v_l_901_ = lean_ctor_get(v_t_897_, 3);
v_r_902_ = lean_ctor_get(v_t_897_, 4);
v_isSharedCheck_1183_ = !lean_is_exclusive(v_t_897_);
if (v_isSharedCheck_1183_ == 0)
{
v___x_904_ = v_t_897_;
v_isShared_905_ = v_isSharedCheck_1183_;
goto v_resetjp_903_;
}
else
{
lean_inc(v_r_902_);
lean_inc(v_l_901_);
lean_inc(v_v_900_);
lean_inc(v_k_899_);
lean_inc(v_size_898_);
lean_dec(v_t_897_);
v___x_904_ = lean_box(0);
v_isShared_905_ = v_isSharedCheck_1183_;
goto v_resetjp_903_;
}
v_resetjp_903_:
{
uint8_t v___x_906_; 
v___x_906_ = lean_nat_dec_lt(v_k_895_, v_k_899_);
if (v___x_906_ == 0)
{
uint8_t v___x_907_; 
v___x_907_ = lean_nat_dec_eq(v_k_895_, v_k_899_);
if (v___x_907_ == 0)
{
lean_object* v_impl_908_; lean_object* v___x_909_; 
lean_dec(v_size_898_);
v_impl_908_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MessageData_withExprHover_spec__0___redArg(v_k_895_, v_v_896_, v_r_902_);
v___x_909_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_901_) == 0)
{
lean_object* v_size_910_; lean_object* v_size_911_; lean_object* v_k_912_; lean_object* v_v_913_; lean_object* v_l_914_; lean_object* v_r_915_; lean_object* v___x_916_; lean_object* v___x_917_; uint8_t v___x_918_; 
v_size_910_ = lean_ctor_get(v_l_901_, 0);
v_size_911_ = lean_ctor_get(v_impl_908_, 0);
v_k_912_ = lean_ctor_get(v_impl_908_, 1);
v_v_913_ = lean_ctor_get(v_impl_908_, 2);
v_l_914_ = lean_ctor_get(v_impl_908_, 3);
lean_inc(v_l_914_);
v_r_915_ = lean_ctor_get(v_impl_908_, 4);
v___x_916_ = lean_unsigned_to_nat(3u);
v___x_917_ = lean_nat_mul(v___x_916_, v_size_910_);
v___x_918_ = lean_nat_dec_lt(v___x_917_, v_size_911_);
lean_dec(v___x_917_);
if (v___x_918_ == 0)
{
lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_922_; 
lean_dec(v_l_914_);
v___x_919_ = lean_nat_add(v___x_909_, v_size_910_);
v___x_920_ = lean_nat_add(v___x_919_, v_size_911_);
lean_dec(v___x_919_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 4, v_impl_908_);
lean_ctor_set(v___x_904_, 0, v___x_920_);
v___x_922_ = v___x_904_;
goto v_reusejp_921_;
}
else
{
lean_object* v_reuseFailAlloc_923_; 
v_reuseFailAlloc_923_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_923_, 0, v___x_920_);
lean_ctor_set(v_reuseFailAlloc_923_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_923_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_923_, 3, v_l_901_);
lean_ctor_set(v_reuseFailAlloc_923_, 4, v_impl_908_);
v___x_922_ = v_reuseFailAlloc_923_;
goto v_reusejp_921_;
}
v_reusejp_921_:
{
return v___x_922_;
}
}
else
{
lean_object* v___x_925_; uint8_t v_isShared_926_; uint8_t v_isSharedCheck_987_; 
lean_inc(v_r_915_);
lean_inc(v_v_913_);
lean_inc(v_k_912_);
lean_inc(v_size_911_);
v_isSharedCheck_987_ = !lean_is_exclusive(v_impl_908_);
if (v_isSharedCheck_987_ == 0)
{
lean_object* v_unused_988_; lean_object* v_unused_989_; lean_object* v_unused_990_; lean_object* v_unused_991_; lean_object* v_unused_992_; 
v_unused_988_ = lean_ctor_get(v_impl_908_, 4);
lean_dec(v_unused_988_);
v_unused_989_ = lean_ctor_get(v_impl_908_, 3);
lean_dec(v_unused_989_);
v_unused_990_ = lean_ctor_get(v_impl_908_, 2);
lean_dec(v_unused_990_);
v_unused_991_ = lean_ctor_get(v_impl_908_, 1);
lean_dec(v_unused_991_);
v_unused_992_ = lean_ctor_get(v_impl_908_, 0);
lean_dec(v_unused_992_);
v___x_925_ = v_impl_908_;
v_isShared_926_ = v_isSharedCheck_987_;
goto v_resetjp_924_;
}
else
{
lean_dec(v_impl_908_);
v___x_925_ = lean_box(0);
v_isShared_926_ = v_isSharedCheck_987_;
goto v_resetjp_924_;
}
v_resetjp_924_:
{
lean_object* v_size_927_; lean_object* v_k_928_; lean_object* v_v_929_; lean_object* v_l_930_; lean_object* v_r_931_; lean_object* v_size_932_; lean_object* v___x_933_; lean_object* v___x_934_; uint8_t v___x_935_; 
v_size_927_ = lean_ctor_get(v_l_914_, 0);
v_k_928_ = lean_ctor_get(v_l_914_, 1);
v_v_929_ = lean_ctor_get(v_l_914_, 2);
v_l_930_ = lean_ctor_get(v_l_914_, 3);
v_r_931_ = lean_ctor_get(v_l_914_, 4);
v_size_932_ = lean_ctor_get(v_r_915_, 0);
v___x_933_ = lean_unsigned_to_nat(2u);
v___x_934_ = lean_nat_mul(v___x_933_, v_size_932_);
v___x_935_ = lean_nat_dec_lt(v_size_927_, v___x_934_);
lean_dec(v___x_934_);
if (v___x_935_ == 0)
{
lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_963_; 
lean_inc(v_r_931_);
lean_inc(v_l_930_);
lean_inc(v_v_929_);
lean_inc(v_k_928_);
v_isSharedCheck_963_ = !lean_is_exclusive(v_l_914_);
if (v_isSharedCheck_963_ == 0)
{
lean_object* v_unused_964_; lean_object* v_unused_965_; lean_object* v_unused_966_; lean_object* v_unused_967_; lean_object* v_unused_968_; 
v_unused_964_ = lean_ctor_get(v_l_914_, 4);
lean_dec(v_unused_964_);
v_unused_965_ = lean_ctor_get(v_l_914_, 3);
lean_dec(v_unused_965_);
v_unused_966_ = lean_ctor_get(v_l_914_, 2);
lean_dec(v_unused_966_);
v_unused_967_ = lean_ctor_get(v_l_914_, 1);
lean_dec(v_unused_967_);
v_unused_968_ = lean_ctor_get(v_l_914_, 0);
lean_dec(v_unused_968_);
v___x_937_ = v_l_914_;
v_isShared_938_ = v_isSharedCheck_963_;
goto v_resetjp_936_;
}
else
{
lean_dec(v_l_914_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_963_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___y_942_; lean_object* v___y_943_; lean_object* v___y_944_; lean_object* v___y_953_; 
v___x_939_ = lean_nat_add(v___x_909_, v_size_910_);
v___x_940_ = lean_nat_add(v___x_939_, v_size_911_);
lean_dec(v_size_911_);
if (lean_obj_tag(v_l_930_) == 0)
{
lean_object* v_size_961_; 
v_size_961_ = lean_ctor_get(v_l_930_, 0);
lean_inc(v_size_961_);
v___y_953_ = v_size_961_;
goto v___jp_952_;
}
else
{
lean_object* v___x_962_; 
v___x_962_ = lean_unsigned_to_nat(0u);
v___y_953_ = v___x_962_;
goto v___jp_952_;
}
v___jp_941_:
{
lean_object* v___x_945_; lean_object* v___x_947_; 
v___x_945_ = lean_nat_add(v___y_943_, v___y_944_);
lean_dec(v___y_944_);
lean_dec(v___y_943_);
if (v_isShared_938_ == 0)
{
lean_ctor_set(v___x_937_, 4, v_r_915_);
lean_ctor_set(v___x_937_, 3, v_r_931_);
lean_ctor_set(v___x_937_, 2, v_v_913_);
lean_ctor_set(v___x_937_, 1, v_k_912_);
lean_ctor_set(v___x_937_, 0, v___x_945_);
v___x_947_ = v___x_937_;
goto v_reusejp_946_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v___x_945_);
lean_ctor_set(v_reuseFailAlloc_951_, 1, v_k_912_);
lean_ctor_set(v_reuseFailAlloc_951_, 2, v_v_913_);
lean_ctor_set(v_reuseFailAlloc_951_, 3, v_r_931_);
lean_ctor_set(v_reuseFailAlloc_951_, 4, v_r_915_);
v___x_947_ = v_reuseFailAlloc_951_;
goto v_reusejp_946_;
}
v_reusejp_946_:
{
lean_object* v___x_949_; 
if (v_isShared_926_ == 0)
{
lean_ctor_set(v___x_925_, 4, v___x_947_);
lean_ctor_set(v___x_925_, 3, v___y_942_);
lean_ctor_set(v___x_925_, 2, v_v_929_);
lean_ctor_set(v___x_925_, 1, v_k_928_);
lean_ctor_set(v___x_925_, 0, v___x_940_);
v___x_949_ = v___x_925_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v___x_940_);
lean_ctor_set(v_reuseFailAlloc_950_, 1, v_k_928_);
lean_ctor_set(v_reuseFailAlloc_950_, 2, v_v_929_);
lean_ctor_set(v_reuseFailAlloc_950_, 3, v___y_942_);
lean_ctor_set(v_reuseFailAlloc_950_, 4, v___x_947_);
v___x_949_ = v_reuseFailAlloc_950_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
return v___x_949_;
}
}
}
v___jp_952_:
{
lean_object* v___x_954_; lean_object* v___x_956_; 
v___x_954_ = lean_nat_add(v___x_939_, v___y_953_);
lean_dec(v___y_953_);
lean_dec(v___x_939_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 4, v_l_930_);
lean_ctor_set(v___x_904_, 0, v___x_954_);
v___x_956_ = v___x_904_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_960_; 
v_reuseFailAlloc_960_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_960_, 0, v___x_954_);
lean_ctor_set(v_reuseFailAlloc_960_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_960_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_960_, 3, v_l_901_);
lean_ctor_set(v_reuseFailAlloc_960_, 4, v_l_930_);
v___x_956_ = v_reuseFailAlloc_960_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
lean_object* v___x_957_; 
v___x_957_ = lean_nat_add(v___x_909_, v_size_932_);
if (lean_obj_tag(v_r_931_) == 0)
{
lean_object* v_size_958_; 
v_size_958_ = lean_ctor_get(v_r_931_, 0);
lean_inc(v_size_958_);
v___y_942_ = v___x_956_;
v___y_943_ = v___x_957_;
v___y_944_ = v_size_958_;
goto v___jp_941_;
}
else
{
lean_object* v___x_959_; 
v___x_959_ = lean_unsigned_to_nat(0u);
v___y_942_ = v___x_956_;
v___y_943_ = v___x_957_;
v___y_944_ = v___x_959_;
goto v___jp_941_;
}
}
}
}
}
else
{
lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_973_; 
lean_del_object(v___x_904_);
v___x_969_ = lean_nat_add(v___x_909_, v_size_910_);
v___x_970_ = lean_nat_add(v___x_969_, v_size_911_);
lean_dec(v_size_911_);
v___x_971_ = lean_nat_add(v___x_969_, v_size_927_);
lean_dec(v___x_969_);
lean_inc_ref(v_l_901_);
if (v_isShared_926_ == 0)
{
lean_ctor_set(v___x_925_, 4, v_l_914_);
lean_ctor_set(v___x_925_, 3, v_l_901_);
lean_ctor_set(v___x_925_, 2, v_v_900_);
lean_ctor_set(v___x_925_, 1, v_k_899_);
lean_ctor_set(v___x_925_, 0, v___x_971_);
v___x_973_ = v___x_925_;
goto v_reusejp_972_;
}
else
{
lean_object* v_reuseFailAlloc_986_; 
v_reuseFailAlloc_986_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_986_, 0, v___x_971_);
lean_ctor_set(v_reuseFailAlloc_986_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_986_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_986_, 3, v_l_901_);
lean_ctor_set(v_reuseFailAlloc_986_, 4, v_l_914_);
v___x_973_ = v_reuseFailAlloc_986_;
goto v_reusejp_972_;
}
v_reusejp_972_:
{
lean_object* v___x_975_; uint8_t v_isShared_976_; uint8_t v_isSharedCheck_980_; 
v_isSharedCheck_980_ = !lean_is_exclusive(v_l_901_);
if (v_isSharedCheck_980_ == 0)
{
lean_object* v_unused_981_; lean_object* v_unused_982_; lean_object* v_unused_983_; lean_object* v_unused_984_; lean_object* v_unused_985_; 
v_unused_981_ = lean_ctor_get(v_l_901_, 4);
lean_dec(v_unused_981_);
v_unused_982_ = lean_ctor_get(v_l_901_, 3);
lean_dec(v_unused_982_);
v_unused_983_ = lean_ctor_get(v_l_901_, 2);
lean_dec(v_unused_983_);
v_unused_984_ = lean_ctor_get(v_l_901_, 1);
lean_dec(v_unused_984_);
v_unused_985_ = lean_ctor_get(v_l_901_, 0);
lean_dec(v_unused_985_);
v___x_975_ = v_l_901_;
v_isShared_976_ = v_isSharedCheck_980_;
goto v_resetjp_974_;
}
else
{
lean_dec(v_l_901_);
v___x_975_ = lean_box(0);
v_isShared_976_ = v_isSharedCheck_980_;
goto v_resetjp_974_;
}
v_resetjp_974_:
{
lean_object* v___x_978_; 
if (v_isShared_976_ == 0)
{
lean_ctor_set(v___x_975_, 4, v_r_915_);
lean_ctor_set(v___x_975_, 3, v___x_973_);
lean_ctor_set(v___x_975_, 2, v_v_913_);
lean_ctor_set(v___x_975_, 1, v_k_912_);
lean_ctor_set(v___x_975_, 0, v___x_970_);
v___x_978_ = v___x_975_;
goto v_reusejp_977_;
}
else
{
lean_object* v_reuseFailAlloc_979_; 
v_reuseFailAlloc_979_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_979_, 0, v___x_970_);
lean_ctor_set(v_reuseFailAlloc_979_, 1, v_k_912_);
lean_ctor_set(v_reuseFailAlloc_979_, 2, v_v_913_);
lean_ctor_set(v_reuseFailAlloc_979_, 3, v___x_973_);
lean_ctor_set(v_reuseFailAlloc_979_, 4, v_r_915_);
v___x_978_ = v_reuseFailAlloc_979_;
goto v_reusejp_977_;
}
v_reusejp_977_:
{
return v___x_978_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_993_; 
v_l_993_ = lean_ctor_get(v_impl_908_, 3);
lean_inc(v_l_993_);
if (lean_obj_tag(v_l_993_) == 0)
{
lean_object* v_r_994_; lean_object* v_k_995_; lean_object* v_v_996_; lean_object* v___x_998_; uint8_t v_isShared_999_; uint8_t v_isSharedCheck_1019_; 
v_r_994_ = lean_ctor_get(v_impl_908_, 4);
v_k_995_ = lean_ctor_get(v_impl_908_, 1);
v_v_996_ = lean_ctor_get(v_impl_908_, 2);
v_isSharedCheck_1019_ = !lean_is_exclusive(v_impl_908_);
if (v_isSharedCheck_1019_ == 0)
{
lean_object* v_unused_1020_; lean_object* v_unused_1021_; 
v_unused_1020_ = lean_ctor_get(v_impl_908_, 3);
lean_dec(v_unused_1020_);
v_unused_1021_ = lean_ctor_get(v_impl_908_, 0);
lean_dec(v_unused_1021_);
v___x_998_ = v_impl_908_;
v_isShared_999_ = v_isSharedCheck_1019_;
goto v_resetjp_997_;
}
else
{
lean_inc(v_r_994_);
lean_inc(v_v_996_);
lean_inc(v_k_995_);
lean_dec(v_impl_908_);
v___x_998_ = lean_box(0);
v_isShared_999_ = v_isSharedCheck_1019_;
goto v_resetjp_997_;
}
v_resetjp_997_:
{
lean_object* v_k_1000_; lean_object* v_v_1001_; lean_object* v___x_1003_; uint8_t v_isShared_1004_; uint8_t v_isSharedCheck_1015_; 
v_k_1000_ = lean_ctor_get(v_l_993_, 1);
v_v_1001_ = lean_ctor_get(v_l_993_, 2);
v_isSharedCheck_1015_ = !lean_is_exclusive(v_l_993_);
if (v_isSharedCheck_1015_ == 0)
{
lean_object* v_unused_1016_; lean_object* v_unused_1017_; lean_object* v_unused_1018_; 
v_unused_1016_ = lean_ctor_get(v_l_993_, 4);
lean_dec(v_unused_1016_);
v_unused_1017_ = lean_ctor_get(v_l_993_, 3);
lean_dec(v_unused_1017_);
v_unused_1018_ = lean_ctor_get(v_l_993_, 0);
lean_dec(v_unused_1018_);
v___x_1003_ = v_l_993_;
v_isShared_1004_ = v_isSharedCheck_1015_;
goto v_resetjp_1002_;
}
else
{
lean_inc(v_v_1001_);
lean_inc(v_k_1000_);
lean_dec(v_l_993_);
v___x_1003_ = lean_box(0);
v_isShared_1004_ = v_isSharedCheck_1015_;
goto v_resetjp_1002_;
}
v_resetjp_1002_:
{
lean_object* v___x_1005_; lean_object* v___x_1007_; 
v___x_1005_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_994_, 2);
if (v_isShared_1004_ == 0)
{
lean_ctor_set(v___x_1003_, 4, v_r_994_);
lean_ctor_set(v___x_1003_, 3, v_r_994_);
lean_ctor_set(v___x_1003_, 2, v_v_900_);
lean_ctor_set(v___x_1003_, 1, v_k_899_);
lean_ctor_set(v___x_1003_, 0, v___x_909_);
v___x_1007_ = v___x_1003_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1014_; 
v_reuseFailAlloc_1014_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1014_, 0, v___x_909_);
lean_ctor_set(v_reuseFailAlloc_1014_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_1014_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_1014_, 3, v_r_994_);
lean_ctor_set(v_reuseFailAlloc_1014_, 4, v_r_994_);
v___x_1007_ = v_reuseFailAlloc_1014_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
lean_object* v___x_1009_; 
lean_inc(v_r_994_);
if (v_isShared_999_ == 0)
{
lean_ctor_set(v___x_998_, 3, v_r_994_);
lean_ctor_set(v___x_998_, 0, v___x_909_);
v___x_1009_ = v___x_998_;
goto v_reusejp_1008_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v___x_909_);
lean_ctor_set(v_reuseFailAlloc_1013_, 1, v_k_995_);
lean_ctor_set(v_reuseFailAlloc_1013_, 2, v_v_996_);
lean_ctor_set(v_reuseFailAlloc_1013_, 3, v_r_994_);
lean_ctor_set(v_reuseFailAlloc_1013_, 4, v_r_994_);
v___x_1009_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1008_;
}
v_reusejp_1008_:
{
lean_object* v___x_1011_; 
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 4, v___x_1009_);
lean_ctor_set(v___x_904_, 3, v___x_1007_);
lean_ctor_set(v___x_904_, 2, v_v_1001_);
lean_ctor_set(v___x_904_, 1, v_k_1000_);
lean_ctor_set(v___x_904_, 0, v___x_1005_);
v___x_1011_ = v___x_904_;
goto v_reusejp_1010_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1012_, 1, v_k_1000_);
lean_ctor_set(v_reuseFailAlloc_1012_, 2, v_v_1001_);
lean_ctor_set(v_reuseFailAlloc_1012_, 3, v___x_1007_);
lean_ctor_set(v_reuseFailAlloc_1012_, 4, v___x_1009_);
v___x_1011_ = v_reuseFailAlloc_1012_;
goto v_reusejp_1010_;
}
v_reusejp_1010_:
{
return v___x_1011_;
}
}
}
}
}
}
else
{
lean_object* v_r_1022_; 
v_r_1022_ = lean_ctor_get(v_impl_908_, 4);
lean_inc(v_r_1022_);
if (lean_obj_tag(v_r_1022_) == 0)
{
lean_object* v_k_1023_; lean_object* v_v_1024_; lean_object* v___x_1026_; uint8_t v_isShared_1027_; uint8_t v_isSharedCheck_1035_; 
v_k_1023_ = lean_ctor_get(v_impl_908_, 1);
v_v_1024_ = lean_ctor_get(v_impl_908_, 2);
v_isSharedCheck_1035_ = !lean_is_exclusive(v_impl_908_);
if (v_isSharedCheck_1035_ == 0)
{
lean_object* v_unused_1036_; lean_object* v_unused_1037_; lean_object* v_unused_1038_; 
v_unused_1036_ = lean_ctor_get(v_impl_908_, 4);
lean_dec(v_unused_1036_);
v_unused_1037_ = lean_ctor_get(v_impl_908_, 3);
lean_dec(v_unused_1037_);
v_unused_1038_ = lean_ctor_get(v_impl_908_, 0);
lean_dec(v_unused_1038_);
v___x_1026_ = v_impl_908_;
v_isShared_1027_ = v_isSharedCheck_1035_;
goto v_resetjp_1025_;
}
else
{
lean_inc(v_v_1024_);
lean_inc(v_k_1023_);
lean_dec(v_impl_908_);
v___x_1026_ = lean_box(0);
v_isShared_1027_ = v_isSharedCheck_1035_;
goto v_resetjp_1025_;
}
v_resetjp_1025_:
{
lean_object* v___x_1028_; lean_object* v___x_1030_; 
v___x_1028_ = lean_unsigned_to_nat(3u);
if (v_isShared_1027_ == 0)
{
lean_ctor_set(v___x_1026_, 4, v_l_993_);
lean_ctor_set(v___x_1026_, 2, v_v_900_);
lean_ctor_set(v___x_1026_, 1, v_k_899_);
lean_ctor_set(v___x_1026_, 0, v___x_909_);
v___x_1030_ = v___x_1026_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v___x_909_);
lean_ctor_set(v_reuseFailAlloc_1034_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_1034_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_1034_, 3, v_l_993_);
lean_ctor_set(v_reuseFailAlloc_1034_, 4, v_l_993_);
v___x_1030_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1029_;
}
v_reusejp_1029_:
{
lean_object* v___x_1032_; 
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 4, v_r_1022_);
lean_ctor_set(v___x_904_, 3, v___x_1030_);
lean_ctor_set(v___x_904_, 2, v_v_1024_);
lean_ctor_set(v___x_904_, 1, v_k_1023_);
lean_ctor_set(v___x_904_, 0, v___x_1028_);
v___x_1032_ = v___x_904_;
goto v_reusejp_1031_;
}
else
{
lean_object* v_reuseFailAlloc_1033_; 
v_reuseFailAlloc_1033_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1033_, 0, v___x_1028_);
lean_ctor_set(v_reuseFailAlloc_1033_, 1, v_k_1023_);
lean_ctor_set(v_reuseFailAlloc_1033_, 2, v_v_1024_);
lean_ctor_set(v_reuseFailAlloc_1033_, 3, v___x_1030_);
lean_ctor_set(v_reuseFailAlloc_1033_, 4, v_r_1022_);
v___x_1032_ = v_reuseFailAlloc_1033_;
goto v_reusejp_1031_;
}
v_reusejp_1031_:
{
return v___x_1032_;
}
}
}
}
else
{
lean_object* v___x_1039_; lean_object* v___x_1041_; 
v___x_1039_ = lean_unsigned_to_nat(2u);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 4, v_impl_908_);
lean_ctor_set(v___x_904_, 3, v_r_1022_);
lean_ctor_set(v___x_904_, 0, v___x_1039_);
v___x_1041_ = v___x_904_;
goto v_reusejp_1040_;
}
else
{
lean_object* v_reuseFailAlloc_1042_; 
v_reuseFailAlloc_1042_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1042_, 0, v___x_1039_);
lean_ctor_set(v_reuseFailAlloc_1042_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_1042_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_1042_, 3, v_r_1022_);
lean_ctor_set(v_reuseFailAlloc_1042_, 4, v_impl_908_);
v___x_1041_ = v_reuseFailAlloc_1042_;
goto v_reusejp_1040_;
}
v_reusejp_1040_:
{
return v___x_1041_;
}
}
}
}
}
else
{
lean_object* v___x_1044_; 
lean_dec(v_v_900_);
lean_dec(v_k_899_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 2, v_v_896_);
lean_ctor_set(v___x_904_, 1, v_k_895_);
v___x_1044_ = v___x_904_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1045_; 
v_reuseFailAlloc_1045_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1045_, 0, v_size_898_);
lean_ctor_set(v_reuseFailAlloc_1045_, 1, v_k_895_);
lean_ctor_set(v_reuseFailAlloc_1045_, 2, v_v_896_);
lean_ctor_set(v_reuseFailAlloc_1045_, 3, v_l_901_);
lean_ctor_set(v_reuseFailAlloc_1045_, 4, v_r_902_);
v___x_1044_ = v_reuseFailAlloc_1045_;
goto v_reusejp_1043_;
}
v_reusejp_1043_:
{
return v___x_1044_;
}
}
}
else
{
lean_object* v_impl_1046_; lean_object* v___x_1047_; 
lean_dec(v_size_898_);
v_impl_1046_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MessageData_withExprHover_spec__0___redArg(v_k_895_, v_v_896_, v_l_901_);
v___x_1047_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_902_) == 0)
{
lean_object* v_size_1048_; lean_object* v_size_1049_; lean_object* v_k_1050_; lean_object* v_v_1051_; lean_object* v_l_1052_; lean_object* v_r_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; uint8_t v___x_1056_; 
v_size_1048_ = lean_ctor_get(v_r_902_, 0);
v_size_1049_ = lean_ctor_get(v_impl_1046_, 0);
v_k_1050_ = lean_ctor_get(v_impl_1046_, 1);
v_v_1051_ = lean_ctor_get(v_impl_1046_, 2);
v_l_1052_ = lean_ctor_get(v_impl_1046_, 3);
v_r_1053_ = lean_ctor_get(v_impl_1046_, 4);
lean_inc(v_r_1053_);
v___x_1054_ = lean_unsigned_to_nat(3u);
v___x_1055_ = lean_nat_mul(v___x_1054_, v_size_1048_);
v___x_1056_ = lean_nat_dec_lt(v___x_1055_, v_size_1049_);
lean_dec(v___x_1055_);
if (v___x_1056_ == 0)
{
lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1060_; 
lean_dec(v_r_1053_);
v___x_1057_ = lean_nat_add(v___x_1047_, v_size_1049_);
v___x_1058_ = lean_nat_add(v___x_1057_, v_size_1048_);
lean_dec(v___x_1057_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 3, v_impl_1046_);
lean_ctor_set(v___x_904_, 0, v___x_1058_);
v___x_1060_ = v___x_904_;
goto v_reusejp_1059_;
}
else
{
lean_object* v_reuseFailAlloc_1061_; 
v_reuseFailAlloc_1061_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1061_, 0, v___x_1058_);
lean_ctor_set(v_reuseFailAlloc_1061_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_1061_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_1061_, 3, v_impl_1046_);
lean_ctor_set(v_reuseFailAlloc_1061_, 4, v_r_902_);
v___x_1060_ = v_reuseFailAlloc_1061_;
goto v_reusejp_1059_;
}
v_reusejp_1059_:
{
return v___x_1060_;
}
}
else
{
lean_object* v___x_1063_; uint8_t v_isShared_1064_; uint8_t v_isSharedCheck_1127_; 
lean_inc(v_l_1052_);
lean_inc(v_v_1051_);
lean_inc(v_k_1050_);
lean_inc(v_size_1049_);
v_isSharedCheck_1127_ = !lean_is_exclusive(v_impl_1046_);
if (v_isSharedCheck_1127_ == 0)
{
lean_object* v_unused_1128_; lean_object* v_unused_1129_; lean_object* v_unused_1130_; lean_object* v_unused_1131_; lean_object* v_unused_1132_; 
v_unused_1128_ = lean_ctor_get(v_impl_1046_, 4);
lean_dec(v_unused_1128_);
v_unused_1129_ = lean_ctor_get(v_impl_1046_, 3);
lean_dec(v_unused_1129_);
v_unused_1130_ = lean_ctor_get(v_impl_1046_, 2);
lean_dec(v_unused_1130_);
v_unused_1131_ = lean_ctor_get(v_impl_1046_, 1);
lean_dec(v_unused_1131_);
v_unused_1132_ = lean_ctor_get(v_impl_1046_, 0);
lean_dec(v_unused_1132_);
v___x_1063_ = v_impl_1046_;
v_isShared_1064_ = v_isSharedCheck_1127_;
goto v_resetjp_1062_;
}
else
{
lean_dec(v_impl_1046_);
v___x_1063_ = lean_box(0);
v_isShared_1064_ = v_isSharedCheck_1127_;
goto v_resetjp_1062_;
}
v_resetjp_1062_:
{
lean_object* v_size_1065_; lean_object* v_size_1066_; lean_object* v_k_1067_; lean_object* v_v_1068_; lean_object* v_l_1069_; lean_object* v_r_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; uint8_t v___x_1073_; 
v_size_1065_ = lean_ctor_get(v_l_1052_, 0);
v_size_1066_ = lean_ctor_get(v_r_1053_, 0);
v_k_1067_ = lean_ctor_get(v_r_1053_, 1);
v_v_1068_ = lean_ctor_get(v_r_1053_, 2);
v_l_1069_ = lean_ctor_get(v_r_1053_, 3);
v_r_1070_ = lean_ctor_get(v_r_1053_, 4);
v___x_1071_ = lean_unsigned_to_nat(2u);
v___x_1072_ = lean_nat_mul(v___x_1071_, v_size_1065_);
v___x_1073_ = lean_nat_dec_lt(v_size_1066_, v___x_1072_);
lean_dec(v___x_1072_);
if (v___x_1073_ == 0)
{
lean_object* v___x_1075_; uint8_t v_isShared_1076_; uint8_t v_isSharedCheck_1102_; 
lean_inc(v_r_1070_);
lean_inc(v_l_1069_);
lean_inc(v_v_1068_);
lean_inc(v_k_1067_);
v_isSharedCheck_1102_ = !lean_is_exclusive(v_r_1053_);
if (v_isSharedCheck_1102_ == 0)
{
lean_object* v_unused_1103_; lean_object* v_unused_1104_; lean_object* v_unused_1105_; lean_object* v_unused_1106_; lean_object* v_unused_1107_; 
v_unused_1103_ = lean_ctor_get(v_r_1053_, 4);
lean_dec(v_unused_1103_);
v_unused_1104_ = lean_ctor_get(v_r_1053_, 3);
lean_dec(v_unused_1104_);
v_unused_1105_ = lean_ctor_get(v_r_1053_, 2);
lean_dec(v_unused_1105_);
v_unused_1106_ = lean_ctor_get(v_r_1053_, 1);
lean_dec(v_unused_1106_);
v_unused_1107_ = lean_ctor_get(v_r_1053_, 0);
lean_dec(v_unused_1107_);
v___x_1075_ = v_r_1053_;
v_isShared_1076_ = v_isSharedCheck_1102_;
goto v_resetjp_1074_;
}
else
{
lean_dec(v_r_1053_);
v___x_1075_ = lean_box(0);
v_isShared_1076_ = v_isSharedCheck_1102_;
goto v_resetjp_1074_;
}
v_resetjp_1074_:
{
lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___y_1080_; lean_object* v___y_1081_; lean_object* v___y_1082_; lean_object* v___x_1090_; lean_object* v___y_1092_; 
v___x_1077_ = lean_nat_add(v___x_1047_, v_size_1049_);
lean_dec(v_size_1049_);
v___x_1078_ = lean_nat_add(v___x_1077_, v_size_1048_);
lean_dec(v___x_1077_);
v___x_1090_ = lean_nat_add(v___x_1047_, v_size_1065_);
if (lean_obj_tag(v_l_1069_) == 0)
{
lean_object* v_size_1100_; 
v_size_1100_ = lean_ctor_get(v_l_1069_, 0);
lean_inc(v_size_1100_);
v___y_1092_ = v_size_1100_;
goto v___jp_1091_;
}
else
{
lean_object* v___x_1101_; 
v___x_1101_ = lean_unsigned_to_nat(0u);
v___y_1092_ = v___x_1101_;
goto v___jp_1091_;
}
v___jp_1079_:
{
lean_object* v___x_1083_; lean_object* v___x_1085_; 
v___x_1083_ = lean_nat_add(v___y_1081_, v___y_1082_);
lean_dec(v___y_1082_);
lean_dec(v___y_1081_);
if (v_isShared_1076_ == 0)
{
lean_ctor_set(v___x_1075_, 4, v_r_902_);
lean_ctor_set(v___x_1075_, 3, v_r_1070_);
lean_ctor_set(v___x_1075_, 2, v_v_900_);
lean_ctor_set(v___x_1075_, 1, v_k_899_);
lean_ctor_set(v___x_1075_, 0, v___x_1083_);
v___x_1085_ = v___x_1075_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1089_; 
v_reuseFailAlloc_1089_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1089_, 0, v___x_1083_);
lean_ctor_set(v_reuseFailAlloc_1089_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_1089_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_1089_, 3, v_r_1070_);
lean_ctor_set(v_reuseFailAlloc_1089_, 4, v_r_902_);
v___x_1085_ = v_reuseFailAlloc_1089_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
lean_object* v___x_1087_; 
if (v_isShared_1064_ == 0)
{
lean_ctor_set(v___x_1063_, 4, v___x_1085_);
lean_ctor_set(v___x_1063_, 3, v___y_1080_);
lean_ctor_set(v___x_1063_, 2, v_v_1068_);
lean_ctor_set(v___x_1063_, 1, v_k_1067_);
lean_ctor_set(v___x_1063_, 0, v___x_1078_);
v___x_1087_ = v___x_1063_;
goto v_reusejp_1086_;
}
else
{
lean_object* v_reuseFailAlloc_1088_; 
v_reuseFailAlloc_1088_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1088_, 0, v___x_1078_);
lean_ctor_set(v_reuseFailAlloc_1088_, 1, v_k_1067_);
lean_ctor_set(v_reuseFailAlloc_1088_, 2, v_v_1068_);
lean_ctor_set(v_reuseFailAlloc_1088_, 3, v___y_1080_);
lean_ctor_set(v_reuseFailAlloc_1088_, 4, v___x_1085_);
v___x_1087_ = v_reuseFailAlloc_1088_;
goto v_reusejp_1086_;
}
v_reusejp_1086_:
{
return v___x_1087_;
}
}
}
v___jp_1091_:
{
lean_object* v___x_1093_; lean_object* v___x_1095_; 
v___x_1093_ = lean_nat_add(v___x_1090_, v___y_1092_);
lean_dec(v___y_1092_);
lean_dec(v___x_1090_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 4, v_l_1069_);
lean_ctor_set(v___x_904_, 3, v_l_1052_);
lean_ctor_set(v___x_904_, 2, v_v_1051_);
lean_ctor_set(v___x_904_, 1, v_k_1050_);
lean_ctor_set(v___x_904_, 0, v___x_1093_);
v___x_1095_ = v___x_904_;
goto v_reusejp_1094_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v___x_1093_);
lean_ctor_set(v_reuseFailAlloc_1099_, 1, v_k_1050_);
lean_ctor_set(v_reuseFailAlloc_1099_, 2, v_v_1051_);
lean_ctor_set(v_reuseFailAlloc_1099_, 3, v_l_1052_);
lean_ctor_set(v_reuseFailAlloc_1099_, 4, v_l_1069_);
v___x_1095_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1094_;
}
v_reusejp_1094_:
{
lean_object* v___x_1096_; 
v___x_1096_ = lean_nat_add(v___x_1047_, v_size_1048_);
if (lean_obj_tag(v_r_1070_) == 0)
{
lean_object* v_size_1097_; 
v_size_1097_ = lean_ctor_get(v_r_1070_, 0);
lean_inc(v_size_1097_);
v___y_1080_ = v___x_1095_;
v___y_1081_ = v___x_1096_;
v___y_1082_ = v_size_1097_;
goto v___jp_1079_;
}
else
{
lean_object* v___x_1098_; 
v___x_1098_ = lean_unsigned_to_nat(0u);
v___y_1080_ = v___x_1095_;
v___y_1081_ = v___x_1096_;
v___y_1082_ = v___x_1098_;
goto v___jp_1079_;
}
}
}
}
}
else
{
lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1113_; 
lean_del_object(v___x_904_);
v___x_1108_ = lean_nat_add(v___x_1047_, v_size_1049_);
lean_dec(v_size_1049_);
v___x_1109_ = lean_nat_add(v___x_1108_, v_size_1048_);
lean_dec(v___x_1108_);
v___x_1110_ = lean_nat_add(v___x_1047_, v_size_1048_);
v___x_1111_ = lean_nat_add(v___x_1110_, v_size_1066_);
lean_dec(v___x_1110_);
lean_inc_ref(v_r_902_);
if (v_isShared_1064_ == 0)
{
lean_ctor_set(v___x_1063_, 4, v_r_902_);
lean_ctor_set(v___x_1063_, 3, v_r_1053_);
lean_ctor_set(v___x_1063_, 2, v_v_900_);
lean_ctor_set(v___x_1063_, 1, v_k_899_);
lean_ctor_set(v___x_1063_, 0, v___x_1111_);
v___x_1113_ = v___x_1063_;
goto v_reusejp_1112_;
}
else
{
lean_object* v_reuseFailAlloc_1126_; 
v_reuseFailAlloc_1126_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1126_, 0, v___x_1111_);
lean_ctor_set(v_reuseFailAlloc_1126_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_1126_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_1126_, 3, v_r_1053_);
lean_ctor_set(v_reuseFailAlloc_1126_, 4, v_r_902_);
v___x_1113_ = v_reuseFailAlloc_1126_;
goto v_reusejp_1112_;
}
v_reusejp_1112_:
{
lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1120_; 
v_isSharedCheck_1120_ = !lean_is_exclusive(v_r_902_);
if (v_isSharedCheck_1120_ == 0)
{
lean_object* v_unused_1121_; lean_object* v_unused_1122_; lean_object* v_unused_1123_; lean_object* v_unused_1124_; lean_object* v_unused_1125_; 
v_unused_1121_ = lean_ctor_get(v_r_902_, 4);
lean_dec(v_unused_1121_);
v_unused_1122_ = lean_ctor_get(v_r_902_, 3);
lean_dec(v_unused_1122_);
v_unused_1123_ = lean_ctor_get(v_r_902_, 2);
lean_dec(v_unused_1123_);
v_unused_1124_ = lean_ctor_get(v_r_902_, 1);
lean_dec(v_unused_1124_);
v_unused_1125_ = lean_ctor_get(v_r_902_, 0);
lean_dec(v_unused_1125_);
v___x_1115_ = v_r_902_;
v_isShared_1116_ = v_isSharedCheck_1120_;
goto v_resetjp_1114_;
}
else
{
lean_dec(v_r_902_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1120_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v___x_1118_; 
if (v_isShared_1116_ == 0)
{
lean_ctor_set(v___x_1115_, 4, v___x_1113_);
lean_ctor_set(v___x_1115_, 3, v_l_1052_);
lean_ctor_set(v___x_1115_, 2, v_v_1051_);
lean_ctor_set(v___x_1115_, 1, v_k_1050_);
lean_ctor_set(v___x_1115_, 0, v___x_1109_);
v___x_1118_ = v___x_1115_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1119_; 
v_reuseFailAlloc_1119_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1119_, 0, v___x_1109_);
lean_ctor_set(v_reuseFailAlloc_1119_, 1, v_k_1050_);
lean_ctor_set(v_reuseFailAlloc_1119_, 2, v_v_1051_);
lean_ctor_set(v_reuseFailAlloc_1119_, 3, v_l_1052_);
lean_ctor_set(v_reuseFailAlloc_1119_, 4, v___x_1113_);
v___x_1118_ = v_reuseFailAlloc_1119_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
return v___x_1118_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1133_; 
v_l_1133_ = lean_ctor_get(v_impl_1046_, 3);
if (lean_obj_tag(v_l_1133_) == 0)
{
lean_object* v_r_1134_; lean_object* v_k_1135_; lean_object* v_v_1136_; lean_object* v___x_1138_; uint8_t v_isShared_1139_; uint8_t v_isSharedCheck_1147_; 
lean_inc_ref(v_l_1133_);
v_r_1134_ = lean_ctor_get(v_impl_1046_, 4);
v_k_1135_ = lean_ctor_get(v_impl_1046_, 1);
v_v_1136_ = lean_ctor_get(v_impl_1046_, 2);
v_isSharedCheck_1147_ = !lean_is_exclusive(v_impl_1046_);
if (v_isSharedCheck_1147_ == 0)
{
lean_object* v_unused_1148_; lean_object* v_unused_1149_; 
v_unused_1148_ = lean_ctor_get(v_impl_1046_, 3);
lean_dec(v_unused_1148_);
v_unused_1149_ = lean_ctor_get(v_impl_1046_, 0);
lean_dec(v_unused_1149_);
v___x_1138_ = v_impl_1046_;
v_isShared_1139_ = v_isSharedCheck_1147_;
goto v_resetjp_1137_;
}
else
{
lean_inc(v_r_1134_);
lean_inc(v_v_1136_);
lean_inc(v_k_1135_);
lean_dec(v_impl_1046_);
v___x_1138_ = lean_box(0);
v_isShared_1139_ = v_isSharedCheck_1147_;
goto v_resetjp_1137_;
}
v_resetjp_1137_:
{
lean_object* v___x_1140_; lean_object* v___x_1142_; 
v___x_1140_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_1134_);
if (v_isShared_1139_ == 0)
{
lean_ctor_set(v___x_1138_, 3, v_r_1134_);
lean_ctor_set(v___x_1138_, 2, v_v_900_);
lean_ctor_set(v___x_1138_, 1, v_k_899_);
lean_ctor_set(v___x_1138_, 0, v___x_1047_);
v___x_1142_ = v___x_1138_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1146_; 
v_reuseFailAlloc_1146_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1146_, 0, v___x_1047_);
lean_ctor_set(v_reuseFailAlloc_1146_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_1146_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_1146_, 3, v_r_1134_);
lean_ctor_set(v_reuseFailAlloc_1146_, 4, v_r_1134_);
v___x_1142_ = v_reuseFailAlloc_1146_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
lean_object* v___x_1144_; 
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 4, v___x_1142_);
lean_ctor_set(v___x_904_, 3, v_l_1133_);
lean_ctor_set(v___x_904_, 2, v_v_1136_);
lean_ctor_set(v___x_904_, 1, v_k_1135_);
lean_ctor_set(v___x_904_, 0, v___x_1140_);
v___x_1144_ = v___x_904_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v___x_1140_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v_k_1135_);
lean_ctor_set(v_reuseFailAlloc_1145_, 2, v_v_1136_);
lean_ctor_set(v_reuseFailAlloc_1145_, 3, v_l_1133_);
lean_ctor_set(v_reuseFailAlloc_1145_, 4, v___x_1142_);
v___x_1144_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
return v___x_1144_;
}
}
}
}
else
{
lean_object* v_r_1150_; 
v_r_1150_ = lean_ctor_get(v_impl_1046_, 4);
lean_inc(v_r_1150_);
if (lean_obj_tag(v_r_1150_) == 0)
{
lean_object* v_k_1151_; lean_object* v_v_1152_; lean_object* v___x_1154_; uint8_t v_isShared_1155_; uint8_t v_isSharedCheck_1175_; 
lean_inc(v_l_1133_);
v_k_1151_ = lean_ctor_get(v_impl_1046_, 1);
v_v_1152_ = lean_ctor_get(v_impl_1046_, 2);
v_isSharedCheck_1175_ = !lean_is_exclusive(v_impl_1046_);
if (v_isSharedCheck_1175_ == 0)
{
lean_object* v_unused_1176_; lean_object* v_unused_1177_; lean_object* v_unused_1178_; 
v_unused_1176_ = lean_ctor_get(v_impl_1046_, 4);
lean_dec(v_unused_1176_);
v_unused_1177_ = lean_ctor_get(v_impl_1046_, 3);
lean_dec(v_unused_1177_);
v_unused_1178_ = lean_ctor_get(v_impl_1046_, 0);
lean_dec(v_unused_1178_);
v___x_1154_ = v_impl_1046_;
v_isShared_1155_ = v_isSharedCheck_1175_;
goto v_resetjp_1153_;
}
else
{
lean_inc(v_v_1152_);
lean_inc(v_k_1151_);
lean_dec(v_impl_1046_);
v___x_1154_ = lean_box(0);
v_isShared_1155_ = v_isSharedCheck_1175_;
goto v_resetjp_1153_;
}
v_resetjp_1153_:
{
lean_object* v_k_1156_; lean_object* v_v_1157_; lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1171_; 
v_k_1156_ = lean_ctor_get(v_r_1150_, 1);
v_v_1157_ = lean_ctor_get(v_r_1150_, 2);
v_isSharedCheck_1171_ = !lean_is_exclusive(v_r_1150_);
if (v_isSharedCheck_1171_ == 0)
{
lean_object* v_unused_1172_; lean_object* v_unused_1173_; lean_object* v_unused_1174_; 
v_unused_1172_ = lean_ctor_get(v_r_1150_, 4);
lean_dec(v_unused_1172_);
v_unused_1173_ = lean_ctor_get(v_r_1150_, 3);
lean_dec(v_unused_1173_);
v_unused_1174_ = lean_ctor_get(v_r_1150_, 0);
lean_dec(v_unused_1174_);
v___x_1159_ = v_r_1150_;
v_isShared_1160_ = v_isSharedCheck_1171_;
goto v_resetjp_1158_;
}
else
{
lean_inc(v_v_1157_);
lean_inc(v_k_1156_);
lean_dec(v_r_1150_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1171_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
lean_object* v___x_1161_; lean_object* v___x_1163_; 
v___x_1161_ = lean_unsigned_to_nat(3u);
if (v_isShared_1160_ == 0)
{
lean_ctor_set(v___x_1159_, 4, v_l_1133_);
lean_ctor_set(v___x_1159_, 3, v_l_1133_);
lean_ctor_set(v___x_1159_, 2, v_v_1152_);
lean_ctor_set(v___x_1159_, 1, v_k_1151_);
lean_ctor_set(v___x_1159_, 0, v___x_1047_);
v___x_1163_ = v___x_1159_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v___x_1047_);
lean_ctor_set(v_reuseFailAlloc_1170_, 1, v_k_1151_);
lean_ctor_set(v_reuseFailAlloc_1170_, 2, v_v_1152_);
lean_ctor_set(v_reuseFailAlloc_1170_, 3, v_l_1133_);
lean_ctor_set(v_reuseFailAlloc_1170_, 4, v_l_1133_);
v___x_1163_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
lean_object* v___x_1165_; 
if (v_isShared_1155_ == 0)
{
lean_ctor_set(v___x_1154_, 4, v_l_1133_);
lean_ctor_set(v___x_1154_, 2, v_v_900_);
lean_ctor_set(v___x_1154_, 1, v_k_899_);
lean_ctor_set(v___x_1154_, 0, v___x_1047_);
v___x_1165_ = v___x_1154_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v___x_1047_);
lean_ctor_set(v_reuseFailAlloc_1169_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_1169_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_1169_, 3, v_l_1133_);
lean_ctor_set(v_reuseFailAlloc_1169_, 4, v_l_1133_);
v___x_1165_ = v_reuseFailAlloc_1169_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
lean_object* v___x_1167_; 
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 4, v___x_1165_);
lean_ctor_set(v___x_904_, 3, v___x_1163_);
lean_ctor_set(v___x_904_, 2, v_v_1157_);
lean_ctor_set(v___x_904_, 1, v_k_1156_);
lean_ctor_set(v___x_904_, 0, v___x_1161_);
v___x_1167_ = v___x_904_;
goto v_reusejp_1166_;
}
else
{
lean_object* v_reuseFailAlloc_1168_; 
v_reuseFailAlloc_1168_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1168_, 0, v___x_1161_);
lean_ctor_set(v_reuseFailAlloc_1168_, 1, v_k_1156_);
lean_ctor_set(v_reuseFailAlloc_1168_, 2, v_v_1157_);
lean_ctor_set(v_reuseFailAlloc_1168_, 3, v___x_1163_);
lean_ctor_set(v_reuseFailAlloc_1168_, 4, v___x_1165_);
v___x_1167_ = v_reuseFailAlloc_1168_;
goto v_reusejp_1166_;
}
v_reusejp_1166_:
{
return v___x_1167_;
}
}
}
}
}
}
else
{
lean_object* v___x_1179_; lean_object* v___x_1181_; 
v___x_1179_ = lean_unsigned_to_nat(2u);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 4, v_r_1150_);
lean_ctor_set(v___x_904_, 3, v_impl_1046_);
lean_ctor_set(v___x_904_, 0, v___x_1179_);
v___x_1181_ = v___x_904_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v___x_1179_);
lean_ctor_set(v_reuseFailAlloc_1182_, 1, v_k_899_);
lean_ctor_set(v_reuseFailAlloc_1182_, 2, v_v_900_);
lean_ctor_set(v_reuseFailAlloc_1182_, 3, v_impl_1046_);
lean_ctor_set(v_reuseFailAlloc_1182_, 4, v_r_1150_);
v___x_1181_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
return v___x_1181_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1184_; lean_object* v___x_1185_; 
v___x_1184_ = lean_unsigned_to_nat(1u);
v___x_1185_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1184_);
lean_ctor_set(v___x_1185_, 1, v_k_895_);
lean_ctor_set(v___x_1185_, 2, v_v_896_);
lean_ctor_set(v___x_1185_, 3, v_t_897_);
lean_ctor_set(v___x_1185_, 4, v_t_897_);
return v___x_1185_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1___redArg(lean_object* v_as_x27_1186_, lean_object* v_b_1187_){
_start:
{
if (lean_obj_tag(v_as_x27_1186_) == 0)
{
return v_b_1187_;
}
else
{
lean_object* v_head_1188_; lean_object* v_tail_1189_; lean_object* v_fst_1190_; lean_object* v_snd_1191_; lean_object* v_r_1192_; 
v_head_1188_ = lean_ctor_get(v_as_x27_1186_, 0);
v_tail_1189_ = lean_ctor_get(v_as_x27_1186_, 1);
v_fst_1190_ = lean_ctor_get(v_head_1188_, 0);
v_snd_1191_ = lean_ctor_get(v_head_1188_, 1);
lean_inc(v_snd_1191_);
lean_inc(v_fst_1190_);
v_r_1192_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MessageData_withExprHover_spec__0___redArg(v_fst_1190_, v_snd_1191_, v_b_1187_);
v_as_x27_1186_ = v_tail_1189_;
v_b_1187_ = v_r_1192_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1___redArg___boxed(lean_object* v_as_x27_1194_, lean_object* v_b_1195_){
_start:
{
lean_object* v_res_1196_; 
v_res_1196_ = l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1___redArg(v_as_x27_1194_, v_b_1195_);
lean_dec(v_as_x27_1194_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHover(lean_object* v_fmt_1205_, lean_object* v_expr_1206_, lean_object* v_lctx_1207_, lean_object* v_location_x3f_1208_, lean_object* v_docString_x3f_1209_, lean_object* v_mkDocString_x3f_1210_, uint8_t v_explicit_1211_){
_start:
{
lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; uint8_t v___x_1216_; lean_object* v___x_1217_; lean_object* v___y_1219_; 
v___x_1212_ = lean_unsigned_to_nat(0u);
v___x_1213_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1212_);
lean_ctor_set(v___x_1213_, 1, v_fmt_1205_);
v___x_1214_ = ((lean_object*)(l_Lean_MessageData_withExprHover___closed__3));
v___x_1215_ = lean_box(0);
v___x_1216_ = 0;
v___x_1217_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1217_, 0, v___x_1214_);
lean_ctor_set(v___x_1217_, 1, v_lctx_1207_);
lean_ctor_set(v___x_1217_, 2, v___x_1215_);
lean_ctor_set(v___x_1217_, 3, v_expr_1206_);
lean_ctor_set_uint8(v___x_1217_, sizeof(void*)*4, v___x_1216_);
lean_ctor_set_uint8(v___x_1217_, sizeof(void*)*4 + 1, v___x_1216_);
if (lean_obj_tag(v_mkDocString_x3f_1210_) == 0)
{
if (lean_obj_tag(v_docString_x3f_1209_) == 0)
{
v___y_1219_ = v_mkDocString_x3f_1210_;
goto v___jp_1218_;
}
else
{
lean_object* v_val_1229_; lean_object* v___x_1231_; uint8_t v_isShared_1232_; uint8_t v_isSharedCheck_1237_; 
v_val_1229_ = lean_ctor_get(v_docString_x3f_1209_, 0);
v_isSharedCheck_1237_ = !lean_is_exclusive(v_docString_x3f_1209_);
if (v_isSharedCheck_1237_ == 0)
{
v___x_1231_ = v_docString_x3f_1209_;
v_isShared_1232_ = v_isSharedCheck_1237_;
goto v_resetjp_1230_;
}
else
{
lean_inc(v_val_1229_);
lean_dec(v_docString_x3f_1209_);
v___x_1231_ = lean_box(0);
v_isShared_1232_ = v_isSharedCheck_1237_;
goto v_resetjp_1230_;
}
v_resetjp_1230_:
{
lean_object* v___f_1233_; lean_object* v___x_1235_; 
v___f_1233_ = lean_alloc_closure((void*)(l_Lean_MessageData_withExprHover___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1233_, 0, v_val_1229_);
if (v_isShared_1232_ == 0)
{
lean_ctor_set(v___x_1231_, 0, v___f_1233_);
v___x_1235_ = v___x_1231_;
goto v_reusejp_1234_;
}
else
{
lean_object* v_reuseFailAlloc_1236_; 
v_reuseFailAlloc_1236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1236_, 0, v___f_1233_);
v___x_1235_ = v_reuseFailAlloc_1236_;
goto v_reusejp_1234_;
}
v_reusejp_1234_:
{
v___y_1219_ = v___x_1235_;
goto v___jp_1218_;
}
}
}
}
else
{
lean_dec(v_docString_x3f_1209_);
v___y_1219_ = v_mkDocString_x3f_1210_;
goto v___jp_1218_;
}
v___jp_1218_:
{
lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v_r_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1220_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1220_, 0, v___x_1217_);
lean_ctor_set(v___x_1220_, 1, v_location_x3f_1208_);
lean_ctor_set(v___x_1220_, 2, v___y_1219_);
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*3, v_explicit_1211_);
v___x_1221_ = lean_alloc_ctor(13, 1, 0);
lean_ctor_set(v___x_1221_, 0, v___x_1220_);
v___x_1222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1222_, 0, v___x_1212_);
lean_ctor_set(v___x_1222_, 1, v___x_1221_);
v___x_1223_ = lean_box(0);
v___x_1224_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1224_, 0, v___x_1222_);
lean_ctor_set(v___x_1224_, 1, v___x_1223_);
v_r_1225_ = lean_box(1);
v___x_1226_ = l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1___redArg(v___x_1224_, v_r_1225_);
lean_dec_ref_known(v___x_1224_, 2);
v___x_1227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1227_, 0, v___x_1213_);
lean_ctor_set(v___x_1227_, 1, v___x_1226_);
v___x_1228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1228_, 0, v___x_1227_);
return v___x_1228_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHover___boxed(lean_object* v_fmt_1238_, lean_object* v_expr_1239_, lean_object* v_lctx_1240_, lean_object* v_location_x3f_1241_, lean_object* v_docString_x3f_1242_, lean_object* v_mkDocString_x3f_1243_, lean_object* v_explicit_1244_){
_start:
{
uint8_t v_explicit_boxed_1245_; lean_object* v_res_1246_; 
v_explicit_boxed_1245_ = lean_unbox(v_explicit_1244_);
v_res_1246_ = l_Lean_MessageData_withExprHover(v_fmt_1238_, v_expr_1239_, v_lctx_1240_, v_location_x3f_1241_, v_docString_x3f_1242_, v_mkDocString_x3f_1243_, v_explicit_boxed_1245_);
return v_res_1246_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MessageData_withExprHover_spec__0(lean_object* v_00_u03b2_1247_, lean_object* v_k_1248_, lean_object* v_v_1249_, lean_object* v_t_1250_, lean_object* v_hl_1251_){
_start:
{
lean_object* v___x_1252_; 
v___x_1252_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MessageData_withExprHover_spec__0___redArg(v_k_1248_, v_v_1249_, v_t_1250_);
return v___x_1252_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1(lean_object* v_as_1253_, lean_object* v_as_x27_1254_, lean_object* v_b_1255_, lean_object* v_a_1256_){
_start:
{
lean_object* v___x_1257_; 
v___x_1257_ = l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1___redArg(v_as_x27_1254_, v_b_1255_);
return v___x_1257_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1___boxed(lean_object* v_as_1258_, lean_object* v_as_x27_1259_, lean_object* v_b_1260_, lean_object* v_a_1261_){
_start:
{
lean_object* v_res_1262_; 
v_res_1262_ = l_List_forIn_x27_loop___at___00Lean_MessageData_withExprHover_spec__1(v_as_1258_, v_as_x27_1259_, v_b_1260_, v_a_1261_);
lean_dec(v_as_x27_1259_);
lean_dec(v_as_1258_);
return v_res_1262_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM___redArg___lam__0(lean_object* v_fmt_1263_, lean_object* v_expr_1264_, lean_object* v_location_x3f_1265_, lean_object* v_docString_x3f_1266_, lean_object* v_mkDocString_x3f_1267_, uint8_t v_explicit_1268_, lean_object* v_toPure_1269_, lean_object* v_lctx_1270_){
_start:
{
lean_object* v___x_1271_; lean_object* v___x_1272_; 
v___x_1271_ = l_Lean_MessageData_withExprHover(v_fmt_1263_, v_expr_1264_, v_lctx_1270_, v_location_x3f_1265_, v_docString_x3f_1266_, v_mkDocString_x3f_1267_, v_explicit_1268_);
v___x_1272_ = lean_apply_2(v_toPure_1269_, lean_box(0), v___x_1271_);
return v___x_1272_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM___redArg___lam__0___boxed(lean_object* v_fmt_1273_, lean_object* v_expr_1274_, lean_object* v_location_x3f_1275_, lean_object* v_docString_x3f_1276_, lean_object* v_mkDocString_x3f_1277_, lean_object* v_explicit_1278_, lean_object* v_toPure_1279_, lean_object* v_lctx_1280_){
_start:
{
uint8_t v_explicit_boxed_1281_; lean_object* v_res_1282_; 
v_explicit_boxed_1281_ = lean_unbox(v_explicit_1278_);
v_res_1282_ = l_Lean_MessageData_withExprHoverM___redArg___lam__0(v_fmt_1273_, v_expr_1274_, v_location_x3f_1275_, v_docString_x3f_1276_, v_mkDocString_x3f_1277_, v_explicit_boxed_1281_, v_toPure_1279_, v_lctx_1280_);
return v_res_1282_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM___redArg(lean_object* v_inst_1283_, lean_object* v_inst_1284_, lean_object* v_fmt_1285_, lean_object* v_expr_1286_, lean_object* v_lctx_x3f_1287_, lean_object* v_location_x3f_1288_, lean_object* v_docString_x3f_1289_, lean_object* v_mkDocString_x3f_1290_, uint8_t v_explicit_1291_){
_start:
{
lean_object* v_toApplicative_1292_; lean_object* v_toBind_1293_; lean_object* v_toPure_1294_; lean_object* v___x_1295_; lean_object* v___f_1296_; 
v_toApplicative_1292_ = lean_ctor_get(v_inst_1283_, 0);
lean_inc_ref(v_toApplicative_1292_);
v_toBind_1293_ = lean_ctor_get(v_inst_1283_, 1);
lean_inc(v_toBind_1293_);
lean_dec_ref(v_inst_1283_);
v_toPure_1294_ = lean_ctor_get(v_toApplicative_1292_, 1);
lean_inc_n(v_toPure_1294_, 2);
lean_dec_ref(v_toApplicative_1292_);
v___x_1295_ = lean_box(v_explicit_1291_);
v___f_1296_ = lean_alloc_closure((void*)(l_Lean_MessageData_withExprHoverM___redArg___lam__0___boxed), 8, 7);
lean_closure_set(v___f_1296_, 0, v_fmt_1285_);
lean_closure_set(v___f_1296_, 1, v_expr_1286_);
lean_closure_set(v___f_1296_, 2, v_location_x3f_1288_);
lean_closure_set(v___f_1296_, 3, v_docString_x3f_1289_);
lean_closure_set(v___f_1296_, 4, v_mkDocString_x3f_1290_);
lean_closure_set(v___f_1296_, 5, v___x_1295_);
lean_closure_set(v___f_1296_, 6, v_toPure_1294_);
if (lean_obj_tag(v_lctx_x3f_1287_) == 0)
{
lean_object* v___x_1297_; 
lean_dec(v_toPure_1294_);
v___x_1297_ = lean_apply_4(v_toBind_1293_, lean_box(0), lean_box(0), v_inst_1284_, v___f_1296_);
return v___x_1297_;
}
else
{
lean_object* v_val_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; 
lean_dec(v_inst_1284_);
v_val_1298_ = lean_ctor_get(v_lctx_x3f_1287_, 0);
lean_inc(v_val_1298_);
lean_dec_ref_known(v_lctx_x3f_1287_, 1);
v___x_1299_ = lean_apply_2(v_toPure_1294_, lean_box(0), v_val_1298_);
v___x_1300_ = lean_apply_4(v_toBind_1293_, lean_box(0), lean_box(0), v___x_1299_, v___f_1296_);
return v___x_1300_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM___redArg___boxed(lean_object* v_inst_1301_, lean_object* v_inst_1302_, lean_object* v_fmt_1303_, lean_object* v_expr_1304_, lean_object* v_lctx_x3f_1305_, lean_object* v_location_x3f_1306_, lean_object* v_docString_x3f_1307_, lean_object* v_mkDocString_x3f_1308_, lean_object* v_explicit_1309_){
_start:
{
uint8_t v_explicit_boxed_1310_; lean_object* v_res_1311_; 
v_explicit_boxed_1310_ = lean_unbox(v_explicit_1309_);
v_res_1311_ = l_Lean_MessageData_withExprHoverM___redArg(v_inst_1301_, v_inst_1302_, v_fmt_1303_, v_expr_1304_, v_lctx_x3f_1305_, v_location_x3f_1306_, v_docString_x3f_1307_, v_mkDocString_x3f_1308_, v_explicit_boxed_1310_);
return v_res_1311_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM(lean_object* v_m_1312_, lean_object* v_inst_1313_, lean_object* v_inst_1314_, lean_object* v_fmt_1315_, lean_object* v_expr_1316_, lean_object* v_lctx_x3f_1317_, lean_object* v_location_x3f_1318_, lean_object* v_docString_x3f_1319_, lean_object* v_mkDocString_x3f_1320_, uint8_t v_explicit_1321_){
_start:
{
lean_object* v___x_1322_; 
v___x_1322_ = l_Lean_MessageData_withExprHoverM___redArg(v_inst_1313_, v_inst_1314_, v_fmt_1315_, v_expr_1316_, v_lctx_x3f_1317_, v_location_x3f_1318_, v_docString_x3f_1319_, v_mkDocString_x3f_1320_, v_explicit_1321_);
return v___x_1322_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_withExprHoverM___boxed(lean_object* v_m_1323_, lean_object* v_inst_1324_, lean_object* v_inst_1325_, lean_object* v_fmt_1326_, lean_object* v_expr_1327_, lean_object* v_lctx_x3f_1328_, lean_object* v_location_x3f_1329_, lean_object* v_docString_x3f_1330_, lean_object* v_mkDocString_x3f_1331_, lean_object* v_explicit_1332_){
_start:
{
uint8_t v_explicit_boxed_1333_; lean_object* v_res_1334_; 
v_explicit_boxed_1333_ = lean_unbox(v_explicit_1332_);
v_res_1334_ = l_Lean_MessageData_withExprHoverM(v_m_1323_, v_inst_1324_, v_inst_1325_, v_fmt_1326_, v_expr_1327_, v_lctx_x3f_1328_, v_location_x3f_1329_, v_docString_x3f_1330_, v_mkDocString_x3f_1331_, v_explicit_boxed_1333_);
return v_res_1334_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofUserName___redArg___lam__0(lean_object* v_userName_1335_, lean_object* v_display_1336_, lean_object* v_toPure_1337_, lean_object* v_inst_1338_, lean_object* v_inst_1339_, lean_object* v_____do__lift_1340_){
_start:
{
lean_object* v___x_1341_; 
v___x_1341_ = l_Lean_LocalContext_findFromUserName_x3f(v_____do__lift_1340_, v_userName_1335_);
if (lean_obj_tag(v___x_1341_) == 0)
{
lean_object* v___x_1342_; lean_object* v___x_1343_; 
lean_dec(v_inst_1339_);
lean_dec_ref(v_inst_1338_);
v___x_1342_ = l_Lean_MessageData_ofName(v_display_1336_);
v___x_1343_ = lean_apply_2(v_toPure_1337_, lean_box(0), v___x_1342_);
return v___x_1343_;
}
else
{
lean_object* v_val_1344_; lean_object* v___x_1346_; uint8_t v_isShared_1347_; uint8_t v_isSharedCheck_1358_; 
lean_dec(v_toPure_1337_);
v_val_1344_ = lean_ctor_get(v___x_1341_, 0);
v_isSharedCheck_1358_ = !lean_is_exclusive(v___x_1341_);
if (v_isSharedCheck_1358_ == 0)
{
v___x_1346_ = v___x_1341_;
v_isShared_1347_ = v_isSharedCheck_1358_;
goto v_resetjp_1345_;
}
else
{
lean_inc(v_val_1344_);
lean_dec(v___x_1341_);
v___x_1346_ = lean_box(0);
v_isShared_1347_ = v_isSharedCheck_1358_;
goto v_resetjp_1345_;
}
v_resetjp_1345_:
{
uint8_t v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1351_; 
v___x_1348_ = 1;
v___x_1349_ = l_Lean_Name_toString(v_display_1336_, v___x_1348_);
if (v_isShared_1347_ == 0)
{
lean_ctor_set_tag(v___x_1346_, 3);
lean_ctor_set(v___x_1346_, 0, v___x_1349_);
v___x_1351_ = v___x_1346_;
goto v_reusejp_1350_;
}
else
{
lean_object* v_reuseFailAlloc_1357_; 
v_reuseFailAlloc_1357_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1357_, 0, v___x_1349_);
v___x_1351_ = v_reuseFailAlloc_1357_;
goto v_reusejp_1350_;
}
v_reusejp_1350_:
{
lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; uint8_t v___x_1355_; lean_object* v___x_1356_; 
v___x_1352_ = l_Lean_LocalDecl_fvarId(v_val_1344_);
lean_dec(v_val_1344_);
v___x_1353_ = l_Lean_Expr_fvar___override(v___x_1352_);
v___x_1354_ = lean_box(0);
v___x_1355_ = 0;
v___x_1356_ = l_Lean_MessageData_withExprHoverM___redArg(v_inst_1338_, v_inst_1339_, v___x_1351_, v___x_1353_, v___x_1354_, v___x_1354_, v___x_1354_, v___x_1354_, v___x_1355_);
return v___x_1356_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofUserName___redArg___lam__0___boxed(lean_object* v_userName_1359_, lean_object* v_display_1360_, lean_object* v_toPure_1361_, lean_object* v_inst_1362_, lean_object* v_inst_1363_, lean_object* v_____do__lift_1364_){
_start:
{
lean_object* v_res_1365_; 
v_res_1365_ = l_Lean_MessageData_ofUserName___redArg___lam__0(v_userName_1359_, v_display_1360_, v_toPure_1361_, v_inst_1362_, v_inst_1363_, v_____do__lift_1364_);
lean_dec_ref(v_____do__lift_1364_);
lean_dec(v_userName_1359_);
return v_res_1365_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofUserName___redArg(lean_object* v_inst_1366_, lean_object* v_inst_1367_, lean_object* v_userName_1368_){
_start:
{
lean_object* v_toApplicative_1369_; lean_object* v_toBind_1370_; lean_object* v_toPure_1371_; lean_object* v_display_1372_; lean_object* v___f_1373_; lean_object* v___x_1374_; 
v_toApplicative_1369_ = lean_ctor_get(v_inst_1366_, 0);
v_toBind_1370_ = lean_ctor_get(v_inst_1366_, 1);
lean_inc(v_toBind_1370_);
v_toPure_1371_ = lean_ctor_get(v_toApplicative_1369_, 1);
lean_inc(v_toPure_1371_);
lean_inc(v_userName_1368_);
v_display_1372_ = l_Lean_Name_simpMacroScopes(v_userName_1368_);
lean_inc(v_inst_1367_);
v___f_1373_ = lean_alloc_closure((void*)(l_Lean_MessageData_ofUserName___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1373_, 0, v_userName_1368_);
lean_closure_set(v___f_1373_, 1, v_display_1372_);
lean_closure_set(v___f_1373_, 2, v_toPure_1371_);
lean_closure_set(v___f_1373_, 3, v_inst_1366_);
lean_closure_set(v___f_1373_, 4, v_inst_1367_);
v___x_1374_ = lean_apply_4(v_toBind_1370_, lean_box(0), lean_box(0), v_inst_1367_, v___f_1373_);
return v___x_1374_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofUserName(lean_object* v_m_1375_, lean_object* v_inst_1376_, lean_object* v_inst_1377_, lean_object* v_userName_1378_){
_start:
{
lean_object* v___x_1379_; 
v___x_1379_ = l_Lean_MessageData_ofUserName___redArg(v_inst_1376_, v_inst_1377_, v_userName_1378_);
return v___x_1379_;
}
}
static lean_object* _init_l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__0(void){
_start:
{
lean_object* v___x_1380_; 
v___x_1380_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1380_;
}
}
static lean_object* _init_l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__1(void){
_start:
{
lean_object* v___x_1381_; lean_object* v___x_1382_; 
v___x_1381_ = lean_obj_once(&l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__0, &l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__0_once, _init_l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__0);
v___x_1382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1382_, 0, v___x_1381_);
return v___x_1382_;
}
}
static lean_object* _init_l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2(void){
_start:
{
lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; 
v___x_1383_ = lean_obj_once(&l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__1, &l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__1_once, _init_l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__1);
v___x_1384_ = lean_unsigned_to_nat(0u);
v___x_1385_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_1385_, 0, v___x_1384_);
lean_ctor_set(v___x_1385_, 1, v___x_1384_);
lean_ctor_set(v___x_1385_, 2, v___x_1384_);
lean_ctor_set(v___x_1385_, 3, v___x_1384_);
lean_ctor_set(v___x_1385_, 4, v___x_1383_);
lean_ctor_set(v___x_1385_, 5, v___x_1383_);
lean_ctor_set(v___x_1385_, 6, v___x_1383_);
lean_ctor_set(v___x_1385_, 7, v___x_1383_);
lean_ctor_set(v___x_1385_, 8, v___x_1383_);
lean_ctor_set(v___x_1385_, 9, v___x_1383_);
lean_ctor_set(v___x_1385_, 10, v___x_1383_);
return v___x_1385_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit(lean_object* v_mctx_x3f_1386_, lean_object* v_a_1387_){
_start:
{
switch(lean_obj_tag(v_a_1387_))
{
case 10:
{
if (lean_obj_tag(v_mctx_x3f_1386_) == 0)
{
lean_object* v_hasSyntheticSorry_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; uint8_t v___x_1391_; 
v_hasSyntheticSorry_1388_ = lean_ctor_get(v_a_1387_, 1);
lean_inc_ref(v_hasSyntheticSorry_1388_);
lean_dec_ref_known(v_a_1387_, 2);
v___x_1389_ = lean_obj_once(&l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2, &l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2_once, _init_l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2);
v___x_1390_ = lean_apply_1(v_hasSyntheticSorry_1388_, v___x_1389_);
v___x_1391_ = lean_unbox(v___x_1390_);
return v___x_1391_;
}
else
{
lean_object* v_hasSyntheticSorry_1392_; lean_object* v_val_1393_; lean_object* v___x_1394_; uint8_t v___x_1395_; 
v_hasSyntheticSorry_1392_ = lean_ctor_get(v_a_1387_, 1);
lean_inc_ref(v_hasSyntheticSorry_1392_);
lean_dec_ref_known(v_a_1387_, 2);
v_val_1393_ = lean_ctor_get(v_mctx_x3f_1386_, 0);
lean_inc(v_val_1393_);
lean_dec_ref_known(v_mctx_x3f_1386_, 1);
v___x_1394_ = lean_apply_1(v_hasSyntheticSorry_1392_, v_val_1393_);
v___x_1395_ = lean_unbox(v___x_1394_);
return v___x_1395_;
}
}
case 3:
{
lean_object* v_a_1396_; lean_object* v_a_1397_; lean_object* v_mctx_1398_; lean_object* v___x_1399_; 
lean_dec(v_mctx_x3f_1386_);
v_a_1396_ = lean_ctor_get(v_a_1387_, 0);
lean_inc_ref(v_a_1396_);
v_a_1397_ = lean_ctor_get(v_a_1387_, 1);
lean_inc_ref(v_a_1397_);
lean_dec_ref_known(v_a_1387_, 2);
v_mctx_1398_ = lean_ctor_get(v_a_1396_, 1);
lean_inc_ref(v_mctx_1398_);
lean_dec_ref(v_a_1396_);
v___x_1399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1399_, 0, v_mctx_1398_);
v_mctx_x3f_1386_ = v___x_1399_;
v_a_1387_ = v_a_1397_;
goto _start;
}
case 4:
{
lean_object* v_a_1401_; 
v_a_1401_ = lean_ctor_get(v_a_1387_, 1);
lean_inc_ref(v_a_1401_);
lean_dec_ref_known(v_a_1387_, 2);
v_a_1387_ = v_a_1401_;
goto _start;
}
case 5:
{
lean_object* v_a_1403_; 
v_a_1403_ = lean_ctor_get(v_a_1387_, 1);
lean_inc_ref(v_a_1403_);
lean_dec_ref_known(v_a_1387_, 2);
v_a_1387_ = v_a_1403_;
goto _start;
}
case 6:
{
lean_object* v_a_1405_; 
v_a_1405_ = lean_ctor_get(v_a_1387_, 0);
lean_inc_ref(v_a_1405_);
lean_dec_ref_known(v_a_1387_, 1);
v_a_1387_ = v_a_1405_;
goto _start;
}
case 7:
{
lean_object* v_a_1407_; lean_object* v_a_1408_; uint8_t v___x_1409_; 
v_a_1407_ = lean_ctor_get(v_a_1387_, 0);
lean_inc_ref(v_a_1407_);
v_a_1408_ = lean_ctor_get(v_a_1387_, 1);
lean_inc_ref(v_a_1408_);
lean_dec_ref_known(v_a_1387_, 2);
lean_inc(v_mctx_x3f_1386_);
v___x_1409_ = l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit(v_mctx_x3f_1386_, v_a_1407_);
if (v___x_1409_ == 0)
{
v_a_1387_ = v_a_1408_;
goto _start;
}
else
{
lean_dec_ref(v_a_1408_);
lean_dec(v_mctx_x3f_1386_);
return v___x_1409_;
}
}
case 8:
{
lean_object* v_a_1411_; 
v_a_1411_ = lean_ctor_get(v_a_1387_, 1);
lean_inc_ref(v_a_1411_);
lean_dec_ref_known(v_a_1387_, 2);
v_a_1387_ = v_a_1411_;
goto _start;
}
case 11:
{
lean_object* v_a_1413_; 
v_a_1413_ = lean_ctor_get(v_a_1387_, 1);
lean_inc_ref(v_a_1413_);
lean_dec_ref_known(v_a_1387_, 2);
v_a_1387_ = v_a_1413_;
goto _start;
}
case 9:
{
lean_object* v_msg_1415_; lean_object* v_children_1416_; uint8_t v___x_1417_; 
v_msg_1415_ = lean_ctor_get(v_a_1387_, 1);
lean_inc_ref(v_msg_1415_);
v_children_1416_ = lean_ctor_get(v_a_1387_, 2);
lean_inc_ref(v_children_1416_);
lean_dec_ref_known(v_a_1387_, 3);
lean_inc(v_mctx_x3f_1386_);
v___x_1417_ = l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit(v_mctx_x3f_1386_, v_msg_1415_);
if (v___x_1417_ == 0)
{
lean_object* v___x_1418_; lean_object* v___x_1419_; uint8_t v___x_1420_; 
v___x_1418_ = lean_unsigned_to_nat(0u);
v___x_1419_ = lean_array_get_size(v_children_1416_);
v___x_1420_ = lean_nat_dec_lt(v___x_1418_, v___x_1419_);
if (v___x_1420_ == 0)
{
if (v___x_1420_ == 0)
{
lean_dec_ref(v_children_1416_);
lean_dec(v_mctx_x3f_1386_);
return v___x_1420_;
}
else
{
if (v___x_1420_ == 0)
{
lean_dec_ref(v_children_1416_);
lean_dec(v_mctx_x3f_1386_);
return v___x_1420_;
}
else
{
size_t v___x_1421_; size_t v___x_1422_; uint8_t v___x_1423_; 
v___x_1421_ = ((size_t)0ULL);
v___x_1422_ = lean_usize_of_nat(v___x_1419_);
v___x_1423_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit_spec__0(v_mctx_x3f_1386_, v_children_1416_, v___x_1421_, v___x_1422_);
lean_dec_ref(v_children_1416_);
return v___x_1423_;
}
}
}
else
{
size_t v___x_1424_; size_t v___x_1425_; uint8_t v___x_1426_; 
v___x_1424_ = ((size_t)0ULL);
v___x_1425_ = lean_usize_of_nat(v___x_1419_);
v___x_1426_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit_spec__0(v_mctx_x3f_1386_, v_children_1416_, v___x_1424_, v___x_1425_);
lean_dec_ref(v_children_1416_);
return v___x_1426_;
}
}
else
{
lean_dec_ref(v_children_1416_);
lean_dec(v_mctx_x3f_1386_);
return v___x_1417_;
}
}
default: 
{
uint8_t v___x_1427_; 
lean_dec_ref(v_a_1387_);
lean_dec(v_mctx_x3f_1386_);
v___x_1427_ = 0;
return v___x_1427_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit_spec__0(lean_object* v_mctx_x3f_1428_, lean_object* v_as_1429_, size_t v_i_1430_, size_t v_stop_1431_){
_start:
{
uint8_t v___x_1432_; 
v___x_1432_ = lean_usize_dec_eq(v_i_1430_, v_stop_1431_);
if (v___x_1432_ == 0)
{
lean_object* v___x_1433_; uint8_t v___x_1434_; 
v___x_1433_ = lean_array_uget_borrowed(v_as_1429_, v_i_1430_);
lean_inc(v___x_1433_);
lean_inc(v_mctx_x3f_1428_);
v___x_1434_ = l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit(v_mctx_x3f_1428_, v___x_1433_);
if (v___x_1434_ == 0)
{
size_t v___x_1435_; size_t v___x_1436_; 
v___x_1435_ = ((size_t)1ULL);
v___x_1436_ = lean_usize_add(v_i_1430_, v___x_1435_);
v_i_1430_ = v___x_1436_;
goto _start;
}
else
{
lean_dec(v_mctx_x3f_1428_);
return v___x_1434_;
}
}
else
{
uint8_t v___x_1438_; 
lean_dec(v_mctx_x3f_1428_);
v___x_1438_ = 0;
return v___x_1438_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit_spec__0___boxed(lean_object* v_mctx_x3f_1439_, lean_object* v_as_1440_, lean_object* v_i_1441_, lean_object* v_stop_1442_){
_start:
{
size_t v_i_boxed_1443_; size_t v_stop_boxed_1444_; uint8_t v_res_1445_; lean_object* v_r_1446_; 
v_i_boxed_1443_ = lean_unbox_usize(v_i_1441_);
lean_dec(v_i_1441_);
v_stop_boxed_1444_ = lean_unbox_usize(v_stop_1442_);
lean_dec(v_stop_1442_);
v_res_1445_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit_spec__0(v_mctx_x3f_1439_, v_as_1440_, v_i_boxed_1443_, v_stop_boxed_1444_);
lean_dec_ref(v_as_1440_);
v_r_1446_ = lean_box(v_res_1445_);
return v_r_1446_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___boxed(lean_object* v_mctx_x3f_1447_, lean_object* v_a_1448_){
_start:
{
uint8_t v_res_1449_; lean_object* v_r_1450_; 
v_res_1449_ = l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit(v_mctx_x3f_1447_, v_a_1448_);
v_r_1450_ = lean_box(v_res_1449_);
return v_r_1450_;
}
}
LEAN_EXPORT uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object* v_msg_1451_){
_start:
{
lean_object* v___x_1452_; uint8_t v___x_1453_; 
v___x_1452_ = lean_box(0);
v___x_1453_ = l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit(v___x_1452_, v_msg_1451_);
return v___x_1453_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_hasSyntheticSorry___boxed(lean_object* v_msg_1454_){
_start:
{
uint8_t v_res_1455_; lean_object* v_r_1456_; 
v_res_1455_ = l_Lean_MessageData_hasSyntheticSorry(v_msg_1454_);
v_r_1456_ = lean_box(v_res_1455_);
return v_r_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__spec__0(lean_object* v_name_1457_, lean_object* v_decl_1458_, lean_object* v_ref_1459_){
_start:
{
lean_object* v_defValue_1461_; lean_object* v_descr_1462_; lean_object* v_deprecation_x3f_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v_defValue_1461_ = lean_ctor_get(v_decl_1458_, 0);
v_descr_1462_ = lean_ctor_get(v_decl_1458_, 1);
v_deprecation_x3f_1463_ = lean_ctor_get(v_decl_1458_, 2);
lean_inc(v_defValue_1461_);
v___x_1464_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1464_, 0, v_defValue_1461_);
lean_inc(v_deprecation_x3f_1463_);
lean_inc_ref(v_descr_1462_);
lean_inc_n(v_name_1457_, 2);
v___x_1465_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1465_, 0, v_name_1457_);
lean_ctor_set(v___x_1465_, 1, v_ref_1459_);
lean_ctor_set(v___x_1465_, 2, v___x_1464_);
lean_ctor_set(v___x_1465_, 3, v_descr_1462_);
lean_ctor_set(v___x_1465_, 4, v_deprecation_x3f_1463_);
v___x_1466_ = lean_register_option(v_name_1457_, v___x_1465_);
if (lean_obj_tag(v___x_1466_) == 0)
{
lean_object* v___x_1468_; uint8_t v_isShared_1469_; uint8_t v_isSharedCheck_1474_; 
v_isSharedCheck_1474_ = !lean_is_exclusive(v___x_1466_);
if (v_isSharedCheck_1474_ == 0)
{
lean_object* v_unused_1475_; 
v_unused_1475_ = lean_ctor_get(v___x_1466_, 0);
lean_dec(v_unused_1475_);
v___x_1468_ = v___x_1466_;
v_isShared_1469_ = v_isSharedCheck_1474_;
goto v_resetjp_1467_;
}
else
{
lean_dec(v___x_1466_);
v___x_1468_ = lean_box(0);
v_isShared_1469_ = v_isSharedCheck_1474_;
goto v_resetjp_1467_;
}
v_resetjp_1467_:
{
lean_object* v___x_1470_; lean_object* v___x_1472_; 
lean_inc(v_defValue_1461_);
v___x_1470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1470_, 0, v_name_1457_);
lean_ctor_set(v___x_1470_, 1, v_defValue_1461_);
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 0, v___x_1470_);
v___x_1472_ = v___x_1468_;
goto v_reusejp_1471_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v___x_1470_);
v___x_1472_ = v_reuseFailAlloc_1473_;
goto v_reusejp_1471_;
}
v_reusejp_1471_:
{
return v___x_1472_;
}
}
}
else
{
lean_object* v_a_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1483_; 
lean_dec(v_name_1457_);
v_a_1476_ = lean_ctor_get(v___x_1466_, 0);
v_isSharedCheck_1483_ = !lean_is_exclusive(v___x_1466_);
if (v_isSharedCheck_1483_ == 0)
{
v___x_1478_ = v___x_1466_;
v_isShared_1479_ = v_isSharedCheck_1483_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_a_1476_);
lean_dec(v___x_1466_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1483_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v___x_1481_; 
if (v_isShared_1479_ == 0)
{
v___x_1481_ = v___x_1478_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1482_; 
v_reuseFailAlloc_1482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1482_, 0, v_a_1476_);
v___x_1481_ = v_reuseFailAlloc_1482_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
return v___x_1481_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_1484_, lean_object* v_decl_1485_, lean_object* v_ref_1486_, lean_object* v_a_1487_){
_start:
{
lean_object* v_res_1488_; 
v_res_1488_ = l_Lean_Option_register___at___00__private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__spec__0(v_name_1484_, v_decl_1485_, v_ref_1486_);
lean_dec_ref(v_decl_1485_);
return v_res_1488_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; 
v___x_1502_ = ((lean_object*)(l___private_Lean_Message_0__Lean_MessageData_initFn___closed__1_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_));
v___x_1503_ = ((lean_object*)(l___private_Lean_Message_0__Lean_MessageData_initFn___closed__3_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_));
v___x_1504_ = ((lean_object*)(l___private_Lean_Message_0__Lean_MessageData_initFn___closed__4_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_));
v___x_1505_ = l_Lean_Option_register___at___00__private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4__spec__0(v___x_1502_, v___x_1503_, v___x_1504_);
return v___x_1505_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4____boxed(lean_object* v_a_1506_){
_start:
{
lean_object* v_res_1507_; 
v_res_1507_ = l___private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_();
return v_res_1507_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_MessageData_formatAux_spec__0(lean_object* v_a_1508_){
_start:
{
lean_object* v___x_1509_; 
v___x_1509_ = lean_nat_to_int(v_a_1508_);
return v___x_1509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_MessageData_formatAux_spec__3(lean_object* v_opts_1510_, lean_object* v_opt_1511_){
_start:
{
lean_object* v_name_1512_; lean_object* v_defValue_1513_; lean_object* v_map_1514_; lean_object* v___x_1515_; 
v_name_1512_ = lean_ctor_get(v_opt_1511_, 0);
v_defValue_1513_ = lean_ctor_get(v_opt_1511_, 1);
v_map_1514_ = lean_ctor_get(v_opts_1510_, 0);
v___x_1515_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1514_, v_name_1512_);
if (lean_obj_tag(v___x_1515_) == 0)
{
lean_inc(v_defValue_1513_);
return v_defValue_1513_;
}
else
{
lean_object* v_val_1516_; 
v_val_1516_ = lean_ctor_get(v___x_1515_, 0);
lean_inc(v_val_1516_);
lean_dec_ref_known(v___x_1515_, 1);
if (lean_obj_tag(v_val_1516_) == 3)
{
lean_object* v_v_1517_; 
v_v_1517_ = lean_ctor_get(v_val_1516_, 0);
lean_inc(v_v_1517_);
lean_dec_ref_known(v_val_1516_, 1);
return v_v_1517_;
}
else
{
lean_dec(v_val_1516_);
lean_inc(v_defValue_1513_);
return v_defValue_1513_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_MessageData_formatAux_spec__3___boxed(lean_object* v_opts_1518_, lean_object* v_opt_1519_){
_start:
{
lean_object* v_res_1520_; 
v_res_1520_ = l_Lean_Option_get___at___00Lean_MessageData_formatAux_spec__3(v_opts_1518_, v_opt_1519_);
lean_dec_ref(v_opt_1519_);
lean_dec_ref(v_opts_1518_);
return v_res_1520_;
}
}
static lean_object* _init_l_panic___at___00Lean_MessageData_formatAux_spec__4___closed__0(void){
_start:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; 
v___x_1521_ = lean_box(0);
v___x_1522_ = l_instMonadBaseIO;
v___x_1523_ = l_instInhabitedOfMonad___redArg(v___x_1522_, v___x_1521_);
return v___x_1523_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_MessageData_formatAux_spec__4(lean_object* v_msg_1524_){
_start:
{
lean_object* v___x_1526_; lean_object* v___x_1591__overap_1527_; lean_object* v___x_1528_; 
v___x_1526_ = lean_obj_once(&l_panic___at___00Lean_MessageData_formatAux_spec__4___closed__0, &l_panic___at___00Lean_MessageData_formatAux_spec__4___closed__0_once, _init_l_panic___at___00Lean_MessageData_formatAux_spec__4___closed__0);
v___x_1591__overap_1527_ = lean_panic_fn_borrowed(v___x_1526_, v_msg_1524_);
v___x_1528_ = lean_apply_1(v___x_1591__overap_1527_, lean_box(0));
return v___x_1528_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_MessageData_formatAux_spec__4___boxed(lean_object* v_msg_1529_, lean_object* v___y_1530_){
_start:
{
lean_object* v_res_1531_; 
v_res_1531_ = l_panic___at___00Lean_MessageData_formatAux_spec__4(v_msg_1529_);
return v_res_1531_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Lean_MessageData_formatAux_spec__2_spec__2(lean_object* v_x_1532_, lean_object* v_x_1533_, lean_object* v_x_1534_){
_start:
{
if (lean_obj_tag(v_x_1534_) == 0)
{
lean_dec(v_x_1532_);
return v_x_1533_;
}
else
{
lean_object* v_head_1535_; lean_object* v_tail_1536_; lean_object* v___x_1538_; uint8_t v_isShared_1539_; uint8_t v_isSharedCheck_1545_; 
v_head_1535_ = lean_ctor_get(v_x_1534_, 0);
v_tail_1536_ = lean_ctor_get(v_x_1534_, 1);
v_isSharedCheck_1545_ = !lean_is_exclusive(v_x_1534_);
if (v_isSharedCheck_1545_ == 0)
{
v___x_1538_ = v_x_1534_;
v_isShared_1539_ = v_isSharedCheck_1545_;
goto v_resetjp_1537_;
}
else
{
lean_inc(v_tail_1536_);
lean_inc(v_head_1535_);
lean_dec(v_x_1534_);
v___x_1538_ = lean_box(0);
v_isShared_1539_ = v_isSharedCheck_1545_;
goto v_resetjp_1537_;
}
v_resetjp_1537_:
{
lean_object* v___x_1541_; 
lean_inc(v_x_1532_);
if (v_isShared_1539_ == 0)
{
lean_ctor_set_tag(v___x_1538_, 5);
lean_ctor_set(v___x_1538_, 1, v_x_1532_);
lean_ctor_set(v___x_1538_, 0, v_x_1533_);
v___x_1541_ = v___x_1538_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v_x_1533_);
lean_ctor_set(v_reuseFailAlloc_1544_, 1, v_x_1532_);
v___x_1541_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
lean_object* v___x_1542_; 
v___x_1542_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1542_, 0, v___x_1541_);
lean_ctor_set(v___x_1542_, 1, v_head_1535_);
v_x_1533_ = v___x_1542_;
v_x_1534_ = v_tail_1536_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Lean_MessageData_formatAux_spec__2(lean_object* v_x_1546_, lean_object* v_x_1547_){
_start:
{
if (lean_obj_tag(v_x_1546_) == 0)
{
lean_object* v___x_1548_; 
lean_dec(v_x_1547_);
v___x_1548_ = lean_box(0);
return v___x_1548_;
}
else
{
lean_object* v_tail_1549_; 
v_tail_1549_ = lean_ctor_get(v_x_1546_, 1);
if (lean_obj_tag(v_tail_1549_) == 0)
{
lean_object* v_head_1550_; 
lean_dec(v_x_1547_);
v_head_1550_ = lean_ctor_get(v_x_1546_, 0);
lean_inc(v_head_1550_);
lean_dec_ref_known(v_x_1546_, 2);
return v_head_1550_;
}
else
{
lean_object* v_head_1551_; lean_object* v___x_1552_; 
lean_inc(v_tail_1549_);
v_head_1551_ = lean_ctor_get(v_x_1546_, 0);
lean_inc(v_head_1551_);
lean_dec_ref_known(v_x_1546_, 2);
v___x_1552_ = l_List_foldl___at___00Std_Format_joinSep___at___00Lean_MessageData_formatAux_spec__2_spec__2(v_x_1547_, v_head_1551_, v_tail_1549_);
return v___x_1552_;
}
}
}
}
static double _init_l_Lean_MessageData_formatAux___closed__9(void){
_start:
{
lean_object* v___x_1567_; double v___x_1568_; 
v___x_1567_ = lean_unsigned_to_nat(0u);
v___x_1568_ = lean_float_of_nat(v___x_1567_);
return v___x_1568_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_formatAux(lean_object* v_x_1575_, lean_object* v_x_1576_, lean_object* v_x_1577_){
_start:
{
switch(lean_obj_tag(v_x_1577_))
{
case 0:
{
lean_object* v_a_1579_; lean_object* v_fmt_1580_; 
lean_dec(v_x_1576_);
lean_dec_ref(v_x_1575_);
v_a_1579_ = lean_ctor_get(v_x_1577_, 0);
lean_inc_ref(v_a_1579_);
lean_dec_ref_known(v_x_1577_, 1);
v_fmt_1580_ = lean_ctor_get(v_a_1579_, 0);
lean_inc(v_fmt_1580_);
lean_dec_ref(v_a_1579_);
return v_fmt_1580_;
}
case 1:
{
if (lean_obj_tag(v_x_1576_) == 0)
{
lean_object* v_a_1581_; lean_object* v___x_1582_; 
lean_dec_ref(v_x_1575_);
v_a_1581_ = lean_ctor_get(v_x_1577_, 0);
lean_inc(v_a_1581_);
lean_dec_ref_known(v_x_1577_, 1);
v___x_1582_ = l_Lean_formatRawGoal(v_a_1581_);
return v___x_1582_;
}
else
{
lean_object* v_a_1583_; lean_object* v_val_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; 
v_a_1583_ = lean_ctor_get(v_x_1577_, 0);
lean_inc(v_a_1583_);
lean_dec_ref_known(v_x_1577_, 1);
v_val_1584_ = lean_ctor_get(v_x_1576_, 0);
lean_inc(v_val_1584_);
lean_dec_ref_known(v_x_1576_, 1);
v___x_1585_ = l_Lean_MessageData_mkPPContext(v_x_1575_, v_val_1584_);
lean_dec(v_val_1584_);
lean_dec_ref(v_x_1575_);
v___x_1586_ = l_Lean_ppGoal(v___x_1585_, v_a_1583_);
return v___x_1586_;
}
}
case 3:
{
lean_object* v_a_1587_; lean_object* v_a_1588_; lean_object* v___x_1589_; 
lean_dec(v_x_1576_);
v_a_1587_ = lean_ctor_get(v_x_1577_, 0);
lean_inc_ref(v_a_1587_);
v_a_1588_ = lean_ctor_get(v_x_1577_, 1);
lean_inc_ref(v_a_1588_);
lean_dec_ref_known(v_x_1577_, 2);
v___x_1589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1589_, 0, v_a_1587_);
v_x_1576_ = v___x_1589_;
v_x_1577_ = v_a_1588_;
goto _start;
}
case 4:
{
lean_object* v_a_1591_; lean_object* v_a_1592_; 
lean_dec_ref(v_x_1575_);
v_a_1591_ = lean_ctor_get(v_x_1577_, 0);
lean_inc_ref(v_a_1591_);
v_a_1592_ = lean_ctor_get(v_x_1577_, 1);
lean_inc_ref(v_a_1592_);
lean_dec_ref_known(v_x_1577_, 2);
v_x_1575_ = v_a_1591_;
v_x_1577_ = v_a_1592_;
goto _start;
}
case 5:
{
lean_object* v_a_1594_; lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1604_; 
v_a_1594_ = lean_ctor_get(v_x_1577_, 0);
v_a_1595_ = lean_ctor_get(v_x_1577_, 1);
v_isSharedCheck_1604_ = !lean_is_exclusive(v_x_1577_);
if (v_isSharedCheck_1604_ == 0)
{
v___x_1597_ = v_x_1577_;
v_isShared_1598_ = v_isSharedCheck_1604_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_inc(v_a_1594_);
lean_dec(v_x_1577_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1604_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1602_; 
v___x_1599_ = l_Lean_MessageData_formatAux(v_x_1575_, v_x_1576_, v_a_1595_);
v___x_1600_ = lean_nat_to_int(v_a_1594_);
if (v_isShared_1598_ == 0)
{
lean_ctor_set_tag(v___x_1597_, 4);
lean_ctor_set(v___x_1597_, 1, v___x_1599_);
lean_ctor_set(v___x_1597_, 0, v___x_1600_);
v___x_1602_ = v___x_1597_;
goto v_reusejp_1601_;
}
else
{
lean_object* v_reuseFailAlloc_1603_; 
v_reuseFailAlloc_1603_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1603_, 0, v___x_1600_);
lean_ctor_set(v_reuseFailAlloc_1603_, 1, v___x_1599_);
v___x_1602_ = v_reuseFailAlloc_1603_;
goto v_reusejp_1601_;
}
v_reusejp_1601_:
{
return v___x_1602_;
}
}
}
case 6:
{
lean_object* v_a_1605_; lean_object* v___x_1606_; uint8_t v___x_1607_; lean_object* v___x_1608_; 
v_a_1605_ = lean_ctor_get(v_x_1577_, 0);
lean_inc_ref(v_a_1605_);
lean_dec_ref_known(v_x_1577_, 1);
v___x_1606_ = l_Lean_MessageData_formatAux(v_x_1575_, v_x_1576_, v_a_1605_);
v___x_1607_ = 0;
v___x_1608_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1608_, 0, v___x_1606_);
lean_ctor_set_uint8(v___x_1608_, sizeof(void*)*1, v___x_1607_);
return v___x_1608_;
}
case 7:
{
lean_object* v_a_1609_; lean_object* v_a_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1619_; 
v_a_1609_ = lean_ctor_get(v_x_1577_, 0);
v_a_1610_ = lean_ctor_get(v_x_1577_, 1);
v_isSharedCheck_1619_ = !lean_is_exclusive(v_x_1577_);
if (v_isSharedCheck_1619_ == 0)
{
v___x_1612_ = v_x_1577_;
v_isShared_1613_ = v_isSharedCheck_1619_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_a_1610_);
lean_inc(v_a_1609_);
lean_dec(v_x_1577_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1619_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1617_; 
lean_inc(v_x_1576_);
lean_inc_ref(v_x_1575_);
v___x_1614_ = l_Lean_MessageData_formatAux(v_x_1575_, v_x_1576_, v_a_1609_);
v___x_1615_ = l_Lean_MessageData_formatAux(v_x_1575_, v_x_1576_, v_a_1610_);
if (v_isShared_1613_ == 0)
{
lean_ctor_set_tag(v___x_1612_, 5);
lean_ctor_set(v___x_1612_, 1, v___x_1615_);
lean_ctor_set(v___x_1612_, 0, v___x_1614_);
v___x_1617_ = v___x_1612_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v___x_1614_);
lean_ctor_set(v_reuseFailAlloc_1618_, 1, v___x_1615_);
v___x_1617_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
return v___x_1617_;
}
}
}
case 9:
{
lean_object* v_data_1620_; lean_object* v_msg_1621_; lean_object* v_children_1622_; lean_object* v_cls_1623_; lean_object* v_result_x3f_1624_; double v_startTime_1625_; double v_stopTime_1626_; uint8_t v___x_1627_; 
v_data_1620_ = lean_ctor_get(v_x_1577_, 0);
lean_inc_ref(v_data_1620_);
v_msg_1621_ = lean_ctor_get(v_x_1577_, 1);
lean_inc_ref(v_msg_1621_);
v_children_1622_ = lean_ctor_get(v_x_1577_, 2);
lean_inc_ref(v_children_1622_);
lean_dec_ref_known(v_x_1577_, 3);
v_cls_1623_ = lean_ctor_get(v_data_1620_, 0);
lean_inc(v_cls_1623_);
v_result_x3f_1624_ = lean_ctor_get(v_data_1620_, 1);
lean_inc(v_result_x3f_1624_);
v_startTime_1625_ = lean_ctor_get_float(v_data_1620_, sizeof(void*)*3);
v_stopTime_1626_ = lean_ctor_get_float(v_data_1620_, sizeof(void*)*3 + 8);
lean_dec_ref(v_data_1620_);
v___x_1627_ = l_Lean_Name_isAnonymous(v_cls_1623_);
if (v___x_1627_ == 0)
{
lean_object* v___y_1629_; lean_object* v___y_1630_; lean_object* v_children_1631_; lean_object* v___y_1641_; lean_object* v___y_1642_; lean_object* v_msg_1665_; lean_object* v___x_1680_; uint8_t v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v_msg_1686_; double v___x_1687_; uint8_t v___x_1688_; 
v___x_1680_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__6));
v___x_1681_ = 1;
v___x_1682_ = l_Lean_Name_toString(v_cls_1623_, v___x_1681_);
v___x_1683_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1683_, 0, v___x_1682_);
v___x_1684_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1684_, 0, v___x_1680_);
lean_ctor_set(v___x_1684_, 1, v___x_1683_);
v___x_1685_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__8));
v_msg_1686_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_msg_1686_, 0, v___x_1684_);
lean_ctor_set(v_msg_1686_, 1, v___x_1685_);
v___x_1687_ = lean_float_once(&l_Lean_MessageData_formatAux___closed__9, &l_Lean_MessageData_formatAux___closed__9_once, _init_l_Lean_MessageData_formatAux___closed__9);
v___x_1688_ = lean_float_beq(v_startTime_1625_, v___x_1687_);
if (v___x_1688_ == 0)
{
lean_object* v___x_1689_; lean_object* v___x_1690_; double v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v_msg_1695_; 
v___x_1689_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__11));
v___x_1690_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1690_, 0, v_msg_1686_);
lean_ctor_set(v___x_1690_, 1, v___x_1689_);
v___x_1691_ = lean_float_sub(v_stopTime_1626_, v_startTime_1625_);
v___x_1692_ = lean_float_to_string(v___x_1691_);
v___x_1693_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1693_, 0, v___x_1692_);
v___x_1694_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1694_, 0, v___x_1690_);
lean_ctor_set(v___x_1694_, 1, v___x_1693_);
v_msg_1695_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_msg_1695_, 0, v___x_1694_);
lean_ctor_set(v_msg_1695_, 1, v___x_1685_);
v_msg_1665_ = v_msg_1695_;
goto v___jp_1664_;
}
else
{
v_msg_1665_ = v_msg_1686_;
goto v___jp_1664_;
}
v___jp_1628_:
{
size_t v_sz_1632_; size_t v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; 
v_sz_1632_ = lean_array_size(v_children_1631_);
v___x_1633_ = ((size_t)0ULL);
v___x_1634_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MessageData_formatAux_spec__1(v_x_1575_, v_x_1576_, v_sz_1632_, v___x_1633_, v_children_1631_);
v___x_1635_ = lean_array_to_list(v___x_1634_);
v___x_1636_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1636_, 0, v___y_1630_);
lean_ctor_set(v___x_1636_, 1, v___x_1635_);
v___x_1637_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__1));
v___x_1638_ = l_Std_Format_joinSep___at___00Lean_MessageData_formatAux_spec__2(v___x_1636_, v___x_1637_);
lean_inc(v___y_1629_);
v___x_1639_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1639_, 0, v___y_1629_);
lean_ctor_set(v___x_1639_, 1, v___x_1638_);
return v___x_1639_;
}
v___jp_1640_:
{
lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; 
v___x_1643_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__2));
v___x_1644_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1644_, 0, v___y_1641_);
lean_ctor_set(v___x_1644_, 1, v___x_1643_);
v___x_1645_ = lean_obj_once(&l_Lean_instReprTraceResult_repr___closed__2, &l_Lean_instReprTraceResult_repr___closed__2_once, _init_l_Lean_instReprTraceResult_repr___closed__2);
v___x_1646_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1646_, 0, v___x_1645_);
lean_ctor_set(v___x_1646_, 1, v___y_1642_);
v___x_1647_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1647_, 0, v___x_1644_);
lean_ctor_set(v___x_1647_, 1, v___x_1646_);
if (lean_obj_tag(v_x_1576_) == 0)
{
v___y_1629_ = v___x_1645_;
v___y_1630_ = v___x_1647_;
v_children_1631_ = v_children_1622_;
goto v___jp_1628_;
}
else
{
lean_object* v_val_1648_; lean_object* v_opts_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; uint8_t v___x_1653_; 
v_val_1648_ = lean_ctor_get(v_x_1576_, 0);
v_opts_1649_ = lean_ctor_get(v_val_1648_, 3);
v___x_1650_ = l_Lean_MessageData_maxTraceChildren;
v___x_1651_ = l_Lean_Option_get___at___00Lean_MessageData_formatAux_spec__3(v_opts_1649_, v___x_1650_);
v___x_1652_ = lean_unsigned_to_nat(0u);
v___x_1653_ = lean_nat_dec_lt(v___x_1652_, v___x_1651_);
if (v___x_1653_ == 0)
{
lean_dec(v___x_1651_);
v___y_1629_ = v___x_1645_;
v___y_1630_ = v___x_1647_;
v_children_1631_ = v_children_1622_;
goto v___jp_1628_;
}
else
{
lean_object* v___x_1654_; uint8_t v___x_1655_; 
v___x_1654_ = lean_array_get_size(v_children_1622_);
v___x_1655_ = lean_nat_dec_lt(v___x_1651_, v___x_1654_);
if (v___x_1655_ == 0)
{
lean_dec(v___x_1651_);
v___y_1629_ = v___x_1645_;
v___y_1630_ = v___x_1647_;
v_children_1631_ = v_children_1622_;
goto v___jp_1628_;
}
else
{
lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; 
lean_inc(v___x_1651_);
v___x_1656_ = l_Array_extract___redArg(v_children_1622_, v___x_1652_, v___x_1651_);
lean_dec_ref(v_children_1622_);
v___x_1657_ = lean_nat_sub(v___x_1654_, v___x_1651_);
lean_dec(v___x_1651_);
v___x_1658_ = l_Nat_reprFast(v___x_1657_);
v___x_1659_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1659_, 0, v___x_1658_);
v___x_1660_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__4));
v___x_1661_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1661_, 0, v___x_1659_);
lean_ctor_set(v___x_1661_, 1, v___x_1660_);
v___x_1662_ = l_Lean_MessageData_ofFormat(v___x_1661_);
v___x_1663_ = lean_array_push(v___x_1656_, v___x_1662_);
v___y_1629_ = v___x_1645_;
v___y_1630_ = v___x_1647_;
v_children_1631_ = v___x_1663_;
goto v___jp_1628_;
}
}
}
}
v___jp_1664_:
{
lean_object* v___x_1666_; 
lean_inc(v_x_1576_);
lean_inc_ref(v_x_1575_);
v___x_1666_ = l_Lean_MessageData_formatAux(v_x_1575_, v_x_1576_, v_msg_1621_);
if (lean_obj_tag(v_result_x3f_1624_) == 0)
{
v___y_1641_ = v_msg_1665_;
v___y_1642_ = v___x_1666_;
goto v___jp_1640_;
}
else
{
lean_object* v_val_1667_; lean_object* v___x_1669_; uint8_t v_isShared_1670_; uint8_t v_isSharedCheck_1679_; 
v_val_1667_ = lean_ctor_get(v_result_x3f_1624_, 0);
v_isSharedCheck_1679_ = !lean_is_exclusive(v_result_x3f_1624_);
if (v_isSharedCheck_1679_ == 0)
{
v___x_1669_ = v_result_x3f_1624_;
v_isShared_1670_ = v_isSharedCheck_1679_;
goto v_resetjp_1668_;
}
else
{
lean_inc(v_val_1667_);
lean_dec(v_result_x3f_1624_);
v___x_1669_ = lean_box(0);
v_isShared_1670_ = v_isSharedCheck_1679_;
goto v_resetjp_1668_;
}
v_resetjp_1668_:
{
uint8_t v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1674_; 
v___x_1671_ = lean_unbox(v_val_1667_);
lean_dec(v_val_1667_);
v___x_1672_ = l_Lean_TraceResult_toEmoji(v___x_1671_);
if (v_isShared_1670_ == 0)
{
lean_ctor_set_tag(v___x_1669_, 3);
lean_ctor_set(v___x_1669_, 0, v___x_1672_);
v___x_1674_ = v___x_1669_;
goto v_reusejp_1673_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v___x_1672_);
v___x_1674_ = v_reuseFailAlloc_1678_;
goto v_reusejp_1673_;
}
v_reusejp_1673_:
{
lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; 
v___x_1675_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__2));
v___x_1676_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1676_, 0, v___x_1674_);
lean_ctor_set(v___x_1676_, 1, v___x_1675_);
v___x_1677_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1676_);
lean_ctor_set(v___x_1677_, 1, v___x_1666_);
v___y_1641_ = v_msg_1665_;
v___y_1642_ = v___x_1677_;
goto v___jp_1640_;
}
}
}
}
}
else
{
size_t v_sz_1696_; size_t v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; 
lean_dec(v_result_x3f_1624_);
lean_dec(v_cls_1623_);
lean_dec_ref(v_msg_1621_);
v_sz_1696_ = lean_array_size(v_children_1622_);
v___x_1697_ = ((size_t)0ULL);
v___x_1698_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MessageData_formatAux_spec__1(v_x_1575_, v_x_1576_, v_sz_1696_, v___x_1697_, v_children_1622_);
v___x_1699_ = lean_array_to_list(v___x_1698_);
v___x_1700_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__1));
v___x_1701_ = l_Std_Format_joinSep___at___00Lean_MessageData_formatAux_spec__2(v___x_1699_, v___x_1700_);
return v___x_1701_;
}
}
case 10:
{
lean_object* v_f_1702_; lean_object* v___x_1703_; lean_object* v___y_1705_; 
v_f_1702_ = lean_ctor_get(v_x_1577_, 0);
lean_inc_ref(v_f_1702_);
lean_dec_ref_known(v_x_1577_, 2);
v___x_1703_ = ((lean_object*)(l_Lean_instImpl_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_));
if (lean_obj_tag(v_x_1576_) == 0)
{
lean_object* v___x_1721_; 
v___x_1721_ = lean_box(0);
v___y_1705_ = v___x_1721_;
goto v___jp_1704_;
}
else
{
lean_object* v_val_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; 
v_val_1722_ = lean_ctor_get(v_x_1576_, 0);
v___x_1723_ = l_Lean_MessageData_mkPPContext(v_x_1575_, v_val_1722_);
v___x_1724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1724_, 0, v___x_1723_);
v___y_1705_ = v___x_1724_;
goto v___jp_1704_;
}
v___jp_1704_:
{
lean_object* v___x_1706_; lean_object* v___x_1707_; 
v___x_1706_ = lean_apply_2(v_f_1702_, v___y_1705_, lean_box(0));
v___x_1707_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v___x_1706_, v___x_1703_);
if (lean_obj_tag(v___x_1707_) == 1)
{
lean_object* v_val_1708_; 
lean_dec(v___x_1706_);
v_val_1708_ = lean_ctor_get(v___x_1707_, 0);
lean_inc(v_val_1708_);
lean_dec_ref_known(v___x_1707_, 1);
v_x_1577_ = v_val_1708_;
goto _start;
}
else
{
lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; uint8_t v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; 
lean_dec(v___x_1707_);
lean_dec(v_x_1576_);
lean_dec_ref(v_x_1575_);
v___x_1710_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__12));
v___x_1711_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__13));
v___x_1712_ = lean_unsigned_to_nat(409u);
v___x_1713_ = lean_unsigned_to_nat(8u);
v___x_1714_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__14));
v___x_1715_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v___x_1706_);
lean_dec(v___x_1706_);
v___x_1716_ = 1;
v___x_1717_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1715_, v___x_1716_);
v___x_1718_ = lean_string_append(v___x_1714_, v___x_1717_);
lean_dec_ref(v___x_1717_);
v___x_1719_ = l_mkPanicMessageWithDecl(v___x_1710_, v___x_1711_, v___x_1712_, v___x_1713_, v___x_1718_);
lean_dec_ref(v___x_1718_);
v___x_1720_ = l_panic___at___00Lean_MessageData_formatAux_spec__4(v___x_1719_);
return v___x_1720_;
}
}
}
default: 
{
lean_object* v_a_1725_; 
v_a_1725_ = lean_ctor_get(v_x_1577_, 1);
lean_inc_ref(v_a_1725_);
lean_dec_ref(v_x_1577_);
v_x_1577_ = v_a_1725_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MessageData_formatAux_spec__1(lean_object* v_x_1727_, lean_object* v_x_1728_, size_t v_sz_1729_, size_t v_i_1730_, lean_object* v_bs_1731_){
_start:
{
uint8_t v___x_1733_; 
v___x_1733_ = lean_usize_dec_lt(v_i_1730_, v_sz_1729_);
if (v___x_1733_ == 0)
{
lean_dec(v_x_1728_);
lean_dec_ref(v_x_1727_);
return v_bs_1731_;
}
else
{
lean_object* v_v_1734_; lean_object* v___x_1735_; lean_object* v_bs_x27_1736_; lean_object* v___x_1737_; size_t v___x_1738_; size_t v___x_1739_; lean_object* v___x_1740_; 
v_v_1734_ = lean_array_uget(v_bs_1731_, v_i_1730_);
v___x_1735_ = lean_unsigned_to_nat(0u);
v_bs_x27_1736_ = lean_array_uset(v_bs_1731_, v_i_1730_, v___x_1735_);
lean_inc(v_x_1728_);
lean_inc_ref(v_x_1727_);
v___x_1737_ = l_Lean_MessageData_formatAux(v_x_1727_, v_x_1728_, v_v_1734_);
v___x_1738_ = ((size_t)1ULL);
v___x_1739_ = lean_usize_add(v_i_1730_, v___x_1738_);
v___x_1740_ = lean_array_uset(v_bs_x27_1736_, v_i_1730_, v___x_1737_);
v_i_1730_ = v___x_1739_;
v_bs_1731_ = v___x_1740_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MessageData_formatAux_spec__1___boxed(lean_object* v_x_1742_, lean_object* v_x_1743_, lean_object* v_sz_1744_, lean_object* v_i_1745_, lean_object* v_bs_1746_, lean_object* v___y_1747_){
_start:
{
size_t v_sz_boxed_1748_; size_t v_i_boxed_1749_; lean_object* v_res_1750_; 
v_sz_boxed_1748_ = lean_unbox_usize(v_sz_1744_);
lean_dec(v_sz_1744_);
v_i_boxed_1749_ = lean_unbox_usize(v_i_1745_);
lean_dec(v_i_1745_);
v_res_1750_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_MessageData_formatAux_spec__1(v_x_1742_, v_x_1743_, v_sz_boxed_1748_, v_i_boxed_1749_, v_bs_1746_);
return v_res_1750_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_formatAux___boxed(lean_object* v_x_1751_, lean_object* v_x_1752_, lean_object* v_x_1753_, lean_object* v_a_1754_){
_start:
{
lean_object* v_res_1755_; 
v_res_1755_ = l_Lean_MessageData_formatAux(v_x_1751_, v_x_1752_, v_x_1753_);
return v_res_1755_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_format(lean_object* v_msgData_1759_, lean_object* v_ctx_x3f_1760_){
_start:
{
lean_object* v___x_1762_; lean_object* v___x_1763_; 
v___x_1762_ = ((lean_object*)(l_Lean_MessageData_format___closed__0));
v___x_1763_ = l_Lean_MessageData_formatAux(v___x_1762_, v_ctx_x3f_1760_, v_msgData_1759_);
return v___x_1763_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_format___boxed(lean_object* v_msgData_1764_, lean_object* v_ctx_x3f_1765_, lean_object* v_a_1766_){
_start:
{
lean_object* v_res_1767_; 
v_res_1767_ = l_Lean_MessageData_format(v_msgData_1764_, v_ctx_x3f_1765_);
return v_res_1767_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_toString(lean_object* v_msgData_1768_){
_start:
{
lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; 
v___x_1770_ = lean_box(0);
v___x_1771_ = l_Lean_MessageData_format(v_msgData_1768_, v___x_1770_);
v___x_1772_ = l_Std_Format_defWidth;
v___x_1773_ = lean_unsigned_to_nat(0u);
v___x_1774_ = l_Std_Format_pretty(v___x_1771_, v___x_1772_, v___x_1773_, v___x_1773_);
return v___x_1774_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_toString___boxed(lean_object* v_msgData_1775_, lean_object* v_a_1776_){
_start:
{
lean_object* v_res_1777_; 
v_res_1777_ = l_Lean_MessageData_toString(v_msgData_1775_);
return v_res_1777_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_instAppend___lam__0(lean_object* v_a_1778_, lean_object* v_a_1779_){
_start:
{
lean_object* v___x_1780_; 
v___x_1780_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1780_, 0, v_a_1778_);
lean_ctor_set(v___x_1780_, 1, v_a_1779_);
return v___x_1780_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeString___lam__0(lean_object* v_s_1783_){
_start:
{
lean_object* v___x_1784_; 
v___x_1784_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1784_, 0, v_s_1783_);
return v___x_1784_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeMVarId___lam__0(lean_object* v_a_1800_){
_start:
{
lean_object* v___x_1801_; 
v___x_1801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1801_, 0, v_a_1800_);
return v___x_1801_;
}
}
static lean_object* _init_l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__2(void){
_start:
{
lean_object* v___x_1807_; lean_object* v___x_1808_; 
v___x_1807_ = ((lean_object*)(l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__1));
v___x_1808_ = l_Lean_MessageData_ofFormat(v___x_1807_);
return v___x_1808_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeOptionExpr___lam__0(lean_object* v_o_1809_){
_start:
{
if (lean_obj_tag(v_o_1809_) == 0)
{
lean_object* v___x_1810_; 
v___x_1810_ = lean_obj_once(&l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__2, &l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__2_once, _init_l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__2);
return v___x_1810_;
}
else
{
lean_object* v_val_1811_; lean_object* v___x_1812_; 
v_val_1811_ = lean_ctor_get(v_o_1809_, 0);
lean_inc(v_val_1811_);
lean_dec_ref_known(v_o_1809_, 1);
v___x_1812_ = l_Lean_MessageData_ofExpr(v_val_1811_);
return v___x_1812_;
}
}
}
static lean_object* _init_l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__0(void){
_start:
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
v___x_1815_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__8));
v___x_1816_ = l_Lean_MessageData_ofFormat(v___x_1815_);
return v___x_1816_;
}
}
static lean_object* _init_l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3(void){
_start:
{
lean_object* v___x_1820_; lean_object* v___x_1821_; 
v___x_1820_ = ((lean_object*)(l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__2));
v___x_1821_ = l_Lean_MessageData_ofFormat(v___x_1820_);
return v___x_1821_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_arrayExpr_toMessageData___usize(lean_object* v_es_1822_, size_t v_i_1823_, lean_object* v_acc_1824_){
_start:
{
lean_object* v_i_1825_; size_t v___x_1826_; uint8_t v___x_1827_; 
v_i_1825_ = lean_usize_to_nat(v_i_1823_);
v___x_1826_ = lean_array_size(v_es_1822_);
v___x_1827_ = lean_usize_dec_lt(v_i_1823_, v___x_1826_);
if (v___x_1827_ == 0)
{
lean_object* v___x_1828_; lean_object* v___x_1829_; 
lean_dec(v_i_1825_);
v___x_1828_ = lean_obj_once(&l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__0, &l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__0_once, _init_l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__0);
v___x_1829_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1829_, 0, v_acc_1824_);
lean_ctor_set(v___x_1829_, 1, v___x_1828_);
return v___x_1829_;
}
else
{
lean_object* v___y_1831_; lean_object* v_e_1835_; lean_object* v___x_1836_; uint8_t v___x_1837_; 
v_e_1835_ = lean_array_uget_borrowed(v_es_1822_, v_i_1823_);
v___x_1836_ = lean_unsigned_to_nat(0u);
v___x_1837_ = lean_nat_dec_eq(v_i_1825_, v___x_1836_);
lean_dec(v_i_1825_);
if (v___x_1837_ == 0)
{
lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; 
v___x_1838_ = lean_obj_once(&l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3, &l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3_once, _init_l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3);
v___x_1839_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1839_, 0, v_acc_1824_);
lean_ctor_set(v___x_1839_, 1, v___x_1838_);
lean_inc(v_e_1835_);
v___x_1840_ = l_Lean_MessageData_ofExpr(v_e_1835_);
v___x_1841_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1841_, 0, v___x_1839_);
lean_ctor_set(v___x_1841_, 1, v___x_1840_);
v___y_1831_ = v___x_1841_;
goto v___jp_1830_;
}
else
{
lean_object* v___x_1842_; lean_object* v___x_1843_; 
lean_inc(v_e_1835_);
v___x_1842_ = l_Lean_MessageData_ofExpr(v_e_1835_);
v___x_1843_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1843_, 0, v_acc_1824_);
lean_ctor_set(v___x_1843_, 1, v___x_1842_);
v___y_1831_ = v___x_1843_;
goto v___jp_1830_;
}
v___jp_1830_:
{
size_t v___x_1832_; size_t v___x_1833_; 
v___x_1832_ = ((size_t)1ULL);
v___x_1833_ = lean_usize_add(v_i_1823_, v___x_1832_);
v_i_1823_ = v___x_1833_;
v_acc_1824_ = v___y_1831_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_arrayExpr_toMessageData(lean_object* v_es_1844_, lean_object* v_i_1845_, lean_object* v_acc_1846_){
_start:
{
uint8_t v___x_1847_; 
v___x_1847_ = lean_is_scalar(v_i_1845_);
if (v___x_1847_ == 0)
{
lean_object* v___x_1848_; uint8_t v___x_1849_; 
v___x_1848_ = lean_array_get_size(v_es_1844_);
v___x_1849_ = lean_nat_dec_lt(v_i_1845_, v___x_1848_);
if (v___x_1849_ == 0)
{
lean_object* v___x_1850_; lean_object* v___x_1851_; 
lean_dec(v_i_1845_);
v___x_1850_ = lean_obj_once(&l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__0, &l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__0_once, _init_l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__0);
v___x_1851_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1851_, 0, v_acc_1846_);
lean_ctor_set(v___x_1851_, 1, v___x_1850_);
return v___x_1851_;
}
else
{
lean_object* v___y_1853_; lean_object* v_e_1857_; lean_object* v___x_1858_; uint8_t v___x_1859_; 
v_e_1857_ = lean_array_fget_borrowed(v_es_1844_, v_i_1845_);
v___x_1858_ = lean_unsigned_to_nat(0u);
v___x_1859_ = lean_nat_dec_eq(v_i_1845_, v___x_1858_);
if (v___x_1859_ == 0)
{
lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; 
v___x_1860_ = lean_obj_once(&l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3, &l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3_once, _init_l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3);
v___x_1861_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1861_, 0, v_acc_1846_);
lean_ctor_set(v___x_1861_, 1, v___x_1860_);
lean_inc(v_e_1857_);
v___x_1862_ = l_Lean_MessageData_ofExpr(v_e_1857_);
v___x_1863_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1863_, 0, v___x_1861_);
lean_ctor_set(v___x_1863_, 1, v___x_1862_);
v___y_1853_ = v___x_1863_;
goto v___jp_1852_;
}
else
{
lean_object* v___x_1864_; lean_object* v___x_1865_; 
lean_inc(v_e_1857_);
v___x_1864_ = l_Lean_MessageData_ofExpr(v_e_1857_);
v___x_1865_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1865_, 0, v_acc_1846_);
lean_ctor_set(v___x_1865_, 1, v___x_1864_);
v___y_1853_ = v___x_1865_;
goto v___jp_1852_;
}
v___jp_1852_:
{
lean_object* v___x_1854_; lean_object* v___x_1855_; 
v___x_1854_ = lean_unsigned_to_nat(1u);
v___x_1855_ = lean_nat_add(v_i_1845_, v___x_1854_);
lean_dec(v_i_1845_);
v_i_1845_ = v___x_1855_;
v_acc_1846_ = v___y_1853_;
goto _start;
}
}
}
else
{
size_t v___x_1866_; lean_object* v___x_1867_; 
v___x_1866_ = lean_usize_of_nat(v_i_1845_);
lean_dec(v_i_1845_);
v___x_1867_ = l_Lean_MessageData_arrayExpr_toMessageData___usize(v_es_1844_, v___x_1866_, v_acc_1846_);
return v___x_1867_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_arrayExpr_toMessageData___usize___boxed(lean_object* v_es_1868_, lean_object* v_i_1869_, lean_object* v_acc_1870_){
_start:
{
size_t v_i_boxed_1871_; lean_object* v_res_1872_; 
v_i_boxed_1871_ = lean_unbox_usize(v_i_1869_);
lean_dec(v_i_1869_);
v_res_1872_ = l_Lean_MessageData_arrayExpr_toMessageData___usize(v_es_1868_, v_i_boxed_1871_, v_acc_1870_);
lean_dec_ref(v_es_1868_);
return v_res_1872_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_arrayExpr_toMessageData___boxed(lean_object* v_es_1873_, lean_object* v_i_1874_, lean_object* v_acc_1875_){
_start:
{
lean_object* v_res_1876_; 
v_res_1876_ = l_Lean_MessageData_arrayExpr_toMessageData(v_es_1873_, v_i_1874_, v_acc_1875_);
lean_dec_ref(v_es_1873_);
return v_res_1876_;
}
}
static lean_object* _init_l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__2(void){
_start:
{
lean_object* v___x_1880_; lean_object* v___x_1881_; 
v___x_1880_ = ((lean_object*)(l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__1));
v___x_1881_ = l_Lean_MessageData_ofFormat(v___x_1880_);
return v___x_1881_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeArrayExpr___lam__0(lean_object* v_es_1882_){
_start:
{
lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; 
v___x_1883_ = lean_unsigned_to_nat(0u);
v___x_1884_ = lean_obj_once(&l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__2, &l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__2_once, _init_l_Lean_MessageData_instCoeArrayExpr___lam__0___closed__2);
v___x_1885_ = l_Lean_MessageData_arrayExpr_toMessageData(v_es_1882_, v___x_1883_, v___x_1884_);
return v___x_1885_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeArrayExpr___lam__0___boxed(lean_object* v_es_1886_){
_start:
{
lean_object* v_res_1887_; 
v_res_1887_ = l_Lean_MessageData_instCoeArrayExpr___lam__0(v_es_1886_);
lean_dec_ref(v_es_1886_);
return v_res_1887_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_bracket(lean_object* v_l_1890_, lean_object* v_f_1891_, lean_object* v_r_1892_){
_start:
{
lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; 
v___x_1893_ = lean_string_length(v_l_1890_);
v___x_1894_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1894_, 0, v_l_1890_);
v___x_1895_ = l_Lean_MessageData_ofFormat(v___x_1894_);
v___x_1896_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1896_, 0, v___x_1895_);
lean_ctor_set(v___x_1896_, 1, v_f_1891_);
v___x_1897_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1897_, 0, v_r_1892_);
v___x_1898_ = l_Lean_MessageData_ofFormat(v___x_1897_);
v___x_1899_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1899_, 0, v___x_1896_);
lean_ctor_set(v___x_1899_, 1, v___x_1898_);
v___x_1900_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1900_, 0, v___x_1893_);
lean_ctor_set(v___x_1900_, 1, v___x_1899_);
v___x_1901_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_1901_, 0, v___x_1900_);
return v___x_1901_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_paren(lean_object* v_f_1902_){
_start:
{
lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; 
v___x_1903_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__3));
v___x_1904_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__4));
v___x_1905_ = l_Lean_MessageData_bracket(v___x_1903_, v_f_1902_, v___x_1904_);
return v___x_1905_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_sbracket(lean_object* v_f_1906_){
_start:
{
lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; 
v___x_1907_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__5));
v___x_1908_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__7));
v___x_1909_ = l_Lean_MessageData_bracket(v___x_1907_, v_f_1906_, v___x_1908_);
return v___x_1909_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_joinSep(lean_object* v_x_1910_, lean_object* v_x_1911_){
_start:
{
if (lean_obj_tag(v_x_1910_) == 0)
{
lean_object* v___x_1912_; 
lean_dec_ref(v_x_1911_);
v___x_1912_ = lean_obj_once(&l_Lean_MessageData_nil___closed__0, &l_Lean_MessageData_nil___closed__0_once, _init_l_Lean_MessageData_nil___closed__0);
return v___x_1912_;
}
else
{
lean_object* v_tail_1913_; 
v_tail_1913_ = lean_ctor_get(v_x_1910_, 1);
if (lean_obj_tag(v_tail_1913_) == 0)
{
lean_object* v_head_1914_; 
lean_dec_ref(v_x_1911_);
v_head_1914_ = lean_ctor_get(v_x_1910_, 0);
lean_inc(v_head_1914_);
lean_dec_ref_known(v_x_1910_, 2);
return v_head_1914_;
}
else
{
lean_object* v_head_1915_; lean_object* v___x_1917_; uint8_t v_isShared_1918_; uint8_t v_isSharedCheck_1924_; 
lean_inc(v_tail_1913_);
v_head_1915_ = lean_ctor_get(v_x_1910_, 0);
v_isSharedCheck_1924_ = !lean_is_exclusive(v_x_1910_);
if (v_isSharedCheck_1924_ == 0)
{
lean_object* v_unused_1925_; 
v_unused_1925_ = lean_ctor_get(v_x_1910_, 1);
lean_dec(v_unused_1925_);
v___x_1917_ = v_x_1910_;
v_isShared_1918_ = v_isSharedCheck_1924_;
goto v_resetjp_1916_;
}
else
{
lean_inc(v_head_1915_);
lean_dec(v_x_1910_);
v___x_1917_ = lean_box(0);
v_isShared_1918_ = v_isSharedCheck_1924_;
goto v_resetjp_1916_;
}
v_resetjp_1916_:
{
lean_object* v___x_1920_; 
lean_inc_ref(v_x_1911_);
if (v_isShared_1918_ == 0)
{
lean_ctor_set_tag(v___x_1917_, 7);
lean_ctor_set(v___x_1917_, 1, v_x_1911_);
v___x_1920_ = v___x_1917_;
goto v_reusejp_1919_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v_head_1915_);
lean_ctor_set(v_reuseFailAlloc_1923_, 1, v_x_1911_);
v___x_1920_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1919_;
}
v_reusejp_1919_:
{
lean_object* v___x_1921_; lean_object* v___x_1922_; 
v___x_1921_ = l_Lean_MessageData_joinSep(v_tail_1913_, v_x_1911_);
v___x_1922_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1922_, 0, v___x_1920_);
lean_ctor_set(v___x_1922_, 1, v___x_1921_);
return v___x_1922_;
}
}
}
}
}
}
static lean_object* _init_l_Lean_MessageData_ofList___closed__2(void){
_start:
{
lean_object* v___x_1929_; lean_object* v___x_1930_; 
v___x_1929_ = ((lean_object*)(l_Lean_MessageData_ofList___closed__1));
v___x_1930_ = l_Lean_MessageData_ofFormat(v___x_1929_);
return v___x_1930_;
}
}
static lean_object* _init_l_Lean_MessageData_ofList___closed__5(void){
_start:
{
lean_object* v___x_1934_; lean_object* v___x_1935_; 
v___x_1934_ = ((lean_object*)(l_Lean_MessageData_ofList___closed__4));
v___x_1935_ = l_Lean_MessageData_ofFormat(v___x_1934_);
return v___x_1935_;
}
}
static lean_object* _init_l_Lean_MessageData_ofList___closed__6(void){
_start:
{
lean_object* v___x_1936_; lean_object* v___x_1937_; 
v___x_1936_ = lean_box(1);
v___x_1937_ = l_Lean_MessageData_ofFormat(v___x_1936_);
return v___x_1937_;
}
}
static lean_object* _init_l_Lean_MessageData_ofList___closed__7(void){
_start:
{
lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; 
v___x_1938_ = lean_obj_once(&l_Lean_MessageData_ofList___closed__6, &l_Lean_MessageData_ofList___closed__6_once, _init_l_Lean_MessageData_ofList___closed__6);
v___x_1939_ = lean_obj_once(&l_Lean_MessageData_ofList___closed__5, &l_Lean_MessageData_ofList___closed__5_once, _init_l_Lean_MessageData_ofList___closed__5);
v___x_1940_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1940_, 0, v___x_1939_);
lean_ctor_set(v___x_1940_, 1, v___x_1938_);
return v___x_1940_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofList(lean_object* v_x_1941_){
_start:
{
if (lean_obj_tag(v_x_1941_) == 0)
{
lean_object* v___x_1942_; 
v___x_1942_ = lean_obj_once(&l_Lean_MessageData_ofList___closed__2, &l_Lean_MessageData_ofList___closed__2_once, _init_l_Lean_MessageData_ofList___closed__2);
return v___x_1942_;
}
else
{
lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; 
v___x_1943_ = lean_obj_once(&l_Lean_MessageData_ofList___closed__7, &l_Lean_MessageData_ofList___closed__7_once, _init_l_Lean_MessageData_ofList___closed__7);
v___x_1944_ = l_Lean_MessageData_joinSep(v_x_1941_, v___x_1943_);
v___x_1945_ = l_Lean_MessageData_sbracket(v___x_1944_);
return v___x_1945_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_ofArray(lean_object* v_msgs_1946_){
_start:
{
lean_object* v___x_1947_; lean_object* v___x_1948_; 
v___x_1947_ = lean_array_to_list(v_msgs_1946_);
v___x_1948_ = l_Lean_MessageData_ofList(v___x_1947_);
return v___x_1948_;
}
}
static lean_object* _init_l_Lean_MessageData_orList___closed__2(void){
_start:
{
lean_object* v___x_1952_; lean_object* v___x_1953_; 
v___x_1952_ = ((lean_object*)(l_Lean_MessageData_orList___closed__1));
v___x_1953_ = l_Lean_MessageData_ofFormat(v___x_1952_);
return v___x_1953_;
}
}
static lean_object* _init_l_Lean_MessageData_orList___closed__5(void){
_start:
{
lean_object* v___x_1957_; lean_object* v___x_1958_; 
v___x_1957_ = ((lean_object*)(l_Lean_MessageData_orList___closed__4));
v___x_1958_ = l_Lean_MessageData_ofFormat(v___x_1957_);
return v___x_1958_;
}
}
static lean_object* _init_l_Lean_MessageData_orList___closed__8(void){
_start:
{
lean_object* v___x_1962_; lean_object* v___x_1963_; 
v___x_1962_ = ((lean_object*)(l_Lean_MessageData_orList___closed__7));
v___x_1963_ = l_Lean_MessageData_ofFormat(v___x_1962_);
return v___x_1963_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_orList(lean_object* v_xs_1964_){
_start:
{
if (lean_obj_tag(v_xs_1964_) == 0)
{
lean_object* v___x_1965_; 
v___x_1965_ = lean_obj_once(&l_Lean_MessageData_orList___closed__2, &l_Lean_MessageData_orList___closed__2_once, _init_l_Lean_MessageData_orList___closed__2);
return v___x_1965_;
}
else
{
lean_object* v_tail_1966_; 
v_tail_1966_ = lean_ctor_get(v_xs_1964_, 1);
lean_inc(v_tail_1966_);
if (lean_obj_tag(v_tail_1966_) == 0)
{
lean_object* v_head_1967_; 
v_head_1967_ = lean_ctor_get(v_xs_1964_, 0);
lean_inc(v_head_1967_);
lean_dec_ref_known(v_xs_1964_, 2);
return v_head_1967_;
}
else
{
lean_object* v_tail_1968_; 
v_tail_1968_ = lean_ctor_get(v_tail_1966_, 1);
if (lean_obj_tag(v_tail_1968_) == 0)
{
lean_object* v_head_1969_; lean_object* v___x_1971_; uint8_t v_isShared_1972_; uint8_t v_isSharedCheck_1986_; 
v_head_1969_ = lean_ctor_get(v_xs_1964_, 0);
v_isSharedCheck_1986_ = !lean_is_exclusive(v_xs_1964_);
if (v_isSharedCheck_1986_ == 0)
{
lean_object* v_unused_1987_; 
v_unused_1987_ = lean_ctor_get(v_xs_1964_, 1);
lean_dec(v_unused_1987_);
v___x_1971_ = v_xs_1964_;
v_isShared_1972_ = v_isSharedCheck_1986_;
goto v_resetjp_1970_;
}
else
{
lean_inc(v_head_1969_);
lean_dec(v_xs_1964_);
v___x_1971_ = lean_box(0);
v_isShared_1972_ = v_isSharedCheck_1986_;
goto v_resetjp_1970_;
}
v_resetjp_1970_:
{
lean_object* v_head_1973_; lean_object* v___x_1975_; uint8_t v_isShared_1976_; uint8_t v_isSharedCheck_1984_; 
v_head_1973_ = lean_ctor_get(v_tail_1966_, 0);
v_isSharedCheck_1984_ = !lean_is_exclusive(v_tail_1966_);
if (v_isSharedCheck_1984_ == 0)
{
lean_object* v_unused_1985_; 
v_unused_1985_ = lean_ctor_get(v_tail_1966_, 1);
lean_dec(v_unused_1985_);
v___x_1975_ = v_tail_1966_;
v_isShared_1976_ = v_isSharedCheck_1984_;
goto v_resetjp_1974_;
}
else
{
lean_inc(v_head_1973_);
lean_dec(v_tail_1966_);
v___x_1975_ = lean_box(0);
v_isShared_1976_ = v_isSharedCheck_1984_;
goto v_resetjp_1974_;
}
v_resetjp_1974_:
{
lean_object* v___x_1977_; lean_object* v___x_1979_; 
v___x_1977_ = lean_obj_once(&l_Lean_MessageData_orList___closed__5, &l_Lean_MessageData_orList___closed__5_once, _init_l_Lean_MessageData_orList___closed__5);
if (v_isShared_1976_ == 0)
{
lean_ctor_set_tag(v___x_1975_, 7);
lean_ctor_set(v___x_1975_, 1, v___x_1977_);
lean_ctor_set(v___x_1975_, 0, v_head_1969_);
v___x_1979_ = v___x_1975_;
goto v_reusejp_1978_;
}
else
{
lean_object* v_reuseFailAlloc_1983_; 
v_reuseFailAlloc_1983_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1983_, 0, v_head_1969_);
lean_ctor_set(v_reuseFailAlloc_1983_, 1, v___x_1977_);
v___x_1979_ = v_reuseFailAlloc_1983_;
goto v_reusejp_1978_;
}
v_reusejp_1978_:
{
lean_object* v___x_1981_; 
if (v_isShared_1972_ == 0)
{
lean_ctor_set_tag(v___x_1971_, 7);
lean_ctor_set(v___x_1971_, 1, v_head_1973_);
lean_ctor_set(v___x_1971_, 0, v___x_1979_);
v___x_1981_ = v___x_1971_;
goto v_reusejp_1980_;
}
else
{
lean_object* v_reuseFailAlloc_1982_; 
v_reuseFailAlloc_1982_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1982_, 0, v___x_1979_);
lean_ctor_set(v_reuseFailAlloc_1982_, 1, v_head_1973_);
v___x_1981_ = v_reuseFailAlloc_1982_;
goto v_reusejp_1980_;
}
v_reusejp_1980_:
{
return v___x_1981_;
}
}
}
}
}
else
{
lean_object* v___x_1989_; uint8_t v_isShared_1990_; uint8_t v_isSharedCheck_2011_; 
v_isSharedCheck_2011_ = !lean_is_exclusive(v_tail_1966_);
if (v_isSharedCheck_2011_ == 0)
{
lean_object* v_unused_2012_; lean_object* v_unused_2013_; 
v_unused_2012_ = lean_ctor_get(v_tail_1966_, 1);
lean_dec(v_unused_2012_);
v_unused_2013_ = lean_ctor_get(v_tail_1966_, 0);
lean_dec(v_unused_2013_);
v___x_1989_ = v_tail_1966_;
v_isShared_1990_ = v_isSharedCheck_2011_;
goto v_resetjp_1988_;
}
else
{
lean_dec(v_tail_1966_);
v___x_1989_ = lean_box(0);
v_isShared_1990_ = v_isSharedCheck_2011_;
goto v_resetjp_1988_;
}
v_resetjp_1988_:
{
lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; lean_object* v___x_1999_; 
v___x_1991_ = ((lean_object*)(l_Lean_instInhabitedMessageData_default));
lean_inc_ref(v_xs_1964_);
v___x_1992_ = lean_array_mk(v_xs_1964_);
v___x_1993_ = lean_array_pop(v___x_1992_);
v___x_1994_ = lean_array_to_list(v___x_1993_);
v___x_1995_ = lean_obj_once(&l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3, &l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3_once, _init_l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3);
v___x_1996_ = l_Lean_MessageData_joinSep(v___x_1994_, v___x_1995_);
v___x_1997_ = lean_obj_once(&l_Lean_MessageData_orList___closed__8, &l_Lean_MessageData_orList___closed__8_once, _init_l_Lean_MessageData_orList___closed__8);
if (v_isShared_1990_ == 0)
{
lean_ctor_set_tag(v___x_1989_, 7);
lean_ctor_set(v___x_1989_, 1, v___x_1997_);
lean_ctor_set(v___x_1989_, 0, v___x_1996_);
v___x_1999_ = v___x_1989_;
goto v_reusejp_1998_;
}
else
{
lean_object* v_reuseFailAlloc_2010_; 
v_reuseFailAlloc_2010_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2010_, 0, v___x_1996_);
lean_ctor_set(v_reuseFailAlloc_2010_, 1, v___x_1997_);
v___x_1999_ = v_reuseFailAlloc_2010_;
goto v_reusejp_1998_;
}
v_reusejp_1998_:
{
lean_object* v___x_2000_; lean_object* v___x_2002_; uint8_t v_isShared_2003_; uint8_t v_isSharedCheck_2007_; 
v___x_2000_ = l_List_getLast_x21___redArg(v___x_1991_, v_xs_1964_);
v_isSharedCheck_2007_ = !lean_is_exclusive(v_xs_1964_);
if (v_isSharedCheck_2007_ == 0)
{
lean_object* v_unused_2008_; lean_object* v_unused_2009_; 
v_unused_2008_ = lean_ctor_get(v_xs_1964_, 1);
lean_dec(v_unused_2008_);
v_unused_2009_ = lean_ctor_get(v_xs_1964_, 0);
lean_dec(v_unused_2009_);
v___x_2002_ = v_xs_1964_;
v_isShared_2003_ = v_isSharedCheck_2007_;
goto v_resetjp_2001_;
}
else
{
lean_dec(v_xs_1964_);
v___x_2002_ = lean_box(0);
v_isShared_2003_ = v_isSharedCheck_2007_;
goto v_resetjp_2001_;
}
v_resetjp_2001_:
{
lean_object* v___x_2005_; 
if (v_isShared_2003_ == 0)
{
lean_ctor_set_tag(v___x_2002_, 7);
lean_ctor_set(v___x_2002_, 1, v___x_2000_);
lean_ctor_set(v___x_2002_, 0, v___x_1999_);
v___x_2005_ = v___x_2002_;
goto v_reusejp_2004_;
}
else
{
lean_object* v_reuseFailAlloc_2006_; 
v_reuseFailAlloc_2006_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2006_, 0, v___x_1999_);
lean_ctor_set(v_reuseFailAlloc_2006_, 1, v___x_2000_);
v___x_2005_ = v_reuseFailAlloc_2006_;
goto v_reusejp_2004_;
}
v_reusejp_2004_:
{
return v___x_2005_;
}
}
}
}
}
}
}
}
}
static lean_object* _init_l_Lean_MessageData_andList___closed__2(void){
_start:
{
lean_object* v___x_2017_; lean_object* v___x_2018_; 
v___x_2017_ = ((lean_object*)(l_Lean_MessageData_andList___closed__1));
v___x_2018_ = l_Lean_MessageData_ofFormat(v___x_2017_);
return v___x_2018_;
}
}
static lean_object* _init_l_Lean_MessageData_andList___closed__5(void){
_start:
{
lean_object* v___x_2022_; lean_object* v___x_2023_; 
v___x_2022_ = ((lean_object*)(l_Lean_MessageData_andList___closed__4));
v___x_2023_ = l_Lean_MessageData_ofFormat(v___x_2022_);
return v___x_2023_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_andList(lean_object* v_xs_2024_){
_start:
{
if (lean_obj_tag(v_xs_2024_) == 0)
{
lean_object* v___x_2025_; 
v___x_2025_ = lean_obj_once(&l_Lean_MessageData_orList___closed__2, &l_Lean_MessageData_orList___closed__2_once, _init_l_Lean_MessageData_orList___closed__2);
return v___x_2025_;
}
else
{
lean_object* v_tail_2026_; 
v_tail_2026_ = lean_ctor_get(v_xs_2024_, 1);
lean_inc(v_tail_2026_);
if (lean_obj_tag(v_tail_2026_) == 0)
{
lean_object* v_head_2027_; 
v_head_2027_ = lean_ctor_get(v_xs_2024_, 0);
lean_inc(v_head_2027_);
lean_dec_ref_known(v_xs_2024_, 2);
return v_head_2027_;
}
else
{
lean_object* v_tail_2028_; 
v_tail_2028_ = lean_ctor_get(v_tail_2026_, 1);
if (lean_obj_tag(v_tail_2028_) == 0)
{
lean_object* v_head_2029_; lean_object* v___x_2031_; uint8_t v_isShared_2032_; uint8_t v_isSharedCheck_2046_; 
v_head_2029_ = lean_ctor_get(v_xs_2024_, 0);
v_isSharedCheck_2046_ = !lean_is_exclusive(v_xs_2024_);
if (v_isSharedCheck_2046_ == 0)
{
lean_object* v_unused_2047_; 
v_unused_2047_ = lean_ctor_get(v_xs_2024_, 1);
lean_dec(v_unused_2047_);
v___x_2031_ = v_xs_2024_;
v_isShared_2032_ = v_isSharedCheck_2046_;
goto v_resetjp_2030_;
}
else
{
lean_inc(v_head_2029_);
lean_dec(v_xs_2024_);
v___x_2031_ = lean_box(0);
v_isShared_2032_ = v_isSharedCheck_2046_;
goto v_resetjp_2030_;
}
v_resetjp_2030_:
{
lean_object* v_head_2033_; lean_object* v___x_2035_; uint8_t v_isShared_2036_; uint8_t v_isSharedCheck_2044_; 
v_head_2033_ = lean_ctor_get(v_tail_2026_, 0);
v_isSharedCheck_2044_ = !lean_is_exclusive(v_tail_2026_);
if (v_isSharedCheck_2044_ == 0)
{
lean_object* v_unused_2045_; 
v_unused_2045_ = lean_ctor_get(v_tail_2026_, 1);
lean_dec(v_unused_2045_);
v___x_2035_ = v_tail_2026_;
v_isShared_2036_ = v_isSharedCheck_2044_;
goto v_resetjp_2034_;
}
else
{
lean_inc(v_head_2033_);
lean_dec(v_tail_2026_);
v___x_2035_ = lean_box(0);
v_isShared_2036_ = v_isSharedCheck_2044_;
goto v_resetjp_2034_;
}
v_resetjp_2034_:
{
lean_object* v___x_2037_; lean_object* v___x_2039_; 
v___x_2037_ = lean_obj_once(&l_Lean_MessageData_andList___closed__2, &l_Lean_MessageData_andList___closed__2_once, _init_l_Lean_MessageData_andList___closed__2);
if (v_isShared_2036_ == 0)
{
lean_ctor_set_tag(v___x_2035_, 7);
lean_ctor_set(v___x_2035_, 1, v___x_2037_);
lean_ctor_set(v___x_2035_, 0, v_head_2029_);
v___x_2039_ = v___x_2035_;
goto v_reusejp_2038_;
}
else
{
lean_object* v_reuseFailAlloc_2043_; 
v_reuseFailAlloc_2043_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2043_, 0, v_head_2029_);
lean_ctor_set(v_reuseFailAlloc_2043_, 1, v___x_2037_);
v___x_2039_ = v_reuseFailAlloc_2043_;
goto v_reusejp_2038_;
}
v_reusejp_2038_:
{
lean_object* v___x_2041_; 
if (v_isShared_2032_ == 0)
{
lean_ctor_set_tag(v___x_2031_, 7);
lean_ctor_set(v___x_2031_, 1, v_head_2033_);
lean_ctor_set(v___x_2031_, 0, v___x_2039_);
v___x_2041_ = v___x_2031_;
goto v_reusejp_2040_;
}
else
{
lean_object* v_reuseFailAlloc_2042_; 
v_reuseFailAlloc_2042_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2042_, 0, v___x_2039_);
lean_ctor_set(v_reuseFailAlloc_2042_, 1, v_head_2033_);
v___x_2041_ = v_reuseFailAlloc_2042_;
goto v_reusejp_2040_;
}
v_reusejp_2040_:
{
return v___x_2041_;
}
}
}
}
}
else
{
lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2071_; 
v_isSharedCheck_2071_ = !lean_is_exclusive(v_tail_2026_);
if (v_isSharedCheck_2071_ == 0)
{
lean_object* v_unused_2072_; lean_object* v_unused_2073_; 
v_unused_2072_ = lean_ctor_get(v_tail_2026_, 1);
lean_dec(v_unused_2072_);
v_unused_2073_ = lean_ctor_get(v_tail_2026_, 0);
lean_dec(v_unused_2073_);
v___x_2049_ = v_tail_2026_;
v_isShared_2050_ = v_isSharedCheck_2071_;
goto v_resetjp_2048_;
}
else
{
lean_dec(v_tail_2026_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2071_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2059_; 
v___x_2051_ = ((lean_object*)(l_Lean_instInhabitedMessageData_default));
lean_inc_ref(v_xs_2024_);
v___x_2052_ = lean_array_mk(v_xs_2024_);
v___x_2053_ = lean_array_pop(v___x_2052_);
v___x_2054_ = lean_array_to_list(v___x_2053_);
v___x_2055_ = lean_obj_once(&l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3, &l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3_once, _init_l_Lean_MessageData_arrayExpr_toMessageData___usize___closed__3);
v___x_2056_ = l_Lean_MessageData_joinSep(v___x_2054_, v___x_2055_);
v___x_2057_ = lean_obj_once(&l_Lean_MessageData_andList___closed__5, &l_Lean_MessageData_andList___closed__5_once, _init_l_Lean_MessageData_andList___closed__5);
if (v_isShared_2050_ == 0)
{
lean_ctor_set_tag(v___x_2049_, 7);
lean_ctor_set(v___x_2049_, 1, v___x_2057_);
lean_ctor_set(v___x_2049_, 0, v___x_2056_);
v___x_2059_ = v___x_2049_;
goto v_reusejp_2058_;
}
else
{
lean_object* v_reuseFailAlloc_2070_; 
v_reuseFailAlloc_2070_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2070_, 0, v___x_2056_);
lean_ctor_set(v_reuseFailAlloc_2070_, 1, v___x_2057_);
v___x_2059_ = v_reuseFailAlloc_2070_;
goto v_reusejp_2058_;
}
v_reusejp_2058_:
{
lean_object* v___x_2060_; lean_object* v___x_2062_; uint8_t v_isShared_2063_; uint8_t v_isSharedCheck_2067_; 
v___x_2060_ = l_List_getLast_x21___redArg(v___x_2051_, v_xs_2024_);
v_isSharedCheck_2067_ = !lean_is_exclusive(v_xs_2024_);
if (v_isSharedCheck_2067_ == 0)
{
lean_object* v_unused_2068_; lean_object* v_unused_2069_; 
v_unused_2068_ = lean_ctor_get(v_xs_2024_, 1);
lean_dec(v_unused_2068_);
v_unused_2069_ = lean_ctor_get(v_xs_2024_, 0);
lean_dec(v_unused_2069_);
v___x_2062_ = v_xs_2024_;
v_isShared_2063_ = v_isSharedCheck_2067_;
goto v_resetjp_2061_;
}
else
{
lean_dec(v_xs_2024_);
v___x_2062_ = lean_box(0);
v_isShared_2063_ = v_isSharedCheck_2067_;
goto v_resetjp_2061_;
}
v_resetjp_2061_:
{
lean_object* v___x_2065_; 
if (v_isShared_2063_ == 0)
{
lean_ctor_set_tag(v___x_2062_, 7);
lean_ctor_set(v___x_2062_, 1, v___x_2060_);
lean_ctor_set(v___x_2062_, 0, v___x_2059_);
v___x_2065_ = v___x_2062_;
goto v_reusejp_2064_;
}
else
{
lean_object* v_reuseFailAlloc_2066_; 
v_reuseFailAlloc_2066_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2066_, 0, v___x_2059_);
lean_ctor_set(v_reuseFailAlloc_2066_, 1, v___x_2060_);
v___x_2065_ = v_reuseFailAlloc_2066_;
goto v_reusejp_2064_;
}
v_reusejp_2064_:
{
return v___x_2065_;
}
}
}
}
}
}
}
}
}
static lean_object* _init_l_Lean_MessageData_note___closed__0(void){
_start:
{
lean_object* v___x_2074_; lean_object* v___x_2075_; 
v___x_2074_ = lean_obj_once(&l_Lean_MessageData_ofList___closed__6, &l_Lean_MessageData_ofList___closed__6_once, _init_l_Lean_MessageData_ofList___closed__6);
v___x_2075_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2075_, 0, v___x_2074_);
lean_ctor_set(v___x_2075_, 1, v___x_2074_);
return v___x_2075_;
}
}
static lean_object* _init_l_Lean_MessageData_note___closed__3(void){
_start:
{
lean_object* v___x_2079_; lean_object* v___x_2080_; 
v___x_2079_ = ((lean_object*)(l_Lean_MessageData_note___closed__2));
v___x_2080_ = l_Lean_MessageData_ofFormat(v___x_2079_);
return v___x_2080_;
}
}
static lean_object* _init_l_Lean_MessageData_note___closed__4(void){
_start:
{
lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; 
v___x_2081_ = lean_obj_once(&l_Lean_MessageData_note___closed__3, &l_Lean_MessageData_note___closed__3_once, _init_l_Lean_MessageData_note___closed__3);
v___x_2082_ = lean_obj_once(&l_Lean_MessageData_note___closed__0, &l_Lean_MessageData_note___closed__0_once, _init_l_Lean_MessageData_note___closed__0);
v___x_2083_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2083_, 0, v___x_2082_);
lean_ctor_set(v___x_2083_, 1, v___x_2081_);
return v___x_2083_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_note(lean_object* v_note_2084_){
_start:
{
lean_object* v___x_2085_; lean_object* v___x_2086_; 
v___x_2085_ = lean_obj_once(&l_Lean_MessageData_note___closed__4, &l_Lean_MessageData_note___closed__4_once, _init_l_Lean_MessageData_note___closed__4);
v___x_2086_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2086_, 0, v___x_2085_);
lean_ctor_set(v___x_2086_, 1, v_note_2084_);
return v___x_2086_;
}
}
static lean_object* _init_l_Lean_MessageData_hint_x27___closed__2(void){
_start:
{
lean_object* v___x_2090_; lean_object* v___x_2091_; 
v___x_2090_ = ((lean_object*)(l_Lean_MessageData_hint_x27___closed__1));
v___x_2091_ = l_Lean_MessageData_ofFormat(v___x_2090_);
return v___x_2091_;
}
}
static lean_object* _init_l_Lean_MessageData_hint_x27___closed__3(void){
_start:
{
lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; 
v___x_2092_ = lean_obj_once(&l_Lean_MessageData_hint_x27___closed__2, &l_Lean_MessageData_hint_x27___closed__2_once, _init_l_Lean_MessageData_hint_x27___closed__2);
v___x_2093_ = lean_obj_once(&l_Lean_MessageData_note___closed__0, &l_Lean_MessageData_note___closed__0_once, _init_l_Lean_MessageData_note___closed__0);
v___x_2094_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2094_, 0, v___x_2093_);
lean_ctor_set(v___x_2094_, 1, v___x_2092_);
return v___x_2094_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_hint_x27(lean_object* v_hint_2095_){
_start:
{
lean_object* v___x_2096_; lean_object* v___x_2097_; 
v___x_2096_ = lean_obj_once(&l_Lean_MessageData_hint_x27___closed__3, &l_Lean_MessageData_hint_x27___closed__3_once, _init_l_Lean_MessageData_hint_x27___closed__3);
v___x_2097_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2097_, 0, v___x_2096_);
lean_ctor_set(v___x_2097_, 1, v_hint_2095_);
return v___x_2097_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_instCoeListExpr___lam__0(lean_object* v_es_2100_){
_start:
{
lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; 
v___x_2101_ = ((lean_object*)(l_Lean_MessageData_instCoeExpr___closed__0));
v___x_2102_ = lean_box(0);
v___x_2103_ = l_List_mapTR_loop___redArg(v___x_2101_, v_es_2100_, v___x_2102_);
v___x_2104_ = l_Lean_MessageData_ofList(v___x_2103_);
return v___x_2104_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l_Lean_instInhabitedBaseMessage_default___redArg___unboxed(lean_object* v_inst_2107_){
_start:
{
lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; uint8_t v___x_2111_; uint8_t v___x_2112_; lean_struct_o_o_o_u8_u8_u8_o_o v___s_2113_; 
v___x_2108_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__2));
v___x_2109_ = l_Lean_instInhabitedPosition_default;
v___x_2110_ = lean_box(0);
v___x_2111_ = 0;
v___x_2112_ = 2;
v___s_2113_.f0 = v___x_2108_;
v___s_2113_.f1 = v___x_2109_;
v___s_2113_.f2 = v___x_2110_;
v___s_2113_.f3 = v___x_2111_;
v___s_2113_.f4 = v___x_2112_;
v___s_2113_.f5 = v___x_2111_;
v___s_2113_.f6 = v___x_2108_;
v___s_2113_.f7 = v_inst_2107_;
return v___s_2113_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage_default___redArg(lean_object* v_inst_2114_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v___r_2115_; lean_object* v___f_2116_; lean_object* v___f_2117_; lean_object* v___f_2118_; uint8_t v___f_2119_; uint8_t v___f_2120_; uint8_t v___f_2121_; lean_object* v___f_2122_; lean_object* v___f_2123_; lean_object* v___y_2124_; 
v___r_2115_ = l_Lean_instInhabitedBaseMessage_default___redArg___unboxed(v_inst_2114_);
v___f_2116_ = v___r_2115_.f0;
v___f_2117_ = v___r_2115_.f1;
v___f_2118_ = v___r_2115_.f2;
v___f_2119_ = v___r_2115_.f3;
v___f_2120_ = v___r_2115_.f4;
v___f_2121_ = v___r_2115_.f5;
v___f_2122_ = v___r_2115_.f6;
v___f_2123_ = v___r_2115_.f7;
v___y_2124_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___y_2124_, 0, v___f_2116_);
lean_ctor_set(v___y_2124_, 1, v___f_2117_);
lean_ctor_set(v___y_2124_, 2, v___f_2118_);
lean_ctor_set(v___y_2124_, 3, v___f_2122_);
lean_ctor_set(v___y_2124_, 4, v___f_2123_);
lean_ctor_set_uint8(v___y_2124_, sizeof(void*)*5, v___f_2119_);
lean_ctor_set_uint8(v___y_2124_, sizeof(void*)*5 + 1, v___f_2120_);
lean_ctor_set_uint8(v___y_2124_, sizeof(void*)*5 + 2, v___f_2121_);
return v___y_2124_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage_default___redArg___unboxed___boxed(lean_object* v_inst_2125_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v_res_2126_; lean_object* v_r_2127_; 
v_res_2126_ = l_Lean_instInhabitedBaseMessage_default___redArg___unboxed(v_inst_2125_);
v_r_2127_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_2127_, 0, v_res_2126_.f0);
lean_ctor_set(v_r_2127_, 1, v_res_2126_.f1);
lean_ctor_set(v_r_2127_, 2, v_res_2126_.f2);
lean_ctor_set(v_r_2127_, 3, lean_box(v_res_2126_.f3));
lean_ctor_set(v_r_2127_, 4, lean_box(v_res_2126_.f4));
lean_ctor_set(v_r_2127_, 5, lean_box(v_res_2126_.f5));
lean_ctor_set(v_r_2127_, 6, v_res_2126_.f6);
lean_ctor_set(v_r_2127_, 7, v_res_2126_.f7);
return v_r_2127_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage_default(lean_object* v_00_u03b1_2128_, lean_object* v_inst_2129_){
_start:
{
lean_object* v___x_2130_; 
v___x_2130_ = l_Lean_instInhabitedBaseMessage_default___redArg(v_inst_2129_);
return v___x_2130_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l_Lean_instInhabitedBaseMessage___redArg___unboxed(lean_object* v_inst_2131_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v___x_2132_; 
v___x_2132_ = l_Lean_instInhabitedBaseMessage_default___redArg___unboxed(v_inst_2131_);
return v___x_2132_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage___redArg(lean_object* v_inst_2133_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v___r_2134_; lean_object* v___f_2135_; lean_object* v___f_2136_; lean_object* v___f_2137_; uint8_t v___f_2138_; uint8_t v___f_2139_; uint8_t v___f_2140_; lean_object* v___f_2141_; lean_object* v___f_2142_; lean_object* v___y_2143_; 
v___r_2134_ = l_Lean_instInhabitedBaseMessage___redArg___unboxed(v_inst_2133_);
v___f_2135_ = v___r_2134_.f0;
v___f_2136_ = v___r_2134_.f1;
v___f_2137_ = v___r_2134_.f2;
v___f_2138_ = v___r_2134_.f3;
v___f_2139_ = v___r_2134_.f4;
v___f_2140_ = v___r_2134_.f5;
v___f_2141_ = v___r_2134_.f6;
v___f_2142_ = v___r_2134_.f7;
v___y_2143_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___y_2143_, 0, v___f_2135_);
lean_ctor_set(v___y_2143_, 1, v___f_2136_);
lean_ctor_set(v___y_2143_, 2, v___f_2137_);
lean_ctor_set(v___y_2143_, 3, v___f_2141_);
lean_ctor_set(v___y_2143_, 4, v___f_2142_);
lean_ctor_set_uint8(v___y_2143_, sizeof(void*)*5, v___f_2138_);
lean_ctor_set_uint8(v___y_2143_, sizeof(void*)*5 + 1, v___f_2139_);
lean_ctor_set_uint8(v___y_2143_, sizeof(void*)*5 + 2, v___f_2140_);
return v___y_2143_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage___redArg___unboxed___boxed(lean_object* v_inst_2144_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v_res_2145_; lean_object* v_r_2146_; 
v_res_2145_ = l_Lean_instInhabitedBaseMessage___redArg___unboxed(v_inst_2144_);
v_r_2146_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_2146_, 0, v_res_2145_.f0);
lean_ctor_set(v_r_2146_, 1, v_res_2145_.f1);
lean_ctor_set(v_r_2146_, 2, v_res_2145_.f2);
lean_ctor_set(v_r_2146_, 3, lean_box(v_res_2145_.f3));
lean_ctor_set(v_r_2146_, 4, lean_box(v_res_2145_.f4));
lean_ctor_set(v_r_2146_, 5, lean_box(v_res_2145_.f5));
lean_ctor_set(v_r_2146_, 6, v_res_2145_.f6);
lean_ctor_set(v_r_2146_, 7, v_res_2145_.f7);
return v_r_2146_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBaseMessage(lean_object* v_a_2147_, lean_object* v_inst_2148_){
_start:
{
lean_object* v___x_2149_; 
v___x_2149_ = l_Lean_instInhabitedBaseMessage_default___redArg(v_inst_2148_);
return v___x_2149_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonBaseMessage_toJson___redArg(lean_object* v_inst_2162_, lean_object* v_x_2163_){
_start:
{
lean_object* v_fileName_2164_; lean_object* v_pos_2165_; lean_object* v_endPos_2166_; uint8_t v_keepFullRange_2167_; uint8_t v_severity_2168_; uint8_t v_isSilent_2169_; lean_object* v_caption_2170_; lean_object* v_data_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; 
v_fileName_2164_ = lean_ctor_get(v_x_2163_, 0);
lean_inc_ref(v_fileName_2164_);
v_pos_2165_ = lean_ctor_get(v_x_2163_, 1);
lean_inc_ref(v_pos_2165_);
v_endPos_2166_ = lean_ctor_get(v_x_2163_, 2);
lean_inc(v_endPos_2166_);
v_keepFullRange_2167_ = lean_ctor_get_uint8(v_x_2163_, sizeof(void*)*5);
v_severity_2168_ = lean_ctor_get_uint8(v_x_2163_, sizeof(void*)*5 + 1);
v_isSilent_2169_ = lean_ctor_get_uint8(v_x_2163_, sizeof(void*)*5 + 2);
v_caption_2170_ = lean_ctor_get(v_x_2163_, 3);
lean_inc_ref(v_caption_2170_);
v_data_2171_ = lean_ctor_get(v_x_2163_, 4);
lean_inc(v_data_2171_);
lean_dec_ref(v_x_2163_);
v___x_2172_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__0));
v___x_2173_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__1));
v___x_2174_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2174_, 0, v_fileName_2164_);
v___x_2175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2175_, 0, v___x_2173_);
lean_ctor_set(v___x_2175_, 1, v___x_2174_);
v___x_2176_ = lean_box(0);
v___x_2177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2177_, 0, v___x_2175_);
lean_ctor_set(v___x_2177_, 1, v___x_2176_);
v___x_2178_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__2));
v___x_2179_ = l_Lean_instToJsonPosition_toJson(v_pos_2165_);
v___x_2180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2180_, 0, v___x_2178_);
lean_ctor_set(v___x_2180_, 1, v___x_2179_);
v___x_2181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2181_, 0, v___x_2180_);
lean_ctor_set(v___x_2181_, 1, v___x_2176_);
v___x_2182_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__3));
v___x_2183_ = l_Lean_Option_toJson___redArg(v___x_2172_, v_endPos_2166_);
v___x_2184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2184_, 0, v___x_2182_);
lean_ctor_set(v___x_2184_, 1, v___x_2183_);
v___x_2185_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2185_, 0, v___x_2184_);
lean_ctor_set(v___x_2185_, 1, v___x_2176_);
v___x_2186_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__4));
v___x_2187_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2187_, 0, v_keepFullRange_2167_);
v___x_2188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2188_, 0, v___x_2186_);
lean_ctor_set(v___x_2188_, 1, v___x_2187_);
v___x_2189_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2189_, 0, v___x_2188_);
lean_ctor_set(v___x_2189_, 1, v___x_2176_);
v___x_2190_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__5));
v___x_2191_ = l_Lean_instToJsonMessageSeverity_toJson(v_severity_2168_);
v___x_2192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2192_, 0, v___x_2190_);
lean_ctor_set(v___x_2192_, 1, v___x_2191_);
v___x_2193_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2193_, 0, v___x_2192_);
lean_ctor_set(v___x_2193_, 1, v___x_2176_);
v___x_2194_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__6));
v___x_2195_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2195_, 0, v_isSilent_2169_);
v___x_2196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2196_, 0, v___x_2194_);
lean_ctor_set(v___x_2196_, 1, v___x_2195_);
v___x_2197_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2197_, 0, v___x_2196_);
lean_ctor_set(v___x_2197_, 1, v___x_2176_);
v___x_2198_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__7));
v___x_2199_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2199_, 0, v_caption_2170_);
v___x_2200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2200_, 0, v___x_2198_);
lean_ctor_set(v___x_2200_, 1, v___x_2199_);
v___x_2201_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2201_, 0, v___x_2200_);
lean_ctor_set(v___x_2201_, 1, v___x_2176_);
v___x_2202_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__8));
v___x_2203_ = lean_apply_1(v_inst_2162_, v_data_2171_);
v___x_2204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2204_, 0, v___x_2202_);
lean_ctor_set(v___x_2204_, 1, v___x_2203_);
v___x_2205_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2204_);
lean_ctor_set(v___x_2205_, 1, v___x_2176_);
v___x_2206_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2206_, 0, v___x_2205_);
lean_ctor_set(v___x_2206_, 1, v___x_2176_);
v___x_2207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2207_, 0, v___x_2201_);
lean_ctor_set(v___x_2207_, 1, v___x_2206_);
v___x_2208_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2208_, 0, v___x_2197_);
lean_ctor_set(v___x_2208_, 1, v___x_2207_);
v___x_2209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2209_, 0, v___x_2193_);
lean_ctor_set(v___x_2209_, 1, v___x_2208_);
v___x_2210_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2210_, 0, v___x_2189_);
lean_ctor_set(v___x_2210_, 1, v___x_2209_);
v___x_2211_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2211_, 0, v___x_2185_);
lean_ctor_set(v___x_2211_, 1, v___x_2210_);
v___x_2212_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2212_, 0, v___x_2181_);
lean_ctor_set(v___x_2212_, 1, v___x_2211_);
v___x_2213_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2213_, 0, v___x_2177_);
lean_ctor_set(v___x_2213_, 1, v___x_2212_);
v___x_2214_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__9));
v___x_2215_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__10));
v___x_2216_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go(lean_box(0), lean_box(0), v___x_2214_, v___x_2213_, v___x_2215_);
v___x_2217_ = l_Lean_Json_mkObj(v___x_2216_);
lean_dec(v___x_2216_);
return v___x_2217_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonBaseMessage_toJson(lean_object* v_00_u03b1_2218_, lean_object* v_inst_2219_, lean_object* v_x_2220_){
_start:
{
lean_object* v___x_2221_; 
v___x_2221_ = l_Lean_instToJsonBaseMessage_toJson___redArg(v_inst_2219_, v_x_2220_);
return v___x_2221_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonBaseMessage___redArg(lean_object* v_inst_2222_){
_start:
{
lean_object* v___x_2223_; 
v___x_2223_ = lean_alloc_closure((void*)(l_Lean_instToJsonBaseMessage_toJson), 3, 2);
lean_closure_set(v___x_2223_, 0, lean_box(0));
lean_closure_set(v___x_2223_, 1, v_inst_2222_);
return v___x_2223_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonBaseMessage(lean_object* v_00_u03b1_2224_, lean_object* v_inst_2225_){
_start:
{
lean_object* v___x_2226_; 
v___x_2226_ = lean_alloc_closure((void*)(l_Lean_instToJsonBaseMessage_toJson), 3, 2);
lean_closure_set(v___x_2226_, 0, lean_box(0));
lean_closure_set(v___x_2226_, 1, v_inst_2225_);
return v___x_2226_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__3(void){
_start:
{
uint8_t v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; 
v___x_2232_ = 1;
v___x_2233_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__2));
v___x_2234_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2233_, v___x_2232_);
return v___x_2234_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5(void){
_start:
{
lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; 
v___x_2236_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__4));
v___x_2237_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__3, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__3_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__3);
v___x_2238_ = lean_string_append(v___x_2237_, v___x_2236_);
return v___x_2238_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__7(void){
_start:
{
uint8_t v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; 
v___x_2241_ = 1;
v___x_2242_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__6));
v___x_2243_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2242_, v___x_2241_);
return v___x_2243_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__8(void){
_start:
{
lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; 
v___x_2244_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__7, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__7_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__7);
v___x_2245_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5);
v___x_2246_ = lean_string_append(v___x_2245_, v___x_2244_);
return v___x_2246_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__10(void){
_start:
{
lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; 
v___x_2248_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2249_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__8, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__8_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__8);
v___x_2250_ = lean_string_append(v___x_2249_, v___x_2248_);
return v___x_2250_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__14(void){
_start:
{
uint8_t v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; 
v___x_2256_ = 1;
v___x_2257_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__13));
v___x_2258_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2257_, v___x_2256_);
return v___x_2258_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__15(void){
_start:
{
lean_object* v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; 
v___x_2259_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__14, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__14_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__14);
v___x_2260_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5);
v___x_2261_ = lean_string_append(v___x_2260_, v___x_2259_);
return v___x_2261_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__16(void){
_start:
{
lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; 
v___x_2262_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2263_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__15, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__15_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__15);
v___x_2264_ = lean_string_append(v___x_2263_, v___x_2262_);
return v___x_2264_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__18(void){
_start:
{
uint8_t v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; 
v___x_2267_ = 1;
v___x_2268_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__17));
v___x_2269_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2268_, v___x_2267_);
return v___x_2269_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__19(void){
_start:
{
lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; 
v___x_2270_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__18, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__18_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__18);
v___x_2271_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5);
v___x_2272_ = lean_string_append(v___x_2271_, v___x_2270_);
return v___x_2272_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__20(void){
_start:
{
lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; 
v___x_2273_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2274_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__19, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__19_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__19);
v___x_2275_ = lean_string_append(v___x_2274_, v___x_2273_);
return v___x_2275_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__23(void){
_start:
{
uint8_t v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; 
v___x_2279_ = 1;
v___x_2280_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__22));
v___x_2281_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2280_, v___x_2279_);
return v___x_2281_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__24(void){
_start:
{
lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; 
v___x_2282_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__23, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__23_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__23);
v___x_2283_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5);
v___x_2284_ = lean_string_append(v___x_2283_, v___x_2282_);
return v___x_2284_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__25(void){
_start:
{
lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; 
v___x_2285_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2286_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__24, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__24_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__24);
v___x_2287_ = lean_string_append(v___x_2286_, v___x_2285_);
return v___x_2287_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__27(void){
_start:
{
uint8_t v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; 
v___x_2290_ = 1;
v___x_2291_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__26));
v___x_2292_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2291_, v___x_2290_);
return v___x_2292_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__28(void){
_start:
{
lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; 
v___x_2293_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__27, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__27_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__27);
v___x_2294_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5);
v___x_2295_ = lean_string_append(v___x_2294_, v___x_2293_);
return v___x_2295_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__29(void){
_start:
{
lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; 
v___x_2296_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2297_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__28, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__28_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__28);
v___x_2298_ = lean_string_append(v___x_2297_, v___x_2296_);
return v___x_2298_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__31(void){
_start:
{
uint8_t v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; 
v___x_2301_ = 1;
v___x_2302_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__30));
v___x_2303_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2302_, v___x_2301_);
return v___x_2303_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__32(void){
_start:
{
lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; 
v___x_2304_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__31, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__31_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__31);
v___x_2305_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5);
v___x_2306_ = lean_string_append(v___x_2305_, v___x_2304_);
return v___x_2306_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__33(void){
_start:
{
lean_object* v___x_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; 
v___x_2307_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2308_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__32, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__32_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__32);
v___x_2309_ = lean_string_append(v___x_2308_, v___x_2307_);
return v___x_2309_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__35(void){
_start:
{
uint8_t v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; 
v___x_2312_ = 1;
v___x_2313_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__34));
v___x_2314_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2313_, v___x_2312_);
return v___x_2314_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__36(void){
_start:
{
lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; 
v___x_2315_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__35, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__35_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__35);
v___x_2316_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5);
v___x_2317_ = lean_string_append(v___x_2316_, v___x_2315_);
return v___x_2317_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__37(void){
_start:
{
lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; 
v___x_2318_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2319_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__36, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__36_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__36);
v___x_2320_ = lean_string_append(v___x_2319_, v___x_2318_);
return v___x_2320_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__39(void){
_start:
{
uint8_t v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; 
v___x_2323_ = 1;
v___x_2324_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__38));
v___x_2325_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2324_, v___x_2323_);
return v___x_2325_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__40(void){
_start:
{
lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; 
v___x_2326_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__39, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__39_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__39);
v___x_2327_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__5);
v___x_2328_ = lean_string_append(v___x_2327_, v___x_2326_);
return v___x_2328_;
}
}
static lean_object* _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__41(void){
_start:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; 
v___x_2329_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2330_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__40, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__40_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__40);
v___x_2331_ = lean_string_append(v___x_2330_, v___x_2329_);
return v___x_2331_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonBaseMessage_fromJson___redArg(lean_object* v_inst_2332_, lean_object* v_json_2333_){
_start:
{
lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; 
v___x_2334_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__0));
v___x_2335_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__1));
lean_inc(v_json_2333_);
v___x_2336_ = l_Lean_Json_getObjValAs_x3f___redArg(v_json_2333_, v___x_2334_, v___x_2335_);
if (lean_obj_tag(v___x_2336_) == 0)
{
lean_object* v_a_2337_; lean_object* v___x_2339_; uint8_t v_isShared_2340_; uint8_t v_isSharedCheck_2346_; 
lean_dec(v_json_2333_);
lean_dec_ref(v_inst_2332_);
v_a_2337_ = lean_ctor_get(v___x_2336_, 0);
v_isSharedCheck_2346_ = !lean_is_exclusive(v___x_2336_);
if (v_isSharedCheck_2346_ == 0)
{
v___x_2339_ = v___x_2336_;
v_isShared_2340_ = v_isSharedCheck_2346_;
goto v_resetjp_2338_;
}
else
{
lean_inc(v_a_2337_);
lean_dec(v___x_2336_);
v___x_2339_ = lean_box(0);
v_isShared_2340_ = v_isSharedCheck_2346_;
goto v_resetjp_2338_;
}
v_resetjp_2338_:
{
lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2344_; 
v___x_2341_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__10, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__10_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__10);
v___x_2342_ = lean_string_append(v___x_2341_, v_a_2337_);
lean_dec(v_a_2337_);
if (v_isShared_2340_ == 0)
{
lean_ctor_set(v___x_2339_, 0, v___x_2342_);
v___x_2344_ = v___x_2339_;
goto v_reusejp_2343_;
}
else
{
lean_object* v_reuseFailAlloc_2345_; 
v_reuseFailAlloc_2345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2345_, 0, v___x_2342_);
v___x_2344_ = v_reuseFailAlloc_2345_;
goto v_reusejp_2343_;
}
v_reusejp_2343_:
{
return v___x_2344_;
}
}
}
else
{
lean_object* v_a_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; 
v_a_2347_ = lean_ctor_get(v___x_2336_, 0);
lean_inc(v_a_2347_);
lean_dec_ref_known(v___x_2336_, 1);
v___x_2348_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__11));
v___x_2349_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__12));
v___x_2350_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__2));
lean_inc(v_json_2333_);
v___x_2351_ = l_Lean_Json_getObjValAs_x3f___redArg(v_json_2333_, v___x_2348_, v___x_2350_);
if (lean_obj_tag(v___x_2351_) == 0)
{
lean_object* v_a_2352_; lean_object* v___x_2354_; uint8_t v_isShared_2355_; uint8_t v_isSharedCheck_2361_; 
lean_dec(v_a_2347_);
lean_dec(v_json_2333_);
lean_dec_ref(v_inst_2332_);
v_a_2352_ = lean_ctor_get(v___x_2351_, 0);
v_isSharedCheck_2361_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2361_ == 0)
{
v___x_2354_ = v___x_2351_;
v_isShared_2355_ = v_isSharedCheck_2361_;
goto v_resetjp_2353_;
}
else
{
lean_inc(v_a_2352_);
lean_dec(v___x_2351_);
v___x_2354_ = lean_box(0);
v_isShared_2355_ = v_isSharedCheck_2361_;
goto v_resetjp_2353_;
}
v_resetjp_2353_:
{
lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2359_; 
v___x_2356_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__16, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__16_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__16);
v___x_2357_ = lean_string_append(v___x_2356_, v_a_2352_);
lean_dec(v_a_2352_);
if (v_isShared_2355_ == 0)
{
lean_ctor_set(v___x_2354_, 0, v___x_2357_);
v___x_2359_ = v___x_2354_;
goto v_reusejp_2358_;
}
else
{
lean_object* v_reuseFailAlloc_2360_; 
v_reuseFailAlloc_2360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2360_, 0, v___x_2357_);
v___x_2359_ = v_reuseFailAlloc_2360_;
goto v_reusejp_2358_;
}
v_reusejp_2358_:
{
return v___x_2359_;
}
}
}
else
{
lean_object* v_a_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; 
v_a_2362_ = lean_ctor_get(v___x_2351_, 0);
lean_inc(v_a_2362_);
lean_dec_ref_known(v___x_2351_, 1);
v___x_2363_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__3));
lean_inc(v_json_2333_);
v___x_2364_ = l_Lean_Json_getObjValAs_x3f___redArg(v_json_2333_, v___x_2349_, v___x_2363_);
if (lean_obj_tag(v___x_2364_) == 0)
{
lean_object* v_a_2365_; lean_object* v___x_2367_; uint8_t v_isShared_2368_; uint8_t v_isSharedCheck_2374_; 
lean_dec(v_a_2362_);
lean_dec(v_a_2347_);
lean_dec(v_json_2333_);
lean_dec_ref(v_inst_2332_);
v_a_2365_ = lean_ctor_get(v___x_2364_, 0);
v_isSharedCheck_2374_ = !lean_is_exclusive(v___x_2364_);
if (v_isSharedCheck_2374_ == 0)
{
v___x_2367_ = v___x_2364_;
v_isShared_2368_ = v_isSharedCheck_2374_;
goto v_resetjp_2366_;
}
else
{
lean_inc(v_a_2365_);
lean_dec(v___x_2364_);
v___x_2367_ = lean_box(0);
v_isShared_2368_ = v_isSharedCheck_2374_;
goto v_resetjp_2366_;
}
v_resetjp_2366_:
{
lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2372_; 
v___x_2369_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__20, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__20_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__20);
v___x_2370_ = lean_string_append(v___x_2369_, v_a_2365_);
lean_dec(v_a_2365_);
if (v_isShared_2368_ == 0)
{
lean_ctor_set(v___x_2367_, 0, v___x_2370_);
v___x_2372_ = v___x_2367_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v___x_2370_);
v___x_2372_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
return v___x_2372_;
}
}
}
else
{
lean_object* v_a_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; 
v_a_2375_ = lean_ctor_get(v___x_2364_, 0);
lean_inc(v_a_2375_);
lean_dec_ref_known(v___x_2364_, 1);
v___x_2376_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__21));
v___x_2377_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__4));
lean_inc(v_json_2333_);
v___x_2378_ = l_Lean_Json_getObjValAs_x3f___redArg(v_json_2333_, v___x_2376_, v___x_2377_);
if (lean_obj_tag(v___x_2378_) == 0)
{
lean_object* v_a_2379_; lean_object* v___x_2381_; uint8_t v_isShared_2382_; uint8_t v_isSharedCheck_2388_; 
lean_dec(v_a_2375_);
lean_dec(v_a_2362_);
lean_dec(v_a_2347_);
lean_dec(v_json_2333_);
lean_dec_ref(v_inst_2332_);
v_a_2379_ = lean_ctor_get(v___x_2378_, 0);
v_isSharedCheck_2388_ = !lean_is_exclusive(v___x_2378_);
if (v_isSharedCheck_2388_ == 0)
{
v___x_2381_ = v___x_2378_;
v_isShared_2382_ = v_isSharedCheck_2388_;
goto v_resetjp_2380_;
}
else
{
lean_inc(v_a_2379_);
lean_dec(v___x_2378_);
v___x_2381_ = lean_box(0);
v_isShared_2382_ = v_isSharedCheck_2388_;
goto v_resetjp_2380_;
}
v_resetjp_2380_:
{
lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2386_; 
v___x_2383_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__25, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__25_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__25);
v___x_2384_ = lean_string_append(v___x_2383_, v_a_2379_);
lean_dec(v_a_2379_);
if (v_isShared_2382_ == 0)
{
lean_ctor_set(v___x_2381_, 0, v___x_2384_);
v___x_2386_ = v___x_2381_;
goto v_reusejp_2385_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v___x_2384_);
v___x_2386_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2385_;
}
v_reusejp_2385_:
{
return v___x_2386_;
}
}
}
else
{
lean_object* v_a_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; 
v_a_2389_ = lean_ctor_get(v___x_2378_, 0);
lean_inc(v_a_2389_);
lean_dec_ref_known(v___x_2378_, 1);
v___x_2390_ = ((lean_object*)(l_Lean_instFromJsonMessageSeverity___closed__0));
v___x_2391_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__5));
lean_inc(v_json_2333_);
v___x_2392_ = l_Lean_Json_getObjValAs_x3f___redArg(v_json_2333_, v___x_2390_, v___x_2391_);
if (lean_obj_tag(v___x_2392_) == 0)
{
lean_object* v_a_2393_; lean_object* v___x_2395_; uint8_t v_isShared_2396_; uint8_t v_isSharedCheck_2402_; 
lean_dec(v_a_2389_);
lean_dec(v_a_2375_);
lean_dec(v_a_2362_);
lean_dec(v_a_2347_);
lean_dec(v_json_2333_);
lean_dec_ref(v_inst_2332_);
v_a_2393_ = lean_ctor_get(v___x_2392_, 0);
v_isSharedCheck_2402_ = !lean_is_exclusive(v___x_2392_);
if (v_isSharedCheck_2402_ == 0)
{
v___x_2395_ = v___x_2392_;
v_isShared_2396_ = v_isSharedCheck_2402_;
goto v_resetjp_2394_;
}
else
{
lean_inc(v_a_2393_);
lean_dec(v___x_2392_);
v___x_2395_ = lean_box(0);
v_isShared_2396_ = v_isSharedCheck_2402_;
goto v_resetjp_2394_;
}
v_resetjp_2394_:
{
lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2400_; 
v___x_2397_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__29, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__29_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__29);
v___x_2398_ = lean_string_append(v___x_2397_, v_a_2393_);
lean_dec(v_a_2393_);
if (v_isShared_2396_ == 0)
{
lean_ctor_set(v___x_2395_, 0, v___x_2398_);
v___x_2400_ = v___x_2395_;
goto v_reusejp_2399_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v___x_2398_);
v___x_2400_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2399_;
}
v_reusejp_2399_:
{
return v___x_2400_;
}
}
}
else
{
lean_object* v_a_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; 
v_a_2403_ = lean_ctor_get(v___x_2392_, 0);
lean_inc(v_a_2403_);
lean_dec_ref_known(v___x_2392_, 1);
v___x_2404_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__6));
lean_inc(v_json_2333_);
v___x_2405_ = l_Lean_Json_getObjValAs_x3f___redArg(v_json_2333_, v___x_2376_, v___x_2404_);
if (lean_obj_tag(v___x_2405_) == 0)
{
lean_object* v_a_2406_; lean_object* v___x_2408_; uint8_t v_isShared_2409_; uint8_t v_isSharedCheck_2415_; 
lean_dec(v_a_2403_);
lean_dec(v_a_2389_);
lean_dec(v_a_2375_);
lean_dec(v_a_2362_);
lean_dec(v_a_2347_);
lean_dec(v_json_2333_);
lean_dec_ref(v_inst_2332_);
v_a_2406_ = lean_ctor_get(v___x_2405_, 0);
v_isSharedCheck_2415_ = !lean_is_exclusive(v___x_2405_);
if (v_isSharedCheck_2415_ == 0)
{
v___x_2408_ = v___x_2405_;
v_isShared_2409_ = v_isSharedCheck_2415_;
goto v_resetjp_2407_;
}
else
{
lean_inc(v_a_2406_);
lean_dec(v___x_2405_);
v___x_2408_ = lean_box(0);
v_isShared_2409_ = v_isSharedCheck_2415_;
goto v_resetjp_2407_;
}
v_resetjp_2407_:
{
lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2413_; 
v___x_2410_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__33, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__33_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__33);
v___x_2411_ = lean_string_append(v___x_2410_, v_a_2406_);
lean_dec(v_a_2406_);
if (v_isShared_2409_ == 0)
{
lean_ctor_set(v___x_2408_, 0, v___x_2411_);
v___x_2413_ = v___x_2408_;
goto v_reusejp_2412_;
}
else
{
lean_object* v_reuseFailAlloc_2414_; 
v_reuseFailAlloc_2414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2414_, 0, v___x_2411_);
v___x_2413_ = v_reuseFailAlloc_2414_;
goto v_reusejp_2412_;
}
v_reusejp_2412_:
{
return v___x_2413_;
}
}
}
else
{
lean_object* v_a_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; 
v_a_2416_ = lean_ctor_get(v___x_2405_, 0);
lean_inc(v_a_2416_);
lean_dec_ref_known(v___x_2405_, 1);
v___x_2417_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__7));
lean_inc(v_json_2333_);
v___x_2418_ = l_Lean_Json_getObjValAs_x3f___redArg(v_json_2333_, v___x_2334_, v___x_2417_);
if (lean_obj_tag(v___x_2418_) == 0)
{
lean_object* v_a_2419_; lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2428_; 
lean_dec(v_a_2416_);
lean_dec(v_a_2403_);
lean_dec(v_a_2389_);
lean_dec(v_a_2375_);
lean_dec(v_a_2362_);
lean_dec(v_a_2347_);
lean_dec(v_json_2333_);
lean_dec_ref(v_inst_2332_);
v_a_2419_ = lean_ctor_get(v___x_2418_, 0);
v_isSharedCheck_2428_ = !lean_is_exclusive(v___x_2418_);
if (v_isSharedCheck_2428_ == 0)
{
v___x_2421_ = v___x_2418_;
v_isShared_2422_ = v_isSharedCheck_2428_;
goto v_resetjp_2420_;
}
else
{
lean_inc(v_a_2419_);
lean_dec(v___x_2418_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2428_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2426_; 
v___x_2423_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__37, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__37_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__37);
v___x_2424_ = lean_string_append(v___x_2423_, v_a_2419_);
lean_dec(v_a_2419_);
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 0, v___x_2424_);
v___x_2426_ = v___x_2421_;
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
else
{
lean_object* v_a_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; 
v_a_2429_ = lean_ctor_get(v___x_2418_, 0);
lean_inc(v_a_2429_);
lean_dec_ref_known(v___x_2418_, 1);
v___x_2430_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__8));
v___x_2431_ = l_Lean_Json_getObjValAs_x3f___redArg(v_json_2333_, v_inst_2332_, v___x_2430_);
if (lean_obj_tag(v___x_2431_) == 0)
{
lean_object* v_a_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2441_; 
lean_dec(v_a_2429_);
lean_dec(v_a_2416_);
lean_dec(v_a_2403_);
lean_dec(v_a_2389_);
lean_dec(v_a_2375_);
lean_dec(v_a_2362_);
lean_dec(v_a_2347_);
v_a_2432_ = lean_ctor_get(v___x_2431_, 0);
v_isSharedCheck_2441_ = !lean_is_exclusive(v___x_2431_);
if (v_isSharedCheck_2441_ == 0)
{
v___x_2434_ = v___x_2431_;
v_isShared_2435_ = v_isSharedCheck_2441_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_a_2432_);
lean_dec(v___x_2431_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2441_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2439_; 
v___x_2436_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__41, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__41_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__41);
v___x_2437_ = lean_string_append(v___x_2436_, v_a_2432_);
lean_dec(v_a_2432_);
if (v_isShared_2435_ == 0)
{
lean_ctor_set(v___x_2434_, 0, v___x_2437_);
v___x_2439_ = v___x_2434_;
goto v_reusejp_2438_;
}
else
{
lean_object* v_reuseFailAlloc_2440_; 
v_reuseFailAlloc_2440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2440_, 0, v___x_2437_);
v___x_2439_ = v_reuseFailAlloc_2440_;
goto v_reusejp_2438_;
}
v_reusejp_2438_:
{
return v___x_2439_;
}
}
}
else
{
lean_object* v_a_2442_; lean_object* v___x_2444_; uint8_t v_isShared_2445_; uint8_t v_isSharedCheck_2453_; 
v_a_2442_ = lean_ctor_get(v___x_2431_, 0);
v_isSharedCheck_2453_ = !lean_is_exclusive(v___x_2431_);
if (v_isSharedCheck_2453_ == 0)
{
v___x_2444_ = v___x_2431_;
v_isShared_2445_ = v_isSharedCheck_2453_;
goto v_resetjp_2443_;
}
else
{
lean_inc(v_a_2442_);
lean_dec(v___x_2431_);
v___x_2444_ = lean_box(0);
v_isShared_2445_ = v_isSharedCheck_2453_;
goto v_resetjp_2443_;
}
v_resetjp_2443_:
{
lean_object* v___x_2446_; uint8_t v___x_2447_; uint8_t v___x_2448_; uint8_t v___x_2449_; lean_object* v___x_2451_; 
v___x_2446_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2446_, 0, v_a_2347_);
lean_ctor_set(v___x_2446_, 1, v_a_2362_);
lean_ctor_set(v___x_2446_, 2, v_a_2375_);
lean_ctor_set(v___x_2446_, 3, v_a_2429_);
lean_ctor_set(v___x_2446_, 4, v_a_2442_);
v___x_2447_ = lean_unbox(v_a_2389_);
lean_dec(v_a_2389_);
lean_ctor_set_uint8(v___x_2446_, sizeof(void*)*5, v___x_2447_);
v___x_2448_ = lean_unbox(v_a_2403_);
lean_dec(v_a_2403_);
lean_ctor_set_uint8(v___x_2446_, sizeof(void*)*5 + 1, v___x_2448_);
v___x_2449_ = lean_unbox(v_a_2416_);
lean_dec(v_a_2416_);
lean_ctor_set_uint8(v___x_2446_, sizeof(void*)*5 + 2, v___x_2449_);
if (v_isShared_2445_ == 0)
{
lean_ctor_set(v___x_2444_, 0, v___x_2446_);
v___x_2451_ = v___x_2444_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2452_; 
v_reuseFailAlloc_2452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2452_, 0, v___x_2446_);
v___x_2451_ = v_reuseFailAlloc_2452_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
return v___x_2451_;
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
LEAN_EXPORT lean_object* l_Lean_instFromJsonBaseMessage_fromJson(lean_object* v_00_u03b1_2454_, lean_object* v_inst_2455_, lean_object* v_json_2456_){
_start:
{
lean_object* v___x_2457_; 
v___x_2457_ = l_Lean_instFromJsonBaseMessage_fromJson___redArg(v_inst_2455_, v_json_2456_);
return v___x_2457_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonBaseMessage___redArg(lean_object* v_inst_2458_){
_start:
{
lean_object* v___x_2459_; 
v___x_2459_ = lean_alloc_closure((void*)(l_Lean_instFromJsonBaseMessage_fromJson), 3, 2);
lean_closure_set(v___x_2459_, 0, lean_box(0));
lean_closure_set(v___x_2459_, 1, v_inst_2458_);
return v___x_2459_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonBaseMessage(lean_object* v_00_u03b1_2460_, lean_object* v_inst_2461_){
_start:
{
lean_object* v___x_2462_; 
v___x_2462_ = lean_alloc_closure((void*)(l_Lean_instFromJsonBaseMessage_fromJson), 3, 2);
lean_closure_set(v___x_2462_, 0, lean_box(0));
lean_closure_set(v___x_2462_, 1, v_inst_2461_);
return v___x_2462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lean_instToJsonSerialMessage_toJson_spec__0(lean_object* v_x_2463_){
_start:
{
if (lean_obj_tag(v_x_2463_) == 0)
{
lean_object* v___x_2464_; 
v___x_2464_ = lean_box(0);
return v___x_2464_;
}
else
{
lean_object* v_val_2465_; lean_object* v___x_2466_; 
v_val_2465_ = lean_ctor_get(v_x_2463_, 0);
lean_inc(v_val_2465_);
lean_dec_ref_known(v_x_2463_, 1);
v___x_2466_ = l_Lean_instToJsonPosition_toJson(v_val_2465_);
return v___x_2466_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonSerialMessage_toJson_spec__1(lean_object* v_a_2467_, lean_object* v_a_2468_){
_start:
{
if (lean_obj_tag(v_a_2467_) == 0)
{
lean_object* v___x_2469_; 
v___x_2469_ = lean_array_to_list(v_a_2468_);
return v___x_2469_;
}
else
{
lean_object* v_head_2470_; lean_object* v_tail_2471_; lean_object* v___x_2472_; 
v_head_2470_ = lean_ctor_get(v_a_2467_, 0);
lean_inc(v_head_2470_);
v_tail_2471_ = lean_ctor_get(v_a_2467_, 1);
lean_inc(v_tail_2471_);
lean_dec_ref_known(v_a_2467_, 2);
v___x_2472_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2468_, v_head_2470_);
v_a_2467_ = v_tail_2471_;
v_a_2468_ = v___x_2472_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonSerialMessage_toJson(lean_object* v_x_2475_){
_start:
{
lean_object* v_toBaseMessage_2476_; lean_object* v_kind_2477_; lean_object* v___x_2479_; uint8_t v_isShared_2480_; uint8_t v_isSharedCheck_2542_; 
v_toBaseMessage_2476_ = lean_ctor_get(v_x_2475_, 0);
v_kind_2477_ = lean_ctor_get(v_x_2475_, 1);
v_isSharedCheck_2542_ = !lean_is_exclusive(v_x_2475_);
if (v_isSharedCheck_2542_ == 0)
{
v___x_2479_ = v_x_2475_;
v_isShared_2480_ = v_isSharedCheck_2542_;
goto v_resetjp_2478_;
}
else
{
lean_inc(v_kind_2477_);
lean_inc(v_toBaseMessage_2476_);
lean_dec(v_x_2475_);
v___x_2479_ = lean_box(0);
v_isShared_2480_ = v_isSharedCheck_2542_;
goto v_resetjp_2478_;
}
v_resetjp_2478_:
{
lean_object* v_fileName_2481_; lean_object* v_pos_2482_; lean_object* v_endPos_2483_; uint8_t v_keepFullRange_2484_; uint8_t v_severity_2485_; uint8_t v_isSilent_2486_; lean_object* v_caption_2487_; lean_object* v_data_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2492_; 
v_fileName_2481_ = lean_ctor_get(v_toBaseMessage_2476_, 0);
lean_inc_ref(v_fileName_2481_);
v_pos_2482_ = lean_ctor_get(v_toBaseMessage_2476_, 1);
lean_inc_ref(v_pos_2482_);
v_endPos_2483_ = lean_ctor_get(v_toBaseMessage_2476_, 2);
lean_inc(v_endPos_2483_);
v_keepFullRange_2484_ = lean_ctor_get_uint8(v_toBaseMessage_2476_, sizeof(void*)*5);
v_severity_2485_ = lean_ctor_get_uint8(v_toBaseMessage_2476_, sizeof(void*)*5 + 1);
v_isSilent_2486_ = lean_ctor_get_uint8(v_toBaseMessage_2476_, sizeof(void*)*5 + 2);
v_caption_2487_ = lean_ctor_get(v_toBaseMessage_2476_, 3);
lean_inc_ref(v_caption_2487_);
v_data_2488_ = lean_ctor_get(v_toBaseMessage_2476_, 4);
lean_inc(v_data_2488_);
lean_dec_ref(v_toBaseMessage_2476_);
v___x_2489_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__1));
v___x_2490_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2490_, 0, v_fileName_2481_);
if (v_isShared_2480_ == 0)
{
lean_ctor_set(v___x_2479_, 1, v___x_2490_);
lean_ctor_set(v___x_2479_, 0, v___x_2489_);
v___x_2492_ = v___x_2479_;
goto v_reusejp_2491_;
}
else
{
lean_object* v_reuseFailAlloc_2541_; 
v_reuseFailAlloc_2541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2541_, 0, v___x_2489_);
lean_ctor_set(v_reuseFailAlloc_2541_, 1, v___x_2490_);
v___x_2492_ = v_reuseFailAlloc_2541_;
goto v_reusejp_2491_;
}
v_reusejp_2491_:
{
lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2509_; lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; uint8_t v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; 
v___x_2493_ = lean_box(0);
v___x_2494_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2494_, 0, v___x_2492_);
lean_ctor_set(v___x_2494_, 1, v___x_2493_);
v___x_2495_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__2));
v___x_2496_ = l_Lean_instToJsonPosition_toJson(v_pos_2482_);
v___x_2497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2497_, 0, v___x_2495_);
lean_ctor_set(v___x_2497_, 1, v___x_2496_);
v___x_2498_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2498_, 0, v___x_2497_);
lean_ctor_set(v___x_2498_, 1, v___x_2493_);
v___x_2499_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__3));
v___x_2500_ = l_Lean_Option_toJson___at___00Lean_instToJsonSerialMessage_toJson_spec__0(v_endPos_2483_);
v___x_2501_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2501_, 0, v___x_2499_);
lean_ctor_set(v___x_2501_, 1, v___x_2500_);
v___x_2502_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2502_, 0, v___x_2501_);
lean_ctor_set(v___x_2502_, 1, v___x_2493_);
v___x_2503_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__4));
v___x_2504_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2504_, 0, v_keepFullRange_2484_);
v___x_2505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2505_, 0, v___x_2503_);
lean_ctor_set(v___x_2505_, 1, v___x_2504_);
v___x_2506_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2506_, 0, v___x_2505_);
lean_ctor_set(v___x_2506_, 1, v___x_2493_);
v___x_2507_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__5));
v___x_2508_ = l_Lean_instToJsonMessageSeverity_toJson(v_severity_2485_);
v___x_2509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2509_, 0, v___x_2507_);
lean_ctor_set(v___x_2509_, 1, v___x_2508_);
v___x_2510_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2510_, 0, v___x_2509_);
lean_ctor_set(v___x_2510_, 1, v___x_2493_);
v___x_2511_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__6));
v___x_2512_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2512_, 0, v_isSilent_2486_);
v___x_2513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2513_, 0, v___x_2511_);
lean_ctor_set(v___x_2513_, 1, v___x_2512_);
v___x_2514_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2514_, 0, v___x_2513_);
lean_ctor_set(v___x_2514_, 1, v___x_2493_);
v___x_2515_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__7));
v___x_2516_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2516_, 0, v_caption_2487_);
v___x_2517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2517_, 0, v___x_2515_);
lean_ctor_set(v___x_2517_, 1, v___x_2516_);
v___x_2518_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2518_, 0, v___x_2517_);
lean_ctor_set(v___x_2518_, 1, v___x_2493_);
v___x_2519_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__8));
v___x_2520_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2520_, 0, v_data_2488_);
v___x_2521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2521_, 0, v___x_2519_);
lean_ctor_set(v___x_2521_, 1, v___x_2520_);
v___x_2522_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2522_, 0, v___x_2521_);
lean_ctor_set(v___x_2522_, 1, v___x_2493_);
v___x_2523_ = ((lean_object*)(l_Lean_instToJsonSerialMessage_toJson___closed__0));
v___x_2524_ = 1;
v___x_2525_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_2477_, v___x_2524_);
v___x_2526_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2526_, 0, v___x_2525_);
v___x_2527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2527_, 0, v___x_2523_);
lean_ctor_set(v___x_2527_, 1, v___x_2526_);
v___x_2528_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2528_, 0, v___x_2527_);
lean_ctor_set(v___x_2528_, 1, v___x_2493_);
v___x_2529_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2529_, 0, v___x_2528_);
lean_ctor_set(v___x_2529_, 1, v___x_2493_);
v___x_2530_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2530_, 0, v___x_2522_);
lean_ctor_set(v___x_2530_, 1, v___x_2529_);
v___x_2531_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2531_, 0, v___x_2518_);
lean_ctor_set(v___x_2531_, 1, v___x_2530_);
v___x_2532_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2532_, 0, v___x_2514_);
lean_ctor_set(v___x_2532_, 1, v___x_2531_);
v___x_2533_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2533_, 0, v___x_2510_);
lean_ctor_set(v___x_2533_, 1, v___x_2532_);
v___x_2534_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2534_, 0, v___x_2506_);
lean_ctor_set(v___x_2534_, 1, v___x_2533_);
v___x_2535_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2535_, 0, v___x_2502_);
lean_ctor_set(v___x_2535_, 1, v___x_2534_);
v___x_2536_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2536_, 0, v___x_2498_);
lean_ctor_set(v___x_2536_, 1, v___x_2535_);
v___x_2537_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2537_, 0, v___x_2494_);
lean_ctor_set(v___x_2537_, 1, v___x_2536_);
v___x_2538_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__10));
v___x_2539_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonSerialMessage_toJson_spec__1(v___x_2537_, v___x_2538_);
v___x_2540_ = l_Lean_Json_mkObj(v___x_2539_);
lean_dec(v___x_2539_);
return v___x_2540_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__0(lean_object* v_j_2545_, lean_object* v_k_2546_){
_start:
{
lean_object* v___x_2547_; lean_object* v___x_2548_; 
v___x_2547_ = l_Lean_Json_getObjValD(v_j_2545_, v_k_2546_);
v___x_2548_ = l_Lean_Json_getStr_x3f(v___x_2547_);
return v___x_2548_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__0___boxed(lean_object* v_j_2549_, lean_object* v_k_2550_){
_start:
{
lean_object* v_res_2551_; 
v_res_2551_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__0(v_j_2549_, v_k_2550_);
lean_dec_ref(v_k_2550_);
return v_res_2551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__1(lean_object* v_j_2552_, lean_object* v_k_2553_){
_start:
{
lean_object* v___x_2554_; lean_object* v___x_2555_; 
v___x_2554_ = l_Lean_Json_getObjValD(v_j_2552_, v_k_2553_);
v___x_2555_ = l_Lean_instFromJsonPosition_fromJson(v___x_2554_);
return v___x_2555_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__1___boxed(lean_object* v_j_2556_, lean_object* v_k_2557_){
_start:
{
lean_object* v_res_2558_; 
v_res_2558_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__1(v_j_2556_, v_k_2557_);
lean_dec_ref(v_k_2557_);
return v_res_2558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__3(lean_object* v_j_2559_, lean_object* v_k_2560_){
_start:
{
lean_object* v___x_2561_; lean_object* v___x_2562_; 
v___x_2561_ = l_Lean_Json_getObjValD(v_j_2559_, v_k_2560_);
v___x_2562_ = l_Lean_Json_getBool_x3f(v___x_2561_);
lean_dec(v___x_2561_);
return v___x_2562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__3___boxed(lean_object* v_j_2563_, lean_object* v_k_2564_){
_start:
{
lean_object* v_res_2565_; 
v_res_2565_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__3(v_j_2563_, v_k_2564_);
lean_dec_ref(v_k_2564_);
return v_res_2565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__4(lean_object* v_j_2566_, lean_object* v_k_2567_){
_start:
{
lean_object* v___x_2568_; lean_object* v___x_2569_; 
v___x_2568_ = l_Lean_Json_getObjValD(v_j_2566_, v_k_2567_);
v___x_2569_ = l_Lean_instFromJsonMessageSeverity_fromJson(v___x_2568_);
return v___x_2569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__4___boxed(lean_object* v_j_2570_, lean_object* v_k_2571_){
_start:
{
lean_object* v_res_2572_; 
v_res_2572_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__4(v_j_2570_, v_k_2571_);
lean_dec_ref(v_k_2571_);
return v_res_2572_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__5(lean_object* v_j_2573_, lean_object* v_k_2574_){
_start:
{
lean_object* v___x_2575_; lean_object* v___x_2576_; 
v___x_2575_ = l_Lean_Json_getObjValD(v_j_2573_, v_k_2574_);
v___x_2576_ = l_Lean_Name_fromJson_x3f(v___x_2575_);
return v___x_2576_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__5___boxed(lean_object* v_j_2577_, lean_object* v_k_2578_){
_start:
{
lean_object* v_res_2579_; 
v_res_2579_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__5(v_j_2577_, v_k_2578_);
lean_dec_ref(v_k_2578_);
return v_res_2579_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2_spec__2(lean_object* v_x_2582_){
_start:
{
if (lean_obj_tag(v_x_2582_) == 0)
{
lean_object* v___x_2583_; 
v___x_2583_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2_spec__2___closed__0));
return v___x_2583_;
}
else
{
lean_object* v___x_2584_; 
v___x_2584_ = l_Lean_instFromJsonPosition_fromJson(v_x_2582_);
if (lean_obj_tag(v___x_2584_) == 0)
{
lean_object* v_a_2585_; lean_object* v___x_2587_; uint8_t v_isShared_2588_; uint8_t v_isSharedCheck_2592_; 
v_a_2585_ = lean_ctor_get(v___x_2584_, 0);
v_isSharedCheck_2592_ = !lean_is_exclusive(v___x_2584_);
if (v_isSharedCheck_2592_ == 0)
{
v___x_2587_ = v___x_2584_;
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
else
{
lean_inc(v_a_2585_);
lean_dec(v___x_2584_);
v___x_2587_ = lean_box(0);
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
v_resetjp_2586_:
{
lean_object* v___x_2590_; 
if (v_isShared_2588_ == 0)
{
v___x_2590_ = v___x_2587_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2591_; 
v_reuseFailAlloc_2591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2591_, 0, v_a_2585_);
v___x_2590_ = v_reuseFailAlloc_2591_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
return v___x_2590_;
}
}
}
else
{
lean_object* v_a_2593_; lean_object* v___x_2595_; uint8_t v_isShared_2596_; uint8_t v_isSharedCheck_2601_; 
v_a_2593_ = lean_ctor_get(v___x_2584_, 0);
v_isSharedCheck_2601_ = !lean_is_exclusive(v___x_2584_);
if (v_isSharedCheck_2601_ == 0)
{
v___x_2595_ = v___x_2584_;
v_isShared_2596_ = v_isSharedCheck_2601_;
goto v_resetjp_2594_;
}
else
{
lean_inc(v_a_2593_);
lean_dec(v___x_2584_);
v___x_2595_ = lean_box(0);
v_isShared_2596_ = v_isSharedCheck_2601_;
goto v_resetjp_2594_;
}
v_resetjp_2594_:
{
lean_object* v___x_2597_; lean_object* v___x_2599_; 
v___x_2597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2597_, 0, v_a_2593_);
if (v_isShared_2596_ == 0)
{
lean_ctor_set(v___x_2595_, 0, v___x_2597_);
v___x_2599_ = v___x_2595_;
goto v_reusejp_2598_;
}
else
{
lean_object* v_reuseFailAlloc_2600_; 
v_reuseFailAlloc_2600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2600_, 0, v___x_2597_);
v___x_2599_ = v_reuseFailAlloc_2600_;
goto v_reusejp_2598_;
}
v_reusejp_2598_:
{
return v___x_2599_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2(lean_object* v_j_2602_, lean_object* v_k_2603_){
_start:
{
lean_object* v___x_2604_; lean_object* v___x_2605_; 
v___x_2604_ = l_Lean_Json_getObjValD(v_j_2602_, v_k_2603_);
v___x_2605_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2_spec__2(v___x_2604_);
return v___x_2605_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2___boxed(lean_object* v_j_2606_, lean_object* v_k_2607_){
_start:
{
lean_object* v_res_2608_; 
v_res_2608_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2(v_j_2606_, v_k_2607_);
lean_dec_ref(v_k_2607_);
return v_res_2608_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__2(void){
_start:
{
uint8_t v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; 
v___x_2613_ = 1;
v___x_2614_ = ((lean_object*)(l_Lean_instFromJsonSerialMessage_fromJson___closed__1));
v___x_2615_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2614_, v___x_2613_);
return v___x_2615_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__3(void){
_start:
{
lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; 
v___x_2616_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__4));
v___x_2617_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__2, &l_Lean_instFromJsonSerialMessage_fromJson___closed__2_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__2);
v___x_2618_ = lean_string_append(v___x_2617_, v___x_2616_);
return v___x_2618_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__4(void){
_start:
{
lean_object* v___x_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; 
v___x_2619_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__7, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__7_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__7);
v___x_2620_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__3, &l_Lean_instFromJsonSerialMessage_fromJson___closed__3_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__3);
v___x_2621_ = lean_string_append(v___x_2620_, v___x_2619_);
return v___x_2621_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__5(void){
_start:
{
lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; 
v___x_2622_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2623_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__4, &l_Lean_instFromJsonSerialMessage_fromJson___closed__4_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__4);
v___x_2624_ = lean_string_append(v___x_2623_, v___x_2622_);
return v___x_2624_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__6(void){
_start:
{
lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; 
v___x_2625_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__14, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__14_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__14);
v___x_2626_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__3, &l_Lean_instFromJsonSerialMessage_fromJson___closed__3_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__3);
v___x_2627_ = lean_string_append(v___x_2626_, v___x_2625_);
return v___x_2627_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__7(void){
_start:
{
lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; 
v___x_2628_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2629_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__6, &l_Lean_instFromJsonSerialMessage_fromJson___closed__6_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__6);
v___x_2630_ = lean_string_append(v___x_2629_, v___x_2628_);
return v___x_2630_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__8(void){
_start:
{
lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; 
v___x_2631_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__18, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__18_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__18);
v___x_2632_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__3, &l_Lean_instFromJsonSerialMessage_fromJson___closed__3_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__3);
v___x_2633_ = lean_string_append(v___x_2632_, v___x_2631_);
return v___x_2633_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__9(void){
_start:
{
lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; 
v___x_2634_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2635_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__8, &l_Lean_instFromJsonSerialMessage_fromJson___closed__8_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__8);
v___x_2636_ = lean_string_append(v___x_2635_, v___x_2634_);
return v___x_2636_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__10(void){
_start:
{
lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; 
v___x_2637_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__23, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__23_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__23);
v___x_2638_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__3, &l_Lean_instFromJsonSerialMessage_fromJson___closed__3_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__3);
v___x_2639_ = lean_string_append(v___x_2638_, v___x_2637_);
return v___x_2639_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__11(void){
_start:
{
lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; 
v___x_2640_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2641_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__10, &l_Lean_instFromJsonSerialMessage_fromJson___closed__10_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__10);
v___x_2642_ = lean_string_append(v___x_2641_, v___x_2640_);
return v___x_2642_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__12(void){
_start:
{
lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; 
v___x_2643_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__27, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__27_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__27);
v___x_2644_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__3, &l_Lean_instFromJsonSerialMessage_fromJson___closed__3_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__3);
v___x_2645_ = lean_string_append(v___x_2644_, v___x_2643_);
return v___x_2645_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__13(void){
_start:
{
lean_object* v___x_2646_; lean_object* v___x_2647_; lean_object* v___x_2648_; 
v___x_2646_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2647_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__12, &l_Lean_instFromJsonSerialMessage_fromJson___closed__12_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__12);
v___x_2648_ = lean_string_append(v___x_2647_, v___x_2646_);
return v___x_2648_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__14(void){
_start:
{
lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; 
v___x_2649_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__31, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__31_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__31);
v___x_2650_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__3, &l_Lean_instFromJsonSerialMessage_fromJson___closed__3_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__3);
v___x_2651_ = lean_string_append(v___x_2650_, v___x_2649_);
return v___x_2651_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__15(void){
_start:
{
lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; 
v___x_2652_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2653_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__14, &l_Lean_instFromJsonSerialMessage_fromJson___closed__14_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__14);
v___x_2654_ = lean_string_append(v___x_2653_, v___x_2652_);
return v___x_2654_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__16(void){
_start:
{
lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; 
v___x_2655_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__35, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__35_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__35);
v___x_2656_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__3, &l_Lean_instFromJsonSerialMessage_fromJson___closed__3_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__3);
v___x_2657_ = lean_string_append(v___x_2656_, v___x_2655_);
return v___x_2657_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__17(void){
_start:
{
lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; 
v___x_2658_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2659_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__16, &l_Lean_instFromJsonSerialMessage_fromJson___closed__16_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__16);
v___x_2660_ = lean_string_append(v___x_2659_, v___x_2658_);
return v___x_2660_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__18(void){
_start:
{
lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; 
v___x_2661_ = lean_obj_once(&l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__39, &l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__39_once, _init_l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__39);
v___x_2662_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__3, &l_Lean_instFromJsonSerialMessage_fromJson___closed__3_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__3);
v___x_2663_ = lean_string_append(v___x_2662_, v___x_2661_);
return v___x_2663_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__19(void){
_start:
{
lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; 
v___x_2664_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2665_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__18, &l_Lean_instFromJsonSerialMessage_fromJson___closed__18_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__18);
v___x_2666_ = lean_string_append(v___x_2665_, v___x_2664_);
return v___x_2666_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__21(void){
_start:
{
uint8_t v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; 
v___x_2669_ = 1;
v___x_2670_ = ((lean_object*)(l_Lean_instFromJsonSerialMessage_fromJson___closed__20));
v___x_2671_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2670_, v___x_2669_);
return v___x_2671_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__22(void){
_start:
{
lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; 
v___x_2672_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__21, &l_Lean_instFromJsonSerialMessage_fromJson___closed__21_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__21);
v___x_2673_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__3, &l_Lean_instFromJsonSerialMessage_fromJson___closed__3_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__3);
v___x_2674_ = lean_string_append(v___x_2673_, v___x_2672_);
return v___x_2674_;
}
}
static lean_object* _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__23(void){
_start:
{
lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; 
v___x_2675_ = ((lean_object*)(l_Lean_instFromJsonBaseMessage_fromJson___redArg___closed__9));
v___x_2676_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__22, &l_Lean_instFromJsonSerialMessage_fromJson___closed__22_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__22);
v___x_2677_ = lean_string_append(v___x_2676_, v___x_2675_);
return v___x_2677_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonSerialMessage_fromJson(lean_object* v_json_2678_){
_start:
{
lean_object* v___x_2679_; lean_object* v___x_2680_; 
v___x_2679_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__1));
lean_inc(v_json_2678_);
v___x_2680_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__0(v_json_2678_, v___x_2679_);
if (lean_obj_tag(v___x_2680_) == 0)
{
lean_object* v_a_2681_; lean_object* v___x_2683_; uint8_t v_isShared_2684_; uint8_t v_isSharedCheck_2690_; 
lean_dec(v_json_2678_);
v_a_2681_ = lean_ctor_get(v___x_2680_, 0);
v_isSharedCheck_2690_ = !lean_is_exclusive(v___x_2680_);
if (v_isSharedCheck_2690_ == 0)
{
v___x_2683_ = v___x_2680_;
v_isShared_2684_ = v_isSharedCheck_2690_;
goto v_resetjp_2682_;
}
else
{
lean_inc(v_a_2681_);
lean_dec(v___x_2680_);
v___x_2683_ = lean_box(0);
v_isShared_2684_ = v_isSharedCheck_2690_;
goto v_resetjp_2682_;
}
v_resetjp_2682_:
{
lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2688_; 
v___x_2685_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__5, &l_Lean_instFromJsonSerialMessage_fromJson___closed__5_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__5);
v___x_2686_ = lean_string_append(v___x_2685_, v_a_2681_);
lean_dec(v_a_2681_);
if (v_isShared_2684_ == 0)
{
lean_ctor_set(v___x_2683_, 0, v___x_2686_);
v___x_2688_ = v___x_2683_;
goto v_reusejp_2687_;
}
else
{
lean_object* v_reuseFailAlloc_2689_; 
v_reuseFailAlloc_2689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2689_, 0, v___x_2686_);
v___x_2688_ = v_reuseFailAlloc_2689_;
goto v_reusejp_2687_;
}
v_reusejp_2687_:
{
return v___x_2688_;
}
}
}
else
{
lean_object* v_a_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; 
v_a_2691_ = lean_ctor_get(v___x_2680_, 0);
lean_inc(v_a_2691_);
lean_dec_ref_known(v___x_2680_, 1);
v___x_2692_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__2));
lean_inc(v_json_2678_);
v___x_2693_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__1(v_json_2678_, v___x_2692_);
if (lean_obj_tag(v___x_2693_) == 0)
{
lean_object* v_a_2694_; lean_object* v___x_2696_; uint8_t v_isShared_2697_; uint8_t v_isSharedCheck_2703_; 
lean_dec(v_a_2691_);
lean_dec(v_json_2678_);
v_a_2694_ = lean_ctor_get(v___x_2693_, 0);
v_isSharedCheck_2703_ = !lean_is_exclusive(v___x_2693_);
if (v_isSharedCheck_2703_ == 0)
{
v___x_2696_ = v___x_2693_;
v_isShared_2697_ = v_isSharedCheck_2703_;
goto v_resetjp_2695_;
}
else
{
lean_inc(v_a_2694_);
lean_dec(v___x_2693_);
v___x_2696_ = lean_box(0);
v_isShared_2697_ = v_isSharedCheck_2703_;
goto v_resetjp_2695_;
}
v_resetjp_2695_:
{
lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2701_; 
v___x_2698_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__7, &l_Lean_instFromJsonSerialMessage_fromJson___closed__7_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__7);
v___x_2699_ = lean_string_append(v___x_2698_, v_a_2694_);
lean_dec(v_a_2694_);
if (v_isShared_2697_ == 0)
{
lean_ctor_set(v___x_2696_, 0, v___x_2699_);
v___x_2701_ = v___x_2696_;
goto v_reusejp_2700_;
}
else
{
lean_object* v_reuseFailAlloc_2702_; 
v_reuseFailAlloc_2702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2702_, 0, v___x_2699_);
v___x_2701_ = v_reuseFailAlloc_2702_;
goto v_reusejp_2700_;
}
v_reusejp_2700_:
{
return v___x_2701_;
}
}
}
else
{
lean_object* v_a_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; 
v_a_2704_ = lean_ctor_get(v___x_2693_, 0);
lean_inc(v_a_2704_);
lean_dec_ref_known(v___x_2693_, 1);
v___x_2705_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__3));
lean_inc(v_json_2678_);
v___x_2706_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__2(v_json_2678_, v___x_2705_);
if (lean_obj_tag(v___x_2706_) == 0)
{
lean_object* v_a_2707_; lean_object* v___x_2709_; uint8_t v_isShared_2710_; uint8_t v_isSharedCheck_2716_; 
lean_dec(v_a_2704_);
lean_dec(v_a_2691_);
lean_dec(v_json_2678_);
v_a_2707_ = lean_ctor_get(v___x_2706_, 0);
v_isSharedCheck_2716_ = !lean_is_exclusive(v___x_2706_);
if (v_isSharedCheck_2716_ == 0)
{
v___x_2709_ = v___x_2706_;
v_isShared_2710_ = v_isSharedCheck_2716_;
goto v_resetjp_2708_;
}
else
{
lean_inc(v_a_2707_);
lean_dec(v___x_2706_);
v___x_2709_ = lean_box(0);
v_isShared_2710_ = v_isSharedCheck_2716_;
goto v_resetjp_2708_;
}
v_resetjp_2708_:
{
lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2714_; 
v___x_2711_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__9, &l_Lean_instFromJsonSerialMessage_fromJson___closed__9_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__9);
v___x_2712_ = lean_string_append(v___x_2711_, v_a_2707_);
lean_dec(v_a_2707_);
if (v_isShared_2710_ == 0)
{
lean_ctor_set(v___x_2709_, 0, v___x_2712_);
v___x_2714_ = v___x_2709_;
goto v_reusejp_2713_;
}
else
{
lean_object* v_reuseFailAlloc_2715_; 
v_reuseFailAlloc_2715_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2715_, 0, v___x_2712_);
v___x_2714_ = v_reuseFailAlloc_2715_;
goto v_reusejp_2713_;
}
v_reusejp_2713_:
{
return v___x_2714_;
}
}
}
else
{
lean_object* v_a_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; 
v_a_2717_ = lean_ctor_get(v___x_2706_, 0);
lean_inc(v_a_2717_);
lean_dec_ref_known(v___x_2706_, 1);
v___x_2718_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__4));
lean_inc(v_json_2678_);
v___x_2719_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__3(v_json_2678_, v___x_2718_);
if (lean_obj_tag(v___x_2719_) == 0)
{
lean_object* v_a_2720_; lean_object* v___x_2722_; uint8_t v_isShared_2723_; uint8_t v_isSharedCheck_2729_; 
lean_dec(v_a_2717_);
lean_dec(v_a_2704_);
lean_dec(v_a_2691_);
lean_dec(v_json_2678_);
v_a_2720_ = lean_ctor_get(v___x_2719_, 0);
v_isSharedCheck_2729_ = !lean_is_exclusive(v___x_2719_);
if (v_isSharedCheck_2729_ == 0)
{
v___x_2722_ = v___x_2719_;
v_isShared_2723_ = v_isSharedCheck_2729_;
goto v_resetjp_2721_;
}
else
{
lean_inc(v_a_2720_);
lean_dec(v___x_2719_);
v___x_2722_ = lean_box(0);
v_isShared_2723_ = v_isSharedCheck_2729_;
goto v_resetjp_2721_;
}
v_resetjp_2721_:
{
lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2727_; 
v___x_2724_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__11, &l_Lean_instFromJsonSerialMessage_fromJson___closed__11_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__11);
v___x_2725_ = lean_string_append(v___x_2724_, v_a_2720_);
lean_dec(v_a_2720_);
if (v_isShared_2723_ == 0)
{
lean_ctor_set(v___x_2722_, 0, v___x_2725_);
v___x_2727_ = v___x_2722_;
goto v_reusejp_2726_;
}
else
{
lean_object* v_reuseFailAlloc_2728_; 
v_reuseFailAlloc_2728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2728_, 0, v___x_2725_);
v___x_2727_ = v_reuseFailAlloc_2728_;
goto v_reusejp_2726_;
}
v_reusejp_2726_:
{
return v___x_2727_;
}
}
}
else
{
lean_object* v_a_2730_; lean_object* v___x_2731_; lean_object* v___x_2732_; 
v_a_2730_ = lean_ctor_get(v___x_2719_, 0);
lean_inc(v_a_2730_);
lean_dec_ref_known(v___x_2719_, 1);
v___x_2731_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__5));
lean_inc(v_json_2678_);
v___x_2732_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__4(v_json_2678_, v___x_2731_);
if (lean_obj_tag(v___x_2732_) == 0)
{
lean_object* v_a_2733_; lean_object* v___x_2735_; uint8_t v_isShared_2736_; uint8_t v_isSharedCheck_2742_; 
lean_dec(v_a_2730_);
lean_dec(v_a_2717_);
lean_dec(v_a_2704_);
lean_dec(v_a_2691_);
lean_dec(v_json_2678_);
v_a_2733_ = lean_ctor_get(v___x_2732_, 0);
v_isSharedCheck_2742_ = !lean_is_exclusive(v___x_2732_);
if (v_isSharedCheck_2742_ == 0)
{
v___x_2735_ = v___x_2732_;
v_isShared_2736_ = v_isSharedCheck_2742_;
goto v_resetjp_2734_;
}
else
{
lean_inc(v_a_2733_);
lean_dec(v___x_2732_);
v___x_2735_ = lean_box(0);
v_isShared_2736_ = v_isSharedCheck_2742_;
goto v_resetjp_2734_;
}
v_resetjp_2734_:
{
lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2740_; 
v___x_2737_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__13, &l_Lean_instFromJsonSerialMessage_fromJson___closed__13_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__13);
v___x_2738_ = lean_string_append(v___x_2737_, v_a_2733_);
lean_dec(v_a_2733_);
if (v_isShared_2736_ == 0)
{
lean_ctor_set(v___x_2735_, 0, v___x_2738_);
v___x_2740_ = v___x_2735_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v___x_2738_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
else
{
lean_object* v_a_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; 
v_a_2743_ = lean_ctor_get(v___x_2732_, 0);
lean_inc(v_a_2743_);
lean_dec_ref_known(v___x_2732_, 1);
v___x_2744_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__6));
lean_inc(v_json_2678_);
v___x_2745_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__3(v_json_2678_, v___x_2744_);
if (lean_obj_tag(v___x_2745_) == 0)
{
lean_object* v_a_2746_; lean_object* v___x_2748_; uint8_t v_isShared_2749_; uint8_t v_isSharedCheck_2755_; 
lean_dec(v_a_2743_);
lean_dec(v_a_2730_);
lean_dec(v_a_2717_);
lean_dec(v_a_2704_);
lean_dec(v_a_2691_);
lean_dec(v_json_2678_);
v_a_2746_ = lean_ctor_get(v___x_2745_, 0);
v_isSharedCheck_2755_ = !lean_is_exclusive(v___x_2745_);
if (v_isSharedCheck_2755_ == 0)
{
v___x_2748_ = v___x_2745_;
v_isShared_2749_ = v_isSharedCheck_2755_;
goto v_resetjp_2747_;
}
else
{
lean_inc(v_a_2746_);
lean_dec(v___x_2745_);
v___x_2748_ = lean_box(0);
v_isShared_2749_ = v_isSharedCheck_2755_;
goto v_resetjp_2747_;
}
v_resetjp_2747_:
{
lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2753_; 
v___x_2750_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__15, &l_Lean_instFromJsonSerialMessage_fromJson___closed__15_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__15);
v___x_2751_ = lean_string_append(v___x_2750_, v_a_2746_);
lean_dec(v_a_2746_);
if (v_isShared_2749_ == 0)
{
lean_ctor_set(v___x_2748_, 0, v___x_2751_);
v___x_2753_ = v___x_2748_;
goto v_reusejp_2752_;
}
else
{
lean_object* v_reuseFailAlloc_2754_; 
v_reuseFailAlloc_2754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2754_, 0, v___x_2751_);
v___x_2753_ = v_reuseFailAlloc_2754_;
goto v_reusejp_2752_;
}
v_reusejp_2752_:
{
return v___x_2753_;
}
}
}
else
{
lean_object* v_a_2756_; lean_object* v___x_2757_; lean_object* v___x_2758_; 
v_a_2756_ = lean_ctor_get(v___x_2745_, 0);
lean_inc(v_a_2756_);
lean_dec_ref_known(v___x_2745_, 1);
v___x_2757_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__7));
lean_inc(v_json_2678_);
v___x_2758_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__0(v_json_2678_, v___x_2757_);
if (lean_obj_tag(v___x_2758_) == 0)
{
lean_object* v_a_2759_; lean_object* v___x_2761_; uint8_t v_isShared_2762_; uint8_t v_isSharedCheck_2768_; 
lean_dec(v_a_2756_);
lean_dec(v_a_2743_);
lean_dec(v_a_2730_);
lean_dec(v_a_2717_);
lean_dec(v_a_2704_);
lean_dec(v_a_2691_);
lean_dec(v_json_2678_);
v_a_2759_ = lean_ctor_get(v___x_2758_, 0);
v_isSharedCheck_2768_ = !lean_is_exclusive(v___x_2758_);
if (v_isSharedCheck_2768_ == 0)
{
v___x_2761_ = v___x_2758_;
v_isShared_2762_ = v_isSharedCheck_2768_;
goto v_resetjp_2760_;
}
else
{
lean_inc(v_a_2759_);
lean_dec(v___x_2758_);
v___x_2761_ = lean_box(0);
v_isShared_2762_ = v_isSharedCheck_2768_;
goto v_resetjp_2760_;
}
v_resetjp_2760_:
{
lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2766_; 
v___x_2763_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__17, &l_Lean_instFromJsonSerialMessage_fromJson___closed__17_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__17);
v___x_2764_ = lean_string_append(v___x_2763_, v_a_2759_);
lean_dec(v_a_2759_);
if (v_isShared_2762_ == 0)
{
lean_ctor_set(v___x_2761_, 0, v___x_2764_);
v___x_2766_ = v___x_2761_;
goto v_reusejp_2765_;
}
else
{
lean_object* v_reuseFailAlloc_2767_; 
v_reuseFailAlloc_2767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2767_, 0, v___x_2764_);
v___x_2766_ = v_reuseFailAlloc_2767_;
goto v_reusejp_2765_;
}
v_reusejp_2765_:
{
return v___x_2766_;
}
}
}
else
{
lean_object* v_a_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; 
v_a_2769_ = lean_ctor_get(v___x_2758_, 0);
lean_inc(v_a_2769_);
lean_dec_ref_known(v___x_2758_, 1);
v___x_2770_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__8));
lean_inc(v_json_2678_);
v___x_2771_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__0(v_json_2678_, v___x_2770_);
if (lean_obj_tag(v___x_2771_) == 0)
{
lean_object* v_a_2772_; lean_object* v___x_2774_; uint8_t v_isShared_2775_; uint8_t v_isSharedCheck_2781_; 
lean_dec(v_a_2769_);
lean_dec(v_a_2756_);
lean_dec(v_a_2743_);
lean_dec(v_a_2730_);
lean_dec(v_a_2717_);
lean_dec(v_a_2704_);
lean_dec(v_a_2691_);
lean_dec(v_json_2678_);
v_a_2772_ = lean_ctor_get(v___x_2771_, 0);
v_isSharedCheck_2781_ = !lean_is_exclusive(v___x_2771_);
if (v_isSharedCheck_2781_ == 0)
{
v___x_2774_ = v___x_2771_;
v_isShared_2775_ = v_isSharedCheck_2781_;
goto v_resetjp_2773_;
}
else
{
lean_inc(v_a_2772_);
lean_dec(v___x_2771_);
v___x_2774_ = lean_box(0);
v_isShared_2775_ = v_isSharedCheck_2781_;
goto v_resetjp_2773_;
}
v_resetjp_2773_:
{
lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2779_; 
v___x_2776_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__19, &l_Lean_instFromJsonSerialMessage_fromJson___closed__19_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__19);
v___x_2777_ = lean_string_append(v___x_2776_, v_a_2772_);
lean_dec(v_a_2772_);
if (v_isShared_2775_ == 0)
{
lean_ctor_set(v___x_2774_, 0, v___x_2777_);
v___x_2779_ = v___x_2774_;
goto v_reusejp_2778_;
}
else
{
lean_object* v_reuseFailAlloc_2780_; 
v_reuseFailAlloc_2780_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2780_, 0, v___x_2777_);
v___x_2779_ = v_reuseFailAlloc_2780_;
goto v_reusejp_2778_;
}
v_reusejp_2778_:
{
return v___x_2779_;
}
}
}
else
{
lean_object* v_a_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; 
v_a_2782_ = lean_ctor_get(v___x_2771_, 0);
lean_inc(v_a_2782_);
lean_dec_ref_known(v___x_2771_, 1);
v___x_2783_ = ((lean_object*)(l_Lean_instToJsonSerialMessage_toJson___closed__0));
v___x_2784_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonSerialMessage_fromJson_spec__5(v_json_2678_, v___x_2783_);
if (lean_obj_tag(v___x_2784_) == 0)
{
lean_object* v_a_2785_; lean_object* v___x_2787_; uint8_t v_isShared_2788_; uint8_t v_isSharedCheck_2794_; 
lean_dec(v_a_2782_);
lean_dec(v_a_2769_);
lean_dec(v_a_2756_);
lean_dec(v_a_2743_);
lean_dec(v_a_2730_);
lean_dec(v_a_2717_);
lean_dec(v_a_2704_);
lean_dec(v_a_2691_);
v_a_2785_ = lean_ctor_get(v___x_2784_, 0);
v_isSharedCheck_2794_ = !lean_is_exclusive(v___x_2784_);
if (v_isSharedCheck_2794_ == 0)
{
v___x_2787_ = v___x_2784_;
v_isShared_2788_ = v_isSharedCheck_2794_;
goto v_resetjp_2786_;
}
else
{
lean_inc(v_a_2785_);
lean_dec(v___x_2784_);
v___x_2787_ = lean_box(0);
v_isShared_2788_ = v_isSharedCheck_2794_;
goto v_resetjp_2786_;
}
v_resetjp_2786_:
{
lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2792_; 
v___x_2789_ = lean_obj_once(&l_Lean_instFromJsonSerialMessage_fromJson___closed__23, &l_Lean_instFromJsonSerialMessage_fromJson___closed__23_once, _init_l_Lean_instFromJsonSerialMessage_fromJson___closed__23);
v___x_2790_ = lean_string_append(v___x_2789_, v_a_2785_);
lean_dec(v_a_2785_);
if (v_isShared_2788_ == 0)
{
lean_ctor_set(v___x_2787_, 0, v___x_2790_);
v___x_2792_ = v___x_2787_;
goto v_reusejp_2791_;
}
else
{
lean_object* v_reuseFailAlloc_2793_; 
v_reuseFailAlloc_2793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2793_, 0, v___x_2790_);
v___x_2792_ = v_reuseFailAlloc_2793_;
goto v_reusejp_2791_;
}
v_reusejp_2791_:
{
return v___x_2792_;
}
}
}
else
{
lean_object* v_a_2795_; lean_object* v___x_2797_; uint8_t v_isShared_2798_; uint8_t v_isSharedCheck_2807_; 
v_a_2795_ = lean_ctor_get(v___x_2784_, 0);
v_isSharedCheck_2807_ = !lean_is_exclusive(v___x_2784_);
if (v_isSharedCheck_2807_ == 0)
{
v___x_2797_ = v___x_2784_;
v_isShared_2798_ = v_isSharedCheck_2807_;
goto v_resetjp_2796_;
}
else
{
lean_inc(v_a_2795_);
lean_dec(v___x_2784_);
v___x_2797_ = lean_box(0);
v_isShared_2798_ = v_isSharedCheck_2807_;
goto v_resetjp_2796_;
}
v_resetjp_2796_:
{
lean_object* v___x_2799_; uint8_t v___x_2800_; uint8_t v___x_2801_; uint8_t v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2805_; 
v___x_2799_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2799_, 0, v_a_2691_);
lean_ctor_set(v___x_2799_, 1, v_a_2704_);
lean_ctor_set(v___x_2799_, 2, v_a_2717_);
lean_ctor_set(v___x_2799_, 3, v_a_2769_);
lean_ctor_set(v___x_2799_, 4, v_a_2782_);
v___x_2800_ = lean_unbox(v_a_2730_);
lean_dec(v_a_2730_);
lean_ctor_set_uint8(v___x_2799_, sizeof(void*)*5, v___x_2800_);
v___x_2801_ = lean_unbox(v_a_2743_);
lean_dec(v_a_2743_);
lean_ctor_set_uint8(v___x_2799_, sizeof(void*)*5 + 1, v___x_2801_);
v___x_2802_ = lean_unbox(v_a_2756_);
lean_dec(v_a_2756_);
lean_ctor_set_uint8(v___x_2799_, sizeof(void*)*5 + 2, v___x_2802_);
v___x_2803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2803_, 0, v___x_2799_);
lean_ctor_set(v___x_2803_, 1, v_a_2795_);
if (v_isShared_2798_ == 0)
{
lean_ctor_set(v___x_2797_, 0, v___x_2803_);
v___x_2805_ = v___x_2797_;
goto v_reusejp_2804_;
}
else
{
lean_object* v_reuseFailAlloc_2806_; 
v_reuseFailAlloc_2806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2806_, 0, v___x_2803_);
v___x_2805_ = v_reuseFailAlloc_2806_;
goto v_reusejp_2804_;
}
v_reusejp_2804_:
{
return v___x_2805_;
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
}
LEAN_EXPORT lean_object* l_Lean_kindOfErrorName(lean_object* v_errorName_2812_){
_start:
{
lean_object* v___x_2813_; lean_object* v___x_2814_; 
v___x_2813_ = ((lean_object*)(l_Lean_errorNameSuffix___closed__0));
v___x_2814_ = l_Lean_Name_str___override(v_errorName_2812_, v___x_2813_);
return v___x_2814_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_tagWithErrorName(lean_object* v_msg_2815_, lean_object* v_name_2816_){
_start:
{
lean_object* v___x_2817_; lean_object* v___x_2818_; 
v___x_2817_ = l_Lean_kindOfErrorName(v_name_2816_);
v___x_2818_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_2818_, 0, v___x_2817_);
lean_ctor_set(v___x_2818_, 1, v_msg_2815_);
return v___x_2818_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_stripNestedTags_stripNestedNamePrefix(lean_object* v_a_2820_){
_start:
{
switch(lean_obj_tag(v_a_2820_))
{
case 0:
{
return v_a_2820_;
}
case 1:
{
lean_object* v_pre_2821_; lean_object* v_str_2822_; lean_object* v_p_x27_2823_; uint8_t v___x_2824_; 
v_pre_2821_ = lean_ctor_get(v_a_2820_, 0);
lean_inc(v_pre_2821_);
v_str_2822_ = lean_ctor_get(v_a_2820_, 1);
lean_inc_ref(v_str_2822_);
lean_dec_ref_known(v_a_2820_, 2);
v_p_x27_2823_ = l___private_Lean_Message_0__Lean_MessageData_stripNestedTags_stripNestedNamePrefix(v_pre_2821_);
v___x_2824_ = l_Lean_Name_isAnonymous(v_p_x27_2823_);
if (v___x_2824_ == 0)
{
lean_object* v___x_2825_; 
v___x_2825_ = l_Lean_Name_str___override(v_p_x27_2823_, v_str_2822_);
return v___x_2825_;
}
else
{
lean_object* v___x_2826_; uint8_t v___x_2827_; 
v___x_2826_ = ((lean_object*)(l___private_Lean_Message_0__Lean_MessageData_stripNestedTags_stripNestedNamePrefix___closed__0));
v___x_2827_ = lean_string_dec_eq(v_str_2822_, v___x_2826_);
if (v___x_2827_ == 0)
{
lean_object* v___x_2828_; 
v___x_2828_ = l_Lean_Name_str___override(v_p_x27_2823_, v_str_2822_);
return v___x_2828_;
}
else
{
lean_object* v___x_2829_; 
lean_dec(v_p_x27_2823_);
lean_dec_ref(v_str_2822_);
v___x_2829_ = lean_box(0);
return v___x_2829_;
}
}
}
default: 
{
lean_object* v_pre_2830_; lean_object* v_i_2831_; lean_object* v___x_2832_; lean_object* v___x_2833_; 
v_pre_2830_ = lean_ctor_get(v_a_2820_, 0);
lean_inc(v_pre_2830_);
v_i_2831_ = lean_ctor_get(v_a_2820_, 1);
lean_inc(v_i_2831_);
lean_dec_ref_known(v_a_2820_, 2);
v___x_2832_ = l___private_Lean_Message_0__Lean_MessageData_stripNestedTags_stripNestedNamePrefix(v_pre_2830_);
v___x_2833_ = l_Lean_Name_num___override(v___x_2832_, v_i_2831_);
return v___x_2833_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_stripNestedTags(lean_object* v_x_2834_){
_start:
{
switch(lean_obj_tag(v_x_2834_))
{
case 3:
{
lean_object* v_a_2835_; lean_object* v_a_2836_; lean_object* v___x_2838_; uint8_t v_isShared_2839_; uint8_t v_isSharedCheck_2844_; 
v_a_2835_ = lean_ctor_get(v_x_2834_, 0);
v_a_2836_ = lean_ctor_get(v_x_2834_, 1);
v_isSharedCheck_2844_ = !lean_is_exclusive(v_x_2834_);
if (v_isSharedCheck_2844_ == 0)
{
v___x_2838_ = v_x_2834_;
v_isShared_2839_ = v_isSharedCheck_2844_;
goto v_resetjp_2837_;
}
else
{
lean_inc(v_a_2836_);
lean_inc(v_a_2835_);
lean_dec(v_x_2834_);
v___x_2838_ = lean_box(0);
v_isShared_2839_ = v_isSharedCheck_2844_;
goto v_resetjp_2837_;
}
v_resetjp_2837_:
{
lean_object* v___x_2840_; lean_object* v___x_2842_; 
v___x_2840_ = l_Lean_MessageData_stripNestedTags(v_a_2836_);
if (v_isShared_2839_ == 0)
{
lean_ctor_set(v___x_2838_, 1, v___x_2840_);
v___x_2842_ = v___x_2838_;
goto v_reusejp_2841_;
}
else
{
lean_object* v_reuseFailAlloc_2843_; 
v_reuseFailAlloc_2843_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2843_, 0, v_a_2835_);
lean_ctor_set(v_reuseFailAlloc_2843_, 1, v___x_2840_);
v___x_2842_ = v_reuseFailAlloc_2843_;
goto v_reusejp_2841_;
}
v_reusejp_2841_:
{
return v___x_2842_;
}
}
}
case 4:
{
lean_object* v_a_2845_; lean_object* v_a_2846_; lean_object* v___x_2848_; uint8_t v_isShared_2849_; uint8_t v_isSharedCheck_2854_; 
v_a_2845_ = lean_ctor_get(v_x_2834_, 0);
v_a_2846_ = lean_ctor_get(v_x_2834_, 1);
v_isSharedCheck_2854_ = !lean_is_exclusive(v_x_2834_);
if (v_isSharedCheck_2854_ == 0)
{
v___x_2848_ = v_x_2834_;
v_isShared_2849_ = v_isSharedCheck_2854_;
goto v_resetjp_2847_;
}
else
{
lean_inc(v_a_2846_);
lean_inc(v_a_2845_);
lean_dec(v_x_2834_);
v___x_2848_ = lean_box(0);
v_isShared_2849_ = v_isSharedCheck_2854_;
goto v_resetjp_2847_;
}
v_resetjp_2847_:
{
lean_object* v___x_2850_; lean_object* v___x_2852_; 
v___x_2850_ = l_Lean_MessageData_stripNestedTags(v_a_2846_);
if (v_isShared_2849_ == 0)
{
lean_ctor_set(v___x_2848_, 1, v___x_2850_);
v___x_2852_ = v___x_2848_;
goto v_reusejp_2851_;
}
else
{
lean_object* v_reuseFailAlloc_2853_; 
v_reuseFailAlloc_2853_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2853_, 0, v_a_2845_);
lean_ctor_set(v_reuseFailAlloc_2853_, 1, v___x_2850_);
v___x_2852_ = v_reuseFailAlloc_2853_;
goto v_reusejp_2851_;
}
v_reusejp_2851_:
{
return v___x_2852_;
}
}
}
case 8:
{
lean_object* v_a_2855_; lean_object* v_a_2856_; lean_object* v___x_2858_; uint8_t v_isShared_2859_; uint8_t v_isSharedCheck_2864_; 
v_a_2855_ = lean_ctor_get(v_x_2834_, 0);
v_a_2856_ = lean_ctor_get(v_x_2834_, 1);
v_isSharedCheck_2864_ = !lean_is_exclusive(v_x_2834_);
if (v_isSharedCheck_2864_ == 0)
{
v___x_2858_ = v_x_2834_;
v_isShared_2859_ = v_isSharedCheck_2864_;
goto v_resetjp_2857_;
}
else
{
lean_inc(v_a_2856_);
lean_inc(v_a_2855_);
lean_dec(v_x_2834_);
v___x_2858_ = lean_box(0);
v_isShared_2859_ = v_isSharedCheck_2864_;
goto v_resetjp_2857_;
}
v_resetjp_2857_:
{
lean_object* v___x_2860_; lean_object* v___x_2862_; 
v___x_2860_ = l___private_Lean_Message_0__Lean_MessageData_stripNestedTags_stripNestedNamePrefix(v_a_2855_);
if (v_isShared_2859_ == 0)
{
lean_ctor_set(v___x_2858_, 0, v___x_2860_);
v___x_2862_ = v___x_2858_;
goto v_reusejp_2861_;
}
else
{
lean_object* v_reuseFailAlloc_2863_; 
v_reuseFailAlloc_2863_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2863_, 0, v___x_2860_);
lean_ctor_set(v_reuseFailAlloc_2863_, 1, v_a_2856_);
v___x_2862_ = v_reuseFailAlloc_2863_;
goto v_reusejp_2861_;
}
v_reusejp_2861_:
{
return v___x_2862_;
}
}
}
case 11:
{
lean_object* v_a_2865_; lean_object* v_a_2866_; lean_object* v___x_2868_; uint8_t v_isShared_2869_; uint8_t v_isSharedCheck_2874_; 
v_a_2865_ = lean_ctor_get(v_x_2834_, 0);
v_a_2866_ = lean_ctor_get(v_x_2834_, 1);
v_isSharedCheck_2874_ = !lean_is_exclusive(v_x_2834_);
if (v_isSharedCheck_2874_ == 0)
{
v___x_2868_ = v_x_2834_;
v_isShared_2869_ = v_isSharedCheck_2874_;
goto v_resetjp_2867_;
}
else
{
lean_inc(v_a_2866_);
lean_inc(v_a_2865_);
lean_dec(v_x_2834_);
v___x_2868_ = lean_box(0);
v_isShared_2869_ = v_isSharedCheck_2874_;
goto v_resetjp_2867_;
}
v_resetjp_2867_:
{
lean_object* v___x_2870_; lean_object* v___x_2872_; 
v___x_2870_ = l_Lean_MessageData_stripNestedTags(v_a_2866_);
if (v_isShared_2869_ == 0)
{
lean_ctor_set(v___x_2868_, 1, v___x_2870_);
v___x_2872_ = v___x_2868_;
goto v_reusejp_2871_;
}
else
{
lean_object* v_reuseFailAlloc_2873_; 
v_reuseFailAlloc_2873_ = lean_alloc_ctor(11, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2873_, 0, v_a_2865_);
lean_ctor_set(v_reuseFailAlloc_2873_, 1, v___x_2870_);
v___x_2872_ = v_reuseFailAlloc_2873_;
goto v_reusejp_2871_;
}
v_reusejp_2871_:
{
return v___x_2872_;
}
}
}
default: 
{
return v_x_2834_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_errorNameOfKind_x3f(lean_object* v_x_2875_){
_start:
{
if (lean_obj_tag(v_x_2875_) == 1)
{
lean_object* v_pre_2876_; lean_object* v_str_2877_; lean_object* v___x_2878_; uint8_t v___x_2879_; 
v_pre_2876_ = lean_ctor_get(v_x_2875_, 0);
v_str_2877_ = lean_ctor_get(v_x_2875_, 1);
v___x_2878_ = ((lean_object*)(l_Lean_errorNameSuffix___closed__0));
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
}
LEAN_EXPORT lean_object* l_Lean_errorNameOfKind_x3f___boxed(lean_object* v_x_2883_){
_start:
{
lean_object* v_res_2884_; 
v_res_2884_ = l_Lean_errorNameOfKind_x3f(v_x_2883_);
lean_dec(v_x_2883_);
return v_res_2884_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_errorName_x3f(lean_object* v_msg_2885_){
_start:
{
lean_object* v___x_2886_; lean_object* v___x_2887_; 
v___x_2886_ = l_Lean_MessageData_kind(v_msg_2885_);
v___x_2887_ = l_Lean_errorNameOfKind_x3f(v___x_2886_);
lean_dec(v___x_2886_);
return v___x_2887_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_errorName_x3f___boxed(lean_object* v_msg_2888_){
_start:
{
lean_object* v_res_2889_; 
v_res_2889_ = l_Lean_MessageData_errorName_x3f(v_msg_2888_);
lean_dec_ref(v_msg_2888_);
return v_res_2889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Message_errorName_x3f(lean_object* v_msg_2890_){
_start:
{
lean_object* v_data_2891_; lean_object* v___x_2892_; 
v_data_2891_ = lean_ctor_get(v_msg_2890_, 4);
v___x_2892_ = l_Lean_MessageData_errorName_x3f(v_data_2891_);
return v___x_2892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Message_errorName_x3f___boxed(lean_object* v_msg_2893_){
_start:
{
lean_object* v_res_2894_; 
v_res_2894_ = l_Lean_Message_errorName_x3f(v_msg_2893_);
lean_dec_ref(v_msg_2893_);
return v_res_2894_;
}
}
LEAN_EXPORT lean_object* l_Lean_SerialMessage_toMessage(lean_object* v_msg_2895_){
_start:
{
lean_object* v_toBaseMessage_2896_; lean_object* v_fileName_2897_; lean_object* v_pos_2898_; lean_object* v_endPos_2899_; uint8_t v_keepFullRange_2900_; uint8_t v_severity_2901_; uint8_t v_isSilent_2902_; lean_object* v_caption_2903_; lean_object* v_data_2904_; lean_object* v___x_2906_; uint8_t v_isShared_2907_; uint8_t v_isSharedCheck_2913_; 
v_toBaseMessage_2896_ = lean_ctor_get(v_msg_2895_, 0);
lean_inc_ref(v_toBaseMessage_2896_);
lean_dec_ref(v_msg_2895_);
v_fileName_2897_ = lean_ctor_get(v_toBaseMessage_2896_, 0);
v_pos_2898_ = lean_ctor_get(v_toBaseMessage_2896_, 1);
v_endPos_2899_ = lean_ctor_get(v_toBaseMessage_2896_, 2);
v_keepFullRange_2900_ = lean_ctor_get_uint8(v_toBaseMessage_2896_, sizeof(void*)*5);
v_severity_2901_ = lean_ctor_get_uint8(v_toBaseMessage_2896_, sizeof(void*)*5 + 1);
v_isSilent_2902_ = lean_ctor_get_uint8(v_toBaseMessage_2896_, sizeof(void*)*5 + 2);
v_caption_2903_ = lean_ctor_get(v_toBaseMessage_2896_, 3);
v_data_2904_ = lean_ctor_get(v_toBaseMessage_2896_, 4);
v_isSharedCheck_2913_ = !lean_is_exclusive(v_toBaseMessage_2896_);
if (v_isSharedCheck_2913_ == 0)
{
v___x_2906_ = v_toBaseMessage_2896_;
v_isShared_2907_ = v_isSharedCheck_2913_;
goto v_resetjp_2905_;
}
else
{
lean_inc(v_data_2904_);
lean_inc(v_caption_2903_);
lean_inc(v_endPos_2899_);
lean_inc(v_pos_2898_);
lean_inc(v_fileName_2897_);
lean_dec(v_toBaseMessage_2896_);
v___x_2906_ = lean_box(0);
v_isShared_2907_ = v_isSharedCheck_2913_;
goto v_resetjp_2905_;
}
v_resetjp_2905_:
{
lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2911_; 
v___x_2908_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2908_, 0, v_data_2904_);
v___x_2909_ = l_Lean_MessageData_ofFormat(v___x_2908_);
if (v_isShared_2907_ == 0)
{
lean_ctor_set(v___x_2906_, 4, v___x_2909_);
v___x_2911_ = v___x_2906_;
goto v_reusejp_2910_;
}
else
{
lean_object* v_reuseFailAlloc_2912_; 
v_reuseFailAlloc_2912_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v_reuseFailAlloc_2912_, 0, v_fileName_2897_);
lean_ctor_set(v_reuseFailAlloc_2912_, 1, v_pos_2898_);
lean_ctor_set(v_reuseFailAlloc_2912_, 2, v_endPos_2899_);
lean_ctor_set(v_reuseFailAlloc_2912_, 3, v_caption_2903_);
lean_ctor_set(v_reuseFailAlloc_2912_, 4, v___x_2909_);
lean_ctor_set_uint8(v_reuseFailAlloc_2912_, sizeof(void*)*5, v_keepFullRange_2900_);
lean_ctor_set_uint8(v_reuseFailAlloc_2912_, sizeof(void*)*5 + 1, v_severity_2901_);
lean_ctor_set_uint8(v_reuseFailAlloc_2912_, sizeof(void*)*5 + 2, v_isSilent_2902_);
v___x_2911_ = v_reuseFailAlloc_2912_;
goto v_reusejp_2910_;
}
v_reusejp_2910_:
{
return v___x_2911_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SerialMessage_toString(lean_object* v_msg_2919_, uint8_t v_includeEndPos_2920_){
_start:
{
lean_object* v_toBaseMessage_2921_; lean_object* v_kind_2922_; lean_object* v_fileName_2923_; lean_object* v_pos_2924_; lean_object* v_endPos_2925_; uint8_t v_severity_2926_; lean_object* v_caption_2927_; lean_object* v_data_2928_; lean_object* v___y_2930_; lean_object* v___y_2934_; uint32_t v___y_2935_; lean_object* v___y_2939_; lean_object* v_str_2942_; lean_object* v___y_2953_; lean_object* v_str_2954_; lean_object* v___y_2962_; 
v_toBaseMessage_2921_ = lean_ctor_get(v_msg_2919_, 0);
lean_inc_ref(v_toBaseMessage_2921_);
v_kind_2922_ = lean_ctor_get(v_msg_2919_, 1);
lean_inc(v_kind_2922_);
lean_dec_ref(v_msg_2919_);
v_fileName_2923_ = lean_ctor_get(v_toBaseMessage_2921_, 0);
lean_inc_ref(v_fileName_2923_);
v_pos_2924_ = lean_ctor_get(v_toBaseMessage_2921_, 1);
lean_inc_ref(v_pos_2924_);
v_endPos_2925_ = lean_ctor_get(v_toBaseMessage_2921_, 2);
lean_inc(v_endPos_2925_);
v_severity_2926_ = lean_ctor_get_uint8(v_toBaseMessage_2921_, sizeof(void*)*5 + 1);
v_caption_2927_ = lean_ctor_get(v_toBaseMessage_2921_, 3);
lean_inc_ref(v_caption_2927_);
v_data_2928_ = lean_ctor_get(v_toBaseMessage_2921_, 4);
lean_inc(v_data_2928_);
lean_dec_ref(v_toBaseMessage_2921_);
if (v_includeEndPos_2920_ == 0)
{
lean_object* v___x_2968_; 
lean_dec(v_endPos_2925_);
v___x_2968_ = lean_box(0);
v___y_2962_ = v___x_2968_;
goto v___jp_2961_;
}
else
{
v___y_2962_ = v_endPos_2925_;
goto v___jp_2961_;
}
v___jp_2929_:
{
lean_object* v___x_2931_; lean_object* v_str_2932_; 
v___x_2931_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__0));
v_str_2932_ = lean_string_append(v___y_2930_, v___x_2931_);
return v_str_2932_;
}
v___jp_2933_:
{
uint32_t v___x_2936_; uint8_t v___x_2937_; 
v___x_2936_ = 10;
v___x_2937_ = lean_uint32_dec_eq(v___y_2935_, v___x_2936_);
if (v___x_2937_ == 0)
{
v___y_2930_ = v___y_2934_;
goto v___jp_2929_;
}
else
{
return v___y_2934_;
}
}
v___jp_2938_:
{
uint32_t v___x_2940_; 
v___x_2940_ = 65;
v___y_2934_ = v___y_2939_;
v___y_2935_ = v___x_2940_;
goto v___jp_2933_;
}
v___jp_2941_:
{
lean_object* v___x_2943_; lean_object* v___x_2944_; uint8_t v___x_2945_; 
v___x_2943_ = lean_string_utf8_byte_size(v_str_2942_);
v___x_2944_ = lean_unsigned_to_nat(0u);
v___x_2945_ = lean_nat_dec_eq(v___x_2943_, v___x_2944_);
if (v___x_2945_ == 0)
{
lean_object* v___x_2946_; lean_object* v___x_2947_; 
lean_inc_ref(v_str_2942_);
v___x_2946_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2946_, 0, v_str_2942_);
lean_ctor_set(v___x_2946_, 1, v___x_2944_);
lean_ctor_set(v___x_2946_, 2, v___x_2943_);
v___x_2947_ = l_String_Slice_Pos_prev_x3f(v___x_2946_, v___x_2943_);
if (lean_obj_tag(v___x_2947_) == 0)
{
lean_dec_ref_known(v___x_2946_, 3);
v___y_2939_ = v_str_2942_;
goto v___jp_2938_;
}
else
{
lean_object* v_val_2948_; lean_object* v___x_2949_; 
v_val_2948_ = lean_ctor_get(v___x_2947_, 0);
lean_inc(v_val_2948_);
lean_dec_ref_known(v___x_2947_, 1);
v___x_2949_ = l_String_Slice_Pos_get_x3f(v___x_2946_, v_val_2948_);
lean_dec(v_val_2948_);
lean_dec_ref_known(v___x_2946_, 3);
if (lean_obj_tag(v___x_2949_) == 0)
{
v___y_2939_ = v_str_2942_;
goto v___jp_2938_;
}
else
{
lean_object* v_val_2950_; uint32_t v___x_2951_; 
v_val_2950_ = lean_ctor_get(v___x_2949_, 0);
lean_inc(v_val_2950_);
lean_dec_ref_known(v___x_2949_, 1);
v___x_2951_ = lean_unbox_uint32(v_val_2950_);
lean_dec(v_val_2950_);
v___y_2934_ = v_str_2942_;
v___y_2935_ = v___x_2951_;
goto v___jp_2933_;
}
}
}
else
{
v___y_2930_ = v_str_2942_;
goto v___jp_2929_;
}
}
v___jp_2952_:
{
switch(v_severity_2926_)
{
case 0:
{
lean_dec(v___y_2953_);
lean_dec_ref(v_pos_2924_);
lean_dec_ref(v_fileName_2923_);
lean_dec(v_kind_2922_);
v_str_2942_ = v_str_2954_;
goto v___jp_2941_;
}
case 1:
{
lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v_str_2957_; 
v___x_2955_ = ((lean_object*)(l_Lean_SerialMessage_toString___closed__0));
v___x_2956_ = l_Lean_errorNameOfKind_x3f(v_kind_2922_);
lean_dec(v_kind_2922_);
v_str_2957_ = l_Lean_mkErrorStringWithPos(v_fileName_2923_, v_pos_2924_, v_str_2954_, v___y_2953_, v___x_2955_, v___x_2956_);
lean_dec_ref(v_str_2954_);
v_str_2942_ = v_str_2957_;
goto v___jp_2941_;
}
default: 
{
lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v_str_2960_; 
v___x_2958_ = ((lean_object*)(l_Lean_SerialMessage_toString___closed__1));
v___x_2959_ = l_Lean_errorNameOfKind_x3f(v_kind_2922_);
lean_dec(v_kind_2922_);
v_str_2960_ = l_Lean_mkErrorStringWithPos(v_fileName_2923_, v_pos_2924_, v_str_2954_, v___y_2953_, v___x_2958_, v___x_2959_);
lean_dec_ref(v_str_2954_);
v_str_2942_ = v_str_2960_;
goto v___jp_2941_;
}
}
}
v___jp_2961_:
{
lean_object* v___x_2963_; uint8_t v___x_2964_; 
v___x_2963_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__2));
v___x_2964_ = lean_string_dec_eq(v_caption_2927_, v___x_2963_);
if (v___x_2964_ == 0)
{
lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v_str_2967_; 
v___x_2965_ = ((lean_object*)(l_Lean_SerialMessage_toString___closed__2));
v___x_2966_ = lean_string_append(v_caption_2927_, v___x_2965_);
v_str_2967_ = lean_string_append(v___x_2966_, v_data_2928_);
lean_dec(v_data_2928_);
v___y_2953_ = v___y_2962_;
v_str_2954_ = v_str_2967_;
goto v___jp_2952_;
}
else
{
lean_dec_ref(v_caption_2927_);
v___y_2953_ = v___y_2962_;
v_str_2954_ = v_data_2928_;
goto v___jp_2952_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SerialMessage_toString___boxed(lean_object* v_msg_2969_, lean_object* v_includeEndPos_2970_){
_start:
{
uint8_t v_includeEndPos_boxed_2971_; lean_object* v_res_2972_; 
v_includeEndPos_boxed_2971_ = lean_unbox(v_includeEndPos_2970_);
v_res_2972_ = l_Lean_SerialMessage_toString(v_msg_2969_, v_includeEndPos_boxed_2971_);
return v_res_2972_;
}
}
LEAN_EXPORT lean_object* l_Lean_SerialMessage_instToString___lam__0(lean_object* v_msg_2973_){
_start:
{
uint8_t v___x_2974_; lean_object* v___x_2975_; 
v___x_2974_ = 0;
v___x_2975_ = l_Lean_SerialMessage_toString(v_msg_2973_, v___x_2974_);
return v___x_2975_;
}
}
LEAN_EXPORT lean_object* l_Lean_Message_kind(lean_object* v_msg_2978_){
_start:
{
lean_object* v_data_2979_; lean_object* v___x_2980_; 
v_data_2979_ = lean_ctor_get(v_msg_2978_, 4);
v___x_2980_ = l_Lean_MessageData_kind(v_data_2979_);
return v___x_2980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Message_kind___boxed(lean_object* v_msg_2981_){
_start:
{
lean_object* v_res_2982_; 
v_res_2982_ = l_Lean_Message_kind(v_msg_2981_);
lean_dec_ref(v_msg_2981_);
return v_res_2982_;
}
}
LEAN_EXPORT uint8_t l_Lean_Message_isTrace(lean_object* v_msg_2983_){
_start:
{
lean_object* v_data_2984_; uint8_t v___x_2985_; 
v_data_2984_ = lean_ctor_get(v_msg_2983_, 4);
v___x_2985_ = l_Lean_MessageData_isTrace(v_data_2984_);
return v___x_2985_;
}
}
LEAN_EXPORT lean_object* l_Lean_Message_isTrace___boxed(lean_object* v_msg_2986_){
_start:
{
uint8_t v_res_2987_; lean_object* v_r_2988_; 
v_res_2987_ = l_Lean_Message_isTrace(v_msg_2986_);
lean_dec_ref(v_msg_2986_);
v_r_2988_ = lean_box(v_res_2987_);
return v_r_2988_;
}
}
LEAN_EXPORT lean_object* l_Lean_Message_serialize(lean_object* v_msg_2989_){
_start:
{
lean_object* v_fileName_2991_; lean_object* v_pos_2992_; lean_object* v_endPos_2993_; uint8_t v_keepFullRange_2994_; uint8_t v_severity_2995_; uint8_t v_isSilent_2996_; lean_object* v_caption_2997_; lean_object* v_data_2998_; lean_object* v___x_3000_; uint8_t v_isShared_3001_; uint8_t v_isSharedCheck_3008_; 
v_fileName_2991_ = lean_ctor_get(v_msg_2989_, 0);
v_pos_2992_ = lean_ctor_get(v_msg_2989_, 1);
v_endPos_2993_ = lean_ctor_get(v_msg_2989_, 2);
v_keepFullRange_2994_ = lean_ctor_get_uint8(v_msg_2989_, sizeof(void*)*5);
v_severity_2995_ = lean_ctor_get_uint8(v_msg_2989_, sizeof(void*)*5 + 1);
v_isSilent_2996_ = lean_ctor_get_uint8(v_msg_2989_, sizeof(void*)*5 + 2);
v_caption_2997_ = lean_ctor_get(v_msg_2989_, 3);
v_data_2998_ = lean_ctor_get(v_msg_2989_, 4);
v_isSharedCheck_3008_ = !lean_is_exclusive(v_msg_2989_);
if (v_isSharedCheck_3008_ == 0)
{
v___x_3000_ = v_msg_2989_;
v_isShared_3001_ = v_isSharedCheck_3008_;
goto v_resetjp_2999_;
}
else
{
lean_inc(v_data_2998_);
lean_inc(v_caption_2997_);
lean_inc(v_endPos_2993_);
lean_inc(v_pos_2992_);
lean_inc(v_fileName_2991_);
lean_dec(v_msg_2989_);
v___x_3000_ = lean_box(0);
v_isShared_3001_ = v_isSharedCheck_3008_;
goto v_resetjp_2999_;
}
v_resetjp_2999_:
{
lean_object* v___x_3002_; lean_object* v___x_3004_; 
lean_inc(v_data_2998_);
v___x_3002_ = l_Lean_MessageData_toString(v_data_2998_);
if (v_isShared_3001_ == 0)
{
lean_ctor_set(v___x_3000_, 4, v___x_3002_);
v___x_3004_ = v___x_3000_;
goto v_reusejp_3003_;
}
else
{
lean_object* v_reuseFailAlloc_3007_; 
v_reuseFailAlloc_3007_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v_reuseFailAlloc_3007_, 0, v_fileName_2991_);
lean_ctor_set(v_reuseFailAlloc_3007_, 1, v_pos_2992_);
lean_ctor_set(v_reuseFailAlloc_3007_, 2, v_endPos_2993_);
lean_ctor_set(v_reuseFailAlloc_3007_, 3, v_caption_2997_);
lean_ctor_set(v_reuseFailAlloc_3007_, 4, v___x_3002_);
lean_ctor_set_uint8(v_reuseFailAlloc_3007_, sizeof(void*)*5, v_keepFullRange_2994_);
lean_ctor_set_uint8(v_reuseFailAlloc_3007_, sizeof(void*)*5 + 1, v_severity_2995_);
lean_ctor_set_uint8(v_reuseFailAlloc_3007_, sizeof(void*)*5 + 2, v_isSilent_2996_);
v___x_3004_ = v_reuseFailAlloc_3007_;
goto v_reusejp_3003_;
}
v_reusejp_3003_:
{
lean_object* v___x_3005_; lean_object* v___x_3006_; 
v___x_3005_ = l_Lean_MessageData_kind(v_data_2998_);
lean_dec(v_data_2998_);
v___x_3006_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3006_, 0, v___x_3004_);
lean_ctor_set(v___x_3006_, 1, v___x_3005_);
return v___x_3006_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Message_serialize___boxed(lean_object* v_msg_3009_, lean_object* v_a_3010_){
_start:
{
lean_object* v_res_3011_; 
v_res_3011_ = l_Lean_Message_serialize(v_msg_3009_);
return v_res_3011_;
}
}
LEAN_EXPORT lean_object* l_Lean_Message_toString(lean_object* v_msg_3012_, uint8_t v_includeEndPos_3013_){
_start:
{
lean_object* v_fileName_3015_; lean_object* v_pos_3016_; lean_object* v_endPos_3017_; uint8_t v_severity_3018_; lean_object* v_caption_3019_; lean_object* v_data_3020_; lean_object* v___x_3021_; lean_object* v___y_3023_; lean_object* v___y_3027_; uint32_t v___y_3028_; lean_object* v___y_3032_; lean_object* v_str_3035_; lean_object* v___x_3045_; lean_object* v___y_3047_; lean_object* v_str_3048_; lean_object* v___y_3056_; 
v_fileName_3015_ = lean_ctor_get(v_msg_3012_, 0);
lean_inc_ref(v_fileName_3015_);
v_pos_3016_ = lean_ctor_get(v_msg_3012_, 1);
lean_inc_ref(v_pos_3016_);
v_endPos_3017_ = lean_ctor_get(v_msg_3012_, 2);
lean_inc(v_endPos_3017_);
v_severity_3018_ = lean_ctor_get_uint8(v_msg_3012_, sizeof(void*)*5 + 1);
v_caption_3019_ = lean_ctor_get(v_msg_3012_, 3);
lean_inc_ref(v_caption_3019_);
v_data_3020_ = lean_ctor_get(v_msg_3012_, 4);
lean_inc_n(v_data_3020_, 2);
lean_dec_ref(v_msg_3012_);
v___x_3021_ = l_Lean_MessageData_toString(v_data_3020_);
v___x_3045_ = l_Lean_MessageData_kind(v_data_3020_);
lean_dec(v_data_3020_);
if (v_includeEndPos_3013_ == 0)
{
lean_object* v___x_3062_; 
lean_dec(v_endPos_3017_);
v___x_3062_ = lean_box(0);
v___y_3056_ = v___x_3062_;
goto v___jp_3055_;
}
else
{
v___y_3056_ = v_endPos_3017_;
goto v___jp_3055_;
}
v___jp_3022_:
{
lean_object* v___x_3024_; lean_object* v_str_3025_; 
v___x_3024_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__0));
v_str_3025_ = lean_string_append(v___y_3023_, v___x_3024_);
return v_str_3025_;
}
v___jp_3026_:
{
uint32_t v___x_3029_; uint8_t v___x_3030_; 
v___x_3029_ = 10;
v___x_3030_ = lean_uint32_dec_eq(v___y_3028_, v___x_3029_);
if (v___x_3030_ == 0)
{
v___y_3023_ = v___y_3027_;
goto v___jp_3022_;
}
else
{
return v___y_3027_;
}
}
v___jp_3031_:
{
uint32_t v___x_3033_; 
v___x_3033_ = 65;
v___y_3027_ = v___y_3032_;
v___y_3028_ = v___x_3033_;
goto v___jp_3026_;
}
v___jp_3034_:
{
lean_object* v___x_3036_; lean_object* v___x_3037_; uint8_t v___x_3038_; 
v___x_3036_ = lean_string_utf8_byte_size(v_str_3035_);
v___x_3037_ = lean_unsigned_to_nat(0u);
v___x_3038_ = lean_nat_dec_eq(v___x_3036_, v___x_3037_);
if (v___x_3038_ == 0)
{
lean_object* v___x_3039_; lean_object* v___x_3040_; 
lean_inc_ref(v_str_3035_);
v___x_3039_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3039_, 0, v_str_3035_);
lean_ctor_set(v___x_3039_, 1, v___x_3037_);
lean_ctor_set(v___x_3039_, 2, v___x_3036_);
v___x_3040_ = l_String_Slice_Pos_prev_x3f(v___x_3039_, v___x_3036_);
if (lean_obj_tag(v___x_3040_) == 0)
{
lean_dec_ref_known(v___x_3039_, 3);
v___y_3032_ = v_str_3035_;
goto v___jp_3031_;
}
else
{
lean_object* v_val_3041_; lean_object* v___x_3042_; 
v_val_3041_ = lean_ctor_get(v___x_3040_, 0);
lean_inc(v_val_3041_);
lean_dec_ref_known(v___x_3040_, 1);
v___x_3042_ = l_String_Slice_Pos_get_x3f(v___x_3039_, v_val_3041_);
lean_dec(v_val_3041_);
lean_dec_ref_known(v___x_3039_, 3);
if (lean_obj_tag(v___x_3042_) == 0)
{
v___y_3032_ = v_str_3035_;
goto v___jp_3031_;
}
else
{
lean_object* v_val_3043_; uint32_t v___x_3044_; 
v_val_3043_ = lean_ctor_get(v___x_3042_, 0);
lean_inc(v_val_3043_);
lean_dec_ref_known(v___x_3042_, 1);
v___x_3044_ = lean_unbox_uint32(v_val_3043_);
lean_dec(v_val_3043_);
v___y_3027_ = v_str_3035_;
v___y_3028_ = v___x_3044_;
goto v___jp_3026_;
}
}
}
else
{
v___y_3023_ = v_str_3035_;
goto v___jp_3022_;
}
}
v___jp_3046_:
{
switch(v_severity_3018_)
{
case 0:
{
lean_dec(v___y_3047_);
lean_dec(v___x_3045_);
lean_dec_ref(v_pos_3016_);
lean_dec_ref(v_fileName_3015_);
v_str_3035_ = v_str_3048_;
goto v___jp_3034_;
}
case 1:
{
lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v_str_3051_; 
v___x_3049_ = ((lean_object*)(l_Lean_SerialMessage_toString___closed__0));
v___x_3050_ = l_Lean_errorNameOfKind_x3f(v___x_3045_);
lean_dec(v___x_3045_);
v_str_3051_ = l_Lean_mkErrorStringWithPos(v_fileName_3015_, v_pos_3016_, v_str_3048_, v___y_3047_, v___x_3049_, v___x_3050_);
lean_dec_ref(v_str_3048_);
v_str_3035_ = v_str_3051_;
goto v___jp_3034_;
}
default: 
{
lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v_str_3054_; 
v___x_3052_ = ((lean_object*)(l_Lean_SerialMessage_toString___closed__1));
v___x_3053_ = l_Lean_errorNameOfKind_x3f(v___x_3045_);
lean_dec(v___x_3045_);
v_str_3054_ = l_Lean_mkErrorStringWithPos(v_fileName_3015_, v_pos_3016_, v_str_3048_, v___y_3047_, v___x_3052_, v___x_3053_);
lean_dec_ref(v_str_3048_);
v_str_3035_ = v_str_3054_;
goto v___jp_3034_;
}
}
}
v___jp_3055_:
{
lean_object* v___x_3057_; uint8_t v___x_3058_; 
v___x_3057_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__2));
v___x_3058_ = lean_string_dec_eq(v_caption_3019_, v___x_3057_);
if (v___x_3058_ == 0)
{
lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v_str_3061_; 
v___x_3059_ = ((lean_object*)(l_Lean_SerialMessage_toString___closed__2));
v___x_3060_ = lean_string_append(v_caption_3019_, v___x_3059_);
v_str_3061_ = lean_string_append(v___x_3060_, v___x_3021_);
lean_dec_ref(v___x_3021_);
v___y_3047_ = v___y_3056_;
v_str_3048_ = v_str_3061_;
goto v___jp_3046_;
}
else
{
lean_dec_ref(v_caption_3019_);
v___y_3047_ = v___y_3056_;
v_str_3048_ = v___x_3021_;
goto v___jp_3046_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Message_toString___boxed(lean_object* v_msg_3063_, lean_object* v_includeEndPos_3064_, lean_object* v_a_3065_){
_start:
{
uint8_t v_includeEndPos_boxed_3066_; lean_object* v_res_3067_; 
v_includeEndPos_boxed_3066_ = lean_unbox(v_includeEndPos_3064_);
v_res_3067_ = l_Lean_Message_toString(v_msg_3063_, v_includeEndPos_boxed_3066_);
return v_res_3067_;
}
}
LEAN_EXPORT lean_object* l_Lean_Message_toJson(lean_object* v_msg_3068_){
_start:
{
lean_object* v_fileName_3070_; lean_object* v_pos_3071_; lean_object* v_endPos_3072_; uint8_t v_keepFullRange_3073_; uint8_t v_severity_3074_; uint8_t v_isSilent_3075_; lean_object* v_caption_3076_; lean_object* v_data_3077_; lean_object* v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; lean_object* v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; lean_object* v___x_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; lean_object* v___x_3113_; uint8_t v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; 
v_fileName_3070_ = lean_ctor_get(v_msg_3068_, 0);
lean_inc_ref(v_fileName_3070_);
v_pos_3071_ = lean_ctor_get(v_msg_3068_, 1);
lean_inc_ref(v_pos_3071_);
v_endPos_3072_ = lean_ctor_get(v_msg_3068_, 2);
lean_inc(v_endPos_3072_);
v_keepFullRange_3073_ = lean_ctor_get_uint8(v_msg_3068_, sizeof(void*)*5);
v_severity_3074_ = lean_ctor_get_uint8(v_msg_3068_, sizeof(void*)*5 + 1);
v_isSilent_3075_ = lean_ctor_get_uint8(v_msg_3068_, sizeof(void*)*5 + 2);
v_caption_3076_ = lean_ctor_get(v_msg_3068_, 3);
lean_inc_ref(v_caption_3076_);
v_data_3077_ = lean_ctor_get(v_msg_3068_, 4);
lean_inc_n(v_data_3077_, 2);
lean_dec_ref(v_msg_3068_);
v___x_3078_ = l_Lean_MessageData_toString(v_data_3077_);
v___x_3079_ = l_Lean_MessageData_kind(v_data_3077_);
lean_dec(v_data_3077_);
v___x_3080_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__1));
v___x_3081_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3081_, 0, v_fileName_3070_);
v___x_3082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3082_, 0, v___x_3080_);
lean_ctor_set(v___x_3082_, 1, v___x_3081_);
v___x_3083_ = lean_box(0);
v___x_3084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3084_, 0, v___x_3082_);
lean_ctor_set(v___x_3084_, 1, v___x_3083_);
v___x_3085_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__2));
v___x_3086_ = l_Lean_instToJsonPosition_toJson(v_pos_3071_);
v___x_3087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3087_, 0, v___x_3085_);
lean_ctor_set(v___x_3087_, 1, v___x_3086_);
v___x_3088_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3088_, 0, v___x_3087_);
lean_ctor_set(v___x_3088_, 1, v___x_3083_);
v___x_3089_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__3));
v___x_3090_ = l_Lean_Option_toJson___at___00Lean_instToJsonSerialMessage_toJson_spec__0(v_endPos_3072_);
v___x_3091_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3091_, 0, v___x_3089_);
lean_ctor_set(v___x_3091_, 1, v___x_3090_);
v___x_3092_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3092_, 0, v___x_3091_);
lean_ctor_set(v___x_3092_, 1, v___x_3083_);
v___x_3093_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__4));
v___x_3094_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3094_, 0, v_keepFullRange_3073_);
v___x_3095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3095_, 0, v___x_3093_);
lean_ctor_set(v___x_3095_, 1, v___x_3094_);
v___x_3096_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3096_, 0, v___x_3095_);
lean_ctor_set(v___x_3096_, 1, v___x_3083_);
v___x_3097_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__5));
v___x_3098_ = l_Lean_instToJsonMessageSeverity_toJson(v_severity_3074_);
v___x_3099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3099_, 0, v___x_3097_);
lean_ctor_set(v___x_3099_, 1, v___x_3098_);
v___x_3100_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3100_, 0, v___x_3099_);
lean_ctor_set(v___x_3100_, 1, v___x_3083_);
v___x_3101_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__6));
v___x_3102_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3102_, 0, v_isSilent_3075_);
v___x_3103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3103_, 0, v___x_3101_);
lean_ctor_set(v___x_3103_, 1, v___x_3102_);
v___x_3104_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3104_, 0, v___x_3103_);
lean_ctor_set(v___x_3104_, 1, v___x_3083_);
v___x_3105_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__7));
v___x_3106_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3106_, 0, v_caption_3076_);
v___x_3107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3107_, 0, v___x_3105_);
lean_ctor_set(v___x_3107_, 1, v___x_3106_);
v___x_3108_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3108_, 0, v___x_3107_);
lean_ctor_set(v___x_3108_, 1, v___x_3083_);
v___x_3109_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__8));
v___x_3110_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3110_, 0, v___x_3078_);
v___x_3111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3111_, 0, v___x_3109_);
lean_ctor_set(v___x_3111_, 1, v___x_3110_);
v___x_3112_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3112_, 0, v___x_3111_);
lean_ctor_set(v___x_3112_, 1, v___x_3083_);
v___x_3113_ = ((lean_object*)(l_Lean_instToJsonSerialMessage_toJson___closed__0));
v___x_3114_ = 1;
v___x_3115_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3079_, v___x_3114_);
v___x_3116_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3116_, 0, v___x_3115_);
v___x_3117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3117_, 0, v___x_3113_);
lean_ctor_set(v___x_3117_, 1, v___x_3116_);
v___x_3118_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3118_, 0, v___x_3117_);
lean_ctor_set(v___x_3118_, 1, v___x_3083_);
v___x_3119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3119_, 0, v___x_3118_);
lean_ctor_set(v___x_3119_, 1, v___x_3083_);
v___x_3120_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3120_, 0, v___x_3112_);
lean_ctor_set(v___x_3120_, 1, v___x_3119_);
v___x_3121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3121_, 0, v___x_3108_);
lean_ctor_set(v___x_3121_, 1, v___x_3120_);
v___x_3122_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3122_, 0, v___x_3104_);
lean_ctor_set(v___x_3122_, 1, v___x_3121_);
v___x_3123_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3123_, 0, v___x_3100_);
lean_ctor_set(v___x_3123_, 1, v___x_3122_);
v___x_3124_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3124_, 0, v___x_3096_);
lean_ctor_set(v___x_3124_, 1, v___x_3123_);
v___x_3125_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3125_, 0, v___x_3092_);
lean_ctor_set(v___x_3125_, 1, v___x_3124_);
v___x_3126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3126_, 0, v___x_3088_);
lean_ctor_set(v___x_3126_, 1, v___x_3125_);
v___x_3127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3127_, 0, v___x_3084_);
lean_ctor_set(v___x_3127_, 1, v___x_3126_);
v___x_3128_ = ((lean_object*)(l_Lean_instToJsonBaseMessage_toJson___redArg___closed__10));
v___x_3129_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonSerialMessage_toJson_spec__1(v___x_3127_, v___x_3128_);
v___x_3130_ = l_Lean_Json_mkObj(v___x_3129_);
lean_dec(v___x_3129_);
return v___x_3130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Message_toJson___boxed(lean_object* v_msg_3131_, lean_object* v_a_3132_){
_start:
{
lean_object* v_res_3133_; 
v_res_3133_ = l_Lean_Message_toJson(v_msg_3131_);
return v_res_3133_;
}
}
static lean_object* _init_l_Lean_instInhabitedMessageLog_default___closed__0(void){
_start:
{
lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; 
v___x_3134_ = lean_unsigned_to_nat(32u);
v___x_3135_ = lean_mk_empty_array_with_capacity(v___x_3134_);
v___x_3136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3136_, 0, v___x_3135_);
return v___x_3136_;
}
}
static lean_object* _init_l_Lean_instInhabitedMessageLog_default___closed__1(void){
_start:
{
size_t v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3142_; 
v___x_3137_ = ((size_t)5ULL);
v___x_3138_ = lean_unsigned_to_nat(0u);
v___x_3139_ = lean_unsigned_to_nat(32u);
v___x_3140_ = lean_mk_empty_array_with_capacity(v___x_3139_);
v___x_3141_ = lean_obj_once(&l_Lean_instInhabitedMessageLog_default___closed__0, &l_Lean_instInhabitedMessageLog_default___closed__0_once, _init_l_Lean_instInhabitedMessageLog_default___closed__0);
v___x_3142_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3142_, 0, v___x_3141_);
lean_ctor_set(v___x_3142_, 1, v___x_3140_);
lean_ctor_set(v___x_3142_, 2, v___x_3138_);
lean_ctor_set(v___x_3142_, 3, v___x_3138_);
lean_ctor_set_usize(v___x_3142_, 4, v___x_3137_);
return v___x_3142_;
}
}
static lean_object* _init_l_Lean_instInhabitedMessageLog_default___closed__2(void){
_start:
{
lean_object* v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; 
v___x_3143_ = l_Lean_NameSet_empty;
v___x_3144_ = lean_obj_once(&l_Lean_instInhabitedMessageLog_default___closed__1, &l_Lean_instInhabitedMessageLog_default___closed__1_once, _init_l_Lean_instInhabitedMessageLog_default___closed__1);
v___x_3145_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3145_, 0, v___x_3144_);
lean_ctor_set(v___x_3145_, 1, v___x_3144_);
lean_ctor_set(v___x_3145_, 2, v___x_3143_);
return v___x_3145_;
}
}
static lean_object* _init_l_Lean_instInhabitedMessageLog_default(void){
_start:
{
lean_object* v___x_3146_; 
v___x_3146_ = lean_obj_once(&l_Lean_instInhabitedMessageLog_default___closed__2, &l_Lean_instInhabitedMessageLog_default___closed__2_once, _init_l_Lean_instInhabitedMessageLog_default___closed__2);
return v___x_3146_;
}
}
static lean_object* _init_l_Lean_instInhabitedMessageLog(void){
_start:
{
lean_object* v___x_3147_; 
v___x_3147_ = l_Lean_instInhabitedMessageLog_default;
return v___x_3147_;
}
}
static lean_object* _init_l_Lean_MessageLog_empty(void){
_start:
{
lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; 
v___x_3148_ = lean_unsigned_to_nat(32u);
v___x_3149_ = lean_mk_empty_array_with_capacity(v___x_3148_);
lean_dec_ref(v___x_3149_);
v___x_3150_ = lean_obj_once(&l_Lean_instInhabitedMessageLog_default___closed__2, &l_Lean_instInhabitedMessageLog_default___closed__2_once, _init_l_Lean_instInhabitedMessageLog_default___closed__2);
return v___x_3150_;
}
}
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_MessageLog_msgs___unboxed(lean_object* v_self_3151_){
_start:
{
lean_object* v_unreported_3152_; lean_object* v___f_3153_; lean_object* v___f_3154_; lean_object* v___f_3155_; size_t v___f_3156_; lean_object* v___f_3157_; lean_struct_o_o_o_usize_o v___s_3158_; 
v_unreported_3152_ = lean_ctor_get(v_self_3151_, 1);
v___f_3153_ = lean_ctor_get(v_unreported_3152_, 0);
v___f_3154_ = lean_ctor_get(v_unreported_3152_, 1);
v___f_3155_ = lean_ctor_get(v_unreported_3152_, 2);
v___f_3156_ = lean_ctor_get_usize(v_unreported_3152_, 4);
v___f_3157_ = lean_ctor_get(v_unreported_3152_, 3);
lean_inc(v___f_3157_);
lean_inc(v___f_3155_);
lean_inc_ref(v___f_3154_);
lean_inc_ref(v___f_3153_);
v___s_3158_.f0 = v___f_3153_;
v___s_3158_.f1 = v___f_3154_;
v___s_3158_.f2 = v___f_3155_;
v___s_3158_.f3 = v___f_3156_;
v___s_3158_.f4 = v___f_3157_;
return v___s_3158_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_msgs(lean_object* v_self_3159_){
_start:
{
lean_struct_o_o_o_usize_o v___r_3160_; lean_object* v___f_3161_; lean_object* v___f_3162_; lean_object* v___f_3163_; size_t v___f_3164_; lean_object* v___f_3165_; lean_object* v___y_3166_; 
v___r_3160_ = l_Lean_MessageLog_msgs___unboxed(v_self_3159_);
v___f_3161_ = v___r_3160_.f0;
v___f_3162_ = v___r_3160_.f1;
v___f_3163_ = v___r_3160_.f2;
v___f_3164_ = v___r_3160_.f3;
v___f_3165_ = v___r_3160_.f4;
v___y_3166_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_3166_, 0, v___f_3161_);
lean_ctor_set(v___y_3166_, 1, v___f_3162_);
lean_ctor_set(v___y_3166_, 2, v___f_3163_);
lean_ctor_set(v___y_3166_, 3, v___f_3165_);
lean_ctor_set_usize(v___y_3166_, 4, v___f_3164_);
return v___y_3166_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_msgs___unboxed___boxed(lean_object* v_self_3167_){
_start:
{
lean_struct_o_o_o_usize_o v_res_3168_; lean_object* v_r_3169_; 
v_res_3168_ = l_Lean_MessageLog_msgs___unboxed(v_self_3167_);
lean_dec_ref(v_self_3167_);
v_r_3169_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_3169_, 0, v_res_3168_.f0);
lean_ctor_set(v_r_3169_, 1, v_res_3168_.f1);
lean_ctor_set(v_r_3169_, 2, v_res_3168_.f2);
lean_ctor_set(v_r_3169_, 3, lean_box_usize(v_res_3168_.f3));
lean_ctor_set(v_r_3169_, 4, v_res_3168_.f4);
return v_r_3169_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_msgs___boxed(lean_object* v_self_3170_){
_start:
{
lean_object* v_res_3171_; 
v_res_3171_ = l_Lean_MessageLog_msgs(v_self_3170_);
lean_dec_ref(v_self_3170_);
return v_res_3171_;
}
}
LEAN_EXPORT lean_struct_o_o_o_usize_o l_Lean_MessageLog_reportedPlusUnreported___unboxed(lean_object* v_x_3172_){
_start:
{
lean_object* v_reported_3173_; lean_object* v_unreported_3174_; lean_object* v___x_3175_; lean_object* v___f_3176_; lean_object* v___f_3177_; lean_object* v___f_3178_; size_t v___f_3179_; lean_object* v___f_3180_; lean_struct_o_o_o_usize_o v___s_3181_; 
v_reported_3173_ = lean_ctor_get(v_x_3172_, 0);
lean_inc_ref(v_reported_3173_);
v_unreported_3174_ = lean_ctor_get(v_x_3172_, 1);
lean_inc_ref(v_unreported_3174_);
lean_dec_ref(v_x_3172_);
v___x_3175_ = l_Lean_PersistentArray_append___redArg(v_reported_3173_, v_unreported_3174_);
lean_dec_ref(v_unreported_3174_);
v___f_3176_ = lean_ctor_get(v___x_3175_, 0);
lean_inc_ref(v___f_3176_);
v___f_3177_ = lean_ctor_get(v___x_3175_, 1);
lean_inc_ref(v___f_3177_);
v___f_3178_ = lean_ctor_get(v___x_3175_, 2);
lean_inc(v___f_3178_);
v___f_3179_ = lean_ctor_get_usize(v___x_3175_, 4);
v___f_3180_ = lean_ctor_get(v___x_3175_, 3);
lean_inc(v___f_3180_);
lean_dec_ref(v___x_3175_);
v___s_3181_.f0 = v___f_3176_;
v___s_3181_.f1 = v___f_3177_;
v___s_3181_.f2 = v___f_3178_;
v___s_3181_.f3 = v___f_3179_;
v___s_3181_.f4 = v___f_3180_;
return v___s_3181_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_reportedPlusUnreported(lean_object* v_x_3182_){
_start:
{
lean_struct_o_o_o_usize_o v___r_3183_; lean_object* v___f_3184_; lean_object* v___f_3185_; lean_object* v___f_3186_; size_t v___f_3187_; lean_object* v___f_3188_; lean_object* v___y_3189_; 
v___r_3183_ = l_Lean_MessageLog_reportedPlusUnreported___unboxed(v_x_3182_);
v___f_3184_ = v___r_3183_.f0;
v___f_3185_ = v___r_3183_.f1;
v___f_3186_ = v___r_3183_.f2;
v___f_3187_ = v___r_3183_.f3;
v___f_3188_ = v___r_3183_.f4;
v___y_3189_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_3189_, 0, v___f_3184_);
lean_ctor_set(v___y_3189_, 1, v___f_3185_);
lean_ctor_set(v___y_3189_, 2, v___f_3186_);
lean_ctor_set(v___y_3189_, 3, v___f_3188_);
lean_ctor_set_usize(v___y_3189_, 4, v___f_3187_);
return v___y_3189_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_reportedPlusUnreported___unboxed___boxed(lean_object* v_x_3190_){
_start:
{
lean_struct_o_o_o_usize_o v_res_3191_; lean_object* v_r_3192_; 
v_res_3191_ = l_Lean_MessageLog_reportedPlusUnreported___unboxed(v_x_3190_);
v_r_3192_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_3192_, 0, v_res_3191_.f0);
lean_ctor_set(v_r_3192_, 1, v_res_3191_.f1);
lean_ctor_set(v_r_3192_, 2, v_res_3191_.f2);
lean_ctor_set(v_r_3192_, 3, lean_box_usize(v_res_3191_.f3));
lean_ctor_set(v_r_3192_, 4, v_res_3191_.f4);
return v_r_3192_;
}
}
LEAN_EXPORT uint8_t l_Lean_MessageLog_hasUnreported(lean_object* v_log_3193_){
_start:
{
lean_object* v_unreported_3194_; uint8_t v___x_3195_; 
v_unreported_3194_ = lean_ctor_get(v_log_3193_, 1);
v___x_3195_ = l_Lean_PersistentArray_isEmpty___redArg(v_unreported_3194_);
if (v___x_3195_ == 0)
{
uint8_t v___x_3196_; 
v___x_3196_ = 1;
return v___x_3196_;
}
else
{
uint8_t v___x_3197_; 
v___x_3197_ = 0;
return v___x_3197_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_hasUnreported___boxed(lean_object* v_log_3198_){
_start:
{
uint8_t v_res_3199_; lean_object* v_r_3200_; 
v_res_3199_ = l_Lean_MessageLog_hasUnreported(v_log_3198_);
lean_dec_ref(v_log_3198_);
v_r_3200_ = lean_box(v_res_3199_);
return v_r_3200_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_add(lean_object* v_msg_3201_, lean_object* v_log_3202_){
_start:
{
lean_object* v_reported_3203_; lean_object* v_unreported_3204_; lean_object* v_loggedKinds_3205_; lean_object* v___x_3207_; uint8_t v_isShared_3208_; uint8_t v_isSharedCheck_3213_; 
v_reported_3203_ = lean_ctor_get(v_log_3202_, 0);
v_unreported_3204_ = lean_ctor_get(v_log_3202_, 1);
v_loggedKinds_3205_ = lean_ctor_get(v_log_3202_, 2);
v_isSharedCheck_3213_ = !lean_is_exclusive(v_log_3202_);
if (v_isSharedCheck_3213_ == 0)
{
v___x_3207_ = v_log_3202_;
v_isShared_3208_ = v_isSharedCheck_3213_;
goto v_resetjp_3206_;
}
else
{
lean_inc(v_loggedKinds_3205_);
lean_inc(v_unreported_3204_);
lean_inc(v_reported_3203_);
lean_dec(v_log_3202_);
v___x_3207_ = lean_box(0);
v_isShared_3208_ = v_isSharedCheck_3213_;
goto v_resetjp_3206_;
}
v_resetjp_3206_:
{
lean_object* v___x_3209_; lean_object* v___x_3211_; 
v___x_3209_ = l_Lean_PersistentArray_push___redArg(v_unreported_3204_, v_msg_3201_);
if (v_isShared_3208_ == 0)
{
lean_ctor_set(v___x_3207_, 1, v___x_3209_);
v___x_3211_ = v___x_3207_;
goto v_reusejp_3210_;
}
else
{
lean_object* v_reuseFailAlloc_3212_; 
v_reuseFailAlloc_3212_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3212_, 0, v_reported_3203_);
lean_ctor_set(v_reuseFailAlloc_3212_, 1, v___x_3209_);
lean_ctor_set(v_reuseFailAlloc_3212_, 2, v_loggedKinds_3205_);
v___x_3211_ = v_reuseFailAlloc_3212_;
goto v_reusejp_3210_;
}
v_reusejp_3210_:
{
return v___x_3211_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0(lean_object* v_b_u2082_3216_, lean_object* v_x_3217_){
_start:
{
if (lean_obj_tag(v_x_3217_) == 0)
{
lean_object* v___x_3218_; 
v___x_3218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3218_, 0, v_b_u2082_3216_);
return v___x_3218_;
}
else
{
lean_object* v___x_3219_; 
v___x_3219_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0___closed__0));
return v___x_3219_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0___boxed(lean_object* v_b_u2082_3220_, lean_object* v_x_3221_){
_start:
{
lean_object* v_res_3222_; 
v_res_3222_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0(v_b_u2082_3220_, v_x_3221_);
lean_dec(v_x_3221_);
return v_res_3222_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg(lean_object* v_b_u2082_3223_, lean_object* v_k_3224_, lean_object* v_t_3225_){
_start:
{
if (lean_obj_tag(v_t_3225_) == 0)
{
lean_object* v_size_3226_; lean_object* v_k_3227_; lean_object* v_v_3228_; lean_object* v_l_3229_; lean_object* v_r_3230_; lean_object* v___x_3232_; uint8_t v_isShared_3233_; uint8_t v_isSharedCheck_3245_; 
v_size_3226_ = lean_ctor_get(v_t_3225_, 0);
v_k_3227_ = lean_ctor_get(v_t_3225_, 1);
v_v_3228_ = lean_ctor_get(v_t_3225_, 2);
v_l_3229_ = lean_ctor_get(v_t_3225_, 3);
v_r_3230_ = lean_ctor_get(v_t_3225_, 4);
v_isSharedCheck_3245_ = !lean_is_exclusive(v_t_3225_);
if (v_isSharedCheck_3245_ == 0)
{
v___x_3232_ = v_t_3225_;
v_isShared_3233_ = v_isSharedCheck_3245_;
goto v_resetjp_3231_;
}
else
{
lean_inc(v_r_3230_);
lean_inc(v_l_3229_);
lean_inc(v_v_3228_);
lean_inc(v_k_3227_);
lean_inc(v_size_3226_);
lean_dec(v_t_3225_);
v___x_3232_ = lean_box(0);
v_isShared_3233_ = v_isSharedCheck_3245_;
goto v_resetjp_3231_;
}
v_resetjp_3231_:
{
uint8_t v___x_3234_; 
v___x_3234_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_3224_, v_k_3227_);
switch(v___x_3234_)
{
case 0:
{
lean_object* v_impl_3235_; lean_object* v___x_3236_; 
lean_del_object(v___x_3232_);
lean_dec(v_size_3226_);
v_impl_3235_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg(v_b_u2082_3223_, v_k_3224_, v_l_3229_);
v___x_3236_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_3227_, v_v_3228_, v_impl_3235_, v_r_3230_);
return v___x_3236_;
}
case 1:
{
lean_object* v___x_3237_; lean_object* v___x_3238_; lean_object* v_val_3239_; lean_object* v___x_3241_; 
lean_dec(v_k_3227_);
v___x_3237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3237_, 0, v_v_3228_);
v___x_3238_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0(v_b_u2082_3223_, v___x_3237_);
lean_dec_ref_known(v___x_3237_, 1);
v_val_3239_ = lean_ctor_get(v___x_3238_, 0);
lean_inc(v_val_3239_);
lean_dec(v___x_3238_);
if (v_isShared_3233_ == 0)
{
lean_ctor_set(v___x_3232_, 2, v_val_3239_);
lean_ctor_set(v___x_3232_, 1, v_k_3224_);
v___x_3241_ = v___x_3232_;
goto v_reusejp_3240_;
}
else
{
lean_object* v_reuseFailAlloc_3242_; 
v_reuseFailAlloc_3242_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3242_, 0, v_size_3226_);
lean_ctor_set(v_reuseFailAlloc_3242_, 1, v_k_3224_);
lean_ctor_set(v_reuseFailAlloc_3242_, 2, v_val_3239_);
lean_ctor_set(v_reuseFailAlloc_3242_, 3, v_l_3229_);
lean_ctor_set(v_reuseFailAlloc_3242_, 4, v_r_3230_);
v___x_3241_ = v_reuseFailAlloc_3242_;
goto v_reusejp_3240_;
}
v_reusejp_3240_:
{
return v___x_3241_;
}
}
default: 
{
lean_object* v_impl_3243_; lean_object* v___x_3244_; 
lean_del_object(v___x_3232_);
lean_dec(v_size_3226_);
v_impl_3243_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg(v_b_u2082_3223_, v_k_3224_, v_r_3230_);
v___x_3244_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_3227_, v_v_3228_, v_l_3229_, v_impl_3243_);
return v___x_3244_;
}
}
}
}
else
{
lean_object* v___x_3246_; lean_object* v___x_3247_; lean_object* v_val_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; 
v___x_3246_ = lean_box(0);
v___x_3247_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg___lam__0(v_b_u2082_3223_, v___x_3246_);
v_val_3248_ = lean_ctor_get(v___x_3247_, 0);
lean_inc(v_val_3248_);
lean_dec(v___x_3247_);
v___x_3249_ = lean_unsigned_to_nat(1u);
v___x_3250_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3250_, 0, v___x_3249_);
lean_ctor_set(v___x_3250_, 1, v_k_3224_);
lean_ctor_set(v___x_3250_, 2, v_val_3248_);
lean_ctor_set(v___x_3250_, 3, v_t_3225_);
lean_ctor_set(v___x_3250_, 4, v_t_3225_);
return v___x_3250_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_MessageLog_append_spec__1_spec__1(lean_object* v_init_3251_, lean_object* v_x_3252_){
_start:
{
if (lean_obj_tag(v_x_3252_) == 0)
{
lean_object* v_k_3253_; lean_object* v_v_3254_; lean_object* v_l_3255_; lean_object* v_r_3256_; lean_object* v___x_3257_; lean_object* v___x_3258_; 
v_k_3253_ = lean_ctor_get(v_x_3252_, 1);
lean_inc(v_k_3253_);
v_v_3254_ = lean_ctor_get(v_x_3252_, 2);
lean_inc(v_v_3254_);
v_l_3255_ = lean_ctor_get(v_x_3252_, 3);
lean_inc(v_l_3255_);
v_r_3256_ = lean_ctor_get(v_x_3252_, 4);
lean_inc(v_r_3256_);
lean_dec_ref_known(v_x_3252_, 5);
v___x_3257_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_MessageLog_append_spec__1_spec__1(v_init_3251_, v_l_3255_);
v___x_3258_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg(v_v_3254_, v_k_3253_, v___x_3257_);
v_init_3251_ = v___x_3258_;
v_x_3252_ = v_r_3256_;
goto _start;
}
else
{
return v_init_3251_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_append(lean_object* v_l_u2081_3260_, lean_object* v_l_u2082_3261_){
_start:
{
lean_object* v_reported_3262_; lean_object* v_unreported_3263_; lean_object* v_loggedKinds_3264_; lean_object* v_reported_3265_; lean_object* v_unreported_3266_; lean_object* v_loggedKinds_3267_; lean_object* v___x_3269_; uint8_t v_isShared_3270_; uint8_t v_isSharedCheck_3277_; 
v_reported_3262_ = lean_ctor_get(v_l_u2081_3260_, 0);
lean_inc_ref(v_reported_3262_);
v_unreported_3263_ = lean_ctor_get(v_l_u2081_3260_, 1);
lean_inc_ref(v_unreported_3263_);
v_loggedKinds_3264_ = lean_ctor_get(v_l_u2081_3260_, 2);
lean_inc(v_loggedKinds_3264_);
lean_dec_ref(v_l_u2081_3260_);
v_reported_3265_ = lean_ctor_get(v_l_u2082_3261_, 0);
v_unreported_3266_ = lean_ctor_get(v_l_u2082_3261_, 1);
v_loggedKinds_3267_ = lean_ctor_get(v_l_u2082_3261_, 2);
v_isSharedCheck_3277_ = !lean_is_exclusive(v_l_u2082_3261_);
if (v_isSharedCheck_3277_ == 0)
{
v___x_3269_ = v_l_u2082_3261_;
v_isShared_3270_ = v_isSharedCheck_3277_;
goto v_resetjp_3268_;
}
else
{
lean_inc(v_loggedKinds_3267_);
lean_inc(v_unreported_3266_);
lean_inc(v_reported_3265_);
lean_dec(v_l_u2082_3261_);
v___x_3269_ = lean_box(0);
v_isShared_3270_ = v_isSharedCheck_3277_;
goto v_resetjp_3268_;
}
v_resetjp_3268_:
{
lean_object* v___x_3271_; lean_object* v___x_3272_; lean_object* v___x_3273_; lean_object* v___x_3275_; 
v___x_3271_ = l_Lean_PersistentArray_append___redArg(v_reported_3262_, v_reported_3265_);
lean_dec_ref(v_reported_3265_);
v___x_3272_ = l_Lean_PersistentArray_append___redArg(v_unreported_3263_, v_unreported_3266_);
lean_dec_ref(v_unreported_3266_);
v___x_3273_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_MessageLog_append_spec__1_spec__1(v_loggedKinds_3264_, v_loggedKinds_3267_);
if (v_isShared_3270_ == 0)
{
lean_ctor_set(v___x_3269_, 2, v___x_3273_);
lean_ctor_set(v___x_3269_, 1, v___x_3272_);
lean_ctor_set(v___x_3269_, 0, v___x_3271_);
v___x_3275_ = v___x_3269_;
goto v_reusejp_3274_;
}
else
{
lean_object* v_reuseFailAlloc_3276_; 
v_reuseFailAlloc_3276_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3276_, 0, v___x_3271_);
lean_ctor_set(v_reuseFailAlloc_3276_, 1, v___x_3272_);
lean_ctor_set(v_reuseFailAlloc_3276_, 2, v___x_3273_);
v___x_3275_ = v_reuseFailAlloc_3276_;
goto v_reusejp_3274_;
}
v_reusejp_3274_:
{
return v___x_3275_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0(lean_object* v_b_u2082_3278_, lean_object* v_k_3279_, lean_object* v_t_3280_, lean_object* v_hl_3281_){
_start:
{
lean_object* v___x_3282_; 
v___x_3282_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_MessageLog_append_spec__0___redArg(v_b_u2082_3278_, v_k_3279_, v_t_3280_);
return v___x_3282_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_MessageLog_append_spec__1(lean_object* v_init_3283_, lean_object* v_t_3284_){
_start:
{
lean_object* v___x_3285_; 
v___x_3285_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_MessageLog_append_spec__1_spec__1(v_init_3283_, v_t_3284_);
return v___x_3285_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__1(lean_object* v_as_3288_, size_t v_i_3289_, size_t v_stop_3290_){
_start:
{
uint8_t v___x_3291_; 
v___x_3291_ = lean_usize_dec_eq(v_i_3289_, v_stop_3290_);
if (v___x_3291_ == 0)
{
lean_object* v___x_3292_; uint8_t v_severity_3293_; 
v___x_3292_ = lean_array_uget_borrowed(v_as_3288_, v_i_3289_);
v_severity_3293_ = lean_ctor_get_uint8(v___x_3292_, sizeof(void*)*5 + 1);
if (v_severity_3293_ == 2)
{
uint8_t v___x_3294_; 
v___x_3294_ = 1;
return v___x_3294_;
}
else
{
size_t v___x_3295_; size_t v___x_3296_; 
v___x_3295_ = ((size_t)1ULL);
v___x_3296_ = lean_usize_add(v_i_3289_, v___x_3295_);
v_i_3289_ = v___x_3296_;
goto _start;
}
}
else
{
uint8_t v___x_3298_; 
v___x_3298_ = 0;
return v___x_3298_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__1___boxed(lean_object* v_as_3299_, lean_object* v_i_3300_, lean_object* v_stop_3301_){
_start:
{
size_t v_i_boxed_3302_; size_t v_stop_boxed_3303_; uint8_t v_res_3304_; lean_object* v_r_3305_; 
v_i_boxed_3302_ = lean_unbox_usize(v_i_3300_);
lean_dec(v_i_3300_);
v_stop_boxed_3303_ = lean_unbox_usize(v_stop_3301_);
lean_dec(v_stop_3301_);
v_res_3304_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__1(v_as_3299_, v_i_boxed_3302_, v_stop_boxed_3303_);
lean_dec_ref(v_as_3299_);
v_r_3305_ = lean_box(v_res_3304_);
return v_r_3305_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0(lean_object* v_x_3306_){
_start:
{
if (lean_obj_tag(v_x_3306_) == 0)
{
lean_object* v_cs_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; uint8_t v___x_3310_; 
v_cs_3307_ = lean_ctor_get(v_x_3306_, 0);
v___x_3308_ = lean_unsigned_to_nat(0u);
v___x_3309_ = lean_array_get_size(v_cs_3307_);
v___x_3310_ = lean_nat_dec_lt(v___x_3308_, v___x_3309_);
if (v___x_3310_ == 0)
{
return v___x_3310_;
}
else
{
size_t v___x_3311_; size_t v___x_3312_; uint8_t v___x_3313_; 
v___x_3311_ = ((size_t)0ULL);
v___x_3312_ = lean_usize_of_nat(v___x_3309_);
v___x_3313_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0_spec__1(v_cs_3307_, v___x_3311_, v___x_3312_);
return v___x_3313_;
}
}
else
{
lean_object* v_vs_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; uint8_t v___x_3317_; 
v_vs_3314_ = lean_ctor_get(v_x_3306_, 0);
v___x_3315_ = lean_unsigned_to_nat(0u);
v___x_3316_ = lean_array_get_size(v_vs_3314_);
v___x_3317_ = lean_nat_dec_lt(v___x_3315_, v___x_3316_);
if (v___x_3317_ == 0)
{
return v___x_3317_;
}
else
{
size_t v___x_3318_; size_t v___x_3319_; uint8_t v___x_3320_; 
v___x_3318_ = ((size_t)0ULL);
v___x_3319_ = lean_usize_of_nat(v___x_3316_);
v___x_3320_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__1(v_vs_3314_, v___x_3318_, v___x_3319_);
return v___x_3320_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0_spec__1(lean_object* v_as_3321_, size_t v_i_3322_, size_t v_stop_3323_){
_start:
{
uint8_t v___x_3324_; 
v___x_3324_ = lean_usize_dec_eq(v_i_3322_, v_stop_3323_);
if (v___x_3324_ == 0)
{
lean_object* v___x_3325_; uint8_t v___x_3326_; 
v___x_3325_ = lean_array_uget_borrowed(v_as_3321_, v_i_3322_);
v___x_3326_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0(v___x_3325_);
if (v___x_3326_ == 0)
{
size_t v___x_3327_; size_t v___x_3328_; 
v___x_3327_ = ((size_t)1ULL);
v___x_3328_ = lean_usize_add(v_i_3322_, v___x_3327_);
v_i_3322_ = v___x_3328_;
goto _start;
}
else
{
return v___x_3326_;
}
}
else
{
uint8_t v___x_3330_; 
v___x_3330_ = 0;
return v___x_3330_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0_spec__1___boxed(lean_object* v_as_3331_, lean_object* v_i_3332_, lean_object* v_stop_3333_){
_start:
{
size_t v_i_boxed_3334_; size_t v_stop_boxed_3335_; uint8_t v_res_3336_; lean_object* v_r_3337_; 
v_i_boxed_3334_ = lean_unbox_usize(v_i_3332_);
lean_dec(v_i_3332_);
v_stop_boxed_3335_ = lean_unbox_usize(v_stop_3333_);
lean_dec(v_stop_3333_);
v_res_3336_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0_spec__1(v_as_3331_, v_i_boxed_3334_, v_stop_boxed_3335_);
lean_dec_ref(v_as_3331_);
v_r_3337_ = lean_box(v_res_3336_);
return v_r_3337_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0___boxed(lean_object* v_x_3338_){
_start:
{
uint8_t v_res_3339_; lean_object* v_r_3340_; 
v_res_3339_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0(v_x_3338_);
lean_dec_ref(v_x_3338_);
v_r_3340_ = lean_box(v_res_3339_);
return v_r_3340_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0(lean_object* v_t_3341_){
_start:
{
lean_object* v_root_3342_; lean_object* v_tail_3343_; uint8_t v___x_3344_; 
v_root_3342_ = lean_ctor_get(v_t_3341_, 0);
v_tail_3343_ = lean_ctor_get(v_t_3341_, 1);
v___x_3344_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__0(v_root_3342_);
if (v___x_3344_ == 0)
{
lean_object* v___x_3345_; lean_object* v___x_3346_; uint8_t v___x_3347_; 
v___x_3345_ = lean_unsigned_to_nat(0u);
v___x_3346_ = lean_array_get_size(v_tail_3343_);
v___x_3347_ = lean_nat_dec_lt(v___x_3345_, v___x_3346_);
if (v___x_3347_ == 0)
{
return v___x_3347_;
}
else
{
size_t v___x_3348_; size_t v___x_3349_; uint8_t v___x_3350_; 
v___x_3348_ = ((size_t)0ULL);
v___x_3349_ = lean_usize_of_nat(v___x_3346_);
v___x_3350_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0_spec__1(v_tail_3343_, v___x_3348_, v___x_3349_);
return v___x_3350_;
}
}
else
{
return v___x_3344_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0___boxed(lean_object* v_t_3351_){
_start:
{
uint8_t v_res_3352_; lean_object* v_r_3353_; 
v_res_3352_ = l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0(v_t_3351_);
lean_dec_ref(v_t_3351_);
v_r_3353_ = lean_box(v_res_3352_);
return v_r_3353_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__4(uint8_t v___x_3354_, lean_object* v_as_3355_, size_t v_i_3356_, size_t v_stop_3357_){
_start:
{
uint8_t v___x_3358_; 
v___x_3358_ = lean_usize_dec_eq(v_i_3356_, v_stop_3357_);
if (v___x_3358_ == 0)
{
lean_object* v___x_3359_; uint8_t v_severity_3360_; uint8_t v___x_3361_; 
v___x_3359_ = lean_array_uget_borrowed(v_as_3355_, v_i_3356_);
v_severity_3360_ = lean_ctor_get_uint8(v___x_3359_, sizeof(void*)*5 + 1);
v___x_3361_ = 1;
if (v_severity_3360_ == 2)
{
return v___x_3361_;
}
else
{
if (v___x_3354_ == 0)
{
size_t v___x_3362_; size_t v___x_3363_; 
v___x_3362_ = ((size_t)1ULL);
v___x_3363_ = lean_usize_add(v_i_3356_, v___x_3362_);
v_i_3356_ = v___x_3363_;
goto _start;
}
else
{
return v___x_3361_;
}
}
}
else
{
uint8_t v___x_3365_; 
v___x_3365_ = 0;
return v___x_3365_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__4___boxed(lean_object* v___x_3366_, lean_object* v_as_3367_, lean_object* v_i_3368_, lean_object* v_stop_3369_){
_start:
{
uint8_t v___x_1809__boxed_3370_; size_t v_i_boxed_3371_; size_t v_stop_boxed_3372_; uint8_t v_res_3373_; lean_object* v_r_3374_; 
v___x_1809__boxed_3370_ = lean_unbox(v___x_3366_);
v_i_boxed_3371_ = lean_unbox_usize(v_i_3368_);
lean_dec(v_i_3368_);
v_stop_boxed_3372_ = lean_unbox_usize(v_stop_3369_);
lean_dec(v_stop_3369_);
v_res_3373_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__4(v___x_1809__boxed_3370_, v_as_3367_, v_i_boxed_3371_, v_stop_boxed_3372_);
lean_dec_ref(v_as_3367_);
v_r_3374_ = lean_box(v_res_3373_);
return v_r_3374_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3(uint8_t v___x_3375_, lean_object* v_x_3376_){
_start:
{
if (lean_obj_tag(v_x_3376_) == 0)
{
lean_object* v_cs_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; uint8_t v___x_3380_; 
v_cs_3377_ = lean_ctor_get(v_x_3376_, 0);
v___x_3378_ = lean_unsigned_to_nat(0u);
v___x_3379_ = lean_array_get_size(v_cs_3377_);
v___x_3380_ = lean_nat_dec_lt(v___x_3378_, v___x_3379_);
if (v___x_3380_ == 0)
{
return v___x_3380_;
}
else
{
size_t v___x_3381_; size_t v___x_3382_; uint8_t v___x_3383_; 
v___x_3381_ = ((size_t)0ULL);
v___x_3382_ = lean_usize_of_nat(v___x_3379_);
v___x_3383_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3_spec__5(v___x_3375_, v_cs_3377_, v___x_3381_, v___x_3382_);
return v___x_3383_;
}
}
else
{
lean_object* v_vs_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; uint8_t v___x_3387_; 
v_vs_3384_ = lean_ctor_get(v_x_3376_, 0);
v___x_3385_ = lean_unsigned_to_nat(0u);
v___x_3386_ = lean_array_get_size(v_vs_3384_);
v___x_3387_ = lean_nat_dec_lt(v___x_3385_, v___x_3386_);
if (v___x_3387_ == 0)
{
return v___x_3387_;
}
else
{
size_t v___x_3388_; size_t v___x_3389_; uint8_t v___x_3390_; 
v___x_3388_ = ((size_t)0ULL);
v___x_3389_ = lean_usize_of_nat(v___x_3386_);
v___x_3390_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__4(v___x_3375_, v_vs_3384_, v___x_3388_, v___x_3389_);
return v___x_3390_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3_spec__5(uint8_t v___x_3391_, lean_object* v_as_3392_, size_t v_i_3393_, size_t v_stop_3394_){
_start:
{
uint8_t v___x_3395_; 
v___x_3395_ = lean_usize_dec_eq(v_i_3393_, v_stop_3394_);
if (v___x_3395_ == 0)
{
lean_object* v___x_3396_; uint8_t v___x_3397_; 
v___x_3396_ = lean_array_uget_borrowed(v_as_3392_, v_i_3393_);
v___x_3397_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3(v___x_3391_, v___x_3396_);
if (v___x_3397_ == 0)
{
size_t v___x_3398_; size_t v___x_3399_; 
v___x_3398_ = ((size_t)1ULL);
v___x_3399_ = lean_usize_add(v_i_3393_, v___x_3398_);
v_i_3393_ = v___x_3399_;
goto _start;
}
else
{
return v___x_3397_;
}
}
else
{
uint8_t v___x_3401_; 
v___x_3401_ = 0;
return v___x_3401_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3_spec__5___boxed(lean_object* v___x_3402_, lean_object* v_as_3403_, lean_object* v_i_3404_, lean_object* v_stop_3405_){
_start:
{
uint8_t v___x_1826__boxed_3406_; size_t v_i_boxed_3407_; size_t v_stop_boxed_3408_; uint8_t v_res_3409_; lean_object* v_r_3410_; 
v___x_1826__boxed_3406_ = lean_unbox(v___x_3402_);
v_i_boxed_3407_ = lean_unbox_usize(v_i_3404_);
lean_dec(v_i_3404_);
v_stop_boxed_3408_ = lean_unbox_usize(v_stop_3405_);
lean_dec(v_stop_3405_);
v_res_3409_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3_spec__5(v___x_1826__boxed_3406_, v_as_3403_, v_i_boxed_3407_, v_stop_boxed_3408_);
lean_dec_ref(v_as_3403_);
v_r_3410_ = lean_box(v_res_3409_);
return v_r_3410_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3___boxed(lean_object* v___x_3411_, lean_object* v_x_3412_){
_start:
{
uint8_t v___x_1834__boxed_3413_; uint8_t v_res_3414_; lean_object* v_r_3415_; 
v___x_1834__boxed_3413_ = lean_unbox(v___x_3411_);
v_res_3414_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3(v___x_1834__boxed_3413_, v_x_3412_);
lean_dec_ref(v_x_3412_);
v_r_3415_ = lean_box(v_res_3414_);
return v_r_3415_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1(uint8_t v___x_3416_, lean_object* v_t_3417_){
_start:
{
lean_object* v_root_3418_; lean_object* v_tail_3419_; uint8_t v___x_3420_; 
v_root_3418_ = lean_ctor_get(v_t_3417_, 0);
v_tail_3419_ = lean_ctor_get(v_t_3417_, 1);
v___x_3420_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__3(v___x_3416_, v_root_3418_);
if (v___x_3420_ == 0)
{
lean_object* v___x_3421_; lean_object* v___x_3422_; uint8_t v___x_3423_; 
v___x_3421_ = lean_unsigned_to_nat(0u);
v___x_3422_ = lean_array_get_size(v_tail_3419_);
v___x_3423_ = lean_nat_dec_lt(v___x_3421_, v___x_3422_);
if (v___x_3423_ == 0)
{
return v___x_3423_;
}
else
{
size_t v___x_3424_; size_t v___x_3425_; uint8_t v___x_3426_; 
v___x_3424_ = ((size_t)0ULL);
v___x_3425_ = lean_usize_of_nat(v___x_3422_);
v___x_3426_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1_spec__4(v___x_3416_, v_tail_3419_, v___x_3424_, v___x_3425_);
return v___x_3426_;
}
}
else
{
return v___x_3420_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1___boxed(lean_object* v___x_3427_, lean_object* v_t_3428_){
_start:
{
uint8_t v___x_1877__boxed_3429_; uint8_t v_res_3430_; lean_object* v_r_3431_; 
v___x_1877__boxed_3429_ = lean_unbox(v___x_3427_);
v_res_3430_ = l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1(v___x_1877__boxed_3429_, v_t_3428_);
lean_dec_ref(v_t_3428_);
v_r_3431_ = lean_box(v_res_3430_);
return v_r_3431_;
}
}
LEAN_EXPORT uint8_t l_Lean_MessageLog_hasErrors(lean_object* v_log_3432_){
_start:
{
lean_object* v_reported_3433_; lean_object* v_unreported_3434_; uint8_t v___x_3435_; 
v_reported_3433_ = lean_ctor_get(v_log_3432_, 0);
v_unreported_3434_ = lean_ctor_get(v_log_3432_, 1);
v___x_3435_ = l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__0(v_reported_3433_);
if (v___x_3435_ == 0)
{
uint8_t v___x_3436_; 
v___x_3436_ = l_Lean_PersistentArray_anyM___at___00Lean_MessageLog_hasErrors_spec__1(v___x_3435_, v_unreported_3434_);
return v___x_3436_;
}
else
{
return v___x_3435_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_hasErrors___boxed(lean_object* v_log_3437_){
_start:
{
uint8_t v_res_3438_; lean_object* v_r_3439_; 
v_res_3438_ = l_Lean_MessageLog_hasErrors(v_log_3437_);
lean_dec_ref(v_log_3437_);
v_r_3439_ = lean_box(v_res_3438_);
return v_r_3439_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_markAllReported(lean_object* v_log_3440_){
_start:
{
lean_object* v_reported_3441_; lean_object* v_unreported_3442_; lean_object* v_loggedKinds_3443_; lean_object* v___x_3445_; uint8_t v_isShared_3446_; uint8_t v_isSharedCheck_3454_; 
v_reported_3441_ = lean_ctor_get(v_log_3440_, 0);
v_unreported_3442_ = lean_ctor_get(v_log_3440_, 1);
v_loggedKinds_3443_ = lean_ctor_get(v_log_3440_, 2);
v_isSharedCheck_3454_ = !lean_is_exclusive(v_log_3440_);
if (v_isSharedCheck_3454_ == 0)
{
v___x_3445_ = v_log_3440_;
v_isShared_3446_ = v_isSharedCheck_3454_;
goto v_resetjp_3444_;
}
else
{
lean_inc(v_loggedKinds_3443_);
lean_inc(v_unreported_3442_);
lean_inc(v_reported_3441_);
lean_dec(v_log_3440_);
v___x_3445_ = lean_box(0);
v_isShared_3446_ = v_isSharedCheck_3454_;
goto v_resetjp_3444_;
}
v_resetjp_3444_:
{
lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3452_; 
v___x_3447_ = l_Lean_PersistentArray_append___redArg(v_reported_3441_, v_unreported_3442_);
lean_dec_ref(v_unreported_3442_);
v___x_3448_ = lean_unsigned_to_nat(32u);
v___x_3449_ = lean_mk_empty_array_with_capacity(v___x_3448_);
lean_dec_ref(v___x_3449_);
v___x_3450_ = lean_obj_once(&l_Lean_instInhabitedMessageLog_default___closed__1, &l_Lean_instInhabitedMessageLog_default___closed__1_once, _init_l_Lean_instInhabitedMessageLog_default___closed__1);
if (v_isShared_3446_ == 0)
{
lean_ctor_set(v___x_3445_, 1, v___x_3450_);
lean_ctor_set(v___x_3445_, 0, v___x_3447_);
v___x_3452_ = v___x_3445_;
goto v_reusejp_3451_;
}
else
{
lean_object* v_reuseFailAlloc_3453_; 
v_reuseFailAlloc_3453_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3453_, 0, v___x_3447_);
lean_ctor_set(v_reuseFailAlloc_3453_, 1, v___x_3450_);
lean_ctor_set(v_reuseFailAlloc_3453_, 2, v_loggedKinds_3443_);
v___x_3452_ = v_reuseFailAlloc_3453_;
goto v_reusejp_3451_;
}
v_reusejp_3451_:
{
return v___x_3452_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__1(size_t v_sz_3455_, size_t v_i_3456_, lean_object* v_bs_3457_){
_start:
{
uint8_t v___x_3458_; 
v___x_3458_ = lean_usize_dec_lt(v_i_3456_, v_sz_3455_);
if (v___x_3458_ == 0)
{
return v_bs_3457_;
}
else
{
lean_object* v_v_3459_; lean_object* v_fileName_3460_; lean_object* v_pos_3461_; lean_object* v_endPos_3462_; uint8_t v_keepFullRange_3463_; uint8_t v_severity_3464_; uint8_t v_isSilent_3465_; lean_object* v_caption_3466_; lean_object* v_data_3467_; lean_object* v___x_3468_; lean_object* v_bs_x27_3469_; lean_object* v___y_3471_; 
v_v_3459_ = lean_array_uget(v_bs_3457_, v_i_3456_);
v_fileName_3460_ = lean_ctor_get(v_v_3459_, 0);
v_pos_3461_ = lean_ctor_get(v_v_3459_, 1);
v_endPos_3462_ = lean_ctor_get(v_v_3459_, 2);
v_keepFullRange_3463_ = lean_ctor_get_uint8(v_v_3459_, sizeof(void*)*5);
v_severity_3464_ = lean_ctor_get_uint8(v_v_3459_, sizeof(void*)*5 + 1);
v_isSilent_3465_ = lean_ctor_get_uint8(v_v_3459_, sizeof(void*)*5 + 2);
v_caption_3466_ = lean_ctor_get(v_v_3459_, 3);
v_data_3467_ = lean_ctor_get(v_v_3459_, 4);
v___x_3468_ = lean_unsigned_to_nat(0u);
v_bs_x27_3469_ = lean_array_uset(v_bs_3457_, v_i_3456_, v___x_3468_);
if (v_severity_3464_ == 2)
{
lean_object* v___x_3477_; uint8_t v_isShared_3478_; uint8_t v_isSharedCheck_3483_; 
lean_inc(v_data_3467_);
lean_inc_ref(v_caption_3466_);
lean_inc(v_endPos_3462_);
lean_inc_ref(v_pos_3461_);
lean_inc_ref(v_fileName_3460_);
v_isSharedCheck_3483_ = !lean_is_exclusive(v_v_3459_);
if (v_isSharedCheck_3483_ == 0)
{
lean_object* v_unused_3484_; lean_object* v_unused_3485_; lean_object* v_unused_3486_; lean_object* v_unused_3487_; lean_object* v_unused_3488_; 
v_unused_3484_ = lean_ctor_get(v_v_3459_, 4);
lean_dec(v_unused_3484_);
v_unused_3485_ = lean_ctor_get(v_v_3459_, 3);
lean_dec(v_unused_3485_);
v_unused_3486_ = lean_ctor_get(v_v_3459_, 2);
lean_dec(v_unused_3486_);
v_unused_3487_ = lean_ctor_get(v_v_3459_, 1);
lean_dec(v_unused_3487_);
v_unused_3488_ = lean_ctor_get(v_v_3459_, 0);
lean_dec(v_unused_3488_);
v___x_3477_ = v_v_3459_;
v_isShared_3478_ = v_isSharedCheck_3483_;
goto v_resetjp_3476_;
}
else
{
lean_dec(v_v_3459_);
v___x_3477_ = lean_box(0);
v_isShared_3478_ = v_isSharedCheck_3483_;
goto v_resetjp_3476_;
}
v_resetjp_3476_:
{
uint8_t v___x_3479_; lean_object* v___x_3481_; 
v___x_3479_ = 1;
if (v_isShared_3478_ == 0)
{
v___x_3481_ = v___x_3477_;
goto v_reusejp_3480_;
}
else
{
lean_object* v_reuseFailAlloc_3482_; 
v_reuseFailAlloc_3482_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v_reuseFailAlloc_3482_, 0, v_fileName_3460_);
lean_ctor_set(v_reuseFailAlloc_3482_, 1, v_pos_3461_);
lean_ctor_set(v_reuseFailAlloc_3482_, 2, v_endPos_3462_);
lean_ctor_set(v_reuseFailAlloc_3482_, 3, v_caption_3466_);
lean_ctor_set(v_reuseFailAlloc_3482_, 4, v_data_3467_);
lean_ctor_set_uint8(v_reuseFailAlloc_3482_, sizeof(void*)*5, v_keepFullRange_3463_);
lean_ctor_set_uint8(v_reuseFailAlloc_3482_, sizeof(void*)*5 + 2, v_isSilent_3465_);
v___x_3481_ = v_reuseFailAlloc_3482_;
goto v_reusejp_3480_;
}
v_reusejp_3480_:
{
lean_ctor_set_uint8(v___x_3481_, sizeof(void*)*5 + 1, v___x_3479_);
v___y_3471_ = v___x_3481_;
goto v___jp_3470_;
}
}
}
else
{
v___y_3471_ = v_v_3459_;
goto v___jp_3470_;
}
v___jp_3470_:
{
size_t v___x_3472_; size_t v___x_3473_; lean_object* v___x_3474_; 
v___x_3472_ = ((size_t)1ULL);
v___x_3473_ = lean_usize_add(v_i_3456_, v___x_3472_);
v___x_3474_ = lean_array_uset(v_bs_x27_3469_, v_i_3456_, v___y_3471_);
v_i_3456_ = v___x_3473_;
v_bs_3457_ = v___x_3474_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__1___boxed(lean_object* v_sz_3489_, lean_object* v_i_3490_, lean_object* v_bs_3491_){
_start:
{
size_t v_sz_boxed_3492_; size_t v_i_boxed_3493_; lean_object* v_res_3494_; 
v_sz_boxed_3492_ = lean_unbox_usize(v_sz_3489_);
lean_dec(v_sz_3489_);
v_i_boxed_3493_ = lean_unbox_usize(v_i_3490_);
lean_dec(v_i_3490_);
v_res_3494_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__1(v_sz_boxed_3492_, v_i_boxed_3493_, v_bs_3491_);
return v_res_3494_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__0_spec__1(size_t v_sz_3495_, size_t v_i_3496_, lean_object* v_bs_3497_){
_start:
{
uint8_t v___x_3498_; 
v___x_3498_ = lean_usize_dec_lt(v_i_3496_, v_sz_3495_);
if (v___x_3498_ == 0)
{
return v_bs_3497_;
}
else
{
lean_object* v_v_3499_; lean_object* v___x_3500_; lean_object* v_bs_x27_3501_; lean_object* v___x_3502_; size_t v___x_3503_; size_t v___x_3504_; lean_object* v___x_3505_; 
v_v_3499_ = lean_array_uget(v_bs_3497_, v_i_3496_);
v___x_3500_ = lean_unsigned_to_nat(0u);
v_bs_x27_3501_ = lean_array_uset(v_bs_3497_, v_i_3496_, v___x_3500_);
v___x_3502_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__0(v_v_3499_);
v___x_3503_ = ((size_t)1ULL);
v___x_3504_ = lean_usize_add(v_i_3496_, v___x_3503_);
v___x_3505_ = lean_array_uset(v_bs_x27_3501_, v_i_3496_, v___x_3502_);
v_i_3496_ = v___x_3504_;
v_bs_3497_ = v___x_3505_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__0(lean_object* v_x_3507_){
_start:
{
if (lean_obj_tag(v_x_3507_) == 0)
{
lean_object* v_cs_3508_; lean_object* v___x_3510_; uint8_t v_isShared_3511_; uint8_t v_isSharedCheck_3518_; 
v_cs_3508_ = lean_ctor_get(v_x_3507_, 0);
v_isSharedCheck_3518_ = !lean_is_exclusive(v_x_3507_);
if (v_isSharedCheck_3518_ == 0)
{
v___x_3510_ = v_x_3507_;
v_isShared_3511_ = v_isSharedCheck_3518_;
goto v_resetjp_3509_;
}
else
{
lean_inc(v_cs_3508_);
lean_dec(v_x_3507_);
v___x_3510_ = lean_box(0);
v_isShared_3511_ = v_isSharedCheck_3518_;
goto v_resetjp_3509_;
}
v_resetjp_3509_:
{
size_t v_sz_3512_; size_t v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3516_; 
v_sz_3512_ = lean_array_size(v_cs_3508_);
v___x_3513_ = ((size_t)0ULL);
v___x_3514_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__0_spec__1(v_sz_3512_, v___x_3513_, v_cs_3508_);
if (v_isShared_3511_ == 0)
{
lean_ctor_set(v___x_3510_, 0, v___x_3514_);
v___x_3516_ = v___x_3510_;
goto v_reusejp_3515_;
}
else
{
lean_object* v_reuseFailAlloc_3517_; 
v_reuseFailAlloc_3517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3517_, 0, v___x_3514_);
v___x_3516_ = v_reuseFailAlloc_3517_;
goto v_reusejp_3515_;
}
v_reusejp_3515_:
{
return v___x_3516_;
}
}
}
else
{
lean_object* v_vs_3519_; lean_object* v___x_3521_; uint8_t v_isShared_3522_; uint8_t v_isSharedCheck_3529_; 
v_vs_3519_ = lean_ctor_get(v_x_3507_, 0);
v_isSharedCheck_3529_ = !lean_is_exclusive(v_x_3507_);
if (v_isSharedCheck_3529_ == 0)
{
v___x_3521_ = v_x_3507_;
v_isShared_3522_ = v_isSharedCheck_3529_;
goto v_resetjp_3520_;
}
else
{
lean_inc(v_vs_3519_);
lean_dec(v_x_3507_);
v___x_3521_ = lean_box(0);
v_isShared_3522_ = v_isSharedCheck_3529_;
goto v_resetjp_3520_;
}
v_resetjp_3520_:
{
size_t v_sz_3523_; size_t v___x_3524_; lean_object* v___x_3525_; lean_object* v___x_3527_; 
v_sz_3523_ = lean_array_size(v_vs_3519_);
v___x_3524_ = ((size_t)0ULL);
v___x_3525_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__1(v_sz_3523_, v___x_3524_, v_vs_3519_);
if (v_isShared_3522_ == 0)
{
lean_ctor_set(v___x_3521_, 0, v___x_3525_);
v___x_3527_ = v___x_3521_;
goto v_reusejp_3526_;
}
else
{
lean_object* v_reuseFailAlloc_3528_; 
v_reuseFailAlloc_3528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3528_, 0, v___x_3525_);
v___x_3527_ = v_reuseFailAlloc_3528_;
goto v_reusejp_3526_;
}
v_reusejp_3526_:
{
return v___x_3527_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__0_spec__1___boxed(lean_object* v_sz_3530_, lean_object* v_i_3531_, lean_object* v_bs_3532_){
_start:
{
size_t v_sz_boxed_3533_; size_t v_i_boxed_3534_; lean_object* v_res_3535_; 
v_sz_boxed_3533_ = lean_unbox_usize(v_sz_3530_);
lean_dec(v_sz_3530_);
v_i_boxed_3534_ = lean_unbox_usize(v_i_3531_);
lean_dec(v_i_3531_);
v_res_3535_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__0_spec__1(v_sz_boxed_3533_, v_i_boxed_3534_, v_bs_3532_);
return v_res_3535_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0(lean_object* v_t_3536_){
_start:
{
lean_object* v_root_3537_; lean_object* v_tail_3538_; lean_object* v_size_3539_; size_t v_shift_3540_; lean_object* v_tailOff_3541_; lean_object* v___x_3543_; uint8_t v_isShared_3544_; uint8_t v_isSharedCheck_3552_; 
v_root_3537_ = lean_ctor_get(v_t_3536_, 0);
v_tail_3538_ = lean_ctor_get(v_t_3536_, 1);
v_size_3539_ = lean_ctor_get(v_t_3536_, 2);
v_shift_3540_ = lean_ctor_get_usize(v_t_3536_, 4);
v_tailOff_3541_ = lean_ctor_get(v_t_3536_, 3);
v_isSharedCheck_3552_ = !lean_is_exclusive(v_t_3536_);
if (v_isSharedCheck_3552_ == 0)
{
v___x_3543_ = v_t_3536_;
v_isShared_3544_ = v_isSharedCheck_3552_;
goto v_resetjp_3542_;
}
else
{
lean_inc(v_tailOff_3541_);
lean_inc(v_size_3539_);
lean_inc(v_tail_3538_);
lean_inc(v_root_3537_);
lean_dec(v_t_3536_);
v___x_3543_ = lean_box(0);
v_isShared_3544_ = v_isSharedCheck_3552_;
goto v_resetjp_3542_;
}
v_resetjp_3542_:
{
lean_object* v___x_3545_; size_t v_sz_3546_; size_t v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3550_; 
v___x_3545_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__0(v_root_3537_);
v_sz_3546_ = lean_array_size(v_tail_3538_);
v___x_3547_ = ((size_t)0ULL);
v___x_3548_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0_spec__1(v_sz_3546_, v___x_3547_, v_tail_3538_);
if (v_isShared_3544_ == 0)
{
lean_ctor_set(v___x_3543_, 1, v___x_3548_);
lean_ctor_set(v___x_3543_, 0, v___x_3545_);
v___x_3550_ = v___x_3543_;
goto v_reusejp_3549_;
}
else
{
lean_object* v_reuseFailAlloc_3551_; 
v_reuseFailAlloc_3551_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_3551_, 0, v___x_3545_);
lean_ctor_set(v_reuseFailAlloc_3551_, 1, v___x_3548_);
lean_ctor_set(v_reuseFailAlloc_3551_, 2, v_size_3539_);
lean_ctor_set(v_reuseFailAlloc_3551_, 3, v_tailOff_3541_);
lean_ctor_set_usize(v_reuseFailAlloc_3551_, 4, v_shift_3540_);
v___x_3550_ = v_reuseFailAlloc_3551_;
goto v_reusejp_3549_;
}
v_reusejp_3549_:
{
return v___x_3550_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_errorsToWarnings(lean_object* v_log_3553_){
_start:
{
lean_object* v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v_unreported_3557_; lean_object* v___x_3559_; uint8_t v_isShared_3560_; uint8_t v_isSharedCheck_3566_; 
v___x_3554_ = lean_unsigned_to_nat(32u);
v___x_3555_ = lean_mk_empty_array_with_capacity(v___x_3554_);
lean_dec_ref(v___x_3555_);
v___x_3556_ = lean_obj_once(&l_Lean_instInhabitedMessageLog_default___closed__1, &l_Lean_instInhabitedMessageLog_default___closed__1_once, _init_l_Lean_instInhabitedMessageLog_default___closed__1);
v_unreported_3557_ = lean_ctor_get(v_log_3553_, 1);
v_isSharedCheck_3566_ = !lean_is_exclusive(v_log_3553_);
if (v_isSharedCheck_3566_ == 0)
{
lean_object* v_unused_3567_; lean_object* v_unused_3568_; 
v_unused_3567_ = lean_ctor_get(v_log_3553_, 2);
lean_dec(v_unused_3567_);
v_unused_3568_ = lean_ctor_get(v_log_3553_, 0);
lean_dec(v_unused_3568_);
v___x_3559_ = v_log_3553_;
v_isShared_3560_ = v_isSharedCheck_3566_;
goto v_resetjp_3558_;
}
else
{
lean_inc(v_unreported_3557_);
lean_dec(v_log_3553_);
v___x_3559_ = lean_box(0);
v_isShared_3560_ = v_isSharedCheck_3566_;
goto v_resetjp_3558_;
}
v_resetjp_3558_:
{
lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3564_; 
v___x_3561_ = l_Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToWarnings_spec__0(v_unreported_3557_);
v___x_3562_ = l_Lean_NameSet_empty;
if (v_isShared_3560_ == 0)
{
lean_ctor_set(v___x_3559_, 2, v___x_3562_);
lean_ctor_set(v___x_3559_, 1, v___x_3561_);
lean_ctor_set(v___x_3559_, 0, v___x_3556_);
v___x_3564_ = v___x_3559_;
goto v_reusejp_3563_;
}
else
{
lean_object* v_reuseFailAlloc_3565_; 
v_reuseFailAlloc_3565_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3565_, 0, v___x_3556_);
lean_ctor_set(v_reuseFailAlloc_3565_, 1, v___x_3561_);
lean_ctor_set(v_reuseFailAlloc_3565_, 2, v___x_3562_);
v___x_3564_ = v_reuseFailAlloc_3565_;
goto v_reusejp_3563_;
}
v_reusejp_3563_:
{
return v___x_3564_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__1(size_t v_sz_3569_, size_t v_i_3570_, lean_object* v_bs_3571_){
_start:
{
uint8_t v___x_3572_; 
v___x_3572_ = lean_usize_dec_lt(v_i_3570_, v_sz_3569_);
if (v___x_3572_ == 0)
{
return v_bs_3571_;
}
else
{
lean_object* v_v_3573_; lean_object* v_fileName_3574_; lean_object* v_pos_3575_; lean_object* v_endPos_3576_; uint8_t v_keepFullRange_3577_; uint8_t v_severity_3578_; uint8_t v_isSilent_3579_; lean_object* v_caption_3580_; lean_object* v_data_3581_; lean_object* v___x_3582_; lean_object* v_bs_x27_3583_; lean_object* v___y_3585_; 
v_v_3573_ = lean_array_uget(v_bs_3571_, v_i_3570_);
v_fileName_3574_ = lean_ctor_get(v_v_3573_, 0);
v_pos_3575_ = lean_ctor_get(v_v_3573_, 1);
v_endPos_3576_ = lean_ctor_get(v_v_3573_, 2);
v_keepFullRange_3577_ = lean_ctor_get_uint8(v_v_3573_, sizeof(void*)*5);
v_severity_3578_ = lean_ctor_get_uint8(v_v_3573_, sizeof(void*)*5 + 1);
v_isSilent_3579_ = lean_ctor_get_uint8(v_v_3573_, sizeof(void*)*5 + 2);
v_caption_3580_ = lean_ctor_get(v_v_3573_, 3);
v_data_3581_ = lean_ctor_get(v_v_3573_, 4);
v___x_3582_ = lean_unsigned_to_nat(0u);
v_bs_x27_3583_ = lean_array_uset(v_bs_3571_, v_i_3570_, v___x_3582_);
if (v_severity_3578_ == 2)
{
lean_object* v___x_3591_; uint8_t v_isShared_3592_; uint8_t v_isSharedCheck_3597_; 
lean_inc(v_data_3581_);
lean_inc_ref(v_caption_3580_);
lean_inc(v_endPos_3576_);
lean_inc_ref(v_pos_3575_);
lean_inc_ref(v_fileName_3574_);
v_isSharedCheck_3597_ = !lean_is_exclusive(v_v_3573_);
if (v_isSharedCheck_3597_ == 0)
{
lean_object* v_unused_3598_; lean_object* v_unused_3599_; lean_object* v_unused_3600_; lean_object* v_unused_3601_; lean_object* v_unused_3602_; 
v_unused_3598_ = lean_ctor_get(v_v_3573_, 4);
lean_dec(v_unused_3598_);
v_unused_3599_ = lean_ctor_get(v_v_3573_, 3);
lean_dec(v_unused_3599_);
v_unused_3600_ = lean_ctor_get(v_v_3573_, 2);
lean_dec(v_unused_3600_);
v_unused_3601_ = lean_ctor_get(v_v_3573_, 1);
lean_dec(v_unused_3601_);
v_unused_3602_ = lean_ctor_get(v_v_3573_, 0);
lean_dec(v_unused_3602_);
v___x_3591_ = v_v_3573_;
v_isShared_3592_ = v_isSharedCheck_3597_;
goto v_resetjp_3590_;
}
else
{
lean_dec(v_v_3573_);
v___x_3591_ = lean_box(0);
v_isShared_3592_ = v_isSharedCheck_3597_;
goto v_resetjp_3590_;
}
v_resetjp_3590_:
{
uint8_t v___x_3593_; lean_object* v___x_3595_; 
v___x_3593_ = 0;
if (v_isShared_3592_ == 0)
{
v___x_3595_ = v___x_3591_;
goto v_reusejp_3594_;
}
else
{
lean_object* v_reuseFailAlloc_3596_; 
v_reuseFailAlloc_3596_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v_reuseFailAlloc_3596_, 0, v_fileName_3574_);
lean_ctor_set(v_reuseFailAlloc_3596_, 1, v_pos_3575_);
lean_ctor_set(v_reuseFailAlloc_3596_, 2, v_endPos_3576_);
lean_ctor_set(v_reuseFailAlloc_3596_, 3, v_caption_3580_);
lean_ctor_set(v_reuseFailAlloc_3596_, 4, v_data_3581_);
lean_ctor_set_uint8(v_reuseFailAlloc_3596_, sizeof(void*)*5, v_keepFullRange_3577_);
lean_ctor_set_uint8(v_reuseFailAlloc_3596_, sizeof(void*)*5 + 2, v_isSilent_3579_);
v___x_3595_ = v_reuseFailAlloc_3596_;
goto v_reusejp_3594_;
}
v_reusejp_3594_:
{
lean_ctor_set_uint8(v___x_3595_, sizeof(void*)*5 + 1, v___x_3593_);
v___y_3585_ = v___x_3595_;
goto v___jp_3584_;
}
}
}
else
{
v___y_3585_ = v_v_3573_;
goto v___jp_3584_;
}
v___jp_3584_:
{
size_t v___x_3586_; size_t v___x_3587_; lean_object* v___x_3588_; 
v___x_3586_ = ((size_t)1ULL);
v___x_3587_ = lean_usize_add(v_i_3570_, v___x_3586_);
v___x_3588_ = lean_array_uset(v_bs_x27_3583_, v_i_3570_, v___y_3585_);
v_i_3570_ = v___x_3587_;
v_bs_3571_ = v___x_3588_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__1___boxed(lean_object* v_sz_3603_, lean_object* v_i_3604_, lean_object* v_bs_3605_){
_start:
{
size_t v_sz_boxed_3606_; size_t v_i_boxed_3607_; lean_object* v_res_3608_; 
v_sz_boxed_3606_ = lean_unbox_usize(v_sz_3603_);
lean_dec(v_sz_3603_);
v_i_boxed_3607_ = lean_unbox_usize(v_i_3604_);
lean_dec(v_i_3604_);
v_res_3608_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__1(v_sz_boxed_3606_, v_i_boxed_3607_, v_bs_3605_);
return v_res_3608_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__0_spec__1(size_t v_sz_3609_, size_t v_i_3610_, lean_object* v_bs_3611_){
_start:
{
uint8_t v___x_3612_; 
v___x_3612_ = lean_usize_dec_lt(v_i_3610_, v_sz_3609_);
if (v___x_3612_ == 0)
{
return v_bs_3611_;
}
else
{
lean_object* v_v_3613_; lean_object* v___x_3614_; lean_object* v_bs_x27_3615_; lean_object* v___x_3616_; size_t v___x_3617_; size_t v___x_3618_; lean_object* v___x_3619_; 
v_v_3613_ = lean_array_uget(v_bs_3611_, v_i_3610_);
v___x_3614_ = lean_unsigned_to_nat(0u);
v_bs_x27_3615_ = lean_array_uset(v_bs_3611_, v_i_3610_, v___x_3614_);
v___x_3616_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__0(v_v_3613_);
v___x_3617_ = ((size_t)1ULL);
v___x_3618_ = lean_usize_add(v_i_3610_, v___x_3617_);
v___x_3619_ = lean_array_uset(v_bs_x27_3615_, v_i_3610_, v___x_3616_);
v_i_3610_ = v___x_3618_;
v_bs_3611_ = v___x_3619_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__0(lean_object* v_x_3621_){
_start:
{
if (lean_obj_tag(v_x_3621_) == 0)
{
lean_object* v_cs_3622_; lean_object* v___x_3624_; uint8_t v_isShared_3625_; uint8_t v_isSharedCheck_3632_; 
v_cs_3622_ = lean_ctor_get(v_x_3621_, 0);
v_isSharedCheck_3632_ = !lean_is_exclusive(v_x_3621_);
if (v_isSharedCheck_3632_ == 0)
{
v___x_3624_ = v_x_3621_;
v_isShared_3625_ = v_isSharedCheck_3632_;
goto v_resetjp_3623_;
}
else
{
lean_inc(v_cs_3622_);
lean_dec(v_x_3621_);
v___x_3624_ = lean_box(0);
v_isShared_3625_ = v_isSharedCheck_3632_;
goto v_resetjp_3623_;
}
v_resetjp_3623_:
{
size_t v_sz_3626_; size_t v___x_3627_; lean_object* v___x_3628_; lean_object* v___x_3630_; 
v_sz_3626_ = lean_array_size(v_cs_3622_);
v___x_3627_ = ((size_t)0ULL);
v___x_3628_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__0_spec__1(v_sz_3626_, v___x_3627_, v_cs_3622_);
if (v_isShared_3625_ == 0)
{
lean_ctor_set(v___x_3624_, 0, v___x_3628_);
v___x_3630_ = v___x_3624_;
goto v_reusejp_3629_;
}
else
{
lean_object* v_reuseFailAlloc_3631_; 
v_reuseFailAlloc_3631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3631_, 0, v___x_3628_);
v___x_3630_ = v_reuseFailAlloc_3631_;
goto v_reusejp_3629_;
}
v_reusejp_3629_:
{
return v___x_3630_;
}
}
}
else
{
lean_object* v_vs_3633_; lean_object* v___x_3635_; uint8_t v_isShared_3636_; uint8_t v_isSharedCheck_3643_; 
v_vs_3633_ = lean_ctor_get(v_x_3621_, 0);
v_isSharedCheck_3643_ = !lean_is_exclusive(v_x_3621_);
if (v_isSharedCheck_3643_ == 0)
{
v___x_3635_ = v_x_3621_;
v_isShared_3636_ = v_isSharedCheck_3643_;
goto v_resetjp_3634_;
}
else
{
lean_inc(v_vs_3633_);
lean_dec(v_x_3621_);
v___x_3635_ = lean_box(0);
v_isShared_3636_ = v_isSharedCheck_3643_;
goto v_resetjp_3634_;
}
v_resetjp_3634_:
{
size_t v_sz_3637_; size_t v___x_3638_; lean_object* v___x_3639_; lean_object* v___x_3641_; 
v_sz_3637_ = lean_array_size(v_vs_3633_);
v___x_3638_ = ((size_t)0ULL);
v___x_3639_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__1(v_sz_3637_, v___x_3638_, v_vs_3633_);
if (v_isShared_3636_ == 0)
{
lean_ctor_set(v___x_3635_, 0, v___x_3639_);
v___x_3641_ = v___x_3635_;
goto v_reusejp_3640_;
}
else
{
lean_object* v_reuseFailAlloc_3642_; 
v_reuseFailAlloc_3642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3642_, 0, v___x_3639_);
v___x_3641_ = v_reuseFailAlloc_3642_;
goto v_reusejp_3640_;
}
v_reusejp_3640_:
{
return v___x_3641_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__0_spec__1___boxed(lean_object* v_sz_3644_, lean_object* v_i_3645_, lean_object* v_bs_3646_){
_start:
{
size_t v_sz_boxed_3647_; size_t v_i_boxed_3648_; lean_object* v_res_3649_; 
v_sz_boxed_3647_ = lean_unbox_usize(v_sz_3644_);
lean_dec(v_sz_3644_);
v_i_boxed_3648_ = lean_unbox_usize(v_i_3645_);
lean_dec(v_i_3645_);
v_res_3649_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__0_spec__1(v_sz_boxed_3647_, v_i_boxed_3648_, v_bs_3646_);
return v_res_3649_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0(lean_object* v_t_3650_){
_start:
{
lean_object* v_root_3651_; lean_object* v_tail_3652_; lean_object* v_size_3653_; size_t v_shift_3654_; lean_object* v_tailOff_3655_; lean_object* v___x_3657_; uint8_t v_isShared_3658_; uint8_t v_isSharedCheck_3666_; 
v_root_3651_ = lean_ctor_get(v_t_3650_, 0);
v_tail_3652_ = lean_ctor_get(v_t_3650_, 1);
v_size_3653_ = lean_ctor_get(v_t_3650_, 2);
v_shift_3654_ = lean_ctor_get_usize(v_t_3650_, 4);
v_tailOff_3655_ = lean_ctor_get(v_t_3650_, 3);
v_isSharedCheck_3666_ = !lean_is_exclusive(v_t_3650_);
if (v_isSharedCheck_3666_ == 0)
{
v___x_3657_ = v_t_3650_;
v_isShared_3658_ = v_isSharedCheck_3666_;
goto v_resetjp_3656_;
}
else
{
lean_inc(v_tailOff_3655_);
lean_inc(v_size_3653_);
lean_inc(v_tail_3652_);
lean_inc(v_root_3651_);
lean_dec(v_t_3650_);
v___x_3657_ = lean_box(0);
v_isShared_3658_ = v_isSharedCheck_3666_;
goto v_resetjp_3656_;
}
v_resetjp_3656_:
{
lean_object* v___x_3659_; size_t v_sz_3660_; size_t v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3664_; 
v___x_3659_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__0(v_root_3651_);
v_sz_3660_ = lean_array_size(v_tail_3652_);
v___x_3661_ = ((size_t)0ULL);
v___x_3662_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0_spec__1(v_sz_3660_, v___x_3661_, v_tail_3652_);
if (v_isShared_3658_ == 0)
{
lean_ctor_set(v___x_3657_, 1, v___x_3662_);
lean_ctor_set(v___x_3657_, 0, v___x_3659_);
v___x_3664_ = v___x_3657_;
goto v_reusejp_3663_;
}
else
{
lean_object* v_reuseFailAlloc_3665_; 
v_reuseFailAlloc_3665_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_3665_, 0, v___x_3659_);
lean_ctor_set(v_reuseFailAlloc_3665_, 1, v___x_3662_);
lean_ctor_set(v_reuseFailAlloc_3665_, 2, v_size_3653_);
lean_ctor_set(v_reuseFailAlloc_3665_, 3, v_tailOff_3655_);
lean_ctor_set_usize(v_reuseFailAlloc_3665_, 4, v_shift_3654_);
v___x_3664_ = v_reuseFailAlloc_3665_;
goto v_reusejp_3663_;
}
v_reusejp_3663_:
{
return v___x_3664_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_errorsToInfos(lean_object* v_log_3667_){
_start:
{
lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v_unreported_3671_; lean_object* v___x_3673_; uint8_t v_isShared_3674_; uint8_t v_isSharedCheck_3680_; 
v___x_3668_ = lean_unsigned_to_nat(32u);
v___x_3669_ = lean_mk_empty_array_with_capacity(v___x_3668_);
lean_dec_ref(v___x_3669_);
v___x_3670_ = lean_obj_once(&l_Lean_instInhabitedMessageLog_default___closed__1, &l_Lean_instInhabitedMessageLog_default___closed__1_once, _init_l_Lean_instInhabitedMessageLog_default___closed__1);
v_unreported_3671_ = lean_ctor_get(v_log_3667_, 1);
v_isSharedCheck_3680_ = !lean_is_exclusive(v_log_3667_);
if (v_isSharedCheck_3680_ == 0)
{
lean_object* v_unused_3681_; lean_object* v_unused_3682_; 
v_unused_3681_ = lean_ctor_get(v_log_3667_, 2);
lean_dec(v_unused_3681_);
v_unused_3682_ = lean_ctor_get(v_log_3667_, 0);
lean_dec(v_unused_3682_);
v___x_3673_ = v_log_3667_;
v_isShared_3674_ = v_isSharedCheck_3680_;
goto v_resetjp_3672_;
}
else
{
lean_inc(v_unreported_3671_);
lean_dec(v_log_3667_);
v___x_3673_ = lean_box(0);
v_isShared_3674_ = v_isSharedCheck_3680_;
goto v_resetjp_3672_;
}
v_resetjp_3672_:
{
lean_object* v___x_3675_; lean_object* v___x_3676_; lean_object* v___x_3678_; 
v___x_3675_ = l_Lean_PersistentArray_mapM___at___00Lean_MessageLog_errorsToInfos_spec__0(v_unreported_3671_);
v___x_3676_ = l_Lean_NameSet_empty;
if (v_isShared_3674_ == 0)
{
lean_ctor_set(v___x_3673_, 2, v___x_3676_);
lean_ctor_set(v___x_3673_, 1, v___x_3675_);
lean_ctor_set(v___x_3673_, 0, v___x_3670_);
v___x_3678_ = v___x_3673_;
goto v_reusejp_3677_;
}
else
{
lean_object* v_reuseFailAlloc_3679_; 
v_reuseFailAlloc_3679_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3679_, 0, v___x_3670_);
lean_ctor_set(v_reuseFailAlloc_3679_, 1, v___x_3675_);
lean_ctor_set(v_reuseFailAlloc_3679_, 2, v___x_3676_);
v___x_3678_ = v_reuseFailAlloc_3679_;
goto v_reusejp_3677_;
}
v_reusejp_3677_:
{
return v___x_3678_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__1(lean_object* v_as_3683_, size_t v_i_3684_, size_t v_stop_3685_, lean_object* v_b_3686_){
_start:
{
uint8_t v___x_3687_; 
v___x_3687_ = lean_usize_dec_eq(v_i_3684_, v_stop_3685_);
if (v___x_3687_ == 0)
{
lean_object* v___x_3688_; uint8_t v_severity_3689_; lean_object* v___y_3691_; 
v___x_3688_ = lean_array_uget_borrowed(v_as_3683_, v_i_3684_);
v_severity_3689_ = lean_ctor_get_uint8(v___x_3688_, sizeof(void*)*5 + 1);
if (v_severity_3689_ == 0)
{
lean_object* v___x_3695_; 
lean_inc(v___x_3688_);
v___x_3695_ = l_Lean_PersistentArray_push___redArg(v_b_3686_, v___x_3688_);
v___y_3691_ = v___x_3695_;
goto v___jp_3690_;
}
else
{
v___y_3691_ = v_b_3686_;
goto v___jp_3690_;
}
v___jp_3690_:
{
size_t v___x_3692_; size_t v___x_3693_; 
v___x_3692_ = ((size_t)1ULL);
v___x_3693_ = lean_usize_add(v_i_3684_, v___x_3692_);
v_i_3684_ = v___x_3693_;
v_b_3686_ = v___y_3691_;
goto _start;
}
}
else
{
return v_b_3686_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__1___boxed(lean_object* v_as_3696_, lean_object* v_i_3697_, lean_object* v_stop_3698_, lean_object* v_b_3699_){
_start:
{
size_t v_i_boxed_3700_; size_t v_stop_boxed_3701_; lean_object* v_res_3702_; 
v_i_boxed_3700_ = lean_unbox_usize(v_i_3697_);
lean_dec(v_i_3697_);
v_stop_boxed_3701_ = lean_unbox_usize(v_stop_3698_);
lean_dec(v_stop_3698_);
v_res_3702_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__1(v_as_3696_, v_i_boxed_3700_, v_stop_boxed_3701_, v_b_3699_);
lean_dec_ref(v_as_3696_);
return v_res_3702_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__2(lean_object* v_x_3703_, lean_object* v_x_3704_){
_start:
{
if (lean_obj_tag(v_x_3703_) == 0)
{
lean_object* v_cs_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; uint8_t v___x_3708_; 
v_cs_3705_ = lean_ctor_get(v_x_3703_, 0);
v___x_3706_ = lean_unsigned_to_nat(0u);
v___x_3707_ = lean_array_get_size(v_cs_3705_);
v___x_3708_ = lean_nat_dec_lt(v___x_3706_, v___x_3707_);
if (v___x_3708_ == 0)
{
return v_x_3704_;
}
else
{
size_t v___x_3709_; size_t v___x_3710_; lean_object* v___x_3711_; 
v___x_3709_ = ((size_t)0ULL);
v___x_3710_ = lean_usize_of_nat(v___x_3707_);
v___x_3711_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0_spec__1(v_cs_3705_, v___x_3709_, v___x_3710_, v_x_3704_);
return v___x_3711_;
}
}
else
{
lean_object* v_vs_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; uint8_t v___x_3715_; 
v_vs_3712_ = lean_ctor_get(v_x_3703_, 0);
v___x_3713_ = lean_unsigned_to_nat(0u);
v___x_3714_ = lean_array_get_size(v_vs_3712_);
v___x_3715_ = lean_nat_dec_lt(v___x_3713_, v___x_3714_);
if (v___x_3715_ == 0)
{
return v_x_3704_;
}
else
{
size_t v___x_3716_; size_t v___x_3717_; lean_object* v___x_3718_; 
v___x_3716_ = ((size_t)0ULL);
v___x_3717_ = lean_usize_of_nat(v___x_3714_);
v___x_3718_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__1(v_vs_3712_, v___x_3716_, v___x_3717_, v_x_3704_);
return v___x_3718_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0_spec__1(lean_object* v_as_3719_, size_t v_i_3720_, size_t v_stop_3721_, lean_object* v_b_3722_){
_start:
{
uint8_t v___x_3723_; 
v___x_3723_ = lean_usize_dec_eq(v_i_3720_, v_stop_3721_);
if (v___x_3723_ == 0)
{
lean_object* v___x_3724_; lean_object* v___x_3725_; size_t v___x_3726_; size_t v___x_3727_; 
v___x_3724_ = lean_array_uget_borrowed(v_as_3719_, v_i_3720_);
v___x_3725_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__2(v___x_3724_, v_b_3722_);
v___x_3726_ = ((size_t)1ULL);
v___x_3727_ = lean_usize_add(v_i_3720_, v___x_3726_);
v_i_3720_ = v___x_3727_;
v_b_3722_ = v___x_3725_;
goto _start;
}
else
{
return v_b_3722_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0_spec__1___boxed(lean_object* v_as_3729_, lean_object* v_i_3730_, lean_object* v_stop_3731_, lean_object* v_b_3732_){
_start:
{
size_t v_i_boxed_3733_; size_t v_stop_boxed_3734_; lean_object* v_res_3735_; 
v_i_boxed_3733_ = lean_unbox_usize(v_i_3730_);
lean_dec(v_i_3730_);
v_stop_boxed_3734_ = lean_unbox_usize(v_stop_3731_);
lean_dec(v_stop_3731_);
v_res_3735_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0_spec__1(v_as_3729_, v_i_boxed_3733_, v_stop_boxed_3734_, v_b_3732_);
lean_dec_ref(v_as_3729_);
return v_res_3735_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__2___boxed(lean_object* v_x_3736_, lean_object* v_x_3737_){
_start:
{
lean_object* v_res_3738_; 
v_res_3738_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__2(v_x_3736_, v_x_3737_);
lean_dec_ref(v_x_3736_);
return v_res_3738_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_3739_; 
v___x_3739_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_3739_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0(lean_object* v_x_3740_, size_t v_x_3741_, size_t v_x_3742_, lean_object* v_x_3743_){
_start:
{
if (lean_obj_tag(v_x_3740_) == 0)
{
lean_object* v_cs_3744_; size_t v___x_3745_; lean_object* v_j_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; uint8_t v___x_3750_; 
v_cs_3744_ = lean_ctor_get(v_x_3740_, 0);
v___x_3745_ = lean_usize_shift_right(v_x_3741_, v_x_3742_);
v_j_3746_ = lean_usize_to_nat(v___x_3745_);
v___x_3747_ = lean_unsigned_to_nat(1u);
v___x_3748_ = lean_nat_add(v_j_3746_, v___x_3747_);
v___x_3749_ = lean_array_get_size(v_cs_3744_);
v___x_3750_ = lean_nat_dec_lt(v___x_3748_, v___x_3749_);
lean_dec(v___x_3748_);
if (v___x_3750_ == 0)
{
lean_object* v___x_3751_; lean_object* v___x_3752_; size_t v___x_3753_; size_t v___x_3754_; size_t v___x_3755_; size_t v___x_3756_; size_t v___x_3757_; size_t v___x_3758_; lean_object* v___x_3759_; 
v___x_3751_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___closed__0);
v___x_3752_ = lean_array_get_borrowed(v___x_3751_, v_cs_3744_, v_j_3746_);
lean_dec(v_j_3746_);
v___x_3753_ = ((size_t)1ULL);
v___x_3754_ = lean_usize_shift_left(v___x_3753_, v_x_3742_);
v___x_3755_ = lean_usize_sub(v___x_3754_, v___x_3753_);
v___x_3756_ = lean_usize_land(v_x_3741_, v___x_3755_);
v___x_3757_ = ((size_t)5ULL);
v___x_3758_ = lean_usize_sub(v_x_3742_, v___x_3757_);
v___x_3759_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0(v___x_3752_, v___x_3756_, v___x_3758_, v_x_3743_);
if (v___x_3750_ == 0)
{
return v___x_3759_;
}
else
{
size_t v___x_3760_; size_t v___x_3761_; lean_object* v___x_3762_; 
v___x_3760_ = lean_usize_add(v___x_3745_, v___x_3753_);
v___x_3761_ = lean_usize_of_nat(v___x_3749_);
v___x_3762_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0_spec__1(v_cs_3744_, v___x_3760_, v___x_3761_, v___x_3759_);
return v___x_3762_;
}
}
else
{
lean_object* v___x_3763_; size_t v___x_3764_; size_t v___x_3765_; size_t v___x_3766_; size_t v___x_3767_; size_t v___x_3768_; size_t v___x_3769_; lean_object* v___x_3770_; size_t v___x_3771_; size_t v___x_3772_; lean_object* v___x_3773_; 
lean_dec(v_j_3746_);
v___x_3763_ = lean_array_uget_borrowed(v_cs_3744_, v___x_3745_);
v___x_3764_ = ((size_t)1ULL);
v___x_3765_ = lean_usize_shift_left(v___x_3764_, v_x_3742_);
v___x_3766_ = lean_usize_sub(v___x_3765_, v___x_3764_);
v___x_3767_ = lean_usize_land(v_x_3741_, v___x_3766_);
v___x_3768_ = ((size_t)5ULL);
v___x_3769_ = lean_usize_sub(v_x_3742_, v___x_3768_);
v___x_3770_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0(v___x_3763_, v___x_3767_, v___x_3769_, v_x_3743_);
v___x_3771_ = lean_usize_add(v___x_3745_, v___x_3764_);
v___x_3772_ = lean_usize_of_nat(v___x_3749_);
v___x_3773_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0_spec__1(v_cs_3744_, v___x_3771_, v___x_3772_, v___x_3770_);
return v___x_3773_;
}
}
else
{
lean_object* v_vs_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; uint8_t v___x_3777_; 
v_vs_3774_ = lean_ctor_get(v_x_3740_, 0);
v___x_3775_ = lean_usize_to_nat(v_x_3741_);
v___x_3776_ = lean_array_get_size(v_vs_3774_);
v___x_3777_ = lean_nat_dec_lt(v___x_3775_, v___x_3776_);
lean_dec(v___x_3775_);
if (v___x_3777_ == 0)
{
return v_x_3743_;
}
else
{
size_t v___x_3778_; lean_object* v___x_3779_; 
v___x_3778_ = lean_usize_of_nat(v___x_3776_);
v___x_3779_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__1(v_vs_3774_, v_x_3741_, v___x_3778_, v_x_3743_);
return v___x_3779_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___boxed(lean_object* v_x_3780_, lean_object* v_x_3781_, lean_object* v_x_3782_, lean_object* v_x_3783_){
_start:
{
size_t v_x_1173__boxed_3784_; size_t v_x_1174__boxed_3785_; lean_object* v_res_3786_; 
v_x_1173__boxed_3784_ = lean_unbox_usize(v_x_3781_);
lean_dec(v_x_3781_);
v_x_1174__boxed_3785_ = lean_unbox_usize(v_x_3782_);
lean_dec(v_x_3782_);
v_res_3786_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0(v_x_3780_, v_x_1173__boxed_3784_, v_x_1174__boxed_3785_, v_x_3783_);
lean_dec_ref(v_x_3780_);
return v_res_3786_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0(lean_object* v_t_3787_, lean_object* v_init_3788_, lean_object* v_start_3789_){
_start:
{
lean_object* v___x_3790_; uint8_t v___x_3791_; 
v___x_3790_ = lean_unsigned_to_nat(0u);
v___x_3791_ = lean_nat_dec_eq(v_start_3789_, v___x_3790_);
if (v___x_3791_ == 0)
{
lean_object* v_root_3792_; lean_object* v_tail_3793_; size_t v_shift_3794_; lean_object* v_tailOff_3795_; uint8_t v___x_3796_; 
v_root_3792_ = lean_ctor_get(v_t_3787_, 0);
v_tail_3793_ = lean_ctor_get(v_t_3787_, 1);
v_shift_3794_ = lean_ctor_get_usize(v_t_3787_, 4);
v_tailOff_3795_ = lean_ctor_get(v_t_3787_, 3);
v___x_3796_ = lean_nat_dec_le(v_tailOff_3795_, v_start_3789_);
if (v___x_3796_ == 0)
{
size_t v___x_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; uint8_t v___x_3800_; 
v___x_3797_ = lean_usize_of_nat(v_start_3789_);
v___x_3798_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0(v_root_3792_, v___x_3797_, v_shift_3794_, v_init_3788_);
v___x_3799_ = lean_array_get_size(v_tail_3793_);
v___x_3800_ = lean_nat_dec_lt(v___x_3790_, v___x_3799_);
if (v___x_3800_ == 0)
{
return v___x_3798_;
}
else
{
size_t v___x_3801_; size_t v___x_3802_; lean_object* v___x_3803_; 
v___x_3801_ = ((size_t)0ULL);
v___x_3802_ = lean_usize_of_nat(v___x_3799_);
v___x_3803_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__1(v_tail_3793_, v___x_3801_, v___x_3802_, v___x_3798_);
return v___x_3803_;
}
}
else
{
lean_object* v___x_3804_; lean_object* v___x_3805_; uint8_t v___x_3806_; 
v___x_3804_ = lean_nat_sub(v_start_3789_, v_tailOff_3795_);
v___x_3805_ = lean_array_get_size(v_tail_3793_);
v___x_3806_ = lean_nat_dec_lt(v___x_3804_, v___x_3805_);
if (v___x_3806_ == 0)
{
lean_dec(v___x_3804_);
return v_init_3788_;
}
else
{
size_t v___x_3807_; size_t v___x_3808_; lean_object* v___x_3809_; 
v___x_3807_ = lean_usize_of_nat(v___x_3804_);
lean_dec(v___x_3804_);
v___x_3808_ = lean_usize_of_nat(v___x_3805_);
v___x_3809_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__1(v_tail_3793_, v___x_3807_, v___x_3808_, v_init_3788_);
return v___x_3809_;
}
}
}
else
{
lean_object* v_root_3810_; lean_object* v_tail_3811_; lean_object* v___x_3812_; lean_object* v___x_3813_; uint8_t v___x_3814_; 
v_root_3810_ = lean_ctor_get(v_t_3787_, 0);
v_tail_3811_ = lean_ctor_get(v_t_3787_, 1);
v___x_3812_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__2(v_root_3810_, v_init_3788_);
v___x_3813_ = lean_array_get_size(v_tail_3811_);
v___x_3814_ = lean_nat_dec_lt(v___x_3790_, v___x_3813_);
if (v___x_3814_ == 0)
{
return v___x_3812_;
}
else
{
size_t v___x_3815_; size_t v___x_3816_; lean_object* v___x_3817_; 
v___x_3815_ = ((size_t)0ULL);
v___x_3816_ = lean_usize_of_nat(v___x_3813_);
v___x_3817_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__1(v_tail_3811_, v___x_3815_, v___x_3816_, v___x_3812_);
return v___x_3817_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0___boxed(lean_object* v_t_3818_, lean_object* v_init_3819_, lean_object* v_start_3820_){
_start:
{
lean_object* v_res_3821_; 
v_res_3821_ = l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0(v_t_3818_, v_init_3819_, v_start_3820_);
lean_dec(v_start_3820_);
lean_dec_ref(v_t_3818_);
return v_res_3821_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_getInfoMessages(lean_object* v_log_3822_){
_start:
{
lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v_unreported_3827_; lean_object* v___x_3829_; uint8_t v_isShared_3830_; uint8_t v_isSharedCheck_3836_; 
v___x_3823_ = lean_unsigned_to_nat(32u);
v___x_3824_ = lean_mk_empty_array_with_capacity(v___x_3823_);
lean_dec_ref(v___x_3824_);
v___x_3825_ = lean_unsigned_to_nat(0u);
v___x_3826_ = lean_obj_once(&l_Lean_instInhabitedMessageLog_default___closed__1, &l_Lean_instInhabitedMessageLog_default___closed__1_once, _init_l_Lean_instInhabitedMessageLog_default___closed__1);
v_unreported_3827_ = lean_ctor_get(v_log_3822_, 1);
v_isSharedCheck_3836_ = !lean_is_exclusive(v_log_3822_);
if (v_isSharedCheck_3836_ == 0)
{
lean_object* v_unused_3837_; lean_object* v_unused_3838_; 
v_unused_3837_ = lean_ctor_get(v_log_3822_, 2);
lean_dec(v_unused_3837_);
v_unused_3838_ = lean_ctor_get(v_log_3822_, 0);
lean_dec(v_unused_3838_);
v___x_3829_ = v_log_3822_;
v_isShared_3830_ = v_isSharedCheck_3836_;
goto v_resetjp_3828_;
}
else
{
lean_inc(v_unreported_3827_);
lean_dec(v_log_3822_);
v___x_3829_ = lean_box(0);
v_isShared_3830_ = v_isSharedCheck_3836_;
goto v_resetjp_3828_;
}
v_resetjp_3828_:
{
lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3834_; 
v___x_3831_ = l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0(v_unreported_3827_, v___x_3826_, v___x_3825_);
lean_dec_ref(v_unreported_3827_);
v___x_3832_ = l_Lean_NameSet_empty;
if (v_isShared_3830_ == 0)
{
lean_ctor_set(v___x_3829_, 2, v___x_3832_);
lean_ctor_set(v___x_3829_, 1, v___x_3831_);
lean_ctor_set(v___x_3829_, 0, v___x_3826_);
v___x_3834_ = v___x_3829_;
goto v_reusejp_3833_;
}
else
{
lean_object* v_reuseFailAlloc_3835_; 
v_reuseFailAlloc_3835_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3835_, 0, v___x_3826_);
lean_ctor_set(v_reuseFailAlloc_3835_, 1, v___x_3831_);
lean_ctor_set(v_reuseFailAlloc_3835_, 2, v___x_3832_);
v___x_3834_ = v_reuseFailAlloc_3835_;
goto v_reusejp_3833_;
}
v_reusejp_3833_:
{
return v___x_3834_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__1(lean_object* v_as_3839_, size_t v_i_3840_, size_t v_stop_3841_, lean_object* v_b_3842_){
_start:
{
uint8_t v___x_3843_; 
v___x_3843_ = lean_usize_dec_eq(v_i_3840_, v_stop_3841_);
if (v___x_3843_ == 0)
{
lean_object* v___x_3844_; uint8_t v_severity_3845_; lean_object* v___y_3847_; 
v___x_3844_ = lean_array_uget_borrowed(v_as_3839_, v_i_3840_);
v_severity_3845_ = lean_ctor_get_uint8(v___x_3844_, sizeof(void*)*5 + 1);
if (v_severity_3845_ == 1)
{
lean_object* v___x_3851_; 
lean_inc(v___x_3844_);
v___x_3851_ = l_Lean_PersistentArray_push___redArg(v_b_3842_, v___x_3844_);
v___y_3847_ = v___x_3851_;
goto v___jp_3846_;
}
else
{
v___y_3847_ = v_b_3842_;
goto v___jp_3846_;
}
v___jp_3846_:
{
size_t v___x_3848_; size_t v___x_3849_; 
v___x_3848_ = ((size_t)1ULL);
v___x_3849_ = lean_usize_add(v_i_3840_, v___x_3848_);
v_i_3840_ = v___x_3849_;
v_b_3842_ = v___y_3847_;
goto _start;
}
}
else
{
return v_b_3842_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__1___boxed(lean_object* v_as_3852_, lean_object* v_i_3853_, lean_object* v_stop_3854_, lean_object* v_b_3855_){
_start:
{
size_t v_i_boxed_3856_; size_t v_stop_boxed_3857_; lean_object* v_res_3858_; 
v_i_boxed_3856_ = lean_unbox_usize(v_i_3853_);
lean_dec(v_i_3853_);
v_stop_boxed_3857_ = lean_unbox_usize(v_stop_3854_);
lean_dec(v_stop_3854_);
v_res_3858_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__1(v_as_3852_, v_i_boxed_3856_, v_stop_boxed_3857_, v_b_3855_);
lean_dec_ref(v_as_3852_);
return v_res_3858_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__2(lean_object* v_x_3859_, lean_object* v_x_3860_){
_start:
{
if (lean_obj_tag(v_x_3859_) == 0)
{
lean_object* v_cs_3861_; lean_object* v___x_3862_; lean_object* v___x_3863_; uint8_t v___x_3864_; 
v_cs_3861_ = lean_ctor_get(v_x_3859_, 0);
v___x_3862_ = lean_unsigned_to_nat(0u);
v___x_3863_ = lean_array_get_size(v_cs_3861_);
v___x_3864_ = lean_nat_dec_lt(v___x_3862_, v___x_3863_);
if (v___x_3864_ == 0)
{
return v_x_3860_;
}
else
{
size_t v___x_3865_; size_t v___x_3866_; lean_object* v___x_3867_; 
v___x_3865_ = ((size_t)0ULL);
v___x_3866_ = lean_usize_of_nat(v___x_3863_);
v___x_3867_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0_spec__1(v_cs_3861_, v___x_3865_, v___x_3866_, v_x_3860_);
return v___x_3867_;
}
}
else
{
lean_object* v_vs_3868_; lean_object* v___x_3869_; lean_object* v___x_3870_; uint8_t v___x_3871_; 
v_vs_3868_ = lean_ctor_get(v_x_3859_, 0);
v___x_3869_ = lean_unsigned_to_nat(0u);
v___x_3870_ = lean_array_get_size(v_vs_3868_);
v___x_3871_ = lean_nat_dec_lt(v___x_3869_, v___x_3870_);
if (v___x_3871_ == 0)
{
return v_x_3860_;
}
else
{
size_t v___x_3872_; size_t v___x_3873_; lean_object* v___x_3874_; 
v___x_3872_ = ((size_t)0ULL);
v___x_3873_ = lean_usize_of_nat(v___x_3870_);
v___x_3874_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__1(v_vs_3868_, v___x_3872_, v___x_3873_, v_x_3860_);
return v___x_3874_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0_spec__1(lean_object* v_as_3875_, size_t v_i_3876_, size_t v_stop_3877_, lean_object* v_b_3878_){
_start:
{
uint8_t v___x_3879_; 
v___x_3879_ = lean_usize_dec_eq(v_i_3876_, v_stop_3877_);
if (v___x_3879_ == 0)
{
lean_object* v___x_3880_; lean_object* v___x_3881_; size_t v___x_3882_; size_t v___x_3883_; 
v___x_3880_ = lean_array_uget_borrowed(v_as_3875_, v_i_3876_);
v___x_3881_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__2(v___x_3880_, v_b_3878_);
v___x_3882_ = ((size_t)1ULL);
v___x_3883_ = lean_usize_add(v_i_3876_, v___x_3882_);
v_i_3876_ = v___x_3883_;
v_b_3878_ = v___x_3881_;
goto _start;
}
else
{
return v_b_3878_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0_spec__1___boxed(lean_object* v_as_3885_, lean_object* v_i_3886_, lean_object* v_stop_3887_, lean_object* v_b_3888_){
_start:
{
size_t v_i_boxed_3889_; size_t v_stop_boxed_3890_; lean_object* v_res_3891_; 
v_i_boxed_3889_ = lean_unbox_usize(v_i_3886_);
lean_dec(v_i_3886_);
v_stop_boxed_3890_ = lean_unbox_usize(v_stop_3887_);
lean_dec(v_stop_3887_);
v_res_3891_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0_spec__1(v_as_3885_, v_i_boxed_3889_, v_stop_boxed_3890_, v_b_3888_);
lean_dec_ref(v_as_3885_);
return v_res_3891_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__2___boxed(lean_object* v_x_3892_, lean_object* v_x_3893_){
_start:
{
lean_object* v_res_3894_; 
v_res_3894_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__2(v_x_3892_, v_x_3893_);
lean_dec_ref(v_x_3892_);
return v_res_3894_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0(lean_object* v_x_3895_, size_t v_x_3896_, size_t v_x_3897_, lean_object* v_x_3898_){
_start:
{
if (lean_obj_tag(v_x_3895_) == 0)
{
lean_object* v_cs_3899_; size_t v___x_3900_; lean_object* v_j_3901_; lean_object* v___x_3902_; lean_object* v___x_3903_; lean_object* v___x_3904_; uint8_t v___x_3905_; 
v_cs_3899_ = lean_ctor_get(v_x_3895_, 0);
v___x_3900_ = lean_usize_shift_right(v_x_3896_, v_x_3897_);
v_j_3901_ = lean_usize_to_nat(v___x_3900_);
v___x_3902_ = lean_unsigned_to_nat(1u);
v___x_3903_ = lean_nat_add(v_j_3901_, v___x_3902_);
v___x_3904_ = lean_array_get_size(v_cs_3899_);
v___x_3905_ = lean_nat_dec_lt(v___x_3903_, v___x_3904_);
lean_dec(v___x_3903_);
if (v___x_3905_ == 0)
{
lean_object* v___x_3906_; lean_object* v___x_3907_; size_t v___x_3908_; size_t v___x_3909_; size_t v___x_3910_; size_t v___x_3911_; size_t v___x_3912_; size_t v___x_3913_; lean_object* v___x_3914_; 
v___x_3906_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getInfoMessages_spec__0_spec__0___closed__0);
v___x_3907_ = lean_array_get_borrowed(v___x_3906_, v_cs_3899_, v_j_3901_);
lean_dec(v_j_3901_);
v___x_3908_ = ((size_t)1ULL);
v___x_3909_ = lean_usize_shift_left(v___x_3908_, v_x_3897_);
v___x_3910_ = lean_usize_sub(v___x_3909_, v___x_3908_);
v___x_3911_ = lean_usize_land(v_x_3896_, v___x_3910_);
v___x_3912_ = ((size_t)5ULL);
v___x_3913_ = lean_usize_sub(v_x_3897_, v___x_3912_);
v___x_3914_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0(v___x_3907_, v___x_3911_, v___x_3913_, v_x_3898_);
if (v___x_3905_ == 0)
{
return v___x_3914_;
}
else
{
size_t v___x_3915_; size_t v___x_3916_; lean_object* v___x_3917_; 
v___x_3915_ = lean_usize_add(v___x_3900_, v___x_3908_);
v___x_3916_ = lean_usize_of_nat(v___x_3904_);
v___x_3917_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0_spec__1(v_cs_3899_, v___x_3915_, v___x_3916_, v___x_3914_);
return v___x_3917_;
}
}
else
{
lean_object* v___x_3918_; size_t v___x_3919_; size_t v___x_3920_; size_t v___x_3921_; size_t v___x_3922_; size_t v___x_3923_; size_t v___x_3924_; lean_object* v___x_3925_; size_t v___x_3926_; size_t v___x_3927_; lean_object* v___x_3928_; 
lean_dec(v_j_3901_);
v___x_3918_ = lean_array_uget_borrowed(v_cs_3899_, v___x_3900_);
v___x_3919_ = ((size_t)1ULL);
v___x_3920_ = lean_usize_shift_left(v___x_3919_, v_x_3897_);
v___x_3921_ = lean_usize_sub(v___x_3920_, v___x_3919_);
v___x_3922_ = lean_usize_land(v_x_3896_, v___x_3921_);
v___x_3923_ = ((size_t)5ULL);
v___x_3924_ = lean_usize_sub(v_x_3897_, v___x_3923_);
v___x_3925_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0(v___x_3918_, v___x_3922_, v___x_3924_, v_x_3898_);
v___x_3926_ = lean_usize_add(v___x_3900_, v___x_3919_);
v___x_3927_ = lean_usize_of_nat(v___x_3904_);
v___x_3928_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0_spec__1(v_cs_3899_, v___x_3926_, v___x_3927_, v___x_3925_);
return v___x_3928_;
}
}
else
{
lean_object* v_vs_3929_; lean_object* v___x_3930_; lean_object* v___x_3931_; uint8_t v___x_3932_; 
v_vs_3929_ = lean_ctor_get(v_x_3895_, 0);
v___x_3930_ = lean_usize_to_nat(v_x_3896_);
v___x_3931_ = lean_array_get_size(v_vs_3929_);
v___x_3932_ = lean_nat_dec_lt(v___x_3930_, v___x_3931_);
lean_dec(v___x_3930_);
if (v___x_3932_ == 0)
{
return v_x_3898_;
}
else
{
size_t v___x_3933_; lean_object* v___x_3934_; 
v___x_3933_ = lean_usize_of_nat(v___x_3931_);
v___x_3934_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__1(v_vs_3929_, v_x_3896_, v___x_3933_, v_x_3898_);
return v___x_3934_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0___boxed(lean_object* v_x_3935_, lean_object* v_x_3936_, lean_object* v_x_3937_, lean_object* v_x_3938_){
_start:
{
size_t v_x_1172__boxed_3939_; size_t v_x_1173__boxed_3940_; lean_object* v_res_3941_; 
v_x_1172__boxed_3939_ = lean_unbox_usize(v_x_3936_);
lean_dec(v_x_3936_);
v_x_1173__boxed_3940_ = lean_unbox_usize(v_x_3937_);
lean_dec(v_x_3937_);
v_res_3941_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0(v_x_3935_, v_x_1172__boxed_3939_, v_x_1173__boxed_3940_, v_x_3938_);
lean_dec_ref(v_x_3935_);
return v_res_3941_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0(lean_object* v_t_3942_, lean_object* v_init_3943_, lean_object* v_start_3944_){
_start:
{
lean_object* v___x_3945_; uint8_t v___x_3946_; 
v___x_3945_ = lean_unsigned_to_nat(0u);
v___x_3946_ = lean_nat_dec_eq(v_start_3944_, v___x_3945_);
if (v___x_3946_ == 0)
{
lean_object* v_root_3947_; lean_object* v_tail_3948_; size_t v_shift_3949_; lean_object* v_tailOff_3950_; uint8_t v___x_3951_; 
v_root_3947_ = lean_ctor_get(v_t_3942_, 0);
v_tail_3948_ = lean_ctor_get(v_t_3942_, 1);
v_shift_3949_ = lean_ctor_get_usize(v_t_3942_, 4);
v_tailOff_3950_ = lean_ctor_get(v_t_3942_, 3);
v___x_3951_ = lean_nat_dec_le(v_tailOff_3950_, v_start_3944_);
if (v___x_3951_ == 0)
{
size_t v___x_3952_; lean_object* v___x_3953_; lean_object* v___x_3954_; uint8_t v___x_3955_; 
v___x_3952_ = lean_usize_of_nat(v_start_3944_);
v___x_3953_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__0(v_root_3947_, v___x_3952_, v_shift_3949_, v_init_3943_);
v___x_3954_ = lean_array_get_size(v_tail_3948_);
v___x_3955_ = lean_nat_dec_lt(v___x_3945_, v___x_3954_);
if (v___x_3955_ == 0)
{
return v___x_3953_;
}
else
{
size_t v___x_3956_; size_t v___x_3957_; lean_object* v___x_3958_; 
v___x_3956_ = ((size_t)0ULL);
v___x_3957_ = lean_usize_of_nat(v___x_3954_);
v___x_3958_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__1(v_tail_3948_, v___x_3956_, v___x_3957_, v___x_3953_);
return v___x_3958_;
}
}
else
{
lean_object* v___x_3959_; lean_object* v___x_3960_; uint8_t v___x_3961_; 
v___x_3959_ = lean_nat_sub(v_start_3944_, v_tailOff_3950_);
v___x_3960_ = lean_array_get_size(v_tail_3948_);
v___x_3961_ = lean_nat_dec_lt(v___x_3959_, v___x_3960_);
if (v___x_3961_ == 0)
{
lean_dec(v___x_3959_);
return v_init_3943_;
}
else
{
size_t v___x_3962_; size_t v___x_3963_; lean_object* v___x_3964_; 
v___x_3962_ = lean_usize_of_nat(v___x_3959_);
lean_dec(v___x_3959_);
v___x_3963_ = lean_usize_of_nat(v___x_3960_);
v___x_3964_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__1(v_tail_3948_, v___x_3962_, v___x_3963_, v_init_3943_);
return v___x_3964_;
}
}
}
else
{
lean_object* v_root_3965_; lean_object* v_tail_3966_; lean_object* v___x_3967_; lean_object* v___x_3968_; uint8_t v___x_3969_; 
v_root_3965_ = lean_ctor_get(v_t_3942_, 0);
v_tail_3966_ = lean_ctor_get(v_t_3942_, 1);
v___x_3967_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__2(v_root_3965_, v_init_3943_);
v___x_3968_ = lean_array_get_size(v_tail_3966_);
v___x_3969_ = lean_nat_dec_lt(v___x_3945_, v___x_3968_);
if (v___x_3969_ == 0)
{
return v___x_3967_;
}
else
{
size_t v___x_3970_; size_t v___x_3971_; lean_object* v___x_3972_; 
v___x_3970_ = ((size_t)0ULL);
v___x_3971_ = lean_usize_of_nat(v___x_3968_);
v___x_3972_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0_spec__1(v_tail_3966_, v___x_3970_, v___x_3971_, v___x_3967_);
return v___x_3972_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0___boxed(lean_object* v_t_3973_, lean_object* v_init_3974_, lean_object* v_start_3975_){
_start:
{
lean_object* v_res_3976_; 
v_res_3976_ = l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0(v_t_3973_, v_init_3974_, v_start_3975_);
lean_dec(v_start_3975_);
lean_dec_ref(v_t_3973_);
return v_res_3976_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_getWarningMessages(lean_object* v_log_3977_){
_start:
{
lean_object* v___x_3978_; lean_object* v___x_3979_; lean_object* v___x_3980_; lean_object* v___x_3981_; lean_object* v_unreported_3982_; lean_object* v___x_3984_; uint8_t v_isShared_3985_; uint8_t v_isSharedCheck_3991_; 
v___x_3978_ = lean_unsigned_to_nat(32u);
v___x_3979_ = lean_mk_empty_array_with_capacity(v___x_3978_);
lean_dec_ref(v___x_3979_);
v___x_3980_ = lean_unsigned_to_nat(0u);
v___x_3981_ = lean_obj_once(&l_Lean_instInhabitedMessageLog_default___closed__1, &l_Lean_instInhabitedMessageLog_default___closed__1_once, _init_l_Lean_instInhabitedMessageLog_default___closed__1);
v_unreported_3982_ = lean_ctor_get(v_log_3977_, 1);
v_isSharedCheck_3991_ = !lean_is_exclusive(v_log_3977_);
if (v_isSharedCheck_3991_ == 0)
{
lean_object* v_unused_3992_; lean_object* v_unused_3993_; 
v_unused_3992_ = lean_ctor_get(v_log_3977_, 2);
lean_dec(v_unused_3992_);
v_unused_3993_ = lean_ctor_get(v_log_3977_, 0);
lean_dec(v_unused_3993_);
v___x_3984_ = v_log_3977_;
v_isShared_3985_ = v_isSharedCheck_3991_;
goto v_resetjp_3983_;
}
else
{
lean_inc(v_unreported_3982_);
lean_dec(v_log_3977_);
v___x_3984_ = lean_box(0);
v_isShared_3985_ = v_isSharedCheck_3991_;
goto v_resetjp_3983_;
}
v_resetjp_3983_:
{
lean_object* v___x_3986_; lean_object* v___x_3987_; lean_object* v___x_3989_; 
v___x_3986_ = l_Lean_PersistentArray_foldlM___at___00Lean_MessageLog_getWarningMessages_spec__0(v_unreported_3982_, v___x_3981_, v___x_3980_);
lean_dec_ref(v_unreported_3982_);
v___x_3987_ = l_Lean_NameSet_empty;
if (v_isShared_3985_ == 0)
{
lean_ctor_set(v___x_3984_, 2, v___x_3987_);
lean_ctor_set(v___x_3984_, 1, v___x_3986_);
lean_ctor_set(v___x_3984_, 0, v___x_3981_);
v___x_3989_ = v___x_3984_;
goto v_reusejp_3988_;
}
else
{
lean_object* v_reuseFailAlloc_3990_; 
v_reuseFailAlloc_3990_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3990_, 0, v___x_3981_);
lean_ctor_set(v_reuseFailAlloc_3990_, 1, v___x_3986_);
lean_ctor_set(v_reuseFailAlloc_3990_, 2, v___x_3987_);
v___x_3989_ = v_reuseFailAlloc_3990_;
goto v_reusejp_3988_;
}
v_reusejp_3988_:
{
return v___x_3989_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___redArg(lean_object* v_inst_3994_, lean_object* v_log_3995_, lean_object* v_f_3996_){
_start:
{
lean_object* v_unreported_3997_; lean_object* v___x_3998_; lean_object* v___x_3999_; 
v_unreported_3997_ = lean_ctor_get(v_log_3995_, 1);
lean_inc_ref(v_unreported_3997_);
lean_dec_ref(v_log_3995_);
v___x_3998_ = lean_unsigned_to_nat(0u);
v___x_3999_ = l_Lean_PersistentArray_forM___redArg(v_inst_3994_, v_unreported_3997_, v_f_3996_, v___x_3998_);
return v___x_3999_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM(lean_object* v_m_4000_, lean_object* v_inst_4001_, lean_object* v_log_4002_, lean_object* v_f_4003_){
_start:
{
lean_object* v___x_4004_; 
v___x_4004_ = l_Lean_MessageLog_forM___redArg(v_inst_4001_, v_log_4002_, v_f_4003_);
return v___x_4004_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_toList(lean_object* v_log_4005_){
_start:
{
lean_object* v_unreported_4006_; lean_object* v___x_4007_; 
v_unreported_4006_ = lean_ctor_get(v_log_4005_, 1);
v___x_4007_ = l_Lean_PersistentArray_toList___redArg(v_unreported_4006_);
return v___x_4007_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_toList___boxed(lean_object* v_log_4008_){
_start:
{
lean_object* v_res_4009_; 
v_res_4009_ = l_Lean_MessageLog_toList(v_log_4008_);
lean_dec_ref(v_log_4008_);
return v_res_4009_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_toArray(lean_object* v_log_4010_){
_start:
{
lean_object* v_unreported_4011_; lean_object* v___x_4012_; 
v_unreported_4011_ = lean_ctor_get(v_log_4010_, 1);
v___x_4012_ = l_Lean_PersistentArray_toArray___redArg(v_unreported_4011_);
return v___x_4012_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_toArray___boxed(lean_object* v_log_4013_){
_start:
{
lean_object* v_res_4014_; 
v_res_4014_ = l_Lean_MessageLog_toArray(v_log_4013_);
lean_dec_ref(v_log_4013_);
return v_res_4014_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_nestD(lean_object* v_msg_4015_){
_start:
{
lean_object* v___x_4016_; lean_object* v___x_4017_; 
v___x_4016_ = lean_unsigned_to_nat(2u);
v___x_4017_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4017_, 0, v___x_4016_);
lean_ctor_set(v___x_4017_, 1, v_msg_4015_);
return v___x_4017_;
}
}
LEAN_EXPORT lean_object* l_Lean_indentD(lean_object* v_msg_4018_){
_start:
{
lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; 
v___x_4019_ = lean_obj_once(&l_Lean_MessageData_ofList___closed__6, &l_Lean_MessageData_ofList___closed__6_once, _init_l_Lean_MessageData_ofList___closed__6);
v___x_4020_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4020_, 0, v___x_4019_);
lean_ctor_set(v___x_4020_, 1, v_msg_4018_);
v___x_4021_ = l_Lean_MessageData_nestD(v___x_4020_);
return v___x_4021_;
}
}
LEAN_EXPORT lean_object* l_Lean_indentExpr(lean_object* v_e_4022_){
_start:
{
lean_object* v___x_4023_; lean_object* v___x_4024_; 
v___x_4023_ = l_Lean_MessageData_ofExpr(v_e_4022_);
v___x_4024_ = l_Lean_indentD(v___x_4023_);
return v___x_4024_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_formatExpensively(lean_object* v_ctx_4025_, lean_object* v_msg_4026_){
_start:
{
lean_object* v_env_4028_; lean_object* v_mctx_4029_; lean_object* v_lctx_4030_; lean_object* v_opts_4031_; lean_object* v_currNamespace_4032_; lean_object* v_openDecls_4033_; lean_object* v___x_4034_; lean_object* v_msg_4035_; lean_object* v___x_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; lean_object* v___x_4039_; lean_object* v___x_4040_; lean_object* v___x_4041_; 
v_env_4028_ = lean_ctor_get(v_ctx_4025_, 0);
v_mctx_4029_ = lean_ctor_get(v_ctx_4025_, 1);
v_lctx_4030_ = lean_ctor_get(v_ctx_4025_, 2);
v_opts_4031_ = lean_ctor_get(v_ctx_4025_, 3);
v_currNamespace_4032_ = lean_ctor_get(v_ctx_4025_, 4);
v_openDecls_4033_ = lean_ctor_get(v_ctx_4025_, 5);
lean_inc(v_openDecls_4033_);
lean_inc(v_currNamespace_4032_);
v___x_4034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4034_, 0, v_currNamespace_4032_);
lean_ctor_set(v___x_4034_, 1, v_openDecls_4033_);
v_msg_4035_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_msg_4035_, 0, v___x_4034_);
lean_ctor_set(v_msg_4035_, 1, v_msg_4026_);
lean_inc_ref(v_opts_4031_);
lean_inc_ref(v_lctx_4030_);
lean_inc_ref(v_mctx_4029_);
lean_inc_ref(v_env_4028_);
v___x_4036_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4036_, 0, v_env_4028_);
lean_ctor_set(v___x_4036_, 1, v_mctx_4029_);
lean_ctor_set(v___x_4036_, 2, v_lctx_4030_);
lean_ctor_set(v___x_4036_, 3, v_opts_4031_);
v___x_4037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4037_, 0, v___x_4036_);
v___x_4038_ = l_Lean_MessageData_format(v_msg_4035_, v___x_4037_);
v___x_4039_ = l_Std_Format_defWidth;
v___x_4040_ = lean_unsigned_to_nat(0u);
v___x_4041_ = l_Std_Format_pretty(v___x_4038_, v___x_4039_, v___x_4040_, v___x_4040_);
return v___x_4041_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_MessageData_formatExpensively___boxed(lean_object* v_ctx_4042_, lean_object* v_msg_4043_, lean_object* v_a_4044_){
_start:
{
lean_object* v_res_4045_; 
v_res_4045_ = l___private_Lean_Message_0__Lean_MessageData_formatExpensively(v_ctx_4042_, v_msg_4043_);
lean_dec_ref(v_ctx_4042_);
return v_res_4045_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat___redArg(lean_object* v_str_4046_, lean_object* v_startInclusive_4047_, lean_object* v_endExclusive_4048_, lean_object* v_a_4049_, uint8_t v_b_4050_){
_start:
{
lean_object* v___x_4051_; uint8_t v_decide_4052_; 
v___x_4051_ = lean_nat_sub(v_endExclusive_4048_, v_startInclusive_4047_);
v_decide_4052_ = lean_nat_dec_eq(v_a_4049_, v___x_4051_);
lean_dec(v___x_4051_);
if (v_decide_4052_ == 0)
{
lean_object* v___x_4053_; uint32_t v___x_4054_; uint32_t v___x_4055_; uint8_t v___x_4056_; 
v___x_4053_ = lean_nat_add(v_startInclusive_4047_, v_a_4049_);
lean_dec(v_a_4049_);
v___x_4054_ = lean_string_utf8_get_fast(v_str_4046_, v___x_4053_);
v___x_4055_ = 10;
v___x_4056_ = lean_uint32_dec_eq(v___x_4054_, v___x_4055_);
if (v___x_4056_ == 0)
{
lean_object* v___x_4057_; lean_object* v___x_4058_; 
v___x_4057_ = lean_string_utf8_next_fast(v_str_4046_, v___x_4053_);
lean_dec(v___x_4053_);
v___x_4058_ = lean_nat_sub(v___x_4057_, v_startInclusive_4047_);
v_a_4049_ = v___x_4058_;
v_b_4050_ = v___x_4056_;
goto _start;
}
else
{
lean_dec(v___x_4053_);
return v___x_4056_;
}
}
else
{
lean_dec(v_a_4049_);
return v_b_4050_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat___redArg___boxed(lean_object* v_str_4060_, lean_object* v_startInclusive_4061_, lean_object* v_endExclusive_4062_, lean_object* v_a_4063_, lean_object* v_b_4064_){
_start:
{
uint8_t v_b_boxed_4065_; uint8_t v_res_4066_; lean_object* v_r_4067_; 
v_b_boxed_4065_ = lean_unbox(v_b_4064_);
v_res_4066_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat___redArg(v_str_4060_, v_startInclusive_4061_, v_endExclusive_4062_, v_a_4063_, v_b_boxed_4065_);
lean_dec(v_endExclusive_4062_);
lean_dec(v_startInclusive_4061_);
lean_dec_ref(v_str_4060_);
v_r_4067_ = lean_box(v_res_4066_);
return v_r_4067_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_inlineExpr_spec__1(lean_object* v_s_4068_){
_start:
{
lean_object* v___f_4069_; lean_object* v___f_4070_; lean_object* v___f_4071_; lean_object* v_searcher_4072_; uint8_t v___x_4073_; uint8_t v___x_4074_; 
v___f_4069_ = lean_ctor_get(v_s_4068_, 0);
v___f_4070_ = lean_ctor_get(v_s_4068_, 1);
v___f_4071_ = lean_ctor_get(v_s_4068_, 2);
v_searcher_4072_ = lean_unsigned_to_nat(0u);
v___x_4073_ = 0;
v___x_4074_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat___redArg(v___f_4069_, v___f_4070_, v___f_4071_, v_searcher_4072_, v___x_4073_);
return v___x_4074_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_inlineExpr_spec__1___boxed(lean_object* v_s_4075_){
_start:
{
uint8_t v_res_4076_; lean_object* v_r_4077_; 
v_res_4076_ = l_String_Slice_contains___at___00Lean_inlineExpr_spec__1(v_s_4075_);
lean_dec_ref(v_s_4075_);
v_r_4077_ = lean_box(v_res_4076_);
return v_r_4077_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0___redArg(lean_object* v___x_4078_, lean_object* v_val_4079_, lean_object* v_a_4080_, lean_object* v_b_4081_){
_start:
{
uint8_t v_decide_4082_; 
v_decide_4082_ = lean_nat_dec_eq(v_a_4080_, v___x_4078_);
if (v_decide_4082_ == 0)
{
lean_object* v___x_4083_; lean_object* v___x_4084_; lean_object* v___x_4085_; 
v___x_4083_ = lean_string_utf8_next_fast(v_val_4079_, v_a_4080_);
lean_dec(v_a_4080_);
v___x_4084_ = lean_unsigned_to_nat(1u);
v___x_4085_ = lean_nat_add(v_b_4081_, v___x_4084_);
lean_dec(v_b_4081_);
v_a_4080_ = v___x_4083_;
v_b_4081_ = v___x_4085_;
goto _start;
}
else
{
lean_dec(v_a_4080_);
return v_b_4081_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0___redArg___boxed(lean_object* v___x_4087_, lean_object* v_val_4088_, lean_object* v_a_4089_, lean_object* v_b_4090_){
_start:
{
lean_object* v_res_4091_; 
v_res_4091_ = l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0___redArg(v___x_4087_, v_val_4088_, v_a_4089_, v_b_4090_);
lean_dec_ref(v_val_4088_);
lean_dec(v___x_4087_);
return v_res_4091_;
}
}
static lean_object* _init_l_Lean_inlineExpr___lam__0___closed__0(void){
_start:
{
lean_object* v___x_4092_; lean_object* v___x_4093_; 
v___x_4092_ = ((lean_object*)(l_Lean_MessageData_formatAux___closed__1));
v___x_4093_ = l_Lean_MessageData_ofFormat(v___x_4092_);
return v___x_4093_;
}
}
static lean_object* _init_l_Lean_inlineExpr___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4097_; lean_object* v___x_4098_; 
v___x_4097_ = ((lean_object*)(l_Lean_inlineExpr___lam__0___closed__2));
v___x_4098_ = l_Lean_MessageData_ofFormat(v___x_4097_);
return v___x_4098_;
}
}
static lean_object* _init_l_Lean_inlineExpr___lam__0___closed__6(void){
_start:
{
lean_object* v___x_4102_; lean_object* v___x_4103_; 
v___x_4102_ = ((lean_object*)(l_Lean_inlineExpr___lam__0___closed__5));
v___x_4103_ = l_Lean_MessageData_ofFormat(v___x_4102_);
return v___x_4103_;
}
}
LEAN_EXPORT lean_object* l_Lean_inlineExpr___lam__0(lean_object* v_e_4104_, lean_object* v_maxInlineLength_4105_, lean_object* v_ctx_4106_){
_start:
{
lean_object* v_msg_4108_; lean_object* v___x_4109_; lean_object* v___x_4114_; lean_object* v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; uint8_t v___x_4118_; 
v_msg_4108_ = l_Lean_MessageData_ofExpr(v_e_4104_);
lean_inc_ref(v_msg_4108_);
v___x_4109_ = l___private_Lean_Message_0__Lean_MessageData_formatExpensively(v_ctx_4106_, v_msg_4108_);
v___x_4114_ = lean_unsigned_to_nat(0u);
v___x_4115_ = lean_string_utf8_byte_size(v___x_4109_);
lean_inc_ref(v___x_4109_);
v___x_4116_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4116_, 0, v___x_4109_);
lean_ctor_set(v___x_4116_, 1, v___x_4114_);
lean_ctor_set(v___x_4116_, 2, v___x_4115_);
v___x_4117_ = l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0___redArg(v___x_4115_, v___x_4109_, v___x_4114_, v___x_4114_);
lean_dec_ref(v___x_4109_);
v___x_4118_ = lean_nat_dec_lt(v_maxInlineLength_4105_, v___x_4117_);
lean_dec(v___x_4117_);
if (v___x_4118_ == 0)
{
uint8_t v___x_4119_; 
v___x_4119_ = l_String_Slice_contains___at___00Lean_inlineExpr_spec__1(v___x_4116_);
lean_dec_ref_known(v___x_4116_, 3);
if (v___x_4119_ == 0)
{
lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; lean_object* v___x_4123_; 
v___x_4120_ = lean_obj_once(&l_Lean_inlineExpr___lam__0___closed__3, &l_Lean_inlineExpr___lam__0___closed__3_once, _init_l_Lean_inlineExpr___lam__0___closed__3);
v___x_4121_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4121_, 0, v___x_4120_);
lean_ctor_set(v___x_4121_, 1, v_msg_4108_);
v___x_4122_ = lean_obj_once(&l_Lean_inlineExpr___lam__0___closed__6, &l_Lean_inlineExpr___lam__0___closed__6_once, _init_l_Lean_inlineExpr___lam__0___closed__6);
v___x_4123_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4123_, 0, v___x_4121_);
lean_ctor_set(v___x_4123_, 1, v___x_4122_);
return v___x_4123_;
}
else
{
goto v___jp_4110_;
}
}
else
{
lean_dec_ref_known(v___x_4116_, 3);
goto v___jp_4110_;
}
v___jp_4110_:
{
lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; 
v___x_4111_ = l_Lean_indentD(v_msg_4108_);
v___x_4112_ = lean_obj_once(&l_Lean_inlineExpr___lam__0___closed__0, &l_Lean_inlineExpr___lam__0___closed__0_once, _init_l_Lean_inlineExpr___lam__0___closed__0);
v___x_4113_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4113_, 0, v___x_4111_);
lean_ctor_set(v___x_4113_, 1, v___x_4112_);
return v___x_4113_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_inlineExpr___lam__0___boxed(lean_object* v_e_4124_, lean_object* v_maxInlineLength_4125_, lean_object* v_ctx_4126_, lean_object* v___y_4127_){
_start:
{
lean_object* v_res_4128_; 
v_res_4128_ = l_Lean_inlineExpr___lam__0(v_e_4124_, v_maxInlineLength_4125_, v_ctx_4126_);
lean_dec_ref(v_ctx_4126_);
lean_dec(v_maxInlineLength_4125_);
return v_res_4128_;
}
}
LEAN_EXPORT lean_object* l_Lean_inlineExpr___lam__2(lean_object* v_e_4129_, lean_object* v_x_4130_){
_start:
{
lean_object* v___x_4132_; lean_object* v___x_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; 
v___x_4132_ = lean_obj_once(&l_Lean_inlineExpr___lam__0___closed__3, &l_Lean_inlineExpr___lam__0___closed__3_once, _init_l_Lean_inlineExpr___lam__0___closed__3);
v___x_4133_ = l_Lean_MessageData_ofExpr(v_e_4129_);
v___x_4134_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4134_, 0, v___x_4132_);
lean_ctor_set(v___x_4134_, 1, v___x_4133_);
v___x_4135_ = lean_obj_once(&l_Lean_inlineExpr___lam__0___closed__6, &l_Lean_inlineExpr___lam__0___closed__6_once, _init_l_Lean_inlineExpr___lam__0___closed__6);
v___x_4136_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4136_, 0, v___x_4134_);
lean_ctor_set(v___x_4136_, 1, v___x_4135_);
return v___x_4136_;
}
}
LEAN_EXPORT lean_object* l_Lean_inlineExpr___lam__2___boxed(lean_object* v_e_4137_, lean_object* v_x_4138_, lean_object* v___y_4139_){
_start:
{
lean_object* v_res_4140_; 
v_res_4140_ = l_Lean_inlineExpr___lam__2(v_e_4137_, v_x_4138_);
return v_res_4140_;
}
}
LEAN_EXPORT lean_object* l_Lean_inlineExpr(lean_object* v_e_4141_, lean_object* v_maxInlineLength_4142_){
_start:
{
lean_object* v___f_4143_; lean_object* v___f_4144_; lean_object* v___f_4145_; lean_object* v___x_4146_; 
lean_inc_ref_n(v_e_4141_, 2);
v___f_4143_ = lean_alloc_closure((void*)(l_Lean_inlineExpr___lam__0___boxed), 4, 2);
lean_closure_set(v___f_4143_, 0, v_e_4141_);
lean_closure_set(v___f_4143_, 1, v_maxInlineLength_4142_);
v___f_4144_ = lean_alloc_closure((void*)(l_Lean_MessageData_ofExpr___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4144_, 0, v_e_4141_);
v___f_4145_ = lean_alloc_closure((void*)(l_Lean_inlineExpr___lam__2___boxed), 3, 1);
lean_closure_set(v___f_4145_, 0, v_e_4141_);
v___x_4146_ = l_Lean_MessageData_lazy(v___f_4143_, v___f_4144_, v___f_4145_);
return v___x_4146_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0(lean_object* v___x_4147_, lean_object* v___x_4148_, lean_object* v_val_4149_, lean_object* v_inst_4150_, lean_object* v_R_4151_, lean_object* v_a_4152_, lean_object* v_b_4153_, lean_object* v_c_4154_){
_start:
{
lean_object* v___x_4155_; 
v___x_4155_ = l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0___redArg(v___x_4147_, v_val_4149_, v_a_4152_, v_b_4153_);
return v___x_4155_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0___boxed(lean_object* v___x_4156_, lean_object* v___x_4157_, lean_object* v_val_4158_, lean_object* v_inst_4159_, lean_object* v_R_4160_, lean_object* v_a_4161_, lean_object* v_b_4162_, lean_object* v_c_4163_){
_start:
{
lean_object* v_res_4164_; 
v_res_4164_ = l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0(v___x_4156_, v___x_4157_, v_val_4158_, v_inst_4159_, v_R_4160_, v_a_4161_, v_b_4162_, v_c_4163_);
lean_dec_ref(v_val_4158_);
lean_dec_ref(v___x_4157_);
lean_dec(v___x_4156_);
return v_res_4164_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat(lean_object* v_str_4165_, lean_object* v_startInclusive_4166_, lean_object* v_endExclusive_4167_, lean_object* v_inst_4168_, lean_object* v_R_4169_, lean_object* v_a_4170_, uint8_t v_b_4171_, lean_object* v_c_4172_){
_start:
{
uint8_t v___x_4173_; 
v___x_4173_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat___redArg(v_str_4165_, v_startInclusive_4166_, v_endExclusive_4167_, v_a_4170_, v_b_4171_);
return v___x_4173_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat___boxed(lean_object* v_str_4174_, lean_object* v_startInclusive_4175_, lean_object* v_endExclusive_4176_, lean_object* v_inst_4177_, lean_object* v_R_4178_, lean_object* v_a_4179_, lean_object* v_b_4180_, lean_object* v_c_4181_){
_start:
{
uint8_t v_b_boxed_4182_; uint8_t v_res_4183_; lean_object* v_r_4184_; 
v_b_boxed_4182_ = lean_unbox(v_b_4180_);
v_res_4183_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat(v_str_4174_, v_startInclusive_4175_, v_endExclusive_4176_, v_inst_4177_, v_R_4178_, v_a_4179_, v_b_boxed_4182_, v_c_4181_);
lean_dec(v_endExclusive_4176_);
lean_dec(v_startInclusive_4175_);
lean_dec_ref(v_str_4174_);
v_r_4184_ = lean_box(v_res_4183_);
return v_r_4184_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1(lean_object* v_s_4185_, lean_object* v_inst_4186_, lean_object* v_R_4187_, lean_object* v_a_4188_, uint8_t v_b_4189_, lean_object* v_c_4190_){
_start:
{
lean_object* v___f_4191_; lean_object* v___f_4192_; lean_object* v___f_4193_; uint8_t v___x_4194_; 
v___f_4191_ = lean_ctor_get(v_s_4185_, 0);
v___f_4192_ = lean_ctor_get(v_s_4185_, 1);
v___f_4193_ = lean_ctor_get(v_s_4185_, 2);
v___x_4194_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___flat___redArg(v___f_4191_, v___f_4192_, v___f_4193_, v_a_4188_, v_b_4189_);
return v___x_4194_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1___boxed(lean_object* v_s_4195_, lean_object* v_inst_4196_, lean_object* v_R_4197_, lean_object* v_a_4198_, lean_object* v_b_4199_, lean_object* v_c_4200_){
_start:
{
uint8_t v_b_boxed_4201_; uint8_t v_res_4202_; lean_object* v_r_4203_; 
v_b_boxed_4201_ = lean_unbox(v_b_4199_);
v_res_4202_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_inlineExpr_spec__1_spec__1(v_s_4195_, v_inst_4196_, v_R_4197_, v_a_4198_, v_b_boxed_4201_, v_c_4200_);
lean_dec_ref(v_s_4195_);
v_r_4203_ = lean_box(v_res_4202_);
return v_r_4203_;
}
}
static lean_object* _init_l_Lean_inlineExprTrailing___lam__0___closed__2(void){
_start:
{
lean_object* v___x_4207_; lean_object* v___x_4208_; 
v___x_4207_ = ((lean_object*)(l_Lean_inlineExprTrailing___lam__0___closed__1));
v___x_4208_ = l_Lean_MessageData_ofFormat(v___x_4207_);
return v___x_4208_;
}
}
LEAN_EXPORT lean_object* l_Lean_inlineExprTrailing___lam__0(lean_object* v_e_4209_, lean_object* v_maxInlineLength_4210_, lean_object* v_ctx_4211_){
_start:
{
lean_object* v_msg_4213_; lean_object* v___x_4214_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; uint8_t v___x_4221_; 
v_msg_4213_ = l_Lean_MessageData_ofExpr(v_e_4209_);
lean_inc_ref(v_msg_4213_);
v___x_4214_ = l___private_Lean_Message_0__Lean_MessageData_formatExpensively(v_ctx_4211_, v_msg_4213_);
v___x_4217_ = lean_unsigned_to_nat(0u);
v___x_4218_ = lean_string_utf8_byte_size(v___x_4214_);
lean_inc_ref(v___x_4214_);
v___x_4219_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4219_, 0, v___x_4214_);
lean_ctor_set(v___x_4219_, 1, v___x_4217_);
lean_ctor_set(v___x_4219_, 2, v___x_4218_);
v___x_4220_ = l_WellFounded_opaqueFix_u2083___at___00Lean_inlineExpr_spec__0___redArg(v___x_4218_, v___x_4214_, v___x_4217_, v___x_4217_);
lean_dec_ref(v___x_4214_);
v___x_4221_ = lean_nat_dec_lt(v_maxInlineLength_4210_, v___x_4220_);
lean_dec(v___x_4220_);
if (v___x_4221_ == 0)
{
uint8_t v___x_4222_; 
v___x_4222_ = l_String_Slice_contains___at___00Lean_inlineExpr_spec__1(v___x_4219_);
lean_dec_ref_known(v___x_4219_, 3);
if (v___x_4222_ == 0)
{
lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; 
v___x_4223_ = lean_obj_once(&l_Lean_inlineExpr___lam__0___closed__3, &l_Lean_inlineExpr___lam__0___closed__3_once, _init_l_Lean_inlineExpr___lam__0___closed__3);
v___x_4224_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4224_, 0, v___x_4223_);
lean_ctor_set(v___x_4224_, 1, v_msg_4213_);
v___x_4225_ = lean_obj_once(&l_Lean_inlineExprTrailing___lam__0___closed__2, &l_Lean_inlineExprTrailing___lam__0___closed__2_once, _init_l_Lean_inlineExprTrailing___lam__0___closed__2);
v___x_4226_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4226_, 0, v___x_4224_);
lean_ctor_set(v___x_4226_, 1, v___x_4225_);
return v___x_4226_;
}
else
{
goto v___jp_4215_;
}
}
else
{
lean_dec_ref_known(v___x_4219_, 3);
goto v___jp_4215_;
}
v___jp_4215_:
{
lean_object* v___x_4216_; 
v___x_4216_ = l_Lean_indentD(v_msg_4213_);
return v___x_4216_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_inlineExprTrailing___lam__0___boxed(lean_object* v_e_4227_, lean_object* v_maxInlineLength_4228_, lean_object* v_ctx_4229_, lean_object* v___y_4230_){
_start:
{
lean_object* v_res_4231_; 
v_res_4231_ = l_Lean_inlineExprTrailing___lam__0(v_e_4227_, v_maxInlineLength_4228_, v_ctx_4229_);
lean_dec_ref(v_ctx_4229_);
lean_dec(v_maxInlineLength_4228_);
return v_res_4231_;
}
}
LEAN_EXPORT lean_object* l_Lean_inlineExprTrailing___lam__2(lean_object* v_e_4232_, lean_object* v_x_4233_){
_start:
{
lean_object* v___x_4235_; lean_object* v___x_4236_; lean_object* v___x_4237_; lean_object* v___x_4238_; lean_object* v___x_4239_; 
v___x_4235_ = lean_obj_once(&l_Lean_inlineExpr___lam__0___closed__3, &l_Lean_inlineExpr___lam__0___closed__3_once, _init_l_Lean_inlineExpr___lam__0___closed__3);
v___x_4236_ = l_Lean_MessageData_ofExpr(v_e_4232_);
v___x_4237_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4237_, 0, v___x_4235_);
lean_ctor_set(v___x_4237_, 1, v___x_4236_);
v___x_4238_ = lean_obj_once(&l_Lean_inlineExprTrailing___lam__0___closed__2, &l_Lean_inlineExprTrailing___lam__0___closed__2_once, _init_l_Lean_inlineExprTrailing___lam__0___closed__2);
v___x_4239_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4239_, 0, v___x_4237_);
lean_ctor_set(v___x_4239_, 1, v___x_4238_);
return v___x_4239_;
}
}
LEAN_EXPORT lean_object* l_Lean_inlineExprTrailing___lam__2___boxed(lean_object* v_e_4240_, lean_object* v_x_4241_, lean_object* v___y_4242_){
_start:
{
lean_object* v_res_4243_; 
v_res_4243_ = l_Lean_inlineExprTrailing___lam__2(v_e_4240_, v_x_4241_);
return v_res_4243_;
}
}
LEAN_EXPORT lean_object* l_Lean_inlineExprTrailing(lean_object* v_e_4244_, lean_object* v_maxInlineLength_4245_){
_start:
{
lean_object* v___f_4246_; lean_object* v___f_4247_; lean_object* v___f_4248_; lean_object* v___x_4249_; 
lean_inc_ref_n(v_e_4244_, 2);
v___f_4246_ = lean_alloc_closure((void*)(l_Lean_inlineExprTrailing___lam__0___boxed), 4, 2);
lean_closure_set(v___f_4246_, 0, v_e_4244_);
lean_closure_set(v___f_4246_, 1, v_maxInlineLength_4245_);
v___f_4247_ = lean_alloc_closure((void*)(l_Lean_MessageData_ofExpr___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4247_, 0, v_e_4244_);
v___f_4248_ = lean_alloc_closure((void*)(l_Lean_inlineExprTrailing___lam__2___boxed), 3, 1);
lean_closure_set(v___f_4248_, 0, v_e_4244_);
v___x_4249_ = l_Lean_MessageData_lazy(v___f_4246_, v___f_4247_, v___f_4248_);
return v___x_4249_;
}
}
static lean_object* _init_l_Lean_aquote___closed__2(void){
_start:
{
lean_object* v___x_4253_; lean_object* v___x_4254_; 
v___x_4253_ = ((lean_object*)(l_Lean_aquote___closed__1));
v___x_4254_ = l_Lean_MessageData_ofFormat(v___x_4253_);
return v___x_4254_;
}
}
static lean_object* _init_l_Lean_aquote___closed__5(void){
_start:
{
lean_object* v___x_4258_; lean_object* v___x_4259_; 
v___x_4258_ = ((lean_object*)(l_Lean_aquote___closed__4));
v___x_4259_ = l_Lean_MessageData_ofFormat(v___x_4258_);
return v___x_4259_;
}
}
LEAN_EXPORT lean_object* l_Lean_aquote(lean_object* v_msg_4260_){
_start:
{
lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; 
v___x_4261_ = lean_obj_once(&l_Lean_aquote___closed__2, &l_Lean_aquote___closed__2_once, _init_l_Lean_aquote___closed__2);
v___x_4262_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4262_, 0, v___x_4261_);
lean_ctor_set(v___x_4262_, 1, v_msg_4260_);
v___x_4263_ = lean_obj_once(&l_Lean_aquote___closed__5, &l_Lean_aquote___closed__5_once, _init_l_Lean_aquote___closed__5);
v___x_4264_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4264_, 0, v___x_4262_);
lean_ctor_set(v___x_4264_, 1, v___x_4263_);
return v___x_4264_;
}
}
LEAN_EXPORT lean_object* l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0(lean_object* v_inst_4265_, lean_object* v_inst_4266_, lean_object* v_msg_4267_){
_start:
{
lean_object* v___x_4268_; lean_object* v___x_4269_; 
v___x_4268_ = lean_apply_1(v_inst_4265_, v_msg_4267_);
v___x_4269_ = lean_apply_2(v_inst_4266_, lean_box(0), v___x_4268_);
return v___x_4269_;
}
}
LEAN_EXPORT lean_object* l_Lean_instAddMessageContextOfMonadLift___redArg(lean_object* v_inst_4270_, lean_object* v_inst_4271_){
_start:
{
lean_object* v___f_4272_; 
v___f_4272_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4272_, 0, v_inst_4271_);
lean_closure_set(v___f_4272_, 1, v_inst_4270_);
return v___f_4272_;
}
}
LEAN_EXPORT lean_object* l_Lean_instAddMessageContextOfMonadLift(lean_object* v_m_4273_, lean_object* v_n_4274_, lean_object* v_inst_4275_, lean_object* v_inst_4276_){
_start:
{
lean_object* v___f_4277_; 
v___f_4277_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4277_, 0, v_inst_4276_);
lean_closure_set(v___f_4277_, 1, v_inst_4275_);
return v___f_4277_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_4278_; lean_object* v___x_4279_; lean_object* v___x_4280_; 
v___x_4278_ = lean_unsigned_to_nat(32u);
v___x_4279_ = lean_mk_empty_array_with_capacity(v___x_4278_);
v___x_4280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4280_, 0, v___x_4279_);
return v___x_4280_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___redArg___lam__0___closed__1(void){
_start:
{
size_t v___x_4281_; lean_object* v___x_4282_; lean_object* v___x_4283_; lean_object* v___x_4284_; lean_object* v___x_4285_; lean_object* v___x_4286_; 
v___x_4281_ = ((size_t)5ULL);
v___x_4282_ = lean_unsigned_to_nat(0u);
v___x_4283_ = lean_unsigned_to_nat(32u);
v___x_4284_ = lean_mk_empty_array_with_capacity(v___x_4283_);
v___x_4285_ = lean_obj_once(&l_Lean_addMessageContextPartial___redArg___lam__0___closed__0, &l_Lean_addMessageContextPartial___redArg___lam__0___closed__0_once, _init_l_Lean_addMessageContextPartial___redArg___lam__0___closed__0);
v___x_4286_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_4286_, 0, v___x_4285_);
lean_ctor_set(v___x_4286_, 1, v___x_4284_);
lean_ctor_set(v___x_4286_, 2, v___x_4282_);
lean_ctor_set(v___x_4286_, 3, v___x_4282_);
lean_ctor_set_usize(v___x_4286_, 4, v___x_4281_);
return v___x_4286_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___redArg___lam__0___closed__2(void){
_start:
{
lean_object* v___x_4287_; lean_object* v___x_4288_; lean_object* v___x_4289_; lean_object* v___x_4290_; 
v___x_4287_ = lean_box(1);
v___x_4288_ = lean_obj_once(&l_Lean_addMessageContextPartial___redArg___lam__0___closed__1, &l_Lean_addMessageContextPartial___redArg___lam__0___closed__1_once, _init_l_Lean_addMessageContextPartial___redArg___lam__0___closed__1);
v___x_4289_ = lean_obj_once(&l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__1, &l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__1_once, _init_l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__1);
v___x_4290_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4290_, 0, v___x_4289_);
lean_ctor_set(v___x_4290_, 1, v___x_4288_);
lean_ctor_set(v___x_4290_, 2, v___x_4287_);
return v___x_4290_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___redArg___lam__0(lean_object* v_env_4291_, lean_object* v_msgData_4292_, lean_object* v_toPure_4293_, lean_object* v_opts_4294_){
_start:
{
lean_object* v___x_4295_; lean_object* v___x_4296_; lean_object* v___x_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; 
v___x_4295_ = lean_obj_once(&l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2, &l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2_once, _init_l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2);
v___x_4296_ = lean_obj_once(&l_Lean_addMessageContextPartial___redArg___lam__0___closed__2, &l_Lean_addMessageContextPartial___redArg___lam__0___closed__2_once, _init_l_Lean_addMessageContextPartial___redArg___lam__0___closed__2);
v___x_4297_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4297_, 0, v_env_4291_);
lean_ctor_set(v___x_4297_, 1, v___x_4295_);
lean_ctor_set(v___x_4297_, 2, v___x_4296_);
lean_ctor_set(v___x_4297_, 3, v_opts_4294_);
v___x_4298_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_4298_, 0, v___x_4297_);
lean_ctor_set(v___x_4298_, 1, v_msgData_4292_);
v___x_4299_ = lean_apply_2(v_toPure_4293_, lean_box(0), v___x_4298_);
return v___x_4299_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___redArg___lam__1(lean_object* v_inst_4300_, lean_object* v_msgData_4301_, lean_object* v_toPure_4302_, lean_object* v_toBind_4303_, lean_object* v_____do__lift_4304_){
_start:
{
lean_object* v_getOptionsUnrestricted_4305_; uint8_t v___x_4306_; lean_object* v_env_4307_; lean_object* v___f_4308_; lean_object* v___x_4309_; 
v_getOptionsUnrestricted_4305_ = lean_ctor_get(v_inst_4300_, 1);
lean_inc(v_getOptionsUnrestricted_4305_);
lean_dec_ref(v_inst_4300_);
v___x_4306_ = 0;
v_env_4307_ = l_Lean_Environment_setRecordingDeps(v_____do__lift_4304_, v___x_4306_);
v___f_4308_ = lean_alloc_closure((void*)(l_Lean_addMessageContextPartial___redArg___lam__0), 4, 3);
lean_closure_set(v___f_4308_, 0, v_env_4307_);
lean_closure_set(v___f_4308_, 1, v_msgData_4301_);
lean_closure_set(v___f_4308_, 2, v_toPure_4302_);
v___x_4309_ = lean_apply_4(v_toBind_4303_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_4305_, v___f_4308_);
return v___x_4309_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___redArg(lean_object* v_inst_4310_, lean_object* v_inst_4311_, lean_object* v_inst_4312_, lean_object* v_msgData_4313_){
_start:
{
lean_object* v_toApplicative_4314_; lean_object* v_toBind_4315_; lean_object* v_getEnv_4316_; lean_object* v_toPure_4317_; lean_object* v___f_4318_; lean_object* v___x_4319_; 
v_toApplicative_4314_ = lean_ctor_get(v_inst_4310_, 0);
lean_inc_ref(v_toApplicative_4314_);
v_toBind_4315_ = lean_ctor_get(v_inst_4310_, 1);
lean_inc_n(v_toBind_4315_, 2);
lean_dec_ref(v_inst_4310_);
v_getEnv_4316_ = lean_ctor_get(v_inst_4311_, 0);
lean_inc(v_getEnv_4316_);
lean_dec_ref(v_inst_4311_);
v_toPure_4317_ = lean_ctor_get(v_toApplicative_4314_, 1);
lean_inc(v_toPure_4317_);
lean_dec_ref(v_toApplicative_4314_);
v___f_4318_ = lean_alloc_closure((void*)(l_Lean_addMessageContextPartial___redArg___lam__1), 5, 4);
lean_closure_set(v___f_4318_, 0, v_inst_4312_);
lean_closure_set(v___f_4318_, 1, v_msgData_4313_);
lean_closure_set(v___f_4318_, 2, v_toPure_4317_);
lean_closure_set(v___f_4318_, 3, v_toBind_4315_);
v___x_4319_ = lean_apply_4(v_toBind_4315_, lean_box(0), lean_box(0), v_getEnv_4316_, v___f_4318_);
return v___x_4319_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial(lean_object* v_m_4320_, lean_object* v_inst_4321_, lean_object* v_inst_4322_, lean_object* v_inst_4323_, lean_object* v_msgData_4324_){
_start:
{
lean_object* v___x_4325_; 
v___x_4325_ = l_Lean_addMessageContextPartial___redArg(v_inst_4321_, v_inst_4322_, v_inst_4323_, v_msgData_4324_);
return v___x_4325_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___redArg___lam__0(lean_object* v_env_4326_, lean_object* v_mctx_4327_, lean_object* v_lctx_4328_, lean_object* v_msgData_4329_, lean_object* v_toPure_4330_, lean_object* v_opts_4331_){
_start:
{
lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___x_4334_; 
v___x_4332_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4332_, 0, v_env_4326_);
lean_ctor_set(v___x_4332_, 1, v_mctx_4327_);
lean_ctor_set(v___x_4332_, 2, v_lctx_4328_);
lean_ctor_set(v___x_4332_, 3, v_opts_4331_);
v___x_4333_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_4333_, 0, v___x_4332_);
lean_ctor_set(v___x_4333_, 1, v_msgData_4329_);
v___x_4334_ = lean_apply_2(v_toPure_4330_, lean_box(0), v___x_4333_);
return v___x_4334_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___redArg___lam__1(lean_object* v_inst_4335_, lean_object* v_env_4336_, lean_object* v_mctx_4337_, lean_object* v_msgData_4338_, lean_object* v_toPure_4339_, lean_object* v_toBind_4340_, lean_object* v_lctx_4341_){
_start:
{
lean_object* v_getOptionsUnrestricted_4342_; lean_object* v___f_4343_; lean_object* v___x_4344_; 
v_getOptionsUnrestricted_4342_ = lean_ctor_get(v_inst_4335_, 1);
lean_inc(v_getOptionsUnrestricted_4342_);
lean_dec_ref(v_inst_4335_);
v___f_4343_ = lean_alloc_closure((void*)(l_Lean_addMessageContextFull___redArg___lam__0), 6, 5);
lean_closure_set(v___f_4343_, 0, v_env_4336_);
lean_closure_set(v___f_4343_, 1, v_mctx_4337_);
lean_closure_set(v___f_4343_, 2, v_lctx_4341_);
lean_closure_set(v___f_4343_, 3, v_msgData_4338_);
lean_closure_set(v___f_4343_, 4, v_toPure_4339_);
v___x_4344_ = lean_apply_4(v_toBind_4340_, lean_box(0), lean_box(0), v_getOptionsUnrestricted_4342_, v___f_4343_);
return v___x_4344_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___redArg___lam__2(lean_object* v_inst_4345_, lean_object* v_env_4346_, lean_object* v_msgData_4347_, lean_object* v_toPure_4348_, lean_object* v_toBind_4349_, lean_object* v_inst_4350_, lean_object* v_mctx_4351_){
_start:
{
lean_object* v___f_4352_; lean_object* v___x_4353_; 
lean_inc(v_toBind_4349_);
v___f_4352_ = lean_alloc_closure((void*)(l_Lean_addMessageContextFull___redArg___lam__1), 7, 6);
lean_closure_set(v___f_4352_, 0, v_inst_4345_);
lean_closure_set(v___f_4352_, 1, v_env_4346_);
lean_closure_set(v___f_4352_, 2, v_mctx_4351_);
lean_closure_set(v___f_4352_, 3, v_msgData_4347_);
lean_closure_set(v___f_4352_, 4, v_toPure_4348_);
lean_closure_set(v___f_4352_, 5, v_toBind_4349_);
v___x_4353_ = lean_apply_4(v_toBind_4349_, lean_box(0), lean_box(0), v_inst_4350_, v___f_4352_);
return v___x_4353_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___redArg___lam__3(lean_object* v_inst_4354_, lean_object* v_inst_4355_, lean_object* v_msgData_4356_, lean_object* v_toPure_4357_, lean_object* v_toBind_4358_, lean_object* v_inst_4359_, lean_object* v_____do__lift_4360_){
_start:
{
lean_object* v_getMCtx_4361_; uint8_t v___x_4362_; lean_object* v_env_4363_; lean_object* v___f_4364_; lean_object* v___x_4365_; 
v_getMCtx_4361_ = lean_ctor_get(v_inst_4354_, 0);
lean_inc(v_getMCtx_4361_);
lean_dec_ref(v_inst_4354_);
v___x_4362_ = 0;
v_env_4363_ = l_Lean_Environment_setRecordingDeps(v_____do__lift_4360_, v___x_4362_);
lean_inc(v_toBind_4358_);
v___f_4364_ = lean_alloc_closure((void*)(l_Lean_addMessageContextFull___redArg___lam__2), 7, 6);
lean_closure_set(v___f_4364_, 0, v_inst_4355_);
lean_closure_set(v___f_4364_, 1, v_env_4363_);
lean_closure_set(v___f_4364_, 2, v_msgData_4356_);
lean_closure_set(v___f_4364_, 3, v_toPure_4357_);
lean_closure_set(v___f_4364_, 4, v_toBind_4358_);
lean_closure_set(v___f_4364_, 5, v_inst_4359_);
v___x_4365_ = lean_apply_4(v_toBind_4358_, lean_box(0), lean_box(0), v_getMCtx_4361_, v___f_4364_);
return v___x_4365_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___redArg(lean_object* v_inst_4366_, lean_object* v_inst_4367_, lean_object* v_inst_4368_, lean_object* v_inst_4369_, lean_object* v_inst_4370_, lean_object* v_msgData_4371_){
_start:
{
lean_object* v_toApplicative_4372_; lean_object* v_toBind_4373_; lean_object* v_getEnv_4374_; lean_object* v_toPure_4375_; lean_object* v___f_4376_; lean_object* v___x_4377_; 
v_toApplicative_4372_ = lean_ctor_get(v_inst_4366_, 0);
lean_inc_ref(v_toApplicative_4372_);
v_toBind_4373_ = lean_ctor_get(v_inst_4366_, 1);
lean_inc_n(v_toBind_4373_, 2);
lean_dec_ref(v_inst_4366_);
v_getEnv_4374_ = lean_ctor_get(v_inst_4367_, 0);
lean_inc(v_getEnv_4374_);
lean_dec_ref(v_inst_4367_);
v_toPure_4375_ = lean_ctor_get(v_toApplicative_4372_, 1);
lean_inc(v_toPure_4375_);
lean_dec_ref(v_toApplicative_4372_);
v___f_4376_ = lean_alloc_closure((void*)(l_Lean_addMessageContextFull___redArg___lam__3), 7, 6);
lean_closure_set(v___f_4376_, 0, v_inst_4368_);
lean_closure_set(v___f_4376_, 1, v_inst_4370_);
lean_closure_set(v___f_4376_, 2, v_msgData_4371_);
lean_closure_set(v___f_4376_, 3, v_toPure_4375_);
lean_closure_set(v___f_4376_, 4, v_toBind_4373_);
lean_closure_set(v___f_4376_, 5, v_inst_4369_);
v___x_4377_ = lean_apply_4(v_toBind_4373_, lean_box(0), lean_box(0), v_getEnv_4374_, v___f_4376_);
return v___x_4377_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull(lean_object* v_m_4378_, lean_object* v_inst_4379_, lean_object* v_inst_4380_, lean_object* v_inst_4381_, lean_object* v_inst_4382_, lean_object* v_inst_4383_, lean_object* v_msgData_4384_){
_start:
{
lean_object* v___x_4385_; 
v___x_4385_ = l_Lean_addMessageContextFull___redArg(v_inst_4379_, v_inst_4380_, v_inst_4381_, v_inst_4382_, v_inst_4383_, v_msgData_4384_);
return v___x_4385_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___redArg(){
_start:
{
lean_object* v___x_4389_; 
v___x_4389_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___redArg___closed__0));
return v___x_4389_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___redArg___boxed(lean_object* v___dummy_4390_){
_start:
{
lean_object* v_res_4391_; 
v_res_4391_ = l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___redArg();
return v_res_4391_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___closed__0(void){
_start:
{
lean_object* v___x_4392_; 
v___x_4392_ = l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___redArg();
return v___x_4392_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0(lean_object* v_s_4393_){
_start:
{
lean_object* v___x_4394_; 
v___x_4394_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___closed__0);
return v___x_4394_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___boxed(lean_object* v_s_4395_){
_start:
{
lean_object* v_res_4396_; 
v_res_4396_ = l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0(v_s_4395_);
lean_dec_ref(v_s_4395_);
return v_res_4396_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1___redArg(lean_object* v_str_4397_, lean_object* v___x_4398_, lean_object* v___x_4399_, lean_object* v_a_4400_, lean_object* v_b_4401_){
_start:
{
if (lean_obj_tag(v_a_4400_) == 0)
{
lean_object* v_currPos_4402_; lean_object* v_searcher_4403_; lean_object* v___x_4405_; uint8_t v_isShared_4406_; uint8_t v_isSharedCheck_4435_; 
v_currPos_4402_ = lean_ctor_get(v_a_4400_, 0);
v_searcher_4403_ = lean_ctor_get(v_a_4400_, 1);
v_isSharedCheck_4435_ = !lean_is_exclusive(v_a_4400_);
if (v_isSharedCheck_4435_ == 0)
{
v___x_4405_ = v_a_4400_;
v_isShared_4406_ = v_isSharedCheck_4435_;
goto v_resetjp_4404_;
}
else
{
lean_inc(v_searcher_4403_);
lean_inc(v_currPos_4402_);
lean_dec(v_a_4400_);
v___x_4405_ = lean_box(0);
v_isShared_4406_ = v_isSharedCheck_4435_;
goto v_resetjp_4404_;
}
v_resetjp_4404_:
{
lean_object* v_it_4408_; lean_object* v_startInclusive_4409_; lean_object* v_endExclusive_4410_; uint8_t v_decide_4416_; 
v_decide_4416_ = lean_nat_dec_eq(v_searcher_4403_, v___x_4399_);
if (v_decide_4416_ == 0)
{
uint32_t v___x_4417_; uint32_t v___x_4418_; uint8_t v___x_4419_; 
v___x_4417_ = 10;
v___x_4418_ = lean_string_utf8_get_fast(v_str_4397_, v_searcher_4403_);
v___x_4419_ = lean_uint32_dec_eq(v___x_4418_, v___x_4417_);
if (v___x_4419_ == 0)
{
lean_object* v___x_4420_; lean_object* v___x_4422_; 
v___x_4420_ = lean_string_utf8_next_fast(v_str_4397_, v_searcher_4403_);
lean_dec(v_searcher_4403_);
if (v_isShared_4406_ == 0)
{
lean_ctor_set(v___x_4405_, 1, v___x_4420_);
v___x_4422_ = v___x_4405_;
goto v_reusejp_4421_;
}
else
{
lean_object* v_reuseFailAlloc_4424_; 
v_reuseFailAlloc_4424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4424_, 0, v_currPos_4402_);
lean_ctor_set(v_reuseFailAlloc_4424_, 1, v___x_4420_);
v___x_4422_ = v_reuseFailAlloc_4424_;
goto v_reusejp_4421_;
}
v_reusejp_4421_:
{
v_a_4400_ = v___x_4422_;
goto _start;
}
}
else
{
lean_object* v___x_4425_; lean_object* v___x_4426_; lean_object* v___x_4427_; lean_object* v_slice_4428_; lean_object* v_nextIt_4430_; 
v___x_4425_ = lean_string_utf8_next_fast(v_str_4397_, v_searcher_4403_);
v___x_4426_ = lean_nat_sub(v___x_4425_, v_searcher_4403_);
v___x_4427_ = lean_nat_add(v_searcher_4403_, v___x_4426_);
lean_dec(v___x_4426_);
v_slice_4428_ = l_String_Slice_subslice_x21(v___x_4398_, v_currPos_4402_, v_searcher_4403_);
lean_inc(v___x_4427_);
if (v_isShared_4406_ == 0)
{
lean_ctor_set(v___x_4405_, 1, v___x_4427_);
lean_ctor_set(v___x_4405_, 0, v___x_4427_);
v_nextIt_4430_ = v___x_4405_;
goto v_reusejp_4429_;
}
else
{
lean_object* v_reuseFailAlloc_4433_; 
v_reuseFailAlloc_4433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4433_, 0, v___x_4427_);
lean_ctor_set(v_reuseFailAlloc_4433_, 1, v___x_4427_);
v_nextIt_4430_ = v_reuseFailAlloc_4433_;
goto v_reusejp_4429_;
}
v_reusejp_4429_:
{
lean_object* v_startInclusive_4431_; lean_object* v_endExclusive_4432_; 
v_startInclusive_4431_ = lean_ctor_get(v_slice_4428_, 0);
lean_inc(v_startInclusive_4431_);
v_endExclusive_4432_ = lean_ctor_get(v_slice_4428_, 1);
lean_inc(v_endExclusive_4432_);
lean_dec_ref(v_slice_4428_);
v_it_4408_ = v_nextIt_4430_;
v_startInclusive_4409_ = v_startInclusive_4431_;
v_endExclusive_4410_ = v_endExclusive_4432_;
goto v___jp_4407_;
}
}
}
else
{
lean_object* v___x_4434_; 
lean_del_object(v___x_4405_);
lean_dec(v_searcher_4403_);
v___x_4434_ = lean_box(1);
lean_inc(v___x_4399_);
v_it_4408_ = v___x_4434_;
v_startInclusive_4409_ = v_currPos_4402_;
v_endExclusive_4410_ = v___x_4399_;
goto v___jp_4407_;
}
v___jp_4407_:
{
lean_object* v___x_4411_; lean_object* v___x_4412_; lean_object* v___x_4413_; lean_object* v___x_4414_; 
v___x_4411_ = lean_string_utf8_extract_fast(v_str_4397_, v_startInclusive_4409_, v_endExclusive_4410_);
lean_dec(v_endExclusive_4410_);
lean_dec(v_startInclusive_4409_);
v___x_4412_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4412_, 0, v___x_4411_);
v___x_4413_ = l_Lean_MessageData_ofFormat(v___x_4412_);
v___x_4414_ = lean_array_push(v_b_4401_, v___x_4413_);
v_a_4400_ = v_it_4408_;
v_b_4401_ = v___x_4414_;
goto _start;
}
}
}
else
{
lean_dec(v___x_4399_);
return v_b_4401_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1___redArg___boxed(lean_object* v_str_4436_, lean_object* v___x_4437_, lean_object* v___x_4438_, lean_object* v_a_4439_, lean_object* v_b_4440_){
_start:
{
lean_object* v_res_4441_; 
v_res_4441_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1___redArg(v_str_4436_, v___x_4437_, v___x_4438_, v_a_4439_, v_b_4440_);
lean_dec_ref(v___x_4437_);
lean_dec_ref(v_str_4436_);
return v_res_4441_;
}
}
LEAN_EXPORT lean_object* l_Lean_stringToMessageData(lean_object* v_str_4444_){
_start:
{
lean_object* v___x_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; lean_object* v_lines_4448_; lean_object* v___x_4449_; lean_object* v___x_4450_; lean_object* v___x_4451_; lean_object* v___x_4452_; lean_object* v___x_4453_; 
v___x_4445_ = lean_unsigned_to_nat(0u);
v___x_4446_ = lean_string_utf8_byte_size(v_str_4444_);
lean_inc_ref(v_str_4444_);
v___x_4447_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4447_, 0, v_str_4444_);
lean_ctor_set(v___x_4447_, 1, v___x_4445_);
lean_ctor_set(v___x_4447_, 2, v___x_4446_);
v_lines_4448_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lean_stringToMessageData_spec__0___closed__0);
v___x_4449_ = ((lean_object*)(l_Lean_stringToMessageData___closed__0));
v___x_4450_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1___redArg(v_str_4444_, v___x_4447_, v___x_4446_, v_lines_4448_, v___x_4449_);
lean_dec_ref_known(v___x_4447_, 3);
lean_dec_ref(v_str_4444_);
v___x_4451_ = lean_array_to_list(v___x_4450_);
v___x_4452_ = lean_obj_once(&l_Lean_MessageData_ofList___closed__6, &l_Lean_MessageData_ofList___closed__6_once, _init_l_Lean_MessageData_ofList___closed__6);
v___x_4453_ = l_Lean_MessageData_joinSep(v___x_4451_, v___x_4452_);
return v___x_4453_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1(lean_object* v_str_4454_, lean_object* v___x_4455_, lean_object* v___x_4456_, lean_object* v_inst_4457_, lean_object* v_R_4458_, lean_object* v_a_4459_, lean_object* v_b_4460_){
_start:
{
lean_object* v___x_4461_; 
v___x_4461_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1___redArg(v_str_4454_, v___x_4455_, v___x_4456_, v_a_4459_, v_b_4460_);
return v___x_4461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1___boxed(lean_object* v_str_4462_, lean_object* v___x_4463_, lean_object* v___x_4464_, lean_object* v_inst_4465_, lean_object* v_R_4466_, lean_object* v_a_4467_, lean_object* v_b_4468_){
_start:
{
lean_object* v_res_4469_; 
v_res_4469_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_stringToMessageData_spec__1(v_str_4462_, v___x_4463_, v___x_4464_, v_inst_4465_, v_R_4466_, v_a_4467_, v_b_4468_);
lean_dec_ref(v___x_4463_);
lean_dec_ref(v_str_4462_);
return v_res_4469_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOfToFormat___redArg(lean_object* v_inst_4470_){
_start:
{
lean_object* v___x_4471_; lean_object* v___x_4472_; 
v___x_4471_ = ((lean_object*)(l_Lean_MessageData_instCoeString___closed__1));
v___x_4472_ = lean_alloc_closure((void*)(l_Function_comp), 6, 5);
lean_closure_set(v___x_4472_, 0, lean_box(0));
lean_closure_set(v___x_4472_, 1, lean_box(0));
lean_closure_set(v___x_4472_, 2, lean_box(0));
lean_closure_set(v___x_4472_, 3, v___x_4471_);
lean_closure_set(v___x_4472_, 4, v_inst_4470_);
return v___x_4472_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOfToFormat(lean_object* v_00_u03b1_4473_, lean_object* v_inst_4474_){
_start:
{
lean_object* v___x_4475_; 
v___x_4475_ = l_Lean_instToMessageDataOfToFormat___redArg(v_inst_4474_);
return v___x_4475_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataTSyntax___redArg(){
_start:
{
lean_object* v___f_4483_; 
v___f_4483_ = ((lean_object*)(l_Lean_MessageData_instCoeSyntax___closed__0));
return v___f_4483_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataTSyntax___redArg___boxed(lean_object* v___dummy_4484_){
_start:
{
lean_object* v_res_4485_; 
v_res_4485_ = l_Lean_instToMessageDataTSyntax___redArg();
return v_res_4485_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataTSyntax(lean_object* v_k_4486_){
_start:
{
lean_object* v___f_4487_; 
v___f_4487_ = ((lean_object*)(l_Lean_MessageData_instCoeSyntax___closed__0));
return v___f_4487_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataTSyntax___boxed(lean_object* v_k_4488_){
_start:
{
lean_object* v_res_4489_; 
v_res_4489_ = l_Lean_instToMessageDataTSyntax(v_k_4488_);
lean_dec(v_k_4488_);
return v_res_4489_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataList___redArg___lam__0(lean_object* v_inst_4494_, lean_object* v_as_4495_){
_start:
{
lean_object* v___x_4496_; lean_object* v___x_4497_; lean_object* v___x_4498_; 
v___x_4496_ = lean_box(0);
v___x_4497_ = l_List_mapTR_loop___redArg(v_inst_4494_, v_as_4495_, v___x_4496_);
v___x_4498_ = l_Lean_MessageData_ofList(v___x_4497_);
return v___x_4498_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataList___redArg(lean_object* v_inst_4499_){
_start:
{
lean_object* v___f_4500_; 
v___f_4500_ = lean_alloc_closure((void*)(l_Lean_instToMessageDataList___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4500_, 0, v_inst_4499_);
return v___f_4500_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataList(lean_object* v_00_u03b1_4501_, lean_object* v_inst_4502_){
_start:
{
lean_object* v___f_4503_; 
v___f_4503_ = lean_alloc_closure((void*)(l_Lean_instToMessageDataList___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4503_, 0, v_inst_4502_);
return v___f_4503_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataArray___redArg___lam__0(lean_object* v_inst_4504_, lean_object* v_as_4505_){
_start:
{
lean_object* v___x_4506_; lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; 
v___x_4506_ = lean_array_to_list(v_as_4505_);
v___x_4507_ = lean_box(0);
v___x_4508_ = l_List_mapTR_loop___redArg(v_inst_4504_, v___x_4506_, v___x_4507_);
v___x_4509_ = l_Lean_MessageData_ofList(v___x_4508_);
return v___x_4509_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataArray___redArg(lean_object* v_inst_4510_){
_start:
{
lean_object* v___f_4511_; 
v___f_4511_ = lean_alloc_closure((void*)(l_Lean_instToMessageDataArray___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4511_, 0, v_inst_4510_);
return v___f_4511_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataArray(lean_object* v_00_u03b1_4512_, lean_object* v_inst_4513_){
_start:
{
lean_object* v___f_4514_; 
v___f_4514_ = lean_alloc_closure((void*)(l_Lean_instToMessageDataArray___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4514_, 0, v_inst_4513_);
return v___f_4514_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataSubarray___redArg___lam__0(lean_object* v_it_4515_, lean_object* v_acc_4516_, lean_object* v_recur_4517_){
_start:
{
lean_object* v_array_4518_; lean_object* v_start_4519_; lean_object* v_stop_4520_; lean_object* v___x_4522_; uint8_t v_isShared_4523_; uint8_t v_isSharedCheck_4533_; 
v_array_4518_ = lean_ctor_get(v_it_4515_, 0);
v_start_4519_ = lean_ctor_get(v_it_4515_, 1);
v_stop_4520_ = lean_ctor_get(v_it_4515_, 2);
v_isSharedCheck_4533_ = !lean_is_exclusive(v_it_4515_);
if (v_isSharedCheck_4533_ == 0)
{
v___x_4522_ = v_it_4515_;
v_isShared_4523_ = v_isSharedCheck_4533_;
goto v_resetjp_4521_;
}
else
{
lean_inc(v_stop_4520_);
lean_inc(v_start_4519_);
lean_inc(v_array_4518_);
lean_dec(v_it_4515_);
v___x_4522_ = lean_box(0);
v_isShared_4523_ = v_isSharedCheck_4533_;
goto v_resetjp_4521_;
}
v_resetjp_4521_:
{
uint8_t v___x_4524_; 
v___x_4524_ = lean_nat_dec_lt(v_start_4519_, v_stop_4520_);
if (v___x_4524_ == 0)
{
lean_del_object(v___x_4522_);
lean_dec(v_stop_4520_);
lean_dec(v_start_4519_);
lean_dec_ref(v_array_4518_);
lean_dec_ref(v_recur_4517_);
return v_acc_4516_;
}
else
{
lean_object* v___x_4525_; lean_object* v___x_4526_; lean_object* v___x_4528_; 
v___x_4525_ = lean_unsigned_to_nat(1u);
v___x_4526_ = lean_nat_add(v_start_4519_, v___x_4525_);
lean_inc_ref(v_array_4518_);
if (v_isShared_4523_ == 0)
{
lean_ctor_set(v___x_4522_, 1, v___x_4526_);
v___x_4528_ = v___x_4522_;
goto v_reusejp_4527_;
}
else
{
lean_object* v_reuseFailAlloc_4532_; 
v_reuseFailAlloc_4532_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4532_, 0, v_array_4518_);
lean_ctor_set(v_reuseFailAlloc_4532_, 1, v___x_4526_);
lean_ctor_set(v_reuseFailAlloc_4532_, 2, v_stop_4520_);
v___x_4528_ = v_reuseFailAlloc_4532_;
goto v_reusejp_4527_;
}
v_reusejp_4527_:
{
lean_object* v___x_4529_; lean_object* v___x_4530_; lean_object* v___x_4531_; 
v___x_4529_ = lean_array_fget(v_array_4518_, v_start_4519_);
lean_dec(v_start_4519_);
lean_dec_ref(v_array_4518_);
v___x_4530_ = lean_array_push(v_acc_4516_, v___x_4529_);
v___x_4531_ = lean_apply_3(v_recur_4517_, v___x_4528_, v___x_4530_, lean_box(0));
return v___x_4531_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataSubarray___redArg___lam__1(lean_object* v___f_4536_, lean_object* v_inst_4537_, lean_object* v_as_4538_){
_start:
{
lean_object* v___x_4539_; lean_object* v___x_4540_; lean_object* v___x_4541_; lean_object* v___x_4542_; lean_object* v___x_4543_; lean_object* v___x_4544_; 
v___x_4539_ = ((lean_object*)(l_Lean_instToMessageDataSubarray___redArg___lam__1___closed__0));
v___x_4540_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___redArg(v___f_4536_, v_as_4538_, v___x_4539_);
v___x_4541_ = lean_array_to_list(v___x_4540_);
v___x_4542_ = lean_box(0);
v___x_4543_ = l_List_mapTR_loop___redArg(v_inst_4537_, v___x_4541_, v___x_4542_);
v___x_4544_ = l_Lean_MessageData_ofList(v___x_4543_);
return v___x_4544_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataSubarray___redArg(lean_object* v_inst_4546_){
_start:
{
lean_object* v___f_4547_; lean_object* v___f_4548_; 
v___f_4547_ = ((lean_object*)(l_Lean_instToMessageDataSubarray___redArg___closed__0));
v___f_4548_ = lean_alloc_closure((void*)(l_Lean_instToMessageDataSubarray___redArg___lam__1), 3, 2);
lean_closure_set(v___f_4548_, 0, v___f_4547_);
lean_closure_set(v___f_4548_, 1, v_inst_4546_);
return v___f_4548_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataSubarray(lean_object* v_00_u03b1_4549_, lean_object* v_inst_4550_){
_start:
{
lean_object* v___x_4551_; 
v___x_4551_ = l_Lean_instToMessageDataSubarray___redArg(v_inst_4550_);
return v___x_4551_;
}
}
static lean_object* _init_l_Lean_instToMessageDataOption___redArg___lam__0___closed__2(void){
_start:
{
lean_object* v___x_4555_; lean_object* v___x_4556_; 
v___x_4555_ = ((lean_object*)(l_Lean_instToMessageDataOption___redArg___lam__0___closed__1));
v___x_4556_ = l_Lean_MessageData_ofFormat(v___x_4555_);
return v___x_4556_;
}
}
static lean_object* _init_l_Lean_instToMessageDataOption___redArg___lam__0___closed__4(void){
_start:
{
lean_object* v___x_4559_; lean_object* v___x_4560_; 
v___x_4559_ = ((lean_object*)(l_Lean_instToMessageDataOption___redArg___lam__0___closed__3));
v___x_4560_ = l_Lean_MessageData_ofFormat(v___x_4559_);
return v___x_4560_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOption___redArg___lam__0(lean_object* v_inst_4561_, lean_object* v_x_4562_){
_start:
{
if (lean_obj_tag(v_x_4562_) == 0)
{
lean_object* v___x_4563_; 
lean_dec_ref(v_inst_4561_);
v___x_4563_ = lean_obj_once(&l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__2, &l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__2_once, _init_l_Lean_MessageData_instCoeOptionExpr___lam__0___closed__2);
return v___x_4563_;
}
else
{
lean_object* v_val_4564_; lean_object* v___x_4565_; lean_object* v___x_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; lean_object* v___x_4569_; 
v_val_4564_ = lean_ctor_get(v_x_4562_, 0);
lean_inc(v_val_4564_);
lean_dec_ref_known(v_x_4562_, 1);
v___x_4565_ = lean_obj_once(&l_Lean_instToMessageDataOption___redArg___lam__0___closed__2, &l_Lean_instToMessageDataOption___redArg___lam__0___closed__2_once, _init_l_Lean_instToMessageDataOption___redArg___lam__0___closed__2);
v___x_4566_ = lean_apply_1(v_inst_4561_, v_val_4564_);
v___x_4567_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4567_, 0, v___x_4565_);
lean_ctor_set(v___x_4567_, 1, v___x_4566_);
v___x_4568_ = lean_obj_once(&l_Lean_instToMessageDataOption___redArg___lam__0___closed__4, &l_Lean_instToMessageDataOption___redArg___lam__0___closed__4_once, _init_l_Lean_instToMessageDataOption___redArg___lam__0___closed__4);
v___x_4569_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4569_, 0, v___x_4567_);
lean_ctor_set(v___x_4569_, 1, v___x_4568_);
return v___x_4569_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOption___redArg(lean_object* v_inst_4570_){
_start:
{
lean_object* v___f_4571_; 
v___f_4571_ = lean_alloc_closure((void*)(l_Lean_instToMessageDataOption___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4571_, 0, v_inst_4570_);
return v___f_4571_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOption(lean_object* v_00_u03b1_4572_, lean_object* v_inst_4573_){
_start:
{
lean_object* v___f_4574_; 
v___f_4574_ = lean_alloc_closure((void*)(l_Lean_instToMessageDataOption___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4574_, 0, v_inst_4573_);
return v___f_4574_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataProd___redArg___lam__0(lean_object* v_inst_4575_, lean_object* v_inst_4576_, lean_object* v_x_4577_){
_start:
{
lean_object* v_fst_4578_; lean_object* v_snd_4579_; lean_object* v___x_4581_; uint8_t v_isShared_4582_; uint8_t v_isSharedCheck_4593_; 
v_fst_4578_ = lean_ctor_get(v_x_4577_, 0);
v_snd_4579_ = lean_ctor_get(v_x_4577_, 1);
v_isSharedCheck_4593_ = !lean_is_exclusive(v_x_4577_);
if (v_isSharedCheck_4593_ == 0)
{
v___x_4581_ = v_x_4577_;
v_isShared_4582_ = v_isSharedCheck_4593_;
goto v_resetjp_4580_;
}
else
{
lean_inc(v_snd_4579_);
lean_inc(v_fst_4578_);
lean_dec(v_x_4577_);
v___x_4581_ = lean_box(0);
v_isShared_4582_ = v_isSharedCheck_4593_;
goto v_resetjp_4580_;
}
v_resetjp_4580_:
{
lean_object* v___x_4583_; lean_object* v___x_4584_; lean_object* v___x_4586_; 
v___x_4583_ = lean_apply_1(v_inst_4575_, v_fst_4578_);
v___x_4584_ = lean_obj_once(&l_Lean_MessageData_ofList___closed__5, &l_Lean_MessageData_ofList___closed__5_once, _init_l_Lean_MessageData_ofList___closed__5);
if (v_isShared_4582_ == 0)
{
lean_ctor_set_tag(v___x_4581_, 7);
lean_ctor_set(v___x_4581_, 1, v___x_4584_);
lean_ctor_set(v___x_4581_, 0, v___x_4583_);
v___x_4586_ = v___x_4581_;
goto v_reusejp_4585_;
}
else
{
lean_object* v_reuseFailAlloc_4592_; 
v_reuseFailAlloc_4592_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4592_, 0, v___x_4583_);
lean_ctor_set(v_reuseFailAlloc_4592_, 1, v___x_4584_);
v___x_4586_ = v_reuseFailAlloc_4592_;
goto v_reusejp_4585_;
}
v_reusejp_4585_:
{
lean_object* v___x_4587_; lean_object* v___x_4588_; lean_object* v___x_4589_; lean_object* v___x_4590_; lean_object* v___x_4591_; 
v___x_4587_ = lean_obj_once(&l_Lean_MessageData_ofList___closed__6, &l_Lean_MessageData_ofList___closed__6_once, _init_l_Lean_MessageData_ofList___closed__6);
v___x_4588_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4588_, 0, v___x_4586_);
lean_ctor_set(v___x_4588_, 1, v___x_4587_);
v___x_4589_ = lean_apply_1(v_inst_4576_, v_snd_4579_);
v___x_4590_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4590_, 0, v___x_4588_);
lean_ctor_set(v___x_4590_, 1, v___x_4589_);
v___x_4591_ = l_Lean_MessageData_paren(v___x_4590_);
return v___x_4591_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataProd___redArg(lean_object* v_inst_4594_, lean_object* v_inst_4595_){
_start:
{
lean_object* v___f_4596_; 
v___f_4596_ = lean_alloc_closure((void*)(l_Lean_instToMessageDataProd___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4596_, 0, v_inst_4594_);
lean_closure_set(v___f_4596_, 1, v_inst_4595_);
return v___f_4596_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataProd(lean_object* v_00_u03b1_4597_, lean_object* v_00_u03b2_4598_, lean_object* v_inst_4599_, lean_object* v_inst_4600_){
_start:
{
lean_object* v___f_4601_; 
v___f_4601_ = lean_alloc_closure((void*)(l_Lean_instToMessageDataProd___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4601_, 0, v_inst_4599_);
lean_closure_set(v___f_4601_, 1, v_inst_4600_);
return v___f_4601_;
}
}
static lean_object* _init_l_Lean_instToMessageDataOptionExpr___lam__0___closed__2(void){
_start:
{
lean_object* v___x_4605_; lean_object* v___x_4606_; 
v___x_4605_ = ((lean_object*)(l_Lean_instToMessageDataOptionExpr___lam__0___closed__1));
v___x_4606_ = l_Lean_MessageData_ofFormat(v___x_4605_);
return v___x_4606_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToMessageDataOptionExpr___lam__0(lean_object* v_x_4607_){
_start:
{
if (lean_obj_tag(v_x_4607_) == 0)
{
lean_object* v___x_4608_; 
v___x_4608_ = lean_obj_once(&l_Lean_instToMessageDataOptionExpr___lam__0___closed__2, &l_Lean_instToMessageDataOptionExpr___lam__0___closed__2_once, _init_l_Lean_instToMessageDataOptionExpr___lam__0___closed__2);
return v___x_4608_;
}
else
{
lean_object* v_val_4609_; lean_object* v___x_4610_; 
v_val_4609_ = lean_ctor_get(v_x_4607_, 0);
lean_inc(v_val_4609_);
lean_dec_ref_known(v_x_4607_, 1);
v___x_4610_ = l_Lean_MessageData_ofExpr(v_val_4609_);
return v___x_4610_;
}
}
}
static lean_object* _init_l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__0(void){
_start:
{
lean_object* v___x_4644_; lean_object* v___x_4645_; 
v___x_4644_ = ((lean_object*)(l_Lean_instImpl___closed__1_00___x40_Lean_Message_4238524789____hygCtx___hyg_139_));
v___x_4645_ = l_String_toRawSubstring_x27(v___x_4644_);
return v___x_4645_;
}
}
static lean_object* _init_l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__7(void){
_start:
{
lean_object* v___x_4660_; lean_object* v___x_4661_; 
v___x_4660_ = ((lean_object*)(l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__6));
v___x_4661_ = l_String_toRawSubstring_x27(v___x_4660_);
return v___x_4661_;
}
}
LEAN_EXPORT lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1(lean_object* v_x_4675_, lean_object* v_a_4676_, lean_object* v_a_4677_){
_start:
{
lean_object* v___x_4678_; uint8_t v___x_4679_; 
v___x_4678_ = ((lean_object*)(l_Lean_termM_x21___00__closed__1));
lean_inc(v_x_4675_);
v___x_4679_ = l_Lean_Syntax_isOfKind(v_x_4675_, v___x_4678_);
if (v___x_4679_ == 0)
{
lean_object* v___x_4680_; lean_object* v___x_4681_; 
lean_dec(v_x_4675_);
v___x_4680_ = lean_box(1);
v___x_4681_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4681_, 0, v___x_4680_);
lean_ctor_set(v___x_4681_, 1, v_a_4677_);
return v___x_4681_;
}
else
{
lean_object* v_quotContext_4682_; lean_object* v_currMacroScope_4683_; lean_object* v_ref_4684_; lean_object* v___x_4685_; lean_object* v_interpStr_4686_; uint8_t v___x_4687_; lean_object* v___x_4688_; lean_object* v___x_4689_; lean_object* v___x_4690_; lean_object* v___x_4691_; lean_object* v___x_4692_; lean_object* v___x_4693_; lean_object* v___x_4694_; lean_object* v___x_4695_; lean_object* v___x_4696_; lean_object* v___x_4697_; lean_object* v___x_4698_; lean_object* v___x_4699_; 
v_quotContext_4682_ = lean_ctor_get(v_a_4676_, 1);
v_currMacroScope_4683_ = lean_ctor_get(v_a_4676_, 2);
v_ref_4684_ = lean_ctor_get(v_a_4676_, 5);
v___x_4685_ = lean_unsigned_to_nat(1u);
v_interpStr_4686_ = l_Lean_Syntax_getArg(v_x_4675_, v___x_4685_);
lean_dec(v_x_4675_);
v___x_4687_ = 0;
v___x_4688_ = l_Lean_SourceInfo_fromRef(v_ref_4684_, v___x_4687_);
v___x_4689_ = lean_obj_once(&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__0, &l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__0_once, _init_l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__0);
v___x_4690_ = ((lean_object*)(l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__1));
lean_inc_n(v_currMacroScope_4683_, 2);
lean_inc_n(v_quotContext_4682_, 2);
v___x_4691_ = l_Lean_addMacroScope(v_quotContext_4682_, v___x_4690_, v_currMacroScope_4683_);
v___x_4692_ = ((lean_object*)(l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__5));
lean_inc(v___x_4688_);
v___x_4693_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_4693_, 0, v___x_4688_);
lean_ctor_set(v___x_4693_, 1, v___x_4689_);
lean_ctor_set(v___x_4693_, 2, v___x_4691_);
lean_ctor_set(v___x_4693_, 3, v___x_4692_);
v___x_4694_ = lean_obj_once(&l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__7, &l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__7_once, _init_l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__7);
v___x_4695_ = ((lean_object*)(l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__8));
v___x_4696_ = l_Lean_addMacroScope(v_quotContext_4682_, v___x_4695_, v_currMacroScope_4683_);
v___x_4697_ = ((lean_object*)(l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___closed__12));
v___x_4698_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_4698_, 0, v___x_4688_);
lean_ctor_set(v___x_4698_, 1, v___x_4694_);
lean_ctor_set(v___x_4698_, 2, v___x_4696_);
lean_ctor_set(v___x_4698_, 3, v___x_4697_);
lean_inc_ref(v___x_4698_);
v___x_4699_ = l_Lean_TSyntax_expandInterpolatedStr(v_interpStr_4686_, v___x_4693_, v___x_4698_, v___x_4698_, v_a_4676_, v_a_4677_);
lean_dec(v_interpStr_4686_);
if (lean_obj_tag(v___x_4699_) == 0)
{
lean_object* v_a_4700_; lean_object* v_a_4701_; lean_object* v___x_4703_; uint8_t v_isShared_4704_; uint8_t v_isSharedCheck_4708_; 
v_a_4700_ = lean_ctor_get(v___x_4699_, 0);
v_a_4701_ = lean_ctor_get(v___x_4699_, 1);
v_isSharedCheck_4708_ = !lean_is_exclusive(v___x_4699_);
if (v_isSharedCheck_4708_ == 0)
{
v___x_4703_ = v___x_4699_;
v_isShared_4704_ = v_isSharedCheck_4708_;
goto v_resetjp_4702_;
}
else
{
lean_inc(v_a_4701_);
lean_inc(v_a_4700_);
lean_dec(v___x_4699_);
v___x_4703_ = lean_box(0);
v_isShared_4704_ = v_isSharedCheck_4708_;
goto v_resetjp_4702_;
}
v_resetjp_4702_:
{
lean_object* v___x_4706_; 
if (v_isShared_4704_ == 0)
{
v___x_4706_ = v___x_4703_;
goto v_reusejp_4705_;
}
else
{
lean_object* v_reuseFailAlloc_4707_; 
v_reuseFailAlloc_4707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4707_, 0, v_a_4700_);
lean_ctor_set(v_reuseFailAlloc_4707_, 1, v_a_4701_);
v___x_4706_ = v_reuseFailAlloc_4707_;
goto v_reusejp_4705_;
}
v_reusejp_4705_:
{
return v___x_4706_;
}
}
}
else
{
lean_object* v_a_4709_; lean_object* v_a_4710_; lean_object* v___x_4712_; uint8_t v_isShared_4713_; uint8_t v_isSharedCheck_4717_; 
v_a_4709_ = lean_ctor_get(v___x_4699_, 0);
v_a_4710_ = lean_ctor_get(v___x_4699_, 1);
v_isSharedCheck_4717_ = !lean_is_exclusive(v___x_4699_);
if (v_isSharedCheck_4717_ == 0)
{
v___x_4712_ = v___x_4699_;
v_isShared_4713_ = v_isSharedCheck_4717_;
goto v_resetjp_4711_;
}
else
{
lean_inc(v_a_4710_);
lean_inc(v_a_4709_);
lean_dec(v___x_4699_);
v___x_4712_ = lean_box(0);
v_isShared_4713_ = v_isSharedCheck_4717_;
goto v_resetjp_4711_;
}
v_resetjp_4711_:
{
lean_object* v___x_4715_; 
if (v_isShared_4713_ == 0)
{
v___x_4715_ = v___x_4712_;
goto v_reusejp_4714_;
}
else
{
lean_object* v_reuseFailAlloc_4716_; 
v_reuseFailAlloc_4716_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4716_, 0, v_a_4709_);
lean_ctor_set(v_reuseFailAlloc_4716_, 1, v_a_4710_);
v___x_4715_ = v_reuseFailAlloc_4716_;
goto v_reusejp_4714_;
}
v_reusejp_4714_:
{
return v___x_4715_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1___boxed(lean_object* v_x_4718_, lean_object* v_a_4719_, lean_object* v_a_4720_){
_start:
{
lean_object* v_res_4721_; 
v_res_4721_ = l_Lean___aux__Lean__Message______macroRules__Lean__termM_x21____1(v_x_4718_, v_a_4719_, v_a_4720_);
lean_dec_ref(v_a_4719_);
return v_res_4721_;
}
}
static lean_object* _init_l_Lean_toMessageList___closed__1(void){
_start:
{
lean_object* v___x_4723_; lean_object* v___x_4724_; 
v___x_4723_ = ((lean_object*)(l_Lean_toMessageList___closed__0));
v___x_4724_ = l_Lean_stringToMessageData(v___x_4723_);
return v___x_4724_;
}
}
LEAN_EXPORT lean_object* l_Lean_toMessageList(lean_object* v_msgs_4725_){
_start:
{
lean_object* v___x_4726_; lean_object* v___x_4727_; lean_object* v___x_4728_; lean_object* v___x_4729_; 
v___x_4726_ = lean_array_to_list(v_msgs_4725_);
v___x_4727_ = lean_obj_once(&l_Lean_toMessageList___closed__1, &l_Lean_toMessageList___closed__1_once, _init_l_Lean_toMessageList___closed__1);
v___x_4728_ = l_Lean_MessageData_joinSep(v___x_4726_, v___x_4727_);
v___x_4729_ = l_Lean_indentD(v___x_4728_);
return v___x_4729_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(lean_object* v_env_4730_, lean_object* v_lctx_4731_, lean_object* v_opts_4732_, lean_object* v_msg_4733_){
_start:
{
lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; 
v___x_4734_ = l_Lean_Environment_ofKernelEnv(v_env_4730_);
v___x_4735_ = lean_obj_once(&l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2, &l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2_once, _init_l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__2);
v___x_4736_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4736_, 0, v___x_4734_);
lean_ctor_set(v___x_4736_, 1, v___x_4735_);
lean_ctor_set(v___x_4736_, 2, v_lctx_4731_);
lean_ctor_set(v___x_4736_, 3, v_opts_4732_);
v___x_4737_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_4737_, 0, v___x_4736_);
lean_ctor_set(v___x_4737_, 1, v_msg_4733_);
return v___x_4737_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___lam__0___closed__1(void){
_start:
{
lean_object* v___x_4739_; lean_object* v___x_4740_; 
v___x_4739_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___lam__0___closed__0));
v___x_4740_ = l_Lean_stringToMessageData(v___x_4739_);
return v___x_4740_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4742_; lean_object* v___x_4743_; 
v___x_4742_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___lam__0___closed__2));
v___x_4743_ = l_Lean_stringToMessageData(v___x_4742_);
return v___x_4743_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___lam__0___closed__5(void){
_start:
{
lean_object* v___x_4745_; lean_object* v___x_4746_; 
v___x_4745_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___lam__0___closed__4));
v___x_4746_ = l_Lean_stringToMessageData(v___x_4745_);
return v___x_4746_;
}
}
LEAN_EXPORT lean_object* l_Lean_Kernel_Exception_toMessageData___lam__0(lean_object* v_givenType_4747_, lean_object* v_n_4748_, lean_object* v_expectedType_4749_){
_start:
{
lean_object* v___x_4750_; lean_object* v___x_4751_; lean_object* v___x_4752_; lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4755_; lean_object* v___x_4756_; lean_object* v___x_4757_; lean_object* v___x_4758_; lean_object* v___x_4759_; lean_object* v___x_4760_; 
v___x_4750_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___lam__0___closed__1, &l_Lean_Kernel_Exception_toMessageData___lam__0___closed__1_once, _init_l_Lean_Kernel_Exception_toMessageData___lam__0___closed__1);
v___x_4751_ = l_Lean_MessageData_ofName(v_n_4748_);
v___x_4752_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4752_, 0, v___x_4750_);
lean_ctor_set(v___x_4752_, 1, v___x_4751_);
v___x_4753_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___lam__0___closed__3, &l_Lean_Kernel_Exception_toMessageData___lam__0___closed__3_once, _init_l_Lean_Kernel_Exception_toMessageData___lam__0___closed__3);
v___x_4754_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4754_, 0, v___x_4752_);
lean_ctor_set(v___x_4754_, 1, v___x_4753_);
v___x_4755_ = l_Lean_indentExpr(v_givenType_4747_);
v___x_4756_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4756_, 0, v___x_4754_);
lean_ctor_set(v___x_4756_, 1, v___x_4755_);
v___x_4757_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___lam__0___closed__5, &l_Lean_Kernel_Exception_toMessageData___lam__0___closed__5_once, _init_l_Lean_Kernel_Exception_toMessageData___lam__0___closed__5);
v___x_4758_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4758_, 0, v___x_4756_);
lean_ctor_set(v___x_4758_, 1, v___x_4757_);
v___x_4759_ = l_Lean_indentExpr(v_expectedType_4749_);
v___x_4760_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4760_, 0, v___x_4758_);
lean_ctor_set(v___x_4760_, 1, v___x_4759_);
return v___x_4760_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__0(void){
_start:
{
lean_object* v___x_4761_; lean_object* v___x_4762_; 
v___x_4761_ = lean_obj_once(&l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__0, &l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__0_once, _init_l___private_Lean_Message_0__Lean_MessageData_hasSyntheticSorry_visit___closed__0);
v___x_4762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4762_, 0, v___x_4761_);
return v___x_4762_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__1(void){
_start:
{
lean_object* v___x_4763_; lean_object* v___x_4764_; lean_object* v___x_4765_; lean_object* v___x_4766_; 
v___x_4763_ = lean_box(1);
v___x_4764_ = lean_obj_once(&l_Lean_addMessageContextPartial___redArg___lam__0___closed__1, &l_Lean_addMessageContextPartial___redArg___lam__0___closed__1_once, _init_l_Lean_addMessageContextPartial___redArg___lam__0___closed__1);
v___x_4765_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__0, &l_Lean_Kernel_Exception_toMessageData___closed__0_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__0);
v___x_4766_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4766_, 0, v___x_4765_);
lean_ctor_set(v___x_4766_, 1, v___x_4764_);
lean_ctor_set(v___x_4766_, 2, v___x_4763_);
return v___x_4766_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__3(void){
_start:
{
lean_object* v___x_4768_; lean_object* v___x_4769_; 
v___x_4768_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__2));
v___x_4769_ = l_Lean_stringToMessageData(v___x_4768_);
return v___x_4769_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__5(void){
_start:
{
lean_object* v___x_4771_; lean_object* v___x_4772_; 
v___x_4771_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__4));
v___x_4772_ = l_Lean_stringToMessageData(v___x_4771_);
return v___x_4772_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__7(void){
_start:
{
lean_object* v___x_4774_; lean_object* v___x_4775_; 
v___x_4774_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__6));
v___x_4775_ = l_Lean_stringToMessageData(v___x_4774_);
return v___x_4775_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__10(void){
_start:
{
lean_object* v___x_4779_; lean_object* v___x_4780_; 
v___x_4779_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__9));
v___x_4780_ = l_Lean_MessageData_ofFormat(v___x_4779_);
return v___x_4780_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__12(void){
_start:
{
lean_object* v___x_4782_; lean_object* v___x_4783_; 
v___x_4782_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__11));
v___x_4783_ = l_Lean_stringToMessageData(v___x_4782_);
return v___x_4783_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__14(void){
_start:
{
lean_object* v___x_4785_; lean_object* v___x_4786_; 
v___x_4785_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__13));
v___x_4786_ = l_Lean_stringToMessageData(v___x_4785_);
return v___x_4786_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__16(void){
_start:
{
lean_object* v___x_4788_; lean_object* v___x_4789_; 
v___x_4788_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__15));
v___x_4789_ = l_Lean_stringToMessageData(v___x_4788_);
return v___x_4789_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__18(void){
_start:
{
lean_object* v___x_4791_; lean_object* v___x_4792_; 
v___x_4791_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__17));
v___x_4792_ = l_Lean_stringToMessageData(v___x_4791_);
return v___x_4792_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__20(void){
_start:
{
lean_object* v___x_4794_; lean_object* v___x_4795_; 
v___x_4794_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__19));
v___x_4795_ = l_Lean_stringToMessageData(v___x_4794_);
return v___x_4795_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__22(void){
_start:
{
lean_object* v___x_4797_; lean_object* v___x_4798_; 
v___x_4797_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__21));
v___x_4798_ = l_Lean_stringToMessageData(v___x_4797_);
return v___x_4798_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__24(void){
_start:
{
lean_object* v___x_4800_; lean_object* v___x_4801_; 
v___x_4800_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__23));
v___x_4801_ = l_Lean_stringToMessageData(v___x_4800_);
return v___x_4801_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__26(void){
_start:
{
lean_object* v___x_4803_; lean_object* v___x_4804_; 
v___x_4803_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__25));
v___x_4804_ = l_Lean_stringToMessageData(v___x_4803_);
return v___x_4804_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__28(void){
_start:
{
lean_object* v___x_4806_; lean_object* v___x_4807_; 
v___x_4806_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__27));
v___x_4807_ = l_Lean_stringToMessageData(v___x_4806_);
return v___x_4807_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__30(void){
_start:
{
lean_object* v___x_4809_; lean_object* v___x_4810_; 
v___x_4809_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__29));
v___x_4810_ = l_Lean_stringToMessageData(v___x_4809_);
return v___x_4810_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__32(void){
_start:
{
lean_object* v___x_4812_; lean_object* v___x_4813_; 
v___x_4812_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__31));
v___x_4813_ = l_Lean_stringToMessageData(v___x_4812_);
return v___x_4813_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__34(void){
_start:
{
lean_object* v___x_4815_; lean_object* v___x_4816_; 
v___x_4815_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__33));
v___x_4816_ = l_Lean_stringToMessageData(v___x_4815_);
return v___x_4816_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__36(void){
_start:
{
lean_object* v___x_4818_; lean_object* v___x_4819_; 
v___x_4818_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__35));
v___x_4819_ = l_Lean_stringToMessageData(v___x_4818_);
return v___x_4819_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__38(void){
_start:
{
lean_object* v___x_4821_; lean_object* v___x_4822_; 
v___x_4821_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__37));
v___x_4822_ = l_Lean_stringToMessageData(v___x_4821_);
return v___x_4822_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__41(void){
_start:
{
lean_object* v___x_4826_; lean_object* v___x_4827_; 
v___x_4826_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__40));
v___x_4827_ = l_Lean_MessageData_ofFormat(v___x_4826_);
return v___x_4827_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__44(void){
_start:
{
lean_object* v___x_4831_; lean_object* v___x_4832_; 
v___x_4831_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__43));
v___x_4832_ = l_Lean_MessageData_ofFormat(v___x_4831_);
return v___x_4832_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__47(void){
_start:
{
lean_object* v___x_4836_; lean_object* v___x_4837_; 
v___x_4836_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__46));
v___x_4837_ = l_Lean_MessageData_ofFormat(v___x_4836_);
return v___x_4837_;
}
}
static lean_object* _init_l_Lean_Kernel_Exception_toMessageData___closed__50(void){
_start:
{
lean_object* v___x_4841_; lean_object* v___x_4842_; 
v___x_4841_ = ((lean_object*)(l_Lean_Kernel_Exception_toMessageData___closed__49));
v___x_4842_ = l_Lean_MessageData_ofFormat(v___x_4841_);
return v___x_4842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Kernel_Exception_toMessageData(lean_object* v_e_4843_, lean_object* v_opts_4844_){
_start:
{
switch(lean_obj_tag(v_e_4843_))
{
case 0:
{
lean_object* v_env_4845_; lean_object* v_name_4846_; lean_object* v___x_4848_; uint8_t v_isShared_4849_; uint8_t v_isSharedCheck_4859_; 
v_env_4845_ = lean_ctor_get(v_e_4843_, 0);
v_name_4846_ = lean_ctor_get(v_e_4843_, 1);
v_isSharedCheck_4859_ = !lean_is_exclusive(v_e_4843_);
if (v_isSharedCheck_4859_ == 0)
{
v___x_4848_ = v_e_4843_;
v_isShared_4849_ = v_isSharedCheck_4859_;
goto v_resetjp_4847_;
}
else
{
lean_inc(v_name_4846_);
lean_inc(v_env_4845_);
lean_dec(v_e_4843_);
v___x_4848_ = lean_box(0);
v_isShared_4849_ = v_isSharedCheck_4859_;
goto v_resetjp_4847_;
}
v_resetjp_4847_:
{
lean_object* v___x_4850_; lean_object* v___x_4851_; lean_object* v___x_4852_; lean_object* v___x_4854_; 
v___x_4850_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__1, &l_Lean_Kernel_Exception_toMessageData___closed__1_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__1);
v___x_4851_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__3, &l_Lean_Kernel_Exception_toMessageData___closed__3_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__3);
v___x_4852_ = l_Lean_MessageData_ofName(v_name_4846_);
if (v_isShared_4849_ == 0)
{
lean_ctor_set_tag(v___x_4848_, 7);
lean_ctor_set(v___x_4848_, 1, v___x_4852_);
lean_ctor_set(v___x_4848_, 0, v___x_4851_);
v___x_4854_ = v___x_4848_;
goto v_reusejp_4853_;
}
else
{
lean_object* v_reuseFailAlloc_4858_; 
v_reuseFailAlloc_4858_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4858_, 0, v___x_4851_);
lean_ctor_set(v_reuseFailAlloc_4858_, 1, v___x_4852_);
v___x_4854_ = v_reuseFailAlloc_4858_;
goto v_reusejp_4853_;
}
v_reusejp_4853_:
{
lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; 
v___x_4855_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__5, &l_Lean_Kernel_Exception_toMessageData___closed__5_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__5);
v___x_4856_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4856_, 0, v___x_4854_);
lean_ctor_set(v___x_4856_, 1, v___x_4855_);
v___x_4857_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4845_, v___x_4850_, v_opts_4844_, v___x_4856_);
return v___x_4857_;
}
}
}
case 1:
{
lean_object* v_env_4860_; lean_object* v_name_4861_; lean_object* v___x_4863_; uint8_t v_isShared_4864_; uint8_t v_isSharedCheck_4875_; 
v_env_4860_ = lean_ctor_get(v_e_4843_, 0);
v_name_4861_ = lean_ctor_get(v_e_4843_, 1);
v_isSharedCheck_4875_ = !lean_is_exclusive(v_e_4843_);
if (v_isSharedCheck_4875_ == 0)
{
v___x_4863_ = v_e_4843_;
v_isShared_4864_ = v_isSharedCheck_4875_;
goto v_resetjp_4862_;
}
else
{
lean_inc(v_name_4861_);
lean_inc(v_env_4860_);
lean_dec(v_e_4843_);
v___x_4863_ = lean_box(0);
v_isShared_4864_ = v_isSharedCheck_4875_;
goto v_resetjp_4862_;
}
v_resetjp_4862_:
{
lean_object* v___x_4865_; lean_object* v___x_4866_; uint8_t v___x_4867_; lean_object* v___x_4868_; lean_object* v___x_4870_; 
v___x_4865_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__1, &l_Lean_Kernel_Exception_toMessageData___closed__1_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__1);
v___x_4866_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__7, &l_Lean_Kernel_Exception_toMessageData___closed__7_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__7);
v___x_4867_ = 1;
v___x_4868_ = l_Lean_MessageData_ofConstName(v_name_4861_, v___x_4867_);
if (v_isShared_4864_ == 0)
{
lean_ctor_set_tag(v___x_4863_, 7);
lean_ctor_set(v___x_4863_, 1, v___x_4868_);
lean_ctor_set(v___x_4863_, 0, v___x_4866_);
v___x_4870_ = v___x_4863_;
goto v_reusejp_4869_;
}
else
{
lean_object* v_reuseFailAlloc_4874_; 
v_reuseFailAlloc_4874_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4874_, 0, v___x_4866_);
lean_ctor_set(v_reuseFailAlloc_4874_, 1, v___x_4868_);
v___x_4870_ = v_reuseFailAlloc_4874_;
goto v_reusejp_4869_;
}
v_reusejp_4869_:
{
lean_object* v___x_4871_; lean_object* v___x_4872_; lean_object* v___x_4873_; 
v___x_4871_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__5, &l_Lean_Kernel_Exception_toMessageData___closed__5_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__5);
v___x_4872_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4872_, 0, v___x_4870_);
lean_ctor_set(v___x_4872_, 1, v___x_4871_);
v___x_4873_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4860_, v___x_4865_, v_opts_4844_, v___x_4872_);
return v___x_4873_;
}
}
}
case 2:
{
lean_object* v_env_4876_; lean_object* v_decl_4877_; lean_object* v_givenType_4878_; lean_object* v___x_4879_; 
v_env_4876_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_env_4876_);
v_decl_4877_ = lean_ctor_get(v_e_4843_, 1);
lean_inc(v_decl_4877_);
v_givenType_4878_ = lean_ctor_get(v_e_4843_, 2);
lean_inc_ref(v_givenType_4878_);
lean_dec_ref_known(v_e_4843_, 3);
v___x_4879_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__1, &l_Lean_Kernel_Exception_toMessageData___closed__1_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__1);
switch(lean_obj_tag(v_decl_4877_))
{
case 1:
{
lean_object* v_val_4880_; lean_object* v_toConstantVal_4881_; lean_object* v_name_4882_; lean_object* v_type_4883_; lean_object* v___x_4884_; lean_object* v___x_4885_; 
v_val_4880_ = lean_ctor_get(v_decl_4877_, 0);
lean_inc_ref(v_val_4880_);
lean_dec_ref_known(v_decl_4877_, 1);
v_toConstantVal_4881_ = lean_ctor_get(v_val_4880_, 0);
lean_inc_ref(v_toConstantVal_4881_);
lean_dec_ref(v_val_4880_);
v_name_4882_ = lean_ctor_get(v_toConstantVal_4881_, 0);
lean_inc(v_name_4882_);
v_type_4883_ = lean_ctor_get(v_toConstantVal_4881_, 2);
lean_inc_ref(v_type_4883_);
lean_dec_ref(v_toConstantVal_4881_);
v___x_4884_ = l_Lean_Kernel_Exception_toMessageData___lam__0(v_givenType_4878_, v_name_4882_, v_type_4883_);
v___x_4885_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4876_, v___x_4879_, v_opts_4844_, v___x_4884_);
return v___x_4885_;
}
case 2:
{
lean_object* v_val_4886_; lean_object* v_toConstantVal_4887_; lean_object* v_name_4888_; lean_object* v_type_4889_; lean_object* v___x_4890_; lean_object* v___x_4891_; 
v_val_4886_ = lean_ctor_get(v_decl_4877_, 0);
lean_inc_ref(v_val_4886_);
lean_dec_ref_known(v_decl_4877_, 1);
v_toConstantVal_4887_ = lean_ctor_get(v_val_4886_, 0);
lean_inc_ref(v_toConstantVal_4887_);
lean_dec_ref(v_val_4886_);
v_name_4888_ = lean_ctor_get(v_toConstantVal_4887_, 0);
lean_inc(v_name_4888_);
v_type_4889_ = lean_ctor_get(v_toConstantVal_4887_, 2);
lean_inc_ref(v_type_4889_);
lean_dec_ref(v_toConstantVal_4887_);
v___x_4890_ = l_Lean_Kernel_Exception_toMessageData___lam__0(v_givenType_4878_, v_name_4888_, v_type_4889_);
v___x_4891_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4876_, v___x_4879_, v_opts_4844_, v___x_4890_);
return v___x_4891_;
}
default: 
{
lean_object* v___x_4892_; lean_object* v___x_4893_; 
lean_dec_ref(v_givenType_4878_);
lean_dec(v_decl_4877_);
v___x_4892_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__10, &l_Lean_Kernel_Exception_toMessageData___closed__10_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__10);
v___x_4893_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4876_, v___x_4879_, v_opts_4844_, v___x_4892_);
return v___x_4893_;
}
}
}
case 3:
{
lean_object* v_env_4894_; lean_object* v_name_4895_; lean_object* v___x_4896_; lean_object* v___x_4897_; uint8_t v___x_4898_; lean_object* v___x_4899_; lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; lean_object* v___x_4903_; 
v_env_4894_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_env_4894_);
v_name_4895_ = lean_ctor_get(v_e_4843_, 1);
lean_inc(v_name_4895_);
lean_dec_ref_known(v_e_4843_, 3);
v___x_4896_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__1, &l_Lean_Kernel_Exception_toMessageData___closed__1_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__1);
v___x_4897_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__12, &l_Lean_Kernel_Exception_toMessageData___closed__12_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__12);
v___x_4898_ = 1;
v___x_4899_ = l_Lean_MessageData_ofConstName(v_name_4895_, v___x_4898_);
v___x_4900_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4900_, 0, v___x_4897_);
lean_ctor_set(v___x_4900_, 1, v___x_4899_);
v___x_4901_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__5, &l_Lean_Kernel_Exception_toMessageData___closed__5_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__5);
v___x_4902_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4902_, 0, v___x_4900_);
lean_ctor_set(v___x_4902_, 1, v___x_4901_);
v___x_4903_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4894_, v___x_4896_, v_opts_4844_, v___x_4902_);
return v___x_4903_;
}
case 4:
{
lean_object* v_env_4904_; lean_object* v_name_4905_; lean_object* v_expr_4906_; lean_object* v___x_4907_; lean_object* v___x_4908_; uint8_t v___x_4909_; lean_object* v___x_4910_; lean_object* v___x_4911_; lean_object* v___x_4912_; lean_object* v___x_4913_; lean_object* v___x_4914_; lean_object* v___x_4915_; lean_object* v___x_4916_; 
v_env_4904_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_env_4904_);
v_name_4905_ = lean_ctor_get(v_e_4843_, 1);
lean_inc(v_name_4905_);
v_expr_4906_ = lean_ctor_get(v_e_4843_, 2);
lean_inc_ref(v_expr_4906_);
lean_dec_ref_known(v_e_4843_, 3);
v___x_4907_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__1, &l_Lean_Kernel_Exception_toMessageData___closed__1_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__1);
v___x_4908_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__14, &l_Lean_Kernel_Exception_toMessageData___closed__14_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__14);
v___x_4909_ = 1;
v___x_4910_ = l_Lean_MessageData_ofConstName(v_name_4905_, v___x_4909_);
v___x_4911_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4911_, 0, v___x_4908_);
lean_ctor_set(v___x_4911_, 1, v___x_4910_);
v___x_4912_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__16, &l_Lean_Kernel_Exception_toMessageData___closed__16_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__16);
v___x_4913_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4913_, 0, v___x_4911_);
lean_ctor_set(v___x_4913_, 1, v___x_4912_);
v___x_4914_ = l_Lean_indentExpr(v_expr_4906_);
v___x_4915_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4915_, 0, v___x_4913_);
lean_ctor_set(v___x_4915_, 1, v___x_4914_);
v___x_4916_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4904_, v___x_4907_, v_opts_4844_, v___x_4915_);
return v___x_4916_;
}
case 5:
{
lean_object* v_env_4917_; lean_object* v_lctx_4918_; lean_object* v_expr_4919_; lean_object* v___x_4920_; lean_object* v___x_4921_; lean_object* v___x_4922_; lean_object* v___x_4923_; 
v_env_4917_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_env_4917_);
v_lctx_4918_ = lean_ctor_get(v_e_4843_, 1);
lean_inc_ref(v_lctx_4918_);
v_expr_4919_ = lean_ctor_get(v_e_4843_, 2);
lean_inc_ref(v_expr_4919_);
lean_dec_ref_known(v_e_4843_, 3);
v___x_4920_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__18, &l_Lean_Kernel_Exception_toMessageData___closed__18_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__18);
v___x_4921_ = l_Lean_indentExpr(v_expr_4919_);
v___x_4922_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4922_, 0, v___x_4920_);
lean_ctor_set(v___x_4922_, 1, v___x_4921_);
v___x_4923_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4917_, v_lctx_4918_, v_opts_4844_, v___x_4922_);
return v___x_4923_;
}
case 6:
{
lean_object* v_env_4924_; lean_object* v_lctx_4925_; lean_object* v_expr_4926_; lean_object* v___x_4927_; lean_object* v___x_4928_; lean_object* v___x_4929_; lean_object* v___x_4930_; 
v_env_4924_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_env_4924_);
v_lctx_4925_ = lean_ctor_get(v_e_4843_, 1);
lean_inc_ref(v_lctx_4925_);
v_expr_4926_ = lean_ctor_get(v_e_4843_, 2);
lean_inc_ref(v_expr_4926_);
lean_dec_ref_known(v_e_4843_, 3);
v___x_4927_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__20, &l_Lean_Kernel_Exception_toMessageData___closed__20_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__20);
v___x_4928_ = l_Lean_indentExpr(v_expr_4926_);
v___x_4929_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4929_, 0, v___x_4927_);
lean_ctor_set(v___x_4929_, 1, v___x_4928_);
v___x_4930_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4924_, v_lctx_4925_, v_opts_4844_, v___x_4929_);
return v___x_4930_;
}
case 7:
{
lean_object* v_env_4931_; lean_object* v_lctx_4932_; lean_object* v_name_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; lean_object* v___x_4936_; lean_object* v___x_4937_; lean_object* v___x_4938_; lean_object* v___x_4939_; 
v_env_4931_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_env_4931_);
v_lctx_4932_ = lean_ctor_get(v_e_4843_, 1);
lean_inc_ref(v_lctx_4932_);
v_name_4933_ = lean_ctor_get(v_e_4843_, 2);
lean_inc(v_name_4933_);
lean_dec_ref_known(v_e_4843_, 5);
v___x_4934_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__22, &l_Lean_Kernel_Exception_toMessageData___closed__22_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__22);
v___x_4935_ = l_Lean_MessageData_ofName(v_name_4933_);
v___x_4936_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4936_, 0, v___x_4934_);
lean_ctor_set(v___x_4936_, 1, v___x_4935_);
v___x_4937_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__5, &l_Lean_Kernel_Exception_toMessageData___closed__5_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__5);
v___x_4938_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4938_, 0, v___x_4936_);
lean_ctor_set(v___x_4938_, 1, v___x_4937_);
v___x_4939_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4931_, v_lctx_4932_, v_opts_4844_, v___x_4938_);
return v___x_4939_;
}
case 8:
{
lean_object* v_env_4940_; lean_object* v_lctx_4941_; lean_object* v_expr_4942_; lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; lean_object* v___x_4946_; 
v_env_4940_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_env_4940_);
v_lctx_4941_ = lean_ctor_get(v_e_4843_, 1);
lean_inc_ref(v_lctx_4941_);
v_expr_4942_ = lean_ctor_get(v_e_4843_, 2);
lean_inc_ref(v_expr_4942_);
lean_dec_ref_known(v_e_4843_, 4);
v___x_4943_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__24, &l_Lean_Kernel_Exception_toMessageData___closed__24_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__24);
v___x_4944_ = l_Lean_indentExpr(v_expr_4942_);
v___x_4945_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4945_, 0, v___x_4943_);
lean_ctor_set(v___x_4945_, 1, v___x_4944_);
v___x_4946_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4940_, v_lctx_4941_, v_opts_4844_, v___x_4945_);
return v___x_4946_;
}
case 9:
{
lean_object* v_env_4947_; lean_object* v_lctx_4948_; lean_object* v_app_4949_; lean_object* v_funType_4950_; lean_object* v_argType_4951_; lean_object* v___x_4952_; lean_object* v___x_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; lean_object* v___x_4957_; lean_object* v___x_4958_; lean_object* v___x_4959_; lean_object* v___x_4960_; lean_object* v___x_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; 
v_env_4947_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_env_4947_);
v_lctx_4948_ = lean_ctor_get(v_e_4843_, 1);
lean_inc_ref(v_lctx_4948_);
v_app_4949_ = lean_ctor_get(v_e_4843_, 2);
lean_inc_ref(v_app_4949_);
v_funType_4950_ = lean_ctor_get(v_e_4843_, 3);
lean_inc_ref(v_funType_4950_);
v_argType_4951_ = lean_ctor_get(v_e_4843_, 4);
lean_inc_ref(v_argType_4951_);
lean_dec_ref_known(v_e_4843_, 5);
v___x_4952_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__26, &l_Lean_Kernel_Exception_toMessageData___closed__26_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__26);
v___x_4953_ = l_Lean_indentExpr(v_app_4949_);
v___x_4954_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4954_, 0, v___x_4952_);
lean_ctor_set(v___x_4954_, 1, v___x_4953_);
v___x_4955_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__28, &l_Lean_Kernel_Exception_toMessageData___closed__28_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__28);
v___x_4956_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4956_, 0, v___x_4954_);
lean_ctor_set(v___x_4956_, 1, v___x_4955_);
v___x_4957_ = l_Lean_indentExpr(v_argType_4951_);
v___x_4958_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4958_, 0, v___x_4956_);
lean_ctor_set(v___x_4958_, 1, v___x_4957_);
v___x_4959_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__30, &l_Lean_Kernel_Exception_toMessageData___closed__30_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__30);
v___x_4960_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4960_, 0, v___x_4958_);
lean_ctor_set(v___x_4960_, 1, v___x_4959_);
v___x_4961_ = l_Lean_indentExpr(v_funType_4950_);
v___x_4962_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4962_, 0, v___x_4960_);
lean_ctor_set(v___x_4962_, 1, v___x_4961_);
v___x_4963_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4947_, v_lctx_4948_, v_opts_4844_, v___x_4962_);
return v___x_4963_;
}
case 10:
{
lean_object* v_env_4964_; lean_object* v_lctx_4965_; lean_object* v_proj_4966_; lean_object* v___x_4967_; lean_object* v___x_4968_; lean_object* v___x_4969_; lean_object* v___x_4970_; 
v_env_4964_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_env_4964_);
v_lctx_4965_ = lean_ctor_get(v_e_4843_, 1);
lean_inc_ref(v_lctx_4965_);
v_proj_4966_ = lean_ctor_get(v_e_4843_, 2);
lean_inc_ref(v_proj_4966_);
lean_dec_ref_known(v_e_4843_, 3);
v___x_4967_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__32, &l_Lean_Kernel_Exception_toMessageData___closed__32_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__32);
v___x_4968_ = l_Lean_indentExpr(v_proj_4966_);
v___x_4969_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4969_, 0, v___x_4967_);
lean_ctor_set(v___x_4969_, 1, v___x_4968_);
v___x_4970_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4964_, v_lctx_4965_, v_opts_4844_, v___x_4969_);
return v___x_4970_;
}
case 11:
{
lean_object* v_env_4971_; lean_object* v_name_4972_; lean_object* v_type_4973_; lean_object* v___x_4974_; lean_object* v___x_4975_; uint8_t v___x_4976_; lean_object* v___x_4977_; lean_object* v___x_4978_; lean_object* v___x_4979_; lean_object* v___x_4980_; lean_object* v___x_4981_; lean_object* v___x_4982_; lean_object* v___x_4983_; 
v_env_4971_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_env_4971_);
v_name_4972_ = lean_ctor_get(v_e_4843_, 1);
lean_inc(v_name_4972_);
v_type_4973_ = lean_ctor_get(v_e_4843_, 2);
lean_inc_ref(v_type_4973_);
lean_dec_ref_known(v_e_4843_, 3);
v___x_4974_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__1, &l_Lean_Kernel_Exception_toMessageData___closed__1_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__1);
v___x_4975_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__34, &l_Lean_Kernel_Exception_toMessageData___closed__34_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__34);
v___x_4976_ = 1;
v___x_4977_ = l_Lean_MessageData_ofConstName(v_name_4972_, v___x_4976_);
v___x_4978_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4978_, 0, v___x_4975_);
lean_ctor_set(v___x_4978_, 1, v___x_4977_);
v___x_4979_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__36, &l_Lean_Kernel_Exception_toMessageData___closed__36_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__36);
v___x_4980_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4980_, 0, v___x_4978_);
lean_ctor_set(v___x_4980_, 1, v___x_4979_);
v___x_4981_ = l_Lean_indentExpr(v_type_4973_);
v___x_4982_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4982_, 0, v___x_4980_);
lean_ctor_set(v___x_4982_, 1, v___x_4981_);
v___x_4983_ = l___private_Lean_Message_0__Lean_Kernel_Exception_mkCtx(v_env_4971_, v___x_4974_, v_opts_4844_, v___x_4982_);
return v___x_4983_;
}
case 12:
{
lean_object* v_msg_4984_; lean_object* v___x_4985_; lean_object* v___x_4986_; lean_object* v___x_4987_; 
lean_dec_ref(v_opts_4844_);
v_msg_4984_ = lean_ctor_get(v_e_4843_, 0);
lean_inc_ref(v_msg_4984_);
lean_dec_ref_known(v_e_4843_, 1);
v___x_4985_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__38, &l_Lean_Kernel_Exception_toMessageData___closed__38_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__38);
v___x_4986_ = l_Lean_stringToMessageData(v_msg_4984_);
v___x_4987_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4987_, 0, v___x_4985_);
lean_ctor_set(v___x_4987_, 1, v___x_4986_);
return v___x_4987_;
}
case 13:
{
lean_object* v___x_4988_; 
lean_dec_ref(v_opts_4844_);
v___x_4988_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__41, &l_Lean_Kernel_Exception_toMessageData___closed__41_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__41);
return v___x_4988_;
}
case 14:
{
lean_object* v___x_4989_; 
lean_dec_ref(v_opts_4844_);
v___x_4989_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__44, &l_Lean_Kernel_Exception_toMessageData___closed__44_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__44);
return v___x_4989_;
}
case 15:
{
lean_object* v___x_4990_; 
lean_dec_ref(v_opts_4844_);
v___x_4990_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__47, &l_Lean_Kernel_Exception_toMessageData___closed__47_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__47);
return v___x_4990_;
}
default: 
{
lean_object* v___x_4991_; 
lean_dec_ref(v_opts_4844_);
v___x_4991_ = lean_obj_once(&l_Lean_Kernel_Exception_toMessageData___closed__50, &l_Lean_Kernel_Exception_toMessageData___closed__50_once, _init_l_Lean_Kernel_Exception_toMessageData___closed__50);
return v___x_4991_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_toTraceElem___redArg(lean_object* v_inst_4992_, lean_object* v_e_4993_, lean_object* v_cls_4994_){
_start:
{
lean_object* v___x_4995_; double v___x_4996_; uint8_t v___x_4997_; lean_object* v___x_4998_; lean_object* v___x_4999_; lean_object* v___x_5000_; lean_object* v___x_5001_; lean_object* v___x_5002_; 
v___x_4995_ = lean_box(0);
v___x_4996_ = lean_float_once(&l_Lean_MessageData_formatAux___closed__9, &l_Lean_MessageData_formatAux___closed__9_once, _init_l_Lean_MessageData_formatAux___closed__9);
v___x_4997_ = 1;
v___x_4998_ = ((lean_object*)(l_Lean_mkErrorStringWithPos___closed__2));
v___x_4999_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_4999_, 0, v_cls_4994_);
lean_ctor_set(v___x_4999_, 1, v___x_4995_);
lean_ctor_set(v___x_4999_, 2, v___x_4998_);
lean_ctor_set_float(v___x_4999_, sizeof(void*)*3, v___x_4996_);
lean_ctor_set_float(v___x_4999_, sizeof(void*)*3 + 8, v___x_4996_);
lean_ctor_set_uint8(v___x_4999_, sizeof(void*)*3 + 16, v___x_4997_);
v___x_5000_ = lean_apply_1(v_inst_4992_, v_e_4993_);
v___x_5001_ = ((lean_object*)(l_Lean_stringToMessageData___closed__0));
v___x_5002_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_5002_, 0, v___x_4999_);
lean_ctor_set(v___x_5002_, 1, v___x_5000_);
lean_ctor_set(v___x_5002_, 2, v___x_5001_);
return v___x_5002_;
}
}
LEAN_EXPORT lean_object* l_Lean_toTraceElem(lean_object* v_00_u03b1_5003_, lean_object* v_inst_5004_, lean_object* v_e_5005_, lean_object* v_cls_5006_){
_start:
{
lean_object* v___x_5007_; 
v___x_5007_ = l_Lean_toTraceElem___redArg(v_inst_5004_, v_e_5005_, v_cls_5006_);
return v___x_5007_;
}
}
lean_object* runtime_initialize_Init_Data_Slice_Array(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_PPExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Sorry(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Format_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Message(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Slice_Array(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_PPExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Sorry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Format_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedMessageSeverity_default = _init_l_Lean_instInhabitedMessageSeverity_default();
l_Lean_instInhabitedMessageSeverity = _init_l_Lean_instInhabitedMessageSeverity();
l_Lean_instInhabitedTraceResult_default = _init_l_Lean_instInhabitedTraceResult_default();
l_Lean_instInhabitedTraceResult = _init_l_Lean_instInhabitedTraceResult();
l_Lean_MessageData_nil = _init_l_Lean_MessageData_nil();
lean_mark_persistent(l_Lean_MessageData_nil);
res = l___private_Lean_Message_0__Lean_MessageData_initFn_00___x40_Lean_Message_1828196597____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_MessageData_maxTraceChildren = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_MessageData_maxTraceChildren);
lean_dec_ref(res);
l_Lean_instInhabitedMessageLog_default = _init_l_Lean_instInhabitedMessageLog_default();
lean_mark_persistent(l_Lean_instInhabitedMessageLog_default);
l_Lean_instInhabitedMessageLog = _init_l_Lean_instInhabitedMessageLog();
lean_mark_persistent(l_Lean_instInhabitedMessageLog);
l_Lean_MessageLog_empty = _init_l_Lean_MessageLog_empty();
lean_mark_persistent(l_Lean_MessageLog_empty);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Message(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Slice_Array(uint8_t builtin);
lean_object* initialize_Lean_Util_PPExt(uint8_t builtin);
lean_object* initialize_Lean_Util_Sorry(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_Format_Macro(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Message(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Slice_Array(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_PPExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Sorry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Format_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Message(builtin);
}
#ifdef __cplusplus
}
#endif
