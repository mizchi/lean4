// Lean compiler output
// Module: Lean.Attributes
// Imports: public import Lean.CoreM public import Lean.Compiler.MetaAttr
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
typedef struct lean_struct_o_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; } lean_struct_o_o_u8;
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionUnsafe___redArg(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_initializing();
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_instInhabitedEnvExtension_default___redArg();
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_instInhabitedMessageData_default;
lean_object* l_Lean_Syntax_getKind(lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_isIdent(lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Array_binSearchAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_findByName_x3f___redArg(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Environment_logDeclChange(lean_object*, lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_evalConst___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
extern lean_object* l_Lean_warningAsError;
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
uint8_t l_Lean_EnvExtension_asyncMayModify___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_asyncPrefix_x3f(lean_object*);
extern lean_object* l_Lean_ResolveName_backward_privateInPublic_warn;
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MessageData_ofSyntax(lean_object*);
lean_object* l_Lean_indentD(lean_object*);
lean_object* l_Lean_Syntax_isNatLit_x3f(lean_object*);
uint8_t l_Lean_isMarkedMeta(lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_addParenHeuristic(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_containsSortedName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedAttributeApplicationTime_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedAttributeApplicationTime;
LEAN_EXPORT uint8_t l_Lean_instBEqAttributeApplicationTime_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqAttributeApplicationTime_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqAttributeApplicationTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqAttributeApplicationTime_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqAttributeApplicationTime___closed__0 = (const lean_object*)&l_Lean_instBEqAttributeApplicationTime___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqAttributeApplicationTime = (const lean_object*)&l_Lean_instBEqAttributeApplicationTime___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instMonadLiftImportMAttrM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadLiftImportMAttrM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instMonadLiftImportMAttrM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instMonadLiftImportMAttrM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instMonadLiftImportMAttrM___closed__0 = (const lean_object*)&l_Lean_instMonadLiftImportMAttrM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instMonadLiftImportMAttrM = (const lean_object*)&l_Lean_instMonadLiftImportMAttrM___closed__0_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__0 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__1 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__2 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__2_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__3 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__3_value;
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_1),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__4_value_aux_2),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__4 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__4_value;
static const lean_array_object l_Lean_AttributeImplCore_ref___autoParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__5 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__5_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__6 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__6_value;
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_1),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__7_value_aux_2),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__7 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__7_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__8 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__8_value;
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__9 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__9_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__10 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__10_value;
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_1),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__11_value_aux_2),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__11 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__11_value;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__12;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__13;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__14 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__14_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "declName"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__15 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__15_value;
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_1),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_AttributeImplCore_ref___autoParam___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__16_value_aux_2),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__15_value),LEAN_SCALAR_PTR_LITERAL(113, 211, 58, 33, 138, 196, 138, 106)}};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__16 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__16_value;
static const lean_string_object l_Lean_AttributeImplCore_ref___autoParam___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "decl_name%"};
static const lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__17 = (const lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__17_value;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__18;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__19;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__20;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__21;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__22;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__23;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__24;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__25;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__26;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__27;
static lean_once_cell_t l_Lean_AttributeImplCore_ref___autoParam___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_AttributeImplCore_ref___autoParam___closed__28;
LEAN_EXPORT lean_object* l_Lean_AttributeImplCore_ref___autoParam;
static const lean_string_object l_Lean_instInhabitedAttributeImplCore_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "instInhabitedAttributeImplCore"};
static const lean_object* l_Lean_instInhabitedAttributeImplCore_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__0_value;
static const lean_string_object l_Lean_instInhabitedAttributeImplCore_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l_Lean_instInhabitedAttributeImplCore_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__1_value;
static const lean_ctor_object l_Lean_instInhabitedAttributeImplCore_default___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instInhabitedAttributeImplCore_default___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__2_value_aux_0),((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(188, 168, 67, 30, 9, 195, 195, 250)}};
static const lean_ctor_object l_Lean_instInhabitedAttributeImplCore_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__2_value_aux_1),((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__1_value),LEAN_SCALAR_PTR_LITERAL(6, 28, 76, 169, 127, 73, 161, 93)}};
static const lean_object* l_Lean_instInhabitedAttributeImplCore_default___closed__2 = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__2_value;
static const lean_string_object l_Lean_instInhabitedAttributeImplCore_default___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_instInhabitedAttributeImplCore_default___closed__3 = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__3_value;
static const lean_ctor_object l_Lean_instInhabitedAttributeImplCore_default___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedAttributeImplCore_default___closed__4 = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__4_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedAttributeImplCore_default = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__4_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedAttributeImplCore = (const lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqAttributeKind_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqAttributeKind_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqAttributeKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqAttributeKind_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqAttributeKind___closed__0 = (const lean_object*)&l_Lean_instBEqAttributeKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqAttributeKind = (const lean_object*)&l_Lean_instBEqAttributeKind___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_instInhabitedAttributeKind_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedAttributeKind;
static const lean_string_object l_Lean_instToStringAttributeKind___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "global"};
static const lean_object* l_Lean_instToStringAttributeKind___lam__0___closed__0 = (const lean_object*)&l_Lean_instToStringAttributeKind___lam__0___closed__0_value;
static const lean_string_object l_Lean_instToStringAttributeKind___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "local"};
static const lean_object* l_Lean_instToStringAttributeKind___lam__0___closed__1 = (const lean_object*)&l_Lean_instToStringAttributeKind___lam__0___closed__1_value;
static const lean_string_object l_Lean_instToStringAttributeKind___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "scoped"};
static const lean_object* l_Lean_instToStringAttributeKind___lam__0___closed__2 = (const lean_object*)&l_Lean_instToStringAttributeKind___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instToStringAttributeKind___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_instToStringAttributeKind___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instToStringAttributeKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToStringAttributeKind___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToStringAttributeKind___closed__0 = (const lean_object*)&l_Lean_instToStringAttributeKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToStringAttributeKind = (const lean_object*)&l_Lean_instToStringAttributeKind___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Attribute `["};
static const lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__0 = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1;
static const lean_string_object l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "]` cannot be erased"};
static const lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__2 = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__2_value;
static lean_once_cell_t l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instInhabitedAttributeImpl_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedAttributeImpl_default___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedAttributeImpl_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedAttributeImpl_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedAttributeImpl_default___lam__1___boxed, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__4_value)} };
static const lean_object* l_Lean_instInhabitedAttributeImpl_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__1_value;
static const lean_ctor_object l_Lean_instInhabitedAttributeImpl_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedAttributeImplCore_default___closed__4_value),((lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__1_value)}};
static const lean_object* l_Lean_instInhabitedAttributeImpl_default___closed__2 = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedAttributeImpl_default = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT const lean_object* l_Lean_instInhabitedAttributeImpl = (const lean_object*)&l_Lean_instInhabitedAttributeImpl_default___closed__2_value;
static lean_once_cell_t l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_attributeMapRef;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_registerBuiltinAttribute___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 86, .m_capacity = 86, .m_length = 85, .m_data = "Failed to register attribute: Attributes can only be registered during initialization"};
static const lean_object* l_Lean_registerBuiltinAttribute___closed__0 = (const lean_object*)&l_Lean_registerBuiltinAttribute___closed__0_value;
static lean_once_cell_t l_Lean_registerBuiltinAttribute___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerBuiltinAttribute___closed__1;
static const lean_string_object l_Lean_registerBuiltinAttribute___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Invalid builtin attribute declaration: `"};
static const lean_object* l_Lean_registerBuiltinAttribute___closed__2 = (const lean_object*)&l_Lean_registerBuiltinAttribute___closed__2_value;
static const lean_string_object l_Lean_registerBuiltinAttribute___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "` has already been used"};
static const lean_object* l_Lean_registerBuiltinAttribute___closed__3 = (const lean_object*)&l_Lean_registerBuiltinAttribute___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_registerBuiltinAttribute(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerBuiltinAttribute___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2586810433____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2586810433____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_automationAttrsRef;
LEAN_EXPORT lean_object* l_Lean_registerAutomationAttr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerAutomationAttr___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isAutomationAttr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_isAutomationAttr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isAutomationAttrGuardedBy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isAutomationAttrGuardedBy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Attr"};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__0 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value;
static const lean_string_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "class"};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__1 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__1_value;
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_1),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value_aux_2),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__1_value),LEAN_SCALAR_PTR_LITERAL(149, 14, 146, 125, 144, 1, 65, 64)}};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__2 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__2_value;
static const lean_string_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = "Unexpected attribute argument: This attribute takes no arguments"};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__3 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__3_value;
static lean_once_cell_t l_Lean_Attribute_Builtin_ensureNoArgs___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__4;
static const lean_string_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "simple"};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__5 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__5_value;
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_1),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value_aux_2),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__5_value),LEAN_SCALAR_PTR_LITERAL(107, 67, 254, 234, 65, 174, 209, 53)}};
static const lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___closed__6 = (const lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_ensureNoArgs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "macro"};
static const lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__0 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_1),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value_aux_2),((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(17, 202, 70, 6, 8, 133, 137, 74)}};
static const lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__1 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__1_value;
static const lean_string_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "export"};
static const lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__2 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__2_value;
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_0),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_1),((lean_object*)&l_Lean_Attribute_Builtin_ensureNoArgs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value_aux_2),((lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__2_value),LEAN_SCALAR_PTR_LITERAL(43, 70, 85, 26, 88, 142, 178, 115)}};
static const lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__3 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__3_value;
static const lean_string_object l_Lean_Attribute_Builtin_getIdent_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Unexpected attribute argument"};
static const lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__4 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent_x3f___closed__4_value;
static lean_once_cell_t l_Lean_Attribute_Builtin_getIdent_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___closed__5;
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Attribute_Builtin_getIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "Unexpected attribute argument: Expected identifier, but found"};
static const lean_object* l_Lean_Attribute_Builtin_getIdent___closed__0 = (const lean_object*)&l_Lean_Attribute_Builtin_getIdent___closed__0_value;
static lean_once_cell_t l_Lean_Attribute_Builtin_getIdent___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Attribute_Builtin_getIdent___closed__1;
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getAttrParamOptPrio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "Unexpected attribute argument: Expected a priority, but found"};
static const lean_object* l_Lean_getAttrParamOptPrio___closed__0 = (const lean_object*)&l_Lean_getAttrParamOptPrio___closed__0_value;
static lean_once_cell_t l_Lean_getAttrParamOptPrio___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getAttrParamOptPrio___closed__1;
LEAN_EXPORT lean_object* l_Lean_getAttrParamOptPrio(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAttrParamOptPrio___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Attribute_Builtin_getPrio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 72, .m_capacity = 72, .m_length = 71, .m_data = "Unexpected attribute argument: Expected an optional priority, but found"};
static const lean_object* l_Lean_Attribute_Builtin_getPrio___closed__0 = (const lean_object*)&l_Lean_Attribute_Builtin_getPrio___closed__0_value;
static lean_once_cell_t l_Lean_Attribute_Builtin_getPrio___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Attribute_Builtin_getPrio___closed__1;
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getPrio(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getPrio___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrMustBeGlobal___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Invalid attribute scope: Attribute `["};
static const lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrMustBeGlobal___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrMustBeGlobal___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrMustBeGlobal___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "]` must be global, not `"};
static const lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrMustBeGlobal___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrMustBeGlobal___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__3;
static const lean_string_object l_Lean_throwAttrMustBeGlobal___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__4 = (const lean_object*)&l_Lean_throwAttrMustBeGlobal___redArg___closed__4_value;
static lean_once_cell_t l_Lean_throwAttrMustBeGlobal___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrMustBeGlobal___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Cannot add attribute `["};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "]` to declaration `"};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__3;
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "` because it is in an imported module"};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__4 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___redArg___closed__4_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrNotInAsyncCtx___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "` because it is not from the present async context"};
static const lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrNotInAsyncCtx___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " `"};
static const lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "]`: Declaration `"};
static const lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "` has type"};
static const lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3;
static const lean_string_object l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "\nbut `["};
static const lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__4 = (const lean_object*)&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__4_value;
static lean_once_cell_t l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5;
static const lean_string_object l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "]` can only be added to declarations of type"};
static const lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__6 = (const lean_object*)&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__6_value;
static lean_once_cell_t l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclNotOfExpectedType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__0_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__1 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__1_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__2 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__2_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__3 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__3_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__4 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__4_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__5 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__5_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__6 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__6_value;
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Private declaration `"};
static const lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__0 = (const lean_object*)&l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1;
static const lean_string_object l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 167, .m_capacity = 167, .m_length = 166, .m_data = "` accessed publicly; this is allowed only because the `backward.privateInPublic` option is enabled. \n\nDisable `backward.privateInPublic.warn` to silence this warning."};
static const lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__2 = (const lean_object*)&l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__2_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ensureAttrDeclIsPublic___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "` must be public"};
static const lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0___closed__0 = (const lean_object*)&l_Lean_ensureAttrDeclIsPublic___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ensureAttrDeclIsMeta___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` must be marked as `meta`"};
static const lean_object* l_Lean_ensureAttrDeclIsMeta___closed__0 = (const lean_object*)&l_Lean_ensureAttrDeclIsMeta___closed__0_value;
static lean_once_cell_t l_Lean_ensureAttrDeclIsMeta___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ensureAttrDeclIsMeta___closed__1;
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsMeta(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsMeta___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instInhabitedTagAttribute_default___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "(`Inhabited.default` for `IO.Error`)"};
static const lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0___closed__0 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__0___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedTagAttribute_default___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2___closed__1 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lean_instInhabitedTagAttribute_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedTagAttribute_default___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedTagAttribute_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedTagAttribute_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedTagAttribute_default___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedTagAttribute_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___closed__1_value;
static const lean_closure_object l_Lean_instInhabitedTagAttribute_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedTagAttribute_default___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedTagAttribute_default___closed__2 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___closed__2_value;
static const lean_closure_object l_Lean_instInhabitedTagAttribute_default___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedTagAttribute_default___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedTagAttribute_default___closed__3 = (const lean_object*)&l_Lean_instInhabitedTagAttribute_default___closed__3_value;
static lean_once_cell_t l_Lean_instInhabitedTagAttribute_default___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTagAttribute_default___closed__4;
static lean_once_cell_t l_Lean_instInhabitedTagAttribute_default___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTagAttribute_default___closed__5;
static lean_once_cell_t l_Lean_instInhabitedTagAttribute_default___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTagAttribute_default___closed__6;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute;
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___auto__1;
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerTagAttribute_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerTagAttribute_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_registerTagAttribute___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "tag attribute"};
static const lean_object* l_Lean_registerTagAttribute___lam__2___closed__0 = (const lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_registerTagAttribute___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__0_value)}};
static const lean_object* l_Lean_registerTagAttribute___lam__2___closed__1 = (const lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__1_value;
static const lean_ctor_object l_Lean_registerTagAttribute___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_registerTagAttribute___lam__2___closed__2 = (const lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__2_value;
static const lean_string_object l_Lean_registerTagAttribute___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "number of local entries: "};
static const lean_object* l_Lean_registerTagAttribute___lam__2___closed__3 = (const lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__3_value;
static const lean_ctor_object l_Lean_registerTagAttribute___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__3_value)}};
static const lean_object* l_Lean_registerTagAttribute___lam__2___closed__4 = (const lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__4_value;
static const lean_ctor_object l_Lean_registerTagAttribute___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__2_value),((lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__4_value)}};
static const lean_object* l_Lean_registerTagAttribute___lam__2___closed__5 = (const lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerTagAttribute_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerTagAttribute_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerTagAttribute_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__6(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_registerTagAttribute___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerTagAttribute___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerTagAttribute___closed__0 = (const lean_object*)&l_Lean_registerTagAttribute___closed__0_value;
static const lean_closure_object l_Lean_registerTagAttribute___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerTagAttribute___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerTagAttribute___closed__1 = (const lean_object*)&l_Lean_registerTagAttribute___closed__1_value;
static const lean_closure_object l_Lean_registerTagAttribute___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerTagAttribute___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerTagAttribute___closed__2 = (const lean_object*)&l_Lean_registerTagAttribute___closed__2_value;
static const lean_closure_object l_Lean_registerTagAttribute___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerTagAttribute___lam__3, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerTagAttribute___closed__3 = (const lean_object*)&l_Lean_registerTagAttribute___closed__3_value;
static const lean_closure_object l_Lean_registerTagAttribute___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_insert, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerTagAttribute___closed__4 = (const lean_object*)&l_Lean_registerTagAttribute___closed__4_value;
static lean_once_cell_t l_Lean_registerTagAttribute___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTagAttribute___closed__5;
static lean_once_cell_t l_Lean_registerTagAttribute___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerTagAttribute___closed__6;
static const lean_ctor_object l_Lean_registerTagAttribute___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_registerTagAttribute___closed__1_value)}};
static const lean_object* l_Lean_registerTagAttribute___closed__7 = (const lean_object*)&l_Lean_registerTagAttribute___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerTagAttribute_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_TagAttribute_hasTag(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_hasTag___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lean_instInhabitedParametricAttribute_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedParametricAttribute_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__1_value;
static const lean_closure_object l_Lean_instInhabitedParametricAttribute_default___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__2 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__2_value;
static const lean_closure_object l_Lean_instInhabitedParametricAttribute_default___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__3 = (const lean_object*)&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__3_value;
static lean_once_cell_t l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4;
static lean_once_cell_t l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5;
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_instInhabitedParametricAttribute_default___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedParametricAttribute_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedParametricAttribute_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default(lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_instInhabitedParametricAttribute___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg___usize(size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "parametric attribute"};
static const lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__1_value;
static const lean_ctor_object l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__2 = (const lean_object*)&l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__2_value;
static const lean_ctor_object l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__2_value),((lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__4_value)}};
static const lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__3 = (const lean_object*)&l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_registerParametricAttributeExt___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerParametricAttributeExt___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerParametricAttributeExt___redArg___closed__0 = (const lean_object*)&l_Lean_registerParametricAttributeExt___redArg___closed__0_value;
static const lean_closure_object l_Lean_registerParametricAttributeExt___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerParametricAttributeExt___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerParametricAttributeExt___redArg___closed__1 = (const lean_object*)&l_Lean_registerParametricAttributeExt___redArg___closed__1_value;
static const lean_closure_object l_Lean_registerParametricAttributeExt___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerParametricAttributeExt___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerParametricAttributeExt___redArg___closed__2 = (const lean_object*)&l_Lean_registerParametricAttributeExt___redArg___closed__2_value;
static const lean_ctor_object l_Lean_registerParametricAttributeExt___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_registerParametricAttributeExt___redArg___closed__3 = (const lean_object*)&l_Lean_registerParametricAttributeExt___redArg___closed__3_value;
static const lean_closure_object l_Lean_registerParametricAttributeExt___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerParametricAttributeExt___redArg___lam__4___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_registerParametricAttributeExt___redArg___closed__3_value)} };
static const lean_object* l_Lean_registerParametricAttributeExt___redArg___closed__4 = (const lean_object*)&l_Lean_registerParametricAttributeExt___redArg___closed__4_value;
static const lean_closure_object l_Lean_registerParametricAttributeExt___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerParametricAttributeExt___redArg___lam__5___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_registerParametricAttributeExt___redArg___closed__3_value)} };
static const lean_object* l_Lean_registerParametricAttributeExt___redArg___closed__5 = (const lean_object*)&l_Lean_registerParametricAttributeExt___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg(lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__0 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__0_value;
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__1 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__1_value;
static const lean_closure_object l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__2 = (const lean_object*)&l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Failed to add parametric attribute `["};
static const lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__0 = (const lean_object*)&l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__0_value;
static const lean_string_object l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "]` to `"};
static const lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__1 = (const lean_object*)&l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__1_value;
static const lean_string_object l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "`: Attribute has already been set"};
static const lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__2 = (const lean_object*)&l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__2_value;
static const lean_string_object l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "`: Declaration is in an imported module"};
static const lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__3 = (const lean_object*)&l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParamFromExt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParam___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParam(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instInhabitedEnumAttributes_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedEnumAttributes_default___redArg___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedEnumAttributes_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedEnumAttributes_default___redArg___closed__1_value;
static const lean_closure_object l_Lean_instInhabitedEnumAttributes_default___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___closed__2 = (const lean_object*)&l_Lean_instInhabitedEnumAttributes_default___redArg___closed__2_value;
static lean_once_cell_t l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3;
static lean_once_cell_t l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedEnumAttributes_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedEnumAttributes_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___auto__1;
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerEnumAttributes_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerEnumAttributes_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_registerEnumAttributes___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "enumeration attribute extension"};
static const lean_object* l_Lean_registerEnumAttributes___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_registerEnumAttributes___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_registerEnumAttributes___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Lean_registerEnumAttributes___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___lam__2___closed__1_value;
static const lean_ctor_object l_Lean_registerEnumAttributes___redArg___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_registerEnumAttributes___redArg___lam__2___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_registerEnumAttributes___redArg___lam__2___closed__2 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___lam__2___closed__2_value;
static const lean_ctor_object l_Lean_registerEnumAttributes___redArg___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_registerEnumAttributes___redArg___lam__2___closed__2_value),((lean_object*)&l_Lean_registerTagAttribute___lam__2___closed__4_value)}};
static const lean_object* l_Lean_registerEnumAttributes___redArg___lam__2___closed__3 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___lam__2___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_registerEnumAttributes_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_registerEnumAttributes_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_registerEnumAttributes___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerEnumAttributes___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerEnumAttributes___redArg___closed__0 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___closed__0_value;
static const lean_closure_object l_Lean_registerEnumAttributes___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerEnumAttributes___redArg___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerEnumAttributes___redArg___closed__1 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___closed__1_value;
static const lean_closure_object l_Lean_registerEnumAttributes___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerEnumAttributes___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerEnumAttributes___redArg___closed__2 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___closed__2_value;
static const lean_closure_object l_Lean_registerEnumAttributes___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerEnumAttributes___redArg___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerEnumAttributes___redArg___closed__3 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___closed__3_value;
static const lean_closure_object l_Lean_registerEnumAttributes___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerEnumAttributes___redArg___lam__4, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerEnumAttributes___redArg___closed__4 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___closed__4_value;
static const lean_closure_object l_Lean_registerEnumAttributes___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerTagAttribute___lam__6___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_registerEnumAttributes___redArg___closed__5 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___closed__5_value;
static const lean_closure_object l_Lean_registerEnumAttributes___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerEnumAttributes___redArg___lam__6___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_registerEnumAttributes___redArg___closed__6 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___closed__6_value;
static const lean_ctor_object l_Lean_registerEnumAttributes___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 3}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_registerEnumAttributes___redArg___closed__7 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___closed__7_value;
static const lean_ctor_object l_Lean_registerEnumAttributes___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_registerEnumAttributes___redArg___closed__1_value)}};
static const lean_object* l_Lean_registerEnumAttributes___redArg___closed__8 = (const lean_object*)&l_Lean_registerEnumAttributes___redArg___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerEnumAttributes_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerEnumAttributes_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_getValue___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_getValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_setValue___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Internal error calling `"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__0 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__0_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = ".setValue` for `"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__1 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__1_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = ": Declaration is not from this async context `"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__2 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__2_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__3 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__3_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "(some "};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__4 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__4_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__5 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__5_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = ": Attribute has already been set"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__6 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__6_value;
static const lean_string_object l_Lean_EnumAttributes_setValue___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = ": Declaration is in an imported module"};
static const lean_object* l_Lean_EnumAttributes_setValue___redArg___closed__7 = (const lean_object*)&l_Lean_EnumAttributes_setValue___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_setValue___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_setValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_attributeImplBuilderTableRef;
static const lean_string_object l_Lean_registerAttributeImplBuilder___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Attribute implementation builder `"};
static const lean_object* l_Lean_registerAttributeImplBuilder___closed__0 = (const lean_object*)&l_Lean_registerAttributeImplBuilder___closed__0_value;
static const lean_string_object l_Lean_registerAttributeImplBuilder___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "` has already been declared"};
static const lean_object* l_Lean_registerAttributeImplBuilder___closed__1 = (const lean_object*)&l_Lean_registerAttributeImplBuilder___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_registerAttributeImplBuilder(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerAttributeImplBuilder___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_mkAttributeImplOfEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Unknown attribute implementation builder `"};
static const lean_object* l_Lean_mkAttributeImplOfEntry___closed__0 = (const lean_object*)&l_Lean_mkAttributeImplOfEntry___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfEntry(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfEntry___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedAttributeExtensionState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedAttributeExtensionState_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeExtensionState_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeExtensionState;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial___boxed(lean_object*);
static const lean_string_object l_Lean_mkAttributeImplOfConstantUnsafe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___closed__0 = (const lean_object*)&l_Lean_mkAttributeImplOfConstantUnsafe___closed__0_value;
static const lean_string_object l_Lean_mkAttributeImplOfConstantUnsafe___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 104, .m_capacity = 104, .m_length = 103, .m_data = "Unexpected attribute implementation type: `{.ofConstName declName}` is not of type `Lean.AttributeImpl`"};
static const lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___closed__1 = (const lean_object*)&l_Lean_mkAttributeImplOfConstantUnsafe___closed__1_value;
static const lean_ctor_object l_Lean_mkAttributeImplOfConstantUnsafe___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_mkAttributeImplOfConstantUnsafe___closed__1_value)}};
static const lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___closed__2 = (const lean_object*)&l_Lean_mkAttributeImplOfConstantUnsafe___closed__2_value;
static const lean_string_object l_Lean_mkAttributeImplOfConstantUnsafe___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "AttributeImpl"};
static const lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___closed__3 = (const lean_object*)&l_Lean_mkAttributeImplOfConstantUnsafe___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfConstantUnsafe(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_addAttrEntry(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_(lean_object*);
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "attributeExtension"};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_AttributeImplCore_ref___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__3_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(219, 25, 250, 145, 208, 184, 170, 105)}};
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Attributes_0__Lean_addAttrEntry, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_attributeExtension;
LEAN_EXPORT lean_object* l_Lean_isBuiltinAttribute(lean_object*);
LEAN_EXPORT lean_object* l_Lean_isBuiltinAttribute___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeNames();
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeNames___boxed(lean_object*);
static const lean_string_object l_Lean_getBuiltinAttributeImpl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Unknown attribute `"};
static const lean_object* l_Lean_getBuiltinAttributeImpl___closed__0 = (const lean_object*)&l_Lean_getBuiltinAttributeImpl___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeImpl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeImpl___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isAttribute(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isAttribute___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAttributeNames(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getAttributeImpl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerAttributeOfBuilder___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerAttributeOfBuilder(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerAttributeOfBuilder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_add(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_add___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_erase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Attribute_erase___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_updateEnvAttributesImpl___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_updateEnvAttributesImpl_spec__0___flat(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_update_env_attributes(lean_object*);
LEAN_EXPORT lean_object* l_Lean_updateEnvAttributesImpl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_updateEnvAttributesImpl_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_get_num_attributes();
LEAN_EXPORT lean_object* l_Lean_getNumBuiltinAttributesImpl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_AttributeApplicationTime_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_AttributeApplicationTime_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_AttributeApplicationTime_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___redArg(lean_object* v_afterTypeChecking_22_){
_start:
{
lean_inc(v_afterTypeChecking_22_);
return v_afterTypeChecking_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___redArg___boxed(lean_object* v_afterTypeChecking_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_AttributeApplicationTime_afterTypeChecking_elim___redArg(v_afterTypeChecking_23_);
lean_dec(v_afterTypeChecking_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_afterTypeChecking_28_){
_start:
{
lean_inc(v_afterTypeChecking_28_);
return v_afterTypeChecking_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterTypeChecking_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_afterTypeChecking_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_AttributeApplicationTime_afterTypeChecking_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_afterTypeChecking_32_);
lean_dec(v_afterTypeChecking_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___redArg(lean_object* v_afterCompilation_35_){
_start:
{
lean_inc(v_afterCompilation_35_);
return v_afterCompilation_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___redArg___boxed(lean_object* v_afterCompilation_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_AttributeApplicationTime_afterCompilation_elim___redArg(v_afterCompilation_36_);
lean_dec(v_afterCompilation_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_afterCompilation_41_){
_start:
{
lean_inc(v_afterCompilation_41_);
return v_afterCompilation_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_afterCompilation_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_afterCompilation_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_AttributeApplicationTime_afterCompilation_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_afterCompilation_45_);
lean_dec(v_afterCompilation_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___redArg(lean_object* v_beforeElaboration_48_){
_start:
{
lean_inc(v_beforeElaboration_48_);
return v_beforeElaboration_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___redArg___boxed(lean_object* v_beforeElaboration_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_AttributeApplicationTime_beforeElaboration_elim___redArg(v_beforeElaboration_49_);
lean_dec(v_beforeElaboration_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_beforeElaboration_54_){
_start:
{
lean_inc(v_beforeElaboration_54_);
return v_beforeElaboration_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeApplicationTime_beforeElaboration_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_beforeElaboration_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lean_AttributeApplicationTime_beforeElaboration_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_beforeElaboration_58_);
lean_dec(v_beforeElaboration_58_);
return v_res_60_;
}
}
static uint8_t _init_l_Lean_instInhabitedAttributeApplicationTime_default(void){
_start:
{
uint8_t v___x_61_; 
v___x_61_ = 0;
return v___x_61_;
}
}
static uint8_t _init_l_Lean_instInhabitedAttributeApplicationTime(void){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = 0;
return v___x_62_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqAttributeApplicationTime_beq(uint8_t v_x_63_, uint8_t v_y_64_){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_65_ = lean_box(v_x_63_);
v___x_66_ = lean_obj_tag_nat(v___x_65_);
lean_dec(v___x_65_);
v___x_67_ = lean_box(v_y_64_);
v___x_68_ = lean_obj_tag_nat(v___x_67_);
lean_dec(v___x_67_);
v___x_69_ = lean_nat_dec_eq(v___x_66_, v___x_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqAttributeApplicationTime_beq___boxed(lean_object* v_x_70_, lean_object* v_y_71_){
_start:
{
uint8_t v_x_24__boxed_72_; uint8_t v_y_25__boxed_73_; uint8_t v_res_74_; lean_object* v_r_75_; 
v_x_24__boxed_72_ = lean_unbox(v_x_70_);
v_y_25__boxed_73_ = lean_unbox(v_y_71_);
v_res_74_ = l_Lean_instBEqAttributeApplicationTime_beq(v_x_24__boxed_72_, v_y_25__boxed_73_);
v_r_75_ = lean_box(v_res_74_);
return v_r_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadLiftImportMAttrM___lam__0(lean_object* v_00_u03b1_78_, lean_object* v_x_79_, lean_object* v___y_80_, lean_object* v___y_81_){
_start:
{
lean_object* v___x_83_; lean_object* v_env_84_; lean_object* v_ref_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_83_ = lean_st_ref_get(v___y_81_);
v_env_84_ = lean_ctor_get(v___x_83_, 0);
lean_inc_ref(v_env_84_);
lean_dec(v___x_83_);
v_ref_85_ = lean_ctor_get(v___y_80_, 2);
v___x_86_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_80_);
v___x_87_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_87_, 0, v_env_84_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
v___x_88_ = lean_apply_2(v_x_79_, v___x_87_, lean_box(0));
if (lean_obj_tag(v___x_88_) == 0)
{
lean_object* v_a_89_; lean_object* v___x_91_; uint8_t v_isShared_92_; uint8_t v_isSharedCheck_96_; 
v_a_89_ = lean_ctor_get(v___x_88_, 0);
v_isSharedCheck_96_ = !lean_is_exclusive(v___x_88_);
if (v_isSharedCheck_96_ == 0)
{
v___x_91_ = v___x_88_;
v_isShared_92_ = v_isSharedCheck_96_;
goto v_resetjp_90_;
}
else
{
lean_inc(v_a_89_);
lean_dec(v___x_88_);
v___x_91_ = lean_box(0);
v_isShared_92_ = v_isSharedCheck_96_;
goto v_resetjp_90_;
}
v_resetjp_90_:
{
lean_object* v___x_94_; 
if (v_isShared_92_ == 0)
{
v___x_94_ = v___x_91_;
goto v_reusejp_93_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v_a_89_);
v___x_94_ = v_reuseFailAlloc_95_;
goto v_reusejp_93_;
}
v_reusejp_93_:
{
return v___x_94_;
}
}
}
else
{
lean_object* v_a_97_; lean_object* v___x_99_; uint8_t v_isShared_100_; uint8_t v_isSharedCheck_108_; 
v_a_97_ = lean_ctor_get(v___x_88_, 0);
v_isSharedCheck_108_ = !lean_is_exclusive(v___x_88_);
if (v_isSharedCheck_108_ == 0)
{
v___x_99_ = v___x_88_;
v_isShared_100_ = v_isSharedCheck_108_;
goto v_resetjp_98_;
}
else
{
lean_inc(v_a_97_);
lean_dec(v___x_88_);
v___x_99_ = lean_box(0);
v_isShared_100_ = v_isSharedCheck_108_;
goto v_resetjp_98_;
}
v_resetjp_98_:
{
lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_106_; 
v___x_101_ = lean_io_error_to_string(v_a_97_);
v___x_102_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_102_, 0, v___x_101_);
v___x_103_ = l_Lean_MessageData_ofFormat(v___x_102_);
lean_inc(v_ref_85_);
v___x_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_104_, 0, v_ref_85_);
lean_ctor_set(v___x_104_, 1, v___x_103_);
if (v_isShared_100_ == 0)
{
lean_ctor_set(v___x_99_, 0, v___x_104_);
v___x_106_ = v___x_99_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v___x_104_);
v___x_106_ = v_reuseFailAlloc_107_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
return v___x_106_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadLiftImportMAttrM___lam__0___boxed(lean_object* v_00_u03b1_109_, lean_object* v_x_110_, lean_object* v___y_111_, lean_object* v___y_112_, lean_object* v___y_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l_Lean_instMonadLiftImportMAttrM___lam__0(v_00_u03b1_109_, v_x_110_, v___y_111_, v___y_112_);
lean_dec(v___y_112_);
lean_dec_ref(v___y_111_);
return v_res_114_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__12(void){
_start:
{
lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_143_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__10));
v___x_144_ = l_Lean_mkAtom(v___x_143_);
return v___x_144_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__13(void){
_start:
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_145_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__12, &l_Lean_AttributeImplCore_ref___autoParam___closed__12_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__12);
v___x_146_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__5));
v___x_147_ = lean_array_push(v___x_146_, v___x_145_);
return v___x_147_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__18(void){
_start:
{
lean_object* v___x_156_; lean_object* v___x_157_; 
v___x_156_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__17));
v___x_157_ = l_Lean_mkAtom(v___x_156_);
return v___x_157_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__19(void){
_start:
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_158_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__18, &l_Lean_AttributeImplCore_ref___autoParam___closed__18_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__18);
v___x_159_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__5));
v___x_160_ = lean_array_push(v___x_159_, v___x_158_);
return v___x_160_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__20(void){
_start:
{
lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v___x_161_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__19, &l_Lean_AttributeImplCore_ref___autoParam___closed__19_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__19);
v___x_162_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__16));
v___x_163_ = lean_box(2);
v___x_164_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_164_, 0, v___x_163_);
lean_ctor_set(v___x_164_, 1, v___x_162_);
lean_ctor_set(v___x_164_, 2, v___x_161_);
return v___x_164_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__21(void){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_165_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__20, &l_Lean_AttributeImplCore_ref___autoParam___closed__20_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__20);
v___x_166_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__13, &l_Lean_AttributeImplCore_ref___autoParam___closed__13_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__13);
v___x_167_ = lean_array_push(v___x_166_, v___x_165_);
return v___x_167_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__22(void){
_start:
{
lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; 
v___x_168_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__21, &l_Lean_AttributeImplCore_ref___autoParam___closed__21_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__21);
v___x_169_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__11));
v___x_170_ = lean_box(2);
v___x_171_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_171_, 0, v___x_170_);
lean_ctor_set(v___x_171_, 1, v___x_169_);
lean_ctor_set(v___x_171_, 2, v___x_168_);
return v___x_171_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__23(void){
_start:
{
lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_172_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__22, &l_Lean_AttributeImplCore_ref___autoParam___closed__22_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__22);
v___x_173_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__5));
v___x_174_ = lean_array_push(v___x_173_, v___x_172_);
return v___x_174_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__24(void){
_start:
{
lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
v___x_175_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__23, &l_Lean_AttributeImplCore_ref___autoParam___closed__23_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__23);
v___x_176_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__9));
v___x_177_ = lean_box(2);
v___x_178_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_178_, 0, v___x_177_);
lean_ctor_set(v___x_178_, 1, v___x_176_);
lean_ctor_set(v___x_178_, 2, v___x_175_);
return v___x_178_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__25(void){
_start:
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_179_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__24, &l_Lean_AttributeImplCore_ref___autoParam___closed__24_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__24);
v___x_180_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__5));
v___x_181_ = lean_array_push(v___x_180_, v___x_179_);
return v___x_181_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__26(void){
_start:
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_182_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__25, &l_Lean_AttributeImplCore_ref___autoParam___closed__25_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__25);
v___x_183_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__7));
v___x_184_ = lean_box(2);
v___x_185_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_185_, 0, v___x_184_);
lean_ctor_set(v___x_185_, 1, v___x_183_);
lean_ctor_set(v___x_185_, 2, v___x_182_);
return v___x_185_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__27(void){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_186_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__26, &l_Lean_AttributeImplCore_ref___autoParam___closed__26_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__26);
v___x_187_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__5));
v___x_188_ = lean_array_push(v___x_187_, v___x_186_);
return v___x_188_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam___closed__28(void){
_start:
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; 
v___x_189_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__27, &l_Lean_AttributeImplCore_ref___autoParam___closed__27_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__27);
v___x_190_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__4));
v___x_191_ = lean_box(2);
v___x_192_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_192_, 0, v___x_191_);
lean_ctor_set(v___x_192_, 1, v___x_190_);
lean_ctor_set(v___x_192_, 2, v___x_189_);
return v___x_192_;
}
}
static lean_object* _init_l_Lean_AttributeImplCore_ref___autoParam(void){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__28, &l_Lean_AttributeImplCore_ref___autoParam___closed__28_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__28);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorIdx___impl(uint8_t v_x_208_){
_start:
{
lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_209_ = lean_box(v_x_208_);
v___x_210_ = lean_obj_tag_nat(v___x_209_);
lean_dec(v___x_209_);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorIdx___impl___boxed(lean_object* v_x_211_){
_start:
{
uint8_t v_x_4__boxed_212_; lean_object* v_res_213_; 
v_x_4__boxed_212_ = lean_unbox(v_x_211_);
v_res_213_ = l_Lean_AttributeKind_ctorIdx___impl(v_x_4__boxed_212_);
return v_res_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___redArg(lean_object* v_k_214_){
_start:
{
lean_inc(v_k_214_);
return v_k_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___redArg___boxed(lean_object* v_k_215_){
_start:
{
lean_object* v_res_216_; 
v_res_216_ = l_Lean_AttributeKind_ctorElim___redArg(v_k_215_);
lean_dec(v_k_215_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim(lean_object* v_motive_217_, lean_object* v_ctorIdx_218_, uint8_t v_t_219_, lean_object* v_h_220_, lean_object* v_k_221_){
_start:
{
lean_inc(v_k_221_);
return v_k_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_ctorElim___boxed(lean_object* v_motive_222_, lean_object* v_ctorIdx_223_, lean_object* v_t_224_, lean_object* v_h_225_, lean_object* v_k_226_){
_start:
{
uint8_t v_t_boxed_227_; lean_object* v_res_228_; 
v_t_boxed_227_ = lean_unbox(v_t_224_);
v_res_228_ = l_Lean_AttributeKind_ctorElim(v_motive_222_, v_ctorIdx_223_, v_t_boxed_227_, v_h_225_, v_k_226_);
lean_dec(v_k_226_);
lean_dec(v_ctorIdx_223_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___redArg(lean_object* v_global_229_){
_start:
{
lean_inc(v_global_229_);
return v_global_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___redArg___boxed(lean_object* v_global_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l_Lean_AttributeKind_global_elim___redArg(v_global_230_);
lean_dec(v_global_230_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim(lean_object* v_motive_232_, uint8_t v_t_233_, lean_object* v_h_234_, lean_object* v_global_235_){
_start:
{
lean_inc(v_global_235_);
return v_global_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_global_elim___boxed(lean_object* v_motive_236_, lean_object* v_t_237_, lean_object* v_h_238_, lean_object* v_global_239_){
_start:
{
uint8_t v_t_boxed_240_; lean_object* v_res_241_; 
v_t_boxed_240_ = lean_unbox(v_t_237_);
v_res_241_ = l_Lean_AttributeKind_global_elim(v_motive_236_, v_t_boxed_240_, v_h_238_, v_global_239_);
lean_dec(v_global_239_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___redArg(lean_object* v_local_242_){
_start:
{
lean_inc(v_local_242_);
return v_local_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___redArg___boxed(lean_object* v_local_243_){
_start:
{
lean_object* v_res_244_; 
v_res_244_ = l_Lean_AttributeKind_local_elim___redArg(v_local_243_);
lean_dec(v_local_243_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim(lean_object* v_motive_245_, uint8_t v_t_246_, lean_object* v_h_247_, lean_object* v_local_248_){
_start:
{
lean_inc(v_local_248_);
return v_local_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_local_elim___boxed(lean_object* v_motive_249_, lean_object* v_t_250_, lean_object* v_h_251_, lean_object* v_local_252_){
_start:
{
uint8_t v_t_boxed_253_; lean_object* v_res_254_; 
v_t_boxed_253_ = lean_unbox(v_t_250_);
v_res_254_ = l_Lean_AttributeKind_local_elim(v_motive_249_, v_t_boxed_253_, v_h_251_, v_local_252_);
lean_dec(v_local_252_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___redArg(lean_object* v_scoped_255_){
_start:
{
lean_inc(v_scoped_255_);
return v_scoped_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___redArg___boxed(lean_object* v_scoped_256_){
_start:
{
lean_object* v_res_257_; 
v_res_257_ = l_Lean_AttributeKind_scoped_elim___redArg(v_scoped_256_);
lean_dec(v_scoped_256_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim(lean_object* v_motive_258_, uint8_t v_t_259_, lean_object* v_h_260_, lean_object* v_scoped_261_){
_start:
{
lean_inc(v_scoped_261_);
return v_scoped_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_AttributeKind_scoped_elim___boxed(lean_object* v_motive_262_, lean_object* v_t_263_, lean_object* v_h_264_, lean_object* v_scoped_265_){
_start:
{
uint8_t v_t_boxed_266_; lean_object* v_res_267_; 
v_t_boxed_266_ = lean_unbox(v_t_263_);
v_res_267_ = l_Lean_AttributeKind_scoped_elim(v_motive_262_, v_t_boxed_266_, v_h_264_, v_scoped_265_);
lean_dec(v_scoped_265_);
return v_res_267_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqAttributeKind_beq(uint8_t v_x_268_, uint8_t v_y_269_){
_start:
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; uint8_t v___x_274_; 
v___x_270_ = lean_box(v_x_268_);
v___x_271_ = lean_obj_tag_nat(v___x_270_);
lean_dec(v___x_270_);
v___x_272_ = lean_box(v_y_269_);
v___x_273_ = lean_obj_tag_nat(v___x_272_);
lean_dec(v___x_272_);
v___x_274_ = lean_nat_dec_eq(v___x_271_, v___x_273_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqAttributeKind_beq___boxed(lean_object* v_x_275_, lean_object* v_y_276_){
_start:
{
uint8_t v_x_24__boxed_277_; uint8_t v_y_25__boxed_278_; uint8_t v_res_279_; lean_object* v_r_280_; 
v_x_24__boxed_277_ = lean_unbox(v_x_275_);
v_y_25__boxed_278_ = lean_unbox(v_y_276_);
v_res_279_ = l_Lean_instBEqAttributeKind_beq(v_x_24__boxed_277_, v_y_25__boxed_278_);
v_r_280_ = lean_box(v_res_279_);
return v_r_280_;
}
}
static uint8_t _init_l_Lean_instInhabitedAttributeKind_default(void){
_start:
{
uint8_t v___x_283_; 
v___x_283_ = 0;
return v___x_283_;
}
}
static uint8_t _init_l_Lean_instInhabitedAttributeKind(void){
_start:
{
uint8_t v___x_284_; 
v___x_284_ = 0;
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToStringAttributeKind___lam__0(uint8_t v_x_288_){
_start:
{
switch(v_x_288_)
{
case 0:
{
lean_object* v___x_289_; 
v___x_289_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__0));
return v___x_289_;
}
case 1:
{
lean_object* v___x_290_; 
v___x_290_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__1));
return v___x_290_;
}
default: 
{
lean_object* v___x_291_; 
v___x_291_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__2));
return v___x_291_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToStringAttributeKind___lam__0___boxed(lean_object* v_x_292_){
_start:
{
uint8_t v_x_36__boxed_293_; lean_object* v_res_294_; 
v_x_36__boxed_293_ = lean_unbox(v_x_292_);
v_res_294_ = l_Lean_instToStringAttributeKind___lam__0(v_x_36__boxed_293_);
return v_res_294_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0(void){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_297_ = l_Lean_instInhabitedMessageData_default;
v___x_298_ = lean_box(0);
v___x_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
lean_ctor_set(v___x_299_, 1, v___x_297_);
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__0(lean_object* v_x_300_, lean_object* v___y_301_, uint8_t v___y_302_, lean_object* v___y_303_, lean_object* v___y_304_){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_306_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0, &l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__0___closed__0);
v___x_307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_307_, 0, v___x_306_);
return v___x_307_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__0___boxed(lean_object* v_x_308_, lean_object* v___y_309_, lean_object* v___y_310_, lean_object* v___y_311_, lean_object* v___y_312_, lean_object* v___y_313_){
_start:
{
uint8_t v___y_1029__boxed_314_; lean_object* v_res_315_; 
v___y_1029__boxed_314_ = lean_unbox(v___y_310_);
v_res_315_ = l_Lean_instInhabitedAttributeImpl_default___lam__0(v_x_308_, v___y_309_, v___y_1029__boxed_314_, v___y_311_, v___y_312_);
lean_dec(v___y_312_);
lean_dec_ref(v___y_311_);
lean_dec(v___y_309_);
lean_dec(v_x_308_);
return v_res_315_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_316_; 
v___x_316_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_316_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_317_; lean_object* v___x_318_; 
v___x_317_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0);
v___x_318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_318_, 0, v___x_317_);
return v___x_318_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2(void){
_start:
{
lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_319_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1);
v___x_320_ = lean_unsigned_to_nat(0u);
v___x_321_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_321_, 0, v___x_320_);
lean_ctor_set(v___x_321_, 1, v___x_320_);
lean_ctor_set(v___x_321_, 2, v___x_320_);
lean_ctor_set(v___x_321_, 3, v___x_320_);
lean_ctor_set(v___x_321_, 4, v___x_319_);
lean_ctor_set(v___x_321_, 5, v___x_319_);
lean_ctor_set(v___x_321_, 6, v___x_319_);
lean_ctor_set(v___x_321_, 7, v___x_319_);
lean_ctor_set(v___x_321_, 8, v___x_319_);
lean_ctor_set(v___x_321_, 9, v___x_319_);
lean_ctor_set(v___x_321_, 10, v___x_319_);
return v___x_321_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; 
v___x_322_ = lean_unsigned_to_nat(32u);
v___x_323_ = lean_mk_empty_array_with_capacity(v___x_322_);
v___x_324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_324_, 0, v___x_323_);
return v___x_324_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4(void){
_start:
{
size_t v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; 
v___x_325_ = ((size_t)5ULL);
v___x_326_ = lean_unsigned_to_nat(0u);
v___x_327_ = lean_unsigned_to_nat(32u);
v___x_328_ = lean_mk_empty_array_with_capacity(v___x_327_);
v___x_329_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__3);
v___x_330_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_330_, 0, v___x_329_);
lean_ctor_set(v___x_330_, 1, v___x_328_);
lean_ctor_set(v___x_330_, 2, v___x_326_);
lean_ctor_set(v___x_330_, 3, v___x_326_);
lean_ctor_set_usize(v___x_330_, 4, v___x_325_);
return v___x_330_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5(void){
_start:
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_331_ = lean_box(1);
v___x_332_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__4);
v___x_333_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__1);
v___x_334_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_334_, 0, v___x_333_);
lean_ctor_set(v___x_334_, 1, v___x_332_);
lean_ctor_set(v___x_334_, 2, v___x_331_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0(lean_object* v_msgData_335_, lean_object* v___y_336_, lean_object* v___y_337_){
_start:
{
lean_object* v___x_339_; lean_object* v_toCold_340_; lean_object* v_env_341_; lean_object* v_options_342_; uint8_t v___x_343_; lean_object* v_env_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_339_ = lean_st_ref_get(v___y_337_);
v_toCold_340_ = lean_ctor_get(v___y_336_, 0);
v_env_341_ = lean_ctor_get(v___x_339_, 0);
lean_inc_ref(v_env_341_);
lean_dec(v___x_339_);
v_options_342_ = lean_ctor_get(v_toCold_340_, 2);
v___x_343_ = 0;
v_env_344_ = l_Lean_Environment_setRecordingDeps(v_env_341_, v___x_343_);
v___x_345_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__2);
v___x_346_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__5);
lean_inc_ref(v_options_342_);
v___x_347_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_347_, 0, v_env_344_);
lean_ctor_set(v___x_347_, 1, v___x_345_);
lean_ctor_set(v___x_347_, 2, v___x_346_);
lean_ctor_set(v___x_347_, 3, v_options_342_);
v___x_348_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_348_, 0, v___x_347_);
lean_ctor_set(v___x_348_, 1, v_msgData_335_);
v___x_349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_349_, 0, v___x_348_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___boxed(lean_object* v_msgData_350_, lean_object* v___y_351_, lean_object* v___y_352_, lean_object* v___y_353_){
_start:
{
lean_object* v_res_354_; 
v_res_354_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0(v_msgData_350_, v___y_351_, v___y_352_);
lean_dec(v___y_352_);
lean_dec_ref(v___y_351_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(lean_object* v_msg_355_, lean_object* v___y_356_, lean_object* v___y_357_){
_start:
{
lean_object* v_ref_359_; lean_object* v___x_360_; lean_object* v_a_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_369_; 
v_ref_359_ = lean_ctor_get(v___y_356_, 2);
v___x_360_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0(v_msg_355_, v___y_356_, v___y_357_);
v_a_361_ = lean_ctor_get(v___x_360_, 0);
v_isSharedCheck_369_ = !lean_is_exclusive(v___x_360_);
if (v_isSharedCheck_369_ == 0)
{
v___x_363_ = v___x_360_;
v_isShared_364_ = v_isSharedCheck_369_;
goto v_resetjp_362_;
}
else
{
lean_inc(v_a_361_);
lean_dec(v___x_360_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_369_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_365_; lean_object* v___x_367_; 
lean_inc(v_ref_359_);
v___x_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_365_, 0, v_ref_359_);
lean_ctor_set(v___x_365_, 1, v_a_361_);
if (v_isShared_364_ == 0)
{
lean_ctor_set_tag(v___x_363_, 1);
lean_ctor_set(v___x_363_, 0, v___x_365_);
v___x_367_ = v___x_363_;
goto v_reusejp_366_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v___x_365_);
v___x_367_ = v_reuseFailAlloc_368_;
goto v_reusejp_366_;
}
v_reusejp_366_:
{
return v___x_367_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg___boxed(lean_object* v_msg_370_, lean_object* v___y_371_, lean_object* v___y_372_, lean_object* v___y_373_){
_start:
{
lean_object* v_res_374_; 
v_res_374_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v_msg_370_, v___y_371_, v___y_372_);
lean_dec(v___y_372_);
lean_dec_ref(v___y_371_);
return v_res_374_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1(void){
_start:
{
lean_object* v___x_376_; lean_object* v___x_377_; 
v___x_376_ = ((lean_object*)(l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__0));
v___x_377_ = l_Lean_stringToMessageData(v___x_376_);
return v___x_377_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3(void){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_379_ = ((lean_object*)(l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__2));
v___x_380_ = l_Lean_stringToMessageData(v___x_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1(lean_object* v___x_381_, lean_object* v_decl_382_, lean_object* v___y_383_, lean_object* v___y_384_){
_start:
{
lean_object* v_name_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; 
v_name_386_ = lean_ctor_get(v___x_381_, 1);
lean_inc(v_name_386_);
lean_dec_ref(v___x_381_);
v___x_387_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1);
v___x_388_ = l_Lean_MessageData_ofName(v_name_386_);
v___x_389_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_389_, 0, v___x_387_);
lean_ctor_set(v___x_389_, 1, v___x_388_);
v___x_390_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3);
v___x_391_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_391_, 0, v___x_389_);
lean_ctor_set(v___x_391_, 1, v___x_390_);
v___x_392_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_391_, v___y_383_, v___y_384_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAttributeImpl_default___lam__1___boxed(lean_object* v___x_393_, lean_object* v_decl_394_, lean_object* v___y_395_, lean_object* v___y_396_, lean_object* v___y_397_){
_start:
{
lean_object* v_res_398_; 
v_res_398_ = l_Lean_instInhabitedAttributeImpl_default___lam__1(v___x_393_, v_decl_394_, v___y_395_, v___y_396_);
lean_dec(v___y_396_);
lean_dec_ref(v___y_395_);
lean_dec(v_decl_394_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0(lean_object* v_00_u03b1_407_, lean_object* v_msg_408_, lean_object* v___y_409_, lean_object* v___y_410_){
_start:
{
lean_object* v___x_412_; 
v___x_412_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v_msg_408_, v___y_409_, v___y_410_);
return v___x_412_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___boxed(lean_object* v_00_u03b1_413_, lean_object* v_msg_414_, lean_object* v___y_415_, lean_object* v___y_416_, lean_object* v___y_417_){
_start:
{
lean_object* v_res_418_; 
v_res_418_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0(v_00_u03b1_413_, v_msg_414_, v___y_415_, v___y_416_);
lean_dec(v___y_416_);
lean_dec_ref(v___y_415_);
return v_res_418_;
}
}
static lean_object* _init_l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; 
v___x_420_ = lean_box(0);
v___x_421_ = lean_unsigned_to_nat(16u);
v___x_422_ = lean_mk_array(v___x_421_, v___x_420_);
return v___x_422_;
}
}
static lean_object* _init_l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
v___x_423_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_);
v___x_424_ = lean_unsigned_to_nat(0u);
v___x_425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_425_, 0, v___x_424_);
lean_ctor_set(v___x_425_, 1, v___x_423_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; 
v___x_427_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_);
v___x_428_ = lean_st_mk_ref(v___x_427_);
v___x_429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_429_, 0, v___x_428_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2____boxed(lean_object* v_a_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_();
return v_res_431_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0___redArg(lean_object* v_a_432_, lean_object* v_x_433_){
_start:
{
if (lean_obj_tag(v_x_433_) == 0)
{
uint8_t v___x_434_; 
v___x_434_ = 0;
return v___x_434_;
}
else
{
lean_object* v_key_435_; lean_object* v_tail_436_; uint8_t v___x_437_; 
v_key_435_ = lean_ctor_get(v_x_433_, 0);
v_tail_436_ = lean_ctor_get(v_x_433_, 2);
v___x_437_ = lean_name_eq(v_key_435_, v_a_432_);
if (v___x_437_ == 0)
{
v_x_433_ = v_tail_436_;
goto _start;
}
else
{
return v___x_437_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0___redArg___boxed(lean_object* v_a_439_, lean_object* v_x_440_){
_start:
{
uint8_t v_res_441_; lean_object* v_r_442_; 
v_res_441_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0___redArg(v_a_439_, v_x_440_);
lean_dec(v_x_440_);
lean_dec(v_a_439_);
v_r_442_ = lean_box(v_res_441_);
return v_r_442_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg(lean_object* v_m_443_, lean_object* v_a_444_){
_start:
{
lean_object* v_buckets_445_; lean_object* v___x_446_; uint64_t v___y_448_; 
v_buckets_445_ = lean_ctor_get(v_m_443_, 1);
v___x_446_ = lean_array_get_size(v_buckets_445_);
if (lean_obj_tag(v_a_444_) == 0)
{
uint64_t v___x_462_; 
v___x_462_ = 1723ULL;
v___y_448_ = v___x_462_;
goto v___jp_447_;
}
else
{
uint64_t v_hash_463_; 
v_hash_463_ = lean_ctor_get_uint64(v_a_444_, sizeof(void*)*2);
v___y_448_ = v_hash_463_;
goto v___jp_447_;
}
v___jp_447_:
{
uint64_t v___x_449_; uint64_t v___x_450_; uint64_t v_fold_451_; uint64_t v___x_452_; uint64_t v___x_453_; uint64_t v___x_454_; size_t v___x_455_; size_t v___x_456_; size_t v___x_457_; size_t v___x_458_; size_t v___x_459_; lean_object* v___x_460_; uint8_t v___x_461_; 
v___x_449_ = 32ULL;
v___x_450_ = lean_uint64_shift_right(v___y_448_, v___x_449_);
v_fold_451_ = lean_uint64_xor(v___y_448_, v___x_450_);
v___x_452_ = 16ULL;
v___x_453_ = lean_uint64_shift_right(v_fold_451_, v___x_452_);
v___x_454_ = lean_uint64_xor(v_fold_451_, v___x_453_);
v___x_455_ = lean_uint64_to_usize(v___x_454_);
v___x_456_ = lean_usize_of_nat(v___x_446_);
v___x_457_ = ((size_t)1ULL);
v___x_458_ = lean_usize_sub(v___x_456_, v___x_457_);
v___x_459_ = lean_usize_land(v___x_455_, v___x_458_);
v___x_460_ = lean_array_uget_borrowed(v_buckets_445_, v___x_459_);
v___x_461_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0___redArg(v_a_444_, v___x_460_);
return v___x_461_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg___boxed(lean_object* v_m_464_, lean_object* v_a_465_){
_start:
{
uint8_t v_res_466_; lean_object* v_r_467_; 
v_res_466_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg(v_m_464_, v_a_465_);
lean_dec(v_a_465_);
lean_dec_ref(v_m_464_);
v_r_467_ = lean_box(v_res_466_);
return v_r_467_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__3___redArg(lean_object* v_a_468_, lean_object* v_b_469_, lean_object* v_x_470_){
_start:
{
if (lean_obj_tag(v_x_470_) == 0)
{
lean_dec(v_b_469_);
lean_dec(v_a_468_);
return v_x_470_;
}
else
{
lean_object* v_key_471_; lean_object* v_value_472_; lean_object* v_tail_473_; lean_object* v___x_475_; uint8_t v_isShared_476_; uint8_t v_isSharedCheck_485_; 
v_key_471_ = lean_ctor_get(v_x_470_, 0);
v_value_472_ = lean_ctor_get(v_x_470_, 1);
v_tail_473_ = lean_ctor_get(v_x_470_, 2);
v_isSharedCheck_485_ = !lean_is_exclusive(v_x_470_);
if (v_isSharedCheck_485_ == 0)
{
v___x_475_ = v_x_470_;
v_isShared_476_ = v_isSharedCheck_485_;
goto v_resetjp_474_;
}
else
{
lean_inc(v_tail_473_);
lean_inc(v_value_472_);
lean_inc(v_key_471_);
lean_dec(v_x_470_);
v___x_475_ = lean_box(0);
v_isShared_476_ = v_isSharedCheck_485_;
goto v_resetjp_474_;
}
v_resetjp_474_:
{
uint8_t v___x_477_; 
v___x_477_ = lean_name_eq(v_key_471_, v_a_468_);
if (v___x_477_ == 0)
{
lean_object* v___x_478_; lean_object* v___x_480_; 
v___x_478_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__3___redArg(v_a_468_, v_b_469_, v_tail_473_);
if (v_isShared_476_ == 0)
{
lean_ctor_set(v___x_475_, 2, v___x_478_);
v___x_480_ = v___x_475_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_key_471_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_value_472_);
lean_ctor_set(v_reuseFailAlloc_481_, 2, v___x_478_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
return v___x_480_;
}
}
else
{
lean_object* v___x_483_; 
lean_dec(v_value_472_);
lean_dec(v_key_471_);
if (v_isShared_476_ == 0)
{
lean_ctor_set(v___x_475_, 1, v_b_469_);
lean_ctor_set(v___x_475_, 0, v_a_468_);
v___x_483_ = v___x_475_;
goto v_reusejp_482_;
}
else
{
lean_object* v_reuseFailAlloc_484_; 
v_reuseFailAlloc_484_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_484_, 0, v_a_468_);
lean_ctor_set(v_reuseFailAlloc_484_, 1, v_b_469_);
lean_ctor_set(v_reuseFailAlloc_484_, 2, v_tail_473_);
v___x_483_ = v_reuseFailAlloc_484_;
goto v_reusejp_482_;
}
v_reusejp_482_:
{
return v___x_483_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3_spec__4___redArg(lean_object* v_x_486_, lean_object* v_x_487_){
_start:
{
if (lean_obj_tag(v_x_487_) == 0)
{
return v_x_486_;
}
else
{
lean_object* v_key_488_; lean_object* v_value_489_; lean_object* v_tail_490_; lean_object* v___x_492_; uint8_t v_isShared_493_; uint8_t v_isSharedCheck_516_; 
v_key_488_ = lean_ctor_get(v_x_487_, 0);
v_value_489_ = lean_ctor_get(v_x_487_, 1);
v_tail_490_ = lean_ctor_get(v_x_487_, 2);
v_isSharedCheck_516_ = !lean_is_exclusive(v_x_487_);
if (v_isSharedCheck_516_ == 0)
{
v___x_492_ = v_x_487_;
v_isShared_493_ = v_isSharedCheck_516_;
goto v_resetjp_491_;
}
else
{
lean_inc(v_tail_490_);
lean_inc(v_value_489_);
lean_inc(v_key_488_);
lean_dec(v_x_487_);
v___x_492_ = lean_box(0);
v_isShared_493_ = v_isSharedCheck_516_;
goto v_resetjp_491_;
}
v_resetjp_491_:
{
lean_object* v___x_494_; uint64_t v___y_496_; 
v___x_494_ = lean_array_get_size(v_x_486_);
if (lean_obj_tag(v_key_488_) == 0)
{
uint64_t v___x_514_; 
v___x_514_ = 1723ULL;
v___y_496_ = v___x_514_;
goto v___jp_495_;
}
else
{
uint64_t v_hash_515_; 
v_hash_515_ = lean_ctor_get_uint64(v_key_488_, sizeof(void*)*2);
v___y_496_ = v_hash_515_;
goto v___jp_495_;
}
v___jp_495_:
{
uint64_t v___x_497_; uint64_t v___x_498_; uint64_t v_fold_499_; uint64_t v___x_500_; uint64_t v___x_501_; uint64_t v___x_502_; size_t v___x_503_; size_t v___x_504_; size_t v___x_505_; size_t v___x_506_; size_t v___x_507_; lean_object* v___x_508_; lean_object* v___x_510_; 
v___x_497_ = 32ULL;
v___x_498_ = lean_uint64_shift_right(v___y_496_, v___x_497_);
v_fold_499_ = lean_uint64_xor(v___y_496_, v___x_498_);
v___x_500_ = 16ULL;
v___x_501_ = lean_uint64_shift_right(v_fold_499_, v___x_500_);
v___x_502_ = lean_uint64_xor(v_fold_499_, v___x_501_);
v___x_503_ = lean_uint64_to_usize(v___x_502_);
v___x_504_ = lean_usize_of_nat(v___x_494_);
v___x_505_ = ((size_t)1ULL);
v___x_506_ = lean_usize_sub(v___x_504_, v___x_505_);
v___x_507_ = lean_usize_land(v___x_503_, v___x_506_);
v___x_508_ = lean_array_uget_borrowed(v_x_486_, v___x_507_);
lean_inc(v___x_508_);
if (v_isShared_493_ == 0)
{
lean_ctor_set(v___x_492_, 2, v___x_508_);
v___x_510_ = v___x_492_;
goto v_reusejp_509_;
}
else
{
lean_object* v_reuseFailAlloc_513_; 
v_reuseFailAlloc_513_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_513_, 0, v_key_488_);
lean_ctor_set(v_reuseFailAlloc_513_, 1, v_value_489_);
lean_ctor_set(v_reuseFailAlloc_513_, 2, v___x_508_);
v___x_510_ = v_reuseFailAlloc_513_;
goto v_reusejp_509_;
}
v_reusejp_509_:
{
lean_object* v___x_511_; 
v___x_511_ = lean_array_uset(v_x_486_, v___x_507_, v___x_510_);
v_x_486_ = v___x_511_;
v_x_487_ = v_tail_490_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3___redArg___usize(size_t v_i_517_, lean_object* v_source_518_, lean_object* v_target_519_){
_start:
{
size_t v___x_520_; uint8_t v___x_521_; 
v___x_520_ = lean_array_size(v_source_518_);
v___x_521_ = lean_usize_dec_lt(v_i_517_, v___x_520_);
if (v___x_521_ == 0)
{
lean_dec_ref(v_source_518_);
return v_target_519_;
}
else
{
lean_object* v_es_522_; lean_object* v___x_523_; lean_object* v_source_524_; lean_object* v_target_525_; size_t v___x_526_; size_t v___x_527_; 
v_es_522_ = lean_array_uget(v_source_518_, v_i_517_);
v___x_523_ = lean_box(0);
v_source_524_ = lean_array_uset(v_source_518_, v_i_517_, v___x_523_);
v_target_525_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3_spec__4___redArg(v_target_519_, v_es_522_);
v___x_526_ = ((size_t)1ULL);
v___x_527_ = lean_usize_add(v_i_517_, v___x_526_);
v_i_517_ = v___x_527_;
v_source_518_ = v_source_524_;
v_target_519_ = v_target_525_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3___redArg(lean_object* v_i_529_, lean_object* v_source_530_, lean_object* v_target_531_){
_start:
{
uint8_t v___x_532_; 
v___x_532_ = lean_is_scalar(v_i_529_);
if (v___x_532_ == 0)
{
lean_object* v___x_533_; uint8_t v___x_534_; 
v___x_533_ = lean_array_get_size(v_source_530_);
v___x_534_ = lean_nat_dec_lt(v_i_529_, v___x_533_);
if (v___x_534_ == 0)
{
lean_dec_ref(v_source_530_);
lean_dec(v_i_529_);
return v_target_531_;
}
else
{
lean_object* v_es_535_; lean_object* v___x_536_; lean_object* v_source_537_; lean_object* v_target_538_; lean_object* v___x_539_; lean_object* v___x_540_; 
v_es_535_ = lean_array_fget(v_source_530_, v_i_529_);
v___x_536_ = lean_box(0);
v_source_537_ = lean_array_fset(v_source_530_, v_i_529_, v___x_536_);
v_target_538_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3_spec__4___redArg(v_target_531_, v_es_535_);
v___x_539_ = lean_unsigned_to_nat(1u);
v___x_540_ = lean_nat_add(v_i_529_, v___x_539_);
lean_dec(v_i_529_);
v_i_529_ = v___x_540_;
v_source_530_ = v_source_537_;
v_target_531_ = v_target_538_;
goto _start;
}
}
else
{
size_t v___x_542_; lean_object* v___x_543_; 
v___x_542_ = lean_usize_of_nat(v_i_529_);
lean_dec(v_i_529_);
v___x_543_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3___redArg___usize(v___x_542_, v_source_530_, v_target_531_);
return v___x_543_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_i_544_, lean_object* v_source_545_, lean_object* v_target_546_){
_start:
{
size_t v_i_boxed_547_; lean_object* v_res_548_; 
v_i_boxed_547_ = lean_unbox_usize(v_i_544_);
lean_dec(v_i_544_);
v_res_548_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3___redArg___usize(v_i_boxed_547_, v_source_545_, v_target_546_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2___redArg(lean_object* v_data_549_){
_start:
{
lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v_nbuckets_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_550_ = lean_array_get_size(v_data_549_);
v___x_551_ = lean_unsigned_to_nat(2u);
v_nbuckets_552_ = lean_nat_mul(v___x_550_, v___x_551_);
v___x_553_ = lean_unsigned_to_nat(0u);
v___x_554_ = lean_box(0);
v___x_555_ = lean_mk_array(v_nbuckets_552_, v___x_554_);
v___x_556_ = lean_array_propagate_mark(v_data_549_, v___x_555_);
v___x_557_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3___redArg(v___x_553_, v_data_549_, v___x_556_);
return v___x_557_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1___redArg(lean_object* v_m_558_, lean_object* v_a_559_, lean_object* v_b_560_){
_start:
{
lean_object* v_size_561_; lean_object* v_buckets_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_608_; 
v_size_561_ = lean_ctor_get(v_m_558_, 0);
v_buckets_562_ = lean_ctor_get(v_m_558_, 1);
v_isSharedCheck_608_ = !lean_is_exclusive(v_m_558_);
if (v_isSharedCheck_608_ == 0)
{
v___x_564_ = v_m_558_;
v_isShared_565_ = v_isSharedCheck_608_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_buckets_562_);
lean_inc(v_size_561_);
lean_dec(v_m_558_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_608_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
lean_object* v___x_566_; uint64_t v___y_568_; 
v___x_566_ = lean_array_get_size(v_buckets_562_);
if (lean_obj_tag(v_a_559_) == 0)
{
uint64_t v___x_606_; 
v___x_606_ = 1723ULL;
v___y_568_ = v___x_606_;
goto v___jp_567_;
}
else
{
uint64_t v_hash_607_; 
v_hash_607_ = lean_ctor_get_uint64(v_a_559_, sizeof(void*)*2);
v___y_568_ = v_hash_607_;
goto v___jp_567_;
}
v___jp_567_:
{
uint64_t v___x_569_; uint64_t v___x_570_; uint64_t v_fold_571_; uint64_t v___x_572_; uint64_t v___x_573_; uint64_t v___x_574_; size_t v___x_575_; size_t v___x_576_; size_t v___x_577_; size_t v___x_578_; size_t v___x_579_; lean_object* v_bkt_580_; uint8_t v___x_581_; 
v___x_569_ = 32ULL;
v___x_570_ = lean_uint64_shift_right(v___y_568_, v___x_569_);
v_fold_571_ = lean_uint64_xor(v___y_568_, v___x_570_);
v___x_572_ = 16ULL;
v___x_573_ = lean_uint64_shift_right(v_fold_571_, v___x_572_);
v___x_574_ = lean_uint64_xor(v_fold_571_, v___x_573_);
v___x_575_ = lean_uint64_to_usize(v___x_574_);
v___x_576_ = lean_usize_of_nat(v___x_566_);
v___x_577_ = ((size_t)1ULL);
v___x_578_ = lean_usize_sub(v___x_576_, v___x_577_);
v___x_579_ = lean_usize_land(v___x_575_, v___x_578_);
v_bkt_580_ = lean_array_uget_borrowed(v_buckets_562_, v___x_579_);
v___x_581_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0___redArg(v_a_559_, v_bkt_580_);
if (v___x_581_ == 0)
{
lean_object* v___x_582_; lean_object* v_size_x27_583_; lean_object* v___x_584_; lean_object* v_buckets_x27_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; uint8_t v___x_591_; 
v___x_582_ = lean_unsigned_to_nat(1u);
v_size_x27_583_ = lean_nat_add(v_size_561_, v___x_582_);
lean_dec(v_size_561_);
lean_inc(v_bkt_580_);
v___x_584_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_584_, 0, v_a_559_);
lean_ctor_set(v___x_584_, 1, v_b_560_);
lean_ctor_set(v___x_584_, 2, v_bkt_580_);
v_buckets_x27_585_ = lean_array_uset(v_buckets_562_, v___x_579_, v___x_584_);
v___x_586_ = lean_unsigned_to_nat(4u);
v___x_587_ = lean_nat_mul(v_size_x27_583_, v___x_586_);
v___x_588_ = lean_unsigned_to_nat(3u);
v___x_589_ = lean_nat_div(v___x_587_, v___x_588_);
lean_dec(v___x_587_);
v___x_590_ = lean_array_get_size(v_buckets_x27_585_);
v___x_591_ = lean_nat_dec_le(v___x_589_, v___x_590_);
lean_dec(v___x_589_);
if (v___x_591_ == 0)
{
lean_object* v_val_592_; lean_object* v___x_594_; 
v_val_592_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2___redArg(v_buckets_x27_585_);
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 1, v_val_592_);
lean_ctor_set(v___x_564_, 0, v_size_x27_583_);
v___x_594_ = v___x_564_;
goto v_reusejp_593_;
}
else
{
lean_object* v_reuseFailAlloc_595_; 
v_reuseFailAlloc_595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_595_, 0, v_size_x27_583_);
lean_ctor_set(v_reuseFailAlloc_595_, 1, v_val_592_);
v___x_594_ = v_reuseFailAlloc_595_;
goto v_reusejp_593_;
}
v_reusejp_593_:
{
return v___x_594_;
}
}
else
{
lean_object* v___x_597_; 
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 1, v_buckets_x27_585_);
lean_ctor_set(v___x_564_, 0, v_size_x27_583_);
v___x_597_ = v___x_564_;
goto v_reusejp_596_;
}
else
{
lean_object* v_reuseFailAlloc_598_; 
v_reuseFailAlloc_598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_598_, 0, v_size_x27_583_);
lean_ctor_set(v_reuseFailAlloc_598_, 1, v_buckets_x27_585_);
v___x_597_ = v_reuseFailAlloc_598_;
goto v_reusejp_596_;
}
v_reusejp_596_:
{
return v___x_597_;
}
}
}
else
{
lean_object* v___x_599_; lean_object* v_buckets_x27_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_604_; 
lean_inc(v_bkt_580_);
v___x_599_ = lean_box(0);
v_buckets_x27_600_ = lean_array_uset(v_buckets_562_, v___x_579_, v___x_599_);
v___x_601_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__3___redArg(v_a_559_, v_b_560_, v_bkt_580_);
v___x_602_ = lean_array_uset(v_buckets_x27_600_, v___x_579_, v___x_601_);
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 1, v___x_602_);
v___x_604_ = v___x_564_;
goto v_reusejp_603_;
}
else
{
lean_object* v_reuseFailAlloc_605_; 
v_reuseFailAlloc_605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_605_, 0, v_size_561_);
lean_ctor_set(v_reuseFailAlloc_605_, 1, v___x_602_);
v___x_604_ = v_reuseFailAlloc_605_;
goto v_reusejp_603_;
}
v_reusejp_603_:
{
return v___x_604_;
}
}
}
}
}
}
static lean_object* _init_l_Lean_registerBuiltinAttribute___closed__1(void){
_start:
{
lean_object* v___x_610_; lean_object* v___x_611_; 
v___x_610_ = ((lean_object*)(l_Lean_registerBuiltinAttribute___closed__0));
v___x_611_ = lean_mk_io_user_error(v___x_610_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerBuiltinAttribute(lean_object* v_attr_614_){
_start:
{
lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v_toAttributeImplCore_618_; lean_object* v_name_619_; uint8_t v___x_620_; 
v___x_616_ = l_Lean_attributeMapRef;
v___x_617_ = lean_st_ref_get(v___x_616_);
v_toAttributeImplCore_618_ = lean_ctor_get(v_attr_614_, 0);
v_name_619_ = lean_ctor_get(v_toAttributeImplCore_618_, 1);
lean_inc(v_name_619_);
v___x_620_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg(v___x_617_, v_name_619_);
lean_dec(v___x_617_);
if (v___x_620_ == 0)
{
uint8_t v___x_621_; 
v___x_621_ = l_Lean_initializing();
if (v___x_621_ == 0)
{
lean_object* v___x_622_; lean_object* v___x_623_; 
lean_dec(v_name_619_);
lean_dec_ref(v_attr_614_);
v___x_622_ = lean_obj_once(&l_Lean_registerBuiltinAttribute___closed__1, &l_Lean_registerBuiltinAttribute___closed__1_once, _init_l_Lean_registerBuiltinAttribute___closed__1);
v___x_623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_623_, 0, v___x_622_);
return v___x_623_;
}
else
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; 
v___x_624_ = lean_st_ref_take(v___x_616_);
v___x_625_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1___redArg(v___x_624_, v_name_619_, v_attr_614_);
v___x_626_ = lean_st_ref_put(v___x_616_, v___x_625_);
v___x_627_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_627_, 0, v___x_626_);
return v___x_627_;
}
}
else
{
lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; 
lean_dec_ref(v_attr_614_);
v___x_628_ = ((lean_object*)(l_Lean_registerBuiltinAttribute___closed__2));
v___x_629_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_619_, v___x_620_);
v___x_630_ = lean_string_append(v___x_628_, v___x_629_);
lean_dec_ref(v___x_629_);
v___x_631_ = ((lean_object*)(l_Lean_registerBuiltinAttribute___closed__3));
v___x_632_ = lean_string_append(v___x_630_, v___x_631_);
v___x_633_ = lean_mk_io_user_error(v___x_632_);
v___x_634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_634_, 0, v___x_633_);
return v___x_634_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerBuiltinAttribute___boxed(lean_object* v_attr_635_, lean_object* v_a_636_){
_start:
{
lean_object* v_res_637_; 
v_res_637_ = l_Lean_registerBuiltinAttribute(v_attr_635_);
return v_res_637_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0(lean_object* v_00_u03b2_638_, lean_object* v_m_639_, lean_object* v_a_640_){
_start:
{
uint8_t v___x_641_; 
v___x_641_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg(v_m_639_, v_a_640_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___boxed(lean_object* v_00_u03b2_642_, lean_object* v_m_643_, lean_object* v_a_644_){
_start:
{
uint8_t v_res_645_; lean_object* v_r_646_; 
v_res_645_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0(v_00_u03b2_642_, v_m_643_, v_a_644_);
lean_dec(v_a_644_);
lean_dec_ref(v_m_643_);
v_r_646_ = lean_box(v_res_645_);
return v_r_646_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1(lean_object* v_00_u03b2_647_, lean_object* v_m_648_, lean_object* v_a_649_, lean_object* v_b_650_){
_start:
{
lean_object* v___x_651_; 
v___x_651_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1___redArg(v_m_648_, v_a_649_, v_b_650_);
return v___x_651_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0(lean_object* v_00_u03b2_652_, lean_object* v_a_653_, lean_object* v_x_654_){
_start:
{
uint8_t v___x_655_; 
v___x_655_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0___redArg(v_a_653_, v_x_654_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0___boxed(lean_object* v_00_u03b2_656_, lean_object* v_a_657_, lean_object* v_x_658_){
_start:
{
uint8_t v_res_659_; lean_object* v_r_660_; 
v_res_659_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0_spec__0(v_00_u03b2_656_, v_a_657_, v_x_658_);
lean_dec(v_x_658_);
lean_dec(v_a_657_);
v_r_660_ = lean_box(v_res_659_);
return v_r_660_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2(lean_object* v_00_u03b2_661_, lean_object* v_data_662_){
_start:
{
lean_object* v___x_663_; 
v___x_663_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2___redArg(v_data_662_);
return v___x_663_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__3(lean_object* v_00_u03b2_664_, lean_object* v_a_665_, lean_object* v_b_666_, lean_object* v_x_667_){
_start:
{
lean_object* v___x_668_; 
v___x_668_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__3___redArg(v_a_665_, v_b_666_, v_x_667_);
return v___x_668_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_669_, lean_object* v_i_670_, lean_object* v_source_671_, lean_object* v_target_672_){
_start:
{
lean_object* v___x_673_; 
v___x_673_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3___redArg(v_i_670_, v_source_671_, v_target_672_);
return v___x_673_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3_spec__4(lean_object* v_00_u03b2_674_, lean_object* v_x_675_, lean_object* v_x_676_){
_start:
{
lean_object* v___x_677_; 
v___x_677_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1_spec__2_spec__3_spec__4___redArg(v_x_675_, v_x_676_);
return v___x_677_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2586810433____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_679_ = lean_box(1);
v___x_680_ = lean_st_mk_ref(v___x_679_);
v___x_681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_681_, 0, v___x_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2586810433____hygCtx___hyg_2____boxed(lean_object* v_a_682_){
_start:
{
lean_object* v_res_683_; 
v_res_683_ = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2586810433____hygCtx___hyg_2_();
return v_res_683_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerAutomationAttr(lean_object* v_attrName_684_, lean_object* v_isGuardedBy_685_){
_start:
{
lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_687_ = l_Lean_automationAttrsRef;
v___x_688_ = lean_st_ref_take(v___x_687_);
v___x_689_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_attrName_684_, v_isGuardedBy_685_, v___x_688_);
v___x_690_ = lean_st_ref_put(v___x_687_, v___x_689_);
v___x_691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_691_, 0, v___x_690_);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerAutomationAttr___boxed(lean_object* v_attrName_692_, lean_object* v_isGuardedBy_693_, lean_object* v_a_694_){
_start:
{
lean_object* v_res_695_; 
v_res_695_ = l_Lean_registerAutomationAttr(v_attrName_692_, v_isGuardedBy_693_);
return v_res_695_;
}
}
LEAN_EXPORT lean_object* l_Lean_isAutomationAttr(lean_object* v_attrName_696_){
_start:
{
lean_object* v___x_698_; lean_object* v___x_699_; uint8_t v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v___x_698_ = l_Lean_automationAttrsRef;
v___x_699_ = lean_st_ref_get(v___x_698_);
v___x_700_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_attrName_696_, v___x_699_);
lean_dec(v___x_699_);
v___x_701_ = lean_box(v___x_700_);
v___x_702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_702_, 0, v___x_701_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_Lean_isAutomationAttr___boxed(lean_object* v_attrName_703_, lean_object* v_a_704_){
_start:
{
lean_object* v_res_705_; 
v_res_705_ = l_Lean_isAutomationAttr(v_attrName_703_);
lean_dec(v_attrName_703_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_isAutomationAttrGuardedBy(lean_object* v_attrName_706_, lean_object* v_p_707_, lean_object* v_declName_708_, lean_object* v_stx_709_, lean_object* v_a_710_, lean_object* v_a_711_){
_start:
{
lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_713_ = l_Lean_automationAttrsRef;
v___x_714_ = lean_st_ref_get(v___x_713_);
v___x_715_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_714_, v_attrName_706_);
lean_dec(v___x_714_);
if (lean_obj_tag(v___x_715_) == 1)
{
lean_object* v_val_716_; lean_object* v___x_717_; 
v_val_716_ = lean_ctor_get(v___x_715_, 0);
lean_inc(v_val_716_);
lean_dec_ref_known(v___x_715_, 1);
lean_inc(v_a_711_);
lean_inc_ref(v_a_710_);
v___x_717_ = lean_apply_6(v_val_716_, v_p_707_, v_declName_708_, v_stx_709_, v_a_710_, v_a_711_, lean_box(0));
return v___x_717_;
}
else
{
uint8_t v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; 
lean_dec(v___x_715_);
lean_dec(v_stx_709_);
lean_dec(v_declName_708_);
lean_dec_ref(v_p_707_);
v___x_718_ = 0;
v___x_719_ = lean_box(v___x_718_);
v___x_720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_720_, 0, v___x_719_);
return v___x_720_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isAutomationAttrGuardedBy___boxed(lean_object* v_attrName_721_, lean_object* v_p_722_, lean_object* v_declName_723_, lean_object* v_stx_724_, lean_object* v_a_725_, lean_object* v_a_726_, lean_object* v_a_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l_Lean_isAutomationAttrGuardedBy(v_attrName_721_, v_p_722_, v_declName_723_, v_stx_724_, v_a_725_, v_a_726_);
lean_dec(v_a_726_);
lean_dec_ref(v_a_725_);
lean_dec(v_attrName_721_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(lean_object* v_ref_729_, lean_object* v_msg_730_, lean_object* v___y_731_, lean_object* v___y_732_){
_start:
{
lean_object* v_toCold_734_; lean_object* v_currRecDepth_735_; lean_object* v_ref_736_; uint16_t v_optionFlags_737_; uint8_t v_suppressElabErrors_738_; uint8_t v_checkDeprecated_739_; uint8_t v_isRecordingDeps_740_; lean_object* v_ref_741_; lean_object* v___x_742_; lean_object* v___x_743_; 
v_toCold_734_ = lean_ctor_get(v___y_731_, 0);
v_currRecDepth_735_ = lean_ctor_get(v___y_731_, 1);
v_ref_736_ = lean_ctor_get(v___y_731_, 2);
v_optionFlags_737_ = lean_ctor_get_uint16(v___y_731_, sizeof(void*)*3);
v_suppressElabErrors_738_ = lean_ctor_get_uint8(v___y_731_, sizeof(void*)*3 + 2);
v_checkDeprecated_739_ = lean_ctor_get_uint8(v___y_731_, sizeof(void*)*3 + 3);
v_isRecordingDeps_740_ = lean_ctor_get_uint8(v___y_731_, sizeof(void*)*3 + 4);
v_ref_741_ = l_Lean_replaceRef(v_ref_729_, v_ref_736_);
lean_inc(v_currRecDepth_735_);
lean_inc_ref(v_toCold_734_);
v___x_742_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_742_, 0, v_toCold_734_);
lean_ctor_set(v___x_742_, 1, v_currRecDepth_735_);
lean_ctor_set(v___x_742_, 2, v_ref_741_);
lean_ctor_set_uint16(v___x_742_, sizeof(void*)*3, v_optionFlags_737_);
lean_ctor_set_uint8(v___x_742_, sizeof(void*)*3 + 2, v_suppressElabErrors_738_);
lean_ctor_set_uint8(v___x_742_, sizeof(void*)*3 + 3, v_checkDeprecated_739_);
lean_ctor_set_uint8(v___x_742_, sizeof(void*)*3 + 4, v_isRecordingDeps_740_);
v___x_743_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v_msg_730_, v___x_742_, v___y_732_);
lean_dec_ref_known(v___x_742_, 3);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg___boxed(lean_object* v_ref_744_, lean_object* v_msg_745_, lean_object* v___y_746_, lean_object* v___y_747_, lean_object* v___y_748_){
_start:
{
lean_object* v_res_749_; 
v_res_749_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_ref_744_, v_msg_745_, v___y_746_, v___y_747_);
lean_dec(v___y_747_);
lean_dec_ref(v___y_746_);
lean_dec(v_ref_744_);
return v_res_749_;
}
}
static lean_object* _init_l_Lean_Attribute_Builtin_ensureNoArgs___closed__4(void){
_start:
{
lean_object* v___x_758_; lean_object* v___x_759_; 
v___x_758_ = ((lean_object*)(l_Lean_Attribute_Builtin_ensureNoArgs___closed__3));
v___x_759_ = l_Lean_stringToMessageData(v___x_758_);
return v___x_759_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_ensureNoArgs(lean_object* v_stx_766_, lean_object* v_a_767_, lean_object* v_a_768_){
_start:
{
lean_object* v___x_770_; lean_object* v___x_780_; uint8_t v___x_781_; 
lean_inc(v_stx_766_);
v___x_770_ = l_Lean_Syntax_getKind(v_stx_766_);
v___x_780_ = ((lean_object*)(l_Lean_Attribute_Builtin_ensureNoArgs___closed__6));
v___x_781_ = lean_name_eq(v___x_770_, v___x_780_);
if (v___x_781_ == 0)
{
goto v___jp_771_;
}
else
{
lean_object* v___x_782_; lean_object* v___x_783_; uint8_t v___x_784_; 
v___x_782_ = lean_unsigned_to_nat(1u);
v___x_783_ = l_Lean_Syntax_getArg(v_stx_766_, v___x_782_);
v___x_784_ = l_Lean_Syntax_isNone(v___x_783_);
lean_dec(v___x_783_);
if (v___x_784_ == 0)
{
goto v___jp_771_;
}
else
{
lean_object* v___x_785_; lean_object* v___x_786_; uint8_t v___x_787_; 
v___x_785_ = lean_unsigned_to_nat(2u);
v___x_786_ = l_Lean_Syntax_getArg(v_stx_766_, v___x_785_);
v___x_787_ = l_Lean_Syntax_isNone(v___x_786_);
lean_dec(v___x_786_);
if (v___x_787_ == 0)
{
goto v___jp_771_;
}
else
{
lean_object* v___x_788_; lean_object* v___x_789_; 
lean_dec(v___x_770_);
lean_dec(v_stx_766_);
v___x_788_ = lean_box(0);
v___x_789_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_789_, 0, v___x_788_);
return v___x_789_;
}
}
}
v___jp_771_:
{
lean_object* v___x_772_; uint8_t v___x_773_; 
v___x_772_ = ((lean_object*)(l_Lean_Attribute_Builtin_ensureNoArgs___closed__2));
v___x_773_ = lean_name_eq(v___x_770_, v___x_772_);
lean_dec(v___x_770_);
if (v___x_773_ == 0)
{
if (lean_obj_tag(v_stx_766_) == 0)
{
lean_object* v___x_774_; lean_object* v___x_775_; 
v___x_774_ = lean_box(0);
v___x_775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_775_, 0, v___x_774_);
return v___x_775_;
}
else
{
lean_object* v___x_776_; lean_object* v___x_777_; 
v___x_776_ = lean_obj_once(&l_Lean_Attribute_Builtin_ensureNoArgs___closed__4, &l_Lean_Attribute_Builtin_ensureNoArgs___closed__4_once, _init_l_Lean_Attribute_Builtin_ensureNoArgs___closed__4);
v___x_777_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_stx_766_, v___x_776_, v_a_767_, v_a_768_);
lean_dec(v_stx_766_);
return v___x_777_;
}
}
else
{
lean_object* v___x_778_; lean_object* v___x_779_; 
lean_dec(v_stx_766_);
v___x_778_ = lean_box(0);
v___x_779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_779_, 0, v___x_778_);
return v___x_779_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_ensureNoArgs___boxed(lean_object* v_stx_790_, lean_object* v_a_791_, lean_object* v_a_792_, lean_object* v_a_793_){
_start:
{
lean_object* v_res_794_; 
v_res_794_ = l_Lean_Attribute_Builtin_ensureNoArgs(v_stx_790_, v_a_791_, v_a_792_);
lean_dec(v_a_792_);
lean_dec_ref(v_a_791_);
return v_res_794_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0(lean_object* v_00_u03b1_795_, lean_object* v_ref_796_, lean_object* v_msg_797_, lean_object* v___y_798_, lean_object* v___y_799_){
_start:
{
lean_object* v___x_801_; 
v___x_801_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_ref_796_, v_msg_797_, v___y_798_, v___y_799_);
return v___x_801_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___boxed(lean_object* v_00_u03b1_802_, lean_object* v_ref_803_, lean_object* v_msg_804_, lean_object* v___y_805_, lean_object* v___y_806_, lean_object* v___y_807_){
_start:
{
lean_object* v_res_808_; 
v_res_808_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0(v_00_u03b1_802_, v_ref_803_, v_msg_804_, v___y_805_, v___y_806_);
lean_dec(v___y_806_);
lean_dec_ref(v___y_805_);
lean_dec(v_ref_803_);
return v_res_808_;
}
}
static lean_object* _init_l_Lean_Attribute_Builtin_getIdent_x3f___closed__5(void){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_822_ = ((lean_object*)(l_Lean_Attribute_Builtin_getIdent_x3f___closed__4));
v___x_823_ = l_Lean_stringToMessageData(v___x_822_);
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent_x3f(lean_object* v_stx_824_, lean_object* v_a_825_, lean_object* v_a_826_){
_start:
{
lean_object* v___x_828_; lean_object* v___x_829_; uint8_t v___x_830_; 
lean_inc(v_stx_824_);
v___x_828_ = l_Lean_Syntax_getKind(v_stx_824_);
v___x_829_ = ((lean_object*)(l_Lean_Attribute_Builtin_ensureNoArgs___closed__6));
v___x_830_ = lean_name_eq(v___x_828_, v___x_829_);
if (v___x_830_ == 0)
{
lean_object* v___x_836_; uint8_t v___x_837_; 
v___x_836_ = ((lean_object*)(l_Lean_Attribute_Builtin_getIdent_x3f___closed__1));
v___x_837_ = lean_name_eq(v___x_828_, v___x_836_);
if (v___x_837_ == 0)
{
lean_object* v___x_838_; uint8_t v___x_839_; 
v___x_838_ = ((lean_object*)(l_Lean_Attribute_Builtin_getIdent_x3f___closed__3));
v___x_839_ = lean_name_eq(v___x_828_, v___x_838_);
lean_dec(v___x_828_);
if (v___x_839_ == 0)
{
lean_object* v___x_840_; lean_object* v___x_841_; 
v___x_840_ = lean_obj_once(&l_Lean_Attribute_Builtin_getIdent_x3f___closed__5, &l_Lean_Attribute_Builtin_getIdent_x3f___closed__5_once, _init_l_Lean_Attribute_Builtin_getIdent_x3f___closed__5);
v___x_841_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_stx_824_, v___x_840_, v_a_825_, v_a_826_);
lean_dec(v_stx_824_);
return v___x_841_;
}
else
{
goto v___jp_831_;
}
}
else
{
lean_dec(v___x_828_);
goto v___jp_831_;
}
v___jp_831_:
{
lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; 
v___x_832_ = lean_unsigned_to_nat(1u);
v___x_833_ = l_Lean_Syntax_getArg(v_stx_824_, v___x_832_);
lean_dec(v_stx_824_);
v___x_834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_834_, 0, v___x_833_);
v___x_835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_835_, 0, v___x_834_);
return v___x_835_;
}
}
else
{
lean_object* v___x_845_; lean_object* v___x_846_; uint8_t v___x_847_; 
lean_dec(v___x_828_);
v___x_845_ = lean_unsigned_to_nat(1u);
v___x_846_ = l_Lean_Syntax_getArg(v_stx_824_, v___x_845_);
lean_dec(v_stx_824_);
v___x_847_ = l_Lean_Syntax_isNone(v___x_846_);
if (v___x_847_ == 0)
{
lean_object* v___x_848_; lean_object* v___x_849_; uint8_t v___x_850_; 
v___x_848_ = lean_unsigned_to_nat(0u);
v___x_849_ = l_Lean_Syntax_getArg(v___x_846_, v___x_848_);
lean_dec(v___x_846_);
v___x_850_ = l_Lean_Syntax_isIdent(v___x_849_);
if (v___x_850_ == 0)
{
lean_dec(v___x_849_);
goto v___jp_842_;
}
else
{
lean_object* v___x_851_; lean_object* v___x_852_; 
v___x_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_851_, 0, v___x_849_);
v___x_852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_852_, 0, v___x_851_);
return v___x_852_;
}
}
else
{
lean_dec(v___x_846_);
goto v___jp_842_;
}
v___jp_842_:
{
lean_object* v___x_843_; lean_object* v___x_844_; 
v___x_843_ = lean_box(0);
v___x_844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_844_, 0, v___x_843_);
return v___x_844_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent_x3f___boxed(lean_object* v_stx_853_, lean_object* v_a_854_, lean_object* v_a_855_, lean_object* v_a_856_){
_start:
{
lean_object* v_res_857_; 
v_res_857_ = l_Lean_Attribute_Builtin_getIdent_x3f(v_stx_853_, v_a_854_, v_a_855_);
lean_dec(v_a_855_);
lean_dec_ref(v_a_854_);
return v_res_857_;
}
}
static lean_object* _init_l_Lean_Attribute_Builtin_getIdent___closed__1(void){
_start:
{
lean_object* v___x_859_; lean_object* v___x_860_; 
v___x_859_ = ((lean_object*)(l_Lean_Attribute_Builtin_getIdent___closed__0));
v___x_860_ = l_Lean_stringToMessageData(v___x_859_);
return v___x_860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent(lean_object* v_stx_861_, lean_object* v_a_862_, lean_object* v_a_863_){
_start:
{
lean_object* v___x_865_; 
lean_inc(v_stx_861_);
v___x_865_ = l_Lean_Attribute_Builtin_getIdent_x3f(v_stx_861_, v_a_862_, v_a_863_);
if (lean_obj_tag(v___x_865_) == 0)
{
lean_object* v_a_866_; lean_object* v___x_868_; uint8_t v_isShared_869_; uint8_t v_isSharedCheck_879_; 
v_a_866_ = lean_ctor_get(v___x_865_, 0);
v_isSharedCheck_879_ = !lean_is_exclusive(v___x_865_);
if (v_isSharedCheck_879_ == 0)
{
v___x_868_ = v___x_865_;
v_isShared_869_ = v_isSharedCheck_879_;
goto v_resetjp_867_;
}
else
{
lean_inc(v_a_866_);
lean_dec(v___x_865_);
v___x_868_ = lean_box(0);
v_isShared_869_ = v_isSharedCheck_879_;
goto v_resetjp_867_;
}
v_resetjp_867_:
{
if (lean_obj_tag(v_a_866_) == 0)
{
lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
lean_del_object(v___x_868_);
v___x_870_ = lean_obj_once(&l_Lean_Attribute_Builtin_getIdent___closed__1, &l_Lean_Attribute_Builtin_getIdent___closed__1_once, _init_l_Lean_Attribute_Builtin_getIdent___closed__1);
lean_inc(v_stx_861_);
v___x_871_ = l_Lean_MessageData_ofSyntax(v_stx_861_);
v___x_872_ = l_Lean_indentD(v___x_871_);
v___x_873_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_873_, 0, v___x_870_);
lean_ctor_set(v___x_873_, 1, v___x_872_);
v___x_874_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_stx_861_, v___x_873_, v_a_862_, v_a_863_);
lean_dec(v_stx_861_);
return v___x_874_;
}
else
{
lean_object* v_val_875_; lean_object* v___x_877_; 
lean_dec(v_stx_861_);
v_val_875_ = lean_ctor_get(v_a_866_, 0);
lean_inc(v_val_875_);
lean_dec_ref_known(v_a_866_, 1);
if (v_isShared_869_ == 0)
{
lean_ctor_set(v___x_868_, 0, v_val_875_);
v___x_877_ = v___x_868_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v_val_875_);
v___x_877_ = v_reuseFailAlloc_878_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
return v___x_877_;
}
}
}
}
else
{
lean_object* v_a_880_; lean_object* v___x_882_; uint8_t v_isShared_883_; uint8_t v_isSharedCheck_887_; 
lean_dec(v_stx_861_);
v_a_880_ = lean_ctor_get(v___x_865_, 0);
v_isSharedCheck_887_ = !lean_is_exclusive(v___x_865_);
if (v_isSharedCheck_887_ == 0)
{
v___x_882_ = v___x_865_;
v_isShared_883_ = v_isSharedCheck_887_;
goto v_resetjp_881_;
}
else
{
lean_inc(v_a_880_);
lean_dec(v___x_865_);
v___x_882_ = lean_box(0);
v_isShared_883_ = v_isSharedCheck_887_;
goto v_resetjp_881_;
}
v_resetjp_881_:
{
lean_object* v___x_885_; 
if (v_isShared_883_ == 0)
{
v___x_885_ = v___x_882_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_886_; 
v_reuseFailAlloc_886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_886_, 0, v_a_880_);
v___x_885_ = v_reuseFailAlloc_886_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
return v___x_885_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getIdent___boxed(lean_object* v_stx_888_, lean_object* v_a_889_, lean_object* v_a_890_, lean_object* v_a_891_){
_start:
{
lean_object* v_res_892_; 
v_res_892_ = l_Lean_Attribute_Builtin_getIdent(v_stx_888_, v_a_889_, v_a_890_);
lean_dec(v_a_890_);
lean_dec_ref(v_a_889_);
return v_res_892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId_x3f(lean_object* v_stx_893_, lean_object* v_a_894_, lean_object* v_a_895_){
_start:
{
lean_object* v___x_897_; 
v___x_897_ = l_Lean_Attribute_Builtin_getIdent_x3f(v_stx_893_, v_a_894_, v_a_895_);
if (lean_obj_tag(v___x_897_) == 0)
{
lean_object* v_a_898_; lean_object* v___x_900_; uint8_t v_isShared_901_; uint8_t v_isSharedCheck_918_; 
v_a_898_ = lean_ctor_get(v___x_897_, 0);
v_isSharedCheck_918_ = !lean_is_exclusive(v___x_897_);
if (v_isSharedCheck_918_ == 0)
{
v___x_900_ = v___x_897_;
v_isShared_901_ = v_isSharedCheck_918_;
goto v_resetjp_899_;
}
else
{
lean_inc(v_a_898_);
lean_dec(v___x_897_);
v___x_900_ = lean_box(0);
v_isShared_901_ = v_isSharedCheck_918_;
goto v_resetjp_899_;
}
v_resetjp_899_:
{
if (lean_obj_tag(v_a_898_) == 0)
{
lean_object* v___x_902_; lean_object* v___x_904_; 
v___x_902_ = lean_box(0);
if (v_isShared_901_ == 0)
{
lean_ctor_set(v___x_900_, 0, v___x_902_);
v___x_904_ = v___x_900_;
goto v_reusejp_903_;
}
else
{
lean_object* v_reuseFailAlloc_905_; 
v_reuseFailAlloc_905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v___x_902_);
v___x_904_ = v_reuseFailAlloc_905_;
goto v_reusejp_903_;
}
v_reusejp_903_:
{
return v___x_904_;
}
}
else
{
lean_object* v_val_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_917_; 
v_val_906_ = lean_ctor_get(v_a_898_, 0);
v_isSharedCheck_917_ = !lean_is_exclusive(v_a_898_);
if (v_isSharedCheck_917_ == 0)
{
v___x_908_ = v_a_898_;
v_isShared_909_ = v_isSharedCheck_917_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_val_906_);
lean_dec(v_a_898_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_917_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v___x_910_; lean_object* v___x_912_; 
v___x_910_ = l_Lean_Syntax_getId(v_val_906_);
lean_dec(v_val_906_);
if (v_isShared_909_ == 0)
{
lean_ctor_set(v___x_908_, 0, v___x_910_);
v___x_912_ = v___x_908_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_916_; 
v_reuseFailAlloc_916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_916_, 0, v___x_910_);
v___x_912_ = v_reuseFailAlloc_916_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
lean_object* v___x_914_; 
if (v_isShared_901_ == 0)
{
lean_ctor_set(v___x_900_, 0, v___x_912_);
v___x_914_ = v___x_900_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_915_; 
v_reuseFailAlloc_915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_915_, 0, v___x_912_);
v___x_914_ = v_reuseFailAlloc_915_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
return v___x_914_;
}
}
}
}
}
}
else
{
lean_object* v_a_919_; lean_object* v___x_921_; uint8_t v_isShared_922_; uint8_t v_isSharedCheck_926_; 
v_a_919_ = lean_ctor_get(v___x_897_, 0);
v_isSharedCheck_926_ = !lean_is_exclusive(v___x_897_);
if (v_isSharedCheck_926_ == 0)
{
v___x_921_ = v___x_897_;
v_isShared_922_ = v_isSharedCheck_926_;
goto v_resetjp_920_;
}
else
{
lean_inc(v_a_919_);
lean_dec(v___x_897_);
v___x_921_ = lean_box(0);
v_isShared_922_ = v_isSharedCheck_926_;
goto v_resetjp_920_;
}
v_resetjp_920_:
{
lean_object* v___x_924_; 
if (v_isShared_922_ == 0)
{
v___x_924_ = v___x_921_;
goto v_reusejp_923_;
}
else
{
lean_object* v_reuseFailAlloc_925_; 
v_reuseFailAlloc_925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_925_, 0, v_a_919_);
v___x_924_ = v_reuseFailAlloc_925_;
goto v_reusejp_923_;
}
v_reusejp_923_:
{
return v___x_924_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId_x3f___boxed(lean_object* v_stx_927_, lean_object* v_a_928_, lean_object* v_a_929_, lean_object* v_a_930_){
_start:
{
lean_object* v_res_931_; 
v_res_931_ = l_Lean_Attribute_Builtin_getId_x3f(v_stx_927_, v_a_928_, v_a_929_);
lean_dec(v_a_929_);
lean_dec_ref(v_a_928_);
return v_res_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId(lean_object* v_stx_932_, lean_object* v_a_933_, lean_object* v_a_934_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = l_Lean_Attribute_Builtin_getIdent(v_stx_932_, v_a_933_, v_a_934_);
if (lean_obj_tag(v___x_936_) == 0)
{
lean_object* v_a_937_; lean_object* v___x_939_; uint8_t v_isShared_940_; uint8_t v_isSharedCheck_945_; 
v_a_937_ = lean_ctor_get(v___x_936_, 0);
v_isSharedCheck_945_ = !lean_is_exclusive(v___x_936_);
if (v_isSharedCheck_945_ == 0)
{
v___x_939_ = v___x_936_;
v_isShared_940_ = v_isSharedCheck_945_;
goto v_resetjp_938_;
}
else
{
lean_inc(v_a_937_);
lean_dec(v___x_936_);
v___x_939_ = lean_box(0);
v_isShared_940_ = v_isSharedCheck_945_;
goto v_resetjp_938_;
}
v_resetjp_938_:
{
lean_object* v___x_941_; lean_object* v___x_943_; 
v___x_941_ = l_Lean_Syntax_getId(v_a_937_);
lean_dec(v_a_937_);
if (v_isShared_940_ == 0)
{
lean_ctor_set(v___x_939_, 0, v___x_941_);
v___x_943_ = v___x_939_;
goto v_reusejp_942_;
}
else
{
lean_object* v_reuseFailAlloc_944_; 
v_reuseFailAlloc_944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_944_, 0, v___x_941_);
v___x_943_ = v_reuseFailAlloc_944_;
goto v_reusejp_942_;
}
v_reusejp_942_:
{
return v___x_943_;
}
}
}
else
{
lean_object* v_a_946_; lean_object* v___x_948_; uint8_t v_isShared_949_; uint8_t v_isSharedCheck_953_; 
v_a_946_ = lean_ctor_get(v___x_936_, 0);
v_isSharedCheck_953_ = !lean_is_exclusive(v___x_936_);
if (v_isSharedCheck_953_ == 0)
{
v___x_948_ = v___x_936_;
v_isShared_949_ = v_isSharedCheck_953_;
goto v_resetjp_947_;
}
else
{
lean_inc(v_a_946_);
lean_dec(v___x_936_);
v___x_948_ = lean_box(0);
v_isShared_949_ = v_isSharedCheck_953_;
goto v_resetjp_947_;
}
v_resetjp_947_:
{
lean_object* v___x_951_; 
if (v_isShared_949_ == 0)
{
v___x_951_ = v___x_948_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v_a_946_);
v___x_951_ = v_reuseFailAlloc_952_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
return v___x_951_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getId___boxed(lean_object* v_stx_954_, lean_object* v_a_955_, lean_object* v_a_956_, lean_object* v_a_957_){
_start:
{
lean_object* v_res_958_; 
v_res_958_ = l_Lean_Attribute_Builtin_getId(v_stx_954_, v_a_955_, v_a_956_);
lean_dec(v_a_956_);
lean_dec_ref(v_a_955_);
return v_res_958_;
}
}
static lean_object* _init_l_Lean_getAttrParamOptPrio___closed__1(void){
_start:
{
lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_960_ = ((lean_object*)(l_Lean_getAttrParamOptPrio___closed__0));
v___x_961_ = l_Lean_stringToMessageData(v___x_960_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAttrParamOptPrio(lean_object* v_optPrioStx_962_, lean_object* v_a_963_, lean_object* v_a_964_){
_start:
{
uint8_t v___x_966_; 
v___x_966_ = l_Lean_Syntax_isNone(v_optPrioStx_962_);
if (v___x_966_ == 0)
{
lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; 
v___x_967_ = lean_unsigned_to_nat(0u);
v___x_968_ = l_Lean_Syntax_getArg(v_optPrioStx_962_, v___x_967_);
v___x_969_ = l_Lean_Syntax_isNatLit_x3f(v___x_968_);
lean_dec(v___x_968_);
if (lean_obj_tag(v___x_969_) == 0)
{
lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_970_ = lean_obj_once(&l_Lean_getAttrParamOptPrio___closed__1, &l_Lean_getAttrParamOptPrio___closed__1_once, _init_l_Lean_getAttrParamOptPrio___closed__1);
lean_inc(v_optPrioStx_962_);
v___x_971_ = l_Lean_MessageData_ofSyntax(v_optPrioStx_962_);
v___x_972_ = l_Lean_indentD(v___x_971_);
v___x_973_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_973_, 0, v___x_970_);
lean_ctor_set(v___x_973_, 1, v___x_972_);
v___x_974_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_optPrioStx_962_, v___x_973_, v_a_963_, v_a_964_);
lean_dec(v_optPrioStx_962_);
return v___x_974_;
}
else
{
lean_object* v_val_975_; lean_object* v___x_977_; uint8_t v_isShared_978_; uint8_t v_isSharedCheck_982_; 
lean_dec(v_optPrioStx_962_);
v_val_975_ = lean_ctor_get(v___x_969_, 0);
v_isSharedCheck_982_ = !lean_is_exclusive(v___x_969_);
if (v_isSharedCheck_982_ == 0)
{
v___x_977_ = v___x_969_;
v_isShared_978_ = v_isSharedCheck_982_;
goto v_resetjp_976_;
}
else
{
lean_inc(v_val_975_);
lean_dec(v___x_969_);
v___x_977_ = lean_box(0);
v_isShared_978_ = v_isSharedCheck_982_;
goto v_resetjp_976_;
}
v_resetjp_976_:
{
lean_object* v___x_980_; 
if (v_isShared_978_ == 0)
{
lean_ctor_set_tag(v___x_977_, 0);
v___x_980_ = v___x_977_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_981_; 
v_reuseFailAlloc_981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_981_, 0, v_val_975_);
v___x_980_ = v_reuseFailAlloc_981_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
return v___x_980_;
}
}
}
}
else
{
lean_object* v___x_983_; lean_object* v___x_984_; 
lean_dec(v_optPrioStx_962_);
v___x_983_ = lean_unsigned_to_nat(1000u);
v___x_984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_984_, 0, v___x_983_);
return v___x_984_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getAttrParamOptPrio___boxed(lean_object* v_optPrioStx_985_, lean_object* v_a_986_, lean_object* v_a_987_, lean_object* v_a_988_){
_start:
{
lean_object* v_res_989_; 
v_res_989_ = l_Lean_getAttrParamOptPrio(v_optPrioStx_985_, v_a_986_, v_a_987_);
lean_dec(v_a_987_);
lean_dec_ref(v_a_986_);
return v_res_989_;
}
}
static lean_object* _init_l_Lean_Attribute_Builtin_getPrio___closed__1(void){
_start:
{
lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_991_ = ((lean_object*)(l_Lean_Attribute_Builtin_getPrio___closed__0));
v___x_992_ = l_Lean_stringToMessageData(v___x_991_);
return v___x_992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getPrio(lean_object* v_stx_993_, lean_object* v_a_994_, lean_object* v_a_995_){
_start:
{
lean_object* v___x_997_; lean_object* v___x_998_; uint8_t v___x_999_; 
lean_inc(v_stx_993_);
v___x_997_ = l_Lean_Syntax_getKind(v_stx_993_);
v___x_998_ = ((lean_object*)(l_Lean_Attribute_Builtin_ensureNoArgs___closed__6));
v___x_999_ = lean_name_eq(v___x_997_, v___x_998_);
lean_dec(v___x_997_);
if (v___x_999_ == 0)
{
lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; 
v___x_1000_ = lean_obj_once(&l_Lean_Attribute_Builtin_getPrio___closed__1, &l_Lean_Attribute_Builtin_getPrio___closed__1_once, _init_l_Lean_Attribute_Builtin_getPrio___closed__1);
lean_inc(v_stx_993_);
v___x_1001_ = l_Lean_MessageData_ofSyntax(v_stx_993_);
v___x_1002_ = l_Lean_indentD(v___x_1001_);
v___x_1003_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1003_, 0, v___x_1000_);
lean_ctor_set(v___x_1003_, 1, v___x_1002_);
v___x_1004_ = l_Lean_throwErrorAt___at___00Lean_Attribute_Builtin_ensureNoArgs_spec__0___redArg(v_stx_993_, v___x_1003_, v_a_994_, v_a_995_);
lean_dec(v_stx_993_);
return v___x_1004_;
}
else
{
lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v___x_1005_ = lean_unsigned_to_nat(1u);
v___x_1006_ = l_Lean_Syntax_getArg(v_stx_993_, v___x_1005_);
lean_dec(v_stx_993_);
v___x_1007_ = l_Lean_getAttrParamOptPrio(v___x_1006_, v_a_994_, v_a_995_);
return v___x_1007_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_Builtin_getPrio___boxed(lean_object* v_stx_1008_, lean_object* v_a_1009_, lean_object* v_a_1010_, lean_object* v_a_1011_){
_start:
{
lean_object* v_res_1012_; 
v_res_1012_ = l_Lean_Attribute_Builtin_getPrio(v_stx_1008_, v_a_1009_, v_a_1010_);
lean_dec(v_a_1010_);
lean_dec_ref(v_a_1009_);
return v_res_1012_;
}
}
static lean_object* _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__1(void){
_start:
{
lean_object* v___x_1014_; lean_object* v___x_1015_; 
v___x_1014_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__0));
v___x_1015_ = l_Lean_stringToMessageData(v___x_1014_);
return v___x_1015_;
}
}
static lean_object* _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__3(void){
_start:
{
lean_object* v___x_1017_; lean_object* v___x_1018_; 
v___x_1017_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__2));
v___x_1018_ = l_Lean_stringToMessageData(v___x_1017_);
return v___x_1018_;
}
}
static lean_object* _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__5(void){
_start:
{
lean_object* v___x_1020_; lean_object* v___x_1021_; 
v___x_1020_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v___x_1021_ = l_Lean_stringToMessageData(v___x_1020_);
return v___x_1021_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___redArg(lean_object* v_inst_1022_, lean_object* v_inst_1023_, lean_object* v_name_1024_, uint8_t v_kind_1025_){
_start:
{
lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___y_1032_; 
v___x_1026_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__1, &l_Lean_throwAttrMustBeGlobal___redArg___closed__1_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__1);
v___x_1027_ = l_Lean_MessageData_ofName(v_name_1024_);
v___x_1028_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1028_, 0, v___x_1026_);
lean_ctor_set(v___x_1028_, 1, v___x_1027_);
v___x_1029_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__3, &l_Lean_throwAttrMustBeGlobal___redArg___closed__3_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__3);
v___x_1030_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1030_, 0, v___x_1028_);
lean_ctor_set(v___x_1030_, 1, v___x_1029_);
switch(v_kind_1025_)
{
case 0:
{
lean_object* v___x_1039_; 
v___x_1039_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__0));
v___y_1032_ = v___x_1039_;
goto v___jp_1031_;
}
case 1:
{
lean_object* v___x_1040_; 
v___x_1040_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__1));
v___y_1032_ = v___x_1040_;
goto v___jp_1031_;
}
default: 
{
lean_object* v___x_1041_; 
v___x_1041_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__2));
v___y_1032_ = v___x_1041_;
goto v___jp_1031_;
}
}
v___jp_1031_:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; 
lean_inc_ref(v___y_1032_);
v___x_1033_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1033_, 0, v___y_1032_);
v___x_1034_ = l_Lean_MessageData_ofFormat(v___x_1033_);
v___x_1035_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1035_, 0, v___x_1030_);
lean_ctor_set(v___x_1035_, 1, v___x_1034_);
v___x_1036_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__5, &l_Lean_throwAttrMustBeGlobal___redArg___closed__5_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__5);
v___x_1037_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1037_, 0, v___x_1035_);
lean_ctor_set(v___x_1037_, 1, v___x_1036_);
v___x_1038_ = l_Lean_throwError___redArg(v_inst_1022_, v_inst_1023_, v___x_1037_);
return v___x_1038_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___redArg___boxed(lean_object* v_inst_1042_, lean_object* v_inst_1043_, lean_object* v_name_1044_, lean_object* v_kind_1045_){
_start:
{
uint8_t v_kind_boxed_1046_; lean_object* v_res_1047_; 
v_kind_boxed_1046_ = lean_unbox(v_kind_1045_);
v_res_1047_ = l_Lean_throwAttrMustBeGlobal___redArg(v_inst_1042_, v_inst_1043_, v_name_1044_, v_kind_boxed_1046_);
return v_res_1047_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal(lean_object* v_m_1048_, lean_object* v_inst_1049_, lean_object* v_inst_1050_, lean_object* v_00_u03b1_1051_, lean_object* v_name_1052_, uint8_t v_kind_1053_){
_start:
{
lean_object* v___x_1054_; 
v___x_1054_ = l_Lean_throwAttrMustBeGlobal___redArg(v_inst_1049_, v_inst_1050_, v_name_1052_, v_kind_1053_);
return v___x_1054_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___boxed(lean_object* v_m_1055_, lean_object* v_inst_1056_, lean_object* v_inst_1057_, lean_object* v_00_u03b1_1058_, lean_object* v_name_1059_, lean_object* v_kind_1060_){
_start:
{
uint8_t v_kind_boxed_1061_; lean_object* v_res_1062_; 
v_kind_boxed_1061_ = lean_unbox(v_kind_1060_);
v_res_1062_ = l_Lean_throwAttrMustBeGlobal(v_m_1055_, v_inst_1056_, v_inst_1057_, v_00_u03b1_1058_, v_name_1059_, v_kind_boxed_1061_);
return v_res_1062_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1(void){
_start:
{
lean_object* v___x_1064_; lean_object* v___x_1065_; 
v___x_1064_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___redArg___closed__0));
v___x_1065_ = l_Lean_stringToMessageData(v___x_1064_);
return v___x_1065_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__3(void){
_start:
{
lean_object* v___x_1067_; lean_object* v___x_1068_; 
v___x_1067_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___redArg___closed__2));
v___x_1068_ = l_Lean_stringToMessageData(v___x_1067_);
return v___x_1068_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__5(void){
_start:
{
lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1070_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___redArg___closed__4));
v___x_1071_ = l_Lean_stringToMessageData(v___x_1070_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___redArg(lean_object* v_inst_1072_, lean_object* v_inst_1073_, lean_object* v_attrName_1074_, lean_object* v_declName_1075_){
_start:
{
lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; uint8_t v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; 
v___x_1076_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_1077_ = l_Lean_MessageData_ofName(v_attrName_1074_);
v___x_1078_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1078_, 0, v___x_1076_);
lean_ctor_set(v___x_1078_, 1, v___x_1077_);
v___x_1079_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__3);
v___x_1080_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1078_);
lean_ctor_set(v___x_1080_, 1, v___x_1079_);
v___x_1081_ = 0;
v___x_1082_ = l_Lean_MessageData_ofConstName(v_declName_1075_, v___x_1081_);
v___x_1083_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1083_, 0, v___x_1080_);
lean_ctor_set(v___x_1083_, 1, v___x_1082_);
v___x_1084_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__5, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__5_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__5);
v___x_1085_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1085_, 0, v___x_1083_);
lean_ctor_set(v___x_1085_, 1, v___x_1084_);
v___x_1086_ = l_Lean_throwError___redArg(v_inst_1072_, v_inst_1073_, v___x_1085_);
return v___x_1086_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule(lean_object* v_m_1087_, lean_object* v_inst_1088_, lean_object* v_inst_1089_, lean_object* v_00_u03b1_1090_, lean_object* v_attrName_1091_, lean_object* v_declName_1092_){
_start:
{
lean_object* v___x_1093_; 
v___x_1093_ = l_Lean_throwAttrDeclInImportedModule___redArg(v_inst_1088_, v_inst_1089_, v_attrName_1091_, v_declName_1092_);
return v___x_1093_;
}
}
static lean_object* _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1(void){
_start:
{
lean_object* v___x_1095_; lean_object* v___x_1096_; 
v___x_1095_ = ((lean_object*)(l_Lean_throwAttrNotInAsyncCtx___redArg___closed__0));
v___x_1096_ = l_Lean_stringToMessageData(v___x_1095_);
return v___x_1096_;
}
}
static lean_object* _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3(void){
_start:
{
lean_object* v___x_1098_; lean_object* v___x_1099_; 
v___x_1098_ = ((lean_object*)(l_Lean_throwAttrNotInAsyncCtx___redArg___closed__2));
v___x_1099_ = l_Lean_stringToMessageData(v___x_1098_);
return v___x_1099_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___redArg(lean_object* v_inst_1100_, lean_object* v_inst_1101_, lean_object* v_attrName_1102_, lean_object* v_declName_1103_, lean_object* v_asyncPrefix_x3f_1104_){
_start:
{
lean_object* v___y_1106_; 
if (lean_obj_tag(v_asyncPrefix_x3f_1104_) == 0)
{
lean_object* v___x_1119_; 
v___x_1119_ = l_Lean_MessageData_nil;
v___y_1106_ = v___x_1119_;
goto v___jp_1105_;
}
else
{
lean_object* v_val_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; 
v_val_1120_ = lean_ctor_get(v_asyncPrefix_x3f_1104_, 0);
lean_inc(v_val_1120_);
lean_dec_ref_known(v_asyncPrefix_x3f_1104_, 1);
v___x_1121_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3, &l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3_once, _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3);
v___x_1122_ = l_Lean_MessageData_ofName(v_val_1120_);
v___x_1123_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1123_, 0, v___x_1121_);
lean_ctor_set(v___x_1123_, 1, v___x_1122_);
v___x_1124_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__5, &l_Lean_throwAttrMustBeGlobal___redArg___closed__5_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__5);
v___x_1125_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1125_, 0, v___x_1123_);
lean_ctor_set(v___x_1125_, 1, v___x_1124_);
v___y_1106_ = v___x_1125_;
goto v___jp_1105_;
}
v___jp_1105_:
{
lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; uint8_t v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; 
v___x_1107_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_1108_ = l_Lean_MessageData_ofName(v_attrName_1102_);
v___x_1109_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1109_, 0, v___x_1107_);
lean_ctor_set(v___x_1109_, 1, v___x_1108_);
v___x_1110_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__3);
v___x_1111_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1111_, 0, v___x_1109_);
lean_ctor_set(v___x_1111_, 1, v___x_1110_);
v___x_1112_ = 0;
v___x_1113_ = l_Lean_MessageData_ofConstName(v_declName_1103_, v___x_1112_);
v___x_1114_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1114_, 0, v___x_1111_);
lean_ctor_set(v___x_1114_, 1, v___x_1113_);
v___x_1115_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1, &l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1_once, _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1);
v___x_1116_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1116_, 0, v___x_1114_);
lean_ctor_set(v___x_1116_, 1, v___x_1115_);
v___x_1117_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1117_, 0, v___x_1116_);
lean_ctor_set(v___x_1117_, 1, v___y_1106_);
v___x_1118_ = l_Lean_throwError___redArg(v_inst_1100_, v_inst_1101_, v___x_1117_);
return v___x_1118_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx(lean_object* v_m_1126_, lean_object* v_inst_1127_, lean_object* v_inst_1128_, lean_object* v_00_u03b1_1129_, lean_object* v_attrName_1130_, lean_object* v_declName_1131_, lean_object* v_asyncPrefix_x3f_1132_){
_start:
{
lean_object* v___x_1133_; 
v___x_1133_ = l_Lean_throwAttrNotInAsyncCtx___redArg(v_inst_1127_, v_inst_1128_, v_attrName_1130_, v_declName_1131_, v_asyncPrefix_x3f_1132_);
return v___x_1133_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1(void){
_start:
{
lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1135_ = ((lean_object*)(l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__0));
v___x_1136_ = l_Lean_stringToMessageData(v___x_1135_);
return v___x_1136_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3(void){
_start:
{
lean_object* v___x_1138_; lean_object* v___x_1139_; 
v___x_1138_ = ((lean_object*)(l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__2));
v___x_1139_ = l_Lean_stringToMessageData(v___x_1138_);
return v___x_1139_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5(void){
_start:
{
lean_object* v___x_1141_; lean_object* v___x_1142_; 
v___x_1141_ = ((lean_object*)(l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__4));
v___x_1142_ = l_Lean_stringToMessageData(v___x_1141_);
return v___x_1142_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7(void){
_start:
{
lean_object* v___x_1144_; lean_object* v___x_1145_; 
v___x_1144_ = ((lean_object*)(l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__6));
v___x_1145_ = l_Lean_stringToMessageData(v___x_1144_);
return v___x_1145_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclNotOfExpectedType___redArg(lean_object* v_inst_1146_, lean_object* v_inst_1147_, lean_object* v_attrName_1148_, lean_object* v_declName_1149_, lean_object* v_givenType_1150_, lean_object* v_expectedType_1151_){
_start:
{
lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; uint8_t v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; 
v___x_1152_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_1153_ = l_Lean_MessageData_ofName(v_attrName_1148_);
lean_inc_ref(v___x_1153_);
v___x_1154_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1154_, 0, v___x_1152_);
lean_ctor_set(v___x_1154_, 1, v___x_1153_);
v___x_1155_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1);
v___x_1156_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1156_, 0, v___x_1154_);
lean_ctor_set(v___x_1156_, 1, v___x_1155_);
v___x_1157_ = 0;
v___x_1158_ = l_Lean_MessageData_ofConstName(v_declName_1149_, v___x_1157_);
v___x_1159_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1159_, 0, v___x_1156_);
lean_ctor_set(v___x_1159_, 1, v___x_1158_);
v___x_1160_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__3);
v___x_1161_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1161_, 0, v___x_1159_);
lean_ctor_set(v___x_1161_, 1, v___x_1160_);
v___x_1162_ = l_Lean_indentExpr(v_givenType_1150_);
v___x_1163_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1163_, 0, v___x_1161_);
lean_ctor_set(v___x_1163_, 1, v___x_1162_);
v___x_1164_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__5);
v___x_1165_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1165_, 0, v___x_1163_);
lean_ctor_set(v___x_1165_, 1, v___x_1164_);
v___x_1166_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1166_, 0, v___x_1165_);
lean_ctor_set(v___x_1166_, 1, v___x_1153_);
v___x_1167_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__7);
v___x_1168_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1168_, 0, v___x_1166_);
lean_ctor_set(v___x_1168_, 1, v___x_1167_);
v___x_1169_ = l_Lean_indentExpr(v_expectedType_1151_);
v___x_1170_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1170_, 0, v___x_1168_);
lean_ctor_set(v___x_1170_, 1, v___x_1169_);
v___x_1171_ = l_Lean_throwError___redArg(v_inst_1146_, v_inst_1147_, v___x_1170_);
return v___x_1171_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclNotOfExpectedType(lean_object* v_m_1172_, lean_object* v_inst_1173_, lean_object* v_inst_1174_, lean_object* v_00_u03b1_1175_, lean_object* v_attrName_1176_, lean_object* v_declName_1177_, lean_object* v_givenType_1178_, lean_object* v_expectedType_1179_){
_start:
{
lean_object* v___x_1180_; 
v___x_1180_ = l_Lean_throwAttrDeclNotOfExpectedType___redArg(v_inst_1173_, v_inst_1174_, v_attrName_1176_, v_declName_1177_, v_givenType_1178_, v_expectedType_1179_);
return v___x_1180_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg(lean_object* v_constName_1181_, uint8_t v_skipRealize_1182_, lean_object* v___y_1183_){
_start:
{
lean_object* v___x_1185_; lean_object* v_env_1186_; uint8_t v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; 
v___x_1185_ = lean_st_ref_get(v___y_1183_);
v_env_1186_ = lean_ctor_get(v___x_1185_, 0);
lean_inc_ref(v_env_1186_);
lean_dec(v___x_1185_);
v___x_1187_ = l_Lean_Environment_contains(v_env_1186_, v_constName_1181_, v_skipRealize_1182_);
v___x_1188_ = lean_box(v___x_1187_);
v___x_1189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1188_);
return v___x_1189_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg___boxed(lean_object* v_constName_1190_, lean_object* v_skipRealize_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_){
_start:
{
uint8_t v_skipRealize_boxed_1194_; lean_object* v_res_1195_; 
v_skipRealize_boxed_1194_ = lean_unbox(v_skipRealize_1191_);
v_res_1195_ = l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg(v_constName_1190_, v_skipRealize_boxed_1194_, v___y_1192_);
lean_dec(v___y_1192_);
return v_res_1195_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1(lean_object* v_constName_1196_, uint8_t v_skipRealize_1197_, lean_object* v___y_1198_, lean_object* v___y_1199_){
_start:
{
lean_object* v___x_1201_; 
v___x_1201_ = l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg(v_constName_1196_, v_skipRealize_1197_, v___y_1199_);
return v___x_1201_;
}
}
LEAN_EXPORT lean_object* l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___boxed(lean_object* v_constName_1202_, lean_object* v_skipRealize_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_, lean_object* v___y_1206_){
_start:
{
uint8_t v_skipRealize_boxed_1207_; lean_object* v_res_1208_; 
v_skipRealize_boxed_1207_ = lean_unbox(v_skipRealize_1203_);
v_res_1208_ = l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1(v_constName_1202_, v_skipRealize_boxed_1207_, v___y_1204_, v___y_1205_);
lean_dec(v___y_1205_);
lean_dec_ref(v___y_1204_);
return v_res_1208_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0(lean_object* v___y_1209_, uint8_t v_isExporting_1210_, lean_object* v___x_1211_, lean_object* v_a_x3f_1212_){
_start:
{
lean_object* v___x_1214_; lean_object* v_env_1215_; lean_object* v_nextMacroScope_1216_; lean_object* v_ngen_1217_; lean_object* v_auxDeclNGen_1218_; lean_object* v_traceState_1219_; lean_object* v_recordedDeps_1220_; lean_object* v_messages_1221_; lean_object* v_infoState_1222_; lean_object* v_snapshotTasks_1223_; lean_object* v___x_1225_; uint8_t v_isShared_1226_; uint8_t v_isSharedCheck_1234_; 
v___x_1214_ = lean_st_ref_take(v___y_1209_);
v_env_1215_ = lean_ctor_get(v___x_1214_, 0);
v_nextMacroScope_1216_ = lean_ctor_get(v___x_1214_, 1);
v_ngen_1217_ = lean_ctor_get(v___x_1214_, 2);
v_auxDeclNGen_1218_ = lean_ctor_get(v___x_1214_, 3);
v_traceState_1219_ = lean_ctor_get(v___x_1214_, 4);
v_recordedDeps_1220_ = lean_ctor_get(v___x_1214_, 6);
v_messages_1221_ = lean_ctor_get(v___x_1214_, 7);
v_infoState_1222_ = lean_ctor_get(v___x_1214_, 8);
v_snapshotTasks_1223_ = lean_ctor_get(v___x_1214_, 9);
v_isSharedCheck_1234_ = !lean_is_exclusive(v___x_1214_);
if (v_isSharedCheck_1234_ == 0)
{
lean_object* v_unused_1235_; 
v_unused_1235_ = lean_ctor_get(v___x_1214_, 5);
lean_dec(v_unused_1235_);
v___x_1225_ = v___x_1214_;
v_isShared_1226_ = v_isSharedCheck_1234_;
goto v_resetjp_1224_;
}
else
{
lean_inc(v_snapshotTasks_1223_);
lean_inc(v_infoState_1222_);
lean_inc(v_messages_1221_);
lean_inc(v_recordedDeps_1220_);
lean_inc(v_traceState_1219_);
lean_inc(v_auxDeclNGen_1218_);
lean_inc(v_ngen_1217_);
lean_inc(v_nextMacroScope_1216_);
lean_inc(v_env_1215_);
lean_dec(v___x_1214_);
v___x_1225_ = lean_box(0);
v_isShared_1226_ = v_isSharedCheck_1234_;
goto v_resetjp_1224_;
}
v_resetjp_1224_:
{
lean_object* v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1230_; 
v___x_1227_ = lean_box(0);
v___x_1228_ = l_Lean_Environment_setExporting(v_env_1215_, v_isExporting_1210_);
if (v_isShared_1226_ == 0)
{
lean_ctor_set(v___x_1225_, 5, v___x_1211_);
lean_ctor_set(v___x_1225_, 0, v___x_1228_);
v___x_1230_ = v___x_1225_;
goto v_reusejp_1229_;
}
else
{
lean_object* v_reuseFailAlloc_1233_; 
v_reuseFailAlloc_1233_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1233_, 0, v___x_1228_);
lean_ctor_set(v_reuseFailAlloc_1233_, 1, v_nextMacroScope_1216_);
lean_ctor_set(v_reuseFailAlloc_1233_, 2, v_ngen_1217_);
lean_ctor_set(v_reuseFailAlloc_1233_, 3, v_auxDeclNGen_1218_);
lean_ctor_set(v_reuseFailAlloc_1233_, 4, v_traceState_1219_);
lean_ctor_set(v_reuseFailAlloc_1233_, 5, v___x_1211_);
lean_ctor_set(v_reuseFailAlloc_1233_, 6, v_recordedDeps_1220_);
lean_ctor_set(v_reuseFailAlloc_1233_, 7, v_messages_1221_);
lean_ctor_set(v_reuseFailAlloc_1233_, 8, v_infoState_1222_);
lean_ctor_set(v_reuseFailAlloc_1233_, 9, v_snapshotTasks_1223_);
v___x_1230_ = v_reuseFailAlloc_1233_;
goto v_reusejp_1229_;
}
v_reusejp_1229_:
{
lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1231_ = lean_st_ref_put(v___y_1209_, v___x_1230_);
v___x_1232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1232_, 0, v___x_1227_);
return v___x_1232_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0___boxed(lean_object* v___y_1236_, lean_object* v_isExporting_1237_, lean_object* v___x_1238_, lean_object* v_a_x3f_1239_, lean_object* v___y_1240_){
_start:
{
uint8_t v_isExporting_boxed_1241_; lean_object* v_res_1242_; 
v_isExporting_boxed_1241_ = lean_unbox(v_isExporting_1237_);
v_res_1242_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0(v___y_1236_, v_isExporting_boxed_1241_, v___x_1238_, v_a_x3f_1239_);
lean_dec(v_a_x3f_1239_);
lean_dec(v___y_1236_);
return v_res_1242_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_1243_; lean_object* v___x_1244_; 
v___x_1243_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0___closed__0);
v___x_1244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1244_, 0, v___x_1243_);
return v___x_1244_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; 
v___x_1245_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__0);
v___x_1246_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1246_, 0, v___x_1245_);
lean_ctor_set(v___x_1246_, 1, v___x_1245_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg(lean_object* v_x_1247_, uint8_t v_isExporting_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_){
_start:
{
lean_object* v___x_1252_; lean_object* v_env_1253_; lean_object* v___x_1254_; uint8_t v_isModule_1255_; 
v___x_1252_ = lean_st_ref_get(v___y_1250_);
v_env_1253_ = lean_ctor_get(v___x_1252_, 0);
lean_inc_ref(v_env_1253_);
lean_dec(v___x_1252_);
v___x_1254_ = l_Lean_Environment_header(v_env_1253_);
v_isModule_1255_ = lean_ctor_get_uint8(v___x_1254_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_1254_);
if (v_isModule_1255_ == 0)
{
lean_object* v___x_1256_; 
lean_dec_ref(v_env_1253_);
lean_inc(v___y_1250_);
lean_inc_ref(v___y_1249_);
v___x_1256_ = lean_apply_3(v_x_1247_, v___y_1249_, v___y_1250_, lean_box(0));
return v___x_1256_;
}
else
{
uint8_t v_isExporting_1257_; 
v_isExporting_1257_ = lean_ctor_get_uint8(v_env_1253_, sizeof(void*)*13);
lean_dec_ref(v_env_1253_);
if (v_isExporting_1248_ == 0)
{
if (v_isExporting_1257_ == 0)
{
lean_object* v___x_1309_; 
lean_inc(v___y_1250_);
lean_inc_ref(v___y_1249_);
v___x_1309_ = lean_apply_3(v_x_1247_, v___y_1249_, v___y_1250_, lean_box(0));
return v___x_1309_;
}
else
{
goto v___jp_1258_;
}
}
else
{
if (v_isExporting_1257_ == 0)
{
goto v___jp_1258_;
}
else
{
lean_object* v___x_1310_; 
lean_inc(v___y_1250_);
lean_inc_ref(v___y_1249_);
v___x_1310_ = lean_apply_3(v_x_1247_, v___y_1249_, v___y_1250_, lean_box(0));
return v___x_1310_;
}
}
v___jp_1258_:
{
lean_object* v___x_1259_; lean_object* v_env_1260_; lean_object* v_nextMacroScope_1261_; lean_object* v_ngen_1262_; lean_object* v_auxDeclNGen_1263_; lean_object* v_traceState_1264_; lean_object* v_recordedDeps_1265_; lean_object* v_messages_1266_; lean_object* v_infoState_1267_; lean_object* v_snapshotTasks_1268_; lean_object* v___x_1270_; uint8_t v_isShared_1271_; uint8_t v_isSharedCheck_1307_; 
v___x_1259_ = lean_st_ref_take(v___y_1250_);
v_env_1260_ = lean_ctor_get(v___x_1259_, 0);
v_nextMacroScope_1261_ = lean_ctor_get(v___x_1259_, 1);
v_ngen_1262_ = lean_ctor_get(v___x_1259_, 2);
v_auxDeclNGen_1263_ = lean_ctor_get(v___x_1259_, 3);
v_traceState_1264_ = lean_ctor_get(v___x_1259_, 4);
v_recordedDeps_1265_ = lean_ctor_get(v___x_1259_, 6);
v_messages_1266_ = lean_ctor_get(v___x_1259_, 7);
v_infoState_1267_ = lean_ctor_get(v___x_1259_, 8);
v_snapshotTasks_1268_ = lean_ctor_get(v___x_1259_, 9);
v_isSharedCheck_1307_ = !lean_is_exclusive(v___x_1259_);
if (v_isSharedCheck_1307_ == 0)
{
lean_object* v_unused_1308_; 
v_unused_1308_ = lean_ctor_get(v___x_1259_, 5);
lean_dec(v_unused_1308_);
v___x_1270_ = v___x_1259_;
v_isShared_1271_ = v_isSharedCheck_1307_;
goto v_resetjp_1269_;
}
else
{
lean_inc(v_snapshotTasks_1268_);
lean_inc(v_infoState_1267_);
lean_inc(v_messages_1266_);
lean_inc(v_recordedDeps_1265_);
lean_inc(v_traceState_1264_);
lean_inc(v_auxDeclNGen_1263_);
lean_inc(v_ngen_1262_);
lean_inc(v_nextMacroScope_1261_);
lean_inc(v_env_1260_);
lean_dec(v___x_1259_);
v___x_1270_ = lean_box(0);
v_isShared_1271_ = v_isSharedCheck_1307_;
goto v_resetjp_1269_;
}
v_resetjp_1269_:
{
lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1275_; 
v___x_1272_ = l_Lean_Environment_setExporting(v_env_1260_, v_isExporting_1248_);
v___x_1273_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1);
if (v_isShared_1271_ == 0)
{
lean_ctor_set(v___x_1270_, 5, v___x_1273_);
lean_ctor_set(v___x_1270_, 0, v___x_1272_);
v___x_1275_ = v___x_1270_;
goto v_reusejp_1274_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v___x_1272_);
lean_ctor_set(v_reuseFailAlloc_1306_, 1, v_nextMacroScope_1261_);
lean_ctor_set(v_reuseFailAlloc_1306_, 2, v_ngen_1262_);
lean_ctor_set(v_reuseFailAlloc_1306_, 3, v_auxDeclNGen_1263_);
lean_ctor_set(v_reuseFailAlloc_1306_, 4, v_traceState_1264_);
lean_ctor_set(v_reuseFailAlloc_1306_, 5, v___x_1273_);
lean_ctor_set(v_reuseFailAlloc_1306_, 6, v_recordedDeps_1265_);
lean_ctor_set(v_reuseFailAlloc_1306_, 7, v_messages_1266_);
lean_ctor_set(v_reuseFailAlloc_1306_, 8, v_infoState_1267_);
lean_ctor_set(v_reuseFailAlloc_1306_, 9, v_snapshotTasks_1268_);
v___x_1275_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1274_;
}
v_reusejp_1274_:
{
lean_object* v___x_1276_; lean_object* v_r_1277_; 
v___x_1276_ = lean_st_ref_put(v___y_1250_, v___x_1275_);
lean_inc(v___y_1250_);
lean_inc_ref(v___y_1249_);
v_r_1277_ = lean_apply_3(v_x_1247_, v___y_1249_, v___y_1250_, lean_box(0));
if (lean_obj_tag(v_r_1277_) == 0)
{
lean_object* v_a_1278_; lean_object* v___x_1280_; uint8_t v_isShared_1281_; uint8_t v_isSharedCheck_1294_; 
v_a_1278_ = lean_ctor_get(v_r_1277_, 0);
v_isSharedCheck_1294_ = !lean_is_exclusive(v_r_1277_);
if (v_isSharedCheck_1294_ == 0)
{
v___x_1280_ = v_r_1277_;
v_isShared_1281_ = v_isSharedCheck_1294_;
goto v_resetjp_1279_;
}
else
{
lean_inc(v_a_1278_);
lean_dec(v_r_1277_);
v___x_1280_ = lean_box(0);
v_isShared_1281_ = v_isSharedCheck_1294_;
goto v_resetjp_1279_;
}
v_resetjp_1279_:
{
lean_object* v___x_1283_; 
lean_inc(v_a_1278_);
if (v_isShared_1281_ == 0)
{
lean_ctor_set_tag(v___x_1280_, 1);
v___x_1283_ = v___x_1280_;
goto v_reusejp_1282_;
}
else
{
lean_object* v_reuseFailAlloc_1293_; 
v_reuseFailAlloc_1293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1293_, 0, v_a_1278_);
v___x_1283_ = v_reuseFailAlloc_1293_;
goto v_reusejp_1282_;
}
v_reusejp_1282_:
{
lean_object* v___x_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1291_; 
v___x_1284_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0(v___y_1250_, v_isExporting_1257_, v___x_1273_, v___x_1283_);
lean_dec_ref(v___x_1283_);
v_isSharedCheck_1291_ = !lean_is_exclusive(v___x_1284_);
if (v_isSharedCheck_1291_ == 0)
{
lean_object* v_unused_1292_; 
v_unused_1292_ = lean_ctor_get(v___x_1284_, 0);
lean_dec(v_unused_1292_);
v___x_1286_ = v___x_1284_;
v_isShared_1287_ = v_isSharedCheck_1291_;
goto v_resetjp_1285_;
}
else
{
lean_dec(v___x_1284_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1291_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
lean_object* v___x_1289_; 
if (v_isShared_1287_ == 0)
{
lean_ctor_set(v___x_1286_, 0, v_a_1278_);
v___x_1289_ = v___x_1286_;
goto v_reusejp_1288_;
}
else
{
lean_object* v_reuseFailAlloc_1290_; 
v_reuseFailAlloc_1290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1290_, 0, v_a_1278_);
v___x_1289_ = v_reuseFailAlloc_1290_;
goto v_reusejp_1288_;
}
v_reusejp_1288_:
{
return v___x_1289_;
}
}
}
}
}
else
{
lean_object* v_a_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1304_; 
v_a_1295_ = lean_ctor_get(v_r_1277_, 0);
lean_inc(v_a_1295_);
lean_dec_ref_known(v_r_1277_, 1);
v___x_1296_ = lean_box(0);
v___x_1297_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___lam__0(v___y_1250_, v_isExporting_1257_, v___x_1273_, v___x_1296_);
v_isSharedCheck_1304_ = !lean_is_exclusive(v___x_1297_);
if (v_isSharedCheck_1304_ == 0)
{
lean_object* v_unused_1305_; 
v_unused_1305_ = lean_ctor_get(v___x_1297_, 0);
lean_dec(v_unused_1305_);
v___x_1299_ = v___x_1297_;
v_isShared_1300_ = v_isSharedCheck_1304_;
goto v_resetjp_1298_;
}
else
{
lean_dec(v___x_1297_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1304_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v___x_1302_; 
if (v_isShared_1300_ == 0)
{
lean_ctor_set_tag(v___x_1299_, 1);
lean_ctor_set(v___x_1299_, 0, v_a_1295_);
v___x_1302_ = v___x_1299_;
goto v_reusejp_1301_;
}
else
{
lean_object* v_reuseFailAlloc_1303_; 
v_reuseFailAlloc_1303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1303_, 0, v_a_1295_);
v___x_1302_ = v_reuseFailAlloc_1303_;
goto v_reusejp_1301_;
}
v_reusejp_1301_:
{
return v___x_1302_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___boxed(lean_object* v_x_1311_, lean_object* v_isExporting_1312_, lean_object* v___y_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_){
_start:
{
uint8_t v_isExporting_boxed_1316_; lean_object* v_res_1317_; 
v_isExporting_boxed_1316_ = lean_unbox(v_isExporting_1312_);
v_res_1317_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg(v_x_1311_, v_isExporting_boxed_1316_, v___y_1313_, v___y_1314_);
lean_dec(v___y_1314_);
lean_dec_ref(v___y_1313_);
return v_res_1317_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2(lean_object* v_00_u03b1_1318_, lean_object* v_x_1319_, uint8_t v_isExporting_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_){
_start:
{
lean_object* v___x_1324_; 
v___x_1324_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg(v_x_1319_, v_isExporting_1320_, v___y_1321_, v___y_1322_);
return v___x_1324_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___boxed(lean_object* v_00_u03b1_1325_, lean_object* v_x_1326_, lean_object* v_isExporting_1327_, lean_object* v___y_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_){
_start:
{
uint8_t v_isExporting_boxed_1331_; lean_object* v_res_1332_; 
v_isExporting_boxed_1331_ = lean_unbox(v_isExporting_1327_);
v_res_1332_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2(v_00_u03b1_1325_, v_x_1326_, v_isExporting_boxed_1331_, v___y_1328_, v___y_1329_);
lean_dec(v___y_1329_);
lean_dec_ref(v___y_1328_);
return v_res_1332_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3(lean_object* v_opts_1333_, lean_object* v_opt_1334_){
_start:
{
lean_object* v_name_1335_; lean_object* v_defValue_1336_; lean_object* v_map_1337_; lean_object* v___x_1338_; 
v_name_1335_ = lean_ctor_get(v_opt_1334_, 0);
v_defValue_1336_ = lean_ctor_get(v_opt_1334_, 1);
v_map_1337_ = lean_ctor_get(v_opts_1333_, 0);
v___x_1338_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1337_, v_name_1335_);
if (lean_obj_tag(v___x_1338_) == 0)
{
uint8_t v___x_1339_; 
v___x_1339_ = lean_unbox(v_defValue_1336_);
return v___x_1339_;
}
else
{
lean_object* v_val_1340_; 
v_val_1340_ = lean_ctor_get(v___x_1338_, 0);
lean_inc(v_val_1340_);
lean_dec_ref_known(v___x_1338_, 1);
if (lean_obj_tag(v_val_1340_) == 1)
{
uint8_t v_v_1341_; 
v_v_1341_ = lean_ctor_get_uint8(v_val_1340_, 0);
lean_dec_ref_known(v_val_1340_, 0);
return v_v_1341_;
}
else
{
uint8_t v___x_1342_; 
lean_dec(v_val_1340_);
v___x_1342_ = lean_unbox(v_defValue_1336_);
return v___x_1342_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3___boxed(lean_object* v_opts_1343_, lean_object* v_opt_1344_){
_start:
{
uint8_t v_res_1345_; lean_object* v_r_1346_; 
v_res_1345_ = l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3(v_opts_1343_, v_opt_1344_);
lean_dec_ref(v_opt_1344_);
lean_dec_ref(v_opts_1343_);
v_r_1346_ = lean_box(v_res_1345_);
return v_r_1346_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0(uint8_t v_suppressElabErrors_1354_, lean_object* v_x_1355_){
_start:
{
if (lean_obj_tag(v_x_1355_) == 1)
{
lean_object* v_pre_1356_; 
v_pre_1356_ = lean_ctor_get(v_x_1355_, 0);
switch(lean_obj_tag(v_pre_1356_))
{
case 1:
{
lean_object* v_pre_1357_; 
v_pre_1357_ = lean_ctor_get(v_pre_1356_, 0);
switch(lean_obj_tag(v_pre_1357_))
{
case 0:
{
lean_object* v_str_1358_; lean_object* v_str_1359_; lean_object* v___x_1360_; uint8_t v___x_1361_; 
v_str_1358_ = lean_ctor_get(v_x_1355_, 1);
v_str_1359_ = lean_ctor_get(v_pre_1356_, 1);
v___x_1360_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__0));
v___x_1361_ = lean_string_dec_eq(v_str_1359_, v___x_1360_);
if (v___x_1361_ == 0)
{
lean_object* v___x_1362_; uint8_t v___x_1363_; 
v___x_1362_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__2));
v___x_1363_ = lean_string_dec_eq(v_str_1359_, v___x_1362_);
if (v___x_1363_ == 0)
{
return v___x_1363_;
}
else
{
lean_object* v___x_1364_; uint8_t v___x_1365_; 
v___x_1364_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__1));
v___x_1365_ = lean_string_dec_eq(v_str_1358_, v___x_1364_);
if (v___x_1365_ == 0)
{
return v___x_1365_;
}
else
{
return v_suppressElabErrors_1354_;
}
}
}
else
{
lean_object* v___x_1366_; uint8_t v___x_1367_; 
v___x_1366_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__2));
v___x_1367_ = lean_string_dec_eq(v_str_1358_, v___x_1366_);
if (v___x_1367_ == 0)
{
return v___x_1367_;
}
else
{
return v_suppressElabErrors_1354_;
}
}
}
case 1:
{
lean_object* v_pre_1368_; 
v_pre_1368_ = lean_ctor_get(v_pre_1357_, 0);
if (lean_obj_tag(v_pre_1368_) == 0)
{
lean_object* v_str_1369_; lean_object* v_str_1370_; lean_object* v_str_1371_; lean_object* v___x_1372_; uint8_t v___x_1373_; 
v_str_1369_ = lean_ctor_get(v_x_1355_, 1);
v_str_1370_ = lean_ctor_get(v_pre_1356_, 1);
v_str_1371_ = lean_ctor_get(v_pre_1357_, 1);
v___x_1372_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__3));
v___x_1373_ = lean_string_dec_eq(v_str_1371_, v___x_1372_);
if (v___x_1373_ == 0)
{
return v___x_1373_;
}
else
{
lean_object* v___x_1374_; uint8_t v___x_1375_; 
v___x_1374_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__4));
v___x_1375_ = lean_string_dec_eq(v_str_1370_, v___x_1374_);
if (v___x_1375_ == 0)
{
return v___x_1375_;
}
else
{
lean_object* v___x_1376_; uint8_t v___x_1377_; 
v___x_1376_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__5));
v___x_1377_ = lean_string_dec_eq(v_str_1369_, v___x_1376_);
if (v___x_1377_ == 0)
{
return v___x_1377_;
}
else
{
return v_suppressElabErrors_1354_;
}
}
}
}
else
{
uint8_t v___x_1378_; 
v___x_1378_ = 0;
return v___x_1378_;
}
}
default: 
{
uint8_t v___x_1379_; 
v___x_1379_ = 0;
return v___x_1379_;
}
}
}
case 0:
{
lean_object* v_str_1380_; lean_object* v___x_1381_; uint8_t v___x_1382_; 
v_str_1380_ = lean_ctor_get(v_x_1355_, 1);
v___x_1381_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___closed__6));
v___x_1382_ = lean_string_dec_eq(v_str_1380_, v___x_1381_);
if (v___x_1382_ == 0)
{
return v___x_1382_;
}
else
{
return v_suppressElabErrors_1354_;
}
}
default: 
{
uint8_t v___x_1383_; 
v___x_1383_ = 0;
return v___x_1383_;
}
}
}
else
{
uint8_t v___x_1384_; 
v___x_1384_ = 0;
return v___x_1384_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___boxed(lean_object* v_suppressElabErrors_1385_, lean_object* v_x_1386_){
_start:
{
uint8_t v_suppressElabErrors_boxed_1387_; uint8_t v_res_1388_; lean_object* v_r_1389_; 
v_suppressElabErrors_boxed_1387_ = lean_unbox(v_suppressElabErrors_1385_);
v_res_1388_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0(v_suppressElabErrors_boxed_1387_, v_x_1386_);
lean_dec(v_x_1386_);
v_r_1389_ = lean_box(v_res_1388_);
return v_r_1389_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6(lean_object* v_ref_1390_, lean_object* v_msgData_1391_, uint8_t v_severity_1392_, uint8_t v_isSilent_1393_, lean_object* v___y_1394_, lean_object* v___y_1395_){
_start:
{
lean_object* v___y_1398_; uint8_t v___y_1399_; lean_object* v___y_1400_; uint8_t v___y_1401_; lean_object* v___y_1402_; lean_object* v___y_1403_; lean_object* v___y_1404_; lean_object* v_toCold_1405_; lean_object* v___y_1406_; lean_object* v___y_1435_; lean_object* v___y_1436_; uint8_t v___y_1437_; uint8_t v___y_1438_; lean_object* v___y_1439_; uint8_t v___y_1440_; lean_object* v___y_1441_; lean_object* v___y_1442_; lean_object* v___y_1462_; uint8_t v___y_1463_; lean_object* v___y_1464_; uint8_t v___y_1465_; uint8_t v___y_1466_; lean_object* v___y_1467_; lean_object* v___y_1468_; uint8_t v___y_1472_; uint8_t v___y_1473_; uint8_t v___x_1483_; uint8_t v___y_1485_; uint8_t v___x_1491_; 
v___x_1483_ = 2;
v___x_1491_ = l_Lean_instBEqMessageSeverity_beq(v_severity_1392_, v___x_1483_);
if (v___x_1491_ == 0)
{
v___y_1485_ = v___x_1491_;
goto v___jp_1484_;
}
else
{
uint8_t v___x_1492_; 
lean_inc_ref(v_msgData_1391_);
v___x_1492_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_1391_);
if (v___x_1492_ == 0)
{
v___y_1485_ = v___x_1492_;
goto v___jp_1484_;
}
else
{
lean_object* v___x_1493_; lean_object* v___x_1494_; 
lean_dec_ref(v_msgData_1391_);
v___x_1493_ = lean_box(0);
v___x_1494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1494_, 0, v___x_1493_);
return v___x_1494_;
}
}
v___jp_1397_:
{
lean_object* v_currNamespace_1407_; lean_object* v_openDecls_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v_env_1413_; lean_object* v_nextMacroScope_1414_; lean_object* v_ngen_1415_; lean_object* v_auxDeclNGen_1416_; lean_object* v_traceState_1417_; lean_object* v_cache_1418_; lean_object* v_recordedDeps_1419_; lean_object* v_messages_1420_; lean_object* v_infoState_1421_; lean_object* v_snapshotTasks_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1433_; 
v_currNamespace_1407_ = lean_ctor_get(v_toCold_1405_, 4);
v_openDecls_1408_ = lean_ctor_get(v_toCold_1405_, 5);
lean_inc(v_openDecls_1408_);
lean_inc(v_currNamespace_1407_);
v___x_1409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1409_, 0, v_currNamespace_1407_);
lean_ctor_set(v___x_1409_, 1, v_openDecls_1408_);
v___x_1410_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1410_, 0, v___x_1409_);
lean_ctor_set(v___x_1410_, 1, v___y_1403_);
lean_inc_ref(v___y_1398_);
lean_inc_ref(v___y_1402_);
v___x_1411_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1411_, 0, v___y_1402_);
lean_ctor_set(v___x_1411_, 1, v___y_1404_);
lean_ctor_set(v___x_1411_, 2, v___y_1400_);
lean_ctor_set(v___x_1411_, 3, v___y_1398_);
lean_ctor_set(v___x_1411_, 4, v___x_1410_);
lean_ctor_set_uint8(v___x_1411_, sizeof(void*)*5, v___y_1399_);
lean_ctor_set_uint8(v___x_1411_, sizeof(void*)*5 + 1, v___y_1401_);
lean_ctor_set_uint8(v___x_1411_, sizeof(void*)*5 + 2, v_isSilent_1393_);
v___x_1412_ = lean_st_ref_take(v___y_1406_);
v_env_1413_ = lean_ctor_get(v___x_1412_, 0);
v_nextMacroScope_1414_ = lean_ctor_get(v___x_1412_, 1);
v_ngen_1415_ = lean_ctor_get(v___x_1412_, 2);
v_auxDeclNGen_1416_ = lean_ctor_get(v___x_1412_, 3);
v_traceState_1417_ = lean_ctor_get(v___x_1412_, 4);
v_cache_1418_ = lean_ctor_get(v___x_1412_, 5);
v_recordedDeps_1419_ = lean_ctor_get(v___x_1412_, 6);
v_messages_1420_ = lean_ctor_get(v___x_1412_, 7);
v_infoState_1421_ = lean_ctor_get(v___x_1412_, 8);
v_snapshotTasks_1422_ = lean_ctor_get(v___x_1412_, 9);
v_isSharedCheck_1433_ = !lean_is_exclusive(v___x_1412_);
if (v_isSharedCheck_1433_ == 0)
{
v___x_1424_ = v___x_1412_;
v_isShared_1425_ = v_isSharedCheck_1433_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_snapshotTasks_1422_);
lean_inc(v_infoState_1421_);
lean_inc(v_messages_1420_);
lean_inc(v_recordedDeps_1419_);
lean_inc(v_cache_1418_);
lean_inc(v_traceState_1417_);
lean_inc(v_auxDeclNGen_1416_);
lean_inc(v_ngen_1415_);
lean_inc(v_nextMacroScope_1414_);
lean_inc(v_env_1413_);
lean_dec(v___x_1412_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1433_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1429_; 
v___x_1426_ = lean_box(0);
v___x_1427_ = l_Lean_MessageLog_add(v___x_1411_, v_messages_1420_);
if (v_isShared_1425_ == 0)
{
lean_ctor_set(v___x_1424_, 7, v___x_1427_);
v___x_1429_ = v___x_1424_;
goto v_reusejp_1428_;
}
else
{
lean_object* v_reuseFailAlloc_1432_; 
v_reuseFailAlloc_1432_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1432_, 0, v_env_1413_);
lean_ctor_set(v_reuseFailAlloc_1432_, 1, v_nextMacroScope_1414_);
lean_ctor_set(v_reuseFailAlloc_1432_, 2, v_ngen_1415_);
lean_ctor_set(v_reuseFailAlloc_1432_, 3, v_auxDeclNGen_1416_);
lean_ctor_set(v_reuseFailAlloc_1432_, 4, v_traceState_1417_);
lean_ctor_set(v_reuseFailAlloc_1432_, 5, v_cache_1418_);
lean_ctor_set(v_reuseFailAlloc_1432_, 6, v_recordedDeps_1419_);
lean_ctor_set(v_reuseFailAlloc_1432_, 7, v___x_1427_);
lean_ctor_set(v_reuseFailAlloc_1432_, 8, v_infoState_1421_);
lean_ctor_set(v_reuseFailAlloc_1432_, 9, v_snapshotTasks_1422_);
v___x_1429_ = v_reuseFailAlloc_1432_;
goto v_reusejp_1428_;
}
v_reusejp_1428_:
{
lean_object* v___x_1430_; lean_object* v___x_1431_; 
v___x_1430_ = lean_st_ref_put(v___y_1406_, v___x_1429_);
v___x_1431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1431_, 0, v___x_1426_);
return v___x_1431_;
}
}
}
v___jp_1434_:
{
lean_object* v_fileName_1443_; lean_object* v_fileMap_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v_a_1447_; lean_object* v___x_1449_; uint8_t v_isShared_1450_; uint8_t v_isSharedCheck_1460_; 
v_fileName_1443_ = lean_ctor_get(v___y_1441_, 0);
v_fileMap_1444_ = lean_ctor_get(v___y_1441_, 1);
v___x_1445_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_1391_);
v___x_1446_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0_spec__0(v___x_1445_, v___y_1394_, v___y_1395_);
v_a_1447_ = lean_ctor_get(v___x_1446_, 0);
v_isSharedCheck_1460_ = !lean_is_exclusive(v___x_1446_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1449_ = v___x_1446_;
v_isShared_1450_ = v_isSharedCheck_1460_;
goto v_resetjp_1448_;
}
else
{
lean_inc(v_a_1447_);
lean_dec(v___x_1446_);
v___x_1449_ = lean_box(0);
v_isShared_1450_ = v_isSharedCheck_1460_;
goto v_resetjp_1448_;
}
v_resetjp_1448_:
{
lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; 
lean_inc_ref_n(v_fileMap_1444_, 2);
v___x_1451_ = l_Lean_FileMap_toPosition(v_fileMap_1444_, v___y_1439_);
lean_dec(v___y_1439_);
v___x_1452_ = l_Lean_FileMap_toPosition(v_fileMap_1444_, v___y_1442_);
lean_dec(v___y_1442_);
v___x_1453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1453_, 0, v___x_1452_);
v___x_1454_ = ((lean_object*)(l_Lean_instInhabitedAttributeImplCore_default___closed__3));
if (v___y_1440_ == 0)
{
lean_del_object(v___x_1449_);
lean_dec_ref(v___y_1435_);
v___y_1398_ = v___x_1454_;
v___y_1399_ = v___y_1437_;
v___y_1400_ = v___x_1453_;
v___y_1401_ = v___y_1438_;
v___y_1402_ = v_fileName_1443_;
v___y_1403_ = v_a_1447_;
v___y_1404_ = v___x_1451_;
v_toCold_1405_ = v___y_1436_;
v___y_1406_ = v___y_1395_;
goto v___jp_1397_;
}
else
{
uint8_t v___x_1455_; 
lean_inc(v_a_1447_);
v___x_1455_ = l_Lean_MessageData_hasTag(v___y_1435_, v_a_1447_);
if (v___x_1455_ == 0)
{
lean_object* v___x_1456_; lean_object* v___x_1458_; 
lean_dec_ref_known(v___x_1453_, 1);
lean_dec_ref(v___x_1451_);
lean_dec(v_a_1447_);
v___x_1456_ = lean_box(0);
if (v_isShared_1450_ == 0)
{
lean_ctor_set(v___x_1449_, 0, v___x_1456_);
v___x_1458_ = v___x_1449_;
goto v_reusejp_1457_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v___x_1456_);
v___x_1458_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1457_;
}
v_reusejp_1457_:
{
return v___x_1458_;
}
}
else
{
lean_del_object(v___x_1449_);
v___y_1398_ = v___x_1454_;
v___y_1399_ = v___y_1437_;
v___y_1400_ = v___x_1453_;
v___y_1401_ = v___y_1438_;
v___y_1402_ = v_fileName_1443_;
v___y_1403_ = v_a_1447_;
v___y_1404_ = v___x_1451_;
v_toCold_1405_ = v___y_1436_;
v___y_1406_ = v___y_1395_;
goto v___jp_1397_;
}
}
}
}
v___jp_1461_:
{
lean_object* v___x_1469_; 
v___x_1469_ = l_Lean_Syntax_getTailPos_x3f(v___y_1467_, v___y_1465_);
lean_dec(v___y_1467_);
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_inc(v___y_1468_);
v___y_1435_ = v___y_1462_;
v___y_1436_ = v___y_1464_;
v___y_1437_ = v___y_1465_;
v___y_1438_ = v___y_1466_;
v___y_1439_ = v___y_1468_;
v___y_1440_ = v___y_1463_;
v___y_1441_ = v___y_1464_;
v___y_1442_ = v___y_1468_;
goto v___jp_1434_;
}
else
{
lean_object* v_val_1470_; 
v_val_1470_ = lean_ctor_get(v___x_1469_, 0);
lean_inc(v_val_1470_);
lean_dec_ref_known(v___x_1469_, 1);
v___y_1435_ = v___y_1462_;
v___y_1436_ = v___y_1464_;
v___y_1437_ = v___y_1465_;
v___y_1438_ = v___y_1466_;
v___y_1439_ = v___y_1468_;
v___y_1440_ = v___y_1463_;
v___y_1441_ = v___y_1464_;
v___y_1442_ = v_val_1470_;
goto v___jp_1434_;
}
}
v___jp_1471_:
{
lean_object* v_toCold_1474_; lean_object* v_ref_1475_; uint8_t v_suppressElabErrors_1476_; lean_object* v___x_1477_; lean_object* v___f_1478_; lean_object* v_ref_1479_; lean_object* v___x_1480_; 
v_toCold_1474_ = lean_ctor_get(v___y_1394_, 0);
v_ref_1475_ = lean_ctor_get(v___y_1394_, 2);
v_suppressElabErrors_1476_ = lean_ctor_get_uint8(v___y_1394_, sizeof(void*)*3 + 2);
v___x_1477_ = lean_box(v_suppressElabErrors_1476_);
v___f_1478_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1478_, 0, v___x_1477_);
v_ref_1479_ = l_Lean_replaceRef(v_ref_1390_, v_ref_1475_);
v___x_1480_ = l_Lean_Syntax_getPos_x3f(v_ref_1479_, v___y_1472_);
if (lean_obj_tag(v___x_1480_) == 0)
{
lean_object* v___x_1481_; 
v___x_1481_ = lean_unsigned_to_nat(0u);
v___y_1462_ = v___f_1478_;
v___y_1463_ = v_suppressElabErrors_1476_;
v___y_1464_ = v_toCold_1474_;
v___y_1465_ = v___y_1472_;
v___y_1466_ = v___y_1473_;
v___y_1467_ = v_ref_1479_;
v___y_1468_ = v___x_1481_;
goto v___jp_1461_;
}
else
{
lean_object* v_val_1482_; 
v_val_1482_ = lean_ctor_get(v___x_1480_, 0);
lean_inc(v_val_1482_);
lean_dec_ref_known(v___x_1480_, 1);
v___y_1462_ = v___f_1478_;
v___y_1463_ = v_suppressElabErrors_1476_;
v___y_1464_ = v_toCold_1474_;
v___y_1465_ = v___y_1472_;
v___y_1466_ = v___y_1473_;
v___y_1467_ = v_ref_1479_;
v___y_1468_ = v_val_1482_;
goto v___jp_1461_;
}
}
v___jp_1484_:
{
uint8_t v___x_1486_; uint8_t v___x_1487_; 
v___x_1486_ = 1;
v___x_1487_ = l_Lean_instBEqMessageSeverity_beq(v_severity_1392_, v___x_1486_);
if (v___x_1487_ == 0)
{
v___y_1472_ = v___y_1485_;
v___y_1473_ = v_severity_1392_;
goto v___jp_1471_;
}
else
{
lean_object* v___x_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; 
v___x_1488_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_1394_);
v___x_1489_ = l_Lean_warningAsError;
v___x_1490_ = l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3(v___x_1488_, v___x_1489_);
lean_dec_ref(v___x_1488_);
if (v___x_1490_ == 0)
{
v___y_1472_ = v___y_1485_;
v___y_1473_ = v_severity_1392_;
goto v___jp_1471_;
}
else
{
v___y_1472_ = v___y_1485_;
v___y_1473_ = v___x_1483_;
goto v___jp_1471_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6___boxed(lean_object* v_ref_1495_, lean_object* v_msgData_1496_, lean_object* v_severity_1497_, lean_object* v_isSilent_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_){
_start:
{
uint8_t v_severity_boxed_1502_; uint8_t v_isSilent_boxed_1503_; lean_object* v_res_1504_; 
v_severity_boxed_1502_ = lean_unbox(v_severity_1497_);
v_isSilent_boxed_1503_ = lean_unbox(v_isSilent_1498_);
v_res_1504_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6(v_ref_1495_, v_msgData_1496_, v_severity_boxed_1502_, v_isSilent_boxed_1503_, v___y_1499_, v___y_1500_);
lean_dec(v___y_1500_);
lean_dec_ref(v___y_1499_);
lean_dec(v_ref_1495_);
return v_res_1504_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5(lean_object* v_msgData_1505_, uint8_t v_severity_1506_, uint8_t v_isSilent_1507_, lean_object* v___y_1508_, lean_object* v___y_1509_){
_start:
{
lean_object* v_ref_1511_; lean_object* v___x_1512_; 
v_ref_1511_ = lean_ctor_get(v___y_1508_, 2);
v___x_1512_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5_spec__6(v_ref_1511_, v_msgData_1505_, v_severity_1506_, v_isSilent_1507_, v___y_1508_, v___y_1509_);
return v___x_1512_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5___boxed(lean_object* v_msgData_1513_, lean_object* v_severity_1514_, lean_object* v_isSilent_1515_, lean_object* v___y_1516_, lean_object* v___y_1517_, lean_object* v___y_1518_){
_start:
{
uint8_t v_severity_boxed_1519_; uint8_t v_isSilent_boxed_1520_; lean_object* v_res_1521_; 
v_severity_boxed_1519_ = lean_unbox(v_severity_1514_);
v_isSilent_boxed_1520_ = lean_unbox(v_isSilent_1515_);
v_res_1521_ = l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5(v_msgData_1513_, v_severity_boxed_1519_, v_isSilent_boxed_1520_, v___y_1516_, v___y_1517_);
lean_dec(v___y_1517_);
lean_dec_ref(v___y_1516_);
return v_res_1521_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1(lean_object* v_msgData_1522_, lean_object* v___y_1523_, lean_object* v___y_1524_){
_start:
{
uint8_t v___x_1526_; uint8_t v___x_1527_; lean_object* v___x_1528_; 
v___x_1526_ = 1;
v___x_1527_ = 0;
v___x_1528_ = l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1_spec__5(v_msgData_1522_, v___x_1526_, v___x_1527_, v___y_1523_, v___y_1524_);
return v___x_1528_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1___boxed(lean_object* v_msgData_1529_, lean_object* v___y_1530_, lean_object* v___y_1531_, lean_object* v___y_1532_){
_start:
{
lean_object* v_res_1533_; 
v_res_1533_ = l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1(v_msgData_1529_, v___y_1530_, v___y_1531_);
lean_dec(v___y_1531_);
lean_dec_ref(v___y_1530_);
return v_res_1533_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg(lean_object* v_opt_1534_, lean_object* v___y_1535_){
_start:
{
lean_object* v___x_1537_; uint8_t v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; 
v___x_1537_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_1535_);
v___x_1538_ = l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0_spec__3(v___x_1537_, v_opt_1534_);
lean_dec_ref(v___x_1537_);
v___x_1539_ = lean_box(v___x_1538_);
v___x_1540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1540_, 0, v___x_1539_);
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg___boxed(lean_object* v_opt_1541_, lean_object* v___y_1542_, lean_object* v___y_1543_){
_start:
{
lean_object* v_res_1544_; 
v_res_1544_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg(v_opt_1541_, v___y_1542_);
lean_dec_ref(v___y_1542_);
lean_dec_ref(v_opt_1541_);
return v_res_1544_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1546_; lean_object* v___x_1547_; 
v___x_1546_ = ((lean_object*)(l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__0));
v___x_1547_ = l_Lean_stringToMessageData(v___x_1546_);
return v___x_1547_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3(void){
_start:
{
lean_object* v___x_1549_; lean_object* v___x_1550_; 
v___x_1549_ = ((lean_object*)(l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__2));
v___x_1550_ = l_Lean_stringToMessageData(v___x_1549_);
return v___x_1550_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0(lean_object* v_id_1551_, lean_object* v___y_1552_, lean_object* v___y_1553_){
_start:
{
lean_object* v___x_1555_; lean_object* v_env_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v_a_1559_; lean_object* v___x_1561_; uint8_t v_isShared_1562_; uint8_t v_isSharedCheck_1578_; 
v___x_1555_ = lean_st_ref_get(v___y_1553_);
v_env_1556_ = lean_ctor_get(v___x_1555_, 0);
lean_inc_ref(v_env_1556_);
lean_dec(v___x_1555_);
v___x_1557_ = l_Lean_ResolveName_backward_privateInPublic_warn;
v___x_1558_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg(v___x_1557_, v___y_1552_);
v_a_1559_ = lean_ctor_get(v___x_1558_, 0);
v_isSharedCheck_1578_ = !lean_is_exclusive(v___x_1558_);
if (v_isSharedCheck_1578_ == 0)
{
v___x_1561_ = v___x_1558_;
v_isShared_1562_ = v_isSharedCheck_1578_;
goto v_resetjp_1560_;
}
else
{
lean_inc(v_a_1559_);
lean_dec(v___x_1558_);
v___x_1561_ = lean_box(0);
v_isShared_1562_ = v_isSharedCheck_1578_;
goto v_resetjp_1560_;
}
v_resetjp_1560_:
{
uint8_t v_isExporting_1563_; 
v_isExporting_1563_ = lean_ctor_get_uint8(v_env_1556_, sizeof(void*)*13);
lean_dec_ref(v_env_1556_);
if (v_isExporting_1563_ == 0)
{
lean_dec(v_a_1559_);
lean_dec(v_id_1551_);
goto v___jp_1564_;
}
else
{
uint8_t v___x_1569_; 
v___x_1569_ = l_Lean_isPrivateName(v_id_1551_);
if (v___x_1569_ == 0)
{
lean_dec(v_a_1559_);
lean_dec(v_id_1551_);
goto v___jp_1564_;
}
else
{
uint8_t v___x_1570_; 
v___x_1570_ = lean_unbox(v_a_1559_);
lean_dec(v_a_1559_);
if (v___x_1570_ == 0)
{
lean_dec(v_id_1551_);
goto v___jp_1564_;
}
else
{
lean_object* v___x_1571_; uint8_t v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; 
lean_del_object(v___x_1561_);
v___x_1571_ = lean_obj_once(&l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1, &l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1_once, _init_l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__1);
v___x_1572_ = 0;
v___x_1573_ = l_Lean_MessageData_ofConstName(v_id_1551_, v___x_1572_);
v___x_1574_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1574_, 0, v___x_1571_);
lean_ctor_set(v___x_1574_, 1, v___x_1573_);
v___x_1575_ = lean_obj_once(&l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3, &l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3_once, _init_l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___closed__3);
v___x_1576_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1576_, 0, v___x_1574_);
lean_ctor_set(v___x_1576_, 1, v___x_1575_);
v___x_1577_ = l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__1(v___x_1576_, v___y_1552_, v___y_1553_);
return v___x_1577_;
}
}
}
v___jp_1564_:
{
lean_object* v___x_1565_; lean_object* v___x_1567_; 
v___x_1565_ = lean_box(0);
if (v_isShared_1562_ == 0)
{
lean_ctor_set(v___x_1561_, 0, v___x_1565_);
v___x_1567_ = v___x_1561_;
goto v_reusejp_1566_;
}
else
{
lean_object* v_reuseFailAlloc_1568_; 
v_reuseFailAlloc_1568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1568_, 0, v___x_1565_);
v___x_1567_ = v_reuseFailAlloc_1568_;
goto v_reusejp_1566_;
}
v_reusejp_1566_:
{
return v___x_1567_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0___boxed(lean_object* v_id_1579_, lean_object* v___y_1580_, lean_object* v___y_1581_, lean_object* v___y_1582_){
_start:
{
lean_object* v_res_1583_; 
v_res_1583_ = l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0(v_id_1579_, v___y_1580_, v___y_1581_);
lean_dec(v___y_1581_);
lean_dec_ref(v___y_1580_);
return v_res_1583_;
}
}
static lean_object* _init_l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1585_; lean_object* v___x_1586_; 
v___x_1585_ = ((lean_object*)(l_Lean_ensureAttrDeclIsPublic___lam__0___closed__0));
v___x_1586_ = l_Lean_stringToMessageData(v___x_1585_);
return v___x_1586_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0(lean_object* v_declName_1587_, uint8_t v_isModule_1588_, lean_object* v_attrName_1589_, lean_object* v___y_1590_, lean_object* v___y_1591_){
_start:
{
lean_object* v___x_1593_; 
lean_inc(v_declName_1587_);
v___x_1593_ = l_Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0(v_declName_1587_, v___y_1590_, v___y_1591_);
if (lean_obj_tag(v___x_1593_) == 0)
{
lean_object* v___x_1594_; lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1615_; 
lean_dec_ref_known(v___x_1593_, 1);
lean_inc(v_declName_1587_);
v___x_1594_ = l_Lean_hasConst___at___00Lean_ensureAttrDeclIsPublic_spec__1___redArg(v_declName_1587_, v_isModule_1588_, v___y_1591_);
v_a_1595_ = lean_ctor_get(v___x_1594_, 0);
v_isSharedCheck_1615_ = !lean_is_exclusive(v___x_1594_);
if (v_isSharedCheck_1615_ == 0)
{
v___x_1597_ = v___x_1594_;
v_isShared_1598_ = v_isSharedCheck_1615_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_dec(v___x_1594_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1615_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
uint8_t v___x_1599_; 
v___x_1599_ = lean_unbox(v_a_1595_);
if (v___x_1599_ == 0)
{
lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; uint8_t v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; 
lean_del_object(v___x_1597_);
v___x_1600_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_1601_ = l_Lean_MessageData_ofName(v_attrName_1589_);
v___x_1602_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1602_, 0, v___x_1600_);
lean_ctor_set(v___x_1602_, 1, v___x_1601_);
v___x_1603_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1);
v___x_1604_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1604_, 0, v___x_1602_);
lean_ctor_set(v___x_1604_, 1, v___x_1603_);
v___x_1605_ = lean_unbox(v_a_1595_);
lean_dec(v_a_1595_);
v___x_1606_ = l_Lean_MessageData_ofConstName(v_declName_1587_, v___x_1605_);
v___x_1607_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1607_, 0, v___x_1604_);
lean_ctor_set(v___x_1607_, 1, v___x_1606_);
v___x_1608_ = lean_obj_once(&l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1, &l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1_once, _init_l_Lean_ensureAttrDeclIsPublic___lam__0___closed__1);
v___x_1609_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1609_, 0, v___x_1607_);
lean_ctor_set(v___x_1609_, 1, v___x_1608_);
v___x_1610_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_1609_, v___y_1590_, v___y_1591_);
return v___x_1610_;
}
else
{
lean_object* v___x_1611_; lean_object* v___x_1613_; 
lean_dec(v_a_1595_);
lean_dec(v_attrName_1589_);
lean_dec(v_declName_1587_);
v___x_1611_ = lean_box(0);
if (v_isShared_1598_ == 0)
{
lean_ctor_set(v___x_1597_, 0, v___x_1611_);
v___x_1613_ = v___x_1597_;
goto v_reusejp_1612_;
}
else
{
lean_object* v_reuseFailAlloc_1614_; 
v_reuseFailAlloc_1614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1614_, 0, v___x_1611_);
v___x_1613_ = v_reuseFailAlloc_1614_;
goto v_reusejp_1612_;
}
v_reusejp_1612_:
{
return v___x_1613_;
}
}
}
}
else
{
lean_dec(v_attrName_1589_);
lean_dec(v_declName_1587_);
return v___x_1593_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___lam__0___boxed(lean_object* v_declName_1616_, lean_object* v_isModule_1617_, lean_object* v_attrName_1618_, lean_object* v___y_1619_, lean_object* v___y_1620_, lean_object* v___y_1621_){
_start:
{
uint8_t v_isModule_boxed_1622_; lean_object* v_res_1623_; 
v_isModule_boxed_1622_ = lean_unbox(v_isModule_1617_);
v_res_1623_ = l_Lean_ensureAttrDeclIsPublic___lam__0(v_declName_1616_, v_isModule_boxed_1622_, v_attrName_1618_, v___y_1619_, v___y_1620_);
lean_dec(v___y_1620_);
lean_dec_ref(v___y_1619_);
return v_res_1623_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic(lean_object* v_attrName_1624_, lean_object* v_declName_1625_, uint8_t v_attrKind_1626_, lean_object* v_a_1627_, lean_object* v_a_1628_){
_start:
{
lean_object* v___x_1630_; lean_object* v_env_1631_; lean_object* v___x_1632_; uint8_t v_isModule_1633_; 
v___x_1630_ = lean_st_ref_get(v_a_1628_);
v_env_1631_ = lean_ctor_get(v___x_1630_, 0);
lean_inc_ref(v_env_1631_);
lean_dec(v___x_1630_);
v___x_1632_ = l_Lean_Environment_header(v_env_1631_);
lean_dec_ref(v_env_1631_);
v_isModule_1633_ = lean_ctor_get_uint8(v___x_1632_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_1632_);
if (v_isModule_1633_ == 0)
{
lean_dec(v_declName_1625_);
lean_dec(v_attrName_1624_);
goto v___jp_1634_;
}
else
{
uint8_t v___x_1637_; uint8_t v___x_1638_; 
v___x_1637_ = 1;
v___x_1638_ = l_Lean_instBEqAttributeKind_beq(v_attrKind_1626_, v___x_1637_);
if (v___x_1638_ == 0)
{
lean_object* v___x_1639_; lean_object* v___f_1640_; lean_object* v___x_1641_; 
v___x_1639_ = lean_box(v_isModule_1633_);
v___f_1640_ = lean_alloc_closure((void*)(l_Lean_ensureAttrDeclIsPublic___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1640_, 0, v_declName_1625_);
lean_closure_set(v___f_1640_, 1, v___x_1639_);
lean_closure_set(v___f_1640_, 2, v_attrName_1624_);
v___x_1641_ = l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg(v___f_1640_, v_isModule_1633_, v_a_1627_, v_a_1628_);
return v___x_1641_;
}
else
{
lean_dec(v_declName_1625_);
lean_dec(v_attrName_1624_);
goto v___jp_1634_;
}
}
v___jp_1634_:
{
lean_object* v___x_1635_; lean_object* v___x_1636_; 
v___x_1635_ = lean_box(0);
v___x_1636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1636_, 0, v___x_1635_);
return v___x_1636_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsPublic___boxed(lean_object* v_attrName_1642_, lean_object* v_declName_1643_, lean_object* v_attrKind_1644_, lean_object* v_a_1645_, lean_object* v_a_1646_, lean_object* v_a_1647_){
_start:
{
uint8_t v_attrKind_boxed_1648_; lean_object* v_res_1649_; 
v_attrKind_boxed_1648_ = lean_unbox(v_attrKind_1644_);
v_res_1649_ = l_Lean_ensureAttrDeclIsPublic(v_attrName_1642_, v_declName_1643_, v_attrKind_boxed_1648_, v_a_1645_, v_a_1646_);
lean_dec(v_a_1646_);
lean_dec_ref(v_a_1645_);
return v_res_1649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0(lean_object* v_opt_1650_, lean_object* v___y_1651_, lean_object* v___y_1652_){
_start:
{
lean_object* v___x_1654_; 
v___x_1654_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___redArg(v_opt_1650_, v___y_1651_);
return v___x_1654_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0___boxed(lean_object* v_opt_1655_, lean_object* v___y_1656_, lean_object* v___y_1657_, lean_object* v___y_1658_){
_start:
{
lean_object* v_res_1659_; 
v_res_1659_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_ensureAttrDeclIsPublic_spec__0_spec__0(v_opt_1655_, v___y_1656_, v___y_1657_);
lean_dec(v___y_1657_);
lean_dec_ref(v___y_1656_);
lean_dec_ref(v_opt_1655_);
return v_res_1659_;
}
}
static lean_object* _init_l_Lean_ensureAttrDeclIsMeta___closed__1(void){
_start:
{
lean_object* v___x_1661_; lean_object* v___x_1662_; 
v___x_1661_ = ((lean_object*)(l_Lean_ensureAttrDeclIsMeta___closed__0));
v___x_1662_ = l_Lean_stringToMessageData(v___x_1661_);
return v___x_1662_;
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsMeta(lean_object* v_attrName_1663_, lean_object* v_declName_1664_, uint8_t v_attrKind_1665_, lean_object* v_a_1666_, lean_object* v_a_1667_){
_start:
{
lean_object* v___x_1669_; lean_object* v_env_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; uint8_t v_isModule_1673_; 
v___x_1669_ = lean_st_ref_get(v_a_1667_);
v_env_1670_ = lean_ctor_get(v___x_1669_, 0);
lean_inc_ref(v_env_1670_);
lean_dec(v___x_1669_);
v___x_1671_ = lean_st_ref_get(v_a_1667_);
v___x_1672_ = l_Lean_Environment_header(v_env_1670_);
lean_dec_ref(v_env_1670_);
v_isModule_1673_ = lean_ctor_get_uint8(v___x_1672_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_1672_);
if (v_isModule_1673_ == 0)
{
lean_object* v___x_1674_; 
lean_dec(v___x_1671_);
v___x_1674_ = l_Lean_ensureAttrDeclIsPublic(v_attrName_1663_, v_declName_1664_, v_attrKind_1665_, v_a_1666_, v_a_1667_);
return v___x_1674_;
}
else
{
lean_object* v_env_1675_; uint8_t v___x_1676_; 
v_env_1675_ = lean_ctor_get(v___x_1671_, 0);
lean_inc_ref(v_env_1675_);
lean_dec(v___x_1671_);
lean_inc(v_declName_1664_);
v___x_1676_ = l_Lean_isMarkedMeta(v_env_1675_, v_declName_1664_);
if (v___x_1676_ == 0)
{
lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; 
v___x_1677_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_1678_ = l_Lean_MessageData_ofName(v_attrName_1663_);
v___x_1679_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1679_, 0, v___x_1677_);
lean_ctor_set(v___x_1679_, 1, v___x_1678_);
v___x_1680_ = lean_obj_once(&l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1, &l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1_once, _init_l_Lean_throwAttrDeclNotOfExpectedType___redArg___closed__1);
v___x_1681_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1681_, 0, v___x_1679_);
lean_ctor_set(v___x_1681_, 1, v___x_1680_);
v___x_1682_ = l_Lean_MessageData_ofConstName(v_declName_1664_, v___x_1676_);
v___x_1683_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1683_, 0, v___x_1681_);
lean_ctor_set(v___x_1683_, 1, v___x_1682_);
v___x_1684_ = lean_obj_once(&l_Lean_ensureAttrDeclIsMeta___closed__1, &l_Lean_ensureAttrDeclIsMeta___closed__1_once, _init_l_Lean_ensureAttrDeclIsMeta___closed__1);
v___x_1685_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1685_, 0, v___x_1683_);
lean_ctor_set(v___x_1685_, 1, v___x_1684_);
v___x_1686_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_1685_, v_a_1666_, v_a_1667_);
return v___x_1686_;
}
else
{
lean_object* v___x_1687_; 
v___x_1687_ = l_Lean_ensureAttrDeclIsPublic(v_attrName_1663_, v_declName_1664_, v_attrKind_1665_, v_a_1666_, v_a_1667_);
return v___x_1687_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ensureAttrDeclIsMeta___boxed(lean_object* v_attrName_1688_, lean_object* v_declName_1689_, lean_object* v_attrKind_1690_, lean_object* v_a_1691_, lean_object* v_a_1692_, lean_object* v_a_1693_){
_start:
{
uint8_t v_attrKind_boxed_1694_; lean_object* v_res_1695_; 
v_attrKind_boxed_1694_ = lean_unbox(v_attrKind_1690_);
v_res_1695_ = l_Lean_ensureAttrDeclIsMeta(v_attrName_1688_, v_declName_1689_, v_attrKind_boxed_1694_, v_a_1691_, v_a_1692_);
lean_dec(v_a_1692_);
lean_dec_ref(v_a_1691_);
return v_res_1695_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0(lean_object* v_x_1699_, lean_object* v___y_1700_){
_start:
{
lean_object* v___x_1702_; lean_object* v___x_1703_; 
v___x_1702_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1));
v___x_1703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1703_, 0, v___x_1702_);
return v___x_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__0___boxed(lean_object* v_x_1704_, lean_object* v___y_1705_, lean_object* v___y_1706_){
_start:
{
lean_object* v_res_1707_; 
v_res_1707_ = l_Lean_instInhabitedTagAttribute_default___lam__0(v_x_1704_, v___y_1705_);
lean_dec_ref(v___y_1705_);
lean_dec_ref(v_x_1704_);
return v_res_1707_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__1(lean_object* v_s_1708_, lean_object* v_x_1709_){
_start:
{
lean_inc(v_s_1708_);
return v_s_1708_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__1___boxed(lean_object* v_s_1710_, lean_object* v_x_1711_){
_start:
{
lean_object* v_res_1712_; 
v_res_1712_ = l_Lean_instInhabitedTagAttribute_default___lam__1(v_s_1710_, v_x_1711_);
lean_dec(v_x_1711_);
lean_dec(v_s_1710_);
return v_res_1712_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2(lean_object* v_x_1717_, lean_object* v_x_1718_){
_start:
{
lean_object* v___x_1719_; 
v___x_1719_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__2___closed__1));
return v___x_1719_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__2___boxed(lean_object* v_x_1720_, lean_object* v_x_1721_){
_start:
{
lean_object* v_res_1722_; 
v_res_1722_ = l_Lean_instInhabitedTagAttribute_default___lam__2(v_x_1720_, v_x_1721_);
lean_dec(v_x_1721_);
lean_dec_ref(v_x_1720_);
return v_res_1722_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__3(lean_object* v_x_1723_){
_start:
{
lean_object* v___x_1724_; 
v___x_1724_ = lean_box(0);
return v___x_1724_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedTagAttribute_default___lam__3___boxed(lean_object* v_x_1725_){
_start:
{
lean_object* v_res_1726_; 
v_res_1726_ = l_Lean_instInhabitedTagAttribute_default___lam__3(v_x_1725_);
lean_dec(v_x_1725_);
return v_res_1726_;
}
}
static lean_object* _init_l_Lean_instInhabitedTagAttribute_default___closed__4(void){
_start:
{
lean_object* v___x_1731_; 
v___x_1731_ = l_Lean_instInhabitedEnvExtension_default___redArg();
return v___x_1731_;
}
}
static lean_object* _init_l_Lean_instInhabitedTagAttribute_default___closed__5(void){
_start:
{
lean_object* v___f_1732_; lean_object* v___f_1733_; lean_object* v___f_1734_; lean_object* v___f_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; 
v___f_1732_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___closed__3));
v___f_1733_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___closed__2));
v___f_1734_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___closed__1));
v___f_1735_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___closed__0));
v___x_1736_ = lean_box(0);
v___x_1737_ = lean_obj_once(&l_Lean_instInhabitedTagAttribute_default___closed__4, &l_Lean_instInhabitedTagAttribute_default___closed__4_once, _init_l_Lean_instInhabitedTagAttribute_default___closed__4);
v___x_1738_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1738_, 0, v___x_1737_);
lean_ctor_set(v___x_1738_, 1, v___x_1736_);
lean_ctor_set(v___x_1738_, 2, v___f_1735_);
lean_ctor_set(v___x_1738_, 3, v___f_1734_);
lean_ctor_set(v___x_1738_, 4, v___f_1733_);
lean_ctor_set(v___x_1738_, 5, v___f_1732_);
return v___x_1738_;
}
}
static lean_object* _init_l_Lean_instInhabitedTagAttribute_default___closed__6(void){
_start:
{
lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; 
v___x_1739_ = lean_obj_once(&l_Lean_instInhabitedTagAttribute_default___closed__5, &l_Lean_instInhabitedTagAttribute_default___closed__5_once, _init_l_Lean_instInhabitedTagAttribute_default___closed__5);
v___x_1740_ = ((lean_object*)(l_Lean_instInhabitedAttributeImpl_default));
v___x_1741_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1741_, 0, v___x_1740_);
lean_ctor_set(v___x_1741_, 1, v___x_1739_);
return v___x_1741_;
}
}
static lean_object* _init_l_Lean_instInhabitedTagAttribute_default(void){
_start:
{
lean_object* v___x_1742_; 
v___x_1742_ = lean_obj_once(&l_Lean_instInhabitedTagAttribute_default___closed__6, &l_Lean_instInhabitedTagAttribute_default___closed__6_once, _init_l_Lean_instInhabitedTagAttribute_default___closed__6);
return v___x_1742_;
}
}
static lean_object* _init_l_Lean_instInhabitedTagAttribute(void){
_start:
{
lean_object* v___x_1743_; 
v___x_1743_ = l_Lean_instInhabitedTagAttribute_default;
return v___x_1743_;
}
}
static lean_object* _init_l_Lean_registerTagAttribute___auto__1(void){
_start:
{
lean_object* v___x_1744_; 
v___x_1744_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__28, &l_Lean_AttributeImplCore_ref___autoParam___closed__28_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__28);
return v___x_1744_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__0(lean_object* v_x_1745_){
_start:
{
lean_object* v___x_1746_; 
v___x_1746_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0));
return v___x_1746_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__0___boxed(lean_object* v_x_1747_){
_start:
{
lean_object* v_res_1748_; 
v_res_1748_ = l_Lean_registerTagAttribute___lam__0(v_x_1747_);
lean_dec(v_x_1747_);
return v_res_1748_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerTagAttribute_spec__0(lean_object* v_newState_1749_, lean_object* v_x_1750_, lean_object* v_x_1751_){
_start:
{
if (lean_obj_tag(v_x_1751_) == 0)
{
return v_x_1750_;
}
else
{
lean_object* v_head_1752_; lean_object* v_tail_1753_; uint8_t v___x_1754_; 
v_head_1752_ = lean_ctor_get(v_x_1751_, 0);
lean_inc(v_head_1752_);
v_tail_1753_ = lean_ctor_get(v_x_1751_, 1);
lean_inc(v_tail_1753_);
lean_dec_ref_known(v_x_1751_, 2);
v___x_1754_ = l_Lean_NameSet_contains(v_newState_1749_, v_head_1752_);
if (v___x_1754_ == 0)
{
lean_dec(v_head_1752_);
v_x_1751_ = v_tail_1753_;
goto _start;
}
else
{
lean_object* v___x_1756_; 
v___x_1756_ = l_Lean_NameSet_insert(v_x_1750_, v_head_1752_);
v_x_1750_ = v___x_1756_;
v_x_1751_ = v_tail_1753_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerTagAttribute_spec__0___boxed(lean_object* v_newState_1758_, lean_object* v_x_1759_, lean_object* v_x_1760_){
_start:
{
lean_object* v_res_1761_; 
v_res_1761_ = l_List_foldl___at___00Lean_registerTagAttribute_spec__0(v_newState_1758_, v_x_1759_, v_x_1760_);
lean_dec(v_newState_1758_);
return v_res_1761_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__1(lean_object* v_x_1762_, lean_object* v_newState_1763_, lean_object* v_newConsts_1764_, lean_object* v_s_1765_){
_start:
{
lean_object* v___x_1766_; 
v___x_1766_ = l_List_foldl___at___00Lean_registerTagAttribute_spec__0(v_newState_1763_, v_s_1765_, v_newConsts_1764_);
return v___x_1766_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__1___boxed(lean_object* v_x_1767_, lean_object* v_newState_1768_, lean_object* v_newConsts_1769_, lean_object* v_s_1770_){
_start:
{
lean_object* v_res_1771_; 
v_res_1771_ = l_Lean_registerTagAttribute___lam__1(v_x_1767_, v_newState_1768_, v_newConsts_1769_, v_s_1770_);
lean_dec(v_newState_1768_);
lean_dec(v_x_1767_);
return v_res_1771_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__2(lean_object* v_s_1784_){
_start:
{
lean_object* v___x_1785_; lean_object* v___y_1787_; 
v___x_1785_ = ((lean_object*)(l_Lean_registerTagAttribute___lam__2___closed__5));
if (lean_obj_tag(v_s_1784_) == 0)
{
lean_object* v_size_1791_; 
v_size_1791_ = lean_ctor_get(v_s_1784_, 0);
lean_inc(v_size_1791_);
lean_dec_ref_known(v_s_1784_, 5);
v___y_1787_ = v_size_1791_;
goto v___jp_1786_;
}
else
{
lean_object* v___x_1792_; 
v___x_1792_ = lean_unsigned_to_nat(0u);
v___y_1787_ = v___x_1792_;
goto v___jp_1786_;
}
v___jp_1786_:
{
lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; 
v___x_1788_ = l_Nat_reprFast(v___y_1787_);
v___x_1789_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1789_, 0, v___x_1788_);
v___x_1790_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1785_);
lean_ctor_set(v___x_1790_, 1, v___x_1789_);
return v___x_1790_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg___usize(size_t v_hi_1793_, lean_object* v_pivot_1794_, lean_object* v_as_1795_, lean_object* v_i_1796_, size_t v_k_1797_){
_start:
{
lean_object* v_hi_1798_; lean_object* v_k_1799_; uint8_t v___x_1800_; 
v_hi_1798_ = lean_usize_to_nat(v_hi_1793_);
v_k_1799_ = lean_usize_to_nat(v_k_1797_);
v___x_1800_ = lean_usize_dec_lt(v_k_1797_, v_hi_1793_);
if (v___x_1800_ == 0)
{
lean_object* v___x_1801_; lean_object* v___x_1802_; 
lean_dec(v_k_1799_);
v___x_1801_ = lean_array_fswap(v_as_1795_, v_i_1796_, v_hi_1798_);
lean_dec(v_hi_1798_);
v___x_1802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1802_, 0, v_i_1796_);
lean_ctor_set(v___x_1802_, 1, v___x_1801_);
return v___x_1802_;
}
else
{
lean_object* v___x_1803_; uint8_t v___x_1804_; 
lean_dec(v_hi_1798_);
v___x_1803_ = lean_array_uget_borrowed(v_as_1795_, v_k_1797_);
v___x_1804_ = l_Lean_Name_quickLt(v___x_1803_, v_pivot_1794_);
if (v___x_1804_ == 0)
{
size_t v___x_1805_; size_t v___x_1806_; 
lean_dec(v_k_1799_);
v___x_1805_ = ((size_t)1ULL);
v___x_1806_ = lean_usize_add(v_k_1797_, v___x_1805_);
v_k_1797_ = v___x_1806_;
goto _start;
}
else
{
lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; size_t v___x_1811_; size_t v___x_1812_; 
v___x_1808_ = lean_array_fswap(v_as_1795_, v_i_1796_, v_k_1799_);
lean_dec(v_k_1799_);
v___x_1809_ = lean_unsigned_to_nat(1u);
v___x_1810_ = lean_nat_add(v_i_1796_, v___x_1809_);
lean_dec(v_i_1796_);
v___x_1811_ = ((size_t)1ULL);
v___x_1812_ = lean_usize_add(v_k_1797_, v___x_1811_);
v_as_1795_ = v___x_1808_;
v_i_1796_ = v___x_1810_;
v_k_1797_ = v___x_1812_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg(lean_object* v_hi_1814_, lean_object* v_pivot_1815_, lean_object* v_as_1816_, lean_object* v_i_1817_, lean_object* v_k_1818_){
_start:
{
uint8_t v___x_1833_; 
v___x_1833_ = lean_is_scalar(v_hi_1814_);
if (v___x_1833_ == 0)
{
goto v___jp_1819_;
}
else
{
uint8_t v___x_1834_; 
v___x_1834_ = lean_is_scalar(v_k_1818_);
if (v___x_1834_ == 0)
{
goto v___jp_1819_;
}
else
{
size_t v___x_1835_; size_t v___x_1836_; lean_object* v___x_1837_; 
v___x_1835_ = lean_usize_of_nat(v_hi_1814_);
v___x_1836_ = lean_usize_of_nat(v_k_1818_);
lean_dec(v_k_1818_);
v___x_1837_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg___usize(v___x_1835_, v_pivot_1815_, v_as_1816_, v_i_1817_, v___x_1836_);
return v___x_1837_;
}
}
v___jp_1819_:
{
uint8_t v___x_1820_; 
v___x_1820_ = lean_nat_dec_lt(v_k_1818_, v_hi_1814_);
if (v___x_1820_ == 0)
{
lean_object* v___x_1821_; lean_object* v___x_1822_; 
lean_dec(v_k_1818_);
v___x_1821_ = lean_array_fswap(v_as_1816_, v_i_1817_, v_hi_1814_);
v___x_1822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1822_, 0, v_i_1817_);
lean_ctor_set(v___x_1822_, 1, v___x_1821_);
return v___x_1822_;
}
else
{
lean_object* v___x_1823_; uint8_t v___x_1824_; 
v___x_1823_ = lean_array_fget_borrowed(v_as_1816_, v_k_1818_);
v___x_1824_ = l_Lean_Name_quickLt(v___x_1823_, v_pivot_1815_);
if (v___x_1824_ == 0)
{
lean_object* v___x_1825_; lean_object* v___x_1826_; 
v___x_1825_ = lean_unsigned_to_nat(1u);
v___x_1826_ = lean_nat_add(v_k_1818_, v___x_1825_);
lean_dec(v_k_1818_);
v_k_1818_ = v___x_1826_;
goto _start;
}
else
{
lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; 
v___x_1828_ = lean_array_fswap(v_as_1816_, v_i_1817_, v_k_1818_);
v___x_1829_ = lean_unsigned_to_nat(1u);
v___x_1830_ = lean_nat_add(v_i_1817_, v___x_1829_);
lean_dec(v_i_1817_);
v___x_1831_ = lean_nat_add(v_k_1818_, v___x_1829_);
lean_dec(v_k_1818_);
v_as_1816_ = v___x_1828_;
v_i_1817_ = v___x_1830_;
v_k_1818_ = v___x_1831_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg___usize___boxed(lean_object* v_hi_1838_, lean_object* v_pivot_1839_, lean_object* v_as_1840_, lean_object* v_i_1841_, lean_object* v_k_1842_){
_start:
{
size_t v_hi_boxed_1843_; size_t v_k_boxed_1844_; lean_object* v_res_1845_; 
v_hi_boxed_1843_ = lean_unbox_usize(v_hi_1838_);
lean_dec(v_hi_1838_);
v_k_boxed_1844_ = lean_unbox_usize(v_k_1842_);
lean_dec(v_k_1842_);
v_res_1845_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg___usize(v_hi_boxed_1843_, v_pivot_1839_, v_as_1840_, v_i_1841_, v_k_boxed_1844_);
lean_dec(v_pivot_1839_);
return v_res_1845_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg___boxed(lean_object* v_hi_1846_, lean_object* v_pivot_1847_, lean_object* v_as_1848_, lean_object* v_i_1849_, lean_object* v_k_1850_){
_start:
{
lean_object* v_res_1851_; 
v_res_1851_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg(v_hi_1846_, v_pivot_1847_, v_as_1848_, v_i_1849_, v_k_1850_);
lean_dec(v_pivot_1847_);
lean_dec(v_hi_1846_);
return v_res_1851_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3___redArg(lean_object* v_n_1852_, lean_object* v_as_1853_, lean_object* v_lo_1854_, lean_object* v_hi_1855_){
_start:
{
uint8_t v___x_1856_; 
v___x_1856_ = lean_nat_dec_lt(v_lo_1854_, v_hi_1855_);
if (v___x_1856_ == 0)
{
lean_dec(v_lo_1854_);
return v_as_1853_;
}
else
{
lean_object* v___y_1858_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v_mid_1870_; lean_object* v___y_1872_; lean_object* v___y_1878_; lean_object* v___x_1883_; lean_object* v___x_1884_; uint8_t v___x_1885_; 
v___x_1868_ = lean_nat_add(v_lo_1854_, v_hi_1855_);
v___x_1869_ = lean_unsigned_to_nat(1u);
v_mid_1870_ = lean_nat_shiftr(v___x_1868_, v___x_1869_);
lean_dec(v___x_1868_);
v___x_1883_ = lean_array_fget_borrowed(v_as_1853_, v_mid_1870_);
v___x_1884_ = lean_array_fget_borrowed(v_as_1853_, v_lo_1854_);
v___x_1885_ = l_Lean_Name_quickLt(v___x_1883_, v___x_1884_);
if (v___x_1885_ == 0)
{
v___y_1878_ = v_as_1853_;
goto v___jp_1877_;
}
else
{
lean_object* v___x_1886_; 
v___x_1886_ = lean_array_fswap(v_as_1853_, v_lo_1854_, v_mid_1870_);
v___y_1878_ = v___x_1886_;
goto v___jp_1877_;
}
v___jp_1857_:
{
lean_object* v_pivot_1859_; lean_object* v___x_1860_; lean_object* v_fst_1861_; lean_object* v_snd_1862_; uint8_t v___x_1863_; 
v_pivot_1859_ = lean_array_fget(v___y_1858_, v_hi_1855_);
lean_inc_n(v_lo_1854_, 2);
v___x_1860_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg(v_hi_1855_, v_pivot_1859_, v___y_1858_, v_lo_1854_, v_lo_1854_);
lean_dec(v_pivot_1859_);
v_fst_1861_ = lean_ctor_get(v___x_1860_, 0);
lean_inc(v_fst_1861_);
v_snd_1862_ = lean_ctor_get(v___x_1860_, 1);
lean_inc(v_snd_1862_);
lean_dec_ref(v___x_1860_);
v___x_1863_ = lean_nat_dec_le(v_hi_1855_, v_fst_1861_);
if (v___x_1863_ == 0)
{
lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; 
v___x_1864_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3___redArg(v_n_1852_, v_snd_1862_, v_lo_1854_, v_fst_1861_);
v___x_1865_ = lean_unsigned_to_nat(1u);
v___x_1866_ = lean_nat_add(v_fst_1861_, v___x_1865_);
lean_dec(v_fst_1861_);
v_as_1853_ = v___x_1864_;
v_lo_1854_ = v___x_1866_;
goto _start;
}
else
{
lean_dec(v_fst_1861_);
lean_dec(v_lo_1854_);
return v_snd_1862_;
}
}
v___jp_1871_:
{
lean_object* v___x_1873_; lean_object* v___x_1874_; uint8_t v___x_1875_; 
v___x_1873_ = lean_array_fget_borrowed(v___y_1872_, v_mid_1870_);
v___x_1874_ = lean_array_fget_borrowed(v___y_1872_, v_hi_1855_);
v___x_1875_ = l_Lean_Name_quickLt(v___x_1873_, v___x_1874_);
if (v___x_1875_ == 0)
{
lean_dec(v_mid_1870_);
v___y_1858_ = v___y_1872_;
goto v___jp_1857_;
}
else
{
lean_object* v___x_1876_; 
v___x_1876_ = lean_array_fswap(v___y_1872_, v_mid_1870_, v_hi_1855_);
lean_dec(v_mid_1870_);
v___y_1858_ = v___x_1876_;
goto v___jp_1857_;
}
}
v___jp_1877_:
{
lean_object* v___x_1879_; lean_object* v___x_1880_; uint8_t v___x_1881_; 
v___x_1879_ = lean_array_fget_borrowed(v___y_1878_, v_hi_1855_);
v___x_1880_ = lean_array_fget_borrowed(v___y_1878_, v_lo_1854_);
v___x_1881_ = l_Lean_Name_quickLt(v___x_1879_, v___x_1880_);
if (v___x_1881_ == 0)
{
v___y_1872_ = v___y_1878_;
goto v___jp_1871_;
}
else
{
lean_object* v___x_1882_; 
v___x_1882_ = lean_array_fswap(v___y_1878_, v_lo_1854_, v_hi_1855_);
v___y_1872_ = v___x_1882_;
goto v___jp_1871_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3___redArg___boxed(lean_object* v_n_1887_, lean_object* v_as_1888_, lean_object* v_lo_1889_, lean_object* v_hi_1890_){
_start:
{
lean_object* v_res_1891_; 
v_res_1891_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3___redArg(v_n_1887_, v_as_1888_, v_lo_1889_, v_hi_1890_);
lean_dec(v_hi_1890_);
lean_dec(v_n_1887_);
return v_res_1891_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerTagAttribute_spec__2(lean_object* v_env_1892_, lean_object* v_as_1893_, size_t v_i_1894_, size_t v_stop_1895_, lean_object* v_b_1896_){
_start:
{
uint8_t v___x_1897_; 
v___x_1897_ = lean_usize_dec_eq(v_i_1894_, v_stop_1895_);
if (v___x_1897_ == 0)
{
lean_object* v___y_1899_; lean_object* v___x_1903_; uint8_t v___x_1904_; lean_object* v___x_1905_; uint8_t v___x_1906_; 
v___x_1903_ = lean_array_uget_borrowed(v_as_1893_, v_i_1894_);
v___x_1904_ = 1;
lean_inc_ref(v_env_1892_);
v___x_1905_ = l_Lean_Environment_setExporting(v_env_1892_, v___x_1904_);
lean_inc(v___x_1903_);
v___x_1906_ = l_Lean_Environment_contains(v___x_1905_, v___x_1903_, v___x_1904_);
if (v___x_1906_ == 0)
{
v___y_1899_ = v_b_1896_;
goto v___jp_1898_;
}
else
{
lean_object* v___x_1907_; 
lean_inc(v___x_1903_);
v___x_1907_ = lean_array_push(v_b_1896_, v___x_1903_);
v___y_1899_ = v___x_1907_;
goto v___jp_1898_;
}
v___jp_1898_:
{
size_t v___x_1900_; size_t v___x_1901_; 
v___x_1900_ = ((size_t)1ULL);
v___x_1901_ = lean_usize_add(v_i_1894_, v___x_1900_);
v_i_1894_ = v___x_1901_;
v_b_1896_ = v___y_1899_;
goto _start;
}
}
else
{
lean_dec_ref(v_env_1892_);
return v_b_1896_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerTagAttribute_spec__2___boxed(lean_object* v_env_1908_, lean_object* v_as_1909_, lean_object* v_i_1910_, lean_object* v_stop_1911_, lean_object* v_b_1912_){
_start:
{
size_t v_i_boxed_1913_; size_t v_stop_boxed_1914_; lean_object* v_res_1915_; 
v_i_boxed_1913_ = lean_unbox_usize(v_i_1910_);
lean_dec(v_i_1910_);
v_stop_boxed_1914_ = lean_unbox_usize(v_stop_1911_);
lean_dec(v_stop_1911_);
v_res_1915_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerTagAttribute_spec__2(v_env_1908_, v_as_1909_, v_i_boxed_1913_, v_stop_boxed_1914_, v_b_1912_);
lean_dec_ref(v_as_1909_);
return v_res_1915_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerTagAttribute_spec__1_spec__1(lean_object* v_init_1916_, lean_object* v_x_1917_){
_start:
{
if (lean_obj_tag(v_x_1917_) == 0)
{
lean_object* v_k_1918_; lean_object* v_l_1919_; lean_object* v_r_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; 
v_k_1918_ = lean_ctor_get(v_x_1917_, 1);
lean_inc(v_k_1918_);
v_l_1919_ = lean_ctor_get(v_x_1917_, 3);
lean_inc(v_l_1919_);
v_r_1920_ = lean_ctor_get(v_x_1917_, 4);
lean_inc(v_r_1920_);
lean_dec_ref_known(v_x_1917_, 5);
v___x_1921_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerTagAttribute_spec__1_spec__1(v_init_1916_, v_l_1919_);
v___x_1922_ = lean_array_push(v___x_1921_, v_k_1918_);
v_init_1916_ = v___x_1922_;
v_x_1917_ = v_r_1920_;
goto _start;
}
else
{
return v_init_1916_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__3(lean_object* v_env_1924_, lean_object* v_es_1925_){
_start:
{
lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___y_1929_; lean_object* v___x_1937_; lean_object* v___x_1938_; uint8_t v___x_1939_; 
v___x_1926_ = lean_unsigned_to_nat(0u);
v___x_1927_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__2___closed__0));
v___x_1937_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerTagAttribute_spec__1_spec__1(v___x_1927_, v_es_1925_);
v___x_1938_ = lean_array_get_size(v___x_1937_);
v___x_1939_ = lean_nat_dec_eq(v___x_1938_, v___x_1926_);
if (v___x_1939_ == 0)
{
lean_object* v___y_1941_; lean_object* v___y_1942_; lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___y_1947_; uint8_t v___x_1949_; 
v___x_1944_ = lean_unsigned_to_nat(1u);
v___x_1945_ = lean_nat_sub(v___x_1938_, v___x_1944_);
v___x_1949_ = lean_nat_dec_le(v___x_1926_, v___x_1945_);
if (v___x_1949_ == 0)
{
lean_inc(v___x_1945_);
v___y_1947_ = v___x_1945_;
goto v___jp_1946_;
}
else
{
v___y_1947_ = v___x_1926_;
goto v___jp_1946_;
}
v___jp_1940_:
{
lean_object* v___x_1943_; 
v___x_1943_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3___redArg(v___x_1938_, v___x_1937_, v___y_1941_, v___y_1942_);
lean_dec(v___y_1942_);
v___y_1929_ = v___x_1943_;
goto v___jp_1928_;
}
v___jp_1946_:
{
uint8_t v___x_1948_; 
v___x_1948_ = lean_nat_dec_le(v___y_1947_, v___x_1945_);
if (v___x_1948_ == 0)
{
lean_dec(v___x_1945_);
lean_inc(v___y_1947_);
v___y_1941_ = v___y_1947_;
v___y_1942_ = v___y_1947_;
goto v___jp_1940_;
}
else
{
v___y_1941_ = v___y_1947_;
v___y_1942_ = v___x_1945_;
goto v___jp_1940_;
}
}
}
else
{
v___y_1929_ = v___x_1937_;
goto v___jp_1928_;
}
v___jp_1928_:
{
lean_object* v___x_1930_; uint8_t v___x_1931_; 
v___x_1930_ = lean_array_get_size(v___y_1929_);
v___x_1931_ = lean_nat_dec_lt(v___x_1926_, v___x_1930_);
if (v___x_1931_ == 0)
{
lean_object* v___x_1932_; 
lean_dec_ref(v_env_1924_);
v___x_1932_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1932_, 0, v___x_1927_);
lean_ctor_set(v___x_1932_, 1, v___x_1927_);
lean_ctor_set(v___x_1932_, 2, v___y_1929_);
return v___x_1932_;
}
else
{
size_t v___x_1933_; size_t v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; 
v___x_1933_ = ((size_t)0ULL);
v___x_1934_ = lean_usize_of_nat(v___x_1930_);
v___x_1935_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerTagAttribute_spec__2(v_env_1924_, v___y_1929_, v___x_1933_, v___x_1934_, v___x_1927_);
lean_inc_ref(v___x_1935_);
v___x_1936_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1936_, 0, v___x_1935_);
lean_ctor_set(v___x_1936_, 1, v___x_1935_);
lean_ctor_set(v___x_1936_, 2, v___y_1929_);
return v___x_1936_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__4(lean_object* v_name_1950_, lean_object* v_decl_1951_, lean_object* v___y_1952_, lean_object* v___y_1953_){
_start:
{
lean_object* v___x_1955_; lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; 
v___x_1955_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1);
v___x_1956_ = l_Lean_MessageData_ofName(v_name_1950_);
v___x_1957_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1957_, 0, v___x_1955_);
lean_ctor_set(v___x_1957_, 1, v___x_1956_);
v___x_1958_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3);
v___x_1959_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1959_, 0, v___x_1957_);
lean_ctor_set(v___x_1959_, 1, v___x_1958_);
v___x_1960_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_1959_, v___y_1952_, v___y_1953_);
return v___x_1960_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__4___boxed(lean_object* v_name_1961_, lean_object* v_decl_1962_, lean_object* v___y_1963_, lean_object* v___y_1964_, lean_object* v___y_1965_){
_start:
{
lean_object* v_res_1966_; 
v_res_1966_ = l_Lean_registerTagAttribute___lam__4(v_name_1961_, v_decl_1962_, v___y_1963_, v___y_1964_);
lean_dec(v___y_1964_);
lean_dec_ref(v___y_1963_);
lean_dec(v_decl_1962_);
return v_res_1966_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__5(lean_object* v___x_1967_, lean_object* v_x_1968_, lean_object* v_x_1969_){
_start:
{
lean_object* v___x_1971_; 
v___x_1971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1971_, 0, v___x_1967_);
return v___x_1971_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__5___boxed(lean_object* v___x_1972_, lean_object* v_x_1973_, lean_object* v_x_1974_, lean_object* v___y_1975_){
_start:
{
lean_object* v_res_1976_; 
v_res_1976_ = l_Lean_registerTagAttribute___lam__5(v___x_1972_, v_x_1973_, v_x_1974_);
lean_dec_ref(v_x_1974_);
lean_dec_ref(v_x_1973_);
return v_res_1976_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__6(lean_object* v___x_1977_){
_start:
{
lean_object* v___x_1979_; 
v___x_1979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1979_, 0, v___x_1977_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__6___boxed(lean_object* v___x_1980_, lean_object* v___y_1981_){
_start:
{
lean_object* v_res_1982_; 
v_res_1982_ = l_Lean_registerTagAttribute___lam__6(v___x_1980_);
return v_res_1982_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__7(lean_object* v_a_1983_, lean_object* v_decl_1984_, lean_object* v_s_1985_){
_start:
{
lean_object* v_addEntryFn_1986_; lean_object* v_importedEntries_1987_; lean_object* v_state_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_1996_; 
v_addEntryFn_1986_ = lean_ctor_get(v_a_1983_, 3);
lean_inc(v_addEntryFn_1986_);
lean_dec_ref(v_a_1983_);
v_importedEntries_1987_ = lean_ctor_get(v_s_1985_, 0);
v_state_1988_ = lean_ctor_get(v_s_1985_, 1);
v_isSharedCheck_1996_ = !lean_is_exclusive(v_s_1985_);
if (v_isSharedCheck_1996_ == 0)
{
v___x_1990_ = v_s_1985_;
v_isShared_1991_ = v_isSharedCheck_1996_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_state_1988_);
lean_inc(v_importedEntries_1987_);
lean_dec(v_s_1985_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_1996_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
lean_object* v_state_1992_; lean_object* v___x_1994_; 
v_state_1992_ = lean_apply_2(v_addEntryFn_1986_, v_state_1988_, v_decl_1984_);
if (v_isShared_1991_ == 0)
{
lean_ctor_set(v___x_1990_, 1, v_state_1992_);
v___x_1994_ = v___x_1990_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_1995_; 
v_reuseFailAlloc_1995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1995_, 0, v_importedEntries_1987_);
lean_ctor_set(v_reuseFailAlloc_1995_, 1, v_state_1992_);
v___x_1994_ = v_reuseFailAlloc_1995_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
return v___x_1994_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___redArg(lean_object* v_attrName_1997_, lean_object* v_declName_1998_, lean_object* v___y_1999_, lean_object* v___y_2000_){
_start:
{
lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2006_; uint8_t v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; 
v___x_2002_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_2003_ = l_Lean_MessageData_ofName(v_attrName_1997_);
v___x_2004_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2004_, 0, v___x_2002_);
lean_ctor_set(v___x_2004_, 1, v___x_2003_);
v___x_2005_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__3);
v___x_2006_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2006_, 0, v___x_2004_);
lean_ctor_set(v___x_2006_, 1, v___x_2005_);
v___x_2007_ = 0;
v___x_2008_ = l_Lean_MessageData_ofConstName(v_declName_1998_, v___x_2007_);
v___x_2009_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2009_, 0, v___x_2006_);
lean_ctor_set(v___x_2009_, 1, v___x_2008_);
v___x_2010_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__5, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__5_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__5);
v___x_2011_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2011_, 0, v___x_2009_);
lean_ctor_set(v___x_2011_, 1, v___x_2010_);
v___x_2012_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_2011_, v___y_1999_, v___y_2000_);
return v___x_2012_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___redArg___boxed(lean_object* v_attrName_2013_, lean_object* v_declName_2014_, lean_object* v___y_2015_, lean_object* v___y_2016_, lean_object* v___y_2017_){
_start:
{
lean_object* v_res_2018_; 
v_res_2018_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___redArg(v_attrName_2013_, v_declName_2014_, v___y_2015_, v___y_2016_);
lean_dec(v___y_2016_);
lean_dec_ref(v___y_2015_);
return v_res_2018_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4___redArg(lean_object* v_attrName_2019_, lean_object* v_declName_2020_, lean_object* v_asyncPrefix_x3f_2021_, lean_object* v___y_2022_, lean_object* v___y_2023_){
_start:
{
lean_object* v___y_2026_; 
if (lean_obj_tag(v_asyncPrefix_x3f_2021_) == 0)
{
lean_object* v___x_2039_; 
v___x_2039_ = l_Lean_MessageData_nil;
v___y_2026_ = v___x_2039_;
goto v___jp_2025_;
}
else
{
lean_object* v_val_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; 
v_val_2040_ = lean_ctor_get(v_asyncPrefix_x3f_2021_, 0);
lean_inc(v_val_2040_);
lean_dec_ref_known(v_asyncPrefix_x3f_2021_, 1);
v___x_2041_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3, &l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3_once, _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__3);
v___x_2042_ = l_Lean_MessageData_ofName(v_val_2040_);
v___x_2043_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2043_, 0, v___x_2041_);
lean_ctor_set(v___x_2043_, 1, v___x_2042_);
v___x_2044_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__5, &l_Lean_throwAttrMustBeGlobal___redArg___closed__5_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__5);
v___x_2045_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2045_, 0, v___x_2043_);
lean_ctor_set(v___x_2045_, 1, v___x_2044_);
v___y_2026_ = v___x_2045_;
goto v___jp_2025_;
}
v___jp_2025_:
{
lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; uint8_t v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; 
v___x_2027_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__1);
v___x_2028_ = l_Lean_MessageData_ofName(v_attrName_2019_);
v___x_2029_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2029_, 0, v___x_2027_);
lean_ctor_set(v___x_2029_, 1, v___x_2028_);
v___x_2030_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___redArg___closed__3);
v___x_2031_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2031_, 0, v___x_2029_);
lean_ctor_set(v___x_2031_, 1, v___x_2030_);
v___x_2032_ = 0;
v___x_2033_ = l_Lean_MessageData_ofConstName(v_declName_2020_, v___x_2032_);
v___x_2034_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2034_, 0, v___x_2031_);
lean_ctor_set(v___x_2034_, 1, v___x_2033_);
v___x_2035_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1, &l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1_once, _init_l_Lean_throwAttrNotInAsyncCtx___redArg___closed__1);
v___x_2036_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2036_, 0, v___x_2034_);
lean_ctor_set(v___x_2036_, 1, v___x_2035_);
v___x_2037_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2037_, 0, v___x_2036_);
lean_ctor_set(v___x_2037_, 1, v___y_2026_);
v___x_2038_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_2037_, v___y_2022_, v___y_2023_);
return v___x_2038_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4___redArg___boxed(lean_object* v_attrName_2046_, lean_object* v_declName_2047_, lean_object* v_asyncPrefix_x3f_2048_, lean_object* v___y_2049_, lean_object* v___y_2050_, lean_object* v___y_2051_){
_start:
{
lean_object* v_res_2052_; 
v_res_2052_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4___redArg(v_attrName_2046_, v_declName_2047_, v_asyncPrefix_x3f_2048_, v___y_2049_, v___y_2050_);
lean_dec(v___y_2050_);
lean_dec_ref(v___y_2049_);
return v_res_2052_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___redArg(lean_object* v_name_2053_, uint8_t v_kind_2054_, lean_object* v___y_2055_, lean_object* v___y_2056_){
_start:
{
lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___y_2064_; 
v___x_2058_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__1, &l_Lean_throwAttrMustBeGlobal___redArg___closed__1_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__1);
v___x_2059_ = l_Lean_MessageData_ofName(v_name_2053_);
v___x_2060_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2060_, 0, v___x_2058_);
lean_ctor_set(v___x_2060_, 1, v___x_2059_);
v___x_2061_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__3, &l_Lean_throwAttrMustBeGlobal___redArg___closed__3_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__3);
v___x_2062_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2062_, 0, v___x_2060_);
lean_ctor_set(v___x_2062_, 1, v___x_2061_);
switch(v_kind_2054_)
{
case 0:
{
lean_object* v___x_2071_; 
v___x_2071_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__0));
v___y_2064_ = v___x_2071_;
goto v___jp_2063_;
}
case 1:
{
lean_object* v___x_2072_; 
v___x_2072_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__1));
v___y_2064_ = v___x_2072_;
goto v___jp_2063_;
}
default: 
{
lean_object* v___x_2073_; 
v___x_2073_ = ((lean_object*)(l_Lean_instToStringAttributeKind___lam__0___closed__2));
v___y_2064_ = v___x_2073_;
goto v___jp_2063_;
}
}
v___jp_2063_:
{
lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; 
lean_inc_ref(v___y_2064_);
v___x_2065_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2065_, 0, v___y_2064_);
v___x_2066_ = l_Lean_MessageData_ofFormat(v___x_2065_);
v___x_2067_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2067_, 0, v___x_2062_);
lean_ctor_set(v___x_2067_, 1, v___x_2066_);
v___x_2068_ = lean_obj_once(&l_Lean_throwAttrMustBeGlobal___redArg___closed__5, &l_Lean_throwAttrMustBeGlobal___redArg___closed__5_once, _init_l_Lean_throwAttrMustBeGlobal___redArg___closed__5);
v___x_2069_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2069_, 0, v___x_2067_);
lean_ctor_set(v___x_2069_, 1, v___x_2068_);
v___x_2070_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_2069_, v___y_2055_, v___y_2056_);
return v___x_2070_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___redArg___boxed(lean_object* v_name_2074_, lean_object* v_kind_2075_, lean_object* v___y_2076_, lean_object* v___y_2077_, lean_object* v___y_2078_){
_start:
{
uint8_t v_kind_boxed_2079_; lean_object* v_res_2080_; 
v_kind_boxed_2079_ = lean_unbox(v_kind_2075_);
v_res_2080_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___redArg(v_name_2074_, v_kind_boxed_2079_, v___y_2076_, v___y_2077_);
lean_dec(v___y_2077_);
lean_dec_ref(v___y_2076_);
return v_res_2080_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__8(lean_object* v_a_2081_, lean_object* v_validate_2082_, lean_object* v_name_2083_, lean_object* v_decl_2084_, lean_object* v_stx_2085_, uint8_t v_kind_2086_, lean_object* v___y_2087_, lean_object* v___y_2088_){
_start:
{
lean_object* v___y_2091_; lean_object* v___y_2092_; lean_object* v_nextMacroScope_2093_; lean_object* v_ngen_2094_; lean_object* v_auxDeclNGen_2095_; lean_object* v_traceState_2096_; lean_object* v_recordedDeps_2097_; lean_object* v_messages_2098_; lean_object* v_infoState_2099_; lean_object* v_snapshotTasks_2100_; lean_object* v___y_2101_; lean_object* v___f_2106_; lean_object* v___y_2108_; lean_object* v___y_2109_; lean_object* v___y_2130_; lean_object* v___y_2131_; lean_object* v___y_2132_; lean_object* v___x_2143_; 
lean_inc(v_decl_2084_);
lean_inc_ref(v_a_2081_);
v___f_2106_ = lean_alloc_closure((void*)(l_Lean_registerTagAttribute___lam__7), 3, 2);
lean_closure_set(v___f_2106_, 0, v_a_2081_);
lean_closure_set(v___f_2106_, 1, v_decl_2084_);
v___x_2143_ = l_Lean_Attribute_Builtin_ensureNoArgs(v_stx_2085_, v___y_2087_, v___y_2088_);
if (lean_obj_tag(v___x_2143_) == 0)
{
uint8_t v___x_2144_; uint8_t v___x_2145_; 
lean_dec_ref_known(v___x_2143_, 1);
v___x_2144_ = 0;
v___x_2145_ = l_Lean_instBEqAttributeKind_beq(v_kind_2086_, v___x_2144_);
if (v___x_2145_ == 0)
{
lean_object* v___x_2146_; 
lean_dec_ref(v___f_2106_);
lean_dec(v_decl_2084_);
lean_dec_ref(v_validate_2082_);
lean_dec_ref(v_a_2081_);
v___x_2146_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___redArg(v_name_2083_, v_kind_2086_, v___y_2087_, v___y_2088_);
return v___x_2146_;
}
else
{
goto v___jp_2138_;
}
}
else
{
lean_dec_ref(v___f_2106_);
lean_dec(v_decl_2084_);
lean_dec(v_name_2083_);
lean_dec_ref(v_validate_2082_);
lean_dec_ref(v_a_2081_);
return v___x_2143_;
}
v___jp_2090_:
{
lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; 
v___x_2102_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1);
v___x_2103_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2103_, 0, v___y_2101_);
lean_ctor_set(v___x_2103_, 1, v_nextMacroScope_2093_);
lean_ctor_set(v___x_2103_, 2, v_ngen_2094_);
lean_ctor_set(v___x_2103_, 3, v_auxDeclNGen_2095_);
lean_ctor_set(v___x_2103_, 4, v_traceState_2096_);
lean_ctor_set(v___x_2103_, 5, v___x_2102_);
lean_ctor_set(v___x_2103_, 6, v_recordedDeps_2097_);
lean_ctor_set(v___x_2103_, 7, v_messages_2098_);
lean_ctor_set(v___x_2103_, 8, v_infoState_2099_);
lean_ctor_set(v___x_2103_, 9, v_snapshotTasks_2100_);
v___x_2104_ = lean_st_ref_put(v___y_2092_, v___x_2103_);
v___x_2105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2105_, 0, v___y_2091_);
return v___x_2105_;
}
v___jp_2107_:
{
lean_object* v___x_2110_; 
lean_inc(v___y_2109_);
lean_inc_ref(v___y_2108_);
lean_inc(v_decl_2084_);
v___x_2110_ = lean_apply_4(v_validate_2082_, v_decl_2084_, v___y_2108_, v___y_2109_, lean_box(0));
if (lean_obj_tag(v___x_2110_) == 0)
{
lean_object* v___x_2111_; lean_object* v_toEnvExtension_2112_; lean_object* v_env_2113_; lean_object* v_nextMacroScope_2114_; lean_object* v_ngen_2115_; lean_object* v_auxDeclNGen_2116_; lean_object* v_traceState_2117_; lean_object* v_recordedDeps_2118_; lean_object* v_messages_2119_; lean_object* v_infoState_2120_; lean_object* v_snapshotTasks_2121_; lean_object* v_asyncMode_2122_; uint8_t v_logWrites_2123_; lean_object* v___x_2124_; uint8_t v___x_2125_; 
lean_dec_ref_known(v___x_2110_, 1);
v___x_2111_ = lean_st_ref_take(v___y_2109_);
v_toEnvExtension_2112_ = lean_ctor_get(v_a_2081_, 0);
lean_inc_ref(v_toEnvExtension_2112_);
lean_dec_ref(v_a_2081_);
v_env_2113_ = lean_ctor_get(v___x_2111_, 0);
lean_inc_ref(v_env_2113_);
v_nextMacroScope_2114_ = lean_ctor_get(v___x_2111_, 1);
lean_inc(v_nextMacroScope_2114_);
v_ngen_2115_ = lean_ctor_get(v___x_2111_, 2);
lean_inc_ref(v_ngen_2115_);
v_auxDeclNGen_2116_ = lean_ctor_get(v___x_2111_, 3);
lean_inc_ref(v_auxDeclNGen_2116_);
v_traceState_2117_ = lean_ctor_get(v___x_2111_, 4);
lean_inc_ref(v_traceState_2117_);
v_recordedDeps_2118_ = lean_ctor_get(v___x_2111_, 6);
lean_inc_ref(v_recordedDeps_2118_);
v_messages_2119_ = lean_ctor_get(v___x_2111_, 7);
lean_inc_ref(v_messages_2119_);
v_infoState_2120_ = lean_ctor_get(v___x_2111_, 8);
lean_inc_ref(v_infoState_2120_);
v_snapshotTasks_2121_ = lean_ctor_get(v___x_2111_, 9);
lean_inc_ref(v_snapshotTasks_2121_);
lean_dec(v___x_2111_);
v_asyncMode_2122_ = lean_ctor_get(v_toEnvExtension_2112_, 2);
lean_inc(v_asyncMode_2122_);
v_logWrites_2123_ = lean_ctor_get_uint8(v_toEnvExtension_2112_, sizeof(void*)*6);
v___x_2124_ = lean_box(0);
v___x_2125_ = 1;
if (v_logWrites_2123_ == 0)
{
lean_object* v___x_2126_; 
v___x_2126_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2112_, v_env_2113_, v___f_2106_, v_asyncMode_2122_, v_decl_2084_, v___x_2125_);
lean_dec(v_asyncMode_2122_);
v___y_2091_ = v___x_2124_;
v___y_2092_ = v___y_2109_;
v_nextMacroScope_2093_ = v_nextMacroScope_2114_;
v_ngen_2094_ = v_ngen_2115_;
v_auxDeclNGen_2095_ = v_auxDeclNGen_2116_;
v_traceState_2096_ = v_traceState_2117_;
v_recordedDeps_2097_ = v_recordedDeps_2118_;
v_messages_2098_ = v_messages_2119_;
v_infoState_2099_ = v_infoState_2120_;
v_snapshotTasks_2100_ = v_snapshotTasks_2121_;
v___y_2101_ = v___x_2126_;
goto v___jp_2090_;
}
else
{
lean_object* v___x_2127_; lean_object* v___x_2128_; 
lean_inc(v_decl_2084_);
v___x_2127_ = l_Lean_Environment_logDeclChange(v_env_2113_, v_decl_2084_);
v___x_2128_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2112_, v___x_2127_, v___f_2106_, v_asyncMode_2122_, v_decl_2084_, v___x_2125_);
lean_dec(v_asyncMode_2122_);
v___y_2091_ = v___x_2124_;
v___y_2092_ = v___y_2109_;
v_nextMacroScope_2093_ = v_nextMacroScope_2114_;
v_ngen_2094_ = v_ngen_2115_;
v_auxDeclNGen_2095_ = v_auxDeclNGen_2116_;
v_traceState_2096_ = v_traceState_2117_;
v_recordedDeps_2097_ = v_recordedDeps_2118_;
v_messages_2098_ = v_messages_2119_;
v_infoState_2099_ = v_infoState_2120_;
v_snapshotTasks_2100_ = v_snapshotTasks_2121_;
v___y_2101_ = v___x_2128_;
goto v___jp_2090_;
}
}
else
{
lean_dec_ref(v___f_2106_);
lean_dec(v_decl_2084_);
lean_dec_ref(v_a_2081_);
return v___x_2110_;
}
}
v___jp_2129_:
{
lean_object* v_toEnvExtension_2133_; lean_object* v_asyncMode_2134_; uint8_t v___x_2135_; 
v_toEnvExtension_2133_ = lean_ctor_get(v_a_2081_, 0);
v_asyncMode_2134_ = lean_ctor_get(v_toEnvExtension_2133_, 2);
lean_inc(v_decl_2084_);
lean_inc_ref(v___y_2130_);
v___x_2135_ = l_Lean_EnvExtension_asyncMayModify___redArg(v___y_2130_, v_decl_2084_, v_asyncMode_2134_);
if (v___x_2135_ == 0)
{
lean_object* v___x_2136_; lean_object* v___x_2137_; 
lean_dec_ref(v___f_2106_);
lean_dec_ref(v_validate_2082_);
lean_dec_ref(v_a_2081_);
v___x_2136_ = l_Lean_Environment_asyncPrefix_x3f(v___y_2130_);
v___x_2137_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4___redArg(v_name_2083_, v_decl_2084_, v___x_2136_, v___y_2131_, v___y_2132_);
return v___x_2137_;
}
else
{
lean_dec_ref(v___y_2130_);
lean_dec(v_name_2083_);
v___y_2108_ = v___y_2131_;
v___y_2109_ = v___y_2132_;
goto v___jp_2107_;
}
}
v___jp_2138_:
{
lean_object* v___x_2139_; lean_object* v_env_2140_; lean_object* v___x_2141_; 
v___x_2139_ = lean_st_ref_get(v___y_2088_);
v_env_2140_ = lean_ctor_get(v___x_2139_, 0);
lean_inc_ref(v_env_2140_);
lean_dec(v___x_2139_);
v___x_2141_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_2140_, v_decl_2084_);
if (lean_obj_tag(v___x_2141_) == 0)
{
v___y_2130_ = v_env_2140_;
v___y_2131_ = v___y_2087_;
v___y_2132_ = v___y_2088_;
goto v___jp_2129_;
}
else
{
lean_object* v___x_2142_; 
lean_dec_ref_known(v___x_2141_, 1);
lean_dec_ref(v_env_2140_);
lean_dec_ref(v___f_2106_);
lean_dec_ref(v_validate_2082_);
lean_dec_ref(v_a_2081_);
v___x_2142_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___redArg(v_name_2083_, v_decl_2084_, v___y_2087_, v___y_2088_);
return v___x_2142_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___lam__8___boxed(lean_object* v_a_2147_, lean_object* v_validate_2148_, lean_object* v_name_2149_, lean_object* v_decl_2150_, lean_object* v_stx_2151_, lean_object* v_kind_2152_, lean_object* v___y_2153_, lean_object* v___y_2154_, lean_object* v___y_2155_){
_start:
{
uint8_t v_kind_boxed_2156_; lean_object* v_res_2157_; 
v_kind_boxed_2156_ = lean_unbox(v_kind_2152_);
v_res_2157_ = l_Lean_registerTagAttribute___lam__8(v_a_2147_, v_validate_2148_, v_name_2149_, v_decl_2150_, v_stx_2151_, v_kind_boxed_2156_, v___y_2153_, v___y_2154_);
lean_dec(v___y_2154_);
lean_dec_ref(v___y_2153_);
return v_res_2157_;
}
}
static lean_object* _init_l_Lean_registerTagAttribute___closed__5(void){
_start:
{
lean_object* v___x_2163_; lean_object* v___f_2164_; 
v___x_2163_ = l_Lean_NameSet_empty;
v___f_2164_ = lean_alloc_closure((void*)(l_Lean_registerTagAttribute___lam__5___boxed), 4, 1);
lean_closure_set(v___f_2164_, 0, v___x_2163_);
return v___f_2164_;
}
}
static lean_object* _init_l_Lean_registerTagAttribute___closed__6(void){
_start:
{
lean_object* v___x_2165_; lean_object* v___f_2166_; 
v___x_2165_ = l_Lean_NameSet_empty;
v___f_2166_ = lean_alloc_closure((void*)(l_Lean_registerTagAttribute___lam__6___boxed), 2, 1);
lean_closure_set(v___f_2166_, 0, v___x_2165_);
return v___f_2166_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute(lean_object* v_name_2169_, lean_object* v_descr_2170_, lean_object* v_validate_2171_, lean_object* v_ref_2172_, uint8_t v_applicationTime_2173_, lean_object* v_asyncMode_2174_, uint8_t v_logWrites_2175_){
_start:
{
lean_object* v___f_2177_; lean_object* v___f_2178_; lean_object* v___f_2179_; lean_object* v___f_2180_; lean_object* v___f_2181_; lean_object* v___f_2182_; lean_object* v___f_2183_; lean_object* v___x_2184_; uint8_t v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; 
v___f_2177_ = ((lean_object*)(l_Lean_registerTagAttribute___closed__0));
v___f_2178_ = ((lean_object*)(l_Lean_registerTagAttribute___closed__2));
v___f_2179_ = ((lean_object*)(l_Lean_registerTagAttribute___closed__3));
v___f_2180_ = ((lean_object*)(l_Lean_registerTagAttribute___closed__4));
lean_inc(v_name_2169_);
v___f_2181_ = lean_alloc_closure((void*)(l_Lean_registerTagAttribute___lam__4___boxed), 5, 1);
lean_closure_set(v___f_2181_, 0, v_name_2169_);
v___f_2182_ = lean_obj_once(&l_Lean_registerTagAttribute___closed__5, &l_Lean_registerTagAttribute___closed__5_once, _init_l_Lean_registerTagAttribute___closed__5);
v___f_2183_ = lean_obj_once(&l_Lean_registerTagAttribute___closed__6, &l_Lean_registerTagAttribute___closed__6_once, _init_l_Lean_registerTagAttribute___closed__6);
v___x_2184_ = ((lean_object*)(l_Lean_registerTagAttribute___closed__7));
v___x_2185_ = 0;
lean_inc(v_ref_2172_);
v___x_2186_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_2186_, 0, v_ref_2172_);
lean_ctor_set(v___x_2186_, 1, v___f_2183_);
lean_ctor_set(v___x_2186_, 2, v___f_2182_);
lean_ctor_set(v___x_2186_, 3, v___f_2180_);
lean_ctor_set(v___x_2186_, 4, v___f_2179_);
lean_ctor_set(v___x_2186_, 5, v___f_2178_);
lean_ctor_set(v___x_2186_, 6, v_asyncMode_2174_);
lean_ctor_set(v___x_2186_, 7, v___x_2184_);
lean_ctor_set_uint8(v___x_2186_, sizeof(void*)*8, v___x_2185_);
lean_ctor_set_uint8(v___x_2186_, sizeof(void*)*8 + 1, v_logWrites_2175_);
v___x_2187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2187_, 0, v___x_2186_);
lean_ctor_set(v___x_2187_, 1, v___f_2177_);
v___x_2188_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_2187_);
if (lean_obj_tag(v___x_2188_) == 0)
{
lean_object* v_a_2189_; lean_object* v___f_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; 
v_a_2189_ = lean_ctor_get(v___x_2188_, 0);
lean_inc_n(v_a_2189_, 2);
lean_dec_ref_known(v___x_2188_, 1);
lean_inc(v_name_2169_);
v___f_2190_ = lean_alloc_closure((void*)(l_Lean_registerTagAttribute___lam__8___boxed), 9, 3);
lean_closure_set(v___f_2190_, 0, v_a_2189_);
lean_closure_set(v___f_2190_, 1, v_validate_2171_);
lean_closure_set(v___f_2190_, 2, v_name_2169_);
v___x_2191_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2191_, 0, v_ref_2172_);
lean_ctor_set(v___x_2191_, 1, v_name_2169_);
lean_ctor_set(v___x_2191_, 2, v_descr_2170_);
lean_ctor_set_uint8(v___x_2191_, sizeof(void*)*3, v_applicationTime_2173_);
v___x_2192_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2192_, 0, v___x_2191_);
lean_ctor_set(v___x_2192_, 1, v___f_2190_);
lean_ctor_set(v___x_2192_, 2, v___f_2181_);
lean_inc_ref(v___x_2192_);
v___x_2193_ = l_Lean_registerBuiltinAttribute(v___x_2192_);
if (lean_obj_tag(v___x_2193_) == 0)
{
lean_object* v___x_2195_; uint8_t v_isShared_2196_; uint8_t v_isSharedCheck_2201_; 
v_isSharedCheck_2201_ = !lean_is_exclusive(v___x_2193_);
if (v_isSharedCheck_2201_ == 0)
{
lean_object* v_unused_2202_; 
v_unused_2202_ = lean_ctor_get(v___x_2193_, 0);
lean_dec(v_unused_2202_);
v___x_2195_ = v___x_2193_;
v_isShared_2196_ = v_isSharedCheck_2201_;
goto v_resetjp_2194_;
}
else
{
lean_dec(v___x_2193_);
v___x_2195_ = lean_box(0);
v_isShared_2196_ = v_isSharedCheck_2201_;
goto v_resetjp_2194_;
}
v_resetjp_2194_:
{
lean_object* v___x_2197_; lean_object* v___x_2199_; 
v___x_2197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2197_, 0, v___x_2192_);
lean_ctor_set(v___x_2197_, 1, v_a_2189_);
if (v_isShared_2196_ == 0)
{
lean_ctor_set(v___x_2195_, 0, v___x_2197_);
v___x_2199_ = v___x_2195_;
goto v_reusejp_2198_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v___x_2197_);
v___x_2199_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2198_;
}
v_reusejp_2198_:
{
return v___x_2199_;
}
}
}
else
{
lean_object* v_a_2203_; lean_object* v___x_2205_; uint8_t v_isShared_2206_; uint8_t v_isSharedCheck_2210_; 
lean_dec_ref_known(v___x_2192_, 3);
lean_dec(v_a_2189_);
v_a_2203_ = lean_ctor_get(v___x_2193_, 0);
v_isSharedCheck_2210_ = !lean_is_exclusive(v___x_2193_);
if (v_isSharedCheck_2210_ == 0)
{
v___x_2205_ = v___x_2193_;
v_isShared_2206_ = v_isSharedCheck_2210_;
goto v_resetjp_2204_;
}
else
{
lean_inc(v_a_2203_);
lean_dec(v___x_2193_);
v___x_2205_ = lean_box(0);
v_isShared_2206_ = v_isSharedCheck_2210_;
goto v_resetjp_2204_;
}
v_resetjp_2204_:
{
lean_object* v___x_2208_; 
if (v_isShared_2206_ == 0)
{
v___x_2208_ = v___x_2205_;
goto v_reusejp_2207_;
}
else
{
lean_object* v_reuseFailAlloc_2209_; 
v_reuseFailAlloc_2209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2209_, 0, v_a_2203_);
v___x_2208_ = v_reuseFailAlloc_2209_;
goto v_reusejp_2207_;
}
v_reusejp_2207_:
{
return v___x_2208_;
}
}
}
}
else
{
lean_object* v_a_2211_; lean_object* v___x_2213_; uint8_t v_isShared_2214_; uint8_t v_isSharedCheck_2218_; 
lean_dec_ref(v___f_2181_);
lean_dec(v_ref_2172_);
lean_dec_ref(v_validate_2171_);
lean_dec_ref(v_descr_2170_);
lean_dec(v_name_2169_);
v_a_2211_ = lean_ctor_get(v___x_2188_, 0);
v_isSharedCheck_2218_ = !lean_is_exclusive(v___x_2188_);
if (v_isSharedCheck_2218_ == 0)
{
v___x_2213_ = v___x_2188_;
v_isShared_2214_ = v_isSharedCheck_2218_;
goto v_resetjp_2212_;
}
else
{
lean_inc(v_a_2211_);
lean_dec(v___x_2188_);
v___x_2213_ = lean_box(0);
v_isShared_2214_ = v_isSharedCheck_2218_;
goto v_resetjp_2212_;
}
v_resetjp_2212_:
{
lean_object* v___x_2216_; 
if (v_isShared_2214_ == 0)
{
v___x_2216_ = v___x_2213_;
goto v_reusejp_2215_;
}
else
{
lean_object* v_reuseFailAlloc_2217_; 
v_reuseFailAlloc_2217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2217_, 0, v_a_2211_);
v___x_2216_ = v_reuseFailAlloc_2217_;
goto v_reusejp_2215_;
}
v_reusejp_2215_:
{
return v___x_2216_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerTagAttribute___boxed(lean_object* v_name_2219_, lean_object* v_descr_2220_, lean_object* v_validate_2221_, lean_object* v_ref_2222_, lean_object* v_applicationTime_2223_, lean_object* v_asyncMode_2224_, lean_object* v_logWrites_2225_, lean_object* v_a_2226_){
_start:
{
uint8_t v_applicationTime_boxed_2227_; uint8_t v_logWrites_boxed_2228_; lean_object* v_res_2229_; 
v_applicationTime_boxed_2227_ = lean_unbox(v_applicationTime_2223_);
v_logWrites_boxed_2228_ = lean_unbox(v_logWrites_2225_);
v_res_2229_ = l_Lean_registerTagAttribute(v_name_2219_, v_descr_2220_, v_validate_2221_, v_ref_2222_, v_applicationTime_boxed_2227_, v_asyncMode_2224_, v_logWrites_boxed_2228_);
return v_res_2229_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerTagAttribute_spec__1(lean_object* v_init_2230_, lean_object* v_t_2231_){
_start:
{
lean_object* v___x_2232_; 
v___x_2232_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerTagAttribute_spec__1_spec__1(v_init_2230_, v_t_2231_);
return v___x_2232_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3(lean_object* v_n_2233_, lean_object* v_as_2234_, lean_object* v_lo_2235_, lean_object* v_hi_2236_, lean_object* v_w_2237_, lean_object* v_hlo_2238_, lean_object* v_hhi_2239_){
_start:
{
lean_object* v___x_2240_; 
v___x_2240_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3___redArg(v_n_2233_, v_as_2234_, v_lo_2235_, v_hi_2236_);
return v___x_2240_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3___boxed(lean_object* v_n_2241_, lean_object* v_as_2242_, lean_object* v_lo_2243_, lean_object* v_hi_2244_, lean_object* v_w_2245_, lean_object* v_hlo_2246_, lean_object* v_hhi_2247_){
_start:
{
lean_object* v_res_2248_; 
v_res_2248_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3(v_n_2241_, v_as_2242_, v_lo_2243_, v_hi_2244_, v_w_2245_, v_hlo_2246_, v_hhi_2247_);
lean_dec(v_hi_2244_);
lean_dec(v_n_2241_);
return v_res_2248_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4(lean_object* v_00_u03b1_2249_, lean_object* v_attrName_2250_, lean_object* v_declName_2251_, lean_object* v_asyncPrefix_x3f_2252_, lean_object* v___y_2253_, lean_object* v___y_2254_){
_start:
{
lean_object* v___x_2256_; 
v___x_2256_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4___redArg(v_attrName_2250_, v_declName_2251_, v_asyncPrefix_x3f_2252_, v___y_2253_, v___y_2254_);
return v___x_2256_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4___boxed(lean_object* v_00_u03b1_2257_, lean_object* v_attrName_2258_, lean_object* v_declName_2259_, lean_object* v_asyncPrefix_x3f_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_, lean_object* v___y_2263_){
_start:
{
lean_object* v_res_2264_; 
v_res_2264_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_registerTagAttribute_spec__4(v_00_u03b1_2257_, v_attrName_2258_, v_declName_2259_, v_asyncPrefix_x3f_2260_, v___y_2261_, v___y_2262_);
lean_dec(v___y_2262_);
lean_dec_ref(v___y_2261_);
return v_res_2264_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5(lean_object* v_00_u03b1_2265_, lean_object* v_attrName_2266_, lean_object* v_declName_2267_, lean_object* v___y_2268_, lean_object* v___y_2269_){
_start:
{
lean_object* v___x_2271_; 
v___x_2271_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___redArg(v_attrName_2266_, v_declName_2267_, v___y_2268_, v___y_2269_);
return v___x_2271_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___boxed(lean_object* v_00_u03b1_2272_, lean_object* v_attrName_2273_, lean_object* v_declName_2274_, lean_object* v___y_2275_, lean_object* v___y_2276_, lean_object* v___y_2277_){
_start:
{
lean_object* v_res_2278_; 
v_res_2278_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5(v_00_u03b1_2272_, v_attrName_2273_, v_declName_2274_, v___y_2275_, v___y_2276_);
lean_dec(v___y_2276_);
lean_dec_ref(v___y_2275_);
return v_res_2278_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6(lean_object* v_00_u03b1_2279_, lean_object* v_name_2280_, uint8_t v_kind_2281_, lean_object* v___y_2282_, lean_object* v___y_2283_){
_start:
{
lean_object* v___x_2285_; 
v___x_2285_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___redArg(v_name_2280_, v_kind_2281_, v___y_2282_, v___y_2283_);
return v___x_2285_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___boxed(lean_object* v_00_u03b1_2286_, lean_object* v_name_2287_, lean_object* v_kind_2288_, lean_object* v___y_2289_, lean_object* v___y_2290_, lean_object* v___y_2291_){
_start:
{
uint8_t v_kind_boxed_2292_; lean_object* v_res_2293_; 
v_kind_boxed_2292_ = lean_unbox(v_kind_2288_);
v_res_2293_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6(v_00_u03b1_2286_, v_name_2287_, v_kind_boxed_2292_, v___y_2289_, v___y_2290_);
lean_dec(v___y_2290_);
lean_dec_ref(v___y_2289_);
return v_res_2293_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4(lean_object* v_n_2294_, lean_object* v_lo_2295_, lean_object* v_hi_2296_, lean_object* v_hhi_2297_, lean_object* v_pivot_2298_, lean_object* v_as_2299_, lean_object* v_i_2300_, lean_object* v_k_2301_, lean_object* v_ilo_2302_, lean_object* v_ik_2303_, lean_object* v_w_2304_){
_start:
{
lean_object* v___x_2305_; 
v___x_2305_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___redArg(v_hi_2296_, v_pivot_2298_, v_as_2299_, v_i_2300_, v_k_2301_);
return v___x_2305_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4___boxed(lean_object* v_n_2306_, lean_object* v_lo_2307_, lean_object* v_hi_2308_, lean_object* v_hhi_2309_, lean_object* v_pivot_2310_, lean_object* v_as_2311_, lean_object* v_i_2312_, lean_object* v_k_2313_, lean_object* v_ilo_2314_, lean_object* v_ik_2315_, lean_object* v_w_2316_){
_start:
{
lean_object* v_res_2317_; 
v_res_2317_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerTagAttribute_spec__3_spec__4(v_n_2306_, v_lo_2307_, v_hi_2308_, v_hhi_2309_, v_pivot_2310_, v_as_2311_, v_i_2312_, v_k_2313_, v_ilo_2314_, v_ik_2315_, v_w_2316_);
lean_dec(v_pivot_2310_);
lean_dec(v_hi_2308_);
lean_dec(v_lo_2307_);
lean_dec(v_n_2306_);
return v_res_2317_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__0(lean_object* v_addEntryFn_2318_, lean_object* v_decl_2319_, lean_object* v_s_2320_){
_start:
{
lean_object* v_importedEntries_2321_; lean_object* v_state_2322_; lean_object* v___x_2324_; uint8_t v_isShared_2325_; uint8_t v_isSharedCheck_2330_; 
v_importedEntries_2321_ = lean_ctor_get(v_s_2320_, 0);
v_state_2322_ = lean_ctor_get(v_s_2320_, 1);
v_isSharedCheck_2330_ = !lean_is_exclusive(v_s_2320_);
if (v_isSharedCheck_2330_ == 0)
{
v___x_2324_ = v_s_2320_;
v_isShared_2325_ = v_isSharedCheck_2330_;
goto v_resetjp_2323_;
}
else
{
lean_inc(v_state_2322_);
lean_inc(v_importedEntries_2321_);
lean_dec(v_s_2320_);
v___x_2324_ = lean_box(0);
v_isShared_2325_ = v_isSharedCheck_2330_;
goto v_resetjp_2323_;
}
v_resetjp_2323_:
{
lean_object* v_state_2326_; lean_object* v___x_2328_; 
v_state_2326_ = lean_apply_2(v_addEntryFn_2318_, v_state_2322_, v_decl_2319_);
if (v_isShared_2325_ == 0)
{
lean_ctor_set(v___x_2324_, 1, v_state_2326_);
v___x_2328_ = v___x_2324_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v_importedEntries_2321_);
lean_ctor_set(v_reuseFailAlloc_2329_, 1, v_state_2326_);
v___x_2328_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
return v___x_2328_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__1(lean_object* v_attr_2331_, lean_object* v_decl_2332_, lean_object* v_env_2333_){
_start:
{
lean_object* v_ext_2334_; lean_object* v_toEnvExtension_2335_; lean_object* v_addEntryFn_2336_; lean_object* v_asyncMode_2337_; uint8_t v_logWrites_2338_; lean_object* v___f_2339_; uint8_t v___x_2340_; 
v_ext_2334_ = lean_ctor_get(v_attr_2331_, 1);
lean_inc_ref(v_ext_2334_);
lean_dec_ref(v_attr_2331_);
v_toEnvExtension_2335_ = lean_ctor_get(v_ext_2334_, 0);
lean_inc_ref(v_toEnvExtension_2335_);
v_addEntryFn_2336_ = lean_ctor_get(v_ext_2334_, 3);
lean_inc(v_addEntryFn_2336_);
lean_dec_ref(v_ext_2334_);
v_asyncMode_2337_ = lean_ctor_get(v_toEnvExtension_2335_, 2);
lean_inc(v_asyncMode_2337_);
v_logWrites_2338_ = lean_ctor_get_uint8(v_toEnvExtension_2335_, sizeof(void*)*6);
lean_inc(v_decl_2332_);
v___f_2339_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2339_, 0, v_addEntryFn_2336_);
lean_closure_set(v___f_2339_, 1, v_decl_2332_);
v___x_2340_ = 1;
if (v_logWrites_2338_ == 0)
{
lean_object* v___x_2341_; 
v___x_2341_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2335_, v_env_2333_, v___f_2339_, v_asyncMode_2337_, v_decl_2332_, v___x_2340_);
lean_dec(v_asyncMode_2337_);
return v___x_2341_;
}
else
{
lean_object* v___x_2342_; lean_object* v___x_2343_; 
lean_inc_ref(v_toEnvExtension_2335_);
v___x_2342_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_2335_, v_env_2333_);
lean_dec_ref(v_env_2333_);
v___x_2343_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2335_, v___x_2342_, v___f_2339_, v_asyncMode_2337_, v_decl_2332_, v___x_2340_);
lean_dec(v_asyncMode_2337_);
return v___x_2343_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__2(lean_object* v_modifyEnv_2344_, lean_object* v___f_2345_, lean_object* v_____r_2346_){
_start:
{
lean_object* v___x_2347_; 
v___x_2347_ = lean_apply_1(v_modifyEnv_2344_, v___f_2345_);
return v___x_2347_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__3(lean_object* v_attr_2348_, lean_object* v_env_2349_, lean_object* v_decl_2350_, lean_object* v_inst_2351_, lean_object* v_inst_2352_, lean_object* v_toBind_2353_, lean_object* v___f_2354_, lean_object* v_modifyEnv_2355_, lean_object* v___f_2356_, lean_object* v_____r_2357_){
_start:
{
lean_object* v_ext_2358_; lean_object* v_toEnvExtension_2359_; lean_object* v_attr_2360_; lean_object* v_asyncMode_2361_; uint8_t v___x_2362_; 
v_ext_2358_ = lean_ctor_get(v_attr_2348_, 1);
v_toEnvExtension_2359_ = lean_ctor_get(v_ext_2358_, 0);
lean_inc_ref(v_toEnvExtension_2359_);
v_attr_2360_ = lean_ctor_get(v_attr_2348_, 0);
lean_inc_ref(v_attr_2360_);
lean_dec_ref(v_attr_2348_);
v_asyncMode_2361_ = lean_ctor_get(v_toEnvExtension_2359_, 2);
lean_inc(v_asyncMode_2361_);
lean_dec_ref(v_toEnvExtension_2359_);
lean_inc(v_decl_2350_);
lean_inc_ref(v_env_2349_);
v___x_2362_ = l_Lean_EnvExtension_asyncMayModify___redArg(v_env_2349_, v_decl_2350_, v_asyncMode_2361_);
lean_dec(v_asyncMode_2361_);
if (v___x_2362_ == 0)
{
lean_object* v_toAttributeImplCore_2363_; lean_object* v_name_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; 
lean_dec_ref(v___f_2356_);
lean_dec(v_modifyEnv_2355_);
v_toAttributeImplCore_2363_ = lean_ctor_get(v_attr_2360_, 0);
lean_inc_ref(v_toAttributeImplCore_2363_);
lean_dec_ref(v_attr_2360_);
v_name_2364_ = lean_ctor_get(v_toAttributeImplCore_2363_, 1);
lean_inc(v_name_2364_);
lean_dec_ref(v_toAttributeImplCore_2363_);
v___x_2365_ = l_Lean_Environment_asyncPrefix_x3f(v_env_2349_);
v___x_2366_ = l_Lean_throwAttrNotInAsyncCtx___redArg(v_inst_2351_, v_inst_2352_, v_name_2364_, v_decl_2350_, v___x_2365_);
v___x_2367_ = lean_apply_4(v_toBind_2353_, lean_box(0), lean_box(0), v___x_2366_, v___f_2354_);
return v___x_2367_;
}
else
{
lean_object* v___x_2368_; 
lean_dec_ref(v_attr_2360_);
lean_dec(v___f_2354_);
lean_dec(v_toBind_2353_);
lean_dec_ref(v_inst_2352_);
lean_dec_ref(v_inst_2351_);
lean_dec(v_decl_2350_);
lean_dec_ref(v_env_2349_);
v___x_2368_ = lean_apply_1(v_modifyEnv_2355_, v___f_2356_);
return v___x_2368_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__4(lean_object* v___f_2369_, lean_object* v_____r_2370_){
_start:
{
lean_object* v___x_2371_; 
v___x_2371_ = lean_apply_1(v___f_2369_, v_____r_2370_);
return v___x_2371_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg___lam__5(lean_object* v_attr_2372_, lean_object* v_decl_2373_, lean_object* v_inst_2374_, lean_object* v_inst_2375_, lean_object* v_toBind_2376_, lean_object* v___f_2377_, lean_object* v_modifyEnv_2378_, lean_object* v___f_2379_, lean_object* v_env_2380_){
_start:
{
lean_object* v___x_2381_; 
v___x_2381_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_2380_, v_decl_2373_);
if (lean_obj_tag(v___x_2381_) == 0)
{
lean_object* v___x_2382_; lean_object* v___x_2383_; 
v___x_2382_ = lean_box(0);
v___x_2383_ = l_Lean_TagAttribute_setTag___redArg___lam__3(v_attr_2372_, v_env_2380_, v_decl_2373_, v_inst_2374_, v_inst_2375_, v_toBind_2376_, v___f_2377_, v_modifyEnv_2378_, v___f_2379_, v___x_2382_);
return v___x_2383_;
}
else
{
lean_object* v_attr_2384_; lean_object* v_toAttributeImplCore_2385_; lean_object* v_name_2386_; lean_object* v___f_2387_; lean_object* v___f_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; 
lean_dec_ref_known(v___x_2381_, 1);
v_attr_2384_ = lean_ctor_get(v_attr_2372_, 0);
v_toAttributeImplCore_2385_ = lean_ctor_get(v_attr_2384_, 0);
v_name_2386_ = lean_ctor_get(v_toAttributeImplCore_2385_, 1);
lean_inc(v_name_2386_);
lean_inc(v_toBind_2376_);
lean_inc_ref(v_inst_2375_);
lean_inc_ref(v_inst_2374_);
lean_inc(v_decl_2373_);
v___f_2387_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__3), 10, 9);
lean_closure_set(v___f_2387_, 0, v_attr_2372_);
lean_closure_set(v___f_2387_, 1, v_env_2380_);
lean_closure_set(v___f_2387_, 2, v_decl_2373_);
lean_closure_set(v___f_2387_, 3, v_inst_2374_);
lean_closure_set(v___f_2387_, 4, v_inst_2375_);
lean_closure_set(v___f_2387_, 5, v_toBind_2376_);
lean_closure_set(v___f_2387_, 6, v___f_2377_);
lean_closure_set(v___f_2387_, 7, v_modifyEnv_2378_);
lean_closure_set(v___f_2387_, 8, v___f_2379_);
v___f_2388_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__4), 2, 1);
lean_closure_set(v___f_2388_, 0, v___f_2387_);
v___x_2389_ = l_Lean_throwAttrDeclInImportedModule___redArg(v_inst_2374_, v_inst_2375_, v_name_2386_, v_decl_2373_);
v___x_2390_ = lean_apply_4(v_toBind_2376_, lean_box(0), lean_box(0), v___x_2389_, v___f_2388_);
return v___x_2390_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___redArg(lean_object* v_inst_2391_, lean_object* v_inst_2392_, lean_object* v_inst_2393_, lean_object* v_attr_2394_, lean_object* v_decl_2395_){
_start:
{
lean_object* v_toBind_2396_; lean_object* v_getEnv_2397_; lean_object* v_modifyEnv_2398_; lean_object* v___f_2399_; lean_object* v___f_2400_; lean_object* v___f_2401_; lean_object* v___x_2402_; 
v_toBind_2396_ = lean_ctor_get(v_inst_2391_, 1);
lean_inc_n(v_toBind_2396_, 2);
v_getEnv_2397_ = lean_ctor_get(v_inst_2393_, 0);
lean_inc(v_getEnv_2397_);
v_modifyEnv_2398_ = lean_ctor_get(v_inst_2393_, 1);
lean_inc_n(v_modifyEnv_2398_, 2);
lean_dec_ref(v_inst_2393_);
lean_inc(v_decl_2395_);
lean_inc_ref(v_attr_2394_);
v___f_2399_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2399_, 0, v_attr_2394_);
lean_closure_set(v___f_2399_, 1, v_decl_2395_);
lean_inc_ref(v___f_2399_);
v___f_2400_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__2), 3, 2);
lean_closure_set(v___f_2400_, 0, v_modifyEnv_2398_);
lean_closure_set(v___f_2400_, 1, v___f_2399_);
v___f_2401_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___redArg___lam__5), 9, 8);
lean_closure_set(v___f_2401_, 0, v_attr_2394_);
lean_closure_set(v___f_2401_, 1, v_decl_2395_);
lean_closure_set(v___f_2401_, 2, v_inst_2391_);
lean_closure_set(v___f_2401_, 3, v_inst_2392_);
lean_closure_set(v___f_2401_, 4, v_toBind_2396_);
lean_closure_set(v___f_2401_, 5, v___f_2400_);
lean_closure_set(v___f_2401_, 6, v_modifyEnv_2398_);
lean_closure_set(v___f_2401_, 7, v___f_2399_);
v___x_2402_ = lean_apply_4(v_toBind_2396_, lean_box(0), lean_box(0), v_getEnv_2397_, v___f_2401_);
return v___x_2402_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag(lean_object* v_m_2403_, lean_object* v_inst_2404_, lean_object* v_inst_2405_, lean_object* v_inst_2406_, lean_object* v_attr_2407_, lean_object* v_decl_2408_){
_start:
{
lean_object* v___x_2409_; 
v___x_2409_ = l_Lean_TagAttribute_setTag___redArg(v_inst_2404_, v_inst_2405_, v_inst_2406_, v_attr_2407_, v_decl_2408_);
return v___x_2409_;
}
}
LEAN_EXPORT uint8_t l_Lean_TagAttribute_hasTag(lean_object* v_attr_2410_, lean_object* v_env_2411_, lean_object* v_decl_2412_){
_start:
{
lean_object* v___x_2413_; lean_object* v___x_2414_; 
v___x_2413_ = lean_box(1);
v___x_2414_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_2411_, v_decl_2412_);
if (lean_obj_tag(v___x_2414_) == 0)
{
lean_object* v_ext_2415_; lean_object* v_toEnvExtension_2416_; lean_object* v_asyncMode_2417_; uint8_t v___x_2418_; lean_object* v___x_2419_; uint8_t v___x_2420_; 
v_ext_2415_ = lean_ctor_get(v_attr_2410_, 1);
v_toEnvExtension_2416_ = lean_ctor_get(v_ext_2415_, 0);
v_asyncMode_2417_ = lean_ctor_get(v_toEnvExtension_2416_, 2);
v___x_2418_ = 0;
lean_inc(v_decl_2412_);
v___x_2419_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_2413_, v_ext_2415_, v_env_2411_, v_asyncMode_2417_, v_decl_2412_, v___x_2418_);
v___x_2420_ = l_Lean_NameSet_contains(v___x_2419_, v_decl_2412_);
lean_dec(v_decl_2412_);
lean_dec(v___x_2419_);
return v___x_2420_;
}
else
{
lean_object* v_val_2421_; lean_object* v_ext_2422_; uint8_t v___x_2423_; lean_object* v___x_2424_; uint8_t v___x_2425_; 
v_val_2421_ = lean_ctor_get(v___x_2414_, 0);
lean_inc(v_val_2421_);
lean_dec_ref_known(v___x_2414_, 1);
v_ext_2422_ = lean_ctor_get(v_attr_2410_, 1);
v___x_2423_ = 0;
v___x_2424_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_2413_, v_ext_2422_, v_env_2411_, v_val_2421_, v___x_2423_);
lean_dec(v_val_2421_);
lean_dec_ref(v_env_2411_);
v___x_2425_ = l_Lean_containsSortedName(v___x_2424_, v_decl_2412_);
lean_dec(v_decl_2412_);
lean_dec_ref(v___x_2424_);
return v___x_2425_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_hasTag___boxed(lean_object* v_attr_2426_, lean_object* v_env_2427_, lean_object* v_decl_2428_){
_start:
{
uint8_t v_res_2429_; lean_object* v_r_2430_; 
v_res_2429_ = l_Lean_TagAttribute_hasTag(v_attr_2426_, v_env_2427_, v_decl_2428_);
lean_dec_ref(v_attr_2426_);
v_r_2430_ = lean_box(v_res_2429_);
return v_r_2430_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0(lean_object* v_x_2431_, lean_object* v___y_2432_){
_start:
{
lean_object* v___x_2434_; lean_object* v___x_2435_; 
v___x_2434_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1));
v___x_2435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2435_, 0, v___x_2434_);
return v___x_2435_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0___boxed(lean_object* v_x_2436_, lean_object* v___y_2437_, lean_object* v___y_2438_){
_start:
{
lean_object* v_res_2439_; 
v_res_2439_ = l_Lean_instInhabitedParametricAttribute_default___redArg___lam__0(v_x_2436_, v___y_2437_);
lean_dec_ref(v___y_2437_);
lean_dec_ref(v_x_2436_);
return v_res_2439_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1(lean_object* v_s_2440_, lean_object* v_x_2441_){
_start:
{
lean_inc_ref(v_s_2440_);
return v_s_2440_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1___boxed(lean_object* v_s_2442_, lean_object* v_x_2443_){
_start:
{
lean_object* v_res_2444_; 
v_res_2444_ = l_Lean_instInhabitedParametricAttribute_default___redArg___lam__1(v_s_2442_, v_x_2443_);
lean_dec_ref(v_x_2443_);
lean_dec_ref(v_s_2442_);
return v_res_2444_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2(lean_object* v_x_2449_, lean_object* v_x_2450_){
_start:
{
lean_object* v___x_2451_; 
v___x_2451_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__1));
return v___x_2451_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___boxed(lean_object* v_x_2452_, lean_object* v_x_2453_){
_start:
{
lean_object* v_res_2454_; 
v_res_2454_ = l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2(v_x_2452_, v_x_2453_);
lean_dec_ref(v_x_2453_);
lean_dec_ref(v_x_2452_);
return v_res_2454_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3(lean_object* v_x_2455_){
_start:
{
lean_object* v___x_2456_; 
v___x_2456_ = lean_box(0);
return v___x_2456_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3___boxed(lean_object* v_x_2457_){
_start:
{
lean_object* v_res_2458_; 
v_res_2458_ = l_Lean_instInhabitedParametricAttribute_default___redArg___lam__3(v_x_2457_);
lean_dec_ref(v_x_2457_);
return v_res_2458_;
}
}
static lean_object* _init_l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4(void){
_start:
{
lean_object* v___f_2463_; lean_object* v___f_2464_; lean_object* v___f_2465_; lean_object* v___f_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; 
v___f_2463_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___closed__3));
v___f_2464_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___closed__2));
v___f_2465_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___closed__1));
v___f_2466_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___closed__0));
v___x_2467_ = lean_box(0);
v___x_2468_ = lean_obj_once(&l_Lean_instInhabitedTagAttribute_default___closed__4, &l_Lean_instInhabitedTagAttribute_default___closed__4_once, _init_l_Lean_instInhabitedTagAttribute_default___closed__4);
v___x_2469_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2469_, 0, v___x_2468_);
lean_ctor_set(v___x_2469_, 1, v___x_2467_);
lean_ctor_set(v___x_2469_, 2, v___f_2466_);
lean_ctor_set(v___x_2469_, 3, v___f_2465_);
lean_ctor_set(v___x_2469_, 4, v___f_2464_);
lean_ctor_set(v___x_2469_, 5, v___f_2463_);
return v___x_2469_;
}
}
static lean_object* _init_l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5(void){
_start:
{
uint8_t v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; 
v___x_2470_ = 0;
v___x_2471_ = lean_obj_once(&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4, &l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4_once, _init_l_Lean_instInhabitedParametricAttribute_default___redArg___closed__4);
v___x_2472_ = ((lean_object*)(l_Lean_instInhabitedAttributeImpl_default));
v___x_2473_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2473_, 0, v___x_2472_);
lean_ctor_set(v___x_2473_, 1, v___x_2471_);
lean_ctor_set_uint8(v___x_2473_, sizeof(void*)*2, v___x_2470_);
return v___x_2473_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_instInhabitedParametricAttribute_default___redArg___unboxed(){
_start:
{
lean_object* v___x_2475_; lean_object* v___f_2476_; lean_object* v___f_2477_; uint8_t v___f_2478_; lean_struct_o_o_u8 v___s_2479_; 
v___x_2475_ = lean_obj_once(&l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5, &l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5_once, _init_l_Lean_instInhabitedParametricAttribute_default___redArg___closed__5);
v___f_2476_ = lean_ctor_get(v___x_2475_, 0);
v___f_2477_ = lean_ctor_get(v___x_2475_, 1);
v___f_2478_ = lean_ctor_get_uint8(v___x_2475_, sizeof(void*)*2);
lean_inc_ref(v___f_2477_);
lean_inc_ref(v___f_2476_);
v___s_2479_.f0 = v___f_2476_;
v___s_2479_.f1 = v___f_2477_;
v___s_2479_.f2 = v___f_2478_;
return v___s_2479_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg(){
_start:
{
lean_struct_o_o_u8 v___r_2481_; lean_object* v___f_2482_; lean_object* v___f_2483_; uint8_t v___f_2484_; lean_object* v___y_2485_; 
v___r_2481_ = l_Lean_instInhabitedParametricAttribute_default___redArg___unboxed();
v___f_2482_ = v___r_2481_.f0;
v___f_2483_ = v___r_2481_.f1;
v___f_2484_ = v___r_2481_.f2;
v___y_2485_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_2485_, 0, v___f_2482_);
lean_ctor_set(v___y_2485_, 1, v___f_2483_);
lean_ctor_set_uint8(v___y_2485_, sizeof(void*)*2, v___f_2484_);
return v___y_2485_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___unboxed___boxed(lean_object* v___dummy_2486_){
_start:
{
lean_struct_o_o_u8 v_res_2487_; lean_object* v_r_2488_; 
v_res_2487_ = l_Lean_instInhabitedParametricAttribute_default___redArg___unboxed();
v_r_2488_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_2488_, 0, v_res_2487_.f0);
lean_ctor_set(v_r_2488_, 1, v_res_2487_.f1);
lean_ctor_set(v_r_2488_, 2, lean_box(v_res_2487_.f2));
return v_r_2488_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default___redArg___boxed(lean_object* v___dummy_2489_){
_start:
{
lean_object* v_res_2490_; 
v_res_2490_ = l_Lean_instInhabitedParametricAttribute_default___redArg();
return v_res_2490_;
}
}
static lean_object* _init_l_Lean_instInhabitedParametricAttribute_default___closed__0(void){
_start:
{
lean_object* v___x_2491_; 
v___x_2491_ = l_Lean_instInhabitedParametricAttribute_default___redArg();
return v___x_2491_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute_default(lean_object* v_00_u03b1_2492_){
_start:
{
lean_object* v___x_2493_; 
v___x_2493_ = lean_obj_once(&l_Lean_instInhabitedParametricAttribute_default___closed__0, &l_Lean_instInhabitedParametricAttribute_default___closed__0_once, _init_l_Lean_instInhabitedParametricAttribute_default___closed__0);
return v___x_2493_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Lean_instInhabitedParametricAttribute___redArg___unboxed(){
_start:
{
lean_object* v___x_2495_; lean_object* v___f_2496_; lean_object* v___f_2497_; uint8_t v___f_2498_; lean_struct_o_o_u8 v___s_2499_; 
v___x_2495_ = lean_obj_once(&l_Lean_instInhabitedParametricAttribute_default___closed__0, &l_Lean_instInhabitedParametricAttribute_default___closed__0_once, _init_l_Lean_instInhabitedParametricAttribute_default___closed__0);
v___f_2496_ = lean_ctor_get(v___x_2495_, 0);
v___f_2497_ = lean_ctor_get(v___x_2495_, 1);
v___f_2498_ = lean_ctor_get_uint8(v___x_2495_, sizeof(void*)*2);
lean_inc_ref(v___f_2497_);
lean_inc_ref(v___f_2496_);
v___s_2499_.f0 = v___f_2496_;
v___s_2499_.f1 = v___f_2497_;
v___s_2499_.f2 = v___f_2498_;
return v___s_2499_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute___redArg(){
_start:
{
lean_struct_o_o_u8 v___r_2501_; lean_object* v___f_2502_; lean_object* v___f_2503_; uint8_t v___f_2504_; lean_object* v___y_2505_; 
v___r_2501_ = l_Lean_instInhabitedParametricAttribute___redArg___unboxed();
v___f_2502_ = v___r_2501_.f0;
v___f_2503_ = v___r_2501_.f1;
v___f_2504_ = v___r_2501_.f2;
v___y_2505_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_2505_, 0, v___f_2502_);
lean_ctor_set(v___y_2505_, 1, v___f_2503_);
lean_ctor_set_uint8(v___y_2505_, sizeof(void*)*2, v___f_2504_);
return v___y_2505_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute___redArg___unboxed___boxed(lean_object* v___dummy_2506_){
_start:
{
lean_struct_o_o_u8 v_res_2507_; lean_object* v_r_2508_; 
v_res_2507_ = l_Lean_instInhabitedParametricAttribute___redArg___unboxed();
v_r_2508_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_2508_, 0, v_res_2507_.f0);
lean_ctor_set(v_r_2508_, 1, v_res_2507_.f1);
lean_ctor_set(v_r_2508_, 2, lean_box(v_res_2507_.f2));
return v_r_2508_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute___redArg___boxed(lean_object* v___dummy_2509_){
_start:
{
lean_object* v_res_2510_; 
v_res_2510_ = l_Lean_instInhabitedParametricAttribute___redArg();
return v_res_2510_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedParametricAttribute(lean_object* v_a_2511_){
_start:
{
lean_object* v___x_2512_; 
v___x_2512_ = lean_obj_once(&l_Lean_instInhabitedParametricAttribute_default___closed__0, &l_Lean_instInhabitedParametricAttribute_default___closed__0_once, _init_l_Lean_instInhabitedParametricAttribute_default___closed__0);
return v___x_2512_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__0(lean_object* v_x_2513_, lean_object* v_p_2514_){
_start:
{
lean_object* v_fst_2515_; lean_object* v_snd_2516_; lean_object* v___x_2518_; uint8_t v_isShared_2519_; uint8_t v_isSharedCheck_2533_; 
v_fst_2515_ = lean_ctor_get(v_x_2513_, 0);
v_snd_2516_ = lean_ctor_get(v_x_2513_, 1);
v_isSharedCheck_2533_ = !lean_is_exclusive(v_x_2513_);
if (v_isSharedCheck_2533_ == 0)
{
v___x_2518_ = v_x_2513_;
v_isShared_2519_ = v_isSharedCheck_2533_;
goto v_resetjp_2517_;
}
else
{
lean_inc(v_snd_2516_);
lean_inc(v_fst_2515_);
lean_dec(v_x_2513_);
v___x_2518_ = lean_box(0);
v_isShared_2519_ = v_isSharedCheck_2533_;
goto v_resetjp_2517_;
}
v_resetjp_2517_:
{
lean_object* v_fst_2520_; lean_object* v_snd_2521_; lean_object* v___x_2523_; uint8_t v_isShared_2524_; uint8_t v_isSharedCheck_2532_; 
v_fst_2520_ = lean_ctor_get(v_p_2514_, 0);
v_snd_2521_ = lean_ctor_get(v_p_2514_, 1);
v_isSharedCheck_2532_ = !lean_is_exclusive(v_p_2514_);
if (v_isSharedCheck_2532_ == 0)
{
v___x_2523_ = v_p_2514_;
v_isShared_2524_ = v_isSharedCheck_2532_;
goto v_resetjp_2522_;
}
else
{
lean_inc(v_snd_2521_);
lean_inc(v_fst_2520_);
lean_dec(v_p_2514_);
v___x_2523_ = lean_box(0);
v_isShared_2524_ = v_isSharedCheck_2532_;
goto v_resetjp_2522_;
}
v_resetjp_2522_:
{
lean_object* v___x_2526_; 
lean_inc(v_fst_2520_);
if (v_isShared_2519_ == 0)
{
lean_ctor_set_tag(v___x_2518_, 1);
lean_ctor_set(v___x_2518_, 1, v_fst_2515_);
lean_ctor_set(v___x_2518_, 0, v_fst_2520_);
v___x_2526_ = v___x_2518_;
goto v_reusejp_2525_;
}
else
{
lean_object* v_reuseFailAlloc_2531_; 
v_reuseFailAlloc_2531_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2531_, 0, v_fst_2520_);
lean_ctor_set(v_reuseFailAlloc_2531_, 1, v_fst_2515_);
v___x_2526_ = v_reuseFailAlloc_2531_;
goto v_reusejp_2525_;
}
v_reusejp_2525_:
{
lean_object* v___x_2527_; lean_object* v___x_2529_; 
v___x_2527_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_2520_, v_snd_2521_, v_snd_2516_);
if (v_isShared_2524_ == 0)
{
lean_ctor_set(v___x_2523_, 1, v___x_2527_);
lean_ctor_set(v___x_2523_, 0, v___x_2526_);
v___x_2529_ = v___x_2523_;
goto v_reusejp_2528_;
}
else
{
lean_object* v_reuseFailAlloc_2530_; 
v_reuseFailAlloc_2530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2530_, 0, v___x_2526_);
lean_ctor_set(v_reuseFailAlloc_2530_, 1, v___x_2527_);
v___x_2529_ = v_reuseFailAlloc_2530_;
goto v_reusejp_2528_;
}
v_reusejp_2528_:
{
return v___x_2529_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg(lean_object* v_init_2534_, lean_object* v_x_2535_){
_start:
{
if (lean_obj_tag(v_x_2535_) == 0)
{
lean_object* v_k_2536_; lean_object* v_v_2537_; lean_object* v_l_2538_; lean_object* v_r_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; 
v_k_2536_ = lean_ctor_get(v_x_2535_, 1);
v_v_2537_ = lean_ctor_get(v_x_2535_, 2);
v_l_2538_ = lean_ctor_get(v_x_2535_, 3);
v_r_2539_ = lean_ctor_get(v_x_2535_, 4);
v___x_2540_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg(v_init_2534_, v_l_2538_);
lean_inc(v_v_2537_);
lean_inc(v_k_2536_);
v___x_2541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2541_, 0, v_k_2536_);
lean_ctor_set(v___x_2541_, 1, v_v_2537_);
v___x_2542_ = lean_array_push(v___x_2540_, v___x_2541_);
v_init_2534_ = v___x_2542_;
v_x_2535_ = v_r_2539_;
goto _start;
}
else
{
return v_init_2534_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg___boxed(lean_object* v_init_2544_, lean_object* v_x_2545_){
_start:
{
lean_object* v_res_2546_; 
v_res_2546_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg(v_init_2544_, v_x_2545_);
lean_dec(v_x_2545_);
return v_res_2546_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5___redArg(lean_object* v_snd_2547_, lean_object* v_as_2548_, size_t v_i_2549_, size_t v_stop_2550_, lean_object* v_b_2551_){
_start:
{
uint8_t v___x_2552_; 
v___x_2552_ = lean_usize_dec_eq(v_i_2549_, v_stop_2550_);
if (v___x_2552_ == 0)
{
lean_object* v___y_2554_; lean_object* v___x_2558_; lean_object* v___x_2559_; 
v___x_2558_ = lean_array_uget_borrowed(v_as_2548_, v_i_2549_);
v___x_2559_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_snd_2547_, v___x_2558_);
if (lean_obj_tag(v___x_2559_) == 0)
{
v___y_2554_ = v_b_2551_;
goto v___jp_2553_;
}
else
{
lean_object* v_val_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; 
v_val_2560_ = lean_ctor_get(v___x_2559_, 0);
lean_inc(v_val_2560_);
lean_dec_ref_known(v___x_2559_, 1);
lean_inc(v___x_2558_);
v___x_2561_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2561_, 0, v___x_2558_);
lean_ctor_set(v___x_2561_, 1, v_val_2560_);
v___x_2562_ = lean_array_push(v_b_2551_, v___x_2561_);
v___y_2554_ = v___x_2562_;
goto v___jp_2553_;
}
v___jp_2553_:
{
size_t v___x_2555_; size_t v___x_2556_; 
v___x_2555_ = ((size_t)1ULL);
v___x_2556_ = lean_usize_add(v_i_2549_, v___x_2555_);
v_i_2549_ = v___x_2556_;
v_b_2551_ = v___y_2554_;
goto _start;
}
}
else
{
return v_b_2551_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5___redArg___boxed(lean_object* v_snd_2563_, lean_object* v_as_2564_, lean_object* v_i_2565_, lean_object* v_stop_2566_, lean_object* v_b_2567_){
_start:
{
size_t v_i_boxed_2568_; size_t v_stop_boxed_2569_; lean_object* v_res_2570_; 
v_i_boxed_2568_ = lean_unbox_usize(v_i_2565_);
lean_dec(v_i_2565_);
v_stop_boxed_2569_ = lean_unbox_usize(v_stop_2566_);
lean_dec(v_stop_2566_);
v_res_2570_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5___redArg(v_snd_2563_, v_as_2564_, v_i_boxed_2568_, v_stop_boxed_2569_, v_b_2567_);
lean_dec_ref(v_as_2564_);
lean_dec(v_snd_2563_);
return v_res_2570_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3___redArg(lean_object* v_snd_2571_, lean_object* v_as_2572_, lean_object* v_start_2573_, lean_object* v_stop_2574_){
_start:
{
lean_object* v___x_2575_; uint8_t v___x_2576_; 
v___x_2575_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
v___x_2576_ = lean_nat_dec_lt(v_start_2573_, v_stop_2574_);
if (v___x_2576_ == 0)
{
return v___x_2575_;
}
else
{
lean_object* v___x_2577_; uint8_t v___x_2578_; 
v___x_2577_ = lean_array_get_size(v_as_2572_);
v___x_2578_ = lean_nat_dec_le(v_stop_2574_, v___x_2577_);
if (v___x_2578_ == 0)
{
uint8_t v___x_2579_; 
v___x_2579_ = lean_nat_dec_lt(v_start_2573_, v___x_2577_);
if (v___x_2579_ == 0)
{
return v___x_2575_;
}
else
{
size_t v___x_2580_; size_t v___x_2581_; lean_object* v___x_2582_; 
v___x_2580_ = lean_usize_of_nat(v_start_2573_);
v___x_2581_ = lean_usize_of_nat(v___x_2577_);
v___x_2582_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5___redArg(v_snd_2571_, v_as_2572_, v___x_2580_, v___x_2581_, v___x_2575_);
return v___x_2582_;
}
}
else
{
size_t v___x_2583_; size_t v___x_2584_; lean_object* v___x_2585_; 
v___x_2583_ = lean_usize_of_nat(v_start_2573_);
v___x_2584_ = lean_usize_of_nat(v_stop_2574_);
v___x_2585_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5___redArg(v_snd_2571_, v_as_2572_, v___x_2583_, v___x_2584_, v___x_2575_);
return v___x_2585_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3___redArg___boxed(lean_object* v_snd_2586_, lean_object* v_as_2587_, lean_object* v_start_2588_, lean_object* v_stop_2589_){
_start:
{
lean_object* v_res_2590_; 
v_res_2590_ = l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3___redArg(v_snd_2586_, v_as_2587_, v_start_2588_, v_stop_2589_);
lean_dec(v_stop_2589_);
lean_dec(v_start_2588_);
lean_dec_ref(v_as_2587_);
lean_dec(v_snd_2586_);
return v_res_2590_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg___usize(size_t v_n_2591_, size_t v_lo_2592_, size_t v_hi_2593_, lean_object* v_fst_2594_, lean_object* v_snd_2595_, lean_object* v_as_2596_, lean_object* v_i_2597_, size_t v_k_2598_){
_start:
{
lean_object* v_hi_2599_; lean_object* v_k_2600_; uint8_t v___x_2601_; 
v_hi_2599_ = lean_usize_to_nat(v_hi_2593_);
v_k_2600_ = lean_usize_to_nat(v_k_2598_);
v___x_2601_ = lean_usize_dec_lt(v_k_2598_, v_hi_2593_);
if (v___x_2601_ == 0)
{
lean_object* v___x_2602_; lean_object* v___x_2603_; 
lean_dec(v_k_2600_);
v___x_2602_ = lean_array_fswap(v_as_2596_, v_i_2597_, v_hi_2599_);
lean_dec(v_hi_2599_);
v___x_2603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2603_, 0, v_i_2597_);
lean_ctor_set(v___x_2603_, 1, v___x_2602_);
return v___x_2603_;
}
else
{
lean_object* v___x_2604_; lean_object* v_fst_2605_; uint8_t v___x_2606_; 
lean_dec(v_hi_2599_);
v___x_2604_ = lean_array_uget_borrowed(v_as_2596_, v_k_2598_);
v_fst_2605_ = lean_ctor_get(v___x_2604_, 0);
v___x_2606_ = l_Lean_Name_quickLt(v_fst_2605_, v_fst_2594_);
if (v___x_2606_ == 0)
{
size_t v___x_2607_; size_t v___x_2608_; 
lean_dec(v_k_2600_);
v___x_2607_ = ((size_t)1ULL);
v___x_2608_ = lean_usize_add(v_k_2598_, v___x_2607_);
v_k_2598_ = v___x_2608_;
goto _start;
}
else
{
lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; size_t v___x_2613_; size_t v___x_2614_; 
v___x_2610_ = lean_array_fswap(v_as_2596_, v_i_2597_, v_k_2600_);
lean_dec(v_k_2600_);
v___x_2611_ = lean_unsigned_to_nat(1u);
v___x_2612_ = lean_nat_add(v_i_2597_, v___x_2611_);
lean_dec(v_i_2597_);
v___x_2613_ = ((size_t)1ULL);
v___x_2614_ = lean_usize_add(v_k_2598_, v___x_2613_);
v_as_2596_ = v___x_2610_;
v_i_2597_ = v___x_2612_;
v_k_2598_ = v___x_2614_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg(lean_object* v_n_2616_, lean_object* v_lo_2617_, lean_object* v_hi_2618_, lean_object* v_fst_2619_, lean_object* v_snd_2620_, lean_object* v_as_2621_, lean_object* v_i_2622_, lean_object* v_k_2623_){
_start:
{
uint8_t v___x_2639_; 
v___x_2639_ = lean_is_scalar(v_n_2616_);
if (v___x_2639_ == 0)
{
goto v___jp_2624_;
}
else
{
uint8_t v___x_2640_; 
v___x_2640_ = lean_is_scalar(v_lo_2617_);
if (v___x_2640_ == 0)
{
goto v___jp_2624_;
}
else
{
uint8_t v___x_2641_; 
v___x_2641_ = lean_is_scalar(v_hi_2618_);
if (v___x_2641_ == 0)
{
goto v___jp_2624_;
}
else
{
uint8_t v___x_2642_; 
v___x_2642_ = lean_is_scalar(v_k_2623_);
if (v___x_2642_ == 0)
{
goto v___jp_2624_;
}
else
{
size_t v___x_2643_; size_t v___x_2644_; size_t v___x_2645_; size_t v___x_2646_; lean_object* v___x_2647_; 
v___x_2643_ = lean_usize_of_nat(v_n_2616_);
v___x_2644_ = lean_usize_of_nat(v_lo_2617_);
v___x_2645_ = lean_usize_of_nat(v_hi_2618_);
v___x_2646_ = lean_usize_of_nat(v_k_2623_);
lean_dec(v_k_2623_);
v___x_2647_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg___usize(v___x_2643_, v___x_2644_, v___x_2645_, v_fst_2619_, v_snd_2620_, v_as_2621_, v_i_2622_, v___x_2646_);
return v___x_2647_;
}
}
}
}
v___jp_2624_:
{
uint8_t v___x_2625_; 
v___x_2625_ = lean_nat_dec_lt(v_k_2623_, v_hi_2618_);
if (v___x_2625_ == 0)
{
lean_object* v___x_2626_; lean_object* v___x_2627_; 
lean_dec(v_k_2623_);
v___x_2626_ = lean_array_fswap(v_as_2621_, v_i_2622_, v_hi_2618_);
v___x_2627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2627_, 0, v_i_2622_);
lean_ctor_set(v___x_2627_, 1, v___x_2626_);
return v___x_2627_;
}
else
{
lean_object* v___x_2628_; lean_object* v_fst_2629_; uint8_t v___x_2630_; 
v___x_2628_ = lean_array_fget_borrowed(v_as_2621_, v_k_2623_);
v_fst_2629_ = lean_ctor_get(v___x_2628_, 0);
v___x_2630_ = l_Lean_Name_quickLt(v_fst_2629_, v_fst_2619_);
if (v___x_2630_ == 0)
{
lean_object* v___x_2631_; lean_object* v___x_2632_; 
v___x_2631_ = lean_unsigned_to_nat(1u);
v___x_2632_ = lean_nat_add(v_k_2623_, v___x_2631_);
lean_dec(v_k_2623_);
v_k_2623_ = v___x_2632_;
goto _start;
}
else
{
lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; 
v___x_2634_ = lean_array_fswap(v_as_2621_, v_i_2622_, v_k_2623_);
v___x_2635_ = lean_unsigned_to_nat(1u);
v___x_2636_ = lean_nat_add(v_i_2622_, v___x_2635_);
lean_dec(v_i_2622_);
v___x_2637_ = lean_nat_add(v_k_2623_, v___x_2635_);
lean_dec(v_k_2623_);
v_as_2621_ = v___x_2634_;
v_i_2622_ = v___x_2636_;
v_k_2623_ = v___x_2637_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg___usize___boxed(lean_object* v_n_2648_, lean_object* v_lo_2649_, lean_object* v_hi_2650_, lean_object* v_fst_2651_, lean_object* v_snd_2652_, lean_object* v_as_2653_, lean_object* v_i_2654_, lean_object* v_k_2655_){
_start:
{
size_t v_n_boxed_2656_; size_t v_lo_boxed_2657_; size_t v_hi_boxed_2658_; size_t v_k_boxed_2659_; lean_object* v_res_2660_; 
v_n_boxed_2656_ = lean_unbox_usize(v_n_2648_);
lean_dec(v_n_2648_);
v_lo_boxed_2657_ = lean_unbox_usize(v_lo_2649_);
lean_dec(v_lo_2649_);
v_hi_boxed_2658_ = lean_unbox_usize(v_hi_2650_);
lean_dec(v_hi_2650_);
v_k_boxed_2659_ = lean_unbox_usize(v_k_2655_);
lean_dec(v_k_2655_);
v_res_2660_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg___usize(v_n_boxed_2656_, v_lo_boxed_2657_, v_hi_boxed_2658_, v_fst_2651_, v_snd_2652_, v_as_2653_, v_i_2654_, v_k_boxed_2659_);
lean_dec(v_snd_2652_);
lean_dec(v_fst_2651_);
return v_res_2660_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg___boxed(lean_object* v_n_2661_, lean_object* v_lo_2662_, lean_object* v_hi_2663_, lean_object* v_fst_2664_, lean_object* v_snd_2665_, lean_object* v_as_2666_, lean_object* v_i_2667_, lean_object* v_k_2668_){
_start:
{
lean_object* v_res_2669_; 
v_res_2669_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg(v_n_2661_, v_lo_2662_, v_hi_2663_, v_fst_2664_, v_snd_2665_, v_as_2666_, v_i_2667_, v_k_2668_);
lean_dec(v_snd_2665_);
lean_dec(v_fst_2664_);
lean_dec(v_hi_2663_);
lean_dec(v_lo_2662_);
lean_dec(v_n_2661_);
return v_res_2669_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___lam__0(lean_object* v_a_2670_, lean_object* v_b_2671_){
_start:
{
lean_object* v_fst_2672_; lean_object* v_fst_2673_; uint8_t v___x_2674_; 
v_fst_2672_ = lean_ctor_get(v_a_2670_, 0);
v_fst_2673_ = lean_ctor_get(v_b_2671_, 0);
v___x_2674_ = l_Lean_Name_quickLt(v_fst_2672_, v_fst_2673_);
return v___x_2674_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___lam__0___boxed(lean_object* v_a_2675_, lean_object* v_b_2676_){
_start:
{
uint8_t v_res_2677_; lean_object* v_r_2678_; 
v_res_2677_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___lam__0(v_a_2675_, v_b_2676_);
lean_dec_ref(v_b_2676_);
lean_dec_ref(v_a_2675_);
v_r_2678_ = lean_box(v_res_2677_);
return v_r_2678_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg(lean_object* v_n_2679_, lean_object* v_as_2680_, lean_object* v_lo_2681_, lean_object* v_hi_2682_){
_start:
{
uint8_t v___x_2683_; 
v___x_2683_ = lean_nat_dec_lt(v_lo_2681_, v_hi_2682_);
if (v___x_2683_ == 0)
{
lean_dec(v_lo_2681_);
return v_as_2680_;
}
else
{
lean_object* v___y_2685_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v_mid_2699_; lean_object* v___y_2701_; lean_object* v___y_2707_; lean_object* v___x_2712_; lean_object* v___x_2713_; uint8_t v___x_2714_; 
v___x_2697_ = lean_nat_add(v_lo_2681_, v_hi_2682_);
v___x_2698_ = lean_unsigned_to_nat(1u);
v_mid_2699_ = lean_nat_shiftr(v___x_2697_, v___x_2698_);
lean_dec(v___x_2697_);
v___x_2712_ = lean_array_fget_borrowed(v_as_2680_, v_mid_2699_);
v___x_2713_ = lean_array_fget_borrowed(v_as_2680_, v_lo_2681_);
v___x_2714_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___lam__0(v___x_2712_, v___x_2713_);
if (v___x_2714_ == 0)
{
v___y_2707_ = v_as_2680_;
goto v___jp_2706_;
}
else
{
lean_object* v___x_2715_; 
v___x_2715_ = lean_array_fswap(v_as_2680_, v_lo_2681_, v_mid_2699_);
v___y_2707_ = v___x_2715_;
goto v___jp_2706_;
}
v___jp_2684_:
{
lean_object* v_pivot_2686_; lean_object* v___f_2687_; lean_object* v___f_2688_; lean_object* v___x_2689_; lean_object* v_fst_2690_; lean_object* v_snd_2691_; uint8_t v___x_2692_; 
v_pivot_2686_ = lean_array_fget_borrowed(v___y_2685_, v_hi_2682_);
v___f_2687_ = lean_ctor_get(v_pivot_2686_, 0);
lean_inc(v___f_2687_);
v___f_2688_ = lean_ctor_get(v_pivot_2686_, 1);
lean_inc(v___f_2688_);
lean_inc_n(v_lo_2681_, 2);
v___x_2689_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg(v_n_2679_, v_lo_2681_, v_hi_2682_, v___f_2687_, v___f_2688_, v___y_2685_, v_lo_2681_, v_lo_2681_);
lean_dec(v___f_2688_);
lean_dec(v___f_2687_);
v_fst_2690_ = lean_ctor_get(v___x_2689_, 0);
lean_inc(v_fst_2690_);
v_snd_2691_ = lean_ctor_get(v___x_2689_, 1);
lean_inc(v_snd_2691_);
lean_dec_ref(v___x_2689_);
v___x_2692_ = lean_nat_dec_le(v_hi_2682_, v_fst_2690_);
if (v___x_2692_ == 0)
{
lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; 
v___x_2693_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg(v_n_2679_, v_snd_2691_, v_lo_2681_, v_fst_2690_);
v___x_2694_ = lean_unsigned_to_nat(1u);
v___x_2695_ = lean_nat_add(v_fst_2690_, v___x_2694_);
lean_dec(v_fst_2690_);
v_as_2680_ = v___x_2693_;
v_lo_2681_ = v___x_2695_;
goto _start;
}
else
{
lean_dec(v_fst_2690_);
lean_dec(v_lo_2681_);
return v_snd_2691_;
}
}
v___jp_2700_:
{
lean_object* v___x_2702_; lean_object* v___x_2703_; uint8_t v___x_2704_; 
v___x_2702_ = lean_array_fget_borrowed(v___y_2701_, v_mid_2699_);
v___x_2703_ = lean_array_fget_borrowed(v___y_2701_, v_hi_2682_);
v___x_2704_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___lam__0(v___x_2702_, v___x_2703_);
if (v___x_2704_ == 0)
{
lean_dec(v_mid_2699_);
v___y_2685_ = v___y_2701_;
goto v___jp_2684_;
}
else
{
lean_object* v___x_2705_; 
v___x_2705_ = lean_array_fswap(v___y_2701_, v_mid_2699_, v_hi_2682_);
lean_dec(v_mid_2699_);
v___y_2685_ = v___x_2705_;
goto v___jp_2684_;
}
}
v___jp_2706_:
{
lean_object* v___x_2708_; lean_object* v___x_2709_; uint8_t v___x_2710_; 
v___x_2708_ = lean_array_fget_borrowed(v___y_2707_, v_hi_2682_);
v___x_2709_ = lean_array_fget_borrowed(v___y_2707_, v_lo_2681_);
v___x_2710_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___lam__0(v___x_2708_, v___x_2709_);
if (v___x_2710_ == 0)
{
v___y_2701_ = v___y_2707_;
goto v___jp_2700_;
}
else
{
lean_object* v___x_2711_; 
v___x_2711_ = lean_array_fswap(v___y_2707_, v_lo_2681_, v_hi_2682_);
v___y_2701_ = v___x_2711_;
goto v___jp_2700_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg___boxed(lean_object* v_n_2716_, lean_object* v_as_2717_, lean_object* v_lo_2718_, lean_object* v_hi_2719_){
_start:
{
lean_object* v_res_2720_; 
v_res_2720_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg(v_n_2716_, v_as_2717_, v_lo_2718_, v_hi_2719_);
lean_dec(v_hi_2719_);
lean_dec(v_n_2716_);
return v_res_2720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0___redArg(lean_object* v_filterExport_2721_, lean_object* v_env_2722_, lean_object* v_as_2723_, size_t v_i_2724_, size_t v_stop_2725_, lean_object* v_b_2726_){
_start:
{
uint8_t v___x_2727_; 
v___x_2727_ = lean_usize_dec_eq(v_i_2724_, v_stop_2725_);
if (v___x_2727_ == 0)
{
lean_object* v___x_2728_; lean_object* v_fst_2729_; lean_object* v_snd_2730_; lean_object* v___y_2732_; lean_object* v___x_2736_; uint8_t v___x_2737_; 
v___x_2728_ = lean_array_uget_borrowed(v_as_2723_, v_i_2724_);
v_fst_2729_ = lean_ctor_get(v___x_2728_, 0);
v_snd_2730_ = lean_ctor_get(v___x_2728_, 1);
lean_inc_ref(v_filterExport_2721_);
lean_inc(v_snd_2730_);
lean_inc(v_fst_2729_);
lean_inc_ref(v_env_2722_);
v___x_2736_ = lean_apply_3(v_filterExport_2721_, v_env_2722_, v_fst_2729_, v_snd_2730_);
v___x_2737_ = lean_unbox(v___x_2736_);
if (v___x_2737_ == 0)
{
v___y_2732_ = v_b_2726_;
goto v___jp_2731_;
}
else
{
lean_object* v___x_2738_; 
lean_inc(v___x_2728_);
v___x_2738_ = lean_array_push(v_b_2726_, v___x_2728_);
v___y_2732_ = v___x_2738_;
goto v___jp_2731_;
}
v___jp_2731_:
{
size_t v___x_2733_; size_t v___x_2734_; 
v___x_2733_ = ((size_t)1ULL);
v___x_2734_ = lean_usize_add(v_i_2724_, v___x_2733_);
v_i_2724_ = v___x_2734_;
v_b_2726_ = v___y_2732_;
goto _start;
}
}
else
{
lean_dec_ref(v_env_2722_);
lean_dec_ref(v_filterExport_2721_);
return v_b_2726_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0___redArg___boxed(lean_object* v_filterExport_2739_, lean_object* v_env_2740_, lean_object* v_as_2741_, lean_object* v_i_2742_, lean_object* v_stop_2743_, lean_object* v_b_2744_){
_start:
{
size_t v_i_boxed_2745_; size_t v_stop_boxed_2746_; lean_object* v_res_2747_; 
v_i_boxed_2745_ = lean_unbox_usize(v_i_2742_);
lean_dec(v_i_2742_);
v_stop_boxed_2746_ = lean_unbox_usize(v_stop_2743_);
lean_dec(v_stop_2743_);
v_res_2747_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0___redArg(v_filterExport_2739_, v_env_2740_, v_as_2741_, v_i_boxed_2745_, v_stop_boxed_2746_, v_b_2744_);
lean_dec_ref(v_as_2741_);
return v_res_2747_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__1(lean_object* v_filterExport_2748_, uint8_t v_preserveOrder_2749_, lean_object* v_env_2750_, lean_object* v_x_2751_){
_start:
{
lean_object* v_fst_2752_; lean_object* v_snd_2753_; lean_object* v___y_2755_; 
v_fst_2752_ = lean_ctor_get(v_x_2751_, 0);
lean_inc(v_fst_2752_);
v_snd_2753_ = lean_ctor_get(v_x_2751_, 1);
lean_inc(v_snd_2753_);
lean_dec_ref(v_x_2751_);
if (v_preserveOrder_2749_ == 0)
{
lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v_r_2767_; lean_object* v___x_2768_; uint8_t v___x_2769_; 
lean_dec(v_fst_2752_);
v___x_2765_ = lean_unsigned_to_nat(0u);
v___x_2766_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
v_r_2767_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg(v___x_2766_, v_snd_2753_);
lean_dec(v_snd_2753_);
v___x_2768_ = lean_array_get_size(v_r_2767_);
v___x_2769_ = lean_nat_dec_eq(v___x_2768_, v___x_2765_);
if (v___x_2769_ == 0)
{
lean_object* v___y_2771_; lean_object* v___y_2772_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___y_2777_; uint8_t v___x_2779_; 
v___x_2774_ = lean_unsigned_to_nat(1u);
v___x_2775_ = lean_nat_sub(v___x_2768_, v___x_2774_);
v___x_2779_ = lean_nat_dec_le(v___x_2765_, v___x_2775_);
if (v___x_2779_ == 0)
{
lean_inc(v___x_2775_);
v___y_2777_ = v___x_2775_;
goto v___jp_2776_;
}
else
{
v___y_2777_ = v___x_2765_;
goto v___jp_2776_;
}
v___jp_2770_:
{
lean_object* v___x_2773_; 
v___x_2773_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg(v___x_2768_, v_r_2767_, v___y_2771_, v___y_2772_);
lean_dec(v___y_2772_);
v___y_2755_ = v___x_2773_;
goto v___jp_2754_;
}
v___jp_2776_:
{
uint8_t v___x_2778_; 
v___x_2778_ = lean_nat_dec_le(v___y_2777_, v___x_2775_);
if (v___x_2778_ == 0)
{
lean_dec(v___x_2775_);
lean_inc(v___y_2777_);
v___y_2771_ = v___y_2777_;
v___y_2772_ = v___y_2777_;
goto v___jp_2770_;
}
else
{
v___y_2771_ = v___y_2777_;
v___y_2772_ = v___x_2775_;
goto v___jp_2770_;
}
}
}
else
{
v___y_2755_ = v_r_2767_;
goto v___jp_2754_;
}
}
else
{
lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; 
v___x_2780_ = lean_array_mk(v_fst_2752_);
v___x_2781_ = l_Array_reverse___redArg(v___x_2780_);
v___x_2782_ = lean_unsigned_to_nat(0u);
v___x_2783_ = lean_array_get_size(v___x_2781_);
v___x_2784_ = l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3___redArg(v_snd_2753_, v___x_2781_, v___x_2782_, v___x_2783_);
lean_dec_ref(v___x_2781_);
lean_dec(v_snd_2753_);
v___y_2755_ = v___x_2784_;
goto v___jp_2754_;
}
v___jp_2754_:
{
lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2758_; uint8_t v___x_2759_; 
v___x_2756_ = lean_unsigned_to_nat(0u);
v___x_2757_ = lean_array_get_size(v___y_2755_);
v___x_2758_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
v___x_2759_ = lean_nat_dec_lt(v___x_2756_, v___x_2757_);
if (v___x_2759_ == 0)
{
lean_object* v___x_2760_; 
lean_dec_ref(v_env_2750_);
lean_dec_ref(v_filterExport_2748_);
v___x_2760_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2760_, 0, v___x_2758_);
lean_ctor_set(v___x_2760_, 1, v___x_2758_);
lean_ctor_set(v___x_2760_, 2, v___y_2755_);
return v___x_2760_;
}
else
{
size_t v___x_2761_; size_t v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; 
v___x_2761_ = ((size_t)0ULL);
v___x_2762_ = lean_usize_of_nat(v___x_2757_);
v___x_2763_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0___redArg(v_filterExport_2748_, v_env_2750_, v___y_2755_, v___x_2761_, v___x_2762_, v___x_2758_);
lean_inc_ref(v___x_2763_);
v___x_2764_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2764_, 0, v___x_2763_);
lean_ctor_set(v___x_2764_, 1, v___x_2763_);
lean_ctor_set(v___x_2764_, 2, v___y_2755_);
return v___x_2764_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__1___boxed(lean_object* v_filterExport_2785_, lean_object* v_preserveOrder_2786_, lean_object* v_env_2787_, lean_object* v_x_2788_){
_start:
{
uint8_t v_preserveOrder_boxed_2789_; lean_object* v_res_2790_; 
v_preserveOrder_boxed_2789_ = lean_unbox(v_preserveOrder_2786_);
v_res_2790_ = l_Lean_registerParametricAttributeExt___redArg___lam__1(v_filterExport_2785_, v_preserveOrder_boxed_2789_, v_env_2787_, v_x_2788_);
return v_res_2790_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__2(lean_object* v_x_2800_){
_start:
{
lean_object* v_snd_2801_; lean_object* v___x_2803_; uint8_t v_isShared_2804_; uint8_t v_isSharedCheck_2815_; 
v_snd_2801_ = lean_ctor_get(v_x_2800_, 1);
v_isSharedCheck_2815_ = !lean_is_exclusive(v_x_2800_);
if (v_isSharedCheck_2815_ == 0)
{
lean_object* v_unused_2816_; 
v_unused_2816_ = lean_ctor_get(v_x_2800_, 0);
lean_dec(v_unused_2816_);
v___x_2803_ = v_x_2800_;
v_isShared_2804_ = v_isSharedCheck_2815_;
goto v_resetjp_2802_;
}
else
{
lean_inc(v_snd_2801_);
lean_dec(v_x_2800_);
v___x_2803_ = lean_box(0);
v_isShared_2804_ = v_isSharedCheck_2815_;
goto v_resetjp_2802_;
}
v_resetjp_2802_:
{
lean_object* v___x_2805_; lean_object* v___y_2807_; 
v___x_2805_ = ((lean_object*)(l_Lean_registerParametricAttributeExt___redArg___lam__2___closed__3));
if (lean_obj_tag(v_snd_2801_) == 0)
{
lean_object* v_size_2813_; 
v_size_2813_ = lean_ctor_get(v_snd_2801_, 0);
lean_inc(v_size_2813_);
lean_dec_ref_known(v_snd_2801_, 5);
v___y_2807_ = v_size_2813_;
goto v___jp_2806_;
}
else
{
lean_object* v___x_2814_; 
v___x_2814_ = lean_unsigned_to_nat(0u);
v___y_2807_ = v___x_2814_;
goto v___jp_2806_;
}
v___jp_2806_:
{
lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2811_; 
v___x_2808_ = l_Nat_reprFast(v___y_2807_);
v___x_2809_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2809_, 0, v___x_2808_);
if (v_isShared_2804_ == 0)
{
lean_ctor_set_tag(v___x_2803_, 5);
lean_ctor_set(v___x_2803_, 1, v___x_2809_);
lean_ctor_set(v___x_2803_, 0, v___x_2805_);
v___x_2811_ = v___x_2803_;
goto v_reusejp_2810_;
}
else
{
lean_object* v_reuseFailAlloc_2812_; 
v_reuseFailAlloc_2812_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2812_, 0, v___x_2805_);
lean_ctor_set(v_reuseFailAlloc_2812_, 1, v___x_2809_);
v___x_2811_ = v_reuseFailAlloc_2812_;
goto v_reusejp_2810_;
}
v_reusejp_2810_:
{
return v___x_2811_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__3(lean_object* v_x_2817_){
_start:
{
lean_object* v___x_2818_; 
v___x_2818_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
return v___x_2818_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__3___boxed(lean_object* v_x_2819_){
_start:
{
lean_object* v_res_2820_; 
v_res_2820_ = l_Lean_registerParametricAttributeExt___redArg___lam__3(v_x_2819_);
lean_dec_ref(v_x_2819_);
return v_res_2820_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__4(lean_object* v___x_2821_){
_start:
{
lean_object* v___x_2823_; 
v___x_2823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2823_, 0, v___x_2821_);
return v___x_2823_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__4___boxed(lean_object* v___x_2824_, lean_object* v___y_2825_){
_start:
{
lean_object* v_res_2826_; 
v_res_2826_ = l_Lean_registerParametricAttributeExt___redArg___lam__4(v___x_2824_);
return v_res_2826_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__5(lean_object* v___x_2827_, lean_object* v_x_2828_, lean_object* v___y_2829_){
_start:
{
lean_object* v___x_2831_; 
v___x_2831_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2831_, 0, v___x_2827_);
return v___x_2831_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___lam__5___boxed(lean_object* v___x_2832_, lean_object* v_x_2833_, lean_object* v___y_2834_, lean_object* v___y_2835_){
_start:
{
lean_object* v_res_2836_; 
v_res_2836_ = l_Lean_registerParametricAttributeExt___redArg___lam__5(v___x_2832_, v_x_2833_, v___y_2834_);
lean_dec_ref(v___y_2834_);
lean_dec_ref(v_x_2833_);
return v_res_2836_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg(lean_object* v_ref_2847_, uint8_t v_preserveOrder_2848_, lean_object* v_filterExport_2849_, uint8_t v_logWrites_2850_){
_start:
{
lean_object* v___f_2852_; lean_object* v___x_2853_; lean_object* v___f_2854_; lean_object* v___f_2855_; lean_object* v___f_2856_; lean_object* v___f_2857_; lean_object* v___f_2858_; lean_object* v___x_2859_; lean_object* v___x_2860_; uint8_t v___x_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; 
v___f_2852_ = ((lean_object*)(l_Lean_registerParametricAttributeExt___redArg___closed__0));
v___x_2853_ = lean_box(v_preserveOrder_2848_);
v___f_2854_ = lean_alloc_closure((void*)(l_Lean_registerParametricAttributeExt___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2854_, 0, v_filterExport_2849_);
lean_closure_set(v___f_2854_, 1, v___x_2853_);
v___f_2855_ = ((lean_object*)(l_Lean_registerParametricAttributeExt___redArg___closed__1));
v___f_2856_ = ((lean_object*)(l_Lean_registerParametricAttributeExt___redArg___closed__2));
v___f_2857_ = ((lean_object*)(l_Lean_registerParametricAttributeExt___redArg___closed__4));
v___f_2858_ = ((lean_object*)(l_Lean_registerParametricAttributeExt___redArg___closed__5));
v___x_2859_ = lean_box(2);
v___x_2860_ = lean_box(0);
v___x_2861_ = 0;
v___x_2862_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_2862_, 0, v_ref_2847_);
lean_ctor_set(v___x_2862_, 1, v___f_2857_);
lean_ctor_set(v___x_2862_, 2, v___f_2858_);
lean_ctor_set(v___x_2862_, 3, v___f_2852_);
lean_ctor_set(v___x_2862_, 4, v___f_2854_);
lean_ctor_set(v___x_2862_, 5, v___f_2855_);
lean_ctor_set(v___x_2862_, 6, v___x_2859_);
lean_ctor_set(v___x_2862_, 7, v___x_2860_);
lean_ctor_set_uint8(v___x_2862_, sizeof(void*)*8, v___x_2861_);
lean_ctor_set_uint8(v___x_2862_, sizeof(void*)*8 + 1, v_logWrites_2850_);
v___x_2863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2863_, 0, v___x_2862_);
lean_ctor_set(v___x_2863_, 1, v___f_2856_);
v___x_2864_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_2863_);
return v___x_2864_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___redArg___boxed(lean_object* v_ref_2865_, lean_object* v_preserveOrder_2866_, lean_object* v_filterExport_2867_, lean_object* v_logWrites_2868_, lean_object* v_a_2869_){
_start:
{
uint8_t v_preserveOrder_boxed_2870_; uint8_t v_logWrites_boxed_2871_; lean_object* v_res_2872_; 
v_preserveOrder_boxed_2870_ = lean_unbox(v_preserveOrder_2866_);
v_logWrites_boxed_2871_ = lean_unbox(v_logWrites_2868_);
v_res_2872_ = l_Lean_registerParametricAttributeExt___redArg(v_ref_2865_, v_preserveOrder_boxed_2870_, v_filterExport_2867_, v_logWrites_boxed_2871_);
return v_res_2872_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt(lean_object* v_00_u03b1_2873_, lean_object* v_ref_2874_, uint8_t v_preserveOrder_2875_, lean_object* v_filterExport_2876_, uint8_t v_logWrites_2877_){
_start:
{
lean_object* v___x_2879_; 
v___x_2879_ = l_Lean_registerParametricAttributeExt___redArg(v_ref_2874_, v_preserveOrder_2875_, v_filterExport_2876_, v_logWrites_2877_);
return v___x_2879_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeExt___boxed(lean_object* v_00_u03b1_2880_, lean_object* v_ref_2881_, lean_object* v_preserveOrder_2882_, lean_object* v_filterExport_2883_, lean_object* v_logWrites_2884_, lean_object* v_a_2885_){
_start:
{
uint8_t v_preserveOrder_boxed_2886_; uint8_t v_logWrites_boxed_2887_; lean_object* v_res_2888_; 
v_preserveOrder_boxed_2886_ = lean_unbox(v_preserveOrder_2882_);
v_logWrites_boxed_2887_ = lean_unbox(v_logWrites_2884_);
v_res_2888_ = l_Lean_registerParametricAttributeExt(v_00_u03b1_2880_, v_ref_2881_, v_preserveOrder_boxed_2886_, v_filterExport_2883_, v_logWrites_boxed_2887_);
return v_res_2888_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0(lean_object* v_00_u03b1_2889_, lean_object* v_filterExport_2890_, lean_object* v_env_2891_, lean_object* v_as_2892_, size_t v_i_2893_, size_t v_stop_2894_, lean_object* v_b_2895_){
_start:
{
lean_object* v___x_2896_; 
v___x_2896_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0___redArg(v_filterExport_2890_, v_env_2891_, v_as_2892_, v_i_2893_, v_stop_2894_, v_b_2895_);
return v___x_2896_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0___boxed(lean_object* v_00_u03b1_2897_, lean_object* v_filterExport_2898_, lean_object* v_env_2899_, lean_object* v_as_2900_, lean_object* v_i_2901_, lean_object* v_stop_2902_, lean_object* v_b_2903_){
_start:
{
size_t v_i_boxed_2904_; size_t v_stop_boxed_2905_; lean_object* v_res_2906_; 
v_i_boxed_2904_ = lean_unbox_usize(v_i_2901_);
lean_dec(v_i_2901_);
v_stop_boxed_2905_ = lean_unbox_usize(v_stop_2902_);
lean_dec(v_stop_2902_);
v_res_2906_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerParametricAttributeExt_spec__0(v_00_u03b1_2897_, v_filterExport_2898_, v_env_2899_, v_as_2900_, v_i_boxed_2904_, v_stop_boxed_2905_, v_b_2903_);
lean_dec_ref(v_as_2900_);
return v_res_2906_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1___redArg(lean_object* v_init_2907_, lean_object* v_t_2908_){
_start:
{
lean_object* v___x_2909_; 
v___x_2909_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg(v_init_2907_, v_t_2908_);
return v___x_2909_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1___redArg___boxed(lean_object* v_init_2910_, lean_object* v_t_2911_){
_start:
{
lean_object* v_res_2912_; 
v_res_2912_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1___redArg(v_init_2910_, v_t_2911_);
lean_dec(v_t_2911_);
return v_res_2912_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1(lean_object* v_00_u03b1_2913_, lean_object* v_init_2914_, lean_object* v_t_2915_){
_start:
{
lean_object* v___x_2916_; 
v___x_2916_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg(v_init_2914_, v_t_2915_);
return v___x_2916_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1___boxed(lean_object* v_00_u03b1_2917_, lean_object* v_init_2918_, lean_object* v_t_2919_){
_start:
{
lean_object* v_res_2920_; 
v_res_2920_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1(v_00_u03b1_2917_, v_init_2918_, v_t_2919_);
lean_dec(v_t_2919_);
return v_res_2920_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2(lean_object* v_00_u03b1_2921_, lean_object* v_n_2922_, lean_object* v_as_2923_, lean_object* v_lo_2924_, lean_object* v_hi_2925_, lean_object* v_w_2926_, lean_object* v_hlo_2927_, lean_object* v_hhi_2928_){
_start:
{
lean_object* v___x_2929_; 
v___x_2929_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg(v_n_2922_, v_as_2923_, v_lo_2924_, v_hi_2925_);
return v___x_2929_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___boxed(lean_object* v_00_u03b1_2930_, lean_object* v_n_2931_, lean_object* v_as_2932_, lean_object* v_lo_2933_, lean_object* v_hi_2934_, lean_object* v_w_2935_, lean_object* v_hlo_2936_, lean_object* v_hhi_2937_){
_start:
{
lean_object* v_res_2938_; 
v_res_2938_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2(v_00_u03b1_2930_, v_n_2931_, v_as_2932_, v_lo_2933_, v_hi_2934_, v_w_2935_, v_hlo_2936_, v_hhi_2937_);
lean_dec(v_hi_2934_);
lean_dec(v_n_2931_);
return v_res_2938_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3(lean_object* v_00_u03b1_2939_, lean_object* v_snd_2940_, lean_object* v_as_2941_, lean_object* v_start_2942_, lean_object* v_stop_2943_){
_start:
{
lean_object* v___x_2944_; 
v___x_2944_ = l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3___redArg(v_snd_2940_, v_as_2941_, v_start_2942_, v_stop_2943_);
return v___x_2944_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3___boxed(lean_object* v_00_u03b1_2945_, lean_object* v_snd_2946_, lean_object* v_as_2947_, lean_object* v_start_2948_, lean_object* v_stop_2949_){
_start:
{
lean_object* v_res_2950_; 
v_res_2950_ = l_Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3(v_00_u03b1_2945_, v_snd_2946_, v_as_2947_, v_start_2948_, v_stop_2949_);
lean_dec(v_stop_2949_);
lean_dec(v_start_2948_);
lean_dec_ref(v_as_2947_);
lean_dec(v_snd_2946_);
return v_res_2950_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1(lean_object* v_00_u03b1_2951_, lean_object* v_init_2952_, lean_object* v_x_2953_){
_start:
{
lean_object* v___x_2954_; 
v___x_2954_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg(v_init_2952_, v_x_2953_);
return v___x_2954_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___boxed(lean_object* v_00_u03b1_2955_, lean_object* v_init_2956_, lean_object* v_x_2957_){
_start:
{
lean_object* v_res_2958_; 
v_res_2958_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1(v_00_u03b1_2955_, v_init_2956_, v_x_2957_);
lean_dec(v_x_2957_);
return v_res_2958_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat(lean_object* v_00_u03b1_2959_, lean_object* v_n_2960_, lean_object* v_lo_2961_, lean_object* v_hi_2962_, lean_object* v_hhi_2963_, lean_object* v_fst_2964_, lean_object* v_snd_2965_, lean_object* v_as_2966_, lean_object* v_i_2967_, lean_object* v_k_2968_, lean_object* v_ilo_2969_, lean_object* v_ik_2970_, lean_object* v_w_2971_){
_start:
{
lean_object* v___x_2972_; 
v___x_2972_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg(v_n_2960_, v_lo_2961_, v_hi_2962_, v_fst_2964_, v_snd_2965_, v_as_2966_, v_i_2967_, v_k_2968_);
return v___x_2972_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___boxed(lean_object* v_00_u03b1_2973_, lean_object* v_n_2974_, lean_object* v_lo_2975_, lean_object* v_hi_2976_, lean_object* v_hhi_2977_, lean_object* v_fst_2978_, lean_object* v_snd_2979_, lean_object* v_as_2980_, lean_object* v_i_2981_, lean_object* v_k_2982_, lean_object* v_ilo_2983_, lean_object* v_ik_2984_, lean_object* v_w_2985_){
_start:
{
lean_object* v_res_2986_; 
v_res_2986_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat(v_00_u03b1_2973_, v_n_2974_, v_lo_2975_, v_hi_2976_, v_hhi_2977_, v_fst_2978_, v_snd_2979_, v_as_2980_, v_i_2981_, v_k_2982_, v_ilo_2983_, v_ik_2984_, v_w_2985_);
lean_dec(v_snd_2979_);
lean_dec(v_fst_2978_);
lean_dec(v_hi_2976_);
lean_dec(v_lo_2975_);
lean_dec(v_n_2974_);
return v_res_2986_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3(lean_object* v_00_u03b1_2987_, lean_object* v_n_2988_, lean_object* v_lo_2989_, lean_object* v_hi_2990_, lean_object* v_hhi_2991_, lean_object* v_pivot_2992_, lean_object* v_as_2993_, lean_object* v_i_2994_, lean_object* v_k_2995_, lean_object* v_ilo_2996_, lean_object* v_ik_2997_, lean_object* v_w_2998_){
_start:
{
lean_object* v___f_2999_; lean_object* v___f_3000_; lean_object* v___x_3001_; 
v___f_2999_ = lean_ctor_get(v_pivot_2992_, 0);
v___f_3000_ = lean_ctor_get(v_pivot_2992_, 1);
v___x_3001_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___flat___redArg(v_n_2988_, v_lo_2989_, v_hi_2990_, v___f_2999_, v___f_3000_, v_as_2993_, v_i_2994_, v_k_2995_);
return v___x_3001_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3___boxed(lean_object* v_00_u03b1_3002_, lean_object* v_n_3003_, lean_object* v_lo_3004_, lean_object* v_hi_3005_, lean_object* v_hhi_3006_, lean_object* v_pivot_3007_, lean_object* v_as_3008_, lean_object* v_i_3009_, lean_object* v_k_3010_, lean_object* v_ilo_3011_, lean_object* v_ik_3012_, lean_object* v_w_3013_){
_start:
{
lean_object* v_res_3014_; 
v_res_3014_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2_spec__3(v_00_u03b1_3002_, v_n_3003_, v_lo_3004_, v_hi_3005_, v_hhi_3006_, v_pivot_3007_, v_as_3008_, v_i_3009_, v_k_3010_, v_ilo_3011_, v_ik_3012_, v_w_3013_);
lean_dec_ref(v_pivot_3007_);
lean_dec(v_hi_3005_);
lean_dec(v_lo_3004_);
lean_dec(v_n_3003_);
return v_res_3014_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5(lean_object* v_00_u03b1_3015_, lean_object* v_snd_3016_, lean_object* v_as_3017_, size_t v_i_3018_, size_t v_stop_3019_, lean_object* v_b_3020_){
_start:
{
lean_object* v___x_3021_; 
v___x_3021_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5___redArg(v_snd_3016_, v_as_3017_, v_i_3018_, v_stop_3019_, v_b_3020_);
return v___x_3021_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5___boxed(lean_object* v_00_u03b1_3022_, lean_object* v_snd_3023_, lean_object* v_as_3024_, lean_object* v_i_3025_, lean_object* v_stop_3026_, lean_object* v_b_3027_){
_start:
{
size_t v_i_boxed_3028_; size_t v_stop_boxed_3029_; lean_object* v_res_3030_; 
v_i_boxed_3028_ = lean_unbox_usize(v_i_3025_);
lean_dec(v_i_3025_);
v_stop_boxed_3029_ = lean_unbox_usize(v_stop_3026_);
lean_dec(v_stop_3026_);
v_res_3030_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_registerParametricAttributeExt_spec__3_spec__5(v_00_u03b1_3022_, v_snd_3023_, v_as_3024_, v_i_boxed_3028_, v_stop_boxed_3029_, v_b_3027_);
lean_dec_ref(v_as_3024_);
lean_dec(v_snd_3023_);
return v_res_3030_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg(lean_object* v_env_3031_, lean_object* v___y_3032_){
_start:
{
lean_object* v___x_3034_; lean_object* v_nextMacroScope_3035_; lean_object* v_ngen_3036_; lean_object* v_auxDeclNGen_3037_; lean_object* v_traceState_3038_; lean_object* v_recordedDeps_3039_; lean_object* v_messages_3040_; lean_object* v_infoState_3041_; lean_object* v_snapshotTasks_3042_; lean_object* v___x_3044_; uint8_t v_isShared_3045_; uint8_t v_isSharedCheck_3053_; 
v___x_3034_ = lean_st_ref_take(v___y_3032_);
v_nextMacroScope_3035_ = lean_ctor_get(v___x_3034_, 1);
v_ngen_3036_ = lean_ctor_get(v___x_3034_, 2);
v_auxDeclNGen_3037_ = lean_ctor_get(v___x_3034_, 3);
v_traceState_3038_ = lean_ctor_get(v___x_3034_, 4);
v_recordedDeps_3039_ = lean_ctor_get(v___x_3034_, 6);
v_messages_3040_ = lean_ctor_get(v___x_3034_, 7);
v_infoState_3041_ = lean_ctor_get(v___x_3034_, 8);
v_snapshotTasks_3042_ = lean_ctor_get(v___x_3034_, 9);
v_isSharedCheck_3053_ = !lean_is_exclusive(v___x_3034_);
if (v_isSharedCheck_3053_ == 0)
{
lean_object* v_unused_3054_; lean_object* v_unused_3055_; 
v_unused_3054_ = lean_ctor_get(v___x_3034_, 5);
lean_dec(v_unused_3054_);
v_unused_3055_ = lean_ctor_get(v___x_3034_, 0);
lean_dec(v_unused_3055_);
v___x_3044_ = v___x_3034_;
v_isShared_3045_ = v_isSharedCheck_3053_;
goto v_resetjp_3043_;
}
else
{
lean_inc(v_snapshotTasks_3042_);
lean_inc(v_infoState_3041_);
lean_inc(v_messages_3040_);
lean_inc(v_recordedDeps_3039_);
lean_inc(v_traceState_3038_);
lean_inc(v_auxDeclNGen_3037_);
lean_inc(v_ngen_3036_);
lean_inc(v_nextMacroScope_3035_);
lean_dec(v___x_3034_);
v___x_3044_ = lean_box(0);
v_isShared_3045_ = v_isSharedCheck_3053_;
goto v_resetjp_3043_;
}
v_resetjp_3043_:
{
lean_object* v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3049_; 
v___x_3046_ = lean_box(0);
v___x_3047_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1);
if (v_isShared_3045_ == 0)
{
lean_ctor_set(v___x_3044_, 5, v___x_3047_);
lean_ctor_set(v___x_3044_, 0, v_env_3031_);
v___x_3049_ = v___x_3044_;
goto v_reusejp_3048_;
}
else
{
lean_object* v_reuseFailAlloc_3052_; 
v_reuseFailAlloc_3052_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3052_, 0, v_env_3031_);
lean_ctor_set(v_reuseFailAlloc_3052_, 1, v_nextMacroScope_3035_);
lean_ctor_set(v_reuseFailAlloc_3052_, 2, v_ngen_3036_);
lean_ctor_set(v_reuseFailAlloc_3052_, 3, v_auxDeclNGen_3037_);
lean_ctor_set(v_reuseFailAlloc_3052_, 4, v_traceState_3038_);
lean_ctor_set(v_reuseFailAlloc_3052_, 5, v___x_3047_);
lean_ctor_set(v_reuseFailAlloc_3052_, 6, v_recordedDeps_3039_);
lean_ctor_set(v_reuseFailAlloc_3052_, 7, v_messages_3040_);
lean_ctor_set(v_reuseFailAlloc_3052_, 8, v_infoState_3041_);
lean_ctor_set(v_reuseFailAlloc_3052_, 9, v_snapshotTasks_3042_);
v___x_3049_ = v_reuseFailAlloc_3052_;
goto v_reusejp_3048_;
}
v_reusejp_3048_:
{
lean_object* v___x_3050_; lean_object* v___x_3051_; 
v___x_3050_ = lean_st_ref_put(v___y_3032_, v___x_3049_);
v___x_3051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3051_, 0, v___x_3046_);
return v___x_3051_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg___boxed(lean_object* v_env_3056_, lean_object* v___y_3057_, lean_object* v___y_3058_){
_start:
{
lean_object* v_res_3059_; 
v_res_3059_ = l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg(v_env_3056_, v___y_3057_);
lean_dec(v___y_3057_);
return v_res_3059_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0(lean_object* v_env_3060_, lean_object* v___y_3061_, lean_object* v___y_3062_){
_start:
{
lean_object* v___x_3064_; 
v___x_3064_ = l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg(v_env_3060_, v___y_3062_);
return v___x_3064_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___boxed(lean_object* v_env_3065_, lean_object* v___y_3066_, lean_object* v___y_3067_, lean_object* v___y_3068_){
_start:
{
lean_object* v_res_3069_; 
v_res_3069_ = l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0(v_env_3065_, v___y_3066_, v___y_3067_);
lean_dec(v___y_3067_);
lean_dec_ref(v___y_3066_);
return v_res_3069_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__0(lean_object* v_addEntryFn_3070_, lean_object* v___x_3071_, lean_object* v_s_3072_){
_start:
{
lean_object* v_importedEntries_3073_; lean_object* v_state_3074_; lean_object* v___x_3076_; uint8_t v_isShared_3077_; uint8_t v_isSharedCheck_3082_; 
v_importedEntries_3073_ = lean_ctor_get(v_s_3072_, 0);
v_state_3074_ = lean_ctor_get(v_s_3072_, 1);
v_isSharedCheck_3082_ = !lean_is_exclusive(v_s_3072_);
if (v_isSharedCheck_3082_ == 0)
{
v___x_3076_ = v_s_3072_;
v_isShared_3077_ = v_isSharedCheck_3082_;
goto v_resetjp_3075_;
}
else
{
lean_inc(v_state_3074_);
lean_inc(v_importedEntries_3073_);
lean_dec(v_s_3072_);
v___x_3076_ = lean_box(0);
v_isShared_3077_ = v_isSharedCheck_3082_;
goto v_resetjp_3075_;
}
v_resetjp_3075_:
{
lean_object* v_state_3078_; lean_object* v___x_3080_; 
v_state_3078_ = lean_apply_2(v_addEntryFn_3070_, v_state_3074_, v___x_3071_);
if (v_isShared_3077_ == 0)
{
lean_ctor_set(v___x_3076_, 1, v_state_3078_);
v___x_3080_ = v___x_3076_;
goto v_reusejp_3079_;
}
else
{
lean_object* v_reuseFailAlloc_3081_; 
v_reuseFailAlloc_3081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3081_, 0, v_importedEntries_3073_);
lean_ctor_set(v_reuseFailAlloc_3081_, 1, v_state_3078_);
v___x_3080_ = v_reuseFailAlloc_3081_;
goto v_reusejp_3079_;
}
v_reusejp_3079_:
{
return v___x_3080_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__1(lean_object* v_afterSet_3083_, lean_object* v_getParam_3084_, lean_object* v_ext_3085_, lean_object* v_toAttributeImplCore_3086_, lean_object* v_decl_3087_, lean_object* v_stx_3088_, uint8_t v_kind_3089_, lean_object* v___y_3090_, lean_object* v___y_3091_){
_start:
{
lean_object* v___y_3094_; lean_object* v___y_3095_; lean_object* v_nextMacroScope_3096_; lean_object* v_ngen_3097_; lean_object* v_auxDeclNGen_3098_; lean_object* v_traceState_3099_; lean_object* v_recordedDeps_3100_; lean_object* v_messages_3101_; lean_object* v_infoState_3102_; lean_object* v_snapshotTasks_3103_; lean_object* v___y_3104_; lean_object* v___y_3105_; lean_object* v___y_3106_; lean_object* v___y_3116_; lean_object* v___y_3117_; lean_object* v___y_3118_; uint8_t v___x_3155_; uint8_t v___x_3156_; 
v___x_3155_ = 0;
v___x_3156_ = l_Lean_instBEqAttributeKind_beq(v_kind_3089_, v___x_3155_);
if (v___x_3156_ == 0)
{
lean_object* v_name_3157_; lean_object* v___x_3158_; 
lean_dec(v_stx_3088_);
lean_dec(v_decl_3087_);
lean_dec_ref(v_ext_3085_);
lean_dec_ref(v_getParam_3084_);
lean_dec_ref(v_afterSet_3083_);
v_name_3157_ = lean_ctor_get(v_toAttributeImplCore_3086_, 1);
lean_inc(v_name_3157_);
lean_dec_ref(v_toAttributeImplCore_3086_);
v___x_3158_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___redArg(v_name_3157_, v_kind_3089_, v___y_3090_, v___y_3091_);
return v___x_3158_;
}
else
{
goto v___jp_3149_;
}
v___jp_3093_:
{
lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; 
v___x_3107_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1);
v___x_3108_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_3108_, 0, v___y_3106_);
lean_ctor_set(v___x_3108_, 1, v_nextMacroScope_3096_);
lean_ctor_set(v___x_3108_, 2, v_ngen_3097_);
lean_ctor_set(v___x_3108_, 3, v_auxDeclNGen_3098_);
lean_ctor_set(v___x_3108_, 4, v_traceState_3099_);
lean_ctor_set(v___x_3108_, 5, v___x_3107_);
lean_ctor_set(v___x_3108_, 6, v_recordedDeps_3100_);
lean_ctor_set(v___x_3108_, 7, v_messages_3101_);
lean_ctor_set(v___x_3108_, 8, v_infoState_3102_);
lean_ctor_set(v___x_3108_, 9, v_snapshotTasks_3103_);
v___x_3109_ = lean_st_ref_put(v___y_3105_, v___x_3108_);
lean_inc(v___y_3105_);
lean_inc_ref(v___y_3095_);
v___x_3110_ = lean_apply_5(v_afterSet_3083_, v_decl_3087_, v___y_3104_, v___y_3095_, v___y_3105_, lean_box(0));
if (lean_obj_tag(v___x_3110_) == 0)
{
lean_dec_ref(v___y_3094_);
return v___x_3110_;
}
else
{
lean_object* v_a_3111_; uint8_t v___x_3112_; 
v_a_3111_ = lean_ctor_get(v___x_3110_, 0);
lean_inc(v_a_3111_);
v___x_3112_ = l_Lean_Exception_isInterrupt(v_a_3111_);
if (v___x_3112_ == 0)
{
uint8_t v___x_3113_; 
v___x_3113_ = l_Lean_Exception_isRuntime(v_a_3111_);
if (v___x_3113_ == 0)
{
lean_object* v___x_3114_; 
lean_dec_ref_known(v___x_3110_, 1);
v___x_3114_ = l_Lean_setEnv___at___00Lean_registerParametricAttributeForExt_spec__0___redArg(v___y_3094_, v___y_3105_);
return v___x_3114_;
}
else
{
lean_dec_ref(v___y_3094_);
return v___x_3110_;
}
}
else
{
lean_dec(v_a_3111_);
lean_dec_ref(v___y_3094_);
return v___x_3110_;
}
}
}
v___jp_3115_:
{
lean_object* v___x_3119_; 
lean_inc(v___y_3118_);
lean_inc_ref(v___y_3117_);
lean_inc(v_decl_3087_);
v___x_3119_ = lean_apply_5(v_getParam_3084_, v_decl_3087_, v_stx_3088_, v___y_3117_, v___y_3118_, lean_box(0));
if (lean_obj_tag(v___x_3119_) == 0)
{
lean_object* v_a_3120_; lean_object* v___x_3121_; lean_object* v_toEnvExtension_3122_; lean_object* v_env_3123_; lean_object* v_nextMacroScope_3124_; lean_object* v_ngen_3125_; lean_object* v_auxDeclNGen_3126_; lean_object* v_traceState_3127_; lean_object* v_recordedDeps_3128_; lean_object* v_messages_3129_; lean_object* v_infoState_3130_; lean_object* v_snapshotTasks_3131_; lean_object* v_addEntryFn_3132_; lean_object* v_asyncMode_3133_; uint8_t v_logWrites_3134_; lean_object* v___x_3135_; lean_object* v___f_3136_; uint8_t v___x_3137_; 
v_a_3120_ = lean_ctor_get(v___x_3119_, 0);
lean_inc_n(v_a_3120_, 2);
lean_dec_ref_known(v___x_3119_, 1);
v___x_3121_ = lean_st_ref_take(v___y_3118_);
v_toEnvExtension_3122_ = lean_ctor_get(v_ext_3085_, 0);
lean_inc_ref(v_toEnvExtension_3122_);
v_env_3123_ = lean_ctor_get(v___x_3121_, 0);
lean_inc_ref(v_env_3123_);
v_nextMacroScope_3124_ = lean_ctor_get(v___x_3121_, 1);
lean_inc(v_nextMacroScope_3124_);
v_ngen_3125_ = lean_ctor_get(v___x_3121_, 2);
lean_inc_ref(v_ngen_3125_);
v_auxDeclNGen_3126_ = lean_ctor_get(v___x_3121_, 3);
lean_inc_ref(v_auxDeclNGen_3126_);
v_traceState_3127_ = lean_ctor_get(v___x_3121_, 4);
lean_inc_ref(v_traceState_3127_);
v_recordedDeps_3128_ = lean_ctor_get(v___x_3121_, 6);
lean_inc_ref(v_recordedDeps_3128_);
v_messages_3129_ = lean_ctor_get(v___x_3121_, 7);
lean_inc_ref(v_messages_3129_);
v_infoState_3130_ = lean_ctor_get(v___x_3121_, 8);
lean_inc_ref(v_infoState_3130_);
v_snapshotTasks_3131_ = lean_ctor_get(v___x_3121_, 9);
lean_inc_ref(v_snapshotTasks_3131_);
lean_dec(v___x_3121_);
v_addEntryFn_3132_ = lean_ctor_get(v_ext_3085_, 3);
lean_inc(v_addEntryFn_3132_);
lean_dec_ref(v_ext_3085_);
v_asyncMode_3133_ = lean_ctor_get(v_toEnvExtension_3122_, 2);
lean_inc(v_asyncMode_3133_);
v_logWrites_3134_ = lean_ctor_get_uint8(v_toEnvExtension_3122_, sizeof(void*)*6);
lean_inc(v_decl_3087_);
v___x_3135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3135_, 0, v_decl_3087_);
lean_ctor_set(v___x_3135_, 1, v_a_3120_);
v___f_3136_ = lean_alloc_closure((void*)(l_Lean_registerParametricAttributeForExt___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3136_, 0, v_addEntryFn_3132_);
lean_closure_set(v___f_3136_, 1, v___x_3135_);
v___x_3137_ = 1;
if (v_logWrites_3134_ == 0)
{
lean_object* v___x_3138_; 
lean_inc(v_decl_3087_);
v___x_3138_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3122_, v_env_3123_, v___f_3136_, v_asyncMode_3133_, v_decl_3087_, v___x_3137_);
lean_dec(v_asyncMode_3133_);
v___y_3094_ = v___y_3116_;
v___y_3095_ = v___y_3117_;
v_nextMacroScope_3096_ = v_nextMacroScope_3124_;
v_ngen_3097_ = v_ngen_3125_;
v_auxDeclNGen_3098_ = v_auxDeclNGen_3126_;
v_traceState_3099_ = v_traceState_3127_;
v_recordedDeps_3100_ = v_recordedDeps_3128_;
v_messages_3101_ = v_messages_3129_;
v_infoState_3102_ = v_infoState_3130_;
v_snapshotTasks_3103_ = v_snapshotTasks_3131_;
v___y_3104_ = v_a_3120_;
v___y_3105_ = v___y_3118_;
v___y_3106_ = v___x_3138_;
goto v___jp_3093_;
}
else
{
lean_object* v___x_3139_; lean_object* v___x_3140_; 
lean_inc_n(v_decl_3087_, 2);
v___x_3139_ = l_Lean_Environment_logDeclChange(v_env_3123_, v_decl_3087_);
v___x_3140_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3122_, v___x_3139_, v___f_3136_, v_asyncMode_3133_, v_decl_3087_, v___x_3137_);
lean_dec(v_asyncMode_3133_);
v___y_3094_ = v___y_3116_;
v___y_3095_ = v___y_3117_;
v_nextMacroScope_3096_ = v_nextMacroScope_3124_;
v_ngen_3097_ = v_ngen_3125_;
v_auxDeclNGen_3098_ = v_auxDeclNGen_3126_;
v_traceState_3099_ = v_traceState_3127_;
v_recordedDeps_3100_ = v_recordedDeps_3128_;
v_messages_3101_ = v_messages_3129_;
v_infoState_3102_ = v_infoState_3130_;
v_snapshotTasks_3103_ = v_snapshotTasks_3131_;
v___y_3104_ = v_a_3120_;
v___y_3105_ = v___y_3118_;
v___y_3106_ = v___x_3140_;
goto v___jp_3093_;
}
}
else
{
lean_object* v_a_3141_; lean_object* v___x_3143_; uint8_t v_isShared_3144_; uint8_t v_isSharedCheck_3148_; 
lean_dec_ref(v___y_3116_);
lean_dec(v_decl_3087_);
lean_dec_ref(v_ext_3085_);
lean_dec_ref(v_afterSet_3083_);
v_a_3141_ = lean_ctor_get(v___x_3119_, 0);
v_isSharedCheck_3148_ = !lean_is_exclusive(v___x_3119_);
if (v_isSharedCheck_3148_ == 0)
{
v___x_3143_ = v___x_3119_;
v_isShared_3144_ = v_isSharedCheck_3148_;
goto v_resetjp_3142_;
}
else
{
lean_inc(v_a_3141_);
lean_dec(v___x_3119_);
v___x_3143_ = lean_box(0);
v_isShared_3144_ = v_isSharedCheck_3148_;
goto v_resetjp_3142_;
}
v_resetjp_3142_:
{
lean_object* v___x_3146_; 
if (v_isShared_3144_ == 0)
{
v___x_3146_ = v___x_3143_;
goto v_reusejp_3145_;
}
else
{
lean_object* v_reuseFailAlloc_3147_; 
v_reuseFailAlloc_3147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3147_, 0, v_a_3141_);
v___x_3146_ = v_reuseFailAlloc_3147_;
goto v_reusejp_3145_;
}
v_reusejp_3145_:
{
return v___x_3146_;
}
}
}
}
v___jp_3149_:
{
lean_object* v___x_3150_; lean_object* v_env_3151_; lean_object* v___x_3152_; 
v___x_3150_ = lean_st_ref_get(v___y_3091_);
v_env_3151_ = lean_ctor_get(v___x_3150_, 0);
lean_inc_ref(v_env_3151_);
lean_dec(v___x_3150_);
v___x_3152_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_3151_, v_decl_3087_);
if (lean_obj_tag(v___x_3152_) == 0)
{
lean_dec_ref(v_toAttributeImplCore_3086_);
v___y_3116_ = v_env_3151_;
v___y_3117_ = v___y_3090_;
v___y_3118_ = v___y_3091_;
goto v___jp_3115_;
}
else
{
lean_object* v_name_3153_; lean_object* v___x_3154_; 
lean_dec_ref_known(v___x_3152_, 1);
lean_dec_ref(v_env_3151_);
lean_dec(v_stx_3088_);
lean_dec_ref(v_ext_3085_);
lean_dec_ref(v_getParam_3084_);
lean_dec_ref(v_afterSet_3083_);
v_name_3153_ = lean_ctor_get(v_toAttributeImplCore_3086_, 1);
lean_inc(v_name_3153_);
lean_dec_ref(v_toAttributeImplCore_3086_);
v___x_3154_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___redArg(v_name_3153_, v_decl_3087_, v___y_3090_, v___y_3091_);
return v___x_3154_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__1___boxed(lean_object* v_afterSet_3159_, lean_object* v_getParam_3160_, lean_object* v_ext_3161_, lean_object* v_toAttributeImplCore_3162_, lean_object* v_decl_3163_, lean_object* v_stx_3164_, lean_object* v_kind_3165_, lean_object* v___y_3166_, lean_object* v___y_3167_, lean_object* v___y_3168_){
_start:
{
uint8_t v_kind_boxed_3169_; lean_object* v_res_3170_; 
v_kind_boxed_3169_ = lean_unbox(v_kind_3165_);
v_res_3170_ = l_Lean_registerParametricAttributeForExt___redArg___lam__1(v_afterSet_3159_, v_getParam_3160_, v_ext_3161_, v_toAttributeImplCore_3162_, v_decl_3163_, v_stx_3164_, v_kind_boxed_3169_, v___y_3166_, v___y_3167_);
lean_dec(v___y_3167_);
lean_dec_ref(v___y_3166_);
return v_res_3170_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__2(lean_object* v_toAttributeImplCore_3171_, lean_object* v_decl_3172_, lean_object* v___y_3173_, lean_object* v___y_3174_){
_start:
{
lean_object* v_name_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; 
v_name_3176_ = lean_ctor_get(v_toAttributeImplCore_3171_, 1);
lean_inc(v_name_3176_);
lean_dec_ref(v_toAttributeImplCore_3171_);
v___x_3177_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1);
v___x_3178_ = l_Lean_MessageData_ofName(v_name_3176_);
v___x_3179_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3179_, 0, v___x_3177_);
lean_ctor_set(v___x_3179_, 1, v___x_3178_);
v___x_3180_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3);
v___x_3181_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3181_, 0, v___x_3179_);
lean_ctor_set(v___x_3181_, 1, v___x_3180_);
v___x_3182_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_3181_, v___y_3173_, v___y_3174_);
return v___x_3182_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___lam__2___boxed(lean_object* v_toAttributeImplCore_3183_, lean_object* v_decl_3184_, lean_object* v___y_3185_, lean_object* v___y_3186_, lean_object* v___y_3187_){
_start:
{
lean_object* v_res_3188_; 
v_res_3188_ = l_Lean_registerParametricAttributeForExt___redArg___lam__2(v_toAttributeImplCore_3183_, v_decl_3184_, v___y_3185_, v___y_3186_);
lean_dec(v___y_3186_);
lean_dec_ref(v___y_3185_);
lean_dec(v_decl_3184_);
return v_res_3188_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg(lean_object* v_impl_3189_, lean_object* v_ext_3190_){
_start:
{
lean_object* v_toAttributeImplCore_3192_; lean_object* v_getParam_3193_; lean_object* v_afterSet_3194_; uint8_t v_preserveOrder_3195_; lean_object* v___f_3196_; lean_object* v___f_3197_; lean_object* v_attrImpl_3198_; lean_object* v___x_3199_; 
v_toAttributeImplCore_3192_ = lean_ctor_get(v_impl_3189_, 0);
lean_inc_ref_n(v_toAttributeImplCore_3192_, 3);
v_getParam_3193_ = lean_ctor_get(v_impl_3189_, 1);
lean_inc_ref(v_getParam_3193_);
v_afterSet_3194_ = lean_ctor_get(v_impl_3189_, 2);
lean_inc_ref(v_afterSet_3194_);
v_preserveOrder_3195_ = lean_ctor_get_uint8(v_impl_3189_, sizeof(void*)*4);
lean_dec_ref(v_impl_3189_);
lean_inc_ref(v_ext_3190_);
v___f_3196_ = lean_alloc_closure((void*)(l_Lean_registerParametricAttributeForExt___redArg___lam__1___boxed), 10, 4);
lean_closure_set(v___f_3196_, 0, v_afterSet_3194_);
lean_closure_set(v___f_3196_, 1, v_getParam_3193_);
lean_closure_set(v___f_3196_, 2, v_ext_3190_);
lean_closure_set(v___f_3196_, 3, v_toAttributeImplCore_3192_);
v___f_3197_ = lean_alloc_closure((void*)(l_Lean_registerParametricAttributeForExt___redArg___lam__2___boxed), 5, 1);
lean_closure_set(v___f_3197_, 0, v_toAttributeImplCore_3192_);
v_attrImpl_3198_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_attrImpl_3198_, 0, v_toAttributeImplCore_3192_);
lean_ctor_set(v_attrImpl_3198_, 1, v___f_3196_);
lean_ctor_set(v_attrImpl_3198_, 2, v___f_3197_);
lean_inc_ref(v_attrImpl_3198_);
v___x_3199_ = l_Lean_registerBuiltinAttribute(v_attrImpl_3198_);
if (lean_obj_tag(v___x_3199_) == 0)
{
lean_object* v___x_3201_; uint8_t v_isShared_3202_; uint8_t v_isSharedCheck_3207_; 
v_isSharedCheck_3207_ = !lean_is_exclusive(v___x_3199_);
if (v_isSharedCheck_3207_ == 0)
{
lean_object* v_unused_3208_; 
v_unused_3208_ = lean_ctor_get(v___x_3199_, 0);
lean_dec(v_unused_3208_);
v___x_3201_ = v___x_3199_;
v_isShared_3202_ = v_isSharedCheck_3207_;
goto v_resetjp_3200_;
}
else
{
lean_dec(v___x_3199_);
v___x_3201_ = lean_box(0);
v_isShared_3202_ = v_isSharedCheck_3207_;
goto v_resetjp_3200_;
}
v_resetjp_3200_:
{
lean_object* v___x_3203_; lean_object* v___x_3205_; 
v___x_3203_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_3203_, 0, v_attrImpl_3198_);
lean_ctor_set(v___x_3203_, 1, v_ext_3190_);
lean_ctor_set_uint8(v___x_3203_, sizeof(void*)*2, v_preserveOrder_3195_);
if (v_isShared_3202_ == 0)
{
lean_ctor_set(v___x_3201_, 0, v___x_3203_);
v___x_3205_ = v___x_3201_;
goto v_reusejp_3204_;
}
else
{
lean_object* v_reuseFailAlloc_3206_; 
v_reuseFailAlloc_3206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3206_, 0, v___x_3203_);
v___x_3205_ = v_reuseFailAlloc_3206_;
goto v_reusejp_3204_;
}
v_reusejp_3204_:
{
return v___x_3205_;
}
}
}
else
{
lean_object* v_a_3209_; lean_object* v___x_3211_; uint8_t v_isShared_3212_; uint8_t v_isSharedCheck_3216_; 
lean_dec_ref_known(v_attrImpl_3198_, 3);
lean_dec_ref(v_ext_3190_);
v_a_3209_ = lean_ctor_get(v___x_3199_, 0);
v_isSharedCheck_3216_ = !lean_is_exclusive(v___x_3199_);
if (v_isSharedCheck_3216_ == 0)
{
v___x_3211_ = v___x_3199_;
v_isShared_3212_ = v_isSharedCheck_3216_;
goto v_resetjp_3210_;
}
else
{
lean_inc(v_a_3209_);
lean_dec(v___x_3199_);
v___x_3211_ = lean_box(0);
v_isShared_3212_ = v_isSharedCheck_3216_;
goto v_resetjp_3210_;
}
v_resetjp_3210_:
{
lean_object* v___x_3214_; 
if (v_isShared_3212_ == 0)
{
v___x_3214_ = v___x_3211_;
goto v_reusejp_3213_;
}
else
{
lean_object* v_reuseFailAlloc_3215_; 
v_reuseFailAlloc_3215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3215_, 0, v_a_3209_);
v___x_3214_ = v_reuseFailAlloc_3215_;
goto v_reusejp_3213_;
}
v_reusejp_3213_:
{
return v___x_3214_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___redArg___boxed(lean_object* v_impl_3217_, lean_object* v_ext_3218_, lean_object* v_a_3219_){
_start:
{
lean_object* v_res_3220_; 
v_res_3220_ = l_Lean_registerParametricAttributeForExt___redArg(v_impl_3217_, v_ext_3218_);
return v_res_3220_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt(lean_object* v_00_u03b1_3221_, lean_object* v_impl_3222_, lean_object* v_ext_3223_){
_start:
{
lean_object* v___x_3225_; 
v___x_3225_ = l_Lean_registerParametricAttributeForExt___redArg(v_impl_3222_, v_ext_3223_);
return v___x_3225_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttributeForExt___boxed(lean_object* v_00_u03b1_3226_, lean_object* v_impl_3227_, lean_object* v_ext_3228_, lean_object* v_a_3229_){
_start:
{
lean_object* v_res_3230_; 
v_res_3230_ = l_Lean_registerParametricAttributeForExt(v_00_u03b1_3226_, v_impl_3227_, v_ext_3228_);
return v_res_3230_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___redArg(lean_object* v_impl_3231_){
_start:
{
lean_object* v_toAttributeImplCore_3233_; uint8_t v_preserveOrder_3234_; lean_object* v_filterExport_3235_; lean_object* v_ref_3236_; uint8_t v___x_3237_; lean_object* v___x_3238_; 
v_toAttributeImplCore_3233_ = lean_ctor_get(v_impl_3231_, 0);
v_preserveOrder_3234_ = lean_ctor_get_uint8(v_impl_3231_, sizeof(void*)*4);
v_filterExport_3235_ = lean_ctor_get(v_impl_3231_, 3);
v_ref_3236_ = lean_ctor_get(v_toAttributeImplCore_3233_, 0);
v___x_3237_ = 0;
lean_inc_ref(v_filterExport_3235_);
lean_inc(v_ref_3236_);
v___x_3238_ = l_Lean_registerParametricAttributeExt___redArg(v_ref_3236_, v_preserveOrder_3234_, v_filterExport_3235_, v___x_3237_);
if (lean_obj_tag(v___x_3238_) == 0)
{
lean_object* v_a_3239_; lean_object* v___x_3240_; 
v_a_3239_ = lean_ctor_get(v___x_3238_, 0);
lean_inc(v_a_3239_);
lean_dec_ref_known(v___x_3238_, 1);
v___x_3240_ = l_Lean_registerParametricAttributeForExt___redArg(v_impl_3231_, v_a_3239_);
return v___x_3240_;
}
else
{
lean_object* v_a_3241_; lean_object* v___x_3243_; uint8_t v_isShared_3244_; uint8_t v_isSharedCheck_3248_; 
lean_dec_ref(v_impl_3231_);
v_a_3241_ = lean_ctor_get(v___x_3238_, 0);
v_isSharedCheck_3248_ = !lean_is_exclusive(v___x_3238_);
if (v_isSharedCheck_3248_ == 0)
{
v___x_3243_ = v___x_3238_;
v_isShared_3244_ = v_isSharedCheck_3248_;
goto v_resetjp_3242_;
}
else
{
lean_inc(v_a_3241_);
lean_dec(v___x_3238_);
v___x_3243_ = lean_box(0);
v_isShared_3244_ = v_isSharedCheck_3248_;
goto v_resetjp_3242_;
}
v_resetjp_3242_:
{
lean_object* v___x_3246_; 
if (v_isShared_3244_ == 0)
{
v___x_3246_ = v___x_3243_;
goto v_reusejp_3245_;
}
else
{
lean_object* v_reuseFailAlloc_3247_; 
v_reuseFailAlloc_3247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3247_, 0, v_a_3241_);
v___x_3246_ = v_reuseFailAlloc_3247_;
goto v_reusejp_3245_;
}
v_reusejp_3245_:
{
return v___x_3246_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___redArg___boxed(lean_object* v_impl_3249_, lean_object* v_a_3250_){
_start:
{
lean_object* v_res_3251_; 
v_res_3251_ = l_Lean_registerParametricAttribute___redArg(v_impl_3249_);
return v_res_3251_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute(lean_object* v_00_u03b1_3252_, lean_object* v_impl_3253_){
_start:
{
lean_object* v___x_3255_; 
v___x_3255_ = l_Lean_registerParametricAttribute___redArg(v_impl_3253_);
return v___x_3255_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerParametricAttribute___boxed(lean_object* v_00_u03b1_3256_, lean_object* v_impl_3257_, lean_object* v_a_3258_){
_start:
{
lean_object* v_res_3259_; 
v_res_3259_ = l_Lean_registerParametricAttribute(v_00_u03b1_3256_, v_impl_3257_);
return v_res_3259_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg(lean_object* v_inst_3265_, lean_object* v_ext_3266_, uint8_t v_preserveOrder_3267_, lean_object* v_env_3268_, lean_object* v_decl_3269_){
_start:
{
lean_object* v___x_3270_; lean_object* v___x_3271_; 
v___x_3270_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__0));
v___x_3271_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_3268_, v_decl_3269_);
if (lean_obj_tag(v___x_3271_) == 0)
{
lean_object* v_toEnvExtension_3272_; lean_object* v_asyncMode_3273_; lean_object* v___x_3274_; uint8_t v___x_3275_; lean_object* v___x_3276_; lean_object* v_snd_3277_; lean_object* v___x_3278_; 
lean_dec(v_inst_3265_);
v_toEnvExtension_3272_ = lean_ctor_get(v_ext_3266_, 0);
v_asyncMode_3273_ = lean_ctor_get(v_toEnvExtension_3272_, 2);
v___x_3274_ = lean_box(0);
v___x_3275_ = 0;
v___x_3276_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_3270_, v_ext_3266_, v_env_3268_, v_asyncMode_3273_, v___x_3274_, v___x_3275_);
v_snd_3277_ = lean_ctor_get(v___x_3276_, 1);
lean_inc(v_snd_3277_);
lean_dec(v___x_3276_);
v___x_3278_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_snd_3277_, v_decl_3269_);
lean_dec(v_decl_3269_);
lean_dec(v_snd_3277_);
return v___x_3278_;
}
else
{
lean_object* v_val_3279_; lean_object* v___y_3281_; 
v_val_3279_ = lean_ctor_get(v___x_3271_, 0);
lean_inc(v_val_3279_);
lean_dec_ref_known(v___x_3271_, 1);
if (v_preserveOrder_3267_ == 0)
{
uint8_t v___x_3292_; lean_object* v___x_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; uint8_t v___x_3296_; 
v___x_3292_ = 0;
v___x_3293_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_3270_, v_ext_3266_, v_env_3268_, v_val_3279_, v___x_3292_);
lean_dec(v_val_3279_);
lean_dec_ref(v_env_3268_);
v___x_3294_ = lean_unsigned_to_nat(0u);
v___x_3295_ = lean_array_get_size(v___x_3293_);
v___x_3296_ = lean_nat_dec_lt(v___x_3294_, v___x_3295_);
if (v___x_3296_ == 0)
{
lean_object* v___x_3297_; 
lean_dec_ref(v___x_3293_);
lean_dec(v_decl_3269_);
lean_dec(v_inst_3265_);
v___x_3297_ = lean_box(0);
return v___x_3297_;
}
else
{
lean_object* v___x_3298_; lean_object* v___x_3299_; uint8_t v___x_3300_; 
v___x_3298_ = lean_unsigned_to_nat(1u);
v___x_3299_ = lean_nat_sub(v___x_3295_, v___x_3298_);
v___x_3300_ = lean_nat_dec_le(v___x_3294_, v___x_3299_);
if (v___x_3300_ == 0)
{
lean_object* v___x_3301_; 
lean_dec(v___x_3299_);
lean_dec_ref(v___x_3293_);
lean_dec(v_decl_3269_);
lean_dec(v_inst_3265_);
v___x_3301_ = lean_box(0);
return v___x_3301_;
}
else
{
lean_object* v___f_3302_; lean_object* v___x_3303_; lean_object* v___x_3304_; lean_object* v___x_3305_; 
v___f_3302_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__1));
v___x_3303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3303_, 0, v_decl_3269_);
lean_ctor_set(v___x_3303_, 1, v_inst_3265_);
v___x_3304_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__2));
v___x_3305_ = l_Array_binSearchAux___redArg(v___f_3302_, v___x_3304_, v___x_3293_, v___x_3303_, v___x_3294_, v___x_3299_);
lean_dec_ref(v___x_3293_);
v___y_3281_ = v___x_3305_;
goto v___jp_3280_;
}
}
}
else
{
uint8_t v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; 
lean_dec(v_inst_3265_);
v___x_3306_ = 0;
v___x_3307_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_3270_, v_ext_3266_, v_env_3268_, v_val_3279_, v___x_3306_);
lean_dec(v_val_3279_);
lean_dec_ref(v_env_3268_);
v___x_3308_ = l_Lean_findByName_x3f___redArg(v___x_3307_, v_decl_3269_);
lean_dec(v_decl_3269_);
lean_dec_ref(v___x_3307_);
v___y_3281_ = v___x_3308_;
goto v___jp_3280_;
}
v___jp_3280_:
{
if (lean_obj_tag(v___y_3281_) == 0)
{
lean_object* v___x_3282_; 
v___x_3282_ = lean_box(0);
return v___x_3282_;
}
else
{
lean_object* v_val_3283_; lean_object* v___x_3285_; uint8_t v_isShared_3286_; uint8_t v_isSharedCheck_3291_; 
v_val_3283_ = lean_ctor_get(v___y_3281_, 0);
v_isSharedCheck_3291_ = !lean_is_exclusive(v___y_3281_);
if (v_isSharedCheck_3291_ == 0)
{
v___x_3285_ = v___y_3281_;
v_isShared_3286_ = v_isSharedCheck_3291_;
goto v_resetjp_3284_;
}
else
{
lean_inc(v_val_3283_);
lean_dec(v___y_3281_);
v___x_3285_ = lean_box(0);
v_isShared_3286_ = v_isSharedCheck_3291_;
goto v_resetjp_3284_;
}
v_resetjp_3284_:
{
lean_object* v_snd_3287_; lean_object* v___x_3289_; 
v_snd_3287_ = lean_ctor_get(v_val_3283_, 1);
lean_inc(v_snd_3287_);
lean_dec(v_val_3283_);
if (v_isShared_3286_ == 0)
{
lean_ctor_set(v___x_3285_, 0, v_snd_3287_);
v___x_3289_ = v___x_3285_;
goto v_reusejp_3288_;
}
else
{
lean_object* v_reuseFailAlloc_3290_; 
v_reuseFailAlloc_3290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3290_, 0, v_snd_3287_);
v___x_3289_ = v_reuseFailAlloc_3290_;
goto v_reusejp_3288_;
}
v_reusejp_3288_:
{
return v___x_3289_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___boxed(lean_object* v_inst_3309_, lean_object* v_ext_3310_, lean_object* v_preserveOrder_3311_, lean_object* v_env_3312_, lean_object* v_decl_3313_){
_start:
{
uint8_t v_preserveOrder_boxed_3314_; lean_object* v_res_3315_; 
v_preserveOrder_boxed_3314_ = lean_unbox(v_preserveOrder_3311_);
v_res_3315_ = l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg(v_inst_3309_, v_ext_3310_, v_preserveOrder_boxed_3314_, v_env_3312_, v_decl_3313_);
lean_dec_ref(v_ext_3310_);
return v_res_3315_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f(lean_object* v_00_u03b1_3316_, lean_object* v_inst_3317_, lean_object* v_ext_3318_, uint8_t v_preserveOrder_3319_, lean_object* v_env_3320_, lean_object* v_decl_3321_){
_start:
{
lean_object* v___x_3322_; 
v___x_3322_ = l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg(v_inst_3317_, v_ext_3318_, v_preserveOrder_3319_, v_env_3320_, v_decl_3321_);
return v___x_3322_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParamFromExt_x3f___boxed(lean_object* v_00_u03b1_3323_, lean_object* v_inst_3324_, lean_object* v_ext_3325_, lean_object* v_preserveOrder_3326_, lean_object* v_env_3327_, lean_object* v_decl_3328_){
_start:
{
uint8_t v_preserveOrder_boxed_3329_; lean_object* v_res_3330_; 
v_preserveOrder_boxed_3329_ = lean_unbox(v_preserveOrder_3326_);
v_res_3330_ = l_Lean_ParametricAttribute_getParamFromExt_x3f(v_00_u03b1_3323_, v_inst_3324_, v_ext_3325_, v_preserveOrder_boxed_3329_, v_env_3327_, v_decl_3328_);
lean_dec_ref(v_ext_3325_);
return v_res_3330_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f___redArg(lean_object* v_inst_3331_, lean_object* v_attr_3332_, lean_object* v_env_3333_, lean_object* v_decl_3334_){
_start:
{
lean_object* v_ext_3335_; uint8_t v_preserveOrder_3336_; lean_object* v___x_3337_; 
v_ext_3335_ = lean_ctor_get(v_attr_3332_, 1);
v_preserveOrder_3336_ = lean_ctor_get_uint8(v_attr_3332_, sizeof(void*)*2);
v___x_3337_ = l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg(v_inst_3331_, v_ext_3335_, v_preserveOrder_3336_, v_env_3333_, v_decl_3334_);
return v___x_3337_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f___redArg___boxed(lean_object* v_inst_3338_, lean_object* v_attr_3339_, lean_object* v_env_3340_, lean_object* v_decl_3341_){
_start:
{
lean_object* v_res_3342_; 
v_res_3342_ = l_Lean_ParametricAttribute_getParam_x3f___redArg(v_inst_3338_, v_attr_3339_, v_env_3340_, v_decl_3341_);
lean_dec_ref(v_attr_3339_);
return v_res_3342_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f(lean_object* v_00_u03b1_3343_, lean_object* v_inst_3344_, lean_object* v_attr_3345_, lean_object* v_env_3346_, lean_object* v_decl_3347_){
_start:
{
lean_object* v___x_3348_; 
v___x_3348_ = l_Lean_ParametricAttribute_getParam_x3f___redArg(v_inst_3344_, v_attr_3345_, v_env_3346_, v_decl_3347_);
return v___x_3348_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_getParam_x3f___boxed(lean_object* v_00_u03b1_3349_, lean_object* v_inst_3350_, lean_object* v_attr_3351_, lean_object* v_env_3352_, lean_object* v_decl_3353_){
_start:
{
lean_object* v_res_3354_; 
v_res_3354_ = l_Lean_ParametricAttribute_getParam_x3f(v_00_u03b1_3349_, v_inst_3350_, v_attr_3351_, v_env_3352_, v_decl_3353_);
lean_dec_ref(v_attr_3351_);
return v_res_3354_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParamFromExt___redArg(lean_object* v_ext_3359_, lean_object* v_attr_3360_, lean_object* v_env_3361_, lean_object* v_decl_3362_, lean_object* v_param_3363_){
_start:
{
lean_object* v___x_3364_; 
v___x_3364_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_3361_, v_decl_3362_);
if (lean_obj_tag(v___x_3364_) == 0)
{
lean_object* v_toEnvExtension_3365_; lean_object* v_addEntryFn_3366_; lean_object* v_asyncMode_3367_; uint8_t v_logWrites_3368_; uint8_t v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v_snd_3373_; lean_object* v___x_3375_; uint8_t v_isShared_3376_; uint8_t v_isSharedCheck_3408_; 
v_toEnvExtension_3365_ = lean_ctor_get(v_ext_3359_, 0);
lean_inc_ref(v_toEnvExtension_3365_);
v_addEntryFn_3366_ = lean_ctor_get(v_ext_3359_, 3);
lean_inc(v_addEntryFn_3366_);
v_asyncMode_3367_ = lean_ctor_get(v_toEnvExtension_3365_, 2);
lean_inc(v_asyncMode_3367_);
v_logWrites_3368_ = lean_ctor_get_uint8(v_toEnvExtension_3365_, sizeof(void*)*6);
v___x_3369_ = 0;
v___x_3370_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__0));
v___x_3371_ = lean_box(0);
lean_inc_ref(v_env_3361_);
v___x_3372_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_3370_, v_ext_3359_, v_env_3361_, v_asyncMode_3367_, v___x_3371_, v___x_3369_);
lean_dec_ref(v_ext_3359_);
v_snd_3373_ = lean_ctor_get(v___x_3372_, 1);
v_isSharedCheck_3408_ = !lean_is_exclusive(v___x_3372_);
if (v_isSharedCheck_3408_ == 0)
{
lean_object* v_unused_3409_; 
v_unused_3409_ = lean_ctor_get(v___x_3372_, 0);
lean_dec(v_unused_3409_);
v___x_3375_ = v___x_3372_;
v_isShared_3376_ = v_isSharedCheck_3408_;
goto v_resetjp_3374_;
}
else
{
lean_inc(v_snd_3373_);
lean_dec(v___x_3372_);
v___x_3375_ = lean_box(0);
v_isShared_3376_ = v_isSharedCheck_3408_;
goto v_resetjp_3374_;
}
v_resetjp_3374_:
{
lean_object* v___x_3377_; 
v___x_3377_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_snd_3373_, v_decl_3362_);
lean_dec(v_snd_3373_);
if (lean_obj_tag(v___x_3377_) == 0)
{
lean_object* v___x_3379_; 
lean_dec_ref(v_attr_3360_);
if (v_isShared_3376_ == 0)
{
lean_ctor_set(v___x_3375_, 1, v_param_3363_);
lean_ctor_set(v___x_3375_, 0, v_decl_3362_);
v___x_3379_ = v___x_3375_;
goto v_reusejp_3378_;
}
else
{
lean_object* v_reuseFailAlloc_3387_; 
v_reuseFailAlloc_3387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3387_, 0, v_decl_3362_);
lean_ctor_set(v_reuseFailAlloc_3387_, 1, v_param_3363_);
v___x_3379_ = v_reuseFailAlloc_3387_;
goto v_reusejp_3378_;
}
v_reusejp_3378_:
{
lean_object* v___f_3380_; uint8_t v___x_3381_; 
v___f_3380_ = lean_alloc_closure((void*)(l_Lean_registerParametricAttributeForExt___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3380_, 0, v_addEntryFn_3366_);
lean_closure_set(v___f_3380_, 1, v___x_3379_);
v___x_3381_ = 1;
if (v_logWrites_3368_ == 0)
{
lean_object* v___x_3382_; lean_object* v___x_3383_; 
v___x_3382_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3365_, v_env_3361_, v___f_3380_, v_asyncMode_3367_, v___x_3371_, v___x_3381_);
lean_dec(v_asyncMode_3367_);
v___x_3383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3383_, 0, v___x_3382_);
return v___x_3383_;
}
else
{
lean_object* v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; 
lean_inc_ref(v_toEnvExtension_3365_);
v___x_3384_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_3365_, v_env_3361_);
lean_dec_ref(v_env_3361_);
v___x_3385_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3365_, v___x_3384_, v___f_3380_, v_asyncMode_3367_, v___x_3371_, v___x_3381_);
lean_dec(v_asyncMode_3367_);
v___x_3386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3386_, 0, v___x_3385_);
return v___x_3386_;
}
}
}
else
{
lean_object* v___x_3389_; uint8_t v_isShared_3390_; uint8_t v_isSharedCheck_3406_; 
lean_del_object(v___x_3375_);
lean_dec(v_asyncMode_3367_);
lean_dec(v_addEntryFn_3366_);
lean_dec_ref(v_toEnvExtension_3365_);
lean_dec(v_param_3363_);
lean_dec_ref(v_env_3361_);
v_isSharedCheck_3406_ = !lean_is_exclusive(v___x_3377_);
if (v_isSharedCheck_3406_ == 0)
{
lean_object* v_unused_3407_; 
v_unused_3407_ = lean_ctor_get(v___x_3377_, 0);
lean_dec(v_unused_3407_);
v___x_3389_ = v___x_3377_;
v_isShared_3390_ = v_isSharedCheck_3406_;
goto v_resetjp_3388_;
}
else
{
lean_dec(v___x_3377_);
v___x_3389_ = lean_box(0);
v_isShared_3390_ = v_isSharedCheck_3406_;
goto v_resetjp_3388_;
}
v_resetjp_3388_:
{
lean_object* v_toAttributeImplCore_3391_; lean_object* v_name_3392_; uint8_t v___x_3393_; lean_object* v___x_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; lean_object* v___x_3404_; 
v_toAttributeImplCore_3391_ = lean_ctor_get(v_attr_3360_, 0);
lean_inc_ref(v_toAttributeImplCore_3391_);
lean_dec_ref(v_attr_3360_);
v_name_3392_ = lean_ctor_get(v_toAttributeImplCore_3391_, 1);
lean_inc(v_name_3392_);
lean_dec_ref(v_toAttributeImplCore_3391_);
v___x_3393_ = 1;
v___x_3394_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__0));
v___x_3395_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3392_, v___x_3393_);
v___x_3396_ = lean_string_append(v___x_3394_, v___x_3395_);
lean_dec_ref(v___x_3395_);
v___x_3397_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__1));
v___x_3398_ = lean_string_append(v___x_3396_, v___x_3397_);
v___x_3399_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_decl_3362_, v___x_3393_);
v___x_3400_ = lean_string_append(v___x_3398_, v___x_3399_);
lean_dec_ref(v___x_3399_);
v___x_3401_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__2));
v___x_3402_ = lean_string_append(v___x_3400_, v___x_3401_);
if (v_isShared_3390_ == 0)
{
lean_ctor_set_tag(v___x_3389_, 0);
lean_ctor_set(v___x_3389_, 0, v___x_3402_);
v___x_3404_ = v___x_3389_;
goto v_reusejp_3403_;
}
else
{
lean_object* v_reuseFailAlloc_3405_; 
v_reuseFailAlloc_3405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3405_, 0, v___x_3402_);
v___x_3404_ = v_reuseFailAlloc_3405_;
goto v_reusejp_3403_;
}
v_reusejp_3403_:
{
return v___x_3404_;
}
}
}
}
}
else
{
lean_object* v___x_3411_; uint8_t v_isShared_3412_; uint8_t v_isSharedCheck_3428_; 
lean_dec(v_param_3363_);
lean_dec_ref(v_env_3361_);
lean_dec_ref(v_ext_3359_);
v_isSharedCheck_3428_ = !lean_is_exclusive(v___x_3364_);
if (v_isSharedCheck_3428_ == 0)
{
lean_object* v_unused_3429_; 
v_unused_3429_ = lean_ctor_get(v___x_3364_, 0);
lean_dec(v_unused_3429_);
v___x_3411_ = v___x_3364_;
v_isShared_3412_ = v_isSharedCheck_3428_;
goto v_resetjp_3410_;
}
else
{
lean_dec(v___x_3364_);
v___x_3411_ = lean_box(0);
v_isShared_3412_ = v_isSharedCheck_3428_;
goto v_resetjp_3410_;
}
v_resetjp_3410_:
{
lean_object* v_toAttributeImplCore_3413_; lean_object* v_name_3414_; uint8_t v___x_3415_; lean_object* v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; lean_object* v___x_3424_; lean_object* v___x_3426_; 
v_toAttributeImplCore_3413_ = lean_ctor_get(v_attr_3360_, 0);
lean_inc_ref(v_toAttributeImplCore_3413_);
lean_dec_ref(v_attr_3360_);
v_name_3414_ = lean_ctor_get(v_toAttributeImplCore_3413_, 1);
lean_inc(v_name_3414_);
lean_dec_ref(v_toAttributeImplCore_3413_);
v___x_3415_ = 1;
v___x_3416_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__0));
v___x_3417_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3414_, v___x_3415_);
v___x_3418_ = lean_string_append(v___x_3416_, v___x_3417_);
lean_dec_ref(v___x_3417_);
v___x_3419_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__1));
v___x_3420_ = lean_string_append(v___x_3418_, v___x_3419_);
v___x_3421_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_decl_3362_, v___x_3415_);
v___x_3422_ = lean_string_append(v___x_3420_, v___x_3421_);
lean_dec_ref(v___x_3421_);
v___x_3423_ = ((lean_object*)(l_Lean_ParametricAttribute_setParamFromExt___redArg___closed__3));
v___x_3424_ = lean_string_append(v___x_3422_, v___x_3423_);
if (v_isShared_3412_ == 0)
{
lean_ctor_set_tag(v___x_3411_, 0);
lean_ctor_set(v___x_3411_, 0, v___x_3424_);
v___x_3426_ = v___x_3411_;
goto v_reusejp_3425_;
}
else
{
lean_object* v_reuseFailAlloc_3427_; 
v_reuseFailAlloc_3427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3427_, 0, v___x_3424_);
v___x_3426_ = v_reuseFailAlloc_3427_;
goto v_reusejp_3425_;
}
v_reusejp_3425_:
{
return v___x_3426_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParamFromExt(lean_object* v_00_u03b1_3430_, lean_object* v_ext_3431_, lean_object* v_attr_3432_, lean_object* v_env_3433_, lean_object* v_decl_3434_, lean_object* v_param_3435_){
_start:
{
lean_object* v___x_3436_; 
v___x_3436_ = l_Lean_ParametricAttribute_setParamFromExt___redArg(v_ext_3431_, v_attr_3432_, v_env_3433_, v_decl_3434_, v_param_3435_);
return v___x_3436_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParam___redArg(lean_object* v_attr_3437_, lean_object* v_env_3438_, lean_object* v_decl_3439_, lean_object* v_param_3440_){
_start:
{
lean_object* v_attr_3441_; lean_object* v_ext_3442_; lean_object* v___x_3443_; 
v_attr_3441_ = lean_ctor_get(v_attr_3437_, 0);
lean_inc_ref(v_attr_3441_);
v_ext_3442_ = lean_ctor_get(v_attr_3437_, 1);
lean_inc_ref(v_ext_3442_);
lean_dec_ref(v_attr_3437_);
v___x_3443_ = l_Lean_ParametricAttribute_setParamFromExt___redArg(v_ext_3442_, v_attr_3441_, v_env_3438_, v_decl_3439_, v_param_3440_);
return v___x_3443_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParametricAttribute_setParam(lean_object* v_00_u03b1_3444_, lean_object* v_attr_3445_, lean_object* v_env_3446_, lean_object* v_decl_3447_, lean_object* v_param_3448_){
_start:
{
lean_object* v___x_3449_; 
v___x_3449_ = l_Lean_ParametricAttribute_setParam___redArg(v_attr_3445_, v_env_3446_, v_decl_3447_, v_param_3448_);
return v___x_3449_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0(lean_object* v_x_3450_, lean_object* v___y_3451_){
_start:
{
lean_object* v___x_3453_; lean_object* v___x_3454_; 
v___x_3453_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___lam__0___closed__1));
v___x_3454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3454_, 0, v___x_3453_);
return v___x_3454_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0___boxed(lean_object* v_x_3455_, lean_object* v___y_3456_, lean_object* v___y_3457_){
_start:
{
lean_object* v_res_3458_; 
v_res_3458_ = l_Lean_instInhabitedEnumAttributes_default___redArg___lam__0(v_x_3455_, v___y_3456_);
lean_dec_ref(v___y_3456_);
lean_dec_ref(v_x_3455_);
return v_res_3458_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1(lean_object* v_s_3459_, lean_object* v_x_3460_){
_start:
{
lean_inc(v_s_3459_);
return v_s_3459_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1___boxed(lean_object* v_s_3461_, lean_object* v_x_3462_){
_start:
{
lean_object* v_res_3463_; 
v_res_3463_ = l_Lean_instInhabitedEnumAttributes_default___redArg___lam__1(v_s_3461_, v_x_3462_);
lean_dec_ref(v_x_3462_);
lean_dec(v_s_3461_);
return v_res_3463_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2(lean_object* v_x_3464_, lean_object* v_x_3465_){
_start:
{
lean_object* v___x_3466_; 
v___x_3466_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__1));
return v___x_3466_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2___boxed(lean_object* v_x_3467_, lean_object* v_x_3468_){
_start:
{
lean_object* v_res_3469_; 
v_res_3469_ = l_Lean_instInhabitedEnumAttributes_default___redArg___lam__2(v_x_3467_, v_x_3468_);
lean_dec(v_x_3468_);
lean_dec_ref(v_x_3467_);
return v_res_3469_;
}
}
static lean_object* _init_l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3(void){
_start:
{
lean_object* v___f_3473_; lean_object* v___f_3474_; lean_object* v___f_3475_; lean_object* v___f_3476_; lean_object* v___x_3477_; lean_object* v___x_3478_; lean_object* v___x_3479_; 
v___f_3473_ = ((lean_object*)(l_Lean_instInhabitedTagAttribute_default___closed__3));
v___f_3474_ = ((lean_object*)(l_Lean_instInhabitedEnumAttributes_default___redArg___closed__2));
v___f_3475_ = ((lean_object*)(l_Lean_instInhabitedEnumAttributes_default___redArg___closed__1));
v___f_3476_ = ((lean_object*)(l_Lean_instInhabitedEnumAttributes_default___redArg___closed__0));
v___x_3477_ = lean_box(0);
v___x_3478_ = lean_obj_once(&l_Lean_instInhabitedTagAttribute_default___closed__4, &l_Lean_instInhabitedTagAttribute_default___closed__4_once, _init_l_Lean_instInhabitedTagAttribute_default___closed__4);
v___x_3479_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3479_, 0, v___x_3478_);
lean_ctor_set(v___x_3479_, 1, v___x_3477_);
lean_ctor_set(v___x_3479_, 2, v___f_3476_);
lean_ctor_set(v___x_3479_, 3, v___f_3475_);
lean_ctor_set(v___x_3479_, 4, v___f_3474_);
lean_ctor_set(v___x_3479_, 5, v___f_3473_);
return v___x_3479_;
}
}
static lean_object* _init_l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4(void){
_start:
{
lean_object* v___x_3480_; lean_object* v___x_3481_; lean_object* v___x_3482_; 
v___x_3480_ = lean_obj_once(&l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3, &l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3_once, _init_l_Lean_instInhabitedEnumAttributes_default___redArg___closed__3);
v___x_3481_ = lean_box(0);
v___x_3482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3482_, 0, v___x_3481_);
lean_ctor_set(v___x_3482_, 1, v___x_3480_);
return v___x_3482_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg(){
_start:
{
lean_object* v___x_3484_; 
v___x_3484_ = lean_obj_once(&l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4, &l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4_once, _init_l_Lean_instInhabitedEnumAttributes_default___redArg___closed__4);
return v___x_3484_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default___redArg___boxed(lean_object* v___dummy_3485_){
_start:
{
lean_object* v_res_3486_; 
v_res_3486_ = l_Lean_instInhabitedEnumAttributes_default___redArg();
return v_res_3486_;
}
}
static lean_object* _init_l_Lean_instInhabitedEnumAttributes_default___closed__0(void){
_start:
{
lean_object* v___x_3487_; 
v___x_3487_ = l_Lean_instInhabitedEnumAttributes_default___redArg();
return v___x_3487_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes_default(lean_object* v_00_u03b1_3488_){
_start:
{
lean_object* v___x_3489_; 
v___x_3489_ = lean_obj_once(&l_Lean_instInhabitedEnumAttributes_default___closed__0, &l_Lean_instInhabitedEnumAttributes_default___closed__0_once, _init_l_Lean_instInhabitedEnumAttributes_default___closed__0);
return v___x_3489_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes___redArg(){
_start:
{
lean_object* v___x_3491_; 
v___x_3491_ = lean_obj_once(&l_Lean_instInhabitedEnumAttributes_default___closed__0, &l_Lean_instInhabitedEnumAttributes_default___closed__0_once, _init_l_Lean_instInhabitedEnumAttributes_default___closed__0);
return v___x_3491_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes___redArg___boxed(lean_object* v___dummy_3492_){
_start:
{
lean_object* v_res_3493_; 
v_res_3493_ = l_Lean_instInhabitedEnumAttributes___redArg();
return v_res_3493_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedEnumAttributes(lean_object* v_a_3494_){
_start:
{
lean_object* v___x_3495_; 
v___x_3495_ = lean_obj_once(&l_Lean_instInhabitedEnumAttributes_default___closed__0, &l_Lean_instInhabitedEnumAttributes_default___closed__0_once, _init_l_Lean_instInhabitedEnumAttributes_default___closed__0);
return v___x_3495_;
}
}
static lean_object* _init_l_Lean_registerEnumAttributes___auto__1(void){
_start:
{
lean_object* v___x_3496_; 
v___x_3496_ = lean_obj_once(&l_Lean_AttributeImplCore_ref___autoParam___closed__28, &l_Lean_AttributeImplCore_ref___autoParam___closed__28_once, _init_l_Lean_AttributeImplCore_ref___autoParam___closed__28);
return v___x_3496_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__0(lean_object* v_x_3497_){
_start:
{
lean_object* v___x_3498_; 
v___x_3498_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
return v___x_3498_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__0___boxed(lean_object* v_x_3499_){
_start:
{
lean_object* v_res_3500_; 
v_res_3500_ = l_Lean_registerEnumAttributes___redArg___lam__0(v_x_3499_);
lean_dec(v_x_3499_);
return v_res_3500_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerEnumAttributes_spec__1___redArg(lean_object* v_newState_3501_, lean_object* v_x_3502_, lean_object* v_x_3503_){
_start:
{
if (lean_obj_tag(v_x_3503_) == 0)
{
return v_x_3502_;
}
else
{
lean_object* v_head_3504_; lean_object* v_tail_3505_; lean_object* v___x_3506_; 
v_head_3504_ = lean_ctor_get(v_x_3503_, 0);
lean_inc(v_head_3504_);
v_tail_3505_ = lean_ctor_get(v_x_3503_, 1);
lean_inc(v_tail_3505_);
lean_dec_ref_known(v_x_3503_, 2);
v___x_3506_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_newState_3501_, v_head_3504_);
if (lean_obj_tag(v___x_3506_) == 1)
{
lean_object* v_val_3507_; lean_object* v___x_3508_; 
v_val_3507_ = lean_ctor_get(v___x_3506_, 0);
lean_inc(v_val_3507_);
lean_dec_ref_known(v___x_3506_, 1);
v___x_3508_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_head_3504_, v_val_3507_, v_x_3502_);
v_x_3502_ = v___x_3508_;
v_x_3503_ = v_tail_3505_;
goto _start;
}
else
{
lean_dec(v___x_3506_);
lean_dec(v_head_3504_);
v_x_3503_ = v_tail_3505_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerEnumAttributes_spec__1___redArg___boxed(lean_object* v_newState_3511_, lean_object* v_x_3512_, lean_object* v_x_3513_){
_start:
{
lean_object* v_res_3514_; 
v_res_3514_ = l_List_foldl___at___00Lean_registerEnumAttributes_spec__1___redArg(v_newState_3511_, v_x_3512_, v_x_3513_);
lean_dec(v_newState_3511_);
return v_res_3514_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__1(lean_object* v_x_3515_, lean_object* v_newState_3516_, lean_object* v_consts_3517_, lean_object* v_st_3518_){
_start:
{
lean_object* v___x_3519_; 
v___x_3519_ = l_List_foldl___at___00Lean_registerEnumAttributes_spec__1___redArg(v_newState_3516_, v_st_3518_, v_consts_3517_);
return v___x_3519_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__1___boxed(lean_object* v_x_3520_, lean_object* v_newState_3521_, lean_object* v_consts_3522_, lean_object* v_st_3523_){
_start:
{
lean_object* v_res_3524_; 
v_res_3524_ = l_Lean_registerEnumAttributes___redArg___lam__1(v_x_3520_, v_newState_3521_, v_consts_3522_, v_st_3523_);
lean_dec(v_newState_3521_);
lean_dec(v_x_3520_);
return v_res_3524_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__2(lean_object* v_s_3534_){
_start:
{
lean_object* v___x_3535_; lean_object* v___y_3537_; 
v___x_3535_ = ((lean_object*)(l_Lean_registerEnumAttributes___redArg___lam__2___closed__3));
if (lean_obj_tag(v_s_3534_) == 0)
{
lean_object* v_size_3541_; 
v_size_3541_ = lean_ctor_get(v_s_3534_, 0);
lean_inc(v_size_3541_);
lean_dec_ref_known(v_s_3534_, 5);
v___y_3537_ = v_size_3541_;
goto v___jp_3536_;
}
else
{
lean_object* v___x_3542_; 
v___x_3542_ = lean_unsigned_to_nat(0u);
v___y_3537_ = v___x_3542_;
goto v___jp_3536_;
}
v___jp_3536_:
{
lean_object* v___x_3538_; lean_object* v___x_3539_; lean_object* v___x_3540_; 
v___x_3538_ = l_Nat_reprFast(v___y_3537_);
v___x_3539_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3539_, 0, v___x_3538_);
v___x_3540_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_3540_, 0, v___x_3535_);
lean_ctor_set(v___x_3540_, 1, v___x_3539_);
return v___x_3540_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0___redArg(lean_object* v_env_3543_, lean_object* v_as_3544_, size_t v_i_3545_, size_t v_stop_3546_, lean_object* v_b_3547_){
_start:
{
uint8_t v___x_3548_; 
v___x_3548_ = lean_usize_dec_eq(v_i_3545_, v_stop_3546_);
if (v___x_3548_ == 0)
{
lean_object* v___x_3549_; lean_object* v_fst_3550_; lean_object* v___y_3552_; uint8_t v___x_3556_; lean_object* v___x_3557_; uint8_t v___x_3558_; 
v___x_3549_ = lean_array_uget_borrowed(v_as_3544_, v_i_3545_);
v_fst_3550_ = lean_ctor_get(v___x_3549_, 0);
v___x_3556_ = 1;
lean_inc_ref(v_env_3543_);
v___x_3557_ = l_Lean_Environment_setExporting(v_env_3543_, v___x_3556_);
lean_inc(v_fst_3550_);
v___x_3558_ = l_Lean_Environment_contains(v___x_3557_, v_fst_3550_, v___x_3556_);
if (v___x_3558_ == 0)
{
v___y_3552_ = v_b_3547_;
goto v___jp_3551_;
}
else
{
lean_object* v___x_3559_; 
lean_inc(v___x_3549_);
v___x_3559_ = lean_array_push(v_b_3547_, v___x_3549_);
v___y_3552_ = v___x_3559_;
goto v___jp_3551_;
}
v___jp_3551_:
{
size_t v___x_3553_; size_t v___x_3554_; 
v___x_3553_ = ((size_t)1ULL);
v___x_3554_ = lean_usize_add(v_i_3545_, v___x_3553_);
v_i_3545_ = v___x_3554_;
v_b_3547_ = v___y_3552_;
goto _start;
}
}
else
{
lean_dec_ref(v_env_3543_);
return v_b_3547_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0___redArg___boxed(lean_object* v_env_3560_, lean_object* v_as_3561_, lean_object* v_i_3562_, lean_object* v_stop_3563_, lean_object* v_b_3564_){
_start:
{
size_t v_i_boxed_3565_; size_t v_stop_boxed_3566_; lean_object* v_res_3567_; 
v_i_boxed_3565_ = lean_unbox_usize(v_i_3562_);
lean_dec(v_i_3562_);
v_stop_boxed_3566_ = lean_unbox_usize(v_stop_3563_);
lean_dec(v_stop_3563_);
v_res_3567_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0___redArg(v_env_3560_, v_as_3561_, v_i_boxed_3565_, v_stop_boxed_3566_, v_b_3564_);
lean_dec_ref(v_as_3561_);
return v_res_3567_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__3(lean_object* v_env_3568_, lean_object* v_m_3569_){
_start:
{
lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___y_3573_; lean_object* v___x_3581_; lean_object* v___x_3582_; uint8_t v___x_3583_; 
v___x_3570_ = lean_unsigned_to_nat(0u);
v___x_3571_ = ((lean_object*)(l_Lean_instInhabitedParametricAttribute_default___redArg___lam__2___closed__0));
v___x_3581_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_registerParametricAttributeExt_spec__1_spec__1___redArg(v___x_3571_, v_m_3569_);
v___x_3582_ = lean_array_get_size(v___x_3581_);
v___x_3583_ = lean_nat_dec_eq(v___x_3582_, v___x_3570_);
if (v___x_3583_ == 0)
{
lean_object* v___y_3585_; lean_object* v___y_3586_; lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___y_3591_; uint8_t v___x_3593_; 
v___x_3588_ = lean_unsigned_to_nat(1u);
v___x_3589_ = lean_nat_sub(v___x_3582_, v___x_3588_);
v___x_3593_ = lean_nat_dec_le(v___x_3570_, v___x_3589_);
if (v___x_3593_ == 0)
{
lean_inc(v___x_3589_);
v___y_3591_ = v___x_3589_;
goto v___jp_3590_;
}
else
{
v___y_3591_ = v___x_3570_;
goto v___jp_3590_;
}
v___jp_3584_:
{
lean_object* v___x_3587_; 
v___x_3587_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_registerParametricAttributeExt_spec__2___redArg(v___x_3582_, v___x_3581_, v___y_3585_, v___y_3586_);
lean_dec(v___y_3586_);
v___y_3573_ = v___x_3587_;
goto v___jp_3572_;
}
v___jp_3590_:
{
uint8_t v___x_3592_; 
v___x_3592_ = lean_nat_dec_le(v___y_3591_, v___x_3589_);
if (v___x_3592_ == 0)
{
lean_dec(v___x_3589_);
lean_inc(v___y_3591_);
v___y_3585_ = v___y_3591_;
v___y_3586_ = v___y_3591_;
goto v___jp_3584_;
}
else
{
v___y_3585_ = v___y_3591_;
v___y_3586_ = v___x_3589_;
goto v___jp_3584_;
}
}
}
else
{
v___y_3573_ = v___x_3581_;
goto v___jp_3572_;
}
v___jp_3572_:
{
lean_object* v___x_3574_; uint8_t v___x_3575_; 
v___x_3574_ = lean_array_get_size(v___y_3573_);
v___x_3575_ = lean_nat_dec_lt(v___x_3570_, v___x_3574_);
if (v___x_3575_ == 0)
{
lean_object* v___x_3576_; 
lean_dec_ref(v_env_3568_);
v___x_3576_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3576_, 0, v___x_3571_);
lean_ctor_set(v___x_3576_, 1, v___x_3571_);
lean_ctor_set(v___x_3576_, 2, v___y_3573_);
return v___x_3576_;
}
else
{
size_t v___x_3577_; size_t v___x_3578_; lean_object* v___x_3579_; lean_object* v___x_3580_; 
v___x_3577_ = ((size_t)0ULL);
v___x_3578_ = lean_usize_of_nat(v___x_3574_);
v___x_3579_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0___redArg(v_env_3568_, v___y_3573_, v___x_3577_, v___x_3578_, v___x_3571_);
lean_inc_ref(v___x_3579_);
v___x_3580_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3580_, 0, v___x_3579_);
lean_ctor_set(v___x_3580_, 1, v___x_3579_);
lean_ctor_set(v___x_3580_, 2, v___y_3573_);
return v___x_3580_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__3___boxed(lean_object* v_env_3594_, lean_object* v_m_3595_){
_start:
{
lean_object* v_res_3596_; 
v_res_3596_ = l_Lean_registerEnumAttributes___redArg___lam__3(v_env_3594_, v_m_3595_);
lean_dec(v_m_3595_);
return v_res_3596_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__4(lean_object* v_s_3597_, lean_object* v_p_3598_){
_start:
{
lean_object* v_fst_3599_; lean_object* v_snd_3600_; lean_object* v___x_3601_; 
v_fst_3599_ = lean_ctor_get(v_p_3598_, 0);
lean_inc(v_fst_3599_);
v_snd_3600_ = lean_ctor_get(v_p_3598_, 1);
lean_inc(v_snd_3600_);
lean_dec_ref(v_p_3598_);
v___x_3601_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_3599_, v_snd_3600_, v_s_3597_);
return v___x_3601_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__6(lean_object* v___x_3602_, lean_object* v_x_3603_, lean_object* v_x_3604_){
_start:
{
lean_object* v___x_3606_; 
v___x_3606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3606_, 0, v___x_3602_);
return v___x_3606_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___lam__6___boxed(lean_object* v___x_3607_, lean_object* v_x_3608_, lean_object* v_x_3609_, lean_object* v___y_3610_){
_start:
{
lean_object* v_res_3611_; 
v_res_3611_ = l_Lean_registerEnumAttributes___redArg___lam__6(v___x_3607_, v_x_3608_, v_x_3609_);
lean_dec_ref(v_x_3609_);
lean_dec_ref(v_x_3608_);
return v_res_3611_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_registerEnumAttributes_spec__3(lean_object* v_as_3612_){
_start:
{
if (lean_obj_tag(v_as_3612_) == 0)
{
lean_object* v___x_3614_; lean_object* v___x_3615_; 
v___x_3614_ = lean_box(0);
v___x_3615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3615_, 0, v___x_3614_);
return v___x_3615_;
}
else
{
lean_object* v_head_3616_; lean_object* v_tail_3617_; lean_object* v___x_3618_; 
v_head_3616_ = lean_ctor_get(v_as_3612_, 0);
lean_inc(v_head_3616_);
v_tail_3617_ = lean_ctor_get(v_as_3612_, 1);
lean_inc(v_tail_3617_);
lean_dec_ref_known(v_as_3612_, 2);
v___x_3618_ = l_Lean_registerBuiltinAttribute(v_head_3616_);
if (lean_obj_tag(v___x_3618_) == 0)
{
lean_dec_ref_known(v___x_3618_, 1);
v_as_3612_ = v_tail_3617_;
goto _start;
}
else
{
lean_dec(v_tail_3617_);
return v___x_3618_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_registerEnumAttributes_spec__3___boxed(lean_object* v_as_3620_, lean_object* v___y_3621_){
_start:
{
lean_object* v_res_3622_; 
v_res_3622_ = l_List_forM___at___00Lean_registerEnumAttributes_spec__3(v_as_3620_);
return v_res_3622_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__0(lean_object* v_fst_3623_, lean_object* v_decl_3624_, lean_object* v___y_3625_, lean_object* v___y_3626_){
_start:
{
lean_object* v___x_3628_; lean_object* v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3633_; 
v___x_3628_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__1);
v___x_3629_ = l_Lean_MessageData_ofName(v_fst_3623_);
v___x_3630_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3630_, 0, v___x_3628_);
lean_ctor_set(v___x_3630_, 1, v___x_3629_);
v___x_3631_ = lean_obj_once(&l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3, &l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3_once, _init_l_Lean_instInhabitedAttributeImpl_default___lam__1___closed__3);
v___x_3632_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3632_, 0, v___x_3630_);
lean_ctor_set(v___x_3632_, 1, v___x_3631_);
v___x_3633_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_3632_, v___y_3625_, v___y_3626_);
return v___x_3633_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__0___boxed(lean_object* v_fst_3634_, lean_object* v_decl_3635_, lean_object* v___y_3636_, lean_object* v___y_3637_, lean_object* v___y_3638_){
_start:
{
lean_object* v_res_3639_; 
v_res_3639_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__0(v_fst_3634_, v_decl_3635_, v___y_3636_, v___y_3637_);
lean_dec(v___y_3637_);
lean_dec_ref(v___y_3636_);
lean_dec(v_decl_3635_);
return v_res_3639_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__1(lean_object* v_addEntryFn_3640_, lean_object* v___x_3641_, lean_object* v_s_3642_){
_start:
{
lean_object* v_importedEntries_3643_; lean_object* v_state_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3652_; 
v_importedEntries_3643_ = lean_ctor_get(v_s_3642_, 0);
v_state_3644_ = lean_ctor_get(v_s_3642_, 1);
v_isSharedCheck_3652_ = !lean_is_exclusive(v_s_3642_);
if (v_isSharedCheck_3652_ == 0)
{
v___x_3646_ = v_s_3642_;
v_isShared_3647_ = v_isSharedCheck_3652_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_state_3644_);
lean_inc(v_importedEntries_3643_);
lean_dec(v_s_3642_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3652_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v_state_3648_; lean_object* v___x_3650_; 
v_state_3648_ = lean_apply_2(v_addEntryFn_3640_, v_state_3644_, v___x_3641_);
if (v_isShared_3647_ == 0)
{
lean_ctor_set(v___x_3646_, 1, v_state_3648_);
v___x_3650_ = v___x_3646_;
goto v_reusejp_3649_;
}
else
{
lean_object* v_reuseFailAlloc_3651_; 
v_reuseFailAlloc_3651_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3651_, 0, v_importedEntries_3643_);
lean_ctor_set(v_reuseFailAlloc_3651_, 1, v_state_3648_);
v___x_3650_ = v_reuseFailAlloc_3651_;
goto v_reusejp_3649_;
}
v_reusejp_3649_:
{
return v___x_3650_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__2(lean_object* v_validate_3653_, lean_object* v_snd_3654_, lean_object* v_toEnvExtension_3655_, lean_object* v_addEntryFn_3656_, lean_object* v_fst_3657_, lean_object* v_decl_3658_, lean_object* v_stx_3659_, uint8_t v_kind_3660_, lean_object* v___y_3661_, lean_object* v___y_3662_){
_start:
{
lean_object* v___y_3665_; lean_object* v___y_3666_; lean_object* v_nextMacroScope_3667_; lean_object* v_ngen_3668_; lean_object* v_auxDeclNGen_3669_; lean_object* v_traceState_3670_; lean_object* v_recordedDeps_3671_; lean_object* v_messages_3672_; lean_object* v_infoState_3673_; lean_object* v_snapshotTasks_3674_; lean_object* v___y_3675_; lean_object* v___y_3681_; lean_object* v___y_3682_; lean_object* v___x_3708_; 
v___x_3708_ = l_Lean_Attribute_Builtin_ensureNoArgs(v_stx_3659_, v___y_3661_, v___y_3662_);
if (lean_obj_tag(v___x_3708_) == 0)
{
uint8_t v___x_3709_; uint8_t v___x_3710_; 
lean_dec_ref_known(v___x_3708_, 1);
v___x_3709_ = 0;
v___x_3710_ = l_Lean_instBEqAttributeKind_beq(v_kind_3660_, v___x_3709_);
if (v___x_3710_ == 0)
{
lean_object* v___x_3711_; 
lean_dec(v_decl_3658_);
lean_dec_ref(v_addEntryFn_3656_);
lean_dec_ref(v_toEnvExtension_3655_);
lean_dec(v_snd_3654_);
lean_dec_ref(v_validate_3653_);
v___x_3711_ = l_Lean_throwAttrMustBeGlobal___at___00Lean_registerTagAttribute_spec__6___redArg(v_fst_3657_, v_kind_3660_, v___y_3661_, v___y_3662_);
return v___x_3711_;
}
else
{
goto v___jp_3703_;
}
}
else
{
lean_dec(v_decl_3658_);
lean_dec(v_fst_3657_);
lean_dec_ref(v_addEntryFn_3656_);
lean_dec_ref(v_toEnvExtension_3655_);
lean_dec(v_snd_3654_);
lean_dec_ref(v_validate_3653_);
return v___x_3708_;
}
v___jp_3664_:
{
lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; lean_object* v___x_3679_; 
v___x_3676_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1, &l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_ensureAttrDeclIsPublic_spec__2___redArg___closed__1);
v___x_3677_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_3677_, 0, v___y_3675_);
lean_ctor_set(v___x_3677_, 1, v_nextMacroScope_3667_);
lean_ctor_set(v___x_3677_, 2, v_ngen_3668_);
lean_ctor_set(v___x_3677_, 3, v_auxDeclNGen_3669_);
lean_ctor_set(v___x_3677_, 4, v_traceState_3670_);
lean_ctor_set(v___x_3677_, 5, v___x_3676_);
lean_ctor_set(v___x_3677_, 6, v_recordedDeps_3671_);
lean_ctor_set(v___x_3677_, 7, v_messages_3672_);
lean_ctor_set(v___x_3677_, 8, v_infoState_3673_);
lean_ctor_set(v___x_3677_, 9, v_snapshotTasks_3674_);
v___x_3678_ = lean_st_ref_put(v___y_3665_, v___x_3677_);
v___x_3679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3679_, 0, v___y_3666_);
return v___x_3679_;
}
v___jp_3680_:
{
lean_object* v___x_3683_; 
lean_inc(v___y_3682_);
lean_inc_ref(v___y_3681_);
lean_inc(v_snd_3654_);
lean_inc(v_decl_3658_);
v___x_3683_ = lean_apply_5(v_validate_3653_, v_decl_3658_, v_snd_3654_, v___y_3681_, v___y_3682_, lean_box(0));
if (lean_obj_tag(v___x_3683_) == 0)
{
lean_object* v___x_3684_; lean_object* v_env_3685_; lean_object* v_nextMacroScope_3686_; lean_object* v_ngen_3687_; lean_object* v_auxDeclNGen_3688_; lean_object* v_traceState_3689_; lean_object* v_recordedDeps_3690_; lean_object* v_messages_3691_; lean_object* v_infoState_3692_; lean_object* v_snapshotTasks_3693_; lean_object* v_asyncMode_3694_; uint8_t v_logWrites_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___f_3698_; uint8_t v___x_3699_; 
lean_dec_ref_known(v___x_3683_, 1);
v___x_3684_ = lean_st_ref_take(v___y_3682_);
v_env_3685_ = lean_ctor_get(v___x_3684_, 0);
lean_inc_ref(v_env_3685_);
v_nextMacroScope_3686_ = lean_ctor_get(v___x_3684_, 1);
lean_inc(v_nextMacroScope_3686_);
v_ngen_3687_ = lean_ctor_get(v___x_3684_, 2);
lean_inc_ref(v_ngen_3687_);
v_auxDeclNGen_3688_ = lean_ctor_get(v___x_3684_, 3);
lean_inc_ref(v_auxDeclNGen_3688_);
v_traceState_3689_ = lean_ctor_get(v___x_3684_, 4);
lean_inc_ref(v_traceState_3689_);
v_recordedDeps_3690_ = lean_ctor_get(v___x_3684_, 6);
lean_inc_ref(v_recordedDeps_3690_);
v_messages_3691_ = lean_ctor_get(v___x_3684_, 7);
lean_inc_ref(v_messages_3691_);
v_infoState_3692_ = lean_ctor_get(v___x_3684_, 8);
lean_inc_ref(v_infoState_3692_);
v_snapshotTasks_3693_ = lean_ctor_get(v___x_3684_, 9);
lean_inc_ref(v_snapshotTasks_3693_);
lean_dec(v___x_3684_);
v_asyncMode_3694_ = lean_ctor_get(v_toEnvExtension_3655_, 2);
lean_inc(v_asyncMode_3694_);
v_logWrites_3695_ = lean_ctor_get_uint8(v_toEnvExtension_3655_, sizeof(void*)*6);
v___x_3696_ = lean_box(0);
lean_inc(v_decl_3658_);
v___x_3697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3697_, 0, v_decl_3658_);
lean_ctor_set(v___x_3697_, 1, v_snd_3654_);
v___f_3698_ = lean_alloc_closure((void*)(l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__1), 3, 2);
lean_closure_set(v___f_3698_, 0, v_addEntryFn_3656_);
lean_closure_set(v___f_3698_, 1, v___x_3697_);
v___x_3699_ = 1;
if (v_logWrites_3695_ == 0)
{
lean_object* v___x_3700_; 
v___x_3700_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3655_, v_env_3685_, v___f_3698_, v_asyncMode_3694_, v_decl_3658_, v___x_3699_);
lean_dec(v_asyncMode_3694_);
v___y_3665_ = v___y_3682_;
v___y_3666_ = v___x_3696_;
v_nextMacroScope_3667_ = v_nextMacroScope_3686_;
v_ngen_3668_ = v_ngen_3687_;
v_auxDeclNGen_3669_ = v_auxDeclNGen_3688_;
v_traceState_3670_ = v_traceState_3689_;
v_recordedDeps_3671_ = v_recordedDeps_3690_;
v_messages_3672_ = v_messages_3691_;
v_infoState_3673_ = v_infoState_3692_;
v_snapshotTasks_3674_ = v_snapshotTasks_3693_;
v___y_3675_ = v___x_3700_;
goto v___jp_3664_;
}
else
{
lean_object* v___x_3701_; lean_object* v___x_3702_; 
lean_inc_ref(v_toEnvExtension_3655_);
v___x_3701_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_3655_, v_env_3685_);
lean_dec_ref(v_env_3685_);
v___x_3702_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3655_, v___x_3701_, v___f_3698_, v_asyncMode_3694_, v_decl_3658_, v___x_3699_);
lean_dec(v_asyncMode_3694_);
v___y_3665_ = v___y_3682_;
v___y_3666_ = v___x_3696_;
v_nextMacroScope_3667_ = v_nextMacroScope_3686_;
v_ngen_3668_ = v_ngen_3687_;
v_auxDeclNGen_3669_ = v_auxDeclNGen_3688_;
v_traceState_3670_ = v_traceState_3689_;
v_recordedDeps_3671_ = v_recordedDeps_3690_;
v_messages_3672_ = v_messages_3691_;
v_infoState_3673_ = v_infoState_3692_;
v_snapshotTasks_3674_ = v_snapshotTasks_3693_;
v___y_3675_ = v___x_3702_;
goto v___jp_3664_;
}
}
else
{
lean_dec(v_decl_3658_);
lean_dec_ref(v_addEntryFn_3656_);
lean_dec_ref(v_toEnvExtension_3655_);
lean_dec(v_snd_3654_);
return v___x_3683_;
}
}
v___jp_3703_:
{
lean_object* v___x_3704_; lean_object* v_env_3705_; lean_object* v___x_3706_; 
v___x_3704_ = lean_st_ref_get(v___y_3662_);
v_env_3705_ = lean_ctor_get(v___x_3704_, 0);
lean_inc_ref(v_env_3705_);
lean_dec(v___x_3704_);
v___x_3706_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_3705_, v_decl_3658_);
lean_dec_ref(v_env_3705_);
if (lean_obj_tag(v___x_3706_) == 0)
{
lean_dec(v_fst_3657_);
v___y_3681_ = v___y_3661_;
v___y_3682_ = v___y_3662_;
goto v___jp_3680_;
}
else
{
lean_object* v___x_3707_; 
lean_dec_ref_known(v___x_3706_, 1);
lean_dec_ref(v_addEntryFn_3656_);
lean_dec_ref(v_toEnvExtension_3655_);
lean_dec(v_snd_3654_);
lean_dec_ref(v_validate_3653_);
v___x_3707_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_registerTagAttribute_spec__5___redArg(v_fst_3657_, v_decl_3658_, v___y_3661_, v___y_3662_);
return v___x_3707_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__2___boxed(lean_object* v_validate_3712_, lean_object* v_snd_3713_, lean_object* v_toEnvExtension_3714_, lean_object* v_addEntryFn_3715_, lean_object* v_fst_3716_, lean_object* v_decl_3717_, lean_object* v_stx_3718_, lean_object* v_kind_3719_, lean_object* v___y_3720_, lean_object* v___y_3721_, lean_object* v___y_3722_){
_start:
{
uint8_t v_kind_boxed_3723_; lean_object* v_res_3724_; 
v_kind_boxed_3723_ = lean_unbox(v_kind_3719_);
v_res_3724_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__2(v_validate_3712_, v_snd_3713_, v_toEnvExtension_3714_, v_addEntryFn_3715_, v_fst_3716_, v_decl_3717_, v_stx_3718_, v_kind_boxed_3723_, v___y_3720_, v___y_3721_);
lean_dec(v___y_3721_);
lean_dec_ref(v___y_3720_);
return v_res_3724_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg(lean_object* v_validate_3725_, lean_object* v_toEnvExtension_3726_, lean_object* v_name_3727_, lean_object* v_addImportedFn_3728_, lean_object* v_addEntryFn_3729_, lean_object* v_exportEntriesFn_3730_, lean_object* v_statsFn_3731_, lean_object* v_ref_3732_, uint8_t v_applicationTime_3733_, lean_object* v_a_3734_, lean_object* v_a_3735_){
_start:
{
if (lean_obj_tag(v_a_3734_) == 0)
{
lean_object* v___x_3736_; 
lean_dec(v_ref_3732_);
lean_dec_ref(v_addEntryFn_3729_);
lean_dec_ref(v_toEnvExtension_3726_);
lean_dec_ref(v_validate_3725_);
v___x_3736_ = l_List_reverse___redArg(v_a_3735_);
return v___x_3736_;
}
else
{
lean_object* v_head_3737_; lean_object* v_snd_3738_; lean_object* v_tail_3739_; lean_object* v___x_3741_; uint8_t v_isShared_3742_; uint8_t v_isSharedCheck_3754_; 
v_head_3737_ = lean_ctor_get(v_a_3734_, 0);
lean_inc(v_head_3737_);
v_snd_3738_ = lean_ctor_get(v_head_3737_, 1);
lean_inc(v_snd_3738_);
v_tail_3739_ = lean_ctor_get(v_a_3734_, 1);
v_isSharedCheck_3754_ = !lean_is_exclusive(v_a_3734_);
if (v_isSharedCheck_3754_ == 0)
{
lean_object* v_unused_3755_; 
v_unused_3755_ = lean_ctor_get(v_a_3734_, 0);
lean_dec(v_unused_3755_);
v___x_3741_ = v_a_3734_;
v_isShared_3742_ = v_isSharedCheck_3754_;
goto v_resetjp_3740_;
}
else
{
lean_inc(v_tail_3739_);
lean_dec(v_a_3734_);
v___x_3741_ = lean_box(0);
v_isShared_3742_ = v_isSharedCheck_3754_;
goto v_resetjp_3740_;
}
v_resetjp_3740_:
{
lean_object* v_fst_3743_; lean_object* v_fst_3744_; lean_object* v_snd_3745_; lean_object* v___f_3746_; lean_object* v___f_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; lean_object* v___x_3751_; 
v_fst_3743_ = lean_ctor_get(v_head_3737_, 0);
lean_inc_n(v_fst_3743_, 3);
lean_dec(v_head_3737_);
v_fst_3744_ = lean_ctor_get(v_snd_3738_, 0);
lean_inc(v_fst_3744_);
v_snd_3745_ = lean_ctor_get(v_snd_3738_, 1);
lean_inc(v_snd_3745_);
lean_dec(v_snd_3738_);
v___f_3746_ = lean_alloc_closure((void*)(l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__0___boxed), 5, 1);
lean_closure_set(v___f_3746_, 0, v_fst_3743_);
lean_inc_ref(v_addEntryFn_3729_);
lean_inc_ref(v_toEnvExtension_3726_);
lean_inc_ref(v_validate_3725_);
v___f_3747_ = lean_alloc_closure((void*)(l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___lam__2___boxed), 11, 5);
lean_closure_set(v___f_3747_, 0, v_validate_3725_);
lean_closure_set(v___f_3747_, 1, v_snd_3745_);
lean_closure_set(v___f_3747_, 2, v_toEnvExtension_3726_);
lean_closure_set(v___f_3747_, 3, v_addEntryFn_3729_);
lean_closure_set(v___f_3747_, 4, v_fst_3743_);
lean_inc(v_ref_3732_);
v___x_3748_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3748_, 0, v_ref_3732_);
lean_ctor_set(v___x_3748_, 1, v_fst_3743_);
lean_ctor_set(v___x_3748_, 2, v_fst_3744_);
lean_ctor_set_uint8(v___x_3748_, sizeof(void*)*3, v_applicationTime_3733_);
v___x_3749_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3749_, 0, v___x_3748_);
lean_ctor_set(v___x_3749_, 1, v___f_3747_);
lean_ctor_set(v___x_3749_, 2, v___f_3746_);
if (v_isShared_3742_ == 0)
{
lean_ctor_set(v___x_3741_, 1, v_a_3735_);
lean_ctor_set(v___x_3741_, 0, v___x_3749_);
v___x_3751_ = v___x_3741_;
goto v_reusejp_3750_;
}
else
{
lean_object* v_reuseFailAlloc_3753_; 
v_reuseFailAlloc_3753_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3753_, 0, v___x_3749_);
lean_ctor_set(v_reuseFailAlloc_3753_, 1, v_a_3735_);
v___x_3751_ = v_reuseFailAlloc_3753_;
goto v_reusejp_3750_;
}
v_reusejp_3750_:
{
v_a_3734_ = v_tail_3739_;
v_a_3735_ = v___x_3751_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg___boxed(lean_object* v_validate_3756_, lean_object* v_toEnvExtension_3757_, lean_object* v_name_3758_, lean_object* v_addImportedFn_3759_, lean_object* v_addEntryFn_3760_, lean_object* v_exportEntriesFn_3761_, lean_object* v_statsFn_3762_, lean_object* v_ref_3763_, lean_object* v_applicationTime_3764_, lean_object* v_a_3765_, lean_object* v_a_3766_){
_start:
{
uint8_t v_applicationTime_boxed_3767_; lean_object* v_res_3768_; 
v_applicationTime_boxed_3767_ = lean_unbox(v_applicationTime_3764_);
v_res_3768_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg(v_validate_3756_, v_toEnvExtension_3757_, v_name_3758_, v_addImportedFn_3759_, v_addEntryFn_3760_, v_exportEntriesFn_3761_, v_statsFn_3762_, v_ref_3763_, v_applicationTime_boxed_3767_, v_a_3765_, v_a_3766_);
lean_dec_ref(v_statsFn_3762_);
lean_dec_ref(v_exportEntriesFn_3761_);
lean_dec_ref(v_addImportedFn_3759_);
lean_dec(v_name_3758_);
return v_res_3768_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg(lean_object* v_attrDescrs_3782_, lean_object* v_validate_3783_, uint8_t v_applicationTime_3784_, lean_object* v_ref_3785_){
_start:
{
lean_object* v___f_3787_; lean_object* v___f_3788_; lean_object* v___f_3789_; lean_object* v___f_3790_; lean_object* v___f_3791_; lean_object* v___f_3792_; lean_object* v___x_3793_; lean_object* v___x_3794_; uint8_t v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v___x_3798_; 
v___f_3787_ = ((lean_object*)(l_Lean_registerEnumAttributes___redArg___closed__0));
v___f_3788_ = ((lean_object*)(l_Lean_registerEnumAttributes___redArg___closed__2));
v___f_3789_ = ((lean_object*)(l_Lean_registerEnumAttributes___redArg___closed__3));
v___f_3790_ = ((lean_object*)(l_Lean_registerEnumAttributes___redArg___closed__4));
v___f_3791_ = ((lean_object*)(l_Lean_registerEnumAttributes___redArg___closed__5));
v___f_3792_ = ((lean_object*)(l_Lean_registerEnumAttributes___redArg___closed__6));
v___x_3793_ = ((lean_object*)(l_Lean_registerEnumAttributes___redArg___closed__7));
v___x_3794_ = ((lean_object*)(l_Lean_registerEnumAttributes___redArg___closed__8));
v___x_3795_ = 0;
lean_inc(v_ref_3785_);
v___x_3796_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_3796_, 0, v_ref_3785_);
lean_ctor_set(v___x_3796_, 1, v___f_3791_);
lean_ctor_set(v___x_3796_, 2, v___f_3792_);
lean_ctor_set(v___x_3796_, 3, v___f_3790_);
lean_ctor_set(v___x_3796_, 4, v___f_3789_);
lean_ctor_set(v___x_3796_, 5, v___f_3788_);
lean_ctor_set(v___x_3796_, 6, v___x_3793_);
lean_ctor_set(v___x_3796_, 7, v___x_3794_);
lean_ctor_set_uint8(v___x_3796_, sizeof(void*)*8, v___x_3795_);
lean_ctor_set_uint8(v___x_3796_, sizeof(void*)*8 + 1, v___x_3795_);
v___x_3797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3797_, 0, v___x_3796_);
lean_ctor_set(v___x_3797_, 1, v___f_3787_);
v___x_3798_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_3797_);
if (lean_obj_tag(v___x_3798_) == 0)
{
lean_object* v_a_3799_; lean_object* v___f_3800_; lean_object* v___f_3801_; lean_object* v___f_3802_; lean_object* v___f_3803_; lean_object* v___f_3804_; lean_object* v___f_3805_; lean_object* v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; 
v_a_3799_ = lean_ctor_get(v___x_3798_, 0);
lean_inc(v_a_3799_);
lean_dec_ref_known(v___x_3798_, 1);
v___f_3800_ = lean_ctor_get(v_a_3799_, 0);
v___f_3801_ = lean_ctor_get(v_a_3799_, 1);
v___f_3802_ = lean_ctor_get(v_a_3799_, 2);
v___f_3803_ = lean_ctor_get(v_a_3799_, 3);
v___f_3804_ = lean_ctor_get(v_a_3799_, 4);
v___f_3805_ = lean_ctor_get(v_a_3799_, 5);
v___x_3806_ = lean_box(0);
lean_inc(v___f_3803_);
lean_inc_ref(v___f_3800_);
v___x_3807_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg(v_validate_3783_, v___f_3800_, v___f_3801_, v___f_3802_, v___f_3803_, v___f_3804_, v___f_3805_, v_ref_3785_, v_applicationTime_3784_, v_attrDescrs_3782_, v___x_3806_);
lean_inc(v___x_3807_);
v___x_3808_ = l_List_forM___at___00Lean_registerEnumAttributes_spec__3(v___x_3807_);
if (lean_obj_tag(v___x_3808_) == 0)
{
lean_object* v___x_3810_; uint8_t v_isShared_3811_; uint8_t v_isSharedCheck_3816_; 
v_isSharedCheck_3816_ = !lean_is_exclusive(v___x_3808_);
if (v_isSharedCheck_3816_ == 0)
{
lean_object* v_unused_3817_; 
v_unused_3817_ = lean_ctor_get(v___x_3808_, 0);
lean_dec(v_unused_3817_);
v___x_3810_ = v___x_3808_;
v_isShared_3811_ = v_isSharedCheck_3816_;
goto v_resetjp_3809_;
}
else
{
lean_dec(v___x_3808_);
v___x_3810_ = lean_box(0);
v_isShared_3811_ = v_isSharedCheck_3816_;
goto v_resetjp_3809_;
}
v_resetjp_3809_:
{
lean_object* v___x_3812_; lean_object* v___x_3814_; 
v___x_3812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3812_, 0, v___x_3807_);
lean_ctor_set(v___x_3812_, 1, v_a_3799_);
if (v_isShared_3811_ == 0)
{
lean_ctor_set(v___x_3810_, 0, v___x_3812_);
v___x_3814_ = v___x_3810_;
goto v_reusejp_3813_;
}
else
{
lean_object* v_reuseFailAlloc_3815_; 
v_reuseFailAlloc_3815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3815_, 0, v___x_3812_);
v___x_3814_ = v_reuseFailAlloc_3815_;
goto v_reusejp_3813_;
}
v_reusejp_3813_:
{
return v___x_3814_;
}
}
}
else
{
lean_object* v_a_3818_; lean_object* v___x_3820_; uint8_t v_isShared_3821_; uint8_t v_isSharedCheck_3825_; 
lean_dec(v___x_3807_);
lean_dec(v_a_3799_);
v_a_3818_ = lean_ctor_get(v___x_3808_, 0);
v_isSharedCheck_3825_ = !lean_is_exclusive(v___x_3808_);
if (v_isSharedCheck_3825_ == 0)
{
v___x_3820_ = v___x_3808_;
v_isShared_3821_ = v_isSharedCheck_3825_;
goto v_resetjp_3819_;
}
else
{
lean_inc(v_a_3818_);
lean_dec(v___x_3808_);
v___x_3820_ = lean_box(0);
v_isShared_3821_ = v_isSharedCheck_3825_;
goto v_resetjp_3819_;
}
v_resetjp_3819_:
{
lean_object* v___x_3823_; 
if (v_isShared_3821_ == 0)
{
v___x_3823_ = v___x_3820_;
goto v_reusejp_3822_;
}
else
{
lean_object* v_reuseFailAlloc_3824_; 
v_reuseFailAlloc_3824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3824_, 0, v_a_3818_);
v___x_3823_ = v_reuseFailAlloc_3824_;
goto v_reusejp_3822_;
}
v_reusejp_3822_:
{
return v___x_3823_;
}
}
}
}
else
{
lean_object* v_a_3826_; lean_object* v___x_3828_; uint8_t v_isShared_3829_; uint8_t v_isSharedCheck_3833_; 
lean_dec(v_ref_3785_);
lean_dec_ref(v_validate_3783_);
lean_dec(v_attrDescrs_3782_);
v_a_3826_ = lean_ctor_get(v___x_3798_, 0);
v_isSharedCheck_3833_ = !lean_is_exclusive(v___x_3798_);
if (v_isSharedCheck_3833_ == 0)
{
v___x_3828_ = v___x_3798_;
v_isShared_3829_ = v_isSharedCheck_3833_;
goto v_resetjp_3827_;
}
else
{
lean_inc(v_a_3826_);
lean_dec(v___x_3798_);
v___x_3828_ = lean_box(0);
v_isShared_3829_ = v_isSharedCheck_3833_;
goto v_resetjp_3827_;
}
v_resetjp_3827_:
{
lean_object* v___x_3831_; 
if (v_isShared_3829_ == 0)
{
v___x_3831_ = v___x_3828_;
goto v_reusejp_3830_;
}
else
{
lean_object* v_reuseFailAlloc_3832_; 
v_reuseFailAlloc_3832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3832_, 0, v_a_3826_);
v___x_3831_ = v_reuseFailAlloc_3832_;
goto v_reusejp_3830_;
}
v_reusejp_3830_:
{
return v___x_3831_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___redArg___boxed(lean_object* v_attrDescrs_3834_, lean_object* v_validate_3835_, lean_object* v_applicationTime_3836_, lean_object* v_ref_3837_, lean_object* v_a_3838_){
_start:
{
uint8_t v_applicationTime_boxed_3839_; lean_object* v_res_3840_; 
v_applicationTime_boxed_3839_ = lean_unbox(v_applicationTime_3836_);
v_res_3840_ = l_Lean_registerEnumAttributes___redArg(v_attrDescrs_3834_, v_validate_3835_, v_applicationTime_boxed_3839_, v_ref_3837_);
return v_res_3840_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes(lean_object* v_00_u03b1_3841_, lean_object* v_attrDescrs_3842_, lean_object* v_validate_3843_, uint8_t v_applicationTime_3844_, lean_object* v_ref_3845_){
_start:
{
lean_object* v___x_3847_; 
v___x_3847_ = l_Lean_registerEnumAttributes___redArg(v_attrDescrs_3842_, v_validate_3843_, v_applicationTime_3844_, v_ref_3845_);
return v___x_3847_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerEnumAttributes___boxed(lean_object* v_00_u03b1_3848_, lean_object* v_attrDescrs_3849_, lean_object* v_validate_3850_, lean_object* v_applicationTime_3851_, lean_object* v_ref_3852_, lean_object* v_a_3853_){
_start:
{
uint8_t v_applicationTime_boxed_3854_; lean_object* v_res_3855_; 
v_applicationTime_boxed_3854_ = lean_unbox(v_applicationTime_3851_);
v_res_3855_ = l_Lean_registerEnumAttributes(v_00_u03b1_3848_, v_attrDescrs_3849_, v_validate_3850_, v_applicationTime_boxed_3854_, v_ref_3852_);
return v_res_3855_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0(lean_object* v_00_u03b1_3856_, lean_object* v_env_3857_, lean_object* v_as_3858_, size_t v_i_3859_, size_t v_stop_3860_, lean_object* v_b_3861_){
_start:
{
lean_object* v___x_3862_; 
v___x_3862_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0___redArg(v_env_3857_, v_as_3858_, v_i_3859_, v_stop_3860_, v_b_3861_);
return v___x_3862_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0___boxed(lean_object* v_00_u03b1_3863_, lean_object* v_env_3864_, lean_object* v_as_3865_, lean_object* v_i_3866_, lean_object* v_stop_3867_, lean_object* v_b_3868_){
_start:
{
size_t v_i_boxed_3869_; size_t v_stop_boxed_3870_; lean_object* v_res_3871_; 
v_i_boxed_3869_ = lean_unbox_usize(v_i_3866_);
lean_dec(v_i_3866_);
v_stop_boxed_3870_ = lean_unbox_usize(v_stop_3867_);
lean_dec(v_stop_3867_);
v_res_3871_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_registerEnumAttributes_spec__0(v_00_u03b1_3863_, v_env_3864_, v_as_3865_, v_i_boxed_3869_, v_stop_boxed_3870_, v_b_3868_);
lean_dec_ref(v_as_3865_);
return v_res_3871_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerEnumAttributes_spec__1(lean_object* v_00_u03b1_3872_, lean_object* v_newState_3873_, lean_object* v_x_3874_, lean_object* v_x_3875_){
_start:
{
lean_object* v___x_3876_; 
v___x_3876_ = l_List_foldl___at___00Lean_registerEnumAttributes_spec__1___redArg(v_newState_3873_, v_x_3874_, v_x_3875_);
return v___x_3876_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_registerEnumAttributes_spec__1___boxed(lean_object* v_00_u03b1_3877_, lean_object* v_newState_3878_, lean_object* v_x_3879_, lean_object* v_x_3880_){
_start:
{
lean_object* v_res_3881_; 
v_res_3881_ = l_List_foldl___at___00Lean_registerEnumAttributes_spec__1(v_00_u03b1_3877_, v_newState_3878_, v_x_3879_, v_x_3880_);
lean_dec(v_newState_3878_);
return v_res_3881_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat(lean_object* v_00_u03b1_3882_, lean_object* v_validate_3883_, lean_object* v_toEnvExtension_3884_, lean_object* v_name_3885_, lean_object* v_addImportedFn_3886_, lean_object* v_addEntryFn_3887_, lean_object* v_exportEntriesFn_3888_, lean_object* v_statsFn_3889_, lean_object* v_ref_3890_, uint8_t v_applicationTime_3891_, lean_object* v_a_3892_, lean_object* v_a_3893_){
_start:
{
lean_object* v___x_3894_; 
v___x_3894_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg(v_validate_3883_, v_toEnvExtension_3884_, v_name_3885_, v_addImportedFn_3886_, v_addEntryFn_3887_, v_exportEntriesFn_3888_, v_statsFn_3889_, v_ref_3890_, v_applicationTime_3891_, v_a_3892_, v_a_3893_);
return v___x_3894_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___boxed(lean_object* v_00_u03b1_3895_, lean_object* v_validate_3896_, lean_object* v_toEnvExtension_3897_, lean_object* v_name_3898_, lean_object* v_addImportedFn_3899_, lean_object* v_addEntryFn_3900_, lean_object* v_exportEntriesFn_3901_, lean_object* v_statsFn_3902_, lean_object* v_ref_3903_, lean_object* v_applicationTime_3904_, lean_object* v_a_3905_, lean_object* v_a_3906_){
_start:
{
uint8_t v_applicationTime_boxed_3907_; lean_object* v_res_3908_; 
v_applicationTime_boxed_3907_ = lean_unbox(v_applicationTime_3904_);
v_res_3908_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat(v_00_u03b1_3895_, v_validate_3896_, v_toEnvExtension_3897_, v_name_3898_, v_addImportedFn_3899_, v_addEntryFn_3900_, v_exportEntriesFn_3901_, v_statsFn_3902_, v_ref_3903_, v_applicationTime_boxed_3907_, v_a_3905_, v_a_3906_);
lean_dec_ref(v_statsFn_3902_);
lean_dec_ref(v_exportEntriesFn_3901_);
lean_dec_ref(v_addImportedFn_3899_);
lean_dec(v_name_3898_);
return v_res_3908_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2(lean_object* v_00_u03b1_3909_, lean_object* v_validate_3910_, lean_object* v_a_3911_, lean_object* v_ref_3912_, uint8_t v_applicationTime_3913_, lean_object* v_a_3914_, lean_object* v_a_3915_){
_start:
{
lean_object* v___f_3916_; lean_object* v___f_3917_; lean_object* v___f_3918_; lean_object* v___f_3919_; lean_object* v___f_3920_; lean_object* v___f_3921_; lean_object* v___x_3922_; 
v___f_3916_ = lean_ctor_get(v_a_3911_, 0);
lean_inc_ref(v___f_3916_);
v___f_3917_ = lean_ctor_get(v_a_3911_, 1);
lean_inc(v___f_3917_);
v___f_3918_ = lean_ctor_get(v_a_3911_, 2);
lean_inc_ref(v___f_3918_);
v___f_3919_ = lean_ctor_get(v_a_3911_, 3);
lean_inc(v___f_3919_);
v___f_3920_ = lean_ctor_get(v_a_3911_, 4);
lean_inc_ref(v___f_3920_);
v___f_3921_ = lean_ctor_get(v_a_3911_, 5);
lean_inc_ref(v___f_3921_);
lean_dec_ref(v_a_3911_);
v___x_3922_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___flat___redArg(v_validate_3910_, v___f_3916_, v___f_3917_, v___f_3918_, v___f_3919_, v___f_3920_, v___f_3921_, v_ref_3912_, v_applicationTime_3913_, v_a_3914_, v_a_3915_);
lean_dec_ref(v___f_3921_);
lean_dec_ref(v___f_3920_);
lean_dec_ref(v___f_3918_);
lean_dec(v___f_3917_);
return v___x_3922_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2___boxed(lean_object* v_00_u03b1_3923_, lean_object* v_validate_3924_, lean_object* v_a_3925_, lean_object* v_ref_3926_, lean_object* v_applicationTime_3927_, lean_object* v_a_3928_, lean_object* v_a_3929_){
_start:
{
uint8_t v_applicationTime_boxed_3930_; lean_object* v_res_3931_; 
v_applicationTime_boxed_3930_ = lean_unbox(v_applicationTime_3927_);
v_res_3931_ = l_List_mapTR_loop___at___00Lean_registerEnumAttributes_spec__2(v_00_u03b1_3923_, v_validate_3924_, v_a_3925_, v_ref_3926_, v_applicationTime_boxed_3930_, v_a_3928_, v_a_3929_);
return v_res_3931_;
}
}
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_getValue___redArg(lean_object* v_inst_3932_, lean_object* v_attr_3933_, lean_object* v_env_3934_, lean_object* v_decl_3935_){
_start:
{
lean_object* v___x_3936_; lean_object* v___x_3937_; 
v___x_3936_ = lean_box(1);
v___x_3937_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_3934_, v_decl_3935_);
if (lean_obj_tag(v___x_3937_) == 0)
{
lean_object* v_ext_3938_; lean_object* v_toEnvExtension_3939_; lean_object* v_asyncMode_3940_; uint8_t v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; 
lean_dec(v_inst_3932_);
v_ext_3938_ = lean_ctor_get(v_attr_3933_, 1);
lean_inc_ref(v_ext_3938_);
lean_dec_ref(v_attr_3933_);
v_toEnvExtension_3939_ = lean_ctor_get(v_ext_3938_, 0);
v_asyncMode_3940_ = lean_ctor_get(v_toEnvExtension_3939_, 2);
lean_inc(v_asyncMode_3940_);
v___x_3941_ = 0;
lean_inc(v_decl_3935_);
v___x_3942_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_3936_, v_ext_3938_, v_env_3934_, v_asyncMode_3940_, v_decl_3935_, v___x_3941_);
lean_dec(v_asyncMode_3940_);
lean_dec_ref(v_ext_3938_);
v___x_3943_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_3942_, v_decl_3935_);
lean_dec(v_decl_3935_);
lean_dec(v___x_3942_);
return v___x_3943_;
}
else
{
lean_object* v_val_3944_; lean_object* v_ext_3945_; lean_object* v___x_3947_; uint8_t v_isShared_3948_; uint8_t v_isSharedCheck_3975_; 
v_val_3944_ = lean_ctor_get(v___x_3937_, 0);
lean_inc(v_val_3944_);
lean_dec_ref_known(v___x_3937_, 1);
v_ext_3945_ = lean_ctor_get(v_attr_3933_, 1);
v_isSharedCheck_3975_ = !lean_is_exclusive(v_attr_3933_);
if (v_isSharedCheck_3975_ == 0)
{
lean_object* v_unused_3976_; 
v_unused_3976_ = lean_ctor_get(v_attr_3933_, 0);
lean_dec(v_unused_3976_);
v___x_3947_ = v_attr_3933_;
v_isShared_3948_ = v_isSharedCheck_3975_;
goto v_resetjp_3946_;
}
else
{
lean_inc(v_ext_3945_);
lean_dec(v_attr_3933_);
v___x_3947_ = lean_box(0);
v_isShared_3948_ = v_isSharedCheck_3975_;
goto v_resetjp_3946_;
}
v_resetjp_3946_:
{
uint8_t v___x_3949_; lean_object* v___x_3950_; lean_object* v___x_3951_; lean_object* v___x_3952_; uint8_t v___x_3953_; 
v___x_3949_ = 0;
v___x_3950_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_3936_, v_ext_3945_, v_env_3934_, v_val_3944_, v___x_3949_);
lean_dec(v_val_3944_);
lean_dec_ref(v_env_3934_);
lean_dec_ref(v_ext_3945_);
v___x_3951_ = lean_unsigned_to_nat(0u);
v___x_3952_ = lean_array_get_size(v___x_3950_);
v___x_3953_ = lean_nat_dec_lt(v___x_3951_, v___x_3952_);
if (v___x_3953_ == 0)
{
lean_object* v___x_3954_; 
lean_dec_ref(v___x_3950_);
lean_del_object(v___x_3947_);
lean_dec(v_decl_3935_);
lean_dec(v_inst_3932_);
v___x_3954_ = lean_box(0);
return v___x_3954_;
}
else
{
lean_object* v___x_3955_; lean_object* v___x_3956_; uint8_t v___x_3957_; 
v___x_3955_ = lean_unsigned_to_nat(1u);
v___x_3956_ = lean_nat_sub(v___x_3952_, v___x_3955_);
v___x_3957_ = lean_nat_dec_le(v___x_3951_, v___x_3956_);
if (v___x_3957_ == 0)
{
lean_object* v___x_3958_; 
lean_dec(v___x_3956_);
lean_dec_ref(v___x_3950_);
lean_del_object(v___x_3947_);
lean_dec(v_decl_3935_);
lean_dec(v_inst_3932_);
v___x_3958_ = lean_box(0);
return v___x_3958_;
}
else
{
lean_object* v___f_3959_; lean_object* v___x_3961_; 
v___f_3959_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__1));
if (v_isShared_3948_ == 0)
{
lean_ctor_set(v___x_3947_, 1, v_inst_3932_);
lean_ctor_set(v___x_3947_, 0, v_decl_3935_);
v___x_3961_ = v___x_3947_;
goto v_reusejp_3960_;
}
else
{
lean_object* v_reuseFailAlloc_3974_; 
v_reuseFailAlloc_3974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3974_, 0, v_decl_3935_);
lean_ctor_set(v_reuseFailAlloc_3974_, 1, v_inst_3932_);
v___x_3961_ = v_reuseFailAlloc_3974_;
goto v_reusejp_3960_;
}
v_reusejp_3960_:
{
lean_object* v___x_3962_; lean_object* v___x_3963_; 
v___x_3962_ = ((lean_object*)(l_Lean_ParametricAttribute_getParamFromExt_x3f___redArg___closed__2));
v___x_3963_ = l_Array_binSearchAux___redArg(v___f_3959_, v___x_3962_, v___x_3950_, v___x_3961_, v___x_3951_, v___x_3956_);
lean_dec_ref(v___x_3950_);
if (lean_obj_tag(v___x_3963_) == 0)
{
lean_object* v___x_3964_; 
v___x_3964_ = lean_box(0);
return v___x_3964_;
}
else
{
lean_object* v_val_3965_; lean_object* v___x_3967_; uint8_t v_isShared_3968_; uint8_t v_isSharedCheck_3973_; 
v_val_3965_ = lean_ctor_get(v___x_3963_, 0);
v_isSharedCheck_3973_ = !lean_is_exclusive(v___x_3963_);
if (v_isSharedCheck_3973_ == 0)
{
v___x_3967_ = v___x_3963_;
v_isShared_3968_ = v_isSharedCheck_3973_;
goto v_resetjp_3966_;
}
else
{
lean_inc(v_val_3965_);
lean_dec(v___x_3963_);
v___x_3967_ = lean_box(0);
v_isShared_3968_ = v_isSharedCheck_3973_;
goto v_resetjp_3966_;
}
v_resetjp_3966_:
{
lean_object* v_snd_3969_; lean_object* v___x_3971_; 
v_snd_3969_ = lean_ctor_get(v_val_3965_, 1);
lean_inc(v_snd_3969_);
lean_dec(v_val_3965_);
if (v_isShared_3968_ == 0)
{
lean_ctor_set(v___x_3967_, 0, v_snd_3969_);
v___x_3971_ = v___x_3967_;
goto v_reusejp_3970_;
}
else
{
lean_object* v_reuseFailAlloc_3972_; 
v_reuseFailAlloc_3972_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3972_, 0, v_snd_3969_);
v___x_3971_ = v_reuseFailAlloc_3972_;
goto v_reusejp_3970_;
}
v_reusejp_3970_:
{
return v___x_3971_;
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
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_getValue(lean_object* v_00_u03b1_3977_, lean_object* v_inst_3978_, lean_object* v_attr_3979_, lean_object* v_env_3980_, lean_object* v_decl_3981_){
_start:
{
lean_object* v___x_3982_; 
v___x_3982_ = l_Lean_EnumAttributes_getValue___redArg(v_inst_3978_, v_attr_3979_, v_env_3980_, v_decl_3981_);
return v___x_3982_;
}
}
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_setValue___redArg___lam__0(lean_object* v_addEntryFn_3983_, lean_object* v___x_3984_, lean_object* v_s_3985_){
_start:
{
lean_object* v_importedEntries_3986_; lean_object* v_state_3987_; lean_object* v___x_3989_; uint8_t v_isShared_3990_; uint8_t v_isSharedCheck_3995_; 
v_importedEntries_3986_ = lean_ctor_get(v_s_3985_, 0);
v_state_3987_ = lean_ctor_get(v_s_3985_, 1);
v_isSharedCheck_3995_ = !lean_is_exclusive(v_s_3985_);
if (v_isSharedCheck_3995_ == 0)
{
v___x_3989_ = v_s_3985_;
v_isShared_3990_ = v_isSharedCheck_3995_;
goto v_resetjp_3988_;
}
else
{
lean_inc(v_state_3987_);
lean_inc(v_importedEntries_3986_);
lean_dec(v_s_3985_);
v___x_3989_ = lean_box(0);
v_isShared_3990_ = v_isSharedCheck_3995_;
goto v_resetjp_3988_;
}
v_resetjp_3988_:
{
lean_object* v_state_3991_; lean_object* v___x_3993_; 
v_state_3991_ = lean_apply_2(v_addEntryFn_3983_, v_state_3987_, v___x_3984_);
if (v_isShared_3990_ == 0)
{
lean_ctor_set(v___x_3989_, 1, v_state_3991_);
v___x_3993_ = v___x_3989_;
goto v_reusejp_3992_;
}
else
{
lean_object* v_reuseFailAlloc_3994_; 
v_reuseFailAlloc_3994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3994_, 0, v_importedEntries_3986_);
lean_ctor_set(v_reuseFailAlloc_3994_, 1, v_state_3991_);
v___x_3993_ = v_reuseFailAlloc_3994_;
goto v_reusejp_3992_;
}
v_reusejp_3992_:
{
return v___x_3993_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_setValue___redArg(lean_object* v_attrs_4004_, lean_object* v_env_4005_, lean_object* v_decl_4006_, lean_object* v_val_4007_){
_start:
{
lean_object* v_ext_4008_; lean_object* v___x_4010_; uint8_t v_isShared_4011_; uint8_t v_isSharedCheck_4078_; 
v_ext_4008_ = lean_ctor_get(v_attrs_4004_, 1);
v_isSharedCheck_4078_ = !lean_is_exclusive(v_attrs_4004_);
if (v_isSharedCheck_4078_ == 0)
{
lean_object* v_unused_4079_; 
v_unused_4079_ = lean_ctor_get(v_attrs_4004_, 0);
lean_dec(v_unused_4079_);
v___x_4010_ = v_attrs_4004_;
v_isShared_4011_ = v_isSharedCheck_4078_;
goto v_resetjp_4009_;
}
else
{
lean_inc(v_ext_4008_);
lean_dec(v_attrs_4004_);
v___x_4010_ = lean_box(0);
v_isShared_4011_ = v_isSharedCheck_4078_;
goto v_resetjp_4009_;
}
v_resetjp_4009_:
{
lean_object* v_toEnvExtension_4012_; lean_object* v_name_4013_; lean_object* v_addEntryFn_4014_; lean_object* v___x_4015_; uint8_t v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; lean_object* v___x_4023_; lean_object* v_pfx_4024_; lean_object* v___x_4025_; 
v_toEnvExtension_4012_ = lean_ctor_get(v_ext_4008_, 0);
lean_inc_ref(v_toEnvExtension_4012_);
v_name_4013_ = lean_ctor_get(v_ext_4008_, 1);
v_addEntryFn_4014_ = lean_ctor_get(v_ext_4008_, 3);
lean_inc(v_addEntryFn_4014_);
v___x_4015_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__0));
v___x_4016_ = 1;
lean_inc(v_name_4013_);
v___x_4017_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_4013_, v___x_4016_);
v___x_4018_ = lean_string_append(v___x_4015_, v___x_4017_);
lean_dec_ref(v___x_4017_);
v___x_4019_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__1));
v___x_4020_ = lean_string_append(v___x_4018_, v___x_4019_);
lean_inc(v_decl_4006_);
v___x_4021_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_decl_4006_, v___x_4016_);
v___x_4022_ = lean_string_append(v___x_4020_, v___x_4021_);
lean_dec_ref(v___x_4021_);
v___x_4023_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v_pfx_4024_ = lean_string_append(v___x_4022_, v___x_4023_);
v___x_4025_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_4005_, v_decl_4006_);
if (lean_obj_tag(v___x_4025_) == 0)
{
lean_object* v_asyncMode_4026_; uint8_t v_logWrites_4027_; uint8_t v___x_4028_; 
v_asyncMode_4026_ = lean_ctor_get(v_toEnvExtension_4012_, 2);
lean_inc(v_asyncMode_4026_);
v_logWrites_4027_ = lean_ctor_get_uint8(v_toEnvExtension_4012_, sizeof(void*)*6);
lean_inc(v_decl_4006_);
lean_inc_ref(v_env_4005_);
v___x_4028_ = l_Lean_EnvExtension_asyncMayModify___redArg(v_env_4005_, v_decl_4006_, v_asyncMode_4026_);
if (v___x_4028_ == 0)
{
lean_object* v___x_4029_; lean_object* v___x_4030_; lean_object* v___y_4032_; lean_object* v___x_4036_; 
lean_dec(v_asyncMode_4026_);
lean_dec(v_addEntryFn_4014_);
lean_dec_ref(v_toEnvExtension_4012_);
lean_del_object(v___x_4010_);
lean_dec_ref(v_ext_4008_);
lean_dec(v_val_4007_);
lean_dec(v_decl_4006_);
v___x_4029_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__2));
v___x_4030_ = lean_string_append(v_pfx_4024_, v___x_4029_);
v___x_4036_ = l_Lean_Environment_asyncPrefix_x3f(v_env_4005_);
if (lean_obj_tag(v___x_4036_) == 0)
{
lean_object* v___x_4037_; 
v___x_4037_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__3));
v___y_4032_ = v___x_4037_;
goto v___jp_4031_;
}
else
{
lean_object* v_val_4038_; lean_object* v___x_4039_; lean_object* v___x_4040_; lean_object* v___x_4041_; lean_object* v___x_4042_; lean_object* v___x_4043_; lean_object* v___x_4044_; 
v_val_4038_ = lean_ctor_get(v___x_4036_, 0);
lean_inc(v_val_4038_);
lean_dec_ref_known(v___x_4036_, 1);
v___x_4039_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__4));
v___x_4040_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_4038_, v___x_4016_);
v___x_4041_ = l_addParenHeuristic(v___x_4040_);
v___x_4042_ = lean_string_append(v___x_4039_, v___x_4041_);
lean_dec_ref(v___x_4041_);
v___x_4043_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__5));
v___x_4044_ = lean_string_append(v___x_4042_, v___x_4043_);
v___y_4032_ = v___x_4044_;
goto v___jp_4031_;
}
v___jp_4031_:
{
lean_object* v___x_4033_; lean_object* v___x_4034_; lean_object* v___x_4035_; 
v___x_4033_ = lean_string_append(v___x_4030_, v___y_4032_);
lean_dec_ref(v___y_4032_);
v___x_4034_ = lean_string_append(v___x_4033_, v___x_4023_);
v___x_4035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4035_, 0, v___x_4034_);
return v___x_4035_;
}
}
else
{
lean_object* v___x_4045_; uint8_t v___x_4046_; lean_object* v___x_4047_; lean_object* v___x_4048_; 
v___x_4045_ = lean_box(1);
v___x_4046_ = 0;
lean_inc(v_decl_4006_);
lean_inc_ref(v_env_4005_);
v___x_4047_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4045_, v_ext_4008_, v_env_4005_, v_asyncMode_4026_, v_decl_4006_, v___x_4046_);
lean_dec_ref(v_ext_4008_);
v___x_4048_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_4047_, v_decl_4006_);
lean_dec(v___x_4047_);
if (lean_obj_tag(v___x_4048_) == 0)
{
lean_object* v___x_4050_; 
lean_dec_ref(v_pfx_4024_);
lean_inc(v_decl_4006_);
if (v_isShared_4011_ == 0)
{
lean_ctor_set(v___x_4010_, 1, v_val_4007_);
lean_ctor_set(v___x_4010_, 0, v_decl_4006_);
v___x_4050_ = v___x_4010_;
goto v_reusejp_4049_;
}
else
{
lean_object* v_reuseFailAlloc_4057_; 
v_reuseFailAlloc_4057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4057_, 0, v_decl_4006_);
lean_ctor_set(v_reuseFailAlloc_4057_, 1, v_val_4007_);
v___x_4050_ = v_reuseFailAlloc_4057_;
goto v_reusejp_4049_;
}
v_reusejp_4049_:
{
lean_object* v___f_4051_; 
v___f_4051_ = lean_alloc_closure((void*)(l_Lean_EnumAttributes_setValue___redArg___lam__0), 3, 2);
lean_closure_set(v___f_4051_, 0, v_addEntryFn_4014_);
lean_closure_set(v___f_4051_, 1, v___x_4050_);
if (v_logWrites_4027_ == 0)
{
lean_object* v___x_4052_; lean_object* v___x_4053_; 
v___x_4052_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_4012_, v_env_4005_, v___f_4051_, v_asyncMode_4026_, v_decl_4006_, v___x_4028_);
lean_dec(v_asyncMode_4026_);
v___x_4053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4053_, 0, v___x_4052_);
return v___x_4053_;
}
else
{
lean_object* v___x_4054_; lean_object* v___x_4055_; lean_object* v___x_4056_; 
lean_inc_ref(v_toEnvExtension_4012_);
v___x_4054_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_4012_, v_env_4005_);
lean_dec_ref(v_env_4005_);
v___x_4055_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_4012_, v___x_4054_, v___f_4051_, v_asyncMode_4026_, v_decl_4006_, v___x_4028_);
lean_dec(v_asyncMode_4026_);
v___x_4056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4056_, 0, v___x_4055_);
return v___x_4056_;
}
}
}
else
{
lean_object* v___x_4059_; uint8_t v_isShared_4060_; uint8_t v_isSharedCheck_4066_; 
lean_dec(v_asyncMode_4026_);
lean_dec(v_addEntryFn_4014_);
lean_dec_ref(v_toEnvExtension_4012_);
lean_del_object(v___x_4010_);
lean_dec(v_val_4007_);
lean_dec(v_decl_4006_);
lean_dec_ref(v_env_4005_);
v_isSharedCheck_4066_ = !lean_is_exclusive(v___x_4048_);
if (v_isSharedCheck_4066_ == 0)
{
lean_object* v_unused_4067_; 
v_unused_4067_ = lean_ctor_get(v___x_4048_, 0);
lean_dec(v_unused_4067_);
v___x_4059_ = v___x_4048_;
v_isShared_4060_ = v_isSharedCheck_4066_;
goto v_resetjp_4058_;
}
else
{
lean_dec(v___x_4048_);
v___x_4059_ = lean_box(0);
v_isShared_4060_ = v_isSharedCheck_4066_;
goto v_resetjp_4058_;
}
v_resetjp_4058_:
{
lean_object* v___x_4061_; lean_object* v___x_4062_; lean_object* v___x_4064_; 
v___x_4061_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__6));
v___x_4062_ = lean_string_append(v_pfx_4024_, v___x_4061_);
if (v_isShared_4060_ == 0)
{
lean_ctor_set_tag(v___x_4059_, 0);
lean_ctor_set(v___x_4059_, 0, v___x_4062_);
v___x_4064_ = v___x_4059_;
goto v_reusejp_4063_;
}
else
{
lean_object* v_reuseFailAlloc_4065_; 
v_reuseFailAlloc_4065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4065_, 0, v___x_4062_);
v___x_4064_ = v_reuseFailAlloc_4065_;
goto v_reusejp_4063_;
}
v_reusejp_4063_:
{
return v___x_4064_;
}
}
}
}
}
else
{
lean_object* v___x_4069_; uint8_t v_isShared_4070_; uint8_t v_isSharedCheck_4076_; 
lean_dec(v_addEntryFn_4014_);
lean_dec_ref(v_toEnvExtension_4012_);
lean_del_object(v___x_4010_);
lean_dec_ref(v_ext_4008_);
lean_dec(v_val_4007_);
lean_dec(v_decl_4006_);
lean_dec_ref(v_env_4005_);
v_isSharedCheck_4076_ = !lean_is_exclusive(v___x_4025_);
if (v_isSharedCheck_4076_ == 0)
{
lean_object* v_unused_4077_; 
v_unused_4077_ = lean_ctor_get(v___x_4025_, 0);
lean_dec(v_unused_4077_);
v___x_4069_ = v___x_4025_;
v_isShared_4070_ = v_isSharedCheck_4076_;
goto v_resetjp_4068_;
}
else
{
lean_dec(v___x_4025_);
v___x_4069_ = lean_box(0);
v_isShared_4070_ = v_isSharedCheck_4076_;
goto v_resetjp_4068_;
}
v_resetjp_4068_:
{
lean_object* v___x_4071_; lean_object* v___x_4072_; lean_object* v___x_4074_; 
v___x_4071_ = ((lean_object*)(l_Lean_EnumAttributes_setValue___redArg___closed__7));
v___x_4072_ = lean_string_append(v_pfx_4024_, v___x_4071_);
if (v_isShared_4070_ == 0)
{
lean_ctor_set_tag(v___x_4069_, 0);
lean_ctor_set(v___x_4069_, 0, v___x_4072_);
v___x_4074_ = v___x_4069_;
goto v_reusejp_4073_;
}
else
{
lean_object* v_reuseFailAlloc_4075_; 
v_reuseFailAlloc_4075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4075_, 0, v___x_4072_);
v___x_4074_ = v_reuseFailAlloc_4075_;
goto v_reusejp_4073_;
}
v_reusejp_4073_:
{
return v___x_4074_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_EnumAttributes_setValue(lean_object* v_00_u03b1_4080_, lean_object* v_attrs_4081_, lean_object* v_env_4082_, lean_object* v_decl_4083_, lean_object* v_val_4084_){
_start:
{
lean_object* v___x_4085_; 
v___x_4085_ = l_Lean_EnumAttributes_setValue___redArg(v_attrs_4081_, v_env_4082_, v_decl_4083_, v_val_4084_);
return v___x_4085_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; 
v___x_4087_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_);
v___x_4088_ = lean_st_mk_ref(v___x_4087_);
v___x_4089_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4089_, 0, v___x_4088_);
return v___x_4089_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2____boxed(lean_object* v_a_4090_){
_start:
{
lean_object* v_res_4091_; 
v_res_4091_ = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2_();
return v_res_4091_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerAttributeImplBuilder(lean_object* v_builderId_4094_, lean_object* v_builder_4095_){
_start:
{
lean_object* v___x_4097_; lean_object* v___x_4098_; uint8_t v___x_4099_; 
v___x_4097_ = l_Lean_attributeImplBuilderTableRef;
v___x_4098_ = lean_st_ref_get(v___x_4097_);
v___x_4099_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg(v___x_4098_, v_builderId_4094_);
lean_dec(v___x_4098_);
if (v___x_4099_ == 0)
{
lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; 
v___x_4100_ = lean_st_ref_take(v___x_4097_);
v___x_4101_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1___redArg(v___x_4100_, v_builderId_4094_, v_builder_4095_);
v___x_4102_ = lean_st_ref_put(v___x_4097_, v___x_4101_);
v___x_4103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4103_, 0, v___x_4102_);
return v___x_4103_;
}
else
{
lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; lean_object* v___x_4109_; lean_object* v___x_4110_; 
lean_dec_ref(v_builder_4095_);
v___x_4104_ = ((lean_object*)(l_Lean_registerAttributeImplBuilder___closed__0));
v___x_4105_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_builderId_4094_, v___x_4099_);
v___x_4106_ = lean_string_append(v___x_4104_, v___x_4105_);
lean_dec_ref(v___x_4105_);
v___x_4107_ = ((lean_object*)(l_Lean_registerAttributeImplBuilder___closed__1));
v___x_4108_ = lean_string_append(v___x_4106_, v___x_4107_);
v___x_4109_ = lean_mk_io_user_error(v___x_4108_);
v___x_4110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4110_, 0, v___x_4109_);
return v___x_4110_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerAttributeImplBuilder___boxed(lean_object* v_builderId_4111_, lean_object* v_builder_4112_, lean_object* v_a_4113_){
_start:
{
lean_object* v_res_4114_; 
v_res_4114_ = l_Lean_registerAttributeImplBuilder(v_builderId_4111_, v_builder_4112_);
return v_res_4114_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1___redArg(lean_object* v_e_4115_){
_start:
{
if (lean_obj_tag(v_e_4115_) == 0)
{
lean_object* v_a_4117_; lean_object* v___x_4119_; uint8_t v_isShared_4120_; uint8_t v_isSharedCheck_4125_; 
v_a_4117_ = lean_ctor_get(v_e_4115_, 0);
v_isSharedCheck_4125_ = !lean_is_exclusive(v_e_4115_);
if (v_isSharedCheck_4125_ == 0)
{
v___x_4119_ = v_e_4115_;
v_isShared_4120_ = v_isSharedCheck_4125_;
goto v_resetjp_4118_;
}
else
{
lean_inc(v_a_4117_);
lean_dec(v_e_4115_);
v___x_4119_ = lean_box(0);
v_isShared_4120_ = v_isSharedCheck_4125_;
goto v_resetjp_4118_;
}
v_resetjp_4118_:
{
lean_object* v___x_4121_; lean_object* v___x_4123_; 
v___x_4121_ = lean_mk_io_user_error(v_a_4117_);
if (v_isShared_4120_ == 0)
{
lean_ctor_set_tag(v___x_4119_, 1);
lean_ctor_set(v___x_4119_, 0, v___x_4121_);
v___x_4123_ = v___x_4119_;
goto v_reusejp_4122_;
}
else
{
lean_object* v_reuseFailAlloc_4124_; 
v_reuseFailAlloc_4124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4124_, 0, v___x_4121_);
v___x_4123_ = v_reuseFailAlloc_4124_;
goto v_reusejp_4122_;
}
v_reusejp_4122_:
{
return v___x_4123_;
}
}
}
else
{
lean_object* v_a_4126_; lean_object* v___x_4128_; uint8_t v_isShared_4129_; uint8_t v_isSharedCheck_4133_; 
v_a_4126_ = lean_ctor_get(v_e_4115_, 0);
v_isSharedCheck_4133_ = !lean_is_exclusive(v_e_4115_);
if (v_isSharedCheck_4133_ == 0)
{
v___x_4128_ = v_e_4115_;
v_isShared_4129_ = v_isSharedCheck_4133_;
goto v_resetjp_4127_;
}
else
{
lean_inc(v_a_4126_);
lean_dec(v_e_4115_);
v___x_4128_ = lean_box(0);
v_isShared_4129_ = v_isSharedCheck_4133_;
goto v_resetjp_4127_;
}
v_resetjp_4127_:
{
lean_object* v___x_4131_; 
if (v_isShared_4129_ == 0)
{
lean_ctor_set_tag(v___x_4128_, 0);
v___x_4131_ = v___x_4128_;
goto v_reusejp_4130_;
}
else
{
lean_object* v_reuseFailAlloc_4132_; 
v_reuseFailAlloc_4132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4132_, 0, v_a_4126_);
v___x_4131_ = v_reuseFailAlloc_4132_;
goto v_reusejp_4130_;
}
v_reusejp_4130_:
{
return v___x_4131_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1___redArg___boxed(lean_object* v_e_4134_, lean_object* v_a_4135_){
_start:
{
lean_object* v_res_4136_; 
v_res_4136_ = l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1___redArg(v_e_4134_);
return v_res_4136_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1(lean_object* v_00_u03b1_4137_, lean_object* v_e_4138_){
_start:
{
lean_object* v___x_4140_; 
v___x_4140_ = l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1___redArg(v_e_4138_);
return v___x_4140_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1___boxed(lean_object* v_00_u03b1_4141_, lean_object* v_e_4142_, lean_object* v_a_4143_){
_start:
{
lean_object* v_res_4144_; 
v_res_4144_ = l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1(v_00_u03b1_4141_, v_e_4142_);
return v_res_4144_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0___redArg(lean_object* v_a_4145_, lean_object* v_x_4146_){
_start:
{
if (lean_obj_tag(v_x_4146_) == 0)
{
lean_object* v___x_4147_; 
v___x_4147_ = lean_box(0);
return v___x_4147_;
}
else
{
lean_object* v_key_4148_; lean_object* v_value_4149_; lean_object* v_tail_4150_; uint8_t v___x_4151_; 
v_key_4148_ = lean_ctor_get(v_x_4146_, 0);
v_value_4149_ = lean_ctor_get(v_x_4146_, 1);
v_tail_4150_ = lean_ctor_get(v_x_4146_, 2);
v___x_4151_ = lean_name_eq(v_key_4148_, v_a_4145_);
if (v___x_4151_ == 0)
{
v_x_4146_ = v_tail_4150_;
goto _start;
}
else
{
lean_object* v___x_4153_; 
lean_inc(v_value_4149_);
v___x_4153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4153_, 0, v_value_4149_);
return v___x_4153_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0___redArg___boxed(lean_object* v_a_4154_, lean_object* v_x_4155_){
_start:
{
lean_object* v_res_4156_; 
v_res_4156_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0___redArg(v_a_4154_, v_x_4155_);
lean_dec(v_x_4155_);
lean_dec(v_a_4154_);
return v_res_4156_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(lean_object* v_m_4157_, lean_object* v_a_4158_){
_start:
{
lean_object* v_buckets_4159_; lean_object* v___x_4160_; uint64_t v___y_4162_; 
v_buckets_4159_ = lean_ctor_get(v_m_4157_, 1);
v___x_4160_ = lean_array_get_size(v_buckets_4159_);
if (lean_obj_tag(v_a_4158_) == 0)
{
uint64_t v___x_4176_; 
v___x_4176_ = 1723ULL;
v___y_4162_ = v___x_4176_;
goto v___jp_4161_;
}
else
{
uint64_t v_hash_4177_; 
v_hash_4177_ = lean_ctor_get_uint64(v_a_4158_, sizeof(void*)*2);
v___y_4162_ = v_hash_4177_;
goto v___jp_4161_;
}
v___jp_4161_:
{
uint64_t v___x_4163_; uint64_t v___x_4164_; uint64_t v_fold_4165_; uint64_t v___x_4166_; uint64_t v___x_4167_; uint64_t v___x_4168_; size_t v___x_4169_; size_t v___x_4170_; size_t v___x_4171_; size_t v___x_4172_; size_t v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; 
v___x_4163_ = 32ULL;
v___x_4164_ = lean_uint64_shift_right(v___y_4162_, v___x_4163_);
v_fold_4165_ = lean_uint64_xor(v___y_4162_, v___x_4164_);
v___x_4166_ = 16ULL;
v___x_4167_ = lean_uint64_shift_right(v_fold_4165_, v___x_4166_);
v___x_4168_ = lean_uint64_xor(v_fold_4165_, v___x_4167_);
v___x_4169_ = lean_uint64_to_usize(v___x_4168_);
v___x_4170_ = lean_usize_of_nat(v___x_4160_);
v___x_4171_ = ((size_t)1ULL);
v___x_4172_ = lean_usize_sub(v___x_4170_, v___x_4171_);
v___x_4173_ = lean_usize_land(v___x_4169_, v___x_4172_);
v___x_4174_ = lean_array_uget_borrowed(v_buckets_4159_, v___x_4173_);
v___x_4175_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0___redArg(v_a_4158_, v___x_4174_);
return v___x_4175_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg___boxed(lean_object* v_m_4178_, lean_object* v_a_4179_){
_start:
{
lean_object* v_res_4180_; 
v_res_4180_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(v_m_4178_, v_a_4179_);
lean_dec(v_a_4179_);
lean_dec_ref(v_m_4178_);
return v_res_4180_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfEntry(lean_object* v_e_4182_){
_start:
{
lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v_builderId_4186_; lean_object* v_ref_4187_; lean_object* v_args_4188_; lean_object* v___x_4189_; 
v___x_4184_ = l_Lean_attributeImplBuilderTableRef;
v___x_4185_ = lean_st_ref_get(v___x_4184_);
v_builderId_4186_ = lean_ctor_get(v_e_4182_, 0);
lean_inc(v_builderId_4186_);
v_ref_4187_ = lean_ctor_get(v_e_4182_, 1);
lean_inc(v_ref_4187_);
v_args_4188_ = lean_ctor_get(v_e_4182_, 2);
lean_inc(v_args_4188_);
lean_dec_ref(v_e_4182_);
v___x_4189_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(v___x_4185_, v_builderId_4186_);
lean_dec(v___x_4185_);
if (lean_obj_tag(v___x_4189_) == 0)
{
lean_object* v___x_4190_; uint8_t v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4193_; lean_object* v___x_4194_; lean_object* v___x_4195_; lean_object* v___x_4196_; lean_object* v___x_4197_; 
lean_dec(v_args_4188_);
lean_dec(v_ref_4187_);
v___x_4190_ = ((lean_object*)(l_Lean_mkAttributeImplOfEntry___closed__0));
v___x_4191_ = 1;
v___x_4192_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_builderId_4186_, v___x_4191_);
v___x_4193_ = lean_string_append(v___x_4190_, v___x_4192_);
lean_dec_ref(v___x_4192_);
v___x_4194_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v___x_4195_ = lean_string_append(v___x_4193_, v___x_4194_);
v___x_4196_ = lean_mk_io_user_error(v___x_4195_);
v___x_4197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4197_, 0, v___x_4196_);
return v___x_4197_;
}
else
{
lean_object* v_val_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; 
lean_dec(v_builderId_4186_);
v_val_4198_ = lean_ctor_get(v___x_4189_, 0);
lean_inc(v_val_4198_);
lean_dec_ref_known(v___x_4189_, 1);
v___x_4199_ = lean_apply_2(v_val_4198_, v_ref_4187_, v_args_4188_);
v___x_4200_ = l_IO_ofExcept___at___00Lean_mkAttributeImplOfEntry_spec__1___redArg(v___x_4199_);
return v___x_4200_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfEntry___boxed(lean_object* v_e_4201_, lean_object* v_a_4202_){
_start:
{
lean_object* v_res_4203_; 
v_res_4203_ = l_Lean_mkAttributeImplOfEntry(v_e_4201_);
return v_res_4203_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0(lean_object* v_00_u03b2_4204_, lean_object* v_m_4205_, lean_object* v_a_4206_){
_start:
{
lean_object* v___x_4207_; 
v___x_4207_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(v_m_4205_, v_a_4206_);
return v___x_4207_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___boxed(lean_object* v_00_u03b2_4208_, lean_object* v_m_4209_, lean_object* v_a_4210_){
_start:
{
lean_object* v_res_4211_; 
v_res_4211_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0(v_00_u03b2_4208_, v_m_4209_, v_a_4210_);
lean_dec(v_a_4210_);
lean_dec_ref(v_m_4209_);
return v_res_4211_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0(lean_object* v_00_u03b2_4212_, lean_object* v_a_4213_, lean_object* v_x_4214_){
_start:
{
lean_object* v___x_4215_; 
v___x_4215_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0___redArg(v_a_4213_, v_x_4214_);
return v___x_4215_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0___boxed(lean_object* v_00_u03b2_4216_, lean_object* v_a_4217_, lean_object* v_x_4218_){
_start:
{
lean_object* v_res_4219_; 
v_res_4219_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0_spec__0(v_00_u03b2_4216_, v_a_4217_, v_x_4218_);
lean_dec(v_x_4218_);
lean_dec(v_a_4217_);
return v_res_4219_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeExtensionState_default___closed__0(void){
_start:
{
lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v___x_4222_; 
v___x_4220_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_);
v___x_4221_ = lean_box(0);
v___x_4222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4222_, 0, v___x_4221_);
lean_ctor_set(v___x_4222_, 1, v___x_4220_);
return v___x_4222_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeExtensionState_default(void){
_start:
{
lean_object* v___x_4223_; 
v___x_4223_ = lean_obj_once(&l_Lean_instInhabitedAttributeExtensionState_default___closed__0, &l_Lean_instInhabitedAttributeExtensionState_default___closed__0_once, _init_l_Lean_instInhabitedAttributeExtensionState_default___closed__0);
return v___x_4223_;
}
}
static lean_object* _init_l_Lean_instInhabitedAttributeExtensionState(void){
_start:
{
lean_object* v___x_4224_; 
v___x_4224_ = l_Lean_instInhabitedAttributeExtensionState_default;
return v___x_4224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial(){
_start:
{
lean_object* v___x_4226_; lean_object* v___x_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; lean_object* v___x_4230_; 
v___x_4226_ = l_Lean_attributeMapRef;
v___x_4227_ = lean_st_ref_get(v___x_4226_);
v___x_4228_ = lean_box(0);
v___x_4229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4229_, 0, v___x_4228_);
lean_ctor_set(v___x_4229_, 1, v___x_4227_);
v___x_4230_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4230_, 0, v___x_4229_);
return v___x_4230_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial___boxed(lean_object* v_a_4231_){
_start:
{
lean_object* v_res_4232_; 
v_res_4232_ = l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial();
return v_res_4232_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfConstantUnsafe(lean_object* v_env_4238_, lean_object* v_opts_4239_, lean_object* v_declName_4240_){
_start:
{
uint8_t v___x_4241_; lean_object* v___x_4242_; 
v___x_4241_ = 0;
lean_inc(v_declName_4240_);
lean_inc_ref(v_env_4238_);
v___x_4242_ = l_Lean_Environment_find_x3f(v_env_4238_, v_declName_4240_, v___x_4241_);
if (lean_obj_tag(v___x_4242_) == 0)
{
lean_object* v___x_4243_; uint8_t v___x_4244_; lean_object* v___x_4245_; lean_object* v___x_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; 
lean_dec_ref(v_env_4238_);
v___x_4243_ = ((lean_object*)(l_Lean_mkAttributeImplOfConstantUnsafe___closed__0));
v___x_4244_ = 1;
v___x_4245_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_4240_, v___x_4244_);
v___x_4246_ = lean_string_append(v___x_4243_, v___x_4245_);
lean_dec_ref(v___x_4245_);
v___x_4247_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v___x_4248_ = lean_string_append(v___x_4246_, v___x_4247_);
v___x_4249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4249_, 0, v___x_4248_);
return v___x_4249_;
}
else
{
lean_object* v_val_4250_; lean_object* v___x_4253_; 
v_val_4250_ = lean_ctor_get(v___x_4242_, 0);
lean_inc(v_val_4250_);
lean_dec_ref_known(v___x_4242_, 1);
v___x_4253_ = l_Lean_ConstantInfo_type(v_val_4250_);
lean_dec(v_val_4250_);
if (lean_obj_tag(v___x_4253_) == 4)
{
lean_object* v_declName_4254_; 
v_declName_4254_ = lean_ctor_get(v___x_4253_, 0);
lean_inc(v_declName_4254_);
lean_dec_ref_known(v___x_4253_, 2);
if (lean_obj_tag(v_declName_4254_) == 1)
{
lean_object* v_pre_4255_; 
v_pre_4255_ = lean_ctor_get(v_declName_4254_, 0);
lean_inc(v_pre_4255_);
if (lean_obj_tag(v_pre_4255_) == 1)
{
lean_object* v_pre_4256_; 
v_pre_4256_ = lean_ctor_get(v_pre_4255_, 0);
if (lean_obj_tag(v_pre_4256_) == 0)
{
lean_object* v_str_4257_; lean_object* v_str_4258_; lean_object* v___x_4259_; uint8_t v___x_4260_; 
v_str_4257_ = lean_ctor_get(v_declName_4254_, 1);
lean_inc_ref(v_str_4257_);
lean_dec_ref_known(v_declName_4254_, 2);
v_str_4258_ = lean_ctor_get(v_pre_4255_, 1);
lean_inc_ref(v_str_4258_);
lean_dec_ref_known(v_pre_4255_, 2);
v___x_4259_ = ((lean_object*)(l_Lean_AttributeImplCore_ref___autoParam___closed__0));
v___x_4260_ = lean_string_dec_eq(v_str_4258_, v___x_4259_);
lean_dec_ref(v_str_4258_);
if (v___x_4260_ == 0)
{
lean_dec_ref(v_str_4257_);
lean_dec(v_declName_4240_);
lean_dec_ref(v_env_4238_);
goto v___jp_4251_;
}
else
{
lean_object* v___x_4261_; uint8_t v___x_4262_; 
v___x_4261_ = ((lean_object*)(l_Lean_mkAttributeImplOfConstantUnsafe___closed__3));
v___x_4262_ = lean_string_dec_eq(v_str_4257_, v___x_4261_);
lean_dec_ref(v_str_4257_);
if (v___x_4262_ == 0)
{
lean_dec(v_declName_4240_);
lean_dec_ref(v_env_4238_);
goto v___jp_4251_;
}
else
{
lean_object* v___x_4263_; 
v___x_4263_ = l_Lean_Environment_evalConst___redArg(v_env_4238_, v_opts_4239_, v_declName_4240_, v___x_4262_);
lean_dec(v_declName_4240_);
lean_dec_ref(v_env_4238_);
return v___x_4263_;
}
}
}
else
{
lean_dec_ref_known(v_pre_4255_, 2);
lean_dec_ref_known(v_declName_4254_, 2);
lean_dec(v_declName_4240_);
lean_dec_ref(v_env_4238_);
goto v___jp_4251_;
}
}
else
{
lean_dec_ref_known(v_declName_4254_, 2);
lean_dec(v_pre_4255_);
lean_dec(v_declName_4240_);
lean_dec_ref(v_env_4238_);
goto v___jp_4251_;
}
}
else
{
lean_dec(v_declName_4254_);
lean_dec(v_declName_4240_);
lean_dec_ref(v_env_4238_);
goto v___jp_4251_;
}
}
else
{
lean_dec_ref(v___x_4253_);
lean_dec(v_declName_4240_);
lean_dec_ref(v_env_4238_);
goto v___jp_4251_;
}
v___jp_4251_:
{
lean_object* v___x_4252_; 
v___x_4252_ = ((lean_object*)(l_Lean_mkAttributeImplOfConstantUnsafe___closed__2));
return v___x_4252_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkAttributeImplOfConstantUnsafe___boxed(lean_object* v_env_4264_, lean_object* v_opts_4265_, lean_object* v_declName_4266_){
_start:
{
lean_object* v_res_4267_; 
v_res_4267_ = l_Lean_mkAttributeImplOfConstantUnsafe(v_env_4264_, v_opts_4265_, v_declName_4266_);
lean_dec_ref(v_opts_4265_);
return v_res_4267_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg(lean_object* v_as_4268_, size_t v_i_4269_, size_t v_stop_4270_, lean_object* v_b_4271_){
_start:
{
uint8_t v___x_4273_; 
v___x_4273_ = lean_usize_dec_eq(v_i_4269_, v_stop_4270_);
if (v___x_4273_ == 0)
{
lean_object* v___x_4274_; lean_object* v___x_4275_; 
v___x_4274_ = lean_array_uget_borrowed(v_as_4268_, v_i_4269_);
lean_inc(v___x_4274_);
v___x_4275_ = l_Lean_mkAttributeImplOfEntry(v___x_4274_);
if (lean_obj_tag(v___x_4275_) == 0)
{
lean_object* v_a_4276_; lean_object* v_toAttributeImplCore_4277_; lean_object* v_name_4278_; lean_object* v___x_4279_; size_t v___x_4280_; size_t v___x_4281_; 
v_a_4276_ = lean_ctor_get(v___x_4275_, 0);
lean_inc(v_a_4276_);
lean_dec_ref_known(v___x_4275_, 1);
v_toAttributeImplCore_4277_ = lean_ctor_get(v_a_4276_, 0);
v_name_4278_ = lean_ctor_get(v_toAttributeImplCore_4277_, 1);
lean_inc(v_name_4278_);
v___x_4279_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1___redArg(v_b_4271_, v_name_4278_, v_a_4276_);
v___x_4280_ = ((size_t)1ULL);
v___x_4281_ = lean_usize_add(v_i_4269_, v___x_4280_);
v_i_4269_ = v___x_4281_;
v_b_4271_ = v___x_4279_;
goto _start;
}
else
{
lean_object* v_a_4283_; lean_object* v___x_4285_; uint8_t v_isShared_4286_; uint8_t v_isSharedCheck_4290_; 
lean_dec_ref(v_b_4271_);
v_a_4283_ = lean_ctor_get(v___x_4275_, 0);
v_isSharedCheck_4290_ = !lean_is_exclusive(v___x_4275_);
if (v_isSharedCheck_4290_ == 0)
{
v___x_4285_ = v___x_4275_;
v_isShared_4286_ = v_isSharedCheck_4290_;
goto v_resetjp_4284_;
}
else
{
lean_inc(v_a_4283_);
lean_dec(v___x_4275_);
v___x_4285_ = lean_box(0);
v_isShared_4286_ = v_isSharedCheck_4290_;
goto v_resetjp_4284_;
}
v_resetjp_4284_:
{
lean_object* v___x_4288_; 
if (v_isShared_4286_ == 0)
{
v___x_4288_ = v___x_4285_;
goto v_reusejp_4287_;
}
else
{
lean_object* v_reuseFailAlloc_4289_; 
v_reuseFailAlloc_4289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4289_, 0, v_a_4283_);
v___x_4288_ = v_reuseFailAlloc_4289_;
goto v_reusejp_4287_;
}
v_reusejp_4287_:
{
return v___x_4288_;
}
}
}
}
else
{
lean_object* v___x_4291_; 
v___x_4291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4291_, 0, v_b_4271_);
return v___x_4291_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg___boxed(lean_object* v_as_4292_, lean_object* v_i_4293_, lean_object* v_stop_4294_, lean_object* v_b_4295_, lean_object* v___y_4296_){
_start:
{
size_t v_i_boxed_4297_; size_t v_stop_boxed_4298_; lean_object* v_res_4299_; 
v_i_boxed_4297_ = lean_unbox_usize(v_i_4293_);
lean_dec(v_i_4293_);
v_stop_boxed_4298_ = lean_unbox_usize(v_stop_4294_);
lean_dec(v_stop_4294_);
v_res_4299_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg(v_as_4292_, v_i_boxed_4297_, v_stop_boxed_4298_, v_b_4295_);
lean_dec_ref(v_as_4292_);
return v_res_4299_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1(lean_object* v_as_4300_, size_t v_i_4301_, size_t v_stop_4302_, lean_object* v_b_4303_, lean_object* v___y_4304_){
_start:
{
uint8_t v___x_4306_; 
v___x_4306_ = lean_usize_dec_eq(v_i_4301_, v_stop_4302_);
if (v___x_4306_ == 0)
{
lean_object* v_a_4308_; lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; uint8_t v___x_4315_; 
v___x_4312_ = lean_array_uget_borrowed(v_as_4300_, v_i_4301_);
v___x_4313_ = lean_unsigned_to_nat(0u);
v___x_4314_ = lean_array_get_size(v___x_4312_);
v___x_4315_ = lean_nat_dec_lt(v___x_4313_, v___x_4314_);
if (v___x_4315_ == 0)
{
v_a_4308_ = v_b_4303_;
goto v___jp_4307_;
}
else
{
size_t v___x_4316_; size_t v___x_4317_; lean_object* v___x_4318_; 
v___x_4316_ = ((size_t)0ULL);
v___x_4317_ = lean_usize_of_nat(v___x_4314_);
v___x_4318_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg(v___x_4312_, v___x_4316_, v___x_4317_, v_b_4303_);
if (lean_obj_tag(v___x_4318_) == 0)
{
lean_object* v_a_4319_; 
v_a_4319_ = lean_ctor_get(v___x_4318_, 0);
lean_inc(v_a_4319_);
lean_dec_ref_known(v___x_4318_, 1);
v_a_4308_ = v_a_4319_;
goto v___jp_4307_;
}
else
{
return v___x_4318_;
}
}
v___jp_4307_:
{
size_t v___x_4309_; size_t v___x_4310_; 
v___x_4309_ = ((size_t)1ULL);
v___x_4310_ = lean_usize_add(v_i_4301_, v___x_4309_);
v_i_4301_ = v___x_4310_;
v_b_4303_ = v_a_4308_;
goto _start;
}
}
else
{
lean_object* v___x_4320_; 
v___x_4320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4320_, 0, v_b_4303_);
return v___x_4320_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1___boxed(lean_object* v_as_4321_, lean_object* v_i_4322_, lean_object* v_stop_4323_, lean_object* v_b_4324_, lean_object* v___y_4325_, lean_object* v___y_4326_){
_start:
{
size_t v_i_boxed_4327_; size_t v_stop_boxed_4328_; lean_object* v_res_4329_; 
v_i_boxed_4327_ = lean_unbox_usize(v_i_4322_);
lean_dec(v_i_4322_);
v_stop_boxed_4328_ = lean_unbox_usize(v_stop_4323_);
lean_dec(v_stop_4323_);
v_res_4329_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1(v_as_4321_, v_i_boxed_4327_, v_stop_boxed_4328_, v_b_4324_, v___y_4325_);
lean_dec_ref(v___y_4325_);
lean_dec_ref(v_as_4321_);
return v_res_4329_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported(lean_object* v_es_4330_, lean_object* v_a_4331_){
_start:
{
lean_object* v_a_4334_; lean_object* v___x_4338_; lean_object* v___x_4339_; lean_object* v___x_4340_; lean_object* v___x_4341_; uint8_t v___x_4342_; 
v___x_4338_ = l_Lean_attributeMapRef;
v___x_4339_ = lean_st_ref_get(v___x_4338_);
v___x_4340_ = lean_unsigned_to_nat(0u);
v___x_4341_ = lean_array_get_size(v_es_4330_);
v___x_4342_ = lean_nat_dec_lt(v___x_4340_, v___x_4341_);
if (v___x_4342_ == 0)
{
v_a_4334_ = v___x_4339_;
goto v___jp_4333_;
}
else
{
size_t v___x_4343_; size_t v___x_4344_; lean_object* v___x_4345_; 
v___x_4343_ = ((size_t)0ULL);
v___x_4344_ = lean_usize_of_nat(v___x_4341_);
v___x_4345_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__1(v_es_4330_, v___x_4343_, v___x_4344_, v___x_4339_, v_a_4331_);
if (lean_obj_tag(v___x_4345_) == 0)
{
lean_object* v_a_4346_; 
v_a_4346_ = lean_ctor_get(v___x_4345_, 0);
lean_inc(v_a_4346_);
lean_dec_ref_known(v___x_4345_, 1);
v_a_4334_ = v_a_4346_;
goto v___jp_4333_;
}
else
{
lean_object* v_a_4347_; lean_object* v___x_4349_; uint8_t v_isShared_4350_; uint8_t v_isSharedCheck_4354_; 
v_a_4347_ = lean_ctor_get(v___x_4345_, 0);
v_isSharedCheck_4354_ = !lean_is_exclusive(v___x_4345_);
if (v_isSharedCheck_4354_ == 0)
{
v___x_4349_ = v___x_4345_;
v_isShared_4350_ = v_isSharedCheck_4354_;
goto v_resetjp_4348_;
}
else
{
lean_inc(v_a_4347_);
lean_dec(v___x_4345_);
v___x_4349_ = lean_box(0);
v_isShared_4350_ = v_isSharedCheck_4354_;
goto v_resetjp_4348_;
}
v_resetjp_4348_:
{
lean_object* v___x_4352_; 
if (v_isShared_4350_ == 0)
{
v___x_4352_ = v___x_4349_;
goto v_reusejp_4351_;
}
else
{
lean_object* v_reuseFailAlloc_4353_; 
v_reuseFailAlloc_4353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4353_, 0, v_a_4347_);
v___x_4352_ = v_reuseFailAlloc_4353_;
goto v_reusejp_4351_;
}
v_reusejp_4351_:
{
return v___x_4352_;
}
}
}
}
v___jp_4333_:
{
lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; 
v___x_4335_ = lean_box(0);
v___x_4336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4336_, 0, v___x_4335_);
lean_ctor_set(v___x_4336_, 1, v_a_4334_);
v___x_4337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4337_, 0, v___x_4336_);
return v___x_4337_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported___boxed(lean_object* v_es_4355_, lean_object* v_a_4356_, lean_object* v_a_4357_){
_start:
{
lean_object* v_res_4358_; 
v_res_4358_ = l___private_Lean_Attributes_0__Lean_AttributeExtension_addImported(v_es_4355_, v_a_4356_);
lean_dec_ref(v_a_4356_);
lean_dec_ref(v_es_4355_);
return v_res_4358_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0(lean_object* v_as_4359_, size_t v_i_4360_, size_t v_stop_4361_, lean_object* v_b_4362_, lean_object* v___y_4363_){
_start:
{
lean_object* v___x_4365_; 
v___x_4365_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___redArg(v_as_4359_, v_i_4360_, v_stop_4361_, v_b_4362_);
return v___x_4365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0___boxed(lean_object* v_as_4366_, lean_object* v_i_4367_, lean_object* v_stop_4368_, lean_object* v_b_4369_, lean_object* v___y_4370_, lean_object* v___y_4371_){
_start:
{
size_t v_i_boxed_4372_; size_t v_stop_boxed_4373_; lean_object* v_res_4374_; 
v_i_boxed_4372_ = lean_unbox_usize(v_i_4367_);
lean_dec(v_i_4367_);
v_stop_boxed_4373_ = lean_unbox_usize(v_stop_4368_);
lean_dec(v_stop_4368_);
v_res_4374_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Attributes_0__Lean_AttributeExtension_addImported_spec__0(v_as_4366_, v_i_boxed_4372_, v_stop_boxed_4373_, v_b_4369_, v___y_4370_);
lean_dec_ref(v___y_4370_);
lean_dec_ref(v_as_4366_);
return v_res_4374_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_addAttrEntry(lean_object* v_s_4375_, lean_object* v_e_4376_){
_start:
{
lean_object* v_snd_4377_; lean_object* v_toAttributeImplCore_4378_; lean_object* v_fst_4379_; lean_object* v___x_4381_; uint8_t v_isShared_4382_; uint8_t v_isSharedCheck_4397_; 
v_snd_4377_ = lean_ctor_get(v_e_4376_, 1);
lean_inc(v_snd_4377_);
v_toAttributeImplCore_4378_ = lean_ctor_get(v_snd_4377_, 0);
v_fst_4379_ = lean_ctor_get(v_e_4376_, 0);
v_isSharedCheck_4397_ = !lean_is_exclusive(v_e_4376_);
if (v_isSharedCheck_4397_ == 0)
{
lean_object* v_unused_4398_; 
v_unused_4398_ = lean_ctor_get(v_e_4376_, 1);
lean_dec(v_unused_4398_);
v___x_4381_ = v_e_4376_;
v_isShared_4382_ = v_isSharedCheck_4397_;
goto v_resetjp_4380_;
}
else
{
lean_inc(v_fst_4379_);
lean_dec(v_e_4376_);
v___x_4381_ = lean_box(0);
v_isShared_4382_ = v_isSharedCheck_4397_;
goto v_resetjp_4380_;
}
v_resetjp_4380_:
{
lean_object* v_newEntries_4383_; lean_object* v_map_4384_; lean_object* v___x_4386_; uint8_t v_isShared_4387_; uint8_t v_isSharedCheck_4396_; 
v_newEntries_4383_ = lean_ctor_get(v_s_4375_, 0);
v_map_4384_ = lean_ctor_get(v_s_4375_, 1);
v_isSharedCheck_4396_ = !lean_is_exclusive(v_s_4375_);
if (v_isSharedCheck_4396_ == 0)
{
v___x_4386_ = v_s_4375_;
v_isShared_4387_ = v_isSharedCheck_4396_;
goto v_resetjp_4385_;
}
else
{
lean_inc(v_map_4384_);
lean_inc(v_newEntries_4383_);
lean_dec(v_s_4375_);
v___x_4386_ = lean_box(0);
v_isShared_4387_ = v_isSharedCheck_4396_;
goto v_resetjp_4385_;
}
v_resetjp_4385_:
{
lean_object* v_name_4388_; lean_object* v___x_4390_; 
v_name_4388_ = lean_ctor_get(v_toAttributeImplCore_4378_, 1);
lean_inc(v_name_4388_);
if (v_isShared_4382_ == 0)
{
lean_ctor_set_tag(v___x_4381_, 1);
lean_ctor_set(v___x_4381_, 1, v_newEntries_4383_);
v___x_4390_ = v___x_4381_;
goto v_reusejp_4389_;
}
else
{
lean_object* v_reuseFailAlloc_4395_; 
v_reuseFailAlloc_4395_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4395_, 0, v_fst_4379_);
lean_ctor_set(v_reuseFailAlloc_4395_, 1, v_newEntries_4383_);
v___x_4390_ = v_reuseFailAlloc_4395_;
goto v_reusejp_4389_;
}
v_reusejp_4389_:
{
lean_object* v___x_4391_; lean_object* v___x_4393_; 
v___x_4391_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1___redArg(v_map_4384_, v_name_4388_, v_snd_4377_);
if (v_isShared_4387_ == 0)
{
lean_ctor_set(v___x_4386_, 1, v___x_4391_);
lean_ctor_set(v___x_4386_, 0, v___x_4390_);
v___x_4393_ = v___x_4386_;
goto v_reusejp_4392_;
}
else
{
lean_object* v_reuseFailAlloc_4394_; 
v_reuseFailAlloc_4394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4394_, 0, v___x_4390_);
lean_ctor_set(v_reuseFailAlloc_4394_, 1, v___x_4391_);
v___x_4393_ = v_reuseFailAlloc_4394_;
goto v_reusejp_4392_;
}
v_reusejp_4392_:
{
return v___x_4393_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_(lean_object* v_x_4399_, lean_object* v_s_4400_){
_start:
{
lean_object* v_newEntries_4401_; lean_object* v___x_4402_; lean_object* v___x_4403_; lean_object* v___x_4404_; 
v_newEntries_4401_ = lean_ctor_get(v_s_4400_, 0);
lean_inc(v_newEntries_4401_);
lean_dec_ref(v_s_4400_);
v___x_4402_ = l_List_reverse___redArg(v_newEntries_4401_);
v___x_4403_ = lean_array_mk(v___x_4402_);
lean_inc_ref_n(v___x_4403_, 2);
v___x_4404_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4404_, 0, v___x_4403_);
lean_ctor_set(v___x_4404_, 1, v___x_4403_);
lean_ctor_set(v___x_4404_, 2, v___x_4403_);
return v___x_4404_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2____boxed(lean_object* v_x_4405_, lean_object* v_s_4406_){
_start:
{
lean_object* v_res_4407_; 
v_res_4407_ = l___private_Lean_Attributes_0__Lean_initFn___lam__0_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_(v_x_4405_, v_s_4406_);
lean_dec_ref(v_x_4405_);
return v_res_4407_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__1_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_(lean_object* v_s_4408_){
_start:
{
lean_object* v_newEntries_4409_; lean_object* v___x_4411_; uint8_t v_isShared_4412_; uint8_t v_isSharedCheck_4420_; 
v_newEntries_4409_ = lean_ctor_get(v_s_4408_, 0);
v_isSharedCheck_4420_ = !lean_is_exclusive(v_s_4408_);
if (v_isSharedCheck_4420_ == 0)
{
lean_object* v_unused_4421_; 
v_unused_4421_ = lean_ctor_get(v_s_4408_, 1);
lean_dec(v_unused_4421_);
v___x_4411_ = v_s_4408_;
v_isShared_4412_ = v_isSharedCheck_4420_;
goto v_resetjp_4410_;
}
else
{
lean_inc(v_newEntries_4409_);
lean_dec(v_s_4408_);
v___x_4411_ = lean_box(0);
v_isShared_4412_ = v_isSharedCheck_4420_;
goto v_resetjp_4410_;
}
v_resetjp_4410_:
{
lean_object* v___x_4413_; lean_object* v___x_4414_; lean_object* v___x_4415_; lean_object* v___x_4416_; lean_object* v___x_4418_; 
v___x_4413_ = ((lean_object*)(l_Lean_registerTagAttribute___lam__2___closed__4));
v___x_4414_ = l_List_lengthTR___redArg(v_newEntries_4409_);
lean_dec(v_newEntries_4409_);
v___x_4415_ = l_Nat_reprFast(v___x_4414_);
v___x_4416_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4416_, 0, v___x_4415_);
if (v_isShared_4412_ == 0)
{
lean_ctor_set_tag(v___x_4411_, 5);
lean_ctor_set(v___x_4411_, 1, v___x_4416_);
lean_ctor_set(v___x_4411_, 0, v___x_4413_);
v___x_4418_ = v___x_4411_;
goto v_reusejp_4417_;
}
else
{
lean_object* v_reuseFailAlloc_4419_; 
v_reuseFailAlloc_4419_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4419_, 0, v___x_4413_);
lean_ctor_set(v_reuseFailAlloc_4419_, 1, v___x_4416_);
v___x_4418_ = v_reuseFailAlloc_4419_;
goto v_reusejp_4417_;
}
v_reusejp_4417_:
{
return v___x_4418_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn___lam__2_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_(lean_object* v_s_4422_){
_start:
{
lean_object* v_newEntries_4423_; lean_object* v___x_4424_; lean_object* v___x_4425_; 
v_newEntries_4423_ = lean_ctor_get(v_s_4422_, 0);
lean_inc(v_newEntries_4423_);
lean_dec_ref(v_s_4422_);
v___x_4424_ = l_List_reverse___redArg(v_newEntries_4423_);
v___x_4425_ = lean_array_mk(v___x_4424_);
return v___x_4425_;
}
}
static lean_object* _init_l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_(void){
_start:
{
uint8_t v___x_4435_; lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___f_4438_; lean_object* v___f_4439_; lean_object* v___x_4440_; lean_object* v___x_4441_; lean_object* v___x_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; 
v___x_4435_ = 0;
v___x_4436_ = lean_box(0);
v___x_4437_ = lean_box(2);
v___f_4438_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__1_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_));
v___f_4439_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__0_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_));
v___x_4440_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__6_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_));
v___x_4441_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__5_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_));
v___x_4442_ = lean_alloc_closure((void*)(l___private_Lean_Attributes_0__Lean_AttributeExtension_mkInitial___boxed), 1, 0);
v___x_4443_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__4_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_));
v___x_4444_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_4444_, 0, v___x_4443_);
lean_ctor_set(v___x_4444_, 1, v___x_4442_);
lean_ctor_set(v___x_4444_, 2, v___x_4441_);
lean_ctor_set(v___x_4444_, 3, v___x_4440_);
lean_ctor_set(v___x_4444_, 4, v___f_4439_);
lean_ctor_set(v___x_4444_, 5, v___f_4438_);
lean_ctor_set(v___x_4444_, 6, v___x_4437_);
lean_ctor_set(v___x_4444_, 7, v___x_4436_);
lean_ctor_set_uint8(v___x_4444_, sizeof(void*)*8, v___x_4435_);
lean_ctor_set_uint8(v___x_4444_, sizeof(void*)*8 + 1, v___x_4435_);
return v___x_4444_;
}
}
static lean_object* _init_l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___f_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; 
v___f_4445_ = ((lean_object*)(l___private_Lean_Attributes_0__Lean_initFn___closed__2_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_));
v___x_4446_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__7_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_);
v___x_4447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4447_, 0, v___x_4446_);
lean_ctor_set(v___x_4447_, 1, v___f_4445_);
return v___x_4447_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4449_; lean_object* v___x_4450_; 
v___x_4449_ = lean_obj_once(&l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_, &l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2__once, _init_l___private_Lean_Attributes_0__Lean_initFn___closed__8_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_);
v___x_4450_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_4449_);
return v___x_4450_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2____boxed(lean_object* v_a_4451_){
_start:
{
lean_object* v_res_4452_; 
v_res_4452_ = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_();
return v_res_4452_;
}
}
LEAN_EXPORT lean_object* l_Lean_isBuiltinAttribute(lean_object* v_n_4453_){
_start:
{
lean_object* v___x_4455_; lean_object* v___x_4456_; uint8_t v___x_4457_; lean_object* v___x_4458_; lean_object* v___x_4459_; 
v___x_4455_ = l_Lean_attributeMapRef;
v___x_4456_ = lean_st_ref_get(v___x_4455_);
v___x_4457_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg(v___x_4456_, v_n_4453_);
lean_dec(v___x_4456_);
v___x_4458_ = lean_box(v___x_4457_);
v___x_4459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4459_, 0, v___x_4458_);
return v___x_4459_;
}
}
LEAN_EXPORT lean_object* l_Lean_isBuiltinAttribute___boxed(lean_object* v_n_4460_, lean_object* v_a_4461_){
_start:
{
lean_object* v_res_4462_; 
v_res_4462_ = l_Lean_isBuiltinAttribute(v_n_4460_);
lean_dec(v_n_4460_);
return v_res_4462_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0(lean_object* v_x_4463_, lean_object* v_x_4464_){
_start:
{
if (lean_obj_tag(v_x_4464_) == 0)
{
return v_x_4463_;
}
else
{
lean_object* v_key_4465_; lean_object* v_tail_4466_; lean_object* v___x_4467_; 
v_key_4465_ = lean_ctor_get(v_x_4464_, 0);
v_tail_4466_ = lean_ctor_get(v_x_4464_, 2);
lean_inc(v_key_4465_);
v___x_4467_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4467_, 0, v_key_4465_);
lean_ctor_set(v___x_4467_, 1, v_x_4463_);
v_x_4463_ = v___x_4467_;
v_x_4464_ = v_tail_4466_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0___boxed(lean_object* v_x_4469_, lean_object* v_x_4470_){
_start:
{
lean_object* v_res_4471_; 
v_res_4471_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0(v_x_4469_, v_x_4470_);
lean_dec(v_x_4470_);
return v_res_4471_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1(lean_object* v_as_4472_, size_t v_i_4473_, size_t v_stop_4474_, lean_object* v_b_4475_){
_start:
{
uint8_t v___x_4476_; 
v___x_4476_ = lean_usize_dec_eq(v_i_4473_, v_stop_4474_);
if (v___x_4476_ == 0)
{
lean_object* v___x_4477_; lean_object* v___x_4478_; size_t v___x_4479_; size_t v___x_4480_; 
v___x_4477_ = lean_array_uget_borrowed(v_as_4472_, v_i_4473_);
v___x_4478_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_getBuiltinAttributeNames_spec__0(v_b_4475_, v___x_4477_);
v___x_4479_ = ((size_t)1ULL);
v___x_4480_ = lean_usize_add(v_i_4473_, v___x_4479_);
v_i_4473_ = v___x_4480_;
v_b_4475_ = v___x_4478_;
goto _start;
}
else
{
return v_b_4475_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1___boxed(lean_object* v_as_4482_, lean_object* v_i_4483_, lean_object* v_stop_4484_, lean_object* v_b_4485_){
_start:
{
size_t v_i_boxed_4486_; size_t v_stop_boxed_4487_; lean_object* v_res_4488_; 
v_i_boxed_4486_ = lean_unbox_usize(v_i_4483_);
lean_dec(v_i_4483_);
v_stop_boxed_4487_ = lean_unbox_usize(v_stop_4484_);
lean_dec(v_stop_4484_);
v_res_4488_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1(v_as_4482_, v_i_boxed_4486_, v_stop_boxed_4487_, v_b_4485_);
lean_dec_ref(v_as_4482_);
return v_res_4488_;
}
}
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeNames(){
_start:
{
lean_object* v___x_4490_; lean_object* v___x_4491_; lean_object* v_buckets_4492_; lean_object* v___x_4493_; lean_object* v___x_4494_; lean_object* v___x_4495_; uint8_t v___x_4496_; 
v___x_4490_ = l_Lean_attributeMapRef;
v___x_4491_ = lean_st_ref_get(v___x_4490_);
v_buckets_4492_ = lean_ctor_get(v___x_4491_, 1);
lean_inc_ref(v_buckets_4492_);
lean_dec(v___x_4491_);
v___x_4493_ = lean_box(0);
v___x_4494_ = lean_unsigned_to_nat(0u);
v___x_4495_ = lean_array_get_size(v_buckets_4492_);
v___x_4496_ = lean_nat_dec_lt(v___x_4494_, v___x_4495_);
if (v___x_4496_ == 0)
{
lean_object* v___x_4497_; 
lean_dec_ref(v_buckets_4492_);
v___x_4497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4497_, 0, v___x_4493_);
return v___x_4497_;
}
else
{
size_t v___x_4498_; size_t v___x_4499_; lean_object* v___x_4500_; lean_object* v___x_4501_; 
v___x_4498_ = ((size_t)0ULL);
v___x_4499_ = lean_usize_of_nat(v___x_4495_);
v___x_4500_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1(v_buckets_4492_, v___x_4498_, v___x_4499_, v___x_4493_);
lean_dec_ref(v_buckets_4492_);
v___x_4501_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4501_, 0, v___x_4500_);
return v___x_4501_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeNames___boxed(lean_object* v_a_4502_){
_start:
{
lean_object* v_res_4503_; 
v_res_4503_ = l_Lean_getBuiltinAttributeNames();
return v_res_4503_;
}
}
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeImpl(lean_object* v_attrName_4505_){
_start:
{
lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; 
v___x_4507_ = l_Lean_attributeMapRef;
v___x_4508_ = lean_st_ref_get(v___x_4507_);
v___x_4509_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(v___x_4508_, v_attrName_4505_);
lean_dec(v___x_4508_);
if (lean_obj_tag(v___x_4509_) == 0)
{
lean_object* v___x_4510_; uint8_t v___x_4511_; lean_object* v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; lean_object* v___x_4515_; lean_object* v___x_4516_; lean_object* v___x_4517_; 
v___x_4510_ = ((lean_object*)(l_Lean_getBuiltinAttributeImpl___closed__0));
v___x_4511_ = 1;
v___x_4512_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_attrName_4505_, v___x_4511_);
v___x_4513_ = lean_string_append(v___x_4510_, v___x_4512_);
lean_dec_ref(v___x_4512_);
v___x_4514_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v___x_4515_ = lean_string_append(v___x_4513_, v___x_4514_);
v___x_4516_ = lean_mk_io_user_error(v___x_4515_);
v___x_4517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4517_, 0, v___x_4516_);
return v___x_4517_;
}
else
{
lean_object* v_val_4518_; lean_object* v___x_4520_; uint8_t v_isShared_4521_; uint8_t v_isSharedCheck_4525_; 
lean_dec(v_attrName_4505_);
v_val_4518_ = lean_ctor_get(v___x_4509_, 0);
v_isSharedCheck_4525_ = !lean_is_exclusive(v___x_4509_);
if (v_isSharedCheck_4525_ == 0)
{
v___x_4520_ = v___x_4509_;
v_isShared_4521_ = v_isSharedCheck_4525_;
goto v_resetjp_4519_;
}
else
{
lean_inc(v_val_4518_);
lean_dec(v___x_4509_);
v___x_4520_ = lean_box(0);
v_isShared_4521_ = v_isSharedCheck_4525_;
goto v_resetjp_4519_;
}
v_resetjp_4519_:
{
lean_object* v___x_4523_; 
if (v_isShared_4521_ == 0)
{
lean_ctor_set_tag(v___x_4520_, 0);
v___x_4523_ = v___x_4520_;
goto v_reusejp_4522_;
}
else
{
lean_object* v_reuseFailAlloc_4524_; 
v_reuseFailAlloc_4524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4524_, 0, v_val_4518_);
v___x_4523_ = v_reuseFailAlloc_4524_;
goto v_reusejp_4522_;
}
v_reusejp_4522_:
{
return v___x_4523_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getBuiltinAttributeImpl___boxed(lean_object* v_attrName_4526_, lean_object* v_a_4527_){
_start:
{
lean_object* v_res_4528_; 
v_res_4528_ = l_Lean_getBuiltinAttributeImpl(v_attrName_4526_);
return v_res_4528_;
}
}
LEAN_EXPORT uint8_t l_Lean_isAttribute(lean_object* v_env_4529_, lean_object* v_attrName_4530_){
_start:
{
lean_object* v___x_4531_; lean_object* v_toEnvExtension_4532_; lean_object* v_asyncMode_4533_; lean_object* v___x_4534_; lean_object* v___x_4535_; uint8_t v___x_4536_; lean_object* v___x_4537_; lean_object* v_map_4538_; uint8_t v___x_4539_; 
v___x_4531_ = l_Lean_attributeExtension;
v_toEnvExtension_4532_ = lean_ctor_get(v___x_4531_, 0);
v_asyncMode_4533_ = lean_ctor_get(v_toEnvExtension_4532_, 2);
v___x_4534_ = l_Lean_instInhabitedAttributeExtensionState_default;
v___x_4535_ = lean_box(0);
v___x_4536_ = 0;
v___x_4537_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4534_, v___x_4531_, v_env_4529_, v_asyncMode_4533_, v___x_4535_, v___x_4536_);
v_map_4538_ = lean_ctor_get(v___x_4537_, 1);
lean_inc_ref(v_map_4538_);
lean_dec(v___x_4537_);
v___x_4539_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg(v_map_4538_, v_attrName_4530_);
lean_dec_ref(v_map_4538_);
return v___x_4539_;
}
}
LEAN_EXPORT lean_object* l_Lean_isAttribute___boxed(lean_object* v_env_4540_, lean_object* v_attrName_4541_){
_start:
{
uint8_t v_res_4542_; lean_object* v_r_4543_; 
v_res_4542_ = l_Lean_isAttribute(v_env_4540_, v_attrName_4541_);
lean_dec(v_attrName_4541_);
v_r_4543_ = lean_box(v_res_4542_);
return v_r_4543_;
}
}
LEAN_EXPORT lean_object* l_Lean_getAttributeNames(lean_object* v_env_4544_){
_start:
{
lean_object* v___x_4545_; lean_object* v_toEnvExtension_4546_; lean_object* v_asyncMode_4547_; lean_object* v___x_4548_; lean_object* v___x_4549_; uint8_t v___x_4550_; lean_object* v___x_4551_; lean_object* v_map_4552_; lean_object* v_buckets_4553_; lean_object* v___x_4554_; lean_object* v___x_4555_; lean_object* v___x_4556_; uint8_t v___x_4557_; 
v___x_4545_ = l_Lean_attributeExtension;
v_toEnvExtension_4546_ = lean_ctor_get(v___x_4545_, 0);
v_asyncMode_4547_ = lean_ctor_get(v_toEnvExtension_4546_, 2);
v___x_4548_ = l_Lean_instInhabitedAttributeExtensionState_default;
v___x_4549_ = lean_box(0);
v___x_4550_ = 0;
v___x_4551_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4548_, v___x_4545_, v_env_4544_, v_asyncMode_4547_, v___x_4549_, v___x_4550_);
v_map_4552_ = lean_ctor_get(v___x_4551_, 1);
lean_inc_ref(v_map_4552_);
lean_dec(v___x_4551_);
v_buckets_4553_ = lean_ctor_get(v_map_4552_, 1);
lean_inc_ref(v_buckets_4553_);
lean_dec_ref(v_map_4552_);
v___x_4554_ = lean_box(0);
v___x_4555_ = lean_unsigned_to_nat(0u);
v___x_4556_ = lean_array_get_size(v_buckets_4553_);
v___x_4557_ = lean_nat_dec_lt(v___x_4555_, v___x_4556_);
if (v___x_4557_ == 0)
{
lean_dec_ref(v_buckets_4553_);
return v___x_4554_;
}
else
{
size_t v___x_4558_; size_t v___x_4559_; lean_object* v___x_4560_; 
v___x_4558_ = ((size_t)0ULL);
v___x_4559_ = lean_usize_of_nat(v___x_4556_);
v___x_4560_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_getBuiltinAttributeNames_spec__1(v_buckets_4553_, v___x_4558_, v___x_4559_, v___x_4554_);
lean_dec_ref(v_buckets_4553_);
return v___x_4560_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getAttributeImpl(lean_object* v_env_4561_, lean_object* v_attrName_4562_){
_start:
{
lean_object* v___x_4563_; lean_object* v_toEnvExtension_4564_; lean_object* v_asyncMode_4565_; lean_object* v___x_4566_; lean_object* v___x_4567_; uint8_t v___x_4568_; lean_object* v___x_4569_; lean_object* v_map_4570_; lean_object* v___x_4571_; 
v___x_4563_ = l_Lean_attributeExtension;
v_toEnvExtension_4564_ = lean_ctor_get(v___x_4563_, 0);
v_asyncMode_4565_ = lean_ctor_get(v_toEnvExtension_4564_, 2);
v___x_4566_ = l_Lean_instInhabitedAttributeExtensionState_default;
v___x_4567_ = lean_box(0);
v___x_4568_ = 0;
v___x_4569_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4566_, v___x_4563_, v_env_4561_, v_asyncMode_4565_, v___x_4567_, v___x_4568_);
v_map_4570_ = lean_ctor_get(v___x_4569_, 1);
lean_inc_ref(v_map_4570_);
lean_dec(v___x_4569_);
v___x_4571_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_mkAttributeImplOfEntry_spec__0___redArg(v_map_4570_, v_attrName_4562_);
lean_dec_ref(v_map_4570_);
if (lean_obj_tag(v___x_4571_) == 0)
{
lean_object* v___x_4572_; uint8_t v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; lean_object* v___x_4576_; lean_object* v___x_4577_; lean_object* v___x_4578_; 
v___x_4572_ = ((lean_object*)(l_Lean_getBuiltinAttributeImpl___closed__0));
v___x_4573_ = 1;
v___x_4574_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_attrName_4562_, v___x_4573_);
v___x_4575_ = lean_string_append(v___x_4572_, v___x_4574_);
lean_dec_ref(v___x_4574_);
v___x_4576_ = ((lean_object*)(l_Lean_throwAttrMustBeGlobal___redArg___closed__4));
v___x_4577_ = lean_string_append(v___x_4575_, v___x_4576_);
v___x_4578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4578_, 0, v___x_4577_);
return v___x_4578_;
}
else
{
lean_object* v_val_4579_; lean_object* v___x_4581_; uint8_t v_isShared_4582_; uint8_t v_isSharedCheck_4586_; 
lean_dec(v_attrName_4562_);
v_val_4579_ = lean_ctor_get(v___x_4571_, 0);
v_isSharedCheck_4586_ = !lean_is_exclusive(v___x_4571_);
if (v_isSharedCheck_4586_ == 0)
{
v___x_4581_ = v___x_4571_;
v_isShared_4582_ = v_isSharedCheck_4586_;
goto v_resetjp_4580_;
}
else
{
lean_inc(v_val_4579_);
lean_dec(v___x_4571_);
v___x_4581_ = lean_box(0);
v_isShared_4582_ = v_isSharedCheck_4586_;
goto v_resetjp_4580_;
}
v_resetjp_4580_:
{
lean_object* v___x_4584_; 
if (v_isShared_4582_ == 0)
{
v___x_4584_ = v___x_4581_;
goto v_reusejp_4583_;
}
else
{
lean_object* v_reuseFailAlloc_4585_; 
v_reuseFailAlloc_4585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4585_, 0, v_val_4579_);
v___x_4584_ = v_reuseFailAlloc_4585_;
goto v_reusejp_4583_;
}
v_reusejp_4583_:
{
return v___x_4584_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerAttributeOfBuilder___lam__0(lean_object* v_addEntryFn_4587_, lean_object* v___x_4588_, lean_object* v_s_4589_){
_start:
{
lean_object* v_importedEntries_4590_; lean_object* v_state_4591_; lean_object* v___x_4593_; uint8_t v_isShared_4594_; uint8_t v_isSharedCheck_4599_; 
v_importedEntries_4590_ = lean_ctor_get(v_s_4589_, 0);
v_state_4591_ = lean_ctor_get(v_s_4589_, 1);
v_isSharedCheck_4599_ = !lean_is_exclusive(v_s_4589_);
if (v_isSharedCheck_4599_ == 0)
{
v___x_4593_ = v_s_4589_;
v_isShared_4594_ = v_isSharedCheck_4599_;
goto v_resetjp_4592_;
}
else
{
lean_inc(v_state_4591_);
lean_inc(v_importedEntries_4590_);
lean_dec(v_s_4589_);
v___x_4593_ = lean_box(0);
v_isShared_4594_ = v_isSharedCheck_4599_;
goto v_resetjp_4592_;
}
v_resetjp_4592_:
{
lean_object* v_state_4595_; lean_object* v___x_4597_; 
v_state_4595_ = lean_apply_2(v_addEntryFn_4587_, v_state_4591_, v___x_4588_);
if (v_isShared_4594_ == 0)
{
lean_ctor_set(v___x_4593_, 1, v_state_4595_);
v___x_4597_ = v___x_4593_;
goto v_reusejp_4596_;
}
else
{
lean_object* v_reuseFailAlloc_4598_; 
v_reuseFailAlloc_4598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4598_, 0, v_importedEntries_4590_);
lean_ctor_set(v_reuseFailAlloc_4598_, 1, v_state_4595_);
v___x_4597_ = v_reuseFailAlloc_4598_;
goto v_reusejp_4596_;
}
v_reusejp_4596_:
{
return v___x_4597_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerAttributeOfBuilder(lean_object* v_env_4600_, lean_object* v_builderId_4601_, lean_object* v_ref_4602_, lean_object* v_args_4603_){
_start:
{
lean_object* v_entry_4605_; lean_object* v___x_4606_; 
v_entry_4605_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_entry_4605_, 0, v_builderId_4601_);
lean_ctor_set(v_entry_4605_, 1, v_ref_4602_);
lean_ctor_set(v_entry_4605_, 2, v_args_4603_);
lean_inc_ref(v_entry_4605_);
v___x_4606_ = l_Lean_mkAttributeImplOfEntry(v_entry_4605_);
if (lean_obj_tag(v___x_4606_) == 0)
{
lean_object* v_a_4607_; lean_object* v___x_4609_; uint8_t v_isShared_4610_; uint8_t v_isSharedCheck_4641_; 
v_a_4607_ = lean_ctor_get(v___x_4606_, 0);
v_isSharedCheck_4641_ = !lean_is_exclusive(v___x_4606_);
if (v_isSharedCheck_4641_ == 0)
{
v___x_4609_ = v___x_4606_;
v_isShared_4610_ = v_isSharedCheck_4641_;
goto v_resetjp_4608_;
}
else
{
lean_inc(v_a_4607_);
lean_dec(v___x_4606_);
v___x_4609_ = lean_box(0);
v_isShared_4610_ = v_isSharedCheck_4641_;
goto v_resetjp_4608_;
}
v_resetjp_4608_:
{
lean_object* v_toAttributeImplCore_4611_; lean_object* v_name_4612_; uint8_t v___x_4613_; 
v_toAttributeImplCore_4611_ = lean_ctor_get(v_a_4607_, 0);
v_name_4612_ = lean_ctor_get(v_toAttributeImplCore_4611_, 1);
lean_inc_ref(v_env_4600_);
v___x_4613_ = l_Lean_isAttribute(v_env_4600_, v_name_4612_);
if (v___x_4613_ == 0)
{
lean_object* v___x_4614_; lean_object* v_toEnvExtension_4615_; lean_object* v_addEntryFn_4616_; lean_object* v_asyncMode_4617_; uint8_t v_logWrites_4618_; lean_object* v___x_4619_; lean_object* v___f_4620_; lean_object* v___x_4621_; uint8_t v___x_4622_; 
v___x_4614_ = l_Lean_attributeExtension;
v_toEnvExtension_4615_ = lean_ctor_get(v___x_4614_, 0);
v_addEntryFn_4616_ = lean_ctor_get(v___x_4614_, 3);
v_asyncMode_4617_ = lean_ctor_get(v_toEnvExtension_4615_, 2);
v_logWrites_4618_ = lean_ctor_get_uint8(v_toEnvExtension_4615_, sizeof(void*)*6);
v___x_4619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4619_, 0, v_entry_4605_);
lean_ctor_set(v___x_4619_, 1, v_a_4607_);
lean_inc(v_addEntryFn_4616_);
v___f_4620_ = lean_alloc_closure((void*)(l_Lean_registerAttributeOfBuilder___lam__0), 3, 2);
lean_closure_set(v___f_4620_, 0, v_addEntryFn_4616_);
lean_closure_set(v___f_4620_, 1, v___x_4619_);
v___x_4621_ = lean_box(0);
v___x_4622_ = 1;
if (v_logWrites_4618_ == 0)
{
lean_object* v___x_4623_; lean_object* v___x_4625_; 
lean_inc_ref(v_toEnvExtension_4615_);
v___x_4623_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_4615_, v_env_4600_, v___f_4620_, v_asyncMode_4617_, v___x_4621_, v___x_4622_);
if (v_isShared_4610_ == 0)
{
lean_ctor_set(v___x_4609_, 0, v___x_4623_);
v___x_4625_ = v___x_4609_;
goto v_reusejp_4624_;
}
else
{
lean_object* v_reuseFailAlloc_4626_; 
v_reuseFailAlloc_4626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4626_, 0, v___x_4623_);
v___x_4625_ = v_reuseFailAlloc_4626_;
goto v_reusejp_4624_;
}
v_reusejp_4624_:
{
return v___x_4625_;
}
}
else
{
lean_object* v___x_4627_; lean_object* v___x_4628_; lean_object* v___x_4630_; 
lean_inc_ref_n(v_toEnvExtension_4615_, 2);
v___x_4627_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_4615_, v_env_4600_);
lean_dec_ref(v_env_4600_);
v___x_4628_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_4615_, v___x_4627_, v___f_4620_, v_asyncMode_4617_, v___x_4621_, v___x_4622_);
if (v_isShared_4610_ == 0)
{
lean_ctor_set(v___x_4609_, 0, v___x_4628_);
v___x_4630_ = v___x_4609_;
goto v_reusejp_4629_;
}
else
{
lean_object* v_reuseFailAlloc_4631_; 
v_reuseFailAlloc_4631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4631_, 0, v___x_4628_);
v___x_4630_ = v_reuseFailAlloc_4631_;
goto v_reusejp_4629_;
}
v_reusejp_4629_:
{
return v___x_4630_;
}
}
}
else
{
lean_object* v___x_4632_; lean_object* v___x_4633_; lean_object* v___x_4634_; lean_object* v___x_4635_; lean_object* v___x_4636_; lean_object* v___x_4637_; lean_object* v___x_4639_; 
lean_inc(v_name_4612_);
lean_dec(v_a_4607_);
lean_dec_ref_known(v_entry_4605_, 3);
lean_dec_ref(v_env_4600_);
v___x_4632_ = ((lean_object*)(l_Lean_registerBuiltinAttribute___closed__2));
v___x_4633_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_4612_, v___x_4613_);
v___x_4634_ = lean_string_append(v___x_4632_, v___x_4633_);
lean_dec_ref(v___x_4633_);
v___x_4635_ = ((lean_object*)(l_Lean_registerBuiltinAttribute___closed__3));
v___x_4636_ = lean_string_append(v___x_4634_, v___x_4635_);
v___x_4637_ = lean_mk_io_user_error(v___x_4636_);
if (v_isShared_4610_ == 0)
{
lean_ctor_set_tag(v___x_4609_, 1);
lean_ctor_set(v___x_4609_, 0, v___x_4637_);
v___x_4639_ = v___x_4609_;
goto v_reusejp_4638_;
}
else
{
lean_object* v_reuseFailAlloc_4640_; 
v_reuseFailAlloc_4640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4640_, 0, v___x_4637_);
v___x_4639_ = v_reuseFailAlloc_4640_;
goto v_reusejp_4638_;
}
v_reusejp_4638_:
{
return v___x_4639_;
}
}
}
}
else
{
lean_object* v_a_4642_; lean_object* v___x_4644_; uint8_t v_isShared_4645_; uint8_t v_isSharedCheck_4649_; 
lean_dec_ref_known(v_entry_4605_, 3);
lean_dec_ref(v_env_4600_);
v_a_4642_ = lean_ctor_get(v___x_4606_, 0);
v_isSharedCheck_4649_ = !lean_is_exclusive(v___x_4606_);
if (v_isSharedCheck_4649_ == 0)
{
v___x_4644_ = v___x_4606_;
v_isShared_4645_ = v_isSharedCheck_4649_;
goto v_resetjp_4643_;
}
else
{
lean_inc(v_a_4642_);
lean_dec(v___x_4606_);
v___x_4644_ = lean_box(0);
v_isShared_4645_ = v_isSharedCheck_4649_;
goto v_resetjp_4643_;
}
v_resetjp_4643_:
{
lean_object* v___x_4647_; 
if (v_isShared_4645_ == 0)
{
v___x_4647_ = v___x_4644_;
goto v_reusejp_4646_;
}
else
{
lean_object* v_reuseFailAlloc_4648_; 
v_reuseFailAlloc_4648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4648_, 0, v_a_4642_);
v___x_4647_ = v_reuseFailAlloc_4648_;
goto v_reusejp_4646_;
}
v_reusejp_4646_:
{
return v___x_4647_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerAttributeOfBuilder___boxed(lean_object* v_env_4650_, lean_object* v_builderId_4651_, lean_object* v_ref_4652_, lean_object* v_args_4653_, lean_object* v_a_4654_){
_start:
{
lean_object* v_res_4655_; 
v_res_4655_ = l_Lean_registerAttributeOfBuilder(v_env_4650_, v_builderId_4651_, v_ref_4652_, v_args_4653_);
return v_res_4655_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(lean_object* v_x_4656_, lean_object* v___y_4657_, lean_object* v___y_4658_){
_start:
{
if (lean_obj_tag(v_x_4656_) == 0)
{
lean_object* v_a_4660_; lean_object* v___x_4661_; lean_object* v___x_4662_; 
v_a_4660_ = lean_ctor_get(v_x_4656_, 0);
lean_inc(v_a_4660_);
lean_dec_ref_known(v_x_4656_, 1);
v___x_4661_ = l_Lean_stringToMessageData(v_a_4660_);
v___x_4662_ = l_Lean_throwError___at___00Lean_instInhabitedAttributeImpl_default_spec__0___redArg(v___x_4661_, v___y_4657_, v___y_4658_);
return v___x_4662_;
}
else
{
lean_object* v_a_4663_; lean_object* v___x_4665_; uint8_t v_isShared_4666_; uint8_t v_isSharedCheck_4670_; 
v_a_4663_ = lean_ctor_get(v_x_4656_, 0);
v_isSharedCheck_4670_ = !lean_is_exclusive(v_x_4656_);
if (v_isSharedCheck_4670_ == 0)
{
v___x_4665_ = v_x_4656_;
v_isShared_4666_ = v_isSharedCheck_4670_;
goto v_resetjp_4664_;
}
else
{
lean_inc(v_a_4663_);
lean_dec(v_x_4656_);
v___x_4665_ = lean_box(0);
v_isShared_4666_ = v_isSharedCheck_4670_;
goto v_resetjp_4664_;
}
v_resetjp_4664_:
{
lean_object* v___x_4668_; 
if (v_isShared_4666_ == 0)
{
lean_ctor_set_tag(v___x_4665_, 0);
v___x_4668_ = v___x_4665_;
goto v_reusejp_4667_;
}
else
{
lean_object* v_reuseFailAlloc_4669_; 
v_reuseFailAlloc_4669_ = lean_alloc_ctor(0, 1, 0);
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
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg___boxed(lean_object* v_x_4671_, lean_object* v___y_4672_, lean_object* v___y_4673_, lean_object* v___y_4674_){
_start:
{
lean_object* v_res_4675_; 
v_res_4675_ = l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(v_x_4671_, v___y_4672_, v___y_4673_);
lean_dec(v___y_4673_);
lean_dec_ref(v___y_4672_);
return v_res_4675_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_add(lean_object* v_declName_4676_, lean_object* v_attrName_4677_, lean_object* v_stx_4678_, uint8_t v_kind_4679_, lean_object* v_a_4680_, lean_object* v_a_4681_){
_start:
{
lean_object* v___x_4683_; lean_object* v_env_4684_; lean_object* v___x_4685_; lean_object* v___x_4686_; 
v___x_4683_ = lean_st_ref_get(v_a_4681_);
v_env_4684_ = lean_ctor_get(v___x_4683_, 0);
lean_inc_ref(v_env_4684_);
lean_dec(v___x_4683_);
v___x_4685_ = l_Lean_getAttributeImpl(v_env_4684_, v_attrName_4677_);
v___x_4686_ = l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(v___x_4685_, v_a_4680_, v_a_4681_);
if (lean_obj_tag(v___x_4686_) == 0)
{
lean_object* v_a_4687_; lean_object* v_add_4688_; lean_object* v___x_4689_; lean_object* v___x_4690_; 
v_a_4687_ = lean_ctor_get(v___x_4686_, 0);
lean_inc(v_a_4687_);
lean_dec_ref_known(v___x_4686_, 1);
v_add_4688_ = lean_ctor_get(v_a_4687_, 1);
lean_inc_ref(v_add_4688_);
lean_dec(v_a_4687_);
v___x_4689_ = lean_box(v_kind_4679_);
lean_inc(v_a_4681_);
lean_inc_ref(v_a_4680_);
v___x_4690_ = lean_apply_6(v_add_4688_, v_declName_4676_, v_stx_4678_, v___x_4689_, v_a_4680_, v_a_4681_, lean_box(0));
return v___x_4690_;
}
else
{
lean_object* v_a_4691_; lean_object* v___x_4693_; uint8_t v_isShared_4694_; uint8_t v_isSharedCheck_4698_; 
lean_dec(v_stx_4678_);
lean_dec(v_declName_4676_);
v_a_4691_ = lean_ctor_get(v___x_4686_, 0);
v_isSharedCheck_4698_ = !lean_is_exclusive(v___x_4686_);
if (v_isSharedCheck_4698_ == 0)
{
v___x_4693_ = v___x_4686_;
v_isShared_4694_ = v_isSharedCheck_4698_;
goto v_resetjp_4692_;
}
else
{
lean_inc(v_a_4691_);
lean_dec(v___x_4686_);
v___x_4693_ = lean_box(0);
v_isShared_4694_ = v_isSharedCheck_4698_;
goto v_resetjp_4692_;
}
v_resetjp_4692_:
{
lean_object* v___x_4696_; 
if (v_isShared_4694_ == 0)
{
v___x_4696_ = v___x_4693_;
goto v_reusejp_4695_;
}
else
{
lean_object* v_reuseFailAlloc_4697_; 
v_reuseFailAlloc_4697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4697_, 0, v_a_4691_);
v___x_4696_ = v_reuseFailAlloc_4697_;
goto v_reusejp_4695_;
}
v_reusejp_4695_:
{
return v___x_4696_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_add___boxed(lean_object* v_declName_4699_, lean_object* v_attrName_4700_, lean_object* v_stx_4701_, lean_object* v_kind_4702_, lean_object* v_a_4703_, lean_object* v_a_4704_, lean_object* v_a_4705_){
_start:
{
uint8_t v_kind_boxed_4706_; lean_object* v_res_4707_; 
v_kind_boxed_4706_ = lean_unbox(v_kind_4702_);
v_res_4707_ = l_Lean_Attribute_add(v_declName_4699_, v_attrName_4700_, v_stx_4701_, v_kind_boxed_4706_, v_a_4703_, v_a_4704_);
lean_dec(v_a_4704_);
lean_dec_ref(v_a_4703_);
return v_res_4707_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0(lean_object* v_00_u03b1_4708_, lean_object* v_x_4709_, lean_object* v___y_4710_, lean_object* v___y_4711_){
_start:
{
lean_object* v___x_4713_; 
v___x_4713_ = l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(v_x_4709_, v___y_4710_, v___y_4711_);
return v___x_4713_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___boxed(lean_object* v_00_u03b1_4714_, lean_object* v_x_4715_, lean_object* v___y_4716_, lean_object* v___y_4717_, lean_object* v___y_4718_){
_start:
{
lean_object* v_res_4719_; 
v_res_4719_ = l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0(v_00_u03b1_4714_, v_x_4715_, v___y_4716_, v___y_4717_);
lean_dec(v___y_4717_);
lean_dec_ref(v___y_4716_);
return v_res_4719_;
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_erase(lean_object* v_declName_4720_, lean_object* v_attrName_4721_, lean_object* v_a_4722_, lean_object* v_a_4723_){
_start:
{
lean_object* v___x_4725_; lean_object* v_env_4726_; lean_object* v___x_4727_; lean_object* v___x_4728_; 
v___x_4725_ = lean_st_ref_get(v_a_4723_);
v_env_4726_ = lean_ctor_get(v___x_4725_, 0);
lean_inc_ref(v_env_4726_);
lean_dec(v___x_4725_);
v___x_4727_ = l_Lean_getAttributeImpl(v_env_4726_, v_attrName_4721_);
v___x_4728_ = l_Lean_ofExcept___at___00Lean_Attribute_add_spec__0___redArg(v___x_4727_, v_a_4722_, v_a_4723_);
if (lean_obj_tag(v___x_4728_) == 0)
{
lean_object* v_a_4729_; lean_object* v_erase_4730_; lean_object* v___x_4731_; 
v_a_4729_ = lean_ctor_get(v___x_4728_, 0);
lean_inc(v_a_4729_);
lean_dec_ref_known(v___x_4728_, 1);
v_erase_4730_ = lean_ctor_get(v_a_4729_, 2);
lean_inc_ref(v_erase_4730_);
lean_dec(v_a_4729_);
lean_inc(v_a_4723_);
lean_inc_ref(v_a_4722_);
v___x_4731_ = lean_apply_4(v_erase_4730_, v_declName_4720_, v_a_4722_, v_a_4723_, lean_box(0));
return v___x_4731_;
}
else
{
lean_object* v_a_4732_; lean_object* v___x_4734_; uint8_t v_isShared_4735_; uint8_t v_isSharedCheck_4739_; 
lean_dec(v_declName_4720_);
v_a_4732_ = lean_ctor_get(v___x_4728_, 0);
v_isSharedCheck_4739_ = !lean_is_exclusive(v___x_4728_);
if (v_isSharedCheck_4739_ == 0)
{
v___x_4734_ = v___x_4728_;
v_isShared_4735_ = v_isSharedCheck_4739_;
goto v_resetjp_4733_;
}
else
{
lean_inc(v_a_4732_);
lean_dec(v___x_4728_);
v___x_4734_ = lean_box(0);
v_isShared_4735_ = v_isSharedCheck_4739_;
goto v_resetjp_4733_;
}
v_resetjp_4733_:
{
lean_object* v___x_4737_; 
if (v_isShared_4735_ == 0)
{
v___x_4737_ = v___x_4734_;
goto v_reusejp_4736_;
}
else
{
lean_object* v_reuseFailAlloc_4738_; 
v_reuseFailAlloc_4738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4738_, 0, v_a_4732_);
v___x_4737_ = v_reuseFailAlloc_4738_;
goto v_reusejp_4736_;
}
v_reusejp_4736_:
{
return v___x_4737_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Attribute_erase___boxed(lean_object* v_declName_4740_, lean_object* v_attrName_4741_, lean_object* v_a_4742_, lean_object* v_a_4743_, lean_object* v_a_4744_){
_start:
{
lean_object* v_res_4745_; 
v_res_4745_ = l_Lean_Attribute_erase(v_declName_4740_, v_attrName_4741_, v_a_4742_, v_a_4743_);
lean_dec(v_a_4743_);
lean_dec_ref(v_a_4742_);
return v_res_4745_;
}
}
LEAN_EXPORT lean_object* l_Lean_updateEnvAttributesImpl___lam__0(lean_object* v___y_4746_, lean_object* v_ps_4747_){
_start:
{
lean_object* v_importedEntries_4748_; lean_object* v___x_4750_; uint8_t v_isShared_4751_; uint8_t v_isSharedCheck_4755_; 
v_importedEntries_4748_ = lean_ctor_get(v_ps_4747_, 0);
v_isSharedCheck_4755_ = !lean_is_exclusive(v_ps_4747_);
if (v_isSharedCheck_4755_ == 0)
{
lean_object* v_unused_4756_; 
v_unused_4756_ = lean_ctor_get(v_ps_4747_, 1);
lean_dec(v_unused_4756_);
v___x_4750_ = v_ps_4747_;
v_isShared_4751_ = v_isSharedCheck_4755_;
goto v_resetjp_4749_;
}
else
{
lean_inc(v_importedEntries_4748_);
lean_dec(v_ps_4747_);
v___x_4750_ = lean_box(0);
v_isShared_4751_ = v_isSharedCheck_4755_;
goto v_resetjp_4749_;
}
v_resetjp_4749_:
{
lean_object* v___x_4753_; 
if (v_isShared_4751_ == 0)
{
lean_ctor_set(v___x_4750_, 1, v___y_4746_);
v___x_4753_ = v___x_4750_;
goto v_reusejp_4752_;
}
else
{
lean_object* v_reuseFailAlloc_4754_; 
v_reuseFailAlloc_4754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4754_, 0, v_importedEntries_4748_);
lean_ctor_set(v_reuseFailAlloc_4754_, 1, v___y_4746_);
v___x_4753_ = v_reuseFailAlloc_4754_;
goto v_reusejp_4752_;
}
v_reusejp_4752_:
{
return v___x_4753_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_updateEnvAttributesImpl_spec__0___flat(lean_object* v_newEntries_4757_, lean_object* v_map_4758_, lean_object* v_x_4759_){
_start:
{
if (lean_obj_tag(v_x_4759_) == 0)
{
lean_object* v___s_4760_; 
v___s_4760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_4760_, 0, v_newEntries_4757_);
lean_ctor_set(v___s_4760_, 1, v_map_4758_);
return v___s_4760_;
}
else
{
lean_object* v_key_4761_; lean_object* v_value_4762_; lean_object* v_tail_4763_; uint8_t v___x_4764_; 
v_key_4761_ = lean_ctor_get(v_x_4759_, 0);
lean_inc(v_key_4761_);
v_value_4762_ = lean_ctor_get(v_x_4759_, 1);
lean_inc(v_value_4762_);
v_tail_4763_ = lean_ctor_get(v_x_4759_, 2);
lean_inc(v_tail_4763_);
lean_dec_ref_known(v_x_4759_, 3);
v___x_4764_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_registerBuiltinAttribute_spec__0___redArg(v_map_4758_, v_key_4761_);
if (v___x_4764_ == 0)
{
lean_object* v___x_4765_; 
v___x_4765_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_registerBuiltinAttribute_spec__1___redArg(v_map_4758_, v_key_4761_, v_value_4762_);
v_map_4758_ = v___x_4765_;
v_x_4759_ = v_tail_4763_;
goto _start;
}
else
{
lean_dec(v_value_4762_);
lean_dec(v_key_4761_);
v_x_4759_ = v_tail_4763_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1(lean_object* v_as_4768_, size_t v_i_4769_, size_t v_stop_4770_, lean_object* v_b_4771_){
_start:
{
uint8_t v___x_4772_; 
v___x_4772_ = lean_usize_dec_eq(v_i_4769_, v_stop_4770_);
if (v___x_4772_ == 0)
{
lean_object* v___f_4773_; lean_object* v___f_4774_; lean_object* v___x_4775_; lean_object* v___x_4776_; size_t v___x_4777_; size_t v___x_4778_; 
v___f_4773_ = lean_ctor_get(v_b_4771_, 0);
lean_inc(v___f_4773_);
v___f_4774_ = lean_ctor_get(v_b_4771_, 1);
lean_inc_ref(v___f_4774_);
lean_dec_ref(v_b_4771_);
v___x_4775_ = lean_array_uget_borrowed(v_as_4768_, v_i_4769_);
lean_inc(v___x_4775_);
v___x_4776_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_updateEnvAttributesImpl_spec__0___flat(v___f_4773_, v___f_4774_, v___x_4775_);
v___x_4777_ = ((size_t)1ULL);
v___x_4778_ = lean_usize_add(v_i_4769_, v___x_4777_);
v_i_4769_ = v___x_4778_;
v_b_4771_ = v___x_4776_;
goto _start;
}
else
{
return v_b_4771_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1___boxed(lean_object* v_as_4780_, lean_object* v_i_4781_, lean_object* v_stop_4782_, lean_object* v_b_4783_){
_start:
{
size_t v_i_boxed_4784_; size_t v_stop_boxed_4785_; lean_object* v_res_4786_; 
v_i_boxed_4784_ = lean_unbox_usize(v_i_4781_);
lean_dec(v_i_4781_);
v_stop_boxed_4785_ = lean_unbox_usize(v_stop_4782_);
lean_dec(v_stop_4782_);
v_res_4786_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1(v_as_4780_, v_i_boxed_4784_, v_stop_boxed_4785_, v_b_4783_);
lean_dec_ref(v_as_4780_);
return v_res_4786_;
}
}
LEAN_EXPORT lean_object* lean_update_env_attributes(lean_object* v_env_4787_){
_start:
{
lean_object* v___x_4789_; lean_object* v___x_4790_; lean_object* v___x_4791_; lean_object* v___x_4792_; lean_object* v_toEnvExtension_4793_; lean_object* v_asyncMode_4794_; uint8_t v_logWrites_4795_; lean_object* v_buckets_4796_; lean_object* v___y_4798_; lean_object* v___x_4807_; uint8_t v___x_4808_; lean_object* v___x_4809_; lean_object* v___x_4810_; lean_object* v___x_4811_; uint8_t v___x_4812_; 
v___x_4789_ = l_Lean_instInhabitedAttributeExtensionState_default;
v___x_4790_ = l_Lean_attributeMapRef;
v___x_4791_ = lean_st_ref_get(v___x_4790_);
v___x_4792_ = l_Lean_attributeExtension;
v_toEnvExtension_4793_ = lean_ctor_get(v___x_4792_, 0);
v_asyncMode_4794_ = lean_ctor_get(v_toEnvExtension_4793_, 2);
v_logWrites_4795_ = lean_ctor_get_uint8(v_toEnvExtension_4793_, sizeof(void*)*6);
v_buckets_4796_ = lean_ctor_get(v___x_4791_, 1);
lean_inc_ref(v_buckets_4796_);
lean_dec(v___x_4791_);
v___x_4807_ = lean_box(0);
v___x_4808_ = 0;
lean_inc_ref(v_env_4787_);
v___x_4809_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_4789_, v___x_4792_, v_env_4787_, v_asyncMode_4794_, v___x_4807_, v___x_4808_);
v___x_4810_ = lean_unsigned_to_nat(0u);
v___x_4811_ = lean_array_get_size(v_buckets_4796_);
v___x_4812_ = lean_nat_dec_lt(v___x_4810_, v___x_4811_);
if (v___x_4812_ == 0)
{
lean_dec_ref(v_buckets_4796_);
v___y_4798_ = v___x_4809_;
goto v___jp_4797_;
}
else
{
size_t v___x_4813_; size_t v___x_4814_; lean_object* v___x_4815_; 
v___x_4813_ = ((size_t)0ULL);
v___x_4814_ = lean_usize_of_nat(v___x_4811_);
v___x_4815_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_updateEnvAttributesImpl_spec__1(v_buckets_4796_, v___x_4813_, v___x_4814_, v___x_4809_);
lean_dec_ref(v_buckets_4796_);
v___y_4798_ = v___x_4815_;
goto v___jp_4797_;
}
v___jp_4797_:
{
lean_object* v___f_4799_; lean_object* v___x_4800_; uint8_t v___x_4801_; 
v___f_4799_ = lean_alloc_closure((void*)(l_Lean_updateEnvAttributesImpl___lam__0), 2, 1);
lean_closure_set(v___f_4799_, 0, v___y_4798_);
v___x_4800_ = lean_box(0);
v___x_4801_ = 1;
if (v_logWrites_4795_ == 0)
{
lean_object* v___x_4802_; lean_object* v___x_4803_; 
lean_inc_ref(v_toEnvExtension_4793_);
v___x_4802_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_4793_, v_env_4787_, v___f_4799_, v_asyncMode_4794_, v___x_4800_, v___x_4801_);
v___x_4803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4803_, 0, v___x_4802_);
return v___x_4803_;
}
else
{
lean_object* v___x_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; 
lean_inc_ref_n(v_toEnvExtension_4793_, 2);
v___x_4804_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_4793_, v_env_4787_);
lean_dec_ref(v_env_4787_);
v___x_4805_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_4793_, v___x_4804_, v___f_4799_, v_asyncMode_4794_, v___x_4800_, v___x_4801_);
v___x_4806_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4806_, 0, v___x_4805_);
return v___x_4806_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_updateEnvAttributesImpl___boxed(lean_object* v_env_4816_, lean_object* v_a_4817_){
_start:
{
lean_object* v_res_4818_; 
v_res_4818_ = lean_update_env_attributes(v_env_4816_);
return v_res_4818_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_updateEnvAttributesImpl_spec__0(lean_object* v_x_4819_, lean_object* v_x_4820_){
_start:
{
lean_object* v___f_4821_; lean_object* v___f_4822_; lean_object* v___x_4823_; 
v___f_4821_ = lean_ctor_get(v_x_4819_, 0);
lean_inc(v___f_4821_);
v___f_4822_ = lean_ctor_get(v_x_4819_, 1);
lean_inc_ref(v___f_4822_);
lean_dec_ref(v_x_4819_);
v___x_4823_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_updateEnvAttributesImpl_spec__0___flat(v___f_4821_, v___f_4822_, v_x_4820_);
return v___x_4823_;
}
}
LEAN_EXPORT lean_object* lean_get_num_attributes(){
_start:
{
lean_object* v___x_4825_; lean_object* v___x_4826_; lean_object* v_size_4827_; lean_object* v___x_4828_; 
v___x_4825_ = l_Lean_attributeMapRef;
v___x_4826_ = lean_st_ref_get(v___x_4825_);
v_size_4827_ = lean_ctor_get(v___x_4826_, 0);
lean_inc(v_size_4827_);
lean_dec(v___x_4826_);
v___x_4828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4828_, 0, v_size_4827_);
return v___x_4828_;
}
}
LEAN_EXPORT lean_object* l_Lean_getNumBuiltinAttributesImpl___boxed(lean_object* v_a_4829_){
_start:
{
lean_object* v_res_4830_; 
v_res_4830_ = lean_get_num_attributes();
return v_res_4830_;
}
}
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_MetaAttr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_MetaAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedAttributeApplicationTime_default = _init_l_Lean_instInhabitedAttributeApplicationTime_default();
l_Lean_instInhabitedAttributeApplicationTime = _init_l_Lean_instInhabitedAttributeApplicationTime();
l_Lean_instInhabitedAttributeKind_default = _init_l_Lean_instInhabitedAttributeKind_default();
l_Lean_instInhabitedAttributeKind = _init_l_Lean_instInhabitedAttributeKind();
res = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_285812513____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_attributeMapRef = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_attributeMapRef);
lean_dec_ref(res);
res = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2586810433____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_automationAttrsRef = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_automationAttrsRef);
lean_dec_ref(res);
l_Lean_instInhabitedTagAttribute_default = _init_l_Lean_instInhabitedTagAttribute_default();
lean_mark_persistent(l_Lean_instInhabitedTagAttribute_default);
l_Lean_instInhabitedTagAttribute = _init_l_Lean_instInhabitedTagAttribute();
lean_mark_persistent(l_Lean_instInhabitedTagAttribute);
res = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_2990505691____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_attributeImplBuilderTableRef = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_attributeImplBuilderTableRef);
lean_dec_ref(res);
l_Lean_instInhabitedAttributeExtensionState_default = _init_l_Lean_instInhabitedAttributeExtensionState_default();
lean_mark_persistent(l_Lean_instInhabitedAttributeExtensionState_default);
l_Lean_instInhabitedAttributeExtensionState = _init_l_Lean_instInhabitedAttributeExtensionState();
lean_mark_persistent(l_Lean_instInhabitedAttributeExtensionState);
res = l___private_Lean_Attributes_0__Lean_initFn_00___x40_Lean_Attributes_3560353829____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_attributeExtension = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_attributeExtension);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_AttributeImplCore_ref___autoParam = _init_l_Lean_AttributeImplCore_ref___autoParam();
lean_mark_persistent(l_Lean_AttributeImplCore_ref___autoParam);
l_Lean_registerTagAttribute___auto__1 = _init_l_Lean_registerTagAttribute___auto__1();
lean_mark_persistent(l_Lean_registerTagAttribute___auto__1);
l_Lean_registerEnumAttributes___auto__1 = _init_l_Lean_registerEnumAttributes___auto__1();
lean_mark_persistent(l_Lean_registerEnumAttributes___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Compiler_MetaAttr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_MetaAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Attributes(builtin);
}
#ifdef __cplusplus
}
#endif
