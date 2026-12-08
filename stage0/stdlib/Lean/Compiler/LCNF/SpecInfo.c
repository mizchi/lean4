// Lean compiler output
// Module: Lean.Compiler.LCNF.SpecInfo
// Imports: public import Lean.Compiler.LCNF.FixedParams public import Lean.Compiler.LCNF.InferType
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
uint8_t l_Lean_Expr_containsFVar(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentEnvExtension_getModuleIREntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_Compiler_hasNospecializeAttribute(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_getSpecializationArgs_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_isArrowClass_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_Compiler_LCNF_isTypeFormerType(lean_object*);
uint8_t l_Lean_Compiler_hasWeakSpecializeAttribute(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkFixedParamsMap(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_Compiler_LCNF_getPurity___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext(lean_object*, uint8_t);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Array_binSearchAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedInst_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedInst_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedInst_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedInst_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedHO_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedHO_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedHO_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedHO_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedNeutral_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedNeutral_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedNeutral_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedNeutral_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_user_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_user_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_user_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_user_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_other_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_other_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_other_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_other_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo_default___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo_default = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo_default___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Lean.Compiler.LCNF.SpecParamInfo.fixedInst"};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3;
static lean_once_cell_t l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4;
static const lean_string_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Lean.Compiler.LCNF.SpecParamInfo.fixedHO"};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__5_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__5_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__6_value;
static const lean_string_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "Lean.Compiler.LCNF.SpecParamInfo.fixedNeutral"};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__7_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__7_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__8_value;
static const lean_string_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Compiler.LCNF.SpecParamInfo.user"};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__9_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__9_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__10_value;
static const lean_string_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lean.Compiler.LCNF.SpecParamInfo.other"};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__11 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__11_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__11_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__12 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_instReprSpecParamInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo = (const lean_object*)&l_Lean_Compiler_LCNF_instReprSpecParamInfo___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_SpecParamInfo_causesSpecialization(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_causesSpecialization___boxed(lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "I"};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__2;
static const lean_string_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "W"};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__3_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__4_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__5;
static const lean_string_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "H"};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__6_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__7_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__8;
static const lean_string_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "N"};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__9_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__9_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__10_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__11;
static const lean_string_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "U"};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__12 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__12_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__12_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__13 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__13_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__14;
static const lean_string_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "O"};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__15 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__15_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__15_value)}};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__16 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__16_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__17;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___closed__0_value;
static const lean_array_object l_Lean_Compiler_LCNF_instInhabitedSpecEntry_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecEntry_default___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedSpecEntry_default___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_instInhabitedSpecEntry_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_instInhabitedSpecEntry_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecEntry_default___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedSpecEntry_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecEntry_default = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedSpecEntry_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecEntry = (const lean_object*)&l_Lean_Compiler_LCNF_instInhabitedSpecEntry_default___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = ", alreadySpecialized\? "};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__1;
static const lean_string_object l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ", info: "};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__3;
static const lean_string_object l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__4_value;
static const lean_string_object l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___closed__0_value)} };
static const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecEntry = (const lean_object*)&l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecState_default;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedSpecState;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecState_addEntry(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_declLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_declLt___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_sortEntries___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_declLt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_sortEntries___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_sortEntries___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_sortEntries(lean_object*);
static const lean_array_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__0_value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize(size_t, size_t, size_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__0_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__1_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__1_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__2_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__2_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2____boxed(lean_object*);
static const lean_closure_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__0_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__1_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__2_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "specExtension"};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(68, 195, 72, 11, 109, 136, 143, 118)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(229, 76, 245, 57, 5, 8, 44, 184)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value_aux_2),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(4, 125, 66, 207, 170, 81, 149, 39)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_SpecState_addEntry, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed, .m_arity = 7, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_specExtension;
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isNoSpecType(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isNoSpecType___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isWeakSpecType(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isWeakSpecType___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps___closed__0;
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__0;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__1 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__2 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__2_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__5(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg___usize(size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__0;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.Compiler.LCNF.SpecInfo"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__1_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Compiler.LCNF.computeSpecEntries"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__2_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__3 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__3_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__4;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_computeSpecEntries___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_computeSpecEntries___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_computeSpecEntries___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_computeSpecEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_computeSpecEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__0;
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__1;
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__2;
static const lean_string_object l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__3 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__3_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__4 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Compiler_LCNF_saveSpecEntries___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_saveSpecEntries___lam__0___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_saveSpecEntries___lam__0___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_saveSpecEntries___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_saveSpecEntries___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___lam__0(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__0;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "specialize"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "info"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(135, 178, 200, 12, 6, 8, 169, 47)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__3_value),LEAN_SCALAR_PTR_LITERAL(239, 10, 5, 245, 97, 204, 194, 190)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__5_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__6_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__7;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__8_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__9;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_saveSpecEntries___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_saveSpecEntries___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_saveSpecEntries___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_saveSpecEntries___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_saveSpecEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_saveSpecEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_getSpecEntryCore_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_getSpecEntryCore_x3f___closed__0;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getSpecEntryCore_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getSpecEntry_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getSpecEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getSpecEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isSpecCandidate___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isSpecCandidate___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isSpecCandidate(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 25, 15, 1, 146, 18, 87, 58)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "SpecInfo"};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(189, 143, 90, 20, 187, 241, 210, 130)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(72, 221, 196, 202, 242, 20, 202, 54)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(33, 252, 235, 237, 133, 48, 182, 31)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(79, 107, 219, 87, 200, 53, 139, 182)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(34, 11, 76, 70, 228, 174, 143, 241)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(151, 151, 165, 105, 57, 237, 31, 157)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(82, 32, 108, 248, 142, 238, 193, 222)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(83, 232, 203, 212, 181, 229, 127, 130)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(53, 208, 136, 97, 67, 35, 203, 29)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(224, 28, 172, 95, 144, 231, 210, 82)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(40, 101, 36, 130, 141, 225, 110, 6)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)(((size_t)(513551779) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(142, 89, 44, 236, 61, 209, 169, 61)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(217, 94, 100, 117, 85, 240, 197, 64)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(17, 114, 191, 226, 45, 202, 144, 166)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(236, 120, 192, 10, 119, 154, 32, 73)}};
static const lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
uint8_t v_weak_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_weak_7_ = lean_ctor_get_uint8(v_t_5_, 0);
v___x_8_ = lean_box(v_weak_7_);
v___x_9_ = lean_apply_1(v_k_6_, v___x_8_);
return v___x_9_;
}
else
{
return v_k_6_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg___boxed(lean_object* v_t_10_, lean_object* v_k_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_10_, v_k_11_);
lean_dec(v_t_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim(lean_object* v_motive_13_, lean_object* v_ctorIdx_14_, lean_object* v_t_15_, lean_object* v_h_16_, lean_object* v_k_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_15_, v_k_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___boxed(lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim(v_motive_19_, v_ctorIdx_20_, v_t_21_, v_h_22_, v_k_23_);
lean_dec(v_t_21_);
lean_dec(v_ctorIdx_20_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedInst_elim___redArg(lean_object* v_t_25_, lean_object* v_fixedInst_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_25_, v_fixedInst_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedInst_elim___redArg___boxed(lean_object* v_t_28_, lean_object* v_fixedInst_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Lean_Compiler_LCNF_SpecParamInfo_fixedInst_elim___redArg(v_t_28_, v_fixedInst_29_);
lean_dec(v_t_28_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedInst_elim(lean_object* v_motive_31_, lean_object* v_t_32_, lean_object* v_h_33_, lean_object* v_fixedInst_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_32_, v_fixedInst_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedInst_elim___boxed(lean_object* v_motive_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_fixedInst_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l_Lean_Compiler_LCNF_SpecParamInfo_fixedInst_elim(v_motive_36_, v_t_37_, v_h_38_, v_fixedInst_39_);
lean_dec(v_t_37_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedHO_elim___redArg(lean_object* v_t_41_, lean_object* v_fixedHO_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_41_, v_fixedHO_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedHO_elim___redArg___boxed(lean_object* v_t_44_, lean_object* v_fixedHO_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Lean_Compiler_LCNF_SpecParamInfo_fixedHO_elim___redArg(v_t_44_, v_fixedHO_45_);
lean_dec(v_t_44_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedHO_elim(lean_object* v_motive_47_, lean_object* v_t_48_, lean_object* v_h_49_, lean_object* v_fixedHO_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_48_, v_fixedHO_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedHO_elim___boxed(lean_object* v_motive_52_, lean_object* v_t_53_, lean_object* v_h_54_, lean_object* v_fixedHO_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lean_Compiler_LCNF_SpecParamInfo_fixedHO_elim(v_motive_52_, v_t_53_, v_h_54_, v_fixedHO_55_);
lean_dec(v_t_53_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedNeutral_elim___redArg(lean_object* v_t_57_, lean_object* v_fixedNeutral_58_){
_start:
{
lean_object* v___x_59_; 
v___x_59_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_57_, v_fixedNeutral_58_);
return v___x_59_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedNeutral_elim___redArg___boxed(lean_object* v_t_60_, lean_object* v_fixedNeutral_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Lean_Compiler_LCNF_SpecParamInfo_fixedNeutral_elim___redArg(v_t_60_, v_fixedNeutral_61_);
lean_dec(v_t_60_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedNeutral_elim(lean_object* v_motive_63_, lean_object* v_t_64_, lean_object* v_h_65_, lean_object* v_fixedNeutral_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_64_, v_fixedNeutral_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_fixedNeutral_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_fixedNeutral_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Lean_Compiler_LCNF_SpecParamInfo_fixedNeutral_elim(v_motive_68_, v_t_69_, v_h_70_, v_fixedNeutral_71_);
lean_dec(v_t_69_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_user_elim___redArg(lean_object* v_t_73_, lean_object* v_user_74_){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_73_, v_user_74_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_user_elim___redArg___boxed(lean_object* v_t_76_, lean_object* v_user_77_){
_start:
{
lean_object* v_res_78_; 
v_res_78_ = l_Lean_Compiler_LCNF_SpecParamInfo_user_elim___redArg(v_t_76_, v_user_77_);
lean_dec(v_t_76_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_user_elim(lean_object* v_motive_79_, lean_object* v_t_80_, lean_object* v_h_81_, lean_object* v_user_82_){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_80_, v_user_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_user_elim___boxed(lean_object* v_motive_84_, lean_object* v_t_85_, lean_object* v_h_86_, lean_object* v_user_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_Lean_Compiler_LCNF_SpecParamInfo_user_elim(v_motive_84_, v_t_85_, v_h_86_, v_user_87_);
lean_dec(v_t_85_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_other_elim___redArg(lean_object* v_t_89_, lean_object* v_other_90_){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_89_, v_other_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_other_elim___redArg___boxed(lean_object* v_t_92_, lean_object* v_other_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Lean_Compiler_LCNF_SpecParamInfo_other_elim___redArg(v_t_92_, v_other_93_);
lean_dec(v_t_92_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_other_elim(lean_object* v_motive_95_, lean_object* v_t_96_, lean_object* v_h_97_, lean_object* v_other_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l_Lean_Compiler_LCNF_SpecParamInfo_ctorElim___redArg(v_t_96_, v_other_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_other_elim___boxed(lean_object* v_motive_100_, lean_object* v_t_101_, lean_object* v_h_102_, lean_object* v_other_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_Lean_Compiler_LCNF_SpecParamInfo_other_elim(v_motive_100_, v_t_101_, v_h_102_, v_other_103_);
lean_dec(v_t_101_);
return v_res_104_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3(void){
_start:
{
lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_115_ = lean_unsigned_to_nat(2u);
v___x_116_ = lean_nat_to_int(v___x_115_);
return v___x_116_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4(void){
_start:
{
lean_object* v___x_117_; lean_object* v___x_118_; 
v___x_117_ = lean_unsigned_to_nat(1u);
v___x_118_ = lean_nat_to_int(v___x_117_);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr(lean_object* v_x_131_, lean_object* v_prec_132_){
_start:
{
switch(lean_obj_tag(v_x_131_))
{
case 0:
{
uint8_t v_weak_133_; lean_object* v___y_135_; lean_object* v___x_143_; uint8_t v___x_144_; 
v_weak_133_ = lean_ctor_get_uint8(v_x_131_, 0);
v___x_143_ = lean_unsigned_to_nat(1024u);
v___x_144_ = lean_nat_dec_le(v___x_143_, v_prec_132_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; 
v___x_145_ = lean_obj_once(&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3, &l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3_once, _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3);
v___y_135_ = v___x_145_;
goto v___jp_134_;
}
else
{
lean_object* v___x_146_; 
v___x_146_ = lean_obj_once(&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4, &l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4_once, _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4);
v___y_135_ = v___x_146_;
goto v___jp_134_;
}
v___jp_134_:
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; uint8_t v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; 
v___x_136_ = ((lean_object*)(l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__2));
v___x_137_ = l_Bool_repr___redArg(v_weak_133_);
v___x_138_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_138_, 0, v___x_136_);
lean_ctor_set(v___x_138_, 1, v___x_137_);
lean_inc(v___y_135_);
v___x_139_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_139_, 0, v___y_135_);
lean_ctor_set(v___x_139_, 1, v___x_138_);
v___x_140_ = 0;
v___x_141_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_141_, 0, v___x_139_);
lean_ctor_set_uint8(v___x_141_, sizeof(void*)*1, v___x_140_);
v___x_142_ = l_Repr_addAppParen(v___x_141_, v_prec_132_);
return v___x_142_;
}
}
case 1:
{
lean_object* v___y_148_; lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_154_ = lean_unsigned_to_nat(1024u);
v___x_155_ = lean_nat_dec_le(v___x_154_, v_prec_132_);
if (v___x_155_ == 0)
{
lean_object* v___x_156_; 
v___x_156_ = lean_obj_once(&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3, &l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3_once, _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3);
v___y_148_ = v___x_156_;
goto v___jp_147_;
}
else
{
lean_object* v___x_157_; 
v___x_157_ = lean_obj_once(&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4, &l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4_once, _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4);
v___y_148_ = v___x_157_;
goto v___jp_147_;
}
v___jp_147_:
{
lean_object* v___x_149_; lean_object* v___x_150_; uint8_t v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_149_ = ((lean_object*)(l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__6));
lean_inc(v___y_148_);
v___x_150_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_150_, 0, v___y_148_);
lean_ctor_set(v___x_150_, 1, v___x_149_);
v___x_151_ = 0;
v___x_152_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_152_, 0, v___x_150_);
lean_ctor_set_uint8(v___x_152_, sizeof(void*)*1, v___x_151_);
v___x_153_ = l_Repr_addAppParen(v___x_152_, v_prec_132_);
return v___x_153_;
}
}
case 2:
{
lean_object* v___y_159_; lean_object* v___x_165_; uint8_t v___x_166_; 
v___x_165_ = lean_unsigned_to_nat(1024u);
v___x_166_ = lean_nat_dec_le(v___x_165_, v_prec_132_);
if (v___x_166_ == 0)
{
lean_object* v___x_167_; 
v___x_167_ = lean_obj_once(&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3, &l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3_once, _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3);
v___y_159_ = v___x_167_;
goto v___jp_158_;
}
else
{
lean_object* v___x_168_; 
v___x_168_ = lean_obj_once(&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4, &l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4_once, _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4);
v___y_159_ = v___x_168_;
goto v___jp_158_;
}
v___jp_158_:
{
lean_object* v___x_160_; lean_object* v___x_161_; uint8_t v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v___x_160_ = ((lean_object*)(l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__8));
lean_inc(v___y_159_);
v___x_161_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_161_, 0, v___y_159_);
lean_ctor_set(v___x_161_, 1, v___x_160_);
v___x_162_ = 0;
v___x_163_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_163_, 0, v___x_161_);
lean_ctor_set_uint8(v___x_163_, sizeof(void*)*1, v___x_162_);
v___x_164_ = l_Repr_addAppParen(v___x_163_, v_prec_132_);
return v___x_164_;
}
}
case 3:
{
lean_object* v___y_170_; lean_object* v___x_176_; uint8_t v___x_177_; 
v___x_176_ = lean_unsigned_to_nat(1024u);
v___x_177_ = lean_nat_dec_le(v___x_176_, v_prec_132_);
if (v___x_177_ == 0)
{
lean_object* v___x_178_; 
v___x_178_ = lean_obj_once(&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3, &l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3_once, _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3);
v___y_170_ = v___x_178_;
goto v___jp_169_;
}
else
{
lean_object* v___x_179_; 
v___x_179_ = lean_obj_once(&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4, &l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4_once, _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4);
v___y_170_ = v___x_179_;
goto v___jp_169_;
}
v___jp_169_:
{
lean_object* v___x_171_; lean_object* v___x_172_; uint8_t v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_171_ = ((lean_object*)(l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__10));
lean_inc(v___y_170_);
v___x_172_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_172_, 0, v___y_170_);
lean_ctor_set(v___x_172_, 1, v___x_171_);
v___x_173_ = 0;
v___x_174_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_174_, 0, v___x_172_);
lean_ctor_set_uint8(v___x_174_, sizeof(void*)*1, v___x_173_);
v___x_175_ = l_Repr_addAppParen(v___x_174_, v_prec_132_);
return v___x_175_;
}
}
default: 
{
lean_object* v___y_181_; lean_object* v___x_187_; uint8_t v___x_188_; 
v___x_187_ = lean_unsigned_to_nat(1024u);
v___x_188_ = lean_nat_dec_le(v___x_187_, v_prec_132_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; 
v___x_189_ = lean_obj_once(&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3, &l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3_once, _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__3);
v___y_181_ = v___x_189_;
goto v___jp_180_;
}
else
{
lean_object* v___x_190_; 
v___x_190_ = lean_obj_once(&l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4, &l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4_once, _init_l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__4);
v___y_181_ = v___x_190_;
goto v___jp_180_;
}
v___jp_180_:
{
lean_object* v___x_182_; lean_object* v___x_183_; uint8_t v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
v___x_182_ = ((lean_object*)(l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___closed__12));
lean_inc(v___y_181_);
v___x_183_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_183_, 0, v___y_181_);
lean_ctor_set(v___x_183_, 1, v___x_182_);
v___x_184_ = 0;
v___x_185_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_185_, 0, v___x_183_);
lean_ctor_set_uint8(v___x_185_, sizeof(void*)*1, v___x_184_);
v___x_186_ = l_Repr_addAppParen(v___x_185_, v_prec_132_);
return v___x_186_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr___boxed(lean_object* v_x_191_, lean_object* v_prec_192_){
_start:
{
lean_object* v_res_193_; 
v_res_193_ = l_Lean_Compiler_LCNF_instReprSpecParamInfo_repr(v_x_191_, v_prec_192_);
lean_dec(v_prec_192_);
lean_dec(v_x_191_);
return v_res_193_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_SpecParamInfo_causesSpecialization(lean_object* v_x_196_){
_start:
{
switch(lean_obj_tag(v_x_196_))
{
case 0:
{
uint8_t v_weak_197_; 
v_weak_197_ = lean_ctor_get_uint8(v_x_196_, 0);
if (v_weak_197_ == 0)
{
uint8_t v___x_198_; 
v___x_198_ = 1;
return v___x_198_;
}
else
{
uint8_t v___x_199_; 
v___x_199_ = 0;
return v___x_199_;
}
}
case 2:
{
uint8_t v___x_200_; 
v___x_200_ = 0;
return v___x_200_;
}
case 4:
{
uint8_t v___x_201_; 
v___x_201_ = 0;
return v___x_201_;
}
default: 
{
uint8_t v___x_202_; 
v___x_202_ = 1;
return v___x_202_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecParamInfo_causesSpecialization___boxed(lean_object* v_x_203_){
_start:
{
uint8_t v_res_204_; lean_object* v_r_205_; 
v_res_204_ = l_Lean_Compiler_LCNF_SpecParamInfo_causesSpecialization(v_x_203_);
lean_dec(v_x_203_);
v_r_205_ = lean_box(v_res_204_);
return v_r_205_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__2(void){
_start:
{
lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_209_ = ((lean_object*)(l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__1));
v___x_210_ = l_Lean_MessageData_ofFormat(v___x_209_);
return v___x_210_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__5(void){
_start:
{
lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_214_ = ((lean_object*)(l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__4));
v___x_215_ = l_Lean_MessageData_ofFormat(v___x_214_);
return v___x_215_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__8(void){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_219_ = ((lean_object*)(l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__7));
v___x_220_ = l_Lean_MessageData_ofFormat(v___x_219_);
return v___x_220_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__11(void){
_start:
{
lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_224_ = ((lean_object*)(l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__10));
v___x_225_ = l_Lean_MessageData_ofFormat(v___x_224_);
return v___x_225_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__14(void){
_start:
{
lean_object* v___x_229_; lean_object* v___x_230_; 
v___x_229_ = ((lean_object*)(l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__13));
v___x_230_ = l_Lean_MessageData_ofFormat(v___x_229_);
return v___x_230_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__17(void){
_start:
{
lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_234_ = ((lean_object*)(l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__16));
v___x_235_ = l_Lean_MessageData_ofFormat(v___x_234_);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0(lean_object* v_x_236_){
_start:
{
switch(lean_obj_tag(v_x_236_))
{
case 0:
{
uint8_t v_weak_237_; 
v_weak_237_ = lean_ctor_get_uint8(v_x_236_, 0);
if (v_weak_237_ == 0)
{
lean_object* v___x_238_; 
v___x_238_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__2, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__2_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__2);
return v___x_238_;
}
else
{
lean_object* v___x_239_; 
v___x_239_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__5, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__5_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__5);
return v___x_239_;
}
}
case 1:
{
lean_object* v___x_240_; 
v___x_240_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__8, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__8_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__8);
return v___x_240_;
}
case 2:
{
lean_object* v___x_241_; 
v___x_241_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__11, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__11_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__11);
return v___x_241_;
}
case 3:
{
lean_object* v___x_242_; 
v___x_242_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__14, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__14_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__14);
return v___x_242_;
}
default: 
{
lean_object* v___x_243_; 
v___x_243_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__17, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__17_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__17);
return v___x_243_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___boxed(lean_object* v_x_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0(v_x_244_);
lean_dec(v_x_244_);
return v_res_245_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__1(void){
_start:
{
lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_257_ = ((lean_object*)(l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__0));
v___x_258_ = l_Lean_stringToMessageData(v___x_257_);
return v___x_258_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__3(void){
_start:
{
lean_object* v___x_260_; lean_object* v___x_261_; 
v___x_260_ = ((lean_object*)(l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__2));
v___x_261_ = l_Lean_stringToMessageData(v___x_260_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1(lean_object* v___f_264_, lean_object* v_x_265_){
_start:
{
lean_object* v_declName_266_; lean_object* v_paramsInfo_267_; uint8_t v_alreadySpecialized_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___y_273_; 
v_declName_266_ = lean_ctor_get(v_x_265_, 0);
lean_inc(v_declName_266_);
v_paramsInfo_267_ = lean_ctor_get(v_x_265_, 1);
lean_inc_ref(v_paramsInfo_267_);
v_alreadySpecialized_268_ = lean_ctor_get_uint8(v_x_265_, sizeof(void*)*2);
lean_dec_ref(v_x_265_);
v___x_269_ = l_Lean_MessageData_ofName(v_declName_266_);
v___x_270_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__1, &l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__1_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__1);
v___x_271_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_271_, 0, v___x_269_);
lean_ctor_set(v___x_271_, 1, v___x_270_);
if (v_alreadySpecialized_268_ == 0)
{
lean_object* v___x_284_; 
v___x_284_ = ((lean_object*)(l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__4));
v___y_273_ = v___x_284_;
goto v___jp_272_;
}
else
{
lean_object* v___x_285_; 
v___x_285_ = ((lean_object*)(l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__5));
v___y_273_ = v___x_285_;
goto v___jp_272_;
}
v___jp_272_:
{
lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; 
lean_inc_ref(v___y_273_);
v___x_274_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_274_, 0, v___y_273_);
v___x_275_ = l_Lean_MessageData_ofFormat(v___x_274_);
v___x_276_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_276_, 0, v___x_271_);
lean_ctor_set(v___x_276_, 1, v___x_275_);
v___x_277_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__3, &l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__3_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecEntry___lam__1___closed__3);
v___x_278_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_278_, 0, v___x_276_);
lean_ctor_set(v___x_278_, 1, v___x_277_);
v___x_279_ = lean_array_to_list(v_paramsInfo_267_);
v___x_280_ = lean_box(0);
v___x_281_ = l_List_mapTR_loop___redArg(v___f_264_, v___x_279_, v___x_280_);
v___x_282_ = l_Lean_MessageData_ofList(v___x_281_);
v___x_283_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_283_, 0, v___x_278_);
lean_ctor_set(v___x_283_, 1, v___x_282_);
return v___x_283_;
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0(void){
_start:
{
lean_object* v___x_289_; 
v___x_289_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_289_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__1(void){
_start:
{
lean_object* v___x_290_; lean_object* v___x_291_; 
v___x_290_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0, &l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0_once, _init_l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0);
v___x_291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_291_, 0, v___x_290_);
return v___x_291_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedSpecState_default(void){
_start:
{
lean_object* v___x_292_; 
v___x_292_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__1, &l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__1_once, _init_l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__1);
return v___x_292_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedSpecState(void){
_start:
{
lean_object* v___x_293_; 
v___x_293_ = l_Lean_Compiler_LCNF_instInhabitedSpecState_default;
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object* v_x_294_, size_t v_x_295_, lean_object* v_x_296_, lean_object* v_x_297_){
_start:
{
lean_object* v_ks_298_; lean_object* v_vs_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_323_; 
v_ks_298_ = lean_ctor_get(v_x_294_, 0);
v_vs_299_ = lean_ctor_get(v_x_294_, 1);
v_isSharedCheck_323_ = !lean_is_exclusive(v_x_294_);
if (v_isSharedCheck_323_ == 0)
{
v___x_301_ = v_x_294_;
v_isShared_302_ = v_isSharedCheck_323_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_vs_299_);
lean_inc(v_ks_298_);
lean_dec(v_x_294_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_323_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
size_t v___x_303_; uint8_t v___x_304_; 
v___x_303_ = lean_array_size(v_ks_298_);
v___x_304_ = lean_usize_dec_lt(v_x_295_, v___x_303_);
if (v___x_304_ == 0)
{
lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_308_; 
v___x_305_ = lean_array_push(v_ks_298_, v_x_296_);
v___x_306_ = lean_array_push(v_vs_299_, v_x_297_);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 1, v___x_306_);
lean_ctor_set(v___x_301_, 0, v___x_305_);
v___x_308_ = v___x_301_;
goto v_reusejp_307_;
}
else
{
lean_object* v_reuseFailAlloc_309_; 
v_reuseFailAlloc_309_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_309_, 0, v___x_305_);
lean_ctor_set(v_reuseFailAlloc_309_, 1, v___x_306_);
v___x_308_ = v_reuseFailAlloc_309_;
goto v_reusejp_307_;
}
v_reusejp_307_:
{
return v___x_308_;
}
}
else
{
lean_object* v_k_x27_310_; uint8_t v___x_311_; 
v_k_x27_310_ = lean_array_uget_borrowed(v_ks_298_, v_x_295_);
v___x_311_ = lean_name_eq(v_x_296_, v_k_x27_310_);
if (v___x_311_ == 0)
{
lean_object* v___x_313_; 
if (v_isShared_302_ == 0)
{
v___x_313_ = v___x_301_;
goto v_reusejp_312_;
}
else
{
lean_object* v_reuseFailAlloc_317_; 
v_reuseFailAlloc_317_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_317_, 0, v_ks_298_);
lean_ctor_set(v_reuseFailAlloc_317_, 1, v_vs_299_);
v___x_313_ = v_reuseFailAlloc_317_;
goto v_reusejp_312_;
}
v_reusejp_312_:
{
size_t v___x_314_; size_t v___x_315_; 
v___x_314_ = ((size_t)1ULL);
v___x_315_ = lean_usize_add(v_x_295_, v___x_314_);
v_x_294_ = v___x_313_;
v_x_295_ = v___x_315_;
goto _start;
}
}
else
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_321_; 
v___x_318_ = lean_array_uset(v_ks_298_, v_x_295_, v_x_296_);
v___x_319_ = lean_array_uset(v_vs_299_, v_x_295_, v_x_297_);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 1, v___x_319_);
lean_ctor_set(v___x_301_, 0, v___x_318_);
v___x_321_ = v___x_301_;
goto v_reusejp_320_;
}
else
{
lean_object* v_reuseFailAlloc_322_; 
v_reuseFailAlloc_322_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_322_, 0, v___x_318_);
lean_ctor_set(v_reuseFailAlloc_322_, 1, v___x_319_);
v___x_321_ = v_reuseFailAlloc_322_;
goto v_reusejp_320_;
}
v_reusejp_320_:
{
return v___x_321_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_324_, lean_object* v_x_325_, lean_object* v_x_326_, lean_object* v_x_327_){
_start:
{
uint8_t v___x_328_; 
v___x_328_ = lean_is_scalar(v_x_325_);
if (v___x_328_ == 0)
{
lean_object* v_ks_329_; lean_object* v_vs_330_; lean_object* v___x_332_; uint8_t v_isShared_333_; uint8_t v_isSharedCheck_354_; 
v_ks_329_ = lean_ctor_get(v_x_324_, 0);
v_vs_330_ = lean_ctor_get(v_x_324_, 1);
v_isSharedCheck_354_ = !lean_is_exclusive(v_x_324_);
if (v_isSharedCheck_354_ == 0)
{
v___x_332_ = v_x_324_;
v_isShared_333_ = v_isSharedCheck_354_;
goto v_resetjp_331_;
}
else
{
lean_inc(v_vs_330_);
lean_inc(v_ks_329_);
lean_dec(v_x_324_);
v___x_332_ = lean_box(0);
v_isShared_333_ = v_isSharedCheck_354_;
goto v_resetjp_331_;
}
v_resetjp_331_:
{
lean_object* v___x_334_; uint8_t v___x_335_; 
v___x_334_ = lean_array_get_size(v_ks_329_);
v___x_335_ = lean_nat_dec_lt(v_x_325_, v___x_334_);
if (v___x_335_ == 0)
{
lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_339_; 
lean_dec(v_x_325_);
v___x_336_ = lean_array_push(v_ks_329_, v_x_326_);
v___x_337_ = lean_array_push(v_vs_330_, v_x_327_);
if (v_isShared_333_ == 0)
{
lean_ctor_set(v___x_332_, 1, v___x_337_);
lean_ctor_set(v___x_332_, 0, v___x_336_);
v___x_339_ = v___x_332_;
goto v_reusejp_338_;
}
else
{
lean_object* v_reuseFailAlloc_340_; 
v_reuseFailAlloc_340_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_340_, 0, v___x_336_);
lean_ctor_set(v_reuseFailAlloc_340_, 1, v___x_337_);
v___x_339_ = v_reuseFailAlloc_340_;
goto v_reusejp_338_;
}
v_reusejp_338_:
{
return v___x_339_;
}
}
else
{
lean_object* v_k_x27_341_; uint8_t v___x_342_; 
v_k_x27_341_ = lean_array_fget_borrowed(v_ks_329_, v_x_325_);
v___x_342_ = lean_name_eq(v_x_326_, v_k_x27_341_);
if (v___x_342_ == 0)
{
lean_object* v___x_344_; 
if (v_isShared_333_ == 0)
{
v___x_344_ = v___x_332_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v_ks_329_);
lean_ctor_set(v_reuseFailAlloc_348_, 1, v_vs_330_);
v___x_344_ = v_reuseFailAlloc_348_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_345_ = lean_unsigned_to_nat(1u);
v___x_346_ = lean_nat_add(v_x_325_, v___x_345_);
lean_dec(v_x_325_);
v_x_324_ = v___x_344_;
v_x_325_ = v___x_346_;
goto _start;
}
}
else
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_352_; 
v___x_349_ = lean_array_fset(v_ks_329_, v_x_325_, v_x_326_);
v___x_350_ = lean_array_fset(v_vs_330_, v_x_325_, v_x_327_);
lean_dec(v_x_325_);
if (v_isShared_333_ == 0)
{
lean_ctor_set(v___x_332_, 1, v___x_350_);
lean_ctor_set(v___x_332_, 0, v___x_349_);
v___x_352_ = v___x_332_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v___x_349_);
lean_ctor_set(v_reuseFailAlloc_353_, 1, v___x_350_);
v___x_352_ = v_reuseFailAlloc_353_;
goto v_reusejp_351_;
}
v_reusejp_351_:
{
return v___x_352_;
}
}
}
}
}
else
{
size_t v___x_355_; lean_object* v___x_356_; 
v___x_355_ = lean_usize_of_nat(v_x_325_);
lean_dec(v_x_325_);
v___x_356_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_324_, v___x_355_, v_x_326_, v_x_327_);
return v___x_356_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_x_357_, lean_object* v_x_358_, lean_object* v_x_359_, lean_object* v_x_360_){
_start:
{
size_t v_x_333__boxed_361_; lean_object* v_res_362_; 
v_x_333__boxed_361_ = lean_unbox_usize(v_x_358_);
lean_dec(v_x_358_);
v_res_362_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_357_, v_x_333__boxed_361_, v_x_359_, v_x_360_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1___redArg(lean_object* v_n_363_, lean_object* v_k_364_, lean_object* v_v_365_){
_start:
{
lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_366_ = lean_unsigned_to_nat(0u);
v___x_367_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2___redArg(v_n_363_, v___x_366_, v_k_364_, v_v_365_);
return v___x_367_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_368_; 
v___x_368_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg(size_t v_depth_369_, lean_object* v_keys_370_, lean_object* v_vals_371_, lean_object* v_i_372_, lean_object* v_entries_373_){
_start:
{
uint8_t v___x_374_; 
v___x_374_ = lean_is_scalar(v_i_372_);
if (v___x_374_ == 0)
{
lean_object* v___x_375_; uint8_t v___x_376_; 
v___x_375_ = lean_array_get_size(v_keys_370_);
v___x_376_ = lean_nat_dec_lt(v_i_372_, v___x_375_);
if (v___x_376_ == 0)
{
lean_dec(v_i_372_);
return v_entries_373_;
}
else
{
lean_object* v_k_377_; lean_object* v_v_378_; uint64_t v___y_380_; 
v_k_377_ = lean_array_fget_borrowed(v_keys_370_, v_i_372_);
v_v_378_ = lean_array_fget_borrowed(v_vals_371_, v_i_372_);
if (lean_obj_tag(v_k_377_) == 0)
{
uint64_t v___x_391_; 
v___x_391_ = 1723ULL;
v___y_380_ = v___x_391_;
goto v___jp_379_;
}
else
{
uint64_t v_hash_392_; 
v_hash_392_ = lean_ctor_get_uint64(v_k_377_, sizeof(void*)*2);
v___y_380_ = v_hash_392_;
goto v___jp_379_;
}
v___jp_379_:
{
size_t v_h_381_; size_t v___x_382_; lean_object* v___x_383_; size_t v___x_384_; size_t v___x_385_; size_t v___x_386_; size_t v_h_387_; lean_object* v___x_388_; lean_object* v___x_389_; 
v_h_381_ = lean_uint64_to_usize(v___y_380_);
v___x_382_ = ((size_t)5ULL);
v___x_383_ = lean_unsigned_to_nat(1u);
v___x_384_ = ((size_t)1ULL);
v___x_385_ = lean_usize_sub(v_depth_369_, v___x_384_);
v___x_386_ = lean_usize_mul(v___x_382_, v___x_385_);
v_h_387_ = lean_usize_shift_right(v_h_381_, v___x_386_);
v___x_388_ = lean_nat_add(v_i_372_, v___x_383_);
lean_dec(v_i_372_);
lean_inc(v_v_378_);
lean_inc(v_k_377_);
v___x_389_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg(v_entries_373_, v_h_387_, v_depth_369_, v_k_377_, v_v_378_);
v_i_372_ = v___x_388_;
v_entries_373_ = v___x_389_;
goto _start;
}
}
}
else
{
size_t v___x_393_; lean_object* v___x_394_; 
v___x_393_ = lean_usize_of_nat(v_i_372_);
lean_dec(v_i_372_);
v___x_394_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg___usize(v_depth_369_, v_keys_370_, v_vals_371_, v___x_393_, v_entries_373_);
return v___x_394_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg(lean_object* v_x_395_, size_t v_x_396_, size_t v_x_397_, lean_object* v_x_398_, lean_object* v_x_399_){
_start:
{
if (lean_obj_tag(v_x_395_) == 0)
{
lean_object* v_es_400_; size_t v___x_401_; size_t v___x_402_; lean_object* v_j_403_; lean_object* v___x_404_; uint8_t v___x_405_; 
v_es_400_ = lean_ctor_get(v_x_395_, 0);
v___x_401_ = ((size_t)31ULL);
v___x_402_ = lean_usize_land(v_x_396_, v___x_401_);
v_j_403_ = lean_usize_to_nat(v___x_402_);
v___x_404_ = lean_array_get_size(v_es_400_);
v___x_405_ = lean_nat_dec_lt(v_j_403_, v___x_404_);
lean_dec(v_j_403_);
if (v___x_405_ == 0)
{
lean_dec(v_x_399_);
lean_dec(v_x_398_);
return v_x_395_;
}
else
{
lean_object* v___x_407_; uint8_t v_isShared_408_; uint8_t v_isSharedCheck_444_; 
lean_inc_ref(v_es_400_);
v_isSharedCheck_444_ = !lean_is_exclusive(v_x_395_);
if (v_isSharedCheck_444_ == 0)
{
lean_object* v_unused_445_; 
v_unused_445_ = lean_ctor_get(v_x_395_, 0);
lean_dec(v_unused_445_);
v___x_407_ = v_x_395_;
v_isShared_408_ = v_isSharedCheck_444_;
goto v_resetjp_406_;
}
else
{
lean_dec(v_x_395_);
v___x_407_ = lean_box(0);
v_isShared_408_ = v_isSharedCheck_444_;
goto v_resetjp_406_;
}
v_resetjp_406_:
{
lean_object* v_v_409_; lean_object* v___x_410_; lean_object* v_xs_x27_411_; lean_object* v___y_413_; 
v_v_409_ = lean_array_uget(v_es_400_, v___x_402_);
v___x_410_ = lean_box(0);
v_xs_x27_411_ = lean_array_uset(v_es_400_, v___x_402_, v___x_410_);
switch(lean_obj_tag(v_v_409_))
{
case 0:
{
lean_object* v_key_418_; lean_object* v_val_419_; lean_object* v___x_421_; uint8_t v_isShared_422_; uint8_t v_isSharedCheck_429_; 
v_key_418_ = lean_ctor_get(v_v_409_, 0);
v_val_419_ = lean_ctor_get(v_v_409_, 1);
v_isSharedCheck_429_ = !lean_is_exclusive(v_v_409_);
if (v_isSharedCheck_429_ == 0)
{
v___x_421_ = v_v_409_;
v_isShared_422_ = v_isSharedCheck_429_;
goto v_resetjp_420_;
}
else
{
lean_inc(v_val_419_);
lean_inc(v_key_418_);
lean_dec(v_v_409_);
v___x_421_ = lean_box(0);
v_isShared_422_ = v_isSharedCheck_429_;
goto v_resetjp_420_;
}
v_resetjp_420_:
{
uint8_t v___x_423_; 
v___x_423_ = lean_name_eq(v_x_398_, v_key_418_);
if (v___x_423_ == 0)
{
lean_object* v___x_424_; lean_object* v___x_425_; 
lean_del_object(v___x_421_);
v___x_424_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_418_, v_val_419_, v_x_398_, v_x_399_);
v___x_425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_425_, 0, v___x_424_);
v___y_413_ = v___x_425_;
goto v___jp_412_;
}
else
{
lean_object* v___x_427_; 
lean_dec(v_val_419_);
lean_dec(v_key_418_);
if (v_isShared_422_ == 0)
{
lean_ctor_set(v___x_421_, 1, v_x_399_);
lean_ctor_set(v___x_421_, 0, v_x_398_);
v___x_427_ = v___x_421_;
goto v_reusejp_426_;
}
else
{
lean_object* v_reuseFailAlloc_428_; 
v_reuseFailAlloc_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_428_, 0, v_x_398_);
lean_ctor_set(v_reuseFailAlloc_428_, 1, v_x_399_);
v___x_427_ = v_reuseFailAlloc_428_;
goto v_reusejp_426_;
}
v_reusejp_426_:
{
v___y_413_ = v___x_427_;
goto v___jp_412_;
}
}
}
}
case 1:
{
lean_object* v_node_430_; lean_object* v___x_432_; uint8_t v_isShared_433_; uint8_t v_isSharedCheck_442_; 
v_node_430_ = lean_ctor_get(v_v_409_, 0);
v_isSharedCheck_442_ = !lean_is_exclusive(v_v_409_);
if (v_isSharedCheck_442_ == 0)
{
v___x_432_ = v_v_409_;
v_isShared_433_ = v_isSharedCheck_442_;
goto v_resetjp_431_;
}
else
{
lean_inc(v_node_430_);
lean_dec(v_v_409_);
v___x_432_ = lean_box(0);
v_isShared_433_ = v_isSharedCheck_442_;
goto v_resetjp_431_;
}
v_resetjp_431_:
{
size_t v___x_434_; size_t v___x_435_; size_t v___x_436_; size_t v___x_437_; lean_object* v___x_438_; lean_object* v___x_440_; 
v___x_434_ = ((size_t)5ULL);
v___x_435_ = lean_usize_shift_right(v_x_396_, v___x_434_);
v___x_436_ = ((size_t)1ULL);
v___x_437_ = lean_usize_add(v_x_397_, v___x_436_);
v___x_438_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg(v_node_430_, v___x_435_, v___x_437_, v_x_398_, v_x_399_);
if (v_isShared_433_ == 0)
{
lean_ctor_set(v___x_432_, 0, v___x_438_);
v___x_440_ = v___x_432_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_441_; 
v_reuseFailAlloc_441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_441_, 0, v___x_438_);
v___x_440_ = v_reuseFailAlloc_441_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
v___y_413_ = v___x_440_;
goto v___jp_412_;
}
}
}
default: 
{
lean_object* v___x_443_; 
v___x_443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_443_, 0, v_x_398_);
lean_ctor_set(v___x_443_, 1, v_x_399_);
v___y_413_ = v___x_443_;
goto v___jp_412_;
}
}
v___jp_412_:
{
lean_object* v___x_414_; lean_object* v___x_416_; 
v___x_414_ = lean_array_uset(v_xs_x27_411_, v___x_402_, v___y_413_);
if (v_isShared_408_ == 0)
{
lean_ctor_set(v___x_407_, 0, v___x_414_);
v___x_416_ = v___x_407_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v___x_414_);
v___x_416_ = v_reuseFailAlloc_417_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
return v___x_416_;
}
}
}
}
}
else
{
lean_object* v_ks_446_; lean_object* v_vs_447_; lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_465_; 
v_ks_446_ = lean_ctor_get(v_x_395_, 0);
v_vs_447_ = lean_ctor_get(v_x_395_, 1);
v_isSharedCheck_465_ = !lean_is_exclusive(v_x_395_);
if (v_isSharedCheck_465_ == 0)
{
v___x_449_ = v_x_395_;
v_isShared_450_ = v_isSharedCheck_465_;
goto v_resetjp_448_;
}
else
{
lean_inc(v_vs_447_);
lean_inc(v_ks_446_);
lean_dec(v_x_395_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_465_;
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
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_ks_446_);
lean_ctor_set(v_reuseFailAlloc_464_, 1, v_vs_447_);
v___x_452_ = v_reuseFailAlloc_464_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
lean_object* v_newNode_453_; size_t v___x_454_; uint8_t v___x_455_; 
v_newNode_453_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1___redArg(v___x_452_, v_x_398_, v_x_399_);
v___x_454_ = ((size_t)7ULL);
v___x_455_ = lean_usize_dec_le(v___x_454_, v_x_397_);
if (v___x_455_ == 0)
{
lean_object* v___x_456_; lean_object* v___x_457_; uint8_t v___x_458_; 
v___x_456_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_453_);
v___x_457_ = lean_unsigned_to_nat(4u);
v___x_458_ = lean_nat_dec_lt(v___x_456_, v___x_457_);
lean_dec(v___x_456_);
if (v___x_458_ == 0)
{
lean_object* v_ks_459_; lean_object* v_vs_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; 
v_ks_459_ = lean_ctor_get(v_newNode_453_, 0);
lean_inc_ref(v_ks_459_);
v_vs_460_ = lean_ctor_get(v_newNode_453_, 1);
lean_inc_ref(v_vs_460_);
lean_dec_ref(v_newNode_453_);
v___x_461_ = lean_unsigned_to_nat(0u);
v___x_462_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg___closed__0);
v___x_463_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg(v_x_397_, v_ks_459_, v_vs_460_, v___x_461_, v___x_462_);
lean_dec_ref(v_vs_460_);
lean_dec_ref(v_ks_459_);
return v___x_463_;
}
else
{
return v_newNode_453_;
}
}
else
{
return v_newNode_453_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_466_, lean_object* v_keys_467_, lean_object* v_vals_468_, size_t v_i_469_, lean_object* v_entries_470_){
_start:
{
size_t v___x_471_; uint8_t v___x_472_; 
v___x_471_ = lean_array_size(v_keys_467_);
v___x_472_ = lean_usize_dec_lt(v_i_469_, v___x_471_);
if (v___x_472_ == 0)
{
return v_entries_470_;
}
else
{
lean_object* v_k_473_; lean_object* v_v_474_; uint64_t v___y_476_; 
v_k_473_ = lean_array_uget_borrowed(v_keys_467_, v_i_469_);
v_v_474_ = lean_array_uget_borrowed(v_vals_468_, v_i_469_);
if (lean_obj_tag(v_k_473_) == 0)
{
uint64_t v___x_486_; 
v___x_486_ = 1723ULL;
v___y_476_ = v___x_486_;
goto v___jp_475_;
}
else
{
uint64_t v_hash_487_; 
v_hash_487_ = lean_ctor_get_uint64(v_k_473_, sizeof(void*)*2);
v___y_476_ = v_hash_487_;
goto v___jp_475_;
}
v___jp_475_:
{
size_t v_h_477_; size_t v___x_478_; size_t v___x_479_; size_t v___x_480_; size_t v___x_481_; size_t v_h_482_; lean_object* v___x_483_; size_t v___x_484_; 
v_h_477_ = lean_uint64_to_usize(v___y_476_);
v___x_478_ = ((size_t)5ULL);
v___x_479_ = ((size_t)1ULL);
v___x_480_ = lean_usize_sub(v_depth_466_, v___x_479_);
v___x_481_ = lean_usize_mul(v___x_478_, v___x_480_);
v_h_482_ = lean_usize_shift_right(v_h_477_, v___x_481_);
lean_inc(v_v_474_);
lean_inc(v_k_473_);
v___x_483_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg(v_entries_470_, v_h_482_, v_depth_466_, v_k_473_, v_v_474_);
v___x_484_ = lean_usize_add(v_i_469_, v___x_479_);
v_i_469_ = v___x_484_;
v_entries_470_ = v___x_483_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_488_, lean_object* v_keys_489_, lean_object* v_vals_490_, lean_object* v_i_491_, lean_object* v_entries_492_){
_start:
{
size_t v_depth_boxed_493_; size_t v_i_boxed_494_; lean_object* v_res_495_; 
v_depth_boxed_493_ = lean_unbox_usize(v_depth_488_);
lean_dec(v_depth_488_);
v_i_boxed_494_ = lean_unbox_usize(v_i_491_);
lean_dec(v_i_491_);
v_res_495_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_493_, v_keys_489_, v_vals_490_, v_i_boxed_494_, v_entries_492_);
lean_dec_ref(v_vals_490_);
lean_dec_ref(v_keys_489_);
return v_res_495_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_496_, lean_object* v_keys_497_, lean_object* v_vals_498_, lean_object* v_i_499_, lean_object* v_entries_500_){
_start:
{
size_t v_depth_boxed_501_; lean_object* v_res_502_; 
v_depth_boxed_501_ = lean_unbox_usize(v_depth_496_);
lean_dec(v_depth_496_);
v_res_502_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg(v_depth_boxed_501_, v_keys_497_, v_vals_498_, v_i_499_, v_entries_500_);
lean_dec_ref(v_vals_498_);
lean_dec_ref(v_keys_497_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg___boxed(lean_object* v_x_503_, lean_object* v_x_504_, lean_object* v_x_505_, lean_object* v_x_506_, lean_object* v_x_507_){
_start:
{
size_t v_x_528__boxed_508_; size_t v_x_529__boxed_509_; lean_object* v_res_510_; 
v_x_528__boxed_508_ = lean_unbox_usize(v_x_504_);
lean_dec(v_x_504_);
v_x_529__boxed_509_ = lean_unbox_usize(v_x_505_);
lean_dec(v_x_505_);
v_res_510_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg(v_x_503_, v_x_528__boxed_508_, v_x_529__boxed_509_, v_x_506_, v_x_507_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0___redArg(lean_object* v_x_511_, lean_object* v_x_512_, lean_object* v_x_513_){
_start:
{
uint64_t v___y_515_; 
if (lean_obj_tag(v_x_512_) == 0)
{
uint64_t v___x_519_; 
v___x_519_ = 1723ULL;
v___y_515_ = v___x_519_;
goto v___jp_514_;
}
else
{
uint64_t v_hash_520_; 
v_hash_520_ = lean_ctor_get_uint64(v_x_512_, sizeof(void*)*2);
v___y_515_ = v_hash_520_;
goto v___jp_514_;
}
v___jp_514_:
{
size_t v___x_516_; size_t v___x_517_; lean_object* v___x_518_; 
v___x_516_ = lean_uint64_to_usize(v___y_515_);
v___x_517_ = ((size_t)1ULL);
v___x_518_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg(v_x_511_, v___x_516_, v___x_517_, v_x_512_, v_x_513_);
return v___x_518_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_SpecState_addEntry(lean_object* v_s_521_, lean_object* v_e_522_){
_start:
{
lean_object* v_declName_523_; lean_object* v___x_524_; 
v_declName_523_ = lean_ctor_get(v_e_522_, 0);
lean_inc(v_declName_523_);
v___x_524_ = l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0___redArg(v_s_521_, v_declName_523_, v_e_522_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0(lean_object* v_00_u03b2_525_, lean_object* v_x_526_, lean_object* v_x_527_, lean_object* v_x_528_){
_start:
{
lean_object* v___x_529_; 
v___x_529_ = l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0___redArg(v_x_526_, v_x_527_, v_x_528_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0(lean_object* v_00_u03b2_530_, lean_object* v_x_531_, size_t v_x_532_, size_t v_x_533_, lean_object* v_x_534_, lean_object* v_x_535_){
_start:
{
lean_object* v___x_536_; 
v___x_536_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___redArg(v_x_531_, v_x_532_, v_x_533_, v_x_534_, v_x_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0___boxed(lean_object* v_00_u03b2_537_, lean_object* v_x_538_, lean_object* v_x_539_, lean_object* v_x_540_, lean_object* v_x_541_, lean_object* v_x_542_){
_start:
{
size_t v_x_725__boxed_543_; size_t v_x_726__boxed_544_; lean_object* v_res_545_; 
v_x_725__boxed_543_ = lean_unbox_usize(v_x_539_);
lean_dec(v_x_539_);
v_x_726__boxed_544_ = lean_unbox_usize(v_x_540_);
lean_dec(v_x_540_);
v_res_545_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0(v_00_u03b2_537_, v_x_538_, v_x_725__boxed_543_, v_x_726__boxed_544_, v_x_541_, v_x_542_);
return v_res_545_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_546_, lean_object* v_n_547_, lean_object* v_k_548_, lean_object* v_v_549_){
_start:
{
lean_object* v___x_550_; 
v___x_550_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1___redArg(v_n_547_, v_k_548_, v_v_549_);
return v___x_550_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_551_, size_t v_depth_552_, lean_object* v_keys_553_, lean_object* v_vals_554_, lean_object* v_heq_555_, lean_object* v_i_556_, lean_object* v_entries_557_){
_start:
{
lean_object* v___x_558_; 
v___x_558_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___redArg(v_depth_552_, v_keys_553_, v_vals_554_, v_i_556_, v_entries_557_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_559_, lean_object* v_depth_560_, lean_object* v_keys_561_, lean_object* v_vals_562_, lean_object* v_heq_563_, lean_object* v_i_564_, lean_object* v_entries_565_){
_start:
{
size_t v_depth_boxed_566_; lean_object* v_res_567_; 
v_depth_boxed_566_ = lean_unbox_usize(v_depth_560_);
lean_dec(v_depth_560_);
v_res_567_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__2(v_00_u03b2_559_, v_depth_boxed_566_, v_keys_561_, v_vals_562_, v_heq_563_, v_i_564_, v_entries_565_);
lean_dec_ref(v_vals_562_);
lean_dec_ref(v_keys_561_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_568_, lean_object* v_x_569_, lean_object* v_x_570_, lean_object* v_x_571_, lean_object* v_x_572_){
_start:
{
lean_object* v___x_573_; 
v___x_573_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_SpecState_addEntry_spec__0_spec__0_spec__1_spec__2___redArg(v_x_569_, v_x_570_, v_x_571_, v_x_572_);
return v___x_573_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_declLt(lean_object* v_a_574_, lean_object* v_b_575_){
_start:
{
lean_object* v_declName_576_; lean_object* v_declName_577_; uint8_t v___x_578_; 
v_declName_576_ = lean_ctor_get(v_a_574_, 0);
v_declName_577_ = lean_ctor_get(v_b_575_, 0);
v___x_578_ = l_Lean_Name_quickLt(v_declName_576_, v_declName_577_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_declLt___boxed(lean_object* v_a_579_, lean_object* v_b_580_){
_start:
{
uint8_t v_res_581_; lean_object* v_r_582_; 
v_res_581_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_declLt(v_a_579_, v_b_580_);
lean_dec_ref(v_b_580_);
lean_dec_ref(v_a_579_);
v_r_582_ = lean_box(v_res_581_);
return v_r_582_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_sortEntries(lean_object* v_entries_584_){
_start:
{
lean_object* v___x_585_; lean_object* v___x_586_; uint8_t v___x_587_; 
v___x_585_ = lean_array_get_size(v_entries_584_);
v___x_586_ = lean_unsigned_to_nat(0u);
v___x_587_ = lean_nat_dec_eq(v___x_585_, v___x_586_);
if (v___x_587_ == 0)
{
lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___y_592_; uint8_t v___x_596_; 
v___x_588_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_sortEntries___closed__0));
v___x_589_ = lean_unsigned_to_nat(1u);
v___x_590_ = lean_nat_sub(v___x_585_, v___x_589_);
v___x_596_ = lean_nat_dec_le(v___x_586_, v___x_590_);
if (v___x_596_ == 0)
{
lean_inc(v___x_590_);
v___y_592_ = v___x_590_;
goto v___jp_591_;
}
else
{
v___y_592_ = v___x_586_;
goto v___jp_591_;
}
v___jp_591_:
{
uint8_t v___x_593_; 
v___x_593_ = lean_nat_dec_le(v___y_592_, v___x_590_);
if (v___x_593_ == 0)
{
lean_object* v___x_594_; 
lean_dec(v___x_590_);
lean_inc(v___y_592_);
v___x_594_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___x_588_, v___x_585_, v_entries_584_, v___y_592_, v___y_592_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_592_);
return v___x_594_;
}
else
{
lean_object* v___x_595_; 
v___x_595_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___x_588_, v___x_585_, v_entries_584_, v___y_592_, v___x_590_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___x_590_);
return v___x_595_;
}
}
}
else
{
return v_entries_584_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f(lean_object* v_entries_600_, lean_object* v_declName_601_){
_start:
{
lean_object* v___x_602_; lean_object* v___x_603_; uint8_t v___x_604_; 
v___x_602_ = lean_unsigned_to_nat(0u);
v___x_603_ = lean_array_get_size(v_entries_600_);
v___x_604_ = lean_nat_dec_lt(v___x_602_, v___x_603_);
if (v___x_604_ == 0)
{
lean_object* v___x_605_; 
lean_dec(v_declName_601_);
v___x_605_ = lean_box(0);
return v___x_605_;
}
else
{
lean_object* v___x_606_; lean_object* v___x_607_; uint8_t v___x_608_; 
v___x_606_ = lean_unsigned_to_nat(1u);
v___x_607_ = lean_nat_sub(v___x_603_, v___x_606_);
v___x_608_ = lean_nat_dec_le(v___x_602_, v___x_607_);
if (v___x_608_ == 0)
{
lean_object* v___x_609_; 
lean_dec(v___x_607_);
lean_dec(v_declName_601_);
v___x_609_ = lean_box(0);
return v___x_609_;
}
else
{
lean_object* v___x_610_; uint8_t v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_610_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__0));
v___x_611_ = 0;
v___x_612_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_612_, 0, v_declName_601_);
lean_ctor_set(v___x_612_, 1, v___x_610_);
lean_ctor_set_uint8(v___x_612_, sizeof(void*)*2, v___x_611_);
v___x_613_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_sortEntries___closed__0));
v___x_614_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__1));
v___x_615_ = l_Array_binSearchAux___redArg(v___x_613_, v___x_614_, v_entries_600_, v___x_612_, v___x_602_, v___x_607_);
return v___x_615_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___boxed(lean_object* v_entries_616_, lean_object* v_declName_617_){
_start:
{
lean_object* v_res_618_; 
v_res_618_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f(v_entries_616_, v_declName_617_);
lean_dec_ref(v_entries_616_);
return v_res_618_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize(size_t v_n_619_, size_t v_lo_620_, size_t v_hi_621_, lean_object* v_declName_622_, lean_object* v_paramsInfo_623_, uint8_t v_alreadySpecialized_624_, lean_object* v_as_625_, lean_object* v_i_626_, size_t v_k_627_){
_start:
{
lean_object* v_hi_628_; lean_object* v_k_629_; uint8_t v___x_630_; 
v_hi_628_ = lean_usize_to_nat(v_hi_621_);
v_k_629_ = lean_usize_to_nat(v_k_627_);
v___x_630_ = lean_usize_dec_lt(v_k_627_, v_hi_621_);
if (v___x_630_ == 0)
{
lean_object* v___x_631_; lean_object* v___x_632_; 
lean_dec(v_k_629_);
v___x_631_ = lean_array_fswap(v_as_625_, v_i_626_, v_hi_628_);
lean_dec(v_hi_628_);
v___x_632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_632_, 0, v_i_626_);
lean_ctor_set(v___x_632_, 1, v___x_631_);
return v___x_632_;
}
else
{
lean_object* v___x_633_; lean_object* v_declName_634_; uint8_t v___x_635_; 
lean_dec(v_hi_628_);
v___x_633_ = lean_array_uget_borrowed(v_as_625_, v_k_627_);
v_declName_634_ = lean_ctor_get(v___x_633_, 0);
v___x_635_ = l_Lean_Name_quickLt(v_declName_634_, v_declName_622_);
if (v___x_635_ == 0)
{
size_t v___x_636_; size_t v___x_637_; 
lean_dec(v_k_629_);
v___x_636_ = ((size_t)1ULL);
v___x_637_ = lean_usize_add(v_k_627_, v___x_636_);
v_k_627_ = v___x_637_;
goto _start;
}
else
{
lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; size_t v___x_642_; size_t v___x_643_; 
v___x_639_ = lean_array_fswap(v_as_625_, v_i_626_, v_k_629_);
lean_dec(v_k_629_);
v___x_640_ = lean_unsigned_to_nat(1u);
v___x_641_ = lean_nat_add(v_i_626_, v___x_640_);
lean_dec(v_i_626_);
v___x_642_ = ((size_t)1ULL);
v___x_643_ = lean_usize_add(v_k_627_, v___x_642_);
v_as_625_ = v___x_639_;
v_i_626_ = v___x_641_;
v_k_627_ = v___x_643_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(lean_object* v_n_645_, lean_object* v_lo_646_, lean_object* v_hi_647_, lean_object* v_declName_648_, lean_object* v_paramsInfo_649_, uint8_t v_alreadySpecialized_650_, lean_object* v_as_651_, lean_object* v_i_652_, lean_object* v_k_653_){
_start:
{
uint8_t v___x_669_; 
v___x_669_ = lean_is_scalar(v_n_645_);
if (v___x_669_ == 0)
{
goto v___jp_654_;
}
else
{
uint8_t v___x_670_; 
v___x_670_ = lean_is_scalar(v_lo_646_);
if (v___x_670_ == 0)
{
goto v___jp_654_;
}
else
{
uint8_t v___x_671_; 
v___x_671_ = lean_is_scalar(v_hi_647_);
if (v___x_671_ == 0)
{
goto v___jp_654_;
}
else
{
uint8_t v___x_672_; 
v___x_672_ = lean_is_scalar(v_k_653_);
if (v___x_672_ == 0)
{
goto v___jp_654_;
}
else
{
size_t v___x_673_; size_t v___x_674_; size_t v___x_675_; size_t v___x_676_; lean_object* v___x_677_; 
v___x_673_ = lean_usize_of_nat(v_n_645_);
v___x_674_ = lean_usize_of_nat(v_lo_646_);
v___x_675_ = lean_usize_of_nat(v_hi_647_);
v___x_676_ = lean_usize_of_nat(v_k_653_);
lean_dec(v_k_653_);
v___x_677_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize(v___x_673_, v___x_674_, v___x_675_, v_declName_648_, v_paramsInfo_649_, v_alreadySpecialized_650_, v_as_651_, v_i_652_, v___x_676_);
return v___x_677_;
}
}
}
}
v___jp_654_:
{
uint8_t v___x_655_; 
v___x_655_ = lean_nat_dec_lt(v_k_653_, v_hi_647_);
if (v___x_655_ == 0)
{
lean_object* v___x_656_; lean_object* v___x_657_; 
lean_dec(v_k_653_);
v___x_656_ = lean_array_fswap(v_as_651_, v_i_652_, v_hi_647_);
v___x_657_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_657_, 0, v_i_652_);
lean_ctor_set(v___x_657_, 1, v___x_656_);
return v___x_657_;
}
else
{
lean_object* v___x_658_; lean_object* v_declName_659_; uint8_t v___x_660_; 
v___x_658_ = lean_array_fget_borrowed(v_as_651_, v_k_653_);
v_declName_659_ = lean_ctor_get(v___x_658_, 0);
v___x_660_ = l_Lean_Name_quickLt(v_declName_659_, v_declName_648_);
if (v___x_660_ == 0)
{
lean_object* v___x_661_; lean_object* v___x_662_; 
v___x_661_ = lean_unsigned_to_nat(1u);
v___x_662_ = lean_nat_add(v_k_653_, v___x_661_);
lean_dec(v_k_653_);
v_k_653_ = v___x_662_;
goto _start;
}
else
{
lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; 
v___x_664_ = lean_array_fswap(v_as_651_, v_i_652_, v_k_653_);
v___x_665_ = lean_unsigned_to_nat(1u);
v___x_666_ = lean_nat_add(v_i_652_, v___x_665_);
lean_dec(v_i_652_);
v___x_667_ = lean_nat_add(v_k_653_, v___x_665_);
lean_dec(v_k_653_);
v_as_651_ = v___x_664_;
v_i_652_ = v___x_666_;
v_k_653_ = v___x_667_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize___boxed(lean_object* v_n_678_, lean_object* v_lo_679_, lean_object* v_hi_680_, lean_object* v_declName_681_, lean_object* v_paramsInfo_682_, lean_object* v_alreadySpecialized_683_, lean_object* v_as_684_, lean_object* v_i_685_, lean_object* v_k_686_){
_start:
{
size_t v_n_boxed_687_; size_t v_lo_boxed_688_; size_t v_hi_boxed_689_; uint8_t v_alreadySpecialized_boxed_690_; size_t v_k_boxed_691_; lean_object* v_res_692_; 
v_n_boxed_687_ = lean_unbox_usize(v_n_678_);
lean_dec(v_n_678_);
v_lo_boxed_688_ = lean_unbox_usize(v_lo_679_);
lean_dec(v_lo_679_);
v_hi_boxed_689_ = lean_unbox_usize(v_hi_680_);
lean_dec(v_hi_680_);
v_alreadySpecialized_boxed_690_ = lean_unbox(v_alreadySpecialized_683_);
v_k_boxed_691_ = lean_unbox_usize(v_k_686_);
lean_dec(v_k_686_);
v_res_692_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___usize(v_n_boxed_687_, v_lo_boxed_688_, v_hi_boxed_689_, v_declName_681_, v_paramsInfo_682_, v_alreadySpecialized_boxed_690_, v_as_684_, v_i_685_, v_k_boxed_691_);
lean_dec_ref(v_paramsInfo_682_);
lean_dec(v_declName_681_);
return v_res_692_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg___boxed(lean_object* v_n_693_, lean_object* v_lo_694_, lean_object* v_hi_695_, lean_object* v_declName_696_, lean_object* v_paramsInfo_697_, lean_object* v_alreadySpecialized_698_, lean_object* v_as_699_, lean_object* v_i_700_, lean_object* v_k_701_){
_start:
{
uint8_t v_alreadySpecialized_boxed_702_; lean_object* v_res_703_; 
v_alreadySpecialized_boxed_702_ = lean_unbox(v_alreadySpecialized_698_);
v_res_703_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(v_n_693_, v_lo_694_, v_hi_695_, v_declName_696_, v_paramsInfo_697_, v_alreadySpecialized_boxed_702_, v_as_699_, v_i_700_, v_k_701_);
lean_dec_ref(v_paramsInfo_697_);
lean_dec(v_declName_696_);
lean_dec(v_hi_695_);
lean_dec(v_lo_694_);
lean_dec(v_n_693_);
return v_res_703_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object* v___y_704_, lean_object* v___y_705_){
_start:
{
lean_object* v_declName_706_; lean_object* v_declName_707_; uint8_t v___x_708_; 
v_declName_706_ = lean_ctor_get(v___y_704_, 0);
v_declName_707_ = lean_ctor_get(v___y_705_, 0);
v___x_708_ = l_Lean_Name_quickLt(v_declName_706_, v_declName_707_);
return v___x_708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___lam__0___boxed(lean_object* v___y_709_, lean_object* v___y_710_){
_start:
{
uint8_t v_res_711_; lean_object* v_r_712_; 
v_res_711_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___lam__0(v___y_709_, v___y_710_);
lean_dec_ref(v___y_710_);
lean_dec_ref(v___y_709_);
v_r_712_ = lean_box(v_res_711_);
return v_r_712_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg(lean_object* v_n_713_, lean_object* v_as_714_, lean_object* v_lo_715_, lean_object* v_hi_716_){
_start:
{
uint8_t v___x_717_; 
v___x_717_ = lean_nat_dec_lt(v_lo_715_, v_hi_716_);
if (v___x_717_ == 0)
{
lean_dec(v_lo_715_);
return v_as_714_;
}
else
{
lean_object* v___y_719_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v_mid_734_; lean_object* v___y_736_; lean_object* v___y_742_; lean_object* v___x_747_; lean_object* v___x_748_; uint8_t v___x_749_; 
v___x_732_ = lean_nat_add(v_lo_715_, v_hi_716_);
v___x_733_ = lean_unsigned_to_nat(1u);
v_mid_734_ = lean_nat_shiftr(v___x_732_, v___x_733_);
lean_dec(v___x_732_);
v___x_747_ = lean_array_fget_borrowed(v_as_714_, v_mid_734_);
v___x_748_ = lean_array_fget_borrowed(v_as_714_, v_lo_715_);
v___x_749_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___lam__0(v___x_747_, v___x_748_);
if (v___x_749_ == 0)
{
v___y_742_ = v_as_714_;
goto v___jp_741_;
}
else
{
lean_object* v___x_750_; 
v___x_750_ = lean_array_fswap(v_as_714_, v_lo_715_, v_mid_734_);
v___y_742_ = v___x_750_;
goto v___jp_741_;
}
v___jp_718_:
{
lean_object* v_pivot_720_; lean_object* v___f_721_; lean_object* v___f_722_; uint8_t v___f_723_; lean_object* v___x_724_; lean_object* v_fst_725_; lean_object* v_snd_726_; uint8_t v___x_727_; 
v_pivot_720_ = lean_array_fget_borrowed(v___y_719_, v_hi_716_);
v___f_721_ = lean_ctor_get(v_pivot_720_, 0);
lean_inc(v___f_721_);
v___f_722_ = lean_ctor_get(v_pivot_720_, 1);
lean_inc_ref(v___f_722_);
v___f_723_ = lean_ctor_get_uint8(v_pivot_720_, sizeof(void*)*2);
lean_inc_n(v_lo_715_, 2);
v___x_724_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(v_n_713_, v_lo_715_, v_hi_716_, v___f_721_, v___f_722_, v___f_723_, v___y_719_, v_lo_715_, v_lo_715_);
lean_dec_ref(v___f_722_);
lean_dec(v___f_721_);
v_fst_725_ = lean_ctor_get(v___x_724_, 0);
lean_inc(v_fst_725_);
v_snd_726_ = lean_ctor_get(v___x_724_, 1);
lean_inc(v_snd_726_);
lean_dec_ref(v___x_724_);
v___x_727_ = lean_nat_dec_le(v_hi_716_, v_fst_725_);
if (v___x_727_ == 0)
{
lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
v___x_728_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg(v_n_713_, v_snd_726_, v_lo_715_, v_fst_725_);
v___x_729_ = lean_unsigned_to_nat(1u);
v___x_730_ = lean_nat_add(v_fst_725_, v___x_729_);
lean_dec(v_fst_725_);
v_as_714_ = v___x_728_;
v_lo_715_ = v___x_730_;
goto _start;
}
else
{
lean_dec(v_fst_725_);
lean_dec(v_lo_715_);
return v_snd_726_;
}
}
v___jp_735_:
{
lean_object* v___x_737_; lean_object* v___x_738_; uint8_t v___x_739_; 
v___x_737_ = lean_array_fget_borrowed(v___y_736_, v_mid_734_);
v___x_738_ = lean_array_fget_borrowed(v___y_736_, v_hi_716_);
v___x_739_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___lam__0(v___x_737_, v___x_738_);
if (v___x_739_ == 0)
{
lean_dec(v_mid_734_);
v___y_719_ = v___y_736_;
goto v___jp_718_;
}
else
{
lean_object* v___x_740_; 
v___x_740_ = lean_array_fswap(v___y_736_, v_mid_734_, v_hi_716_);
lean_dec(v_mid_734_);
v___y_719_ = v___x_740_;
goto v___jp_718_;
}
}
v___jp_741_:
{
lean_object* v___x_743_; lean_object* v___x_744_; uint8_t v___x_745_; 
v___x_743_ = lean_array_fget_borrowed(v___y_742_, v_hi_716_);
v___x_744_ = lean_array_fget_borrowed(v___y_742_, v_lo_715_);
v___x_745_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___lam__0(v___x_743_, v___x_744_);
if (v___x_745_ == 0)
{
v___y_736_ = v___y_742_;
goto v___jp_735_;
}
else
{
lean_object* v___x_746_; 
v___x_746_ = lean_array_fswap(v___y_742_, v_lo_715_, v_hi_716_);
v___y_736_ = v___x_746_;
goto v___jp_735_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v_n_751_, lean_object* v_as_752_, lean_object* v_lo_753_, lean_object* v_hi_754_){
_start:
{
lean_object* v_res_755_; 
v_res_755_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg(v_n_751_, v_as_752_, v_lo_753_, v_hi_754_);
lean_dec(v_hi_754_);
lean_dec(v_n_751_);
return v_res_755_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__0_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_(lean_object* v_s_756_){
_start:
{
lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; uint8_t v___x_760_; 
v___x_757_ = lean_array_mk(v_s_756_);
v___x_758_ = lean_array_get_size(v___x_757_);
v___x_759_ = lean_unsigned_to_nat(0u);
v___x_760_ = lean_nat_dec_eq(v___x_758_, v___x_759_);
if (v___x_760_ == 0)
{
lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___y_764_; uint8_t v___x_768_; 
v___x_761_ = lean_unsigned_to_nat(1u);
v___x_762_ = lean_nat_sub(v___x_758_, v___x_761_);
v___x_768_ = lean_nat_dec_le(v___x_759_, v___x_762_);
if (v___x_768_ == 0)
{
lean_inc(v___x_762_);
v___y_764_ = v___x_762_;
goto v___jp_763_;
}
else
{
v___y_764_ = v___x_759_;
goto v___jp_763_;
}
v___jp_763_:
{
uint8_t v___x_765_; 
v___x_765_ = lean_nat_dec_le(v___y_764_, v___x_762_);
if (v___x_765_ == 0)
{
lean_object* v___x_766_; 
lean_dec(v___x_762_);
lean_inc(v___y_764_);
v___x_766_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg(v___x_758_, v___x_757_, v___y_764_, v___y_764_);
lean_dec(v___y_764_);
return v___x_766_;
}
else
{
lean_object* v___x_767_; 
v___x_767_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg(v___x_758_, v___x_757_, v___y_764_, v___x_762_);
lean_dec(v___x_762_);
return v___x_767_;
}
}
}
else
{
return v___x_757_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg___usize(lean_object* v_keys_769_, size_t v_i_770_, lean_object* v_k_771_){
_start:
{
size_t v___x_772_; uint8_t v___x_773_; 
v___x_772_ = lean_array_size(v_keys_769_);
v___x_773_ = lean_usize_dec_lt(v_i_770_, v___x_772_);
if (v___x_773_ == 0)
{
return v___x_773_;
}
else
{
lean_object* v_k_x27_774_; uint8_t v___x_775_; 
v_k_x27_774_ = lean_array_uget_borrowed(v_keys_769_, v_i_770_);
v___x_775_ = lean_name_eq(v_k_771_, v_k_x27_774_);
if (v___x_775_ == 0)
{
size_t v___x_776_; size_t v___x_777_; 
v___x_776_ = ((size_t)1ULL);
v___x_777_ = lean_usize_add(v_i_770_, v___x_776_);
v_i_770_ = v___x_777_;
goto _start;
}
else
{
return v___x_773_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg(lean_object* v_keys_779_, lean_object* v_i_780_, lean_object* v_k_781_){
_start:
{
uint8_t v___x_782_; 
v___x_782_ = lean_is_scalar(v_i_780_);
if (v___x_782_ == 0)
{
lean_object* v___x_783_; uint8_t v___x_784_; 
v___x_783_ = lean_array_get_size(v_keys_779_);
v___x_784_ = lean_nat_dec_lt(v_i_780_, v___x_783_);
if (v___x_784_ == 0)
{
lean_dec(v_i_780_);
return v___x_784_;
}
else
{
lean_object* v_k_x27_785_; uint8_t v___x_786_; 
v_k_x27_785_ = lean_array_fget_borrowed(v_keys_779_, v_i_780_);
v___x_786_ = lean_name_eq(v_k_781_, v_k_x27_785_);
if (v___x_786_ == 0)
{
lean_object* v___x_787_; lean_object* v___x_788_; 
v___x_787_ = lean_unsigned_to_nat(1u);
v___x_788_ = lean_nat_add(v_i_780_, v___x_787_);
lean_dec(v_i_780_);
v_i_780_ = v___x_788_;
goto _start;
}
else
{
lean_dec(v_i_780_);
return v___x_784_;
}
}
}
else
{
size_t v___x_790_; uint8_t v___x_791_; 
v___x_790_ = lean_usize_of_nat(v_i_780_);
lean_dec(v_i_780_);
v___x_791_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg___usize(v_keys_779_, v___x_790_, v_k_781_);
return v___x_791_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_keys_792_, lean_object* v_i_793_, lean_object* v_k_794_){
_start:
{
size_t v_i_boxed_795_; uint8_t v_res_796_; lean_object* v_r_797_; 
v_i_boxed_795_ = lean_unbox_usize(v_i_793_);
lean_dec(v_i_793_);
v_res_796_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg___usize(v_keys_792_, v_i_boxed_795_, v_k_794_);
lean_dec(v_k_794_);
lean_dec_ref(v_keys_792_);
v_r_797_ = lean_box(v_res_796_);
return v_r_797_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg___boxed(lean_object* v_keys_798_, lean_object* v_i_799_, lean_object* v_k_800_){
_start:
{
uint8_t v_res_801_; lean_object* v_r_802_; 
v_res_801_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg(v_keys_798_, v_i_799_, v_k_800_);
lean_dec(v_k_800_);
lean_dec_ref(v_keys_798_);
v_r_802_ = lean_box(v_res_801_);
return v_r_802_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2___redArg(lean_object* v_x_803_, size_t v_x_804_, lean_object* v_x_805_){
_start:
{
if (lean_obj_tag(v_x_803_) == 0)
{
lean_object* v_es_806_; lean_object* v___x_807_; size_t v___x_808_; size_t v___x_809_; lean_object* v_j_810_; lean_object* v___x_811_; 
v_es_806_ = lean_ctor_get(v_x_803_, 0);
v___x_807_ = lean_box(2);
v___x_808_ = ((size_t)31ULL);
v___x_809_ = lean_usize_land(v_x_804_, v___x_808_);
v_j_810_ = lean_usize_to_nat(v___x_809_);
v___x_811_ = lean_array_get_borrowed(v___x_807_, v_es_806_, v_j_810_);
lean_dec(v_j_810_);
switch(lean_obj_tag(v___x_811_))
{
case 0:
{
lean_object* v_key_812_; uint8_t v___x_813_; 
v_key_812_ = lean_ctor_get(v___x_811_, 0);
v___x_813_ = lean_name_eq(v_x_805_, v_key_812_);
return v___x_813_;
}
case 1:
{
lean_object* v_node_814_; size_t v___x_815_; size_t v___x_816_; 
v_node_814_ = lean_ctor_get(v___x_811_, 0);
v___x_815_ = ((size_t)5ULL);
v___x_816_ = lean_usize_shift_right(v_x_804_, v___x_815_);
v_x_803_ = v_node_814_;
v_x_804_ = v___x_816_;
goto _start;
}
default: 
{
uint8_t v___x_818_; 
v___x_818_ = 0;
return v___x_818_;
}
}
}
else
{
lean_object* v_ks_819_; lean_object* v___x_820_; uint8_t v___x_821_; 
v_ks_819_ = lean_ctor_get(v_x_803_, 0);
v___x_820_ = lean_unsigned_to_nat(0u);
v___x_821_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg(v_ks_819_, v___x_820_, v_x_805_);
return v___x_821_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2___redArg___boxed(lean_object* v_x_822_, lean_object* v_x_823_, lean_object* v_x_824_){
_start:
{
size_t v_x_598__boxed_825_; uint8_t v_res_826_; lean_object* v_r_827_; 
v_x_598__boxed_825_ = lean_unbox_usize(v_x_823_);
lean_dec(v_x_823_);
v_res_826_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2___redArg(v_x_822_, v_x_598__boxed_825_, v_x_824_);
lean_dec(v_x_824_);
lean_dec_ref(v_x_822_);
v_r_827_ = lean_box(v_res_826_);
return v_r_827_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1___redArg(lean_object* v_x_828_, lean_object* v_x_829_){
_start:
{
uint64_t v___y_831_; 
if (lean_obj_tag(v_x_829_) == 0)
{
uint64_t v___x_834_; 
v___x_834_ = 1723ULL;
v___y_831_ = v___x_834_;
goto v___jp_830_;
}
else
{
uint64_t v_hash_835_; 
v_hash_835_ = lean_ctor_get_uint64(v_x_829_, sizeof(void*)*2);
v___y_831_ = v_hash_835_;
goto v___jp_830_;
}
v___jp_830_:
{
size_t v___x_832_; uint8_t v___x_833_; 
v___x_832_ = lean_uint64_to_usize(v___y_831_);
v___x_833_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2___redArg(v_x_828_, v___x_832_, v_x_829_);
return v___x_833_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1___redArg___boxed(lean_object* v_x_836_, lean_object* v_x_837_){
_start:
{
uint8_t v_res_838_; lean_object* v_r_839_; 
v_res_838_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1___redArg(v_x_836_, v_x_837_);
lean_dec(v_x_837_);
lean_dec_ref(v_x_836_);
v_r_839_ = lean_box(v_res_838_);
return v_r_839_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__1_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_(lean_object* v_x1_840_, lean_object* v_x2_841_){
_start:
{
lean_object* v_declName_842_; uint8_t v___x_843_; 
v_declName_842_ = lean_ctor_get(v_x2_841_, 0);
v___x_843_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1___redArg(v_x1_840_, v_declName_842_);
if (v___x_843_ == 0)
{
uint8_t v___x_844_; 
v___x_844_ = 1;
return v___x_844_;
}
else
{
uint8_t v___x_845_; 
v___x_845_ = 0;
return v___x_845_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__1_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2____boxed(lean_object* v_x1_846_, lean_object* v_x2_847_){
_start:
{
uint8_t v_res_848_; lean_object* v_r_849_; 
v_res_848_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__1_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_(v_x1_846_, v_x2_847_);
lean_dec_ref(v_x2_847_);
lean_dec_ref(v_x1_846_);
v_r_849_ = lean_box(v_res_848_);
return v_r_849_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__2_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_(lean_object* v_x_850_){
_start:
{
lean_object* v___x_851_; 
v___x_851_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__1, &l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__1_once, _init_l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__1);
return v___x_851_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__2_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2____boxed(lean_object* v_x_852_){
_start:
{
lean_object* v_res_853_; 
v_res_853_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___lam__2_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_(v_x_852_);
lean_dec_ref(v_x_852_);
return v_res_853_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_882_; lean_object* v___x_883_; 
v___x_882_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_));
v___x_883_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v___x_882_);
return v___x_883_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2____boxed(lean_object* v_a_884_){
_start:
{
lean_object* v_res_885_; 
v_res_885_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_();
return v_res_885_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0(lean_object* v_n_886_, lean_object* v_as_887_, lean_object* v_lo_888_, lean_object* v_hi_889_, lean_object* v_w_890_, lean_object* v_hlo_891_, lean_object* v_hhi_892_){
_start:
{
lean_object* v___x_893_; 
v___x_893_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg(v_n_886_, v_as_887_, v_lo_888_, v_hi_889_);
return v___x_893_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___boxed(lean_object* v_n_894_, lean_object* v_as_895_, lean_object* v_lo_896_, lean_object* v_hi_897_, lean_object* v_w_898_, lean_object* v_hlo_899_, lean_object* v_hhi_900_){
_start:
{
lean_object* v_res_901_; 
v_res_901_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0(v_n_894_, v_as_895_, v_lo_896_, v_hi_897_, v_w_898_, v_hlo_899_, v_hhi_900_);
lean_dec(v_hi_897_);
lean_dec(v_n_894_);
return v_res_901_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1(lean_object* v_00_u03b2_902_, lean_object* v_x_903_, lean_object* v_x_904_){
_start:
{
uint8_t v___x_905_; 
v___x_905_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1___redArg(v_x_903_, v_x_904_);
return v___x_905_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1___boxed(lean_object* v_00_u03b2_906_, lean_object* v_x_907_, lean_object* v_x_908_){
_start:
{
uint8_t v_res_909_; lean_object* v_r_910_; 
v_res_909_ = l_Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1(v_00_u03b2_906_, v_x_907_, v_x_908_);
lean_dec(v_x_908_);
lean_dec_ref(v_x_907_);
v_r_910_ = lean_box(v_res_909_);
return v_r_910_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat(lean_object* v_n_911_, lean_object* v_lo_912_, lean_object* v_hi_913_, lean_object* v_hhi_914_, lean_object* v_declName_915_, lean_object* v_paramsInfo_916_, uint8_t v_alreadySpecialized_917_, lean_object* v_as_918_, lean_object* v_i_919_, lean_object* v_k_920_, lean_object* v_ilo_921_, lean_object* v_ik_922_, lean_object* v_w_923_){
_start:
{
lean_object* v___x_924_; 
v___x_924_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(v_n_911_, v_lo_912_, v_hi_913_, v_declName_915_, v_paramsInfo_916_, v_alreadySpecialized_917_, v_as_918_, v_i_919_, v_k_920_);
return v___x_924_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___boxed(lean_object* v_n_925_, lean_object* v_lo_926_, lean_object* v_hi_927_, lean_object* v_hhi_928_, lean_object* v_declName_929_, lean_object* v_paramsInfo_930_, lean_object* v_alreadySpecialized_931_, lean_object* v_as_932_, lean_object* v_i_933_, lean_object* v_k_934_, lean_object* v_ilo_935_, lean_object* v_ik_936_, lean_object* v_w_937_){
_start:
{
uint8_t v_alreadySpecialized_boxed_938_; lean_object* v_res_939_; 
v_alreadySpecialized_boxed_938_ = lean_unbox(v_alreadySpecialized_931_);
v_res_939_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat(v_n_925_, v_lo_926_, v_hi_927_, v_hhi_928_, v_declName_929_, v_paramsInfo_930_, v_alreadySpecialized_boxed_938_, v_as_932_, v_i_933_, v_k_934_, v_ilo_935_, v_ik_936_, v_w_937_);
lean_dec_ref(v_paramsInfo_930_);
lean_dec(v_declName_929_);
lean_dec(v_hi_927_);
lean_dec(v_lo_926_);
lean_dec(v_n_925_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_n_940_, lean_object* v_lo_941_, lean_object* v_hi_942_, lean_object* v_hhi_943_, lean_object* v_pivot_944_, lean_object* v_as_945_, lean_object* v_i_946_, lean_object* v_k_947_, lean_object* v_ilo_948_, lean_object* v_ik_949_, lean_object* v_w_950_){
_start:
{
lean_object* v___f_951_; lean_object* v___f_952_; uint8_t v___f_953_; lean_object* v___x_954_; 
v___f_951_ = lean_ctor_get(v_pivot_944_, 0);
v___f_952_ = lean_ctor_get(v_pivot_944_, 1);
v___f_953_ = lean_ctor_get_uint8(v_pivot_944_, sizeof(void*)*2);
v___x_954_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___flat___redArg(v_n_940_, v_lo_941_, v_hi_942_, v___f_951_, v___f_952_, v___f_953_, v_as_945_, v_i_946_, v_k_947_);
return v___x_954_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_n_955_, lean_object* v_lo_956_, lean_object* v_hi_957_, lean_object* v_hhi_958_, lean_object* v_pivot_959_, lean_object* v_as_960_, lean_object* v_i_961_, lean_object* v_k_962_, lean_object* v_ilo_963_, lean_object* v_ik_964_, lean_object* v_w_965_){
_start:
{
lean_object* v_res_966_; 
v_res_966_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0_spec__0(v_n_955_, v_lo_956_, v_hi_957_, v_hhi_958_, v_pivot_959_, v_as_960_, v_i_961_, v_k_962_, v_ilo_963_, v_ik_964_, v_w_965_);
lean_dec_ref(v_pivot_959_);
lean_dec(v_hi_957_);
lean_dec(v_lo_956_);
lean_dec(v_n_955_);
return v_res_966_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2(lean_object* v_00_u03b2_967_, lean_object* v_x_968_, size_t v_x_969_, lean_object* v_x_970_){
_start:
{
uint8_t v___x_971_; 
v___x_971_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2___redArg(v_x_968_, v_x_969_, v_x_970_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2___boxed(lean_object* v_00_u03b2_972_, lean_object* v_x_973_, lean_object* v_x_974_, lean_object* v_x_975_){
_start:
{
size_t v_x_778__boxed_976_; uint8_t v_res_977_; lean_object* v_r_978_; 
v_x_778__boxed_976_ = lean_unbox_usize(v_x_974_);
lean_dec(v_x_974_);
v_res_977_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2(v_00_u03b2_972_, v_x_973_, v_x_778__boxed_976_, v_x_975_);
lean_dec(v_x_975_);
lean_dec_ref(v_x_973_);
v_r_978_ = lean_box(v_res_977_);
return v_r_978_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3(lean_object* v_00_u03b2_979_, lean_object* v_keys_980_, lean_object* v_vals_981_, lean_object* v_heq_982_, lean_object* v_i_983_, lean_object* v_k_984_){
_start:
{
uint8_t v___x_985_; 
v___x_985_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___redArg(v_keys_980_, v_i_983_, v_k_984_);
return v___x_985_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3___boxed(lean_object* v_00_u03b2_986_, lean_object* v_keys_987_, lean_object* v_vals_988_, lean_object* v_heq_989_, lean_object* v_i_990_, lean_object* v_k_991_){
_start:
{
uint8_t v_res_992_; lean_object* v_r_993_; 
v_res_992_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__1_spec__2_spec__3(v_00_u03b2_986_, v_keys_987_, v_vals_988_, v_heq_989_, v_i_990_, v_k_991_);
lean_dec(v_k_991_);
lean_dec_ref(v_vals_988_);
lean_dec_ref(v_keys_987_);
v_r_993_ = lean_box(v_res_992_);
return v_r_993_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isNoSpecType(lean_object* v_env_994_, lean_object* v_type_995_){
_start:
{
if (lean_obj_tag(v_type_995_) == 7)
{
lean_object* v_body_996_; 
v_body_996_ = lean_ctor_get(v_type_995_, 2);
v_type_995_ = v_body_996_;
goto _start;
}
else
{
lean_object* v___x_998_; 
v___x_998_ = l_Lean_Expr_getAppFn(v_type_995_);
if (lean_obj_tag(v___x_998_) == 4)
{
lean_object* v_declName_999_; uint8_t v___x_1000_; 
v_declName_999_ = lean_ctor_get(v___x_998_, 0);
lean_inc(v_declName_999_);
lean_dec_ref_known(v___x_998_, 2);
v___x_1000_ = l_Lean_Compiler_hasNospecializeAttribute(v_env_994_, v_declName_999_);
return v___x_1000_;
}
else
{
uint8_t v___x_1001_; 
lean_dec_ref(v___x_998_);
lean_dec_ref(v_env_994_);
v___x_1001_ = 0;
return v___x_1001_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isNoSpecType___boxed(lean_object* v_env_1002_, lean_object* v_type_1003_){
_start:
{
uint8_t v_res_1004_; lean_object* v_r_1005_; 
v_res_1004_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isNoSpecType(v_env_1002_, v_type_1003_);
lean_dec_ref(v_type_1003_);
v_r_1005_ = lean_box(v_res_1004_);
return v_r_1005_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isWeakSpecType(lean_object* v_env_1006_, lean_object* v_type_1007_){
_start:
{
if (lean_obj_tag(v_type_1007_) == 7)
{
lean_object* v_body_1008_; 
v_body_1008_ = lean_ctor_get(v_type_1007_, 2);
v_type_1007_ = v_body_1008_;
goto _start;
}
else
{
lean_object* v___x_1010_; 
v___x_1010_ = l_Lean_Expr_getAppFn(v_type_1007_);
if (lean_obj_tag(v___x_1010_) == 4)
{
lean_object* v_declName_1011_; uint8_t v___x_1012_; 
v_declName_1011_ = lean_ctor_get(v___x_1010_, 0);
lean_inc(v_declName_1011_);
lean_dec_ref_known(v___x_1010_, 2);
v___x_1012_ = l_Lean_Compiler_hasWeakSpecializeAttribute(v_env_1006_, v_declName_1011_);
return v___x_1012_;
}
else
{
uint8_t v___x_1013_; 
lean_dec_ref(v___x_1010_);
lean_dec_ref(v_env_1006_);
v___x_1013_ = 0;
return v___x_1013_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isWeakSpecType___boxed(lean_object* v_env_1014_, lean_object* v_type_1015_){
_start:
{
uint8_t v_res_1016_; lean_object* v_r_1017_; 
v_res_1016_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isWeakSpecType(v_env_1014_, v_type_1015_);
lean_dec_ref(v_type_1015_);
v_r_1017_ = lean_box(v_res_1016_);
return v_r_1017_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize(size_t v_upperBound_1021_, lean_object* v___x_1022_, lean_object* v_fvarId_1023_, lean_object* v_binderName_1024_, lean_object* v_type_1025_, uint8_t v_borrow_1026_, lean_object* v_paramsInfo_1027_, size_t v_a_1028_, lean_object* v_b_1029_){
_start:
{
lean_object* v_a_1030_; uint8_t v___x_1031_; 
v_a_1030_ = lean_usize_to_nat(v_a_1028_);
v___x_1031_ = lean_usize_dec_lt(v_a_1028_, v_upperBound_1021_);
if (v___x_1031_ == 0)
{
lean_dec(v_a_1030_);
lean_inc_ref(v_b_1029_);
return v_b_1029_;
}
else
{
lean_object* v_a_1033_; lean_object* v___x_1037_; lean_object* v___x_1038_; size_t v___x_1046_; uint8_t v___x_1047_; 
v___x_1037_ = lean_box(0);
v___x_1038_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize___closed__0));
v___x_1046_ = lean_array_size(v_paramsInfo_1027_);
v___x_1047_ = lean_usize_dec_lt(v_a_1028_, v___x_1046_);
if (v___x_1047_ == 0)
{
lean_object* v___x_1048_; lean_object* v___x_1051_; 
v___x_1048_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo_default));
v___x_1051_ = lean_array_get_borrowed(v___x_1048_, v_paramsInfo_1027_, v_a_1030_);
switch(lean_obj_tag(v___x_1051_))
{
case 0:
{
uint8_t v_weak_1052_; 
v_weak_1052_ = lean_ctor_get_uint8(v___x_1051_, 0);
if (v_weak_1052_ == 0)
{
lean_dec(v_a_1030_);
goto v___jp_1039_;
}
else
{
goto v___jp_1049_;
}
}
case 2:
{
goto v___jp_1049_;
}
case 4:
{
goto v___jp_1049_;
}
default: 
{
lean_dec(v_a_1030_);
goto v___jp_1039_;
}
}
v___jp_1049_:
{
lean_object* v___x_1050_; 
v___x_1050_ = lean_array_get_borrowed(v___x_1048_, v_paramsInfo_1027_, v_a_1030_);
lean_dec(v_a_1030_);
if (lean_obj_tag(v___x_1050_) == 0)
{
goto v___jp_1039_;
}
else
{
v_a_1033_ = v___x_1038_;
goto v___jp_1032_;
}
}
}
else
{
lean_object* v___x_1055_; 
lean_dec(v_a_1030_);
v___x_1055_ = lean_array_uget_borrowed(v_paramsInfo_1027_, v_a_1028_);
switch(lean_obj_tag(v___x_1055_))
{
case 0:
{
uint8_t v_weak_1056_; 
v_weak_1056_ = lean_ctor_get_uint8(v___x_1055_, 0);
if (v_weak_1056_ == 0)
{
goto v___jp_1039_;
}
else
{
goto v___jp_1053_;
}
}
case 2:
{
goto v___jp_1053_;
}
case 4:
{
goto v___jp_1053_;
}
default: 
{
goto v___jp_1039_;
}
}
v___jp_1053_:
{
lean_object* v___x_1054_; 
v___x_1054_ = lean_array_uget_borrowed(v_paramsInfo_1027_, v_a_1028_);
if (lean_obj_tag(v___x_1054_) == 0)
{
goto v___jp_1039_;
}
else
{
v_a_1033_ = v___x_1038_;
goto v___jp_1032_;
}
}
}
v___jp_1032_:
{
size_t v___x_1034_; size_t v___x_1035_; 
v___x_1034_ = ((size_t)1ULL);
v___x_1035_ = lean_usize_add(v_a_1028_, v___x_1034_);
v_a_1028_ = v___x_1035_;
v_b_1029_ = v_a_1033_;
goto _start;
}
v___jp_1039_:
{
lean_object* v___x_1040_; lean_object* v_type_1041_; uint8_t v___x_1042_; 
v___x_1040_ = lean_array_uget_borrowed(v___x_1022_, v_a_1028_);
v_type_1041_ = lean_ctor_get(v___x_1040_, 2);
v___x_1042_ = l_Lean_Expr_containsFVar(v_type_1041_, v_fvarId_1023_);
if (v___x_1042_ == 0)
{
v_a_1033_ = v___x_1038_;
goto v___jp_1032_;
}
else
{
lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; 
v___x_1043_ = lean_box(v___x_1031_);
v___x_1044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1044_, 0, v___x_1043_);
v___x_1045_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1044_);
lean_ctor_set(v___x_1045_, 1, v___x_1037_);
return v___x_1045_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg(lean_object* v_upperBound_1057_, lean_object* v___x_1058_, lean_object* v_fvarId_1059_, lean_object* v_binderName_1060_, lean_object* v_type_1061_, uint8_t v_borrow_1062_, lean_object* v_paramsInfo_1063_, lean_object* v_a_1064_, lean_object* v_b_1065_){
_start:
{
uint8_t v___x_1093_; 
v___x_1093_ = lean_is_scalar(v_upperBound_1057_);
if (v___x_1093_ == 0)
{
goto v___jp_1066_;
}
else
{
uint8_t v___x_1094_; 
v___x_1094_ = lean_is_scalar(v_a_1064_);
if (v___x_1094_ == 0)
{
goto v___jp_1066_;
}
else
{
size_t v___x_1095_; size_t v___x_1096_; lean_object* v___x_1097_; 
v___x_1095_ = lean_usize_of_nat(v_upperBound_1057_);
v___x_1096_ = lean_usize_of_nat(v_a_1064_);
lean_dec(v_a_1064_);
v___x_1097_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize(v___x_1095_, v___x_1058_, v_fvarId_1059_, v_binderName_1060_, v_type_1061_, v_borrow_1062_, v_paramsInfo_1063_, v___x_1096_, v_b_1065_);
return v___x_1097_;
}
}
v___jp_1066_:
{
uint8_t v___x_1067_; 
v___x_1067_ = lean_nat_dec_lt(v_a_1064_, v_upperBound_1057_);
if (v___x_1067_ == 0)
{
lean_dec(v_a_1064_);
lean_inc_ref(v_b_1065_);
return v_b_1065_;
}
else
{
lean_object* v_a_1069_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1082_; uint8_t v___x_1083_; 
v___x_1073_ = lean_box(0);
v___x_1074_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize___closed__0));
v___x_1082_ = lean_array_get_size(v_paramsInfo_1063_);
v___x_1083_ = lean_nat_dec_lt(v_a_1064_, v___x_1082_);
if (v___x_1083_ == 0)
{
lean_object* v___x_1084_; lean_object* v___x_1087_; 
v___x_1084_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo_default));
v___x_1087_ = lean_array_get_borrowed(v___x_1084_, v_paramsInfo_1063_, v_a_1064_);
switch(lean_obj_tag(v___x_1087_))
{
case 0:
{
uint8_t v_weak_1088_; 
v_weak_1088_ = lean_ctor_get_uint8(v___x_1087_, 0);
if (v_weak_1088_ == 0)
{
goto v___jp_1075_;
}
else
{
goto v___jp_1085_;
}
}
case 2:
{
goto v___jp_1085_;
}
case 4:
{
goto v___jp_1085_;
}
default: 
{
goto v___jp_1075_;
}
}
v___jp_1085_:
{
lean_object* v___x_1086_; 
v___x_1086_ = lean_array_get_borrowed(v___x_1084_, v_paramsInfo_1063_, v_a_1064_);
if (lean_obj_tag(v___x_1086_) == 0)
{
goto v___jp_1075_;
}
else
{
v_a_1069_ = v___x_1074_;
goto v___jp_1068_;
}
}
}
else
{
lean_object* v___x_1091_; 
v___x_1091_ = lean_array_fget_borrowed(v_paramsInfo_1063_, v_a_1064_);
switch(lean_obj_tag(v___x_1091_))
{
case 0:
{
uint8_t v_weak_1092_; 
v_weak_1092_ = lean_ctor_get_uint8(v___x_1091_, 0);
if (v_weak_1092_ == 0)
{
goto v___jp_1075_;
}
else
{
goto v___jp_1089_;
}
}
case 2:
{
goto v___jp_1089_;
}
case 4:
{
goto v___jp_1089_;
}
default: 
{
goto v___jp_1075_;
}
}
v___jp_1089_:
{
lean_object* v___x_1090_; 
v___x_1090_ = lean_array_fget_borrowed(v_paramsInfo_1063_, v_a_1064_);
if (lean_obj_tag(v___x_1090_) == 0)
{
goto v___jp_1075_;
}
else
{
v_a_1069_ = v___x_1074_;
goto v___jp_1068_;
}
}
}
v___jp_1068_:
{
lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1070_ = lean_unsigned_to_nat(1u);
v___x_1071_ = lean_nat_add(v_a_1064_, v___x_1070_);
lean_dec(v_a_1064_);
v_a_1064_ = v___x_1071_;
v_b_1065_ = v_a_1069_;
goto _start;
}
v___jp_1075_:
{
lean_object* v___x_1076_; lean_object* v_type_1077_; uint8_t v___x_1078_; 
v___x_1076_ = lean_array_fget_borrowed(v___x_1058_, v_a_1064_);
v_type_1077_ = lean_ctor_get(v___x_1076_, 2);
v___x_1078_ = l_Lean_Expr_containsFVar(v_type_1077_, v_fvarId_1059_);
if (v___x_1078_ == 0)
{
v_a_1069_ = v___x_1074_;
goto v___jp_1068_;
}
else
{
lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; 
lean_dec(v_a_1064_);
v___x_1079_ = lean_box(v___x_1067_);
v___x_1080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1079_);
v___x_1081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1081_, 0, v___x_1080_);
lean_ctor_set(v___x_1081_, 1, v___x_1073_);
return v___x_1081_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize___boxed(lean_object* v_upperBound_1098_, lean_object* v___x_1099_, lean_object* v_fvarId_1100_, lean_object* v_binderName_1101_, lean_object* v_type_1102_, lean_object* v_borrow_1103_, lean_object* v_paramsInfo_1104_, lean_object* v_a_1105_, lean_object* v_b_1106_){
_start:
{
size_t v_upperBound_920__boxed_1107_; uint8_t v_borrow_boxed_1108_; size_t v_a_boxed_1109_; lean_object* v_res_1110_; 
v_upperBound_920__boxed_1107_ = lean_unbox_usize(v_upperBound_1098_);
lean_dec(v_upperBound_1098_);
v_borrow_boxed_1108_ = lean_unbox(v_borrow_1103_);
v_a_boxed_1109_ = lean_unbox_usize(v_a_1105_);
lean_dec(v_a_1105_);
v_res_1110_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize(v_upperBound_920__boxed_1107_, v___x_1099_, v_fvarId_1100_, v_binderName_1101_, v_type_1102_, v_borrow_boxed_1108_, v_paramsInfo_1104_, v_a_boxed_1109_, v_b_1106_);
lean_dec_ref(v_b_1106_);
lean_dec_ref(v_paramsInfo_1104_);
lean_dec_ref(v_type_1102_);
lean_dec(v_binderName_1101_);
lean_dec(v_fvarId_1100_);
lean_dec_ref(v___x_1099_);
return v_res_1110_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___boxed(lean_object* v_upperBound_1111_, lean_object* v___x_1112_, lean_object* v_fvarId_1113_, lean_object* v_binderName_1114_, lean_object* v_type_1115_, lean_object* v_borrow_1116_, lean_object* v_paramsInfo_1117_, lean_object* v_a_1118_, lean_object* v_b_1119_){
_start:
{
uint8_t v_borrow_boxed_1120_; lean_object* v_res_1121_; 
v_borrow_boxed_1120_ = lean_unbox(v_borrow_1116_);
v_res_1121_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg(v_upperBound_1111_, v___x_1112_, v_fvarId_1113_, v_binderName_1114_, v_type_1115_, v_borrow_boxed_1120_, v_paramsInfo_1117_, v_a_1118_, v_b_1119_);
lean_dec_ref(v_b_1119_);
lean_dec_ref(v_paramsInfo_1117_);
lean_dec_ref(v_type_1115_);
lean_dec(v_binderName_1114_);
lean_dec(v_fvarId_1113_);
lean_dec_ref(v___x_1112_);
lean_dec(v_upperBound_1111_);
return v_res_1121_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps___closed__0(void){
_start:
{
lean_object* v___x_1122_; 
v___x_1122_ = l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
return v___x_1122_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps(lean_object* v_decl_1123_, lean_object* v_paramsInfo_1124_, lean_object* v_j_1125_){
_start:
{
lean_object* v_toSignature_1126_; lean_object* v_params_1127_; lean_object* v___x_1128_; lean_object* v_param_1129_; lean_object* v___f_1130_; lean_object* v___f_1131_; lean_object* v___f_1132_; uint8_t v___f_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v_fst_1139_; 
v_toSignature_1126_ = lean_ctor_get(v_decl_1123_, 0);
v_params_1127_ = lean_ctor_get(v_toSignature_1126_, 3);
v___x_1128_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps___closed__0, &l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps___closed__0_once, _init_l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps___closed__0);
v_param_1129_ = lean_array_get_borrowed(v___x_1128_, v_params_1127_, v_j_1125_);
v___f_1130_ = lean_ctor_get(v_param_1129_, 0);
v___f_1131_ = lean_ctor_get(v_param_1129_, 1);
v___f_1132_ = lean_ctor_get(v_param_1129_, 2);
v___f_1133_ = lean_ctor_get_uint8(v_param_1129_, sizeof(void*)*3);
v___x_1134_ = lean_unsigned_to_nat(1u);
v___x_1135_ = lean_nat_add(v_j_1125_, v___x_1134_);
v___x_1136_ = lean_array_get_size(v_params_1127_);
v___x_1137_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg___usize___closed__0));
v___x_1138_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg(v___x_1136_, v_params_1127_, v___f_1130_, v___f_1131_, v___f_1132_, v___f_1133_, v_paramsInfo_1124_, v___x_1135_, v___x_1137_);
v_fst_1139_ = lean_ctor_get(v___x_1138_, 0);
lean_inc(v_fst_1139_);
lean_dec_ref(v___x_1138_);
if (lean_obj_tag(v_fst_1139_) == 0)
{
uint8_t v___x_1140_; 
v___x_1140_ = 0;
return v___x_1140_;
}
else
{
lean_object* v_val_1141_; uint8_t v___x_1142_; 
v_val_1141_ = lean_ctor_get(v_fst_1139_, 0);
lean_inc(v_val_1141_);
lean_dec_ref_known(v_fst_1139_, 1);
v___x_1142_ = lean_unbox(v_val_1141_);
lean_dec(v_val_1141_);
return v___x_1142_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps___boxed(lean_object* v_decl_1143_, lean_object* v_paramsInfo_1144_, lean_object* v_j_1145_){
_start:
{
uint8_t v_res_1146_; lean_object* v_r_1147_; 
v_res_1146_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps(v_decl_1143_, v_paramsInfo_1144_, v_j_1145_);
lean_dec(v_j_1145_);
lean_dec_ref(v_paramsInfo_1144_);
lean_dec_ref(v_decl_1143_);
v_r_1147_ = lean_box(v_res_1146_);
return v_r_1147_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat(lean_object* v_upperBound_1148_, lean_object* v___x_1149_, lean_object* v_fvarId_1150_, lean_object* v_binderName_1151_, lean_object* v_type_1152_, uint8_t v_borrow_1153_, lean_object* v_paramsInfo_1154_, lean_object* v_inst_1155_, lean_object* v_R_1156_, lean_object* v_a_1157_, lean_object* v_b_1158_, lean_object* v_c_1159_){
_start:
{
lean_object* v___x_1160_; 
v___x_1160_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg(v_upperBound_1148_, v___x_1149_, v_fvarId_1150_, v_binderName_1151_, v_type_1152_, v_borrow_1153_, v_paramsInfo_1154_, v_a_1157_, v_b_1158_);
return v___x_1160_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___boxed(lean_object* v_upperBound_1161_, lean_object* v___x_1162_, lean_object* v_fvarId_1163_, lean_object* v_binderName_1164_, lean_object* v_type_1165_, lean_object* v_borrow_1166_, lean_object* v_paramsInfo_1167_, lean_object* v_inst_1168_, lean_object* v_R_1169_, lean_object* v_a_1170_, lean_object* v_b_1171_, lean_object* v_c_1172_){
_start:
{
uint8_t v_borrow_boxed_1173_; lean_object* v_res_1174_; 
v_borrow_boxed_1173_ = lean_unbox(v_borrow_1166_);
v_res_1174_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat(v_upperBound_1161_, v___x_1162_, v_fvarId_1163_, v_binderName_1164_, v_type_1165_, v_borrow_boxed_1173_, v_paramsInfo_1167_, v_inst_1168_, v_R_1169_, v_a_1170_, v_b_1171_, v_c_1172_);
lean_dec_ref(v_b_1171_);
lean_dec_ref(v_paramsInfo_1167_);
lean_dec_ref(v_type_1165_);
lean_dec(v_binderName_1164_);
lean_dec(v_fvarId_1163_);
lean_dec_ref(v___x_1162_);
lean_dec(v_upperBound_1161_);
return v_res_1174_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0(lean_object* v_upperBound_1175_, lean_object* v___x_1176_, lean_object* v_param_1177_, lean_object* v_paramsInfo_1178_, lean_object* v_inst_1179_, lean_object* v_R_1180_, lean_object* v_a_1181_, lean_object* v_b_1182_, lean_object* v_c_1183_){
_start:
{
lean_object* v___f_1184_; lean_object* v___f_1185_; lean_object* v___f_1186_; uint8_t v___f_1187_; lean_object* v___x_1188_; 
v___f_1184_ = lean_ctor_get(v_param_1177_, 0);
v___f_1185_ = lean_ctor_get(v_param_1177_, 1);
v___f_1186_ = lean_ctor_get(v_param_1177_, 2);
v___f_1187_ = lean_ctor_get_uint8(v_param_1177_, sizeof(void*)*3);
v___x_1188_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___flat___redArg(v_upperBound_1175_, v___x_1176_, v___f_1184_, v___f_1185_, v___f_1186_, v___f_1187_, v_paramsInfo_1178_, v_a_1181_, v_b_1182_);
return v___x_1188_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0___boxed(lean_object* v_upperBound_1189_, lean_object* v___x_1190_, lean_object* v_param_1191_, lean_object* v_paramsInfo_1192_, lean_object* v_inst_1193_, lean_object* v_R_1194_, lean_object* v_a_1195_, lean_object* v_b_1196_, lean_object* v_c_1197_){
_start:
{
lean_object* v_res_1198_; 
v_res_1198_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps_spec__0(v_upperBound_1189_, v___x_1190_, v_param_1191_, v_paramsInfo_1192_, v_inst_1193_, v_R_1194_, v_a_1195_, v_b_1196_, v_c_1197_);
lean_dec_ref(v_b_1196_);
lean_dec_ref(v_paramsInfo_1192_);
lean_dec_ref(v_param_1191_);
lean_dec_ref(v___x_1190_);
lean_dec(v_upperBound_1189_);
return v_res_1198_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__0(void){
_start:
{
lean_object* v___x_1199_; 
v___x_1199_ = l_instMonadEIO___redArg();
return v___x_1199_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8(lean_object* v_msg_1202_, lean_object* v___y_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_, lean_object* v___y_1206_){
_start:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v_toApplicative_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1243_; 
v___x_1208_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__0, &l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__0);
v___x_1209_ = l_StateRefT_x27_instMonad___redArg(v___x_1208_);
v_toApplicative_1210_ = lean_ctor_get(v___x_1209_, 0);
v_isSharedCheck_1243_ = !lean_is_exclusive(v___x_1209_);
if (v_isSharedCheck_1243_ == 0)
{
lean_object* v_unused_1244_; 
v_unused_1244_ = lean_ctor_get(v___x_1209_, 1);
lean_dec(v_unused_1244_);
v___x_1212_ = v___x_1209_;
v_isShared_1213_ = v_isSharedCheck_1243_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_toApplicative_1210_);
lean_dec(v___x_1209_);
v___x_1212_ = lean_box(0);
v_isShared_1213_ = v_isSharedCheck_1243_;
goto v_resetjp_1211_;
}
v_resetjp_1211_:
{
lean_object* v_toFunctor_1214_; lean_object* v_toSeq_1215_; lean_object* v_toSeqLeft_1216_; lean_object* v_toSeqRight_1217_; lean_object* v___x_1219_; uint8_t v_isShared_1220_; uint8_t v_isSharedCheck_1241_; 
v_toFunctor_1214_ = lean_ctor_get(v_toApplicative_1210_, 0);
v_toSeq_1215_ = lean_ctor_get(v_toApplicative_1210_, 2);
v_toSeqLeft_1216_ = lean_ctor_get(v_toApplicative_1210_, 3);
v_toSeqRight_1217_ = lean_ctor_get(v_toApplicative_1210_, 4);
v_isSharedCheck_1241_ = !lean_is_exclusive(v_toApplicative_1210_);
if (v_isSharedCheck_1241_ == 0)
{
lean_object* v_unused_1242_; 
v_unused_1242_ = lean_ctor_get(v_toApplicative_1210_, 1);
lean_dec(v_unused_1242_);
v___x_1219_ = v_toApplicative_1210_;
v_isShared_1220_ = v_isSharedCheck_1241_;
goto v_resetjp_1218_;
}
else
{
lean_inc(v_toSeqRight_1217_);
lean_inc(v_toSeqLeft_1216_);
lean_inc(v_toSeq_1215_);
lean_inc(v_toFunctor_1214_);
lean_dec(v_toApplicative_1210_);
v___x_1219_ = lean_box(0);
v_isShared_1220_ = v_isSharedCheck_1241_;
goto v_resetjp_1218_;
}
v_resetjp_1218_:
{
lean_object* v___f_1221_; lean_object* v___f_1222_; lean_object* v___f_1223_; lean_object* v___f_1224_; lean_object* v___x_1225_; lean_object* v___f_1226_; lean_object* v___f_1227_; lean_object* v___f_1228_; lean_object* v___x_1230_; 
v___f_1221_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__1));
v___f_1222_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___closed__2));
lean_inc_ref(v_toFunctor_1214_);
v___f_1223_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1223_, 0, v_toFunctor_1214_);
v___f_1224_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1224_, 0, v_toFunctor_1214_);
v___x_1225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1225_, 0, v___f_1223_);
lean_ctor_set(v___x_1225_, 1, v___f_1224_);
v___f_1226_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1226_, 0, v_toSeqRight_1217_);
v___f_1227_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1227_, 0, v_toSeqLeft_1216_);
v___f_1228_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1228_, 0, v_toSeq_1215_);
if (v_isShared_1220_ == 0)
{
lean_ctor_set(v___x_1219_, 4, v___f_1226_);
lean_ctor_set(v___x_1219_, 3, v___f_1227_);
lean_ctor_set(v___x_1219_, 2, v___f_1228_);
lean_ctor_set(v___x_1219_, 1, v___f_1221_);
lean_ctor_set(v___x_1219_, 0, v___x_1225_);
v___x_1230_ = v___x_1219_;
goto v_reusejp_1229_;
}
else
{
lean_object* v_reuseFailAlloc_1240_; 
v_reuseFailAlloc_1240_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1240_, 0, v___x_1225_);
lean_ctor_set(v_reuseFailAlloc_1240_, 1, v___f_1221_);
lean_ctor_set(v_reuseFailAlloc_1240_, 2, v___f_1228_);
lean_ctor_set(v_reuseFailAlloc_1240_, 3, v___f_1227_);
lean_ctor_set(v_reuseFailAlloc_1240_, 4, v___f_1226_);
v___x_1230_ = v_reuseFailAlloc_1240_;
goto v_reusejp_1229_;
}
v_reusejp_1229_:
{
lean_object* v___x_1232_; 
if (v_isShared_1213_ == 0)
{
lean_ctor_set(v___x_1212_, 1, v___f_1222_);
lean_ctor_set(v___x_1212_, 0, v___x_1230_);
v___x_1232_ = v___x_1212_;
goto v_reusejp_1231_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v___x_1230_);
lean_ctor_set(v_reuseFailAlloc_1239_, 1, v___f_1222_);
v___x_1232_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1231_;
}
v_reusejp_1231_:
{
lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___f_1236_; lean_object* v___x_9183__overap_1237_; lean_object* v___x_1238_; 
v___x_1233_ = l_StateRefT_x27_instMonad___redArg(v___x_1232_);
v___x_1234_ = lean_box(0);
v___x_1235_ = l_instInhabitedOfMonad___redArg(v___x_1233_, v___x_1234_);
v___f_1236_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1236_, 0, v___x_1235_);
v___x_9183__overap_1237_ = lean_panic_fn_borrowed(v___f_1236_, v_msg_1202_);
lean_dec_ref(v___f_1236_);
lean_inc(v___y_1206_);
lean_inc_ref(v___y_1205_);
lean_inc(v___y_1204_);
lean_inc_ref(v___y_1203_);
v___x_1238_ = lean_apply_5(v___x_9183__overap_1237_, v___y_1203_, v___y_1204_, v___y_1205_, v___y_1206_, lean_box(0));
return v___x_1238_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8___boxed(lean_object* v_msg_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_){
_start:
{
lean_object* v_res_1251_; 
v_res_1251_ = l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8(v_msg_1245_, v___y_1246_, v___y_1247_, v___y_1248_, v___y_1249_);
lean_dec(v___y_1249_);
lean_dec_ref(v___y_1248_);
lean_dec(v___y_1247_);
lean_dec_ref(v___y_1246_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4___redArg(lean_object* v_alreadySpecialized_1252_, size_t v_sz_1253_, size_t v_i_1254_, lean_object* v_bs_1255_){
_start:
{
uint8_t v___x_1256_; 
v___x_1256_ = lean_usize_dec_lt(v_i_1254_, v_sz_1253_);
if (v___x_1256_ == 0)
{
return v_bs_1255_;
}
else
{
lean_object* v_v_1257_; lean_object* v_toSignature_1258_; lean_object* v_name_1259_; lean_object* v_params_1260_; lean_object* v___x_1261_; lean_object* v_bs_x27_1262_; uint8_t v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; uint8_t v___x_1271_; size_t v___x_1272_; size_t v___x_1273_; lean_object* v___x_1274_; 
v_v_1257_ = lean_array_uget_borrowed(v_bs_1255_, v_i_1254_);
v_toSignature_1258_ = lean_ctor_get(v_v_1257_, 0);
v_name_1259_ = lean_ctor_get(v_toSignature_1258_, 0);
lean_inc(v_name_1259_);
v_params_1260_ = lean_ctor_get(v_toSignature_1258_, 3);
lean_inc_ref(v_params_1260_);
v___x_1261_ = lean_unsigned_to_nat(0u);
v_bs_x27_1262_ = lean_array_uset(v_bs_1255_, v_i_1254_, v___x_1261_);
v___x_1263_ = 0;
v___x_1264_ = lean_usize_to_nat(v_i_1254_);
v___x_1265_ = lean_array_get_size(v_params_1260_);
lean_dec_ref(v_params_1260_);
v___x_1266_ = lean_box(4);
v___x_1267_ = lean_mk_array(v___x_1265_, v___x_1266_);
v___x_1268_ = lean_box(v___x_1263_);
v___x_1269_ = lean_array_get(v___x_1268_, v_alreadySpecialized_1252_, v___x_1264_);
lean_dec(v___x_1264_);
lean_dec(v___x_1268_);
v___x_1270_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1270_, 0, v_name_1259_);
lean_ctor_set(v___x_1270_, 1, v___x_1267_);
v___x_1271_ = lean_unbox(v___x_1269_);
lean_dec(v___x_1269_);
lean_ctor_set_uint8(v___x_1270_, sizeof(void*)*2, v___x_1271_);
v___x_1272_ = ((size_t)1ULL);
v___x_1273_ = lean_usize_add(v_i_1254_, v___x_1272_);
v___x_1274_ = lean_array_uset(v_bs_x27_1262_, v_i_1254_, v___x_1270_);
v_i_1254_ = v___x_1273_;
v_bs_1255_ = v___x_1274_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4___redArg___boxed(lean_object* v_alreadySpecialized_1276_, lean_object* v_sz_1277_, lean_object* v_i_1278_, lean_object* v_bs_1279_){
_start:
{
size_t v_sz_boxed_1280_; size_t v_i_boxed_1281_; lean_object* v_res_1282_; 
v_sz_boxed_1280_ = lean_unbox_usize(v_sz_1277_);
lean_dec(v_sz_1277_);
v_i_boxed_1281_ = lean_unbox_usize(v_i_1278_);
lean_dec(v_i_1278_);
v_res_1282_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4___redArg(v_alreadySpecialized_1276_, v_sz_boxed_1280_, v_i_boxed_1281_, v_bs_1279_);
lean_dec_ref(v_alreadySpecialized_1276_);
return v_res_1282_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(lean_object* v_b_1283_, lean_object* v_info_1284_, lean_object* v___y_1285_, lean_object* v___y_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_){
_start:
{
lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; 
v___x_1290_ = lean_array_push(v_b_1283_, v_info_1284_);
v___x_1291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1291_, 0, v___x_1290_);
v___x_1292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1292_, 0, v___x_1291_);
return v___x_1292_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0___boxed(lean_object* v_b_1293_, lean_object* v_info_1294_, lean_object* v___y_1295_, lean_object* v___y_1296_, lean_object* v___y_1297_, lean_object* v___y_1298_, lean_object* v___y_1299_){
_start:
{
lean_object* v_res_1300_; 
v_res_1300_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1293_, v_info_1294_, v___y_1295_, v___y_1296_, v___y_1297_, v___y_1298_);
lean_dec(v___y_1298_);
lean_dec_ref(v___y_1297_);
lean_dec(v___y_1296_);
lean_dec_ref(v___y_1295_);
return v_res_1300_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1_spec__1(lean_object* v_a_1301_, lean_object* v_as_1302_, size_t v_i_1303_, size_t v_stop_1304_){
_start:
{
uint8_t v___x_1305_; 
v___x_1305_ = lean_usize_dec_eq(v_i_1303_, v_stop_1304_);
if (v___x_1305_ == 0)
{
lean_object* v___x_1306_; uint8_t v___x_1307_; 
v___x_1306_ = lean_array_uget_borrowed(v_as_1302_, v_i_1303_);
v___x_1307_ = lean_nat_dec_eq(v_a_1301_, v___x_1306_);
if (v___x_1307_ == 0)
{
size_t v___x_1308_; size_t v___x_1309_; 
v___x_1308_ = ((size_t)1ULL);
v___x_1309_ = lean_usize_add(v_i_1303_, v___x_1308_);
v_i_1303_ = v___x_1309_;
goto _start;
}
else
{
return v___x_1307_;
}
}
else
{
uint8_t v___x_1311_; 
v___x_1311_ = 0;
return v___x_1311_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1_spec__1___boxed(lean_object* v_a_1312_, lean_object* v_as_1313_, lean_object* v_i_1314_, lean_object* v_stop_1315_){
_start:
{
size_t v_i_boxed_1316_; size_t v_stop_boxed_1317_; uint8_t v_res_1318_; lean_object* v_r_1319_; 
v_i_boxed_1316_ = lean_unbox_usize(v_i_1314_);
lean_dec(v_i_1314_);
v_stop_boxed_1317_ = lean_unbox_usize(v_stop_1315_);
lean_dec(v_stop_1315_);
v_res_1318_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1_spec__1(v_a_1312_, v_as_1313_, v_i_boxed_1316_, v_stop_boxed_1317_);
lean_dec_ref(v_as_1313_);
lean_dec(v_a_1312_);
v_r_1319_ = lean_box(v_res_1318_);
return v_r_1319_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1(lean_object* v_as_1320_, lean_object* v_a_1321_){
_start:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; uint8_t v___x_1324_; 
v___x_1322_ = lean_unsigned_to_nat(0u);
v___x_1323_ = lean_array_get_size(v_as_1320_);
v___x_1324_ = lean_nat_dec_lt(v___x_1322_, v___x_1323_);
if (v___x_1324_ == 0)
{
return v___x_1324_;
}
else
{
size_t v___x_1325_; size_t v___x_1326_; uint8_t v___x_1327_; 
v___x_1325_ = ((size_t)0ULL);
v___x_1326_ = lean_usize_of_nat(v___x_1323_);
v___x_1327_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1_spec__1(v_a_1321_, v_as_1320_, v___x_1325_, v___x_1326_);
return v___x_1327_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1___boxed(lean_object* v_as_1328_, lean_object* v_a_1329_){
_start:
{
uint8_t v_res_1330_; lean_object* v_r_1331_; 
v_res_1330_ = l_Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1(v_as_1328_, v_a_1329_);
lean_dec(v_a_1329_);
lean_dec_ref(v_as_1328_);
v_r_1331_ = lean_box(v_res_1330_);
return v_r_1331_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize(size_t v_upperBound_1334_, lean_object* v___x_1335_, lean_object* v_autoSpecialize_1336_, lean_object* v___x_1337_, lean_object* v___x_1338_, size_t v_a_1339_, lean_object* v_b_1340_, lean_object* v___y_1341_, lean_object* v___y_1342_, lean_object* v___y_1343_, lean_object* v___y_1344_){
_start:
{
lean_object* v_a_1346_; uint8_t v___x_1347_; 
v_a_1346_ = lean_usize_to_nat(v_a_1339_);
v___x_1347_ = lean_usize_dec_lt(v_a_1339_, v_upperBound_1334_);
if (v___x_1347_ == 0)
{
lean_object* v___x_1348_; 
lean_dec(v_a_1346_);
lean_dec(v___x_1338_);
lean_dec(v___x_1337_);
lean_dec_ref(v_autoSpecialize_1336_);
v___x_1348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1348_, 0, v_b_1340_);
return v___x_1348_;
}
else
{
lean_object* v___y_1350_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v_env_1374_; lean_object* v_type_1375_; lean_object* v___x_1376_; 
v___x_1372_ = lean_array_uget_borrowed(v___x_1335_, v_a_1339_);
v___x_1373_ = lean_st_ref_get(v___y_1344_);
v_env_1374_ = lean_ctor_get(v___x_1373_, 0);
lean_inc_ref(v_env_1374_);
lean_dec(v___x_1373_);
v_type_1375_ = lean_ctor_get(v___x_1372_, 2);
lean_inc_ref(v_type_1375_);
v___x_1376_ = l_Lean_Compiler_LCNF_isArrowClass_x3f___redArg(v_type_1375_, v___y_1344_);
if (lean_obj_tag(v___x_1376_) == 0)
{
lean_object* v_a_1377_; uint8_t v___y_1382_; 
v_a_1377_ = lean_ctor_get(v___x_1376_, 0);
lean_inc(v_a_1377_);
lean_dec_ref_known(v___x_1376_, 1);
if (lean_obj_tag(v___x_1338_) == 0)
{
lean_object* v___x_1400_; uint8_t v___x_1401_; 
v___x_1400_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize___closed__0));
v___x_1401_ = l_Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1(v___x_1400_, v_a_1346_);
lean_dec(v_a_1346_);
v___y_1382_ = v___x_1401_;
goto v___jp_1381_;
}
else
{
lean_object* v_val_1402_; uint8_t v___x_1403_; 
v_val_1402_ = lean_ctor_get(v___x_1338_, 0);
v___x_1403_ = l_Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1(v_val_1402_, v_a_1346_);
lean_dec(v_a_1346_);
v___y_1382_ = v___x_1403_;
goto v___jp_1381_;
}
v___jp_1378_:
{
lean_object* v___x_1379_; lean_object* v___x_1380_; 
v___x_1379_ = lean_box(4);
v___x_1380_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1340_, v___x_1379_, v___y_1341_, v___y_1342_, v___y_1343_, v___y_1344_);
v___y_1350_ = v___x_1380_;
goto v___jp_1349_;
}
v___jp_1381_:
{
if (v___y_1382_ == 0)
{
uint8_t v___x_1383_; 
v___x_1383_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isNoSpecType(v_env_1374_, v_type_1375_);
if (v___x_1383_ == 0)
{
uint8_t v___x_1384_; 
lean_inc_ref(v_type_1375_);
v___x_1384_ = l_Lean_Compiler_LCNF_isTypeFormerType(v_type_1375_);
if (v___x_1384_ == 0)
{
if (lean_obj_tag(v_a_1377_) == 0)
{
lean_object* v___x_1385_; uint8_t v___x_1386_; 
lean_inc_ref(v_autoSpecialize_1336_);
lean_inc(v___x_1338_);
lean_inc(v___x_1337_);
v___x_1385_ = lean_apply_2(v_autoSpecialize_1336_, v___x_1337_, v___x_1338_);
v___x_1386_ = lean_unbox(v___x_1385_);
if (v___x_1386_ == 0)
{
goto v___jp_1378_;
}
else
{
if (lean_obj_tag(v_type_1375_) == 7)
{
lean_object* v___x_1387_; lean_object* v___x_1388_; 
v___x_1387_ = lean_box(1);
v___x_1388_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1340_, v___x_1387_, v___y_1341_, v___y_1342_, v___y_1343_, v___y_1344_);
v___y_1350_ = v___x_1388_;
goto v___jp_1349_;
}
else
{
goto v___jp_1378_;
}
}
}
else
{
lean_object* v___x_1389_; lean_object* v_env_1390_; uint8_t v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; 
lean_dec_ref_known(v_a_1377_, 1);
v___x_1389_ = lean_st_ref_get(v___y_1344_);
v_env_1390_ = lean_ctor_get(v___x_1389_, 0);
lean_inc_ref(v_env_1390_);
lean_dec(v___x_1389_);
v___x_1391_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isWeakSpecType(v_env_1390_, v_type_1375_);
v___x_1392_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_1392_, 0, v___x_1391_);
v___x_1393_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1340_, v___x_1392_, v___y_1341_, v___y_1342_, v___y_1343_, v___y_1344_);
v___y_1350_ = v___x_1393_;
goto v___jp_1349_;
}
}
else
{
lean_object* v___x_1394_; lean_object* v___x_1395_; 
lean_dec(v_a_1377_);
v___x_1394_ = lean_box(2);
v___x_1395_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1340_, v___x_1394_, v___y_1341_, v___y_1342_, v___y_1343_, v___y_1344_);
v___y_1350_ = v___x_1395_;
goto v___jp_1349_;
}
}
else
{
lean_object* v___x_1396_; lean_object* v___x_1397_; 
lean_dec(v_a_1377_);
v___x_1396_ = lean_box(4);
v___x_1397_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1340_, v___x_1396_, v___y_1341_, v___y_1342_, v___y_1343_, v___y_1344_);
v___y_1350_ = v___x_1397_;
goto v___jp_1349_;
}
}
else
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
lean_dec(v_a_1377_);
lean_dec_ref(v_env_1374_);
v___x_1398_ = lean_box(3);
v___x_1399_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1340_, v___x_1398_, v___y_1341_, v___y_1342_, v___y_1343_, v___y_1344_);
v___y_1350_ = v___x_1399_;
goto v___jp_1349_;
}
}
}
else
{
lean_object* v_a_1404_; lean_object* v___x_1406_; uint8_t v_isShared_1407_; uint8_t v_isSharedCheck_1411_; 
lean_dec_ref(v_env_1374_);
lean_dec(v_a_1346_);
lean_dec_ref(v_b_1340_);
lean_dec(v___x_1338_);
lean_dec(v___x_1337_);
lean_dec_ref(v_autoSpecialize_1336_);
v_a_1404_ = lean_ctor_get(v___x_1376_, 0);
v_isSharedCheck_1411_ = !lean_is_exclusive(v___x_1376_);
if (v_isSharedCheck_1411_ == 0)
{
v___x_1406_ = v___x_1376_;
v_isShared_1407_ = v_isSharedCheck_1411_;
goto v_resetjp_1405_;
}
else
{
lean_inc(v_a_1404_);
lean_dec(v___x_1376_);
v___x_1406_ = lean_box(0);
v_isShared_1407_ = v_isSharedCheck_1411_;
goto v_resetjp_1405_;
}
v_resetjp_1405_:
{
lean_object* v___x_1409_; 
if (v_isShared_1407_ == 0)
{
v___x_1409_ = v___x_1406_;
goto v_reusejp_1408_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v_a_1404_);
v___x_1409_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1408_;
}
v_reusejp_1408_:
{
return v___x_1409_;
}
}
}
v___jp_1349_:
{
if (lean_obj_tag(v___y_1350_) == 0)
{
lean_object* v_a_1351_; lean_object* v___x_1353_; uint8_t v_isShared_1354_; uint8_t v_isSharedCheck_1363_; 
v_a_1351_ = lean_ctor_get(v___y_1350_, 0);
v_isSharedCheck_1363_ = !lean_is_exclusive(v___y_1350_);
if (v_isSharedCheck_1363_ == 0)
{
v___x_1353_ = v___y_1350_;
v_isShared_1354_ = v_isSharedCheck_1363_;
goto v_resetjp_1352_;
}
else
{
lean_inc(v_a_1351_);
lean_dec(v___y_1350_);
v___x_1353_ = lean_box(0);
v_isShared_1354_ = v_isSharedCheck_1363_;
goto v_resetjp_1352_;
}
v_resetjp_1352_:
{
if (lean_obj_tag(v_a_1351_) == 0)
{
lean_object* v_a_1355_; lean_object* v___x_1357_; 
lean_dec(v___x_1338_);
lean_dec(v___x_1337_);
lean_dec_ref(v_autoSpecialize_1336_);
v_a_1355_ = lean_ctor_get(v_a_1351_, 0);
lean_inc(v_a_1355_);
lean_dec_ref_known(v_a_1351_, 1);
if (v_isShared_1354_ == 0)
{
lean_ctor_set(v___x_1353_, 0, v_a_1355_);
v___x_1357_ = v___x_1353_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_a_1355_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
else
{
lean_object* v_a_1359_; size_t v___x_1360_; size_t v___x_1361_; 
lean_del_object(v___x_1353_);
v_a_1359_ = lean_ctor_get(v_a_1351_, 0);
lean_inc(v_a_1359_);
lean_dec_ref_known(v_a_1351_, 1);
v___x_1360_ = ((size_t)1ULL);
v___x_1361_ = lean_usize_add(v_a_1339_, v___x_1360_);
v_a_1339_ = v___x_1361_;
v_b_1340_ = v_a_1359_;
goto _start;
}
}
}
else
{
lean_object* v_a_1364_; lean_object* v___x_1366_; uint8_t v_isShared_1367_; uint8_t v_isSharedCheck_1371_; 
lean_dec(v___x_1338_);
lean_dec(v___x_1337_);
lean_dec_ref(v_autoSpecialize_1336_);
v_a_1364_ = lean_ctor_get(v___y_1350_, 0);
v_isSharedCheck_1371_ = !lean_is_exclusive(v___y_1350_);
if (v_isSharedCheck_1371_ == 0)
{
v___x_1366_ = v___y_1350_;
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
else
{
lean_inc(v_a_1364_);
lean_dec(v___y_1350_);
v___x_1366_ = lean_box(0);
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
v_resetjp_1365_:
{
lean_object* v___x_1369_; 
if (v_isShared_1367_ == 0)
{
v___x_1369_ = v___x_1366_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v_a_1364_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
return v___x_1369_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg(lean_object* v_upperBound_1412_, lean_object* v___x_1413_, lean_object* v_autoSpecialize_1414_, lean_object* v___x_1415_, lean_object* v___x_1416_, lean_object* v_a_1417_, lean_object* v_b_1418_, lean_object* v___y_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_){
_start:
{
uint8_t v___x_1490_; 
v___x_1490_ = lean_is_scalar(v_upperBound_1412_);
if (v___x_1490_ == 0)
{
goto v___jp_1424_;
}
else
{
uint8_t v___x_1491_; 
v___x_1491_ = lean_is_scalar(v_a_1417_);
if (v___x_1491_ == 0)
{
goto v___jp_1424_;
}
else
{
size_t v___x_1492_; size_t v___x_1493_; lean_object* v___x_1494_; 
v___x_1492_ = lean_usize_of_nat(v_upperBound_1412_);
v___x_1493_ = lean_usize_of_nat(v_a_1417_);
lean_dec(v_a_1417_);
v___x_1494_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize(v___x_1492_, v___x_1413_, v_autoSpecialize_1414_, v___x_1415_, v___x_1416_, v___x_1493_, v_b_1418_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_);
return v___x_1494_;
}
}
v___jp_1424_:
{
uint8_t v___x_1425_; 
v___x_1425_ = lean_nat_dec_lt(v_a_1417_, v_upperBound_1412_);
if (v___x_1425_ == 0)
{
lean_object* v___x_1426_; 
lean_dec(v_a_1417_);
lean_dec(v___x_1416_);
lean_dec(v___x_1415_);
lean_dec_ref(v_autoSpecialize_1414_);
v___x_1426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1426_, 0, v_b_1418_);
return v___x_1426_;
}
else
{
lean_object* v___y_1428_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v_env_1452_; lean_object* v_type_1453_; lean_object* v___x_1454_; 
v___x_1450_ = lean_array_fget_borrowed(v___x_1413_, v_a_1417_);
v___x_1451_ = lean_st_ref_get(v___y_1422_);
v_env_1452_ = lean_ctor_get(v___x_1451_, 0);
lean_inc_ref(v_env_1452_);
lean_dec(v___x_1451_);
v_type_1453_ = lean_ctor_get(v___x_1450_, 2);
lean_inc_ref(v_type_1453_);
v___x_1454_ = l_Lean_Compiler_LCNF_isArrowClass_x3f___redArg(v_type_1453_, v___y_1422_);
if (lean_obj_tag(v___x_1454_) == 0)
{
lean_object* v_a_1455_; uint8_t v___y_1460_; 
v_a_1455_ = lean_ctor_get(v___x_1454_, 0);
lean_inc(v_a_1455_);
lean_dec_ref_known(v___x_1454_, 1);
if (lean_obj_tag(v___x_1416_) == 0)
{
lean_object* v___x_1478_; uint8_t v___x_1479_; 
v___x_1478_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize___closed__0));
v___x_1479_ = l_Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1(v___x_1478_, v_a_1417_);
v___y_1460_ = v___x_1479_;
goto v___jp_1459_;
}
else
{
lean_object* v_val_1480_; uint8_t v___x_1481_; 
v_val_1480_ = lean_ctor_get(v___x_1416_, 0);
v___x_1481_ = l_Array_contains___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__1(v_val_1480_, v_a_1417_);
v___y_1460_ = v___x_1481_;
goto v___jp_1459_;
}
v___jp_1456_:
{
lean_object* v___x_1457_; lean_object* v___x_1458_; 
v___x_1457_ = lean_box(4);
v___x_1458_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1418_, v___x_1457_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_);
v___y_1428_ = v___x_1458_;
goto v___jp_1427_;
}
v___jp_1459_:
{
if (v___y_1460_ == 0)
{
uint8_t v___x_1461_; 
v___x_1461_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isNoSpecType(v_env_1452_, v_type_1453_);
if (v___x_1461_ == 0)
{
uint8_t v___x_1462_; 
lean_inc_ref(v_type_1453_);
v___x_1462_ = l_Lean_Compiler_LCNF_isTypeFormerType(v_type_1453_);
if (v___x_1462_ == 0)
{
if (lean_obj_tag(v_a_1455_) == 0)
{
lean_object* v___x_1463_; uint8_t v___x_1464_; 
lean_inc_ref(v_autoSpecialize_1414_);
lean_inc(v___x_1416_);
lean_inc(v___x_1415_);
v___x_1463_ = lean_apply_2(v_autoSpecialize_1414_, v___x_1415_, v___x_1416_);
v___x_1464_ = lean_unbox(v___x_1463_);
if (v___x_1464_ == 0)
{
goto v___jp_1456_;
}
else
{
if (lean_obj_tag(v_type_1453_) == 7)
{
lean_object* v___x_1465_; lean_object* v___x_1466_; 
v___x_1465_ = lean_box(1);
v___x_1466_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1418_, v___x_1465_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_);
v___y_1428_ = v___x_1466_;
goto v___jp_1427_;
}
else
{
goto v___jp_1456_;
}
}
}
else
{
lean_object* v___x_1467_; lean_object* v_env_1468_; uint8_t v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; 
lean_dec_ref_known(v_a_1455_, 1);
v___x_1467_ = lean_st_ref_get(v___y_1422_);
v_env_1468_ = lean_ctor_get(v___x_1467_, 0);
lean_inc_ref(v_env_1468_);
lean_dec(v___x_1467_);
v___x_1469_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_isWeakSpecType(v_env_1468_, v_type_1453_);
v___x_1470_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_1470_, 0, v___x_1469_);
v___x_1471_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1418_, v___x_1470_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_);
v___y_1428_ = v___x_1471_;
goto v___jp_1427_;
}
}
else
{
lean_object* v___x_1472_; lean_object* v___x_1473_; 
lean_dec(v_a_1455_);
v___x_1472_ = lean_box(2);
v___x_1473_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1418_, v___x_1472_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_);
v___y_1428_ = v___x_1473_;
goto v___jp_1427_;
}
}
else
{
lean_object* v___x_1474_; lean_object* v___x_1475_; 
lean_dec(v_a_1455_);
v___x_1474_ = lean_box(4);
v___x_1475_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1418_, v___x_1474_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_);
v___y_1428_ = v___x_1475_;
goto v___jp_1427_;
}
}
else
{
lean_object* v___x_1476_; lean_object* v___x_1477_; 
lean_dec(v_a_1455_);
lean_dec_ref(v_env_1452_);
v___x_1476_ = lean_box(3);
v___x_1477_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___lam__0(v_b_1418_, v___x_1476_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_);
v___y_1428_ = v___x_1477_;
goto v___jp_1427_;
}
}
}
else
{
lean_object* v_a_1482_; lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1489_; 
lean_dec_ref(v_env_1452_);
lean_dec_ref(v_b_1418_);
lean_dec(v_a_1417_);
lean_dec(v___x_1416_);
lean_dec(v___x_1415_);
lean_dec_ref(v_autoSpecialize_1414_);
v_a_1482_ = lean_ctor_get(v___x_1454_, 0);
v_isSharedCheck_1489_ = !lean_is_exclusive(v___x_1454_);
if (v_isSharedCheck_1489_ == 0)
{
v___x_1484_ = v___x_1454_;
v_isShared_1485_ = v_isSharedCheck_1489_;
goto v_resetjp_1483_;
}
else
{
lean_inc(v_a_1482_);
lean_dec(v___x_1454_);
v___x_1484_ = lean_box(0);
v_isShared_1485_ = v_isSharedCheck_1489_;
goto v_resetjp_1483_;
}
v_resetjp_1483_:
{
lean_object* v___x_1487_; 
if (v_isShared_1485_ == 0)
{
v___x_1487_ = v___x_1484_;
goto v_reusejp_1486_;
}
else
{
lean_object* v_reuseFailAlloc_1488_; 
v_reuseFailAlloc_1488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1488_, 0, v_a_1482_);
v___x_1487_ = v_reuseFailAlloc_1488_;
goto v_reusejp_1486_;
}
v_reusejp_1486_:
{
return v___x_1487_;
}
}
}
v___jp_1427_:
{
if (lean_obj_tag(v___y_1428_) == 0)
{
lean_object* v_a_1429_; lean_object* v___x_1431_; uint8_t v_isShared_1432_; uint8_t v_isSharedCheck_1441_; 
v_a_1429_ = lean_ctor_get(v___y_1428_, 0);
v_isSharedCheck_1441_ = !lean_is_exclusive(v___y_1428_);
if (v_isSharedCheck_1441_ == 0)
{
v___x_1431_ = v___y_1428_;
v_isShared_1432_ = v_isSharedCheck_1441_;
goto v_resetjp_1430_;
}
else
{
lean_inc(v_a_1429_);
lean_dec(v___y_1428_);
v___x_1431_ = lean_box(0);
v_isShared_1432_ = v_isSharedCheck_1441_;
goto v_resetjp_1430_;
}
v_resetjp_1430_:
{
if (lean_obj_tag(v_a_1429_) == 0)
{
lean_object* v_a_1433_; lean_object* v___x_1435_; 
lean_dec(v_a_1417_);
lean_dec(v___x_1416_);
lean_dec(v___x_1415_);
lean_dec_ref(v_autoSpecialize_1414_);
v_a_1433_ = lean_ctor_get(v_a_1429_, 0);
lean_inc(v_a_1433_);
lean_dec_ref_known(v_a_1429_, 1);
if (v_isShared_1432_ == 0)
{
lean_ctor_set(v___x_1431_, 0, v_a_1433_);
v___x_1435_ = v___x_1431_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v_a_1433_);
v___x_1435_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
return v___x_1435_;
}
}
else
{
lean_object* v_a_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; 
lean_del_object(v___x_1431_);
v_a_1437_ = lean_ctor_get(v_a_1429_, 0);
lean_inc(v_a_1437_);
lean_dec_ref_known(v_a_1429_, 1);
v___x_1438_ = lean_unsigned_to_nat(1u);
v___x_1439_ = lean_nat_add(v_a_1417_, v___x_1438_);
lean_dec(v_a_1417_);
v_a_1417_ = v___x_1439_;
v_b_1418_ = v_a_1437_;
goto _start;
}
}
}
else
{
lean_object* v_a_1442_; lean_object* v___x_1444_; uint8_t v_isShared_1445_; uint8_t v_isSharedCheck_1449_; 
lean_dec(v_a_1417_);
lean_dec(v___x_1416_);
lean_dec(v___x_1415_);
lean_dec_ref(v_autoSpecialize_1414_);
v_a_1442_ = lean_ctor_get(v___y_1428_, 0);
v_isSharedCheck_1449_ = !lean_is_exclusive(v___y_1428_);
if (v_isSharedCheck_1449_ == 0)
{
v___x_1444_ = v___y_1428_;
v_isShared_1445_ = v_isSharedCheck_1449_;
goto v_resetjp_1443_;
}
else
{
lean_inc(v_a_1442_);
lean_dec(v___y_1428_);
v___x_1444_ = lean_box(0);
v_isShared_1445_ = v_isSharedCheck_1449_;
goto v_resetjp_1443_;
}
v_resetjp_1443_:
{
lean_object* v___x_1447_; 
if (v_isShared_1445_ == 0)
{
v___x_1447_ = v___x_1444_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1448_; 
v_reuseFailAlloc_1448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1448_, 0, v_a_1442_);
v___x_1447_ = v_reuseFailAlloc_1448_;
goto v_reusejp_1446_;
}
v_reusejp_1446_:
{
return v___x_1447_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize___boxed(lean_object* v_upperBound_1495_, lean_object* v___x_1496_, lean_object* v_autoSpecialize_1497_, lean_object* v___x_1498_, lean_object* v___x_1499_, lean_object* v_a_1500_, lean_object* v_b_1501_, lean_object* v___y_1502_, lean_object* v___y_1503_, lean_object* v___y_1504_, lean_object* v___y_1505_, lean_object* v___y_1506_){
_start:
{
size_t v_upperBound_10079__boxed_1507_; size_t v_a_boxed_1508_; lean_object* v_res_1509_; 
v_upperBound_10079__boxed_1507_ = lean_unbox_usize(v_upperBound_1495_);
lean_dec(v_upperBound_1495_);
v_a_boxed_1508_ = lean_unbox_usize(v_a_1500_);
lean_dec(v_a_1500_);
v_res_1509_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___usize(v_upperBound_10079__boxed_1507_, v___x_1496_, v_autoSpecialize_1497_, v___x_1498_, v___x_1499_, v_a_boxed_1508_, v_b_1501_, v___y_1502_, v___y_1503_, v___y_1504_, v___y_1505_);
lean_dec(v___y_1505_);
lean_dec_ref(v___y_1504_);
lean_dec(v___y_1503_);
lean_dec_ref(v___y_1502_);
lean_dec_ref(v___x_1496_);
return v_res_1509_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg___boxed(lean_object* v_upperBound_1510_, lean_object* v___x_1511_, lean_object* v_autoSpecialize_1512_, lean_object* v___x_1513_, lean_object* v___x_1514_, lean_object* v_a_1515_, lean_object* v_b_1516_, lean_object* v___y_1517_, lean_object* v___y_1518_, lean_object* v___y_1519_, lean_object* v___y_1520_, lean_object* v___y_1521_){
_start:
{
lean_object* v_res_1522_; 
v_res_1522_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg(v_upperBound_1510_, v___x_1511_, v_autoSpecialize_1512_, v___x_1513_, v___x_1514_, v_a_1515_, v_b_1516_, v___y_1517_, v___y_1518_, v___y_1519_, v___y_1520_);
lean_dec(v___y_1520_);
lean_dec_ref(v___y_1519_);
lean_dec(v___y_1518_);
lean_dec_ref(v___y_1517_);
lean_dec_ref(v___x_1511_);
lean_dec(v_upperBound_1510_);
return v_res_1522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__3(lean_object* v_autoSpecialize_1523_, lean_object* v_as_1524_, size_t v_sz_1525_, size_t v_i_1526_, lean_object* v_b_1527_, lean_object* v___y_1528_, lean_object* v___y_1529_, lean_object* v___y_1530_, lean_object* v___y_1531_){
_start:
{
uint8_t v___x_1533_; 
v___x_1533_ = lean_usize_dec_lt(v_i_1526_, v_sz_1525_);
if (v___x_1533_ == 0)
{
lean_object* v___x_1534_; 
lean_dec_ref(v_autoSpecialize_1523_);
v___x_1534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1534_, 0, v_b_1527_);
return v___x_1534_;
}
else
{
lean_object* v_a_1536_; lean_object* v_a_1540_; lean_object* v___x_1541_; lean_object* v_toSignature_1542_; lean_object* v_env_1543_; lean_object* v_name_1544_; lean_object* v_params_1545_; uint8_t v___x_1546_; 
v_a_1540_ = lean_array_uget_borrowed(v_as_1524_, v_i_1526_);
v___x_1541_ = lean_st_ref_get(v___y_1531_);
v_toSignature_1542_ = lean_ctor_get(v_a_1540_, 0);
v_env_1543_ = lean_ctor_get(v___x_1541_, 0);
lean_inc_ref(v_env_1543_);
lean_dec(v___x_1541_);
v_name_1544_ = lean_ctor_get(v_toSignature_1542_, 0);
v_params_1545_ = lean_ctor_get(v_toSignature_1542_, 3);
lean_inc(v_name_1544_);
v___x_1546_ = l_Lean_Compiler_hasNospecializeAttribute(v_env_1543_, v_name_1544_);
if (v___x_1546_ == 0)
{
lean_object* v___x_1547_; lean_object* v_env_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; 
v___x_1547_ = lean_st_ref_get(v___y_1531_);
v_env_1548_ = lean_ctor_get(v___x_1547_, 0);
lean_inc_ref(v_env_1548_);
lean_dec(v___x_1547_);
v___x_1549_ = lean_array_get_size(v_params_1545_);
v___x_1550_ = lean_unsigned_to_nat(0u);
v___x_1551_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__0));
lean_inc_n(v_name_1544_, 2);
v___x_1552_ = l_Lean_Compiler_getSpecializationArgs_x3f(v_env_1548_, v_name_1544_);
lean_inc_ref(v_autoSpecialize_1523_);
v___x_1553_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg(v___x_1549_, v_params_1545_, v_autoSpecialize_1523_, v_name_1544_, v___x_1552_, v___x_1550_, v___x_1551_, v___y_1528_, v___y_1529_, v___y_1530_, v___y_1531_);
if (lean_obj_tag(v___x_1553_) == 0)
{
lean_object* v_a_1554_; lean_object* v___x_1555_; 
v_a_1554_ = lean_ctor_get(v___x_1553_, 0);
lean_inc(v_a_1554_);
lean_dec_ref_known(v___x_1553_, 1);
v___x_1555_ = lean_array_push(v_b_1527_, v_a_1554_);
v_a_1536_ = v___x_1555_;
goto v___jp_1535_;
}
else
{
lean_object* v_a_1556_; lean_object* v___x_1558_; uint8_t v_isShared_1559_; uint8_t v_isSharedCheck_1563_; 
lean_dec_ref(v_b_1527_);
lean_dec_ref(v_autoSpecialize_1523_);
v_a_1556_ = lean_ctor_get(v___x_1553_, 0);
v_isSharedCheck_1563_ = !lean_is_exclusive(v___x_1553_);
if (v_isSharedCheck_1563_ == 0)
{
v___x_1558_ = v___x_1553_;
v_isShared_1559_ = v_isSharedCheck_1563_;
goto v_resetjp_1557_;
}
else
{
lean_inc(v_a_1556_);
lean_dec(v___x_1553_);
v___x_1558_ = lean_box(0);
v_isShared_1559_ = v_isSharedCheck_1563_;
goto v_resetjp_1557_;
}
v_resetjp_1557_:
{
lean_object* v___x_1561_; 
if (v_isShared_1559_ == 0)
{
v___x_1561_ = v___x_1558_;
goto v_reusejp_1560_;
}
else
{
lean_object* v_reuseFailAlloc_1562_; 
v_reuseFailAlloc_1562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1562_, 0, v_a_1556_);
v___x_1561_ = v_reuseFailAlloc_1562_;
goto v_reusejp_1560_;
}
v_reusejp_1560_:
{
return v___x_1561_;
}
}
}
}
else
{
lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; 
v___x_1564_ = lean_array_get_size(v_params_1545_);
v___x_1565_ = lean_box(4);
v___x_1566_ = lean_mk_array(v___x_1564_, v___x_1565_);
v___x_1567_ = lean_array_push(v_b_1527_, v___x_1566_);
v_a_1536_ = v___x_1567_;
goto v___jp_1535_;
}
v___jp_1535_:
{
size_t v___x_1537_; size_t v___x_1538_; 
v___x_1537_ = ((size_t)1ULL);
v___x_1538_ = lean_usize_add(v_i_1526_, v___x_1537_);
v_i_1526_ = v___x_1538_;
v_b_1527_ = v_a_1536_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__3___boxed(lean_object* v_autoSpecialize_1568_, lean_object* v_as_1569_, lean_object* v_sz_1570_, lean_object* v_i_1571_, lean_object* v_b_1572_, lean_object* v___y_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_, lean_object* v___y_1576_, lean_object* v___y_1577_){
_start:
{
size_t v_sz_boxed_1578_; size_t v_i_boxed_1579_; lean_object* v_res_1580_; 
v_sz_boxed_1578_ = lean_unbox_usize(v_sz_1570_);
lean_dec(v_sz_1570_);
v_i_boxed_1579_ = lean_unbox_usize(v_i_1571_);
lean_dec(v_i_1571_);
v_res_1580_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__3(v_autoSpecialize_1568_, v_as_1569_, v_sz_boxed_1578_, v_i_boxed_1579_, v_b_1572_, v___y_1573_, v___y_1574_, v___y_1575_, v___y_1576_);
lean_dec(v___y_1576_);
lean_dec_ref(v___y_1575_);
lean_dec(v___y_1574_);
lean_dec_ref(v___y_1573_);
lean_dec_ref(v_as_1569_);
return v_res_1580_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__0(lean_object* v_as_1581_, size_t v_i_1582_, size_t v_stop_1583_){
_start:
{
uint8_t v___x_1584_; 
v___x_1584_ = lean_usize_dec_eq(v_i_1582_, v_stop_1583_);
if (v___x_1584_ == 0)
{
uint8_t v___x_1589_; lean_object* v___x_1590_; 
v___x_1589_ = 1;
v___x_1590_ = lean_array_uget_borrowed(v_as_1581_, v_i_1582_);
switch(lean_obj_tag(v___x_1590_))
{
case 0:
{
uint8_t v_weak_1591_; 
v_weak_1591_ = lean_ctor_get_uint8(v___x_1590_, 0);
if (v_weak_1591_ == 0)
{
return v___x_1589_;
}
else
{
goto v___jp_1585_;
}
}
case 2:
{
goto v___jp_1585_;
}
case 4:
{
goto v___jp_1585_;
}
default: 
{
return v___x_1589_;
}
}
v___jp_1585_:
{
size_t v___x_1586_; size_t v___x_1587_; 
v___x_1586_ = ((size_t)1ULL);
v___x_1587_ = lean_usize_add(v_i_1582_, v___x_1586_);
v_i_1582_ = v___x_1587_;
goto _start;
}
}
else
{
uint8_t v___x_1592_; 
v___x_1592_ = 0;
return v___x_1592_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__0___boxed(lean_object* v_as_1593_, lean_object* v_i_1594_, lean_object* v_stop_1595_){
_start:
{
size_t v_i_boxed_1596_; size_t v_stop_boxed_1597_; uint8_t v_res_1598_; lean_object* v_r_1599_; 
v_i_boxed_1596_ = lean_unbox_usize(v_i_1594_);
lean_dec(v_i_1594_);
v_stop_boxed_1597_ = lean_unbox_usize(v_stop_1595_);
lean_dec(v_stop_1595_);
v_res_1598_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__0(v_as_1593_, v_i_boxed_1596_, v_stop_boxed_1597_);
lean_dec_ref(v_as_1593_);
v_r_1599_ = lean_box(v_res_1598_);
return v_r_1599_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__5(lean_object* v_as_1600_, size_t v_i_1601_, size_t v_stop_1602_){
_start:
{
uint8_t v___x_1603_; 
v___x_1603_ = lean_usize_dec_eq(v_i_1601_, v_stop_1602_);
if (v___x_1603_ == 0)
{
lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; uint8_t v___x_1611_; 
v___x_1608_ = lean_array_uget_borrowed(v_as_1600_, v_i_1601_);
v___x_1609_ = lean_unsigned_to_nat(0u);
v___x_1610_ = lean_array_get_size(v___x_1608_);
v___x_1611_ = lean_nat_dec_lt(v___x_1609_, v___x_1610_);
if (v___x_1611_ == 0)
{
if (v___x_1611_ == 0)
{
goto v___jp_1604_;
}
else
{
if (v___x_1611_ == 0)
{
goto v___jp_1604_;
}
else
{
size_t v___x_1612_; size_t v___x_1613_; uint8_t v___x_1614_; 
v___x_1612_ = ((size_t)0ULL);
v___x_1613_ = lean_usize_of_nat(v___x_1610_);
v___x_1614_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__0(v___x_1608_, v___x_1612_, v___x_1613_);
if (v___x_1614_ == 0)
{
goto v___jp_1604_;
}
else
{
return v___x_1614_;
}
}
}
}
else
{
size_t v___x_1615_; size_t v___x_1616_; uint8_t v___x_1617_; 
v___x_1615_ = ((size_t)0ULL);
v___x_1616_ = lean_usize_of_nat(v___x_1610_);
v___x_1617_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__0(v___x_1608_, v___x_1615_, v___x_1616_);
if (v___x_1617_ == 0)
{
goto v___jp_1604_;
}
else
{
return v___x_1617_;
}
}
v___jp_1604_:
{
size_t v___x_1605_; size_t v___x_1606_; 
v___x_1605_ = ((size_t)1ULL);
v___x_1606_ = lean_usize_add(v_i_1601_, v___x_1605_);
v_i_1601_ = v___x_1606_;
goto _start;
}
}
else
{
uint8_t v___x_1618_; 
v___x_1618_ = 0;
return v___x_1618_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__5___boxed(lean_object* v_as_1619_, lean_object* v_i_1620_, lean_object* v_stop_1621_){
_start:
{
size_t v_i_boxed_1622_; size_t v_stop_boxed_1623_; uint8_t v_res_1624_; lean_object* v_r_1625_; 
v_i_boxed_1622_ = lean_unbox_usize(v_i_1620_);
lean_dec(v_i_1620_);
v_stop_boxed_1623_ = lean_unbox_usize(v_stop_1621_);
lean_dec(v_stop_1621_);
v_res_1624_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__5(v_as_1619_, v_i_boxed_1622_, v_stop_boxed_1623_);
lean_dec_ref(v_as_1619_);
v_r_1625_ = lean_box(v_res_1624_);
return v_r_1625_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6___usize(lean_object* v_as_1626_, lean_object* v_bs_1627_, size_t v_i_1628_, lean_object* v_cs_1629_){
_start:
{
size_t v___x_1630_; uint8_t v___x_1631_; 
v___x_1630_ = lean_array_size(v_as_1626_);
v___x_1631_ = lean_usize_dec_lt(v_i_1628_, v___x_1630_);
if (v___x_1631_ == 0)
{
return v_cs_1629_;
}
else
{
size_t v___x_1632_; uint8_t v___x_1633_; 
v___x_1632_ = lean_array_size(v_bs_1627_);
v___x_1633_ = lean_usize_dec_lt(v_i_1628_, v___x_1632_);
if (v___x_1633_ == 0)
{
return v_cs_1629_;
}
else
{
lean_object* v___y_1635_; lean_object* v_a_1640_; lean_object* v_b_1641_; uint8_t v___x_1642_; 
v_a_1640_ = lean_array_uget_borrowed(v_as_1626_, v_i_1628_);
v_b_1641_ = lean_array_uget_borrowed(v_bs_1627_, v_i_1628_);
v___x_1642_ = lean_unbox(v_b_1641_);
if (v___x_1642_ == 0)
{
if (lean_obj_tag(v_a_1640_) == 3)
{
v___y_1635_ = v_a_1640_;
goto v___jp_1634_;
}
else
{
lean_object* v___x_1643_; 
v___x_1643_ = lean_box(4);
v___y_1635_ = v___x_1643_;
goto v___jp_1634_;
}
}
else
{
lean_inc(v_a_1640_);
v___y_1635_ = v_a_1640_;
goto v___jp_1634_;
}
v___jp_1634_:
{
lean_object* v___x_1636_; size_t v___x_1637_; size_t v___x_1638_; 
v___x_1636_ = lean_array_push(v_cs_1629_, v___y_1635_);
v___x_1637_ = ((size_t)1ULL);
v___x_1638_ = lean_usize_add(v_i_1628_, v___x_1637_);
v_i_1628_ = v___x_1638_;
v_cs_1629_ = v___x_1636_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6(lean_object* v_as_1644_, lean_object* v_bs_1645_, lean_object* v_i_1646_, lean_object* v_cs_1647_){
_start:
{
uint8_t v___x_1648_; 
v___x_1648_ = lean_is_scalar(v_i_1646_);
if (v___x_1648_ == 0)
{
lean_object* v___x_1649_; uint8_t v___x_1650_; 
v___x_1649_ = lean_array_get_size(v_as_1644_);
v___x_1650_ = lean_nat_dec_lt(v_i_1646_, v___x_1649_);
if (v___x_1650_ == 0)
{
lean_dec(v_i_1646_);
return v_cs_1647_;
}
else
{
lean_object* v___x_1651_; uint8_t v___x_1652_; 
v___x_1651_ = lean_array_get_size(v_bs_1645_);
v___x_1652_ = lean_nat_dec_lt(v_i_1646_, v___x_1651_);
if (v___x_1652_ == 0)
{
lean_dec(v_i_1646_);
return v_cs_1647_;
}
else
{
lean_object* v___y_1654_; lean_object* v_a_1659_; lean_object* v_b_1660_; uint8_t v___x_1661_; 
v_a_1659_ = lean_array_fget_borrowed(v_as_1644_, v_i_1646_);
v_b_1660_ = lean_array_fget_borrowed(v_bs_1645_, v_i_1646_);
v___x_1661_ = lean_unbox(v_b_1660_);
if (v___x_1661_ == 0)
{
if (lean_obj_tag(v_a_1659_) == 3)
{
v___y_1654_ = v_a_1659_;
goto v___jp_1653_;
}
else
{
lean_object* v___x_1662_; 
v___x_1662_ = lean_box(4);
v___y_1654_ = v___x_1662_;
goto v___jp_1653_;
}
}
else
{
lean_inc(v_a_1659_);
v___y_1654_ = v_a_1659_;
goto v___jp_1653_;
}
v___jp_1653_:
{
lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; 
v___x_1655_ = lean_unsigned_to_nat(1u);
v___x_1656_ = lean_nat_add(v_i_1646_, v___x_1655_);
lean_dec(v_i_1646_);
v___x_1657_ = lean_array_push(v_cs_1647_, v___y_1654_);
v_i_1646_ = v___x_1656_;
v_cs_1647_ = v___x_1657_;
goto _start;
}
}
}
}
else
{
size_t v___x_1663_; lean_object* v___x_1664_; 
v___x_1663_ = lean_usize_of_nat(v_i_1646_);
lean_dec(v_i_1646_);
v___x_1664_ = l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6___usize(v_as_1644_, v_bs_1645_, v___x_1663_, v_cs_1647_);
return v___x_1664_;
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6___usize___boxed(lean_object* v_as_1665_, lean_object* v_bs_1666_, lean_object* v_i_1667_, lean_object* v_cs_1668_){
_start:
{
size_t v_i_boxed_1669_; lean_object* v_res_1670_; 
v_i_boxed_1669_ = lean_unbox_usize(v_i_1667_);
lean_dec(v_i_1667_);
v_res_1670_ = l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6___usize(v_as_1665_, v_bs_1666_, v_i_boxed_1669_, v_cs_1668_);
lean_dec_ref(v_bs_1666_);
lean_dec_ref(v_as_1665_);
return v_res_1670_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6___boxed(lean_object* v_as_1671_, lean_object* v_bs_1672_, lean_object* v_i_1673_, lean_object* v_cs_1674_){
_start:
{
lean_object* v_res_1675_; 
v_res_1675_ = l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6(v_as_1671_, v_bs_1672_, v_i_1673_, v_cs_1674_);
lean_dec_ref(v_bs_1672_);
lean_dec_ref(v_as_1671_);
return v_res_1675_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg___usize(size_t v_upperBound_1676_, lean_object* v___x_1677_, size_t v_a_1678_, lean_object* v_b_1679_){
_start:
{
lean_object* v_a_1681_; uint8_t v___x_1682_; 
v_a_1681_ = lean_usize_to_nat(v_a_1678_);
v___x_1682_ = lean_usize_dec_lt(v_a_1678_, v_upperBound_1676_);
if (v___x_1682_ == 0)
{
lean_object* v___x_1683_; 
lean_dec(v_a_1681_);
v___x_1683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1683_, 0, v_b_1679_);
return v___x_1683_;
}
else
{
lean_object* v_a_1685_; lean_object* v___x_1689_; lean_object* v___x_1690_; 
v___x_1689_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo_default));
v___x_1690_ = lean_array_get_borrowed(v___x_1689_, v_b_1679_, v_a_1681_);
if (lean_obj_tag(v___x_1690_) == 2)
{
uint8_t v___x_1691_; 
v___x_1691_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps(v___x_1677_, v_b_1679_, v_a_1681_);
if (v___x_1691_ == 0)
{
lean_object* v___x_1692_; lean_object* v___x_1693_; 
v___x_1692_ = lean_box(4);
v___x_1693_ = lean_array_set(v_b_1679_, v_a_1681_, v___x_1692_);
lean_dec(v_a_1681_);
v_a_1685_ = v___x_1693_;
goto v___jp_1684_;
}
else
{
lean_dec(v_a_1681_);
v_a_1685_ = v_b_1679_;
goto v___jp_1684_;
}
}
else
{
lean_dec(v_a_1681_);
v_a_1685_ = v_b_1679_;
goto v___jp_1684_;
}
v___jp_1684_:
{
size_t v___x_1686_; size_t v___x_1687_; 
v___x_1686_ = ((size_t)1ULL);
v___x_1687_ = lean_usize_add(v_a_1678_, v___x_1686_);
v_a_1678_ = v___x_1687_;
v_b_1679_ = v_a_1685_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg(lean_object* v_upperBound_1694_, lean_object* v___x_1695_, lean_object* v_a_1696_, lean_object* v_b_1697_){
_start:
{
uint8_t v___x_1712_; 
v___x_1712_ = lean_is_scalar(v_upperBound_1694_);
if (v___x_1712_ == 0)
{
goto v___jp_1699_;
}
else
{
uint8_t v___x_1713_; 
v___x_1713_ = lean_is_scalar(v_a_1696_);
if (v___x_1713_ == 0)
{
goto v___jp_1699_;
}
else
{
size_t v___x_1714_; size_t v___x_1715_; lean_object* v___x_1716_; 
v___x_1714_ = lean_usize_of_nat(v_upperBound_1694_);
v___x_1715_ = lean_usize_of_nat(v_a_1696_);
lean_dec(v_a_1696_);
v___x_1716_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg___usize(v___x_1714_, v___x_1695_, v___x_1715_, v_b_1697_);
return v___x_1716_;
}
}
v___jp_1699_:
{
uint8_t v___x_1700_; 
v___x_1700_ = lean_nat_dec_lt(v_a_1696_, v_upperBound_1694_);
if (v___x_1700_ == 0)
{
lean_object* v___x_1701_; 
lean_dec(v_a_1696_);
v___x_1701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1701_, 0, v_b_1697_);
return v___x_1701_;
}
else
{
lean_object* v_a_1703_; lean_object* v___x_1707_; lean_object* v___x_1708_; 
v___x_1707_ = ((lean_object*)(l_Lean_Compiler_LCNF_instInhabitedSpecParamInfo_default));
v___x_1708_ = lean_array_get_borrowed(v___x_1707_, v_b_1697_, v_a_1696_);
if (lean_obj_tag(v___x_1708_) == 2)
{
uint8_t v___x_1709_; 
v___x_1709_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_hasFwdDeps(v___x_1695_, v_b_1697_, v_a_1696_);
if (v___x_1709_ == 0)
{
lean_object* v___x_1710_; lean_object* v___x_1711_; 
v___x_1710_ = lean_box(4);
v___x_1711_ = lean_array_set(v_b_1697_, v_a_1696_, v___x_1710_);
v_a_1703_ = v___x_1711_;
goto v___jp_1702_;
}
else
{
v_a_1703_ = v_b_1697_;
goto v___jp_1702_;
}
}
else
{
v_a_1703_ = v_b_1697_;
goto v___jp_1702_;
}
v___jp_1702_:
{
lean_object* v___x_1704_; lean_object* v___x_1705_; 
v___x_1704_ = lean_unsigned_to_nat(1u);
v___x_1705_ = lean_nat_add(v_a_1696_, v___x_1704_);
lean_dec(v_a_1696_);
v_a_1696_ = v___x_1705_;
v_b_1697_ = v_a_1703_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg___usize___boxed(lean_object* v_upperBound_1717_, lean_object* v___x_1718_, lean_object* v_a_1719_, lean_object* v_b_1720_, lean_object* v___y_1721_){
_start:
{
size_t v_upperBound_10639__boxed_1722_; size_t v_a_boxed_1723_; lean_object* v_res_1724_; 
v_upperBound_10639__boxed_1722_ = lean_unbox_usize(v_upperBound_1717_);
lean_dec(v_upperBound_1717_);
v_a_boxed_1723_ = lean_unbox_usize(v_a_1719_);
lean_dec(v_a_1719_);
v_res_1724_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg___usize(v_upperBound_10639__boxed_1722_, v___x_1718_, v_a_boxed_1723_, v_b_1720_);
lean_dec_ref(v___x_1718_);
return v_res_1724_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg___boxed(lean_object* v_upperBound_1725_, lean_object* v___x_1726_, lean_object* v_a_1727_, lean_object* v_b_1728_, lean_object* v___y_1729_){
_start:
{
lean_object* v_res_1730_; 
v_res_1730_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg(v_upperBound_1725_, v___x_1726_, v_a_1727_, v_b_1728_);
lean_dec_ref(v___x_1726_);
lean_dec(v_upperBound_1725_);
return v_res_1730_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__0(void){
_start:
{
lean_object* v___x_1731_; 
v___x_1731_ = l_Array_instInhabited___redArg();
return v___x_1731_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__4(void){
_start:
{
lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; 
v___x_1735_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__3));
v___x_1736_ = lean_unsigned_to_nat(43u);
v___x_1737_ = lean_unsigned_to_nat(236u);
v___x_1738_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__2));
v___x_1739_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__1));
v___x_1740_ = l_mkPanicMessageWithDecl(v___x_1739_, v___x_1738_, v___x_1737_, v___x_1736_, v___x_1735_);
return v___x_1740_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize(size_t v_upperBound_1741_, lean_object* v_decls_1742_, lean_object* v_alreadySpecialized_1743_, lean_object* v___x_1744_, lean_object* v_a_1745_, size_t v_a_1746_, lean_object* v_b_1747_, lean_object* v___y_1748_, lean_object* v___y_1749_, lean_object* v___y_1750_, lean_object* v___y_1751_){
_start:
{
lean_object* v_a_1753_; uint8_t v___x_1754_; 
v_a_1753_ = lean_usize_to_nat(v_a_1746_);
v___x_1754_ = lean_usize_dec_lt(v_a_1746_, v_upperBound_1741_);
if (v___x_1754_ == 0)
{
lean_object* v___x_1755_; 
lean_dec(v_a_1753_);
v___x_1755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1755_, 0, v_b_1747_);
return v___x_1755_;
}
else
{
lean_object* v___x_1756_; lean_object* v_toSignature_1757_; lean_object* v_name_1758_; lean_object* v_a_1760_; lean_object* v___x_1764_; 
v___x_1756_ = lean_array_uget_borrowed(v_decls_1742_, v_a_1746_);
v_toSignature_1757_ = lean_ctor_get(v___x_1756_, 0);
v_name_1758_ = lean_ctor_get(v_toSignature_1757_, 0);
v___x_1764_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1744_, v_name_1758_);
if (lean_obj_tag(v___x_1764_) == 1)
{
lean_object* v_val_1765_; uint8_t v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; 
v_val_1765_ = lean_ctor_get(v___x_1764_, 0);
lean_inc(v_val_1765_);
lean_dec_ref_known(v___x_1764_, 1);
v___x_1766_ = 0;
v___x_1767_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__0, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__0);
v___x_1768_ = lean_array_get_borrowed(v___x_1767_, v_a_1745_, v_a_1753_);
v___x_1769_ = lean_unsigned_to_nat(0u);
v___x_1770_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__0));
v___x_1771_ = l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6(v___x_1768_, v_val_1765_, v___x_1769_, v___x_1770_);
lean_dec(v_val_1765_);
v___x_1772_ = lean_array_get_size(v___x_1771_);
v___x_1773_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg(v___x_1772_, v___x_1756_, v___x_1769_, v___x_1771_);
if (lean_obj_tag(v___x_1773_) == 0)
{
lean_object* v_a_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; uint8_t v___x_1778_; lean_object* v___x_1779_; 
v_a_1774_ = lean_ctor_get(v___x_1773_, 0);
lean_inc(v_a_1774_);
lean_dec_ref_known(v___x_1773_, 1);
v___x_1775_ = lean_box(v___x_1766_);
v___x_1776_ = lean_array_get(v___x_1775_, v_alreadySpecialized_1743_, v_a_1753_);
lean_dec(v_a_1753_);
lean_dec(v___x_1775_);
lean_inc(v_name_1758_);
v___x_1777_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1777_, 0, v_name_1758_);
lean_ctor_set(v___x_1777_, 1, v_a_1774_);
v___x_1778_ = lean_unbox(v___x_1776_);
lean_dec(v___x_1776_);
lean_ctor_set_uint8(v___x_1777_, sizeof(void*)*2, v___x_1778_);
v___x_1779_ = lean_array_push(v_b_1747_, v___x_1777_);
v_a_1760_ = v___x_1779_;
goto v___jp_1759_;
}
else
{
lean_object* v_a_1780_; lean_object* v___x_1782_; uint8_t v_isShared_1783_; uint8_t v_isSharedCheck_1787_; 
lean_dec(v_a_1753_);
lean_dec_ref(v_b_1747_);
v_a_1780_ = lean_ctor_get(v___x_1773_, 0);
v_isSharedCheck_1787_ = !lean_is_exclusive(v___x_1773_);
if (v_isSharedCheck_1787_ == 0)
{
v___x_1782_ = v___x_1773_;
v_isShared_1783_ = v_isSharedCheck_1787_;
goto v_resetjp_1781_;
}
else
{
lean_inc(v_a_1780_);
lean_dec(v___x_1773_);
v___x_1782_ = lean_box(0);
v_isShared_1783_ = v_isSharedCheck_1787_;
goto v_resetjp_1781_;
}
v_resetjp_1781_:
{
lean_object* v___x_1785_; 
if (v_isShared_1783_ == 0)
{
v___x_1785_ = v___x_1782_;
goto v_reusejp_1784_;
}
else
{
lean_object* v_reuseFailAlloc_1786_; 
v_reuseFailAlloc_1786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1786_, 0, v_a_1780_);
v___x_1785_ = v_reuseFailAlloc_1786_;
goto v_reusejp_1784_;
}
v_reusejp_1784_:
{
return v___x_1785_;
}
}
}
}
else
{
lean_object* v___x_1788_; lean_object* v___x_1789_; 
lean_dec(v___x_1764_);
lean_dec(v_a_1753_);
v___x_1788_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__4, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__4_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__4);
v___x_1789_ = l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8(v___x_1788_, v___y_1748_, v___y_1749_, v___y_1750_, v___y_1751_);
if (lean_obj_tag(v___x_1789_) == 0)
{
lean_dec_ref_known(v___x_1789_, 1);
v_a_1760_ = v_b_1747_;
goto v___jp_1759_;
}
else
{
lean_object* v_a_1790_; lean_object* v___x_1792_; uint8_t v_isShared_1793_; uint8_t v_isSharedCheck_1797_; 
lean_dec_ref(v_b_1747_);
v_a_1790_ = lean_ctor_get(v___x_1789_, 0);
v_isSharedCheck_1797_ = !lean_is_exclusive(v___x_1789_);
if (v_isSharedCheck_1797_ == 0)
{
v___x_1792_ = v___x_1789_;
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
else
{
lean_inc(v_a_1790_);
lean_dec(v___x_1789_);
v___x_1792_ = lean_box(0);
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
v_resetjp_1791_:
{
lean_object* v___x_1795_; 
if (v_isShared_1793_ == 0)
{
v___x_1795_ = v___x_1792_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v_a_1790_);
v___x_1795_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
return v___x_1795_;
}
}
}
}
v___jp_1759_:
{
size_t v___x_1761_; size_t v___x_1762_; 
v___x_1761_ = ((size_t)1ULL);
v___x_1762_ = lean_usize_add(v_a_1746_, v___x_1761_);
v_a_1746_ = v___x_1762_;
v_b_1747_ = v_a_1760_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg(lean_object* v_upperBound_1798_, lean_object* v_decls_1799_, lean_object* v_alreadySpecialized_1800_, lean_object* v___x_1801_, lean_object* v_a_1802_, lean_object* v_a_1803_, lean_object* v_b_1804_, lean_object* v___y_1805_, lean_object* v___y_1806_, lean_object* v___y_1807_, lean_object* v___y_1808_){
_start:
{
uint8_t v___x_1855_; 
v___x_1855_ = lean_is_scalar(v_upperBound_1798_);
if (v___x_1855_ == 0)
{
goto v___jp_1810_;
}
else
{
uint8_t v___x_1856_; 
v___x_1856_ = lean_is_scalar(v_a_1803_);
if (v___x_1856_ == 0)
{
goto v___jp_1810_;
}
else
{
size_t v___x_1857_; size_t v___x_1858_; lean_object* v___x_1859_; 
v___x_1857_ = lean_usize_of_nat(v_upperBound_1798_);
v___x_1858_ = lean_usize_of_nat(v_a_1803_);
lean_dec(v_a_1803_);
v___x_1859_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize(v___x_1857_, v_decls_1799_, v_alreadySpecialized_1800_, v___x_1801_, v_a_1802_, v___x_1858_, v_b_1804_, v___y_1805_, v___y_1806_, v___y_1807_, v___y_1808_);
return v___x_1859_;
}
}
v___jp_1810_:
{
uint8_t v___x_1811_; 
v___x_1811_ = lean_nat_dec_lt(v_a_1803_, v_upperBound_1798_);
if (v___x_1811_ == 0)
{
lean_object* v___x_1812_; 
lean_dec(v_a_1803_);
v___x_1812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1812_, 0, v_b_1804_);
return v___x_1812_;
}
else
{
lean_object* v___x_1813_; lean_object* v_toSignature_1814_; lean_object* v_name_1815_; lean_object* v_a_1817_; lean_object* v___x_1821_; 
v___x_1813_ = lean_array_fget_borrowed(v_decls_1799_, v_a_1803_);
v_toSignature_1814_ = lean_ctor_get(v___x_1813_, 0);
v_name_1815_ = lean_ctor_get(v_toSignature_1814_, 0);
v___x_1821_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1801_, v_name_1815_);
if (lean_obj_tag(v___x_1821_) == 1)
{
lean_object* v_val_1822_; uint8_t v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; 
v_val_1822_ = lean_ctor_get(v___x_1821_, 0);
lean_inc(v_val_1822_);
lean_dec_ref_known(v___x_1821_, 1);
v___x_1823_ = 0;
v___x_1824_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__0, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__0);
v___x_1825_ = lean_array_get_borrowed(v___x_1824_, v_a_1802_, v_a_1803_);
v___x_1826_ = lean_unsigned_to_nat(0u);
v___x_1827_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__0));
v___x_1828_ = l_Array_zipWithMAux___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__6(v___x_1825_, v_val_1822_, v___x_1826_, v___x_1827_);
lean_dec(v_val_1822_);
v___x_1829_ = lean_array_get_size(v___x_1828_);
v___x_1830_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg(v___x_1829_, v___x_1813_, v___x_1826_, v___x_1828_);
if (lean_obj_tag(v___x_1830_) == 0)
{
lean_object* v_a_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; uint8_t v___x_1835_; lean_object* v___x_1836_; 
v_a_1831_ = lean_ctor_get(v___x_1830_, 0);
lean_inc(v_a_1831_);
lean_dec_ref_known(v___x_1830_, 1);
v___x_1832_ = lean_box(v___x_1823_);
v___x_1833_ = lean_array_get(v___x_1832_, v_alreadySpecialized_1800_, v_a_1803_);
lean_dec(v___x_1832_);
lean_inc(v_name_1815_);
v___x_1834_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1834_, 0, v_name_1815_);
lean_ctor_set(v___x_1834_, 1, v_a_1831_);
v___x_1835_ = lean_unbox(v___x_1833_);
lean_dec(v___x_1833_);
lean_ctor_set_uint8(v___x_1834_, sizeof(void*)*2, v___x_1835_);
v___x_1836_ = lean_array_push(v_b_1804_, v___x_1834_);
v_a_1817_ = v___x_1836_;
goto v___jp_1816_;
}
else
{
lean_object* v_a_1837_; lean_object* v___x_1839_; uint8_t v_isShared_1840_; uint8_t v_isSharedCheck_1844_; 
lean_dec_ref(v_b_1804_);
lean_dec(v_a_1803_);
v_a_1837_ = lean_ctor_get(v___x_1830_, 0);
v_isSharedCheck_1844_ = !lean_is_exclusive(v___x_1830_);
if (v_isSharedCheck_1844_ == 0)
{
v___x_1839_ = v___x_1830_;
v_isShared_1840_ = v_isSharedCheck_1844_;
goto v_resetjp_1838_;
}
else
{
lean_inc(v_a_1837_);
lean_dec(v___x_1830_);
v___x_1839_ = lean_box(0);
v_isShared_1840_ = v_isSharedCheck_1844_;
goto v_resetjp_1838_;
}
v_resetjp_1838_:
{
lean_object* v___x_1842_; 
if (v_isShared_1840_ == 0)
{
v___x_1842_ = v___x_1839_;
goto v_reusejp_1841_;
}
else
{
lean_object* v_reuseFailAlloc_1843_; 
v_reuseFailAlloc_1843_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1843_, 0, v_a_1837_);
v___x_1842_ = v_reuseFailAlloc_1843_;
goto v_reusejp_1841_;
}
v_reusejp_1841_:
{
return v___x_1842_;
}
}
}
}
else
{
lean_object* v___x_1845_; lean_object* v___x_1846_; 
lean_dec(v___x_1821_);
v___x_1845_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__4, &l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__4_once, _init_l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___closed__4);
v___x_1846_ = l_panic___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__8(v___x_1845_, v___y_1805_, v___y_1806_, v___y_1807_, v___y_1808_);
if (lean_obj_tag(v___x_1846_) == 0)
{
lean_dec_ref_known(v___x_1846_, 1);
v_a_1817_ = v_b_1804_;
goto v___jp_1816_;
}
else
{
lean_object* v_a_1847_; lean_object* v___x_1849_; uint8_t v_isShared_1850_; uint8_t v_isSharedCheck_1854_; 
lean_dec_ref(v_b_1804_);
lean_dec(v_a_1803_);
v_a_1847_ = lean_ctor_get(v___x_1846_, 0);
v_isSharedCheck_1854_ = !lean_is_exclusive(v___x_1846_);
if (v_isSharedCheck_1854_ == 0)
{
v___x_1849_ = v___x_1846_;
v_isShared_1850_ = v_isSharedCheck_1854_;
goto v_resetjp_1848_;
}
else
{
lean_inc(v_a_1847_);
lean_dec(v___x_1846_);
v___x_1849_ = lean_box(0);
v_isShared_1850_ = v_isSharedCheck_1854_;
goto v_resetjp_1848_;
}
v_resetjp_1848_:
{
lean_object* v___x_1852_; 
if (v_isShared_1850_ == 0)
{
v___x_1852_ = v___x_1849_;
goto v_reusejp_1851_;
}
else
{
lean_object* v_reuseFailAlloc_1853_; 
v_reuseFailAlloc_1853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1853_, 0, v_a_1847_);
v___x_1852_ = v_reuseFailAlloc_1853_;
goto v_reusejp_1851_;
}
v_reusejp_1851_:
{
return v___x_1852_;
}
}
}
}
v___jp_1816_:
{
lean_object* v___x_1818_; lean_object* v___x_1819_; 
v___x_1818_ = lean_unsigned_to_nat(1u);
v___x_1819_ = lean_nat_add(v_a_1803_, v___x_1818_);
lean_dec(v_a_1803_);
v_a_1803_ = v___x_1819_;
v_b_1804_ = v_a_1817_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize___boxed(lean_object* v_upperBound_1860_, lean_object* v_decls_1861_, lean_object* v_alreadySpecialized_1862_, lean_object* v___x_1863_, lean_object* v_a_1864_, lean_object* v_a_1865_, lean_object* v_b_1866_, lean_object* v___y_1867_, lean_object* v___y_1868_, lean_object* v___y_1869_, lean_object* v___y_1870_, lean_object* v___y_1871_){
_start:
{
size_t v_upperBound_10806__boxed_1872_; size_t v_a_boxed_1873_; lean_object* v_res_1874_; 
v_upperBound_10806__boxed_1872_ = lean_unbox_usize(v_upperBound_1860_);
lean_dec(v_upperBound_1860_);
v_a_boxed_1873_ = lean_unbox_usize(v_a_1865_);
lean_dec(v_a_1865_);
v_res_1874_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___usize(v_upperBound_10806__boxed_1872_, v_decls_1861_, v_alreadySpecialized_1862_, v___x_1863_, v_a_1864_, v_a_boxed_1873_, v_b_1866_, v___y_1867_, v___y_1868_, v___y_1869_, v___y_1870_);
lean_dec(v___y_1870_);
lean_dec_ref(v___y_1869_);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec_ref(v_a_1864_);
lean_dec(v___x_1863_);
lean_dec_ref(v_alreadySpecialized_1862_);
lean_dec_ref(v_decls_1861_);
return v_res_1874_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg___boxed(lean_object* v_upperBound_1875_, lean_object* v_decls_1876_, lean_object* v_alreadySpecialized_1877_, lean_object* v___x_1878_, lean_object* v_a_1879_, lean_object* v_a_1880_, lean_object* v_b_1881_, lean_object* v___y_1882_, lean_object* v___y_1883_, lean_object* v___y_1884_, lean_object* v___y_1885_, lean_object* v___y_1886_){
_start:
{
lean_object* v_res_1887_; 
v_res_1887_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg(v_upperBound_1875_, v_decls_1876_, v_alreadySpecialized_1877_, v___x_1878_, v_a_1879_, v_a_1880_, v_b_1881_, v___y_1882_, v___y_1883_, v___y_1884_, v___y_1885_);
lean_dec(v___y_1885_);
lean_dec_ref(v___y_1884_);
lean_dec(v___y_1883_);
lean_dec_ref(v___y_1882_);
lean_dec_ref(v_a_1879_);
lean_dec(v___x_1878_);
lean_dec_ref(v_alreadySpecialized_1877_);
lean_dec_ref(v_decls_1876_);
lean_dec(v_upperBound_1875_);
return v_res_1887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_computeSpecEntries(lean_object* v_decls_1890_, lean_object* v_autoSpecialize_1891_, lean_object* v_alreadySpecialized_1892_, lean_object* v_a_1893_, lean_object* v_a_1894_, lean_object* v_a_1895_, lean_object* v_a_1896_){
_start:
{
lean_object* v___x_1898_; lean_object* v_declsInfo_1899_; size_t v_sz_1900_; size_t v___x_1901_; lean_object* v___x_1902_; 
v___x_1898_ = lean_unsigned_to_nat(0u);
v_declsInfo_1899_ = ((lean_object*)(l_Lean_Compiler_LCNF_computeSpecEntries___closed__0));
v_sz_1900_ = lean_array_size(v_decls_1890_);
v___x_1901_ = ((size_t)0ULL);
v___x_1902_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__3(v_autoSpecialize_1891_, v_decls_1890_, v_sz_1900_, v___x_1901_, v_declsInfo_1899_, v_a_1893_, v_a_1894_, v_a_1895_, v_a_1896_);
if (lean_obj_tag(v___x_1902_) == 0)
{
lean_object* v_a_1903_; lean_object* v___x_1905_; uint8_t v_isShared_1906_; uint8_t v_isSharedCheck_1926_; 
v_a_1903_ = lean_ctor_get(v___x_1902_, 0);
v_isSharedCheck_1926_ = !lean_is_exclusive(v___x_1902_);
if (v_isSharedCheck_1926_ == 0)
{
v___x_1905_ = v___x_1902_;
v_isShared_1906_ = v_isSharedCheck_1926_;
goto v_resetjp_1904_;
}
else
{
lean_inc(v_a_1903_);
lean_dec(v___x_1902_);
v___x_1905_ = lean_box(0);
v_isShared_1906_ = v_isSharedCheck_1926_;
goto v_resetjp_1904_;
}
v_resetjp_1904_:
{
lean_object* v___x_1912_; uint8_t v___x_1913_; 
v___x_1912_ = lean_array_get_size(v_a_1903_);
v___x_1913_ = lean_nat_dec_lt(v___x_1898_, v___x_1912_);
if (v___x_1913_ == 0)
{
if (v___x_1913_ == 0)
{
lean_dec(v_a_1903_);
goto v___jp_1907_;
}
else
{
if (v___x_1913_ == 0)
{
lean_dec(v_a_1903_);
goto v___jp_1907_;
}
else
{
size_t v___x_1914_; uint8_t v___x_1915_; 
v___x_1914_ = lean_usize_of_nat(v___x_1912_);
v___x_1915_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__5(v_a_1903_, v___x_1901_, v___x_1914_);
if (v___x_1915_ == 0)
{
lean_dec(v_a_1903_);
goto v___jp_1907_;
}
else
{
lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; 
lean_del_object(v___x_1905_);
v___x_1916_ = lean_array_get_size(v_decls_1890_);
v___x_1917_ = lean_mk_empty_array_with_capacity(v___x_1916_);
lean_inc_ref(v_decls_1890_);
v___x_1918_ = l_Lean_Compiler_LCNF_mkFixedParamsMap(v_decls_1890_);
v___x_1919_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg(v___x_1916_, v_decls_1890_, v_alreadySpecialized_1892_, v___x_1918_, v_a_1903_, v___x_1898_, v___x_1917_, v_a_1893_, v_a_1894_, v_a_1895_, v_a_1896_);
lean_dec(v_a_1903_);
lean_dec(v___x_1918_);
lean_dec_ref(v_decls_1890_);
return v___x_1919_;
}
}
}
}
else
{
size_t v___x_1920_; uint8_t v___x_1921_; 
v___x_1920_ = lean_usize_of_nat(v___x_1912_);
v___x_1921_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__5(v_a_1903_, v___x_1901_, v___x_1920_);
if (v___x_1921_ == 0)
{
lean_dec(v_a_1903_);
goto v___jp_1907_;
}
else
{
lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; 
lean_del_object(v___x_1905_);
v___x_1922_ = lean_array_get_size(v_decls_1890_);
v___x_1923_ = lean_mk_empty_array_with_capacity(v___x_1922_);
lean_inc_ref(v_decls_1890_);
v___x_1924_ = l_Lean_Compiler_LCNF_mkFixedParamsMap(v_decls_1890_);
v___x_1925_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg(v___x_1922_, v_decls_1890_, v_alreadySpecialized_1892_, v___x_1924_, v_a_1903_, v___x_1898_, v___x_1923_, v_a_1893_, v_a_1894_, v_a_1895_, v_a_1896_);
lean_dec(v_a_1903_);
lean_dec(v___x_1924_);
lean_dec_ref(v_decls_1890_);
return v___x_1925_;
}
}
v___jp_1907_:
{
lean_object* v___x_1908_; lean_object* v___x_1910_; 
v___x_1908_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4___redArg(v_alreadySpecialized_1892_, v_sz_1900_, v___x_1901_, v_decls_1890_);
if (v_isShared_1906_ == 0)
{
lean_ctor_set(v___x_1905_, 0, v___x_1908_);
v___x_1910_ = v___x_1905_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1911_; 
v_reuseFailAlloc_1911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1911_, 0, v___x_1908_);
v___x_1910_ = v_reuseFailAlloc_1911_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
return v___x_1910_;
}
}
}
}
else
{
lean_object* v_a_1927_; lean_object* v___x_1929_; uint8_t v_isShared_1930_; uint8_t v_isSharedCheck_1934_; 
lean_dec_ref(v_decls_1890_);
v_a_1927_ = lean_ctor_get(v___x_1902_, 0);
v_isSharedCheck_1934_ = !lean_is_exclusive(v___x_1902_);
if (v_isSharedCheck_1934_ == 0)
{
v___x_1929_ = v___x_1902_;
v_isShared_1930_ = v_isSharedCheck_1934_;
goto v_resetjp_1928_;
}
else
{
lean_inc(v_a_1927_);
lean_dec(v___x_1902_);
v___x_1929_ = lean_box(0);
v_isShared_1930_ = v_isSharedCheck_1934_;
goto v_resetjp_1928_;
}
v_resetjp_1928_:
{
lean_object* v___x_1932_; 
if (v_isShared_1930_ == 0)
{
v___x_1932_ = v___x_1929_;
goto v_reusejp_1931_;
}
else
{
lean_object* v_reuseFailAlloc_1933_; 
v_reuseFailAlloc_1933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1933_, 0, v_a_1927_);
v___x_1932_ = v_reuseFailAlloc_1933_;
goto v_reusejp_1931_;
}
v_reusejp_1931_:
{
return v___x_1932_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_computeSpecEntries___boxed(lean_object* v_decls_1935_, lean_object* v_autoSpecialize_1936_, lean_object* v_alreadySpecialized_1937_, lean_object* v_a_1938_, lean_object* v_a_1939_, lean_object* v_a_1940_, lean_object* v_a_1941_, lean_object* v_a_1942_){
_start:
{
lean_object* v_res_1943_; 
v_res_1943_ = l_Lean_Compiler_LCNF_computeSpecEntries(v_decls_1935_, v_autoSpecialize_1936_, v_alreadySpecialized_1937_, v_a_1938_, v_a_1939_, v_a_1940_, v_a_1941_);
lean_dec(v_a_1941_);
lean_dec_ref(v_a_1940_);
lean_dec(v_a_1939_);
lean_dec_ref(v_a_1938_);
lean_dec_ref(v_alreadySpecialized_1937_);
return v_res_1943_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2(lean_object* v_upperBound_1944_, lean_object* v___x_1945_, lean_object* v_autoSpecialize_1946_, lean_object* v___x_1947_, lean_object* v___x_1948_, lean_object* v_inst_1949_, lean_object* v_R_1950_, lean_object* v_a_1951_, lean_object* v_b_1952_, lean_object* v_c_1953_, lean_object* v___y_1954_, lean_object* v___y_1955_, lean_object* v___y_1956_, lean_object* v___y_1957_){
_start:
{
lean_object* v___x_1959_; 
v___x_1959_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___redArg(v_upperBound_1944_, v___x_1945_, v_autoSpecialize_1946_, v___x_1947_, v___x_1948_, v_a_1951_, v_b_1952_, v___y_1954_, v___y_1955_, v___y_1956_, v___y_1957_);
return v___x_1959_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2___boxed(lean_object* v_upperBound_1960_, lean_object* v___x_1961_, lean_object* v_autoSpecialize_1962_, lean_object* v___x_1963_, lean_object* v___x_1964_, lean_object* v_inst_1965_, lean_object* v_R_1966_, lean_object* v_a_1967_, lean_object* v_b_1968_, lean_object* v_c_1969_, lean_object* v___y_1970_, lean_object* v___y_1971_, lean_object* v___y_1972_, lean_object* v___y_1973_, lean_object* v___y_1974_){
_start:
{
lean_object* v_res_1975_; 
v_res_1975_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__2(v_upperBound_1960_, v___x_1961_, v_autoSpecialize_1962_, v___x_1963_, v___x_1964_, v_inst_1965_, v_R_1966_, v_a_1967_, v_b_1968_, v_c_1969_, v___y_1970_, v___y_1971_, v___y_1972_, v___y_1973_);
lean_dec(v___y_1973_);
lean_dec_ref(v___y_1972_);
lean_dec(v___y_1971_);
lean_dec_ref(v___y_1970_);
lean_dec_ref(v___x_1961_);
lean_dec(v_upperBound_1960_);
return v_res_1975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4(lean_object* v_alreadySpecialized_1976_, lean_object* v_as_1977_, size_t v_sz_1978_, size_t v_i_1979_, lean_object* v_bs_1980_){
_start:
{
lean_object* v___x_1981_; 
v___x_1981_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4___redArg(v_alreadySpecialized_1976_, v_sz_1978_, v_i_1979_, v_bs_1980_);
return v___x_1981_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4___boxed(lean_object* v_alreadySpecialized_1982_, lean_object* v_as_1983_, lean_object* v_sz_1984_, lean_object* v_i_1985_, lean_object* v_bs_1986_){
_start:
{
size_t v_sz_boxed_1987_; size_t v_i_boxed_1988_; lean_object* v_res_1989_; 
v_sz_boxed_1987_ = lean_unbox_usize(v_sz_1984_);
lean_dec(v_sz_1984_);
v_i_boxed_1988_ = lean_unbox_usize(v_i_1985_);
lean_dec(v_i_1985_);
v_res_1989_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__4(v_alreadySpecialized_1982_, v_as_1983_, v_sz_boxed_1987_, v_i_boxed_1988_, v_bs_1986_);
lean_dec_ref(v_as_1983_);
lean_dec_ref(v_alreadySpecialized_1982_);
return v_res_1989_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7(lean_object* v_upperBound_1990_, lean_object* v___x_1991_, lean_object* v_inst_1992_, lean_object* v_R_1993_, lean_object* v_a_1994_, lean_object* v_b_1995_, lean_object* v_c_1996_, lean_object* v___y_1997_, lean_object* v___y_1998_, lean_object* v___y_1999_, lean_object* v___y_2000_){
_start:
{
lean_object* v___x_2002_; 
v___x_2002_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___redArg(v_upperBound_1990_, v___x_1991_, v_a_1994_, v_b_1995_);
return v___x_2002_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7___boxed(lean_object* v_upperBound_2003_, lean_object* v___x_2004_, lean_object* v_inst_2005_, lean_object* v_R_2006_, lean_object* v_a_2007_, lean_object* v_b_2008_, lean_object* v_c_2009_, lean_object* v___y_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_){
_start:
{
lean_object* v_res_2015_; 
v_res_2015_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__7(v_upperBound_2003_, v___x_2004_, v_inst_2005_, v_R_2006_, v_a_2007_, v_b_2008_, v_c_2009_, v___y_2010_, v___y_2011_, v___y_2012_, v___y_2013_);
lean_dec(v___y_2013_);
lean_dec_ref(v___y_2012_);
lean_dec(v___y_2011_);
lean_dec_ref(v___y_2010_);
lean_dec_ref(v___x_2004_);
lean_dec(v_upperBound_2003_);
return v_res_2015_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9(lean_object* v_upperBound_2016_, lean_object* v_decls_2017_, lean_object* v_alreadySpecialized_2018_, lean_object* v___x_2019_, lean_object* v_a_2020_, lean_object* v_inst_2021_, lean_object* v_R_2022_, lean_object* v_a_2023_, lean_object* v_b_2024_, lean_object* v_c_2025_, lean_object* v___y_2026_, lean_object* v___y_2027_, lean_object* v___y_2028_, lean_object* v___y_2029_){
_start:
{
lean_object* v___x_2031_; 
v___x_2031_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___redArg(v_upperBound_2016_, v_decls_2017_, v_alreadySpecialized_2018_, v___x_2019_, v_a_2020_, v_a_2023_, v_b_2024_, v___y_2026_, v___y_2027_, v___y_2028_, v___y_2029_);
return v___x_2031_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9___boxed(lean_object* v_upperBound_2032_, lean_object* v_decls_2033_, lean_object* v_alreadySpecialized_2034_, lean_object* v___x_2035_, lean_object* v_a_2036_, lean_object* v_inst_2037_, lean_object* v_R_2038_, lean_object* v_a_2039_, lean_object* v_b_2040_, lean_object* v_c_2041_, lean_object* v___y_2042_, lean_object* v___y_2043_, lean_object* v___y_2044_, lean_object* v___y_2045_, lean_object* v___y_2046_){
_start:
{
lean_object* v_res_2047_; 
v_res_2047_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__9(v_upperBound_2032_, v_decls_2033_, v_alreadySpecialized_2034_, v___x_2035_, v_a_2036_, v_inst_2037_, v_R_2038_, v_a_2039_, v_b_2040_, v_c_2041_, v___y_2042_, v___y_2043_, v___y_2044_, v___y_2045_);
lean_dec(v___y_2045_);
lean_dec_ref(v___y_2044_);
lean_dec(v___y_2043_);
lean_dec_ref(v___y_2042_);
lean_dec_ref(v_a_2036_);
lean_dec(v___x_2035_);
lean_dec_ref(v_alreadySpecialized_2034_);
lean_dec_ref(v_decls_2033_);
lean_dec(v_upperBound_2032_);
return v_res_2047_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__0(void){
_start:
{
lean_object* v___x_2048_; lean_object* v___x_2049_; 
v___x_2048_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0, &l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0_once, _init_l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0);
v___x_2049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2049_, 0, v___x_2048_);
return v___x_2049_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__1(void){
_start:
{
lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; 
v___x_2050_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__0, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__0);
v___x_2051_ = lean_unsigned_to_nat(0u);
v___x_2052_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_2052_, 0, v___x_2051_);
lean_ctor_set(v___x_2052_, 1, v___x_2051_);
lean_ctor_set(v___x_2052_, 2, v___x_2051_);
lean_ctor_set(v___x_2052_, 3, v___x_2051_);
lean_ctor_set(v___x_2052_, 4, v___x_2050_);
lean_ctor_set(v___x_2052_, 5, v___x_2050_);
lean_ctor_set(v___x_2052_, 6, v___x_2050_);
lean_ctor_set(v___x_2052_, 7, v___x_2050_);
lean_ctor_set(v___x_2052_, 8, v___x_2050_);
lean_ctor_set(v___x_2052_, 9, v___x_2050_);
lean_ctor_set(v___x_2052_, 10, v___x_2050_);
return v___x_2052_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__2(void){
_start:
{
lean_object* v___x_2053_; double v___x_2054_; 
v___x_2053_ = lean_unsigned_to_nat(0u);
v___x_2054_ = lean_float_of_nat(v___x_2053_);
return v___x_2054_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2(lean_object* v_cls_2058_, lean_object* v_msg_2059_, lean_object* v___y_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_){
_start:
{
lean_object* v_ref_2065_; lean_object* v___x_2066_; lean_object* v_env_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; 
v_ref_2065_ = lean_ctor_get(v___y_2062_, 2);
v___x_2066_ = lean_st_ref_get(v___y_2063_);
v_env_2067_ = lean_ctor_get(v___x_2066_, 0);
lean_inc_ref(v_env_2067_);
lean_dec(v___x_2066_);
v___x_2068_ = lean_st_ref_get(v___y_2061_);
v___x_2069_ = l_Lean_Compiler_LCNF_getPurity___redArg(v___y_2060_);
if (lean_obj_tag(v___x_2069_) == 0)
{
lean_object* v_a_2070_; lean_object* v___x_2072_; uint8_t v_isShared_2073_; uint8_t v_isSharedCheck_2129_; 
v_a_2070_ = lean_ctor_get(v___x_2069_, 0);
v_isSharedCheck_2129_ = !lean_is_exclusive(v___x_2069_);
if (v_isSharedCheck_2129_ == 0)
{
v___x_2072_ = v___x_2069_;
v_isShared_2073_ = v_isSharedCheck_2129_;
goto v_resetjp_2071_;
}
else
{
lean_inc(v_a_2070_);
lean_dec(v___x_2069_);
v___x_2072_ = lean_box(0);
v_isShared_2073_ = v_isSharedCheck_2129_;
goto v_resetjp_2071_;
}
v_resetjp_2071_:
{
lean_object* v_lctx_2074_; lean_object* v___x_2076_; uint8_t v_isShared_2077_; uint8_t v_isSharedCheck_2127_; 
v_lctx_2074_ = lean_ctor_get(v___x_2068_, 0);
v_isSharedCheck_2127_ = !lean_is_exclusive(v___x_2068_);
if (v_isSharedCheck_2127_ == 0)
{
lean_object* v_unused_2128_; 
v_unused_2128_ = lean_ctor_get(v___x_2068_, 1);
lean_dec(v_unused_2128_);
v___x_2076_ = v___x_2068_;
v_isShared_2077_ = v_isSharedCheck_2127_;
goto v_resetjp_2075_;
}
else
{
lean_inc(v_lctx_2074_);
lean_dec(v___x_2068_);
v___x_2076_ = lean_box(0);
v_isShared_2077_ = v_isSharedCheck_2127_;
goto v_resetjp_2075_;
}
v_resetjp_2075_:
{
uint8_t v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2084_; 
v___x_2078_ = lean_unbox(v_a_2070_);
lean_dec(v_a_2070_);
v___x_2079_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_2074_, v___x_2078_);
lean_dec_ref(v_lctx_2074_);
v___x_2080_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2062_);
v___x_2081_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__1, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__1_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__1);
v___x_2082_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2082_, 0, v_env_2067_);
lean_ctor_set(v___x_2082_, 1, v___x_2081_);
lean_ctor_set(v___x_2082_, 2, v___x_2079_);
lean_ctor_set(v___x_2082_, 3, v___x_2080_);
if (v_isShared_2077_ == 0)
{
lean_ctor_set_tag(v___x_2076_, 3);
lean_ctor_set(v___x_2076_, 1, v_msg_2059_);
lean_ctor_set(v___x_2076_, 0, v___x_2082_);
v___x_2084_ = v___x_2076_;
goto v_reusejp_2083_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v___x_2082_);
lean_ctor_set(v_reuseFailAlloc_2126_, 1, v_msg_2059_);
v___x_2084_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2083_;
}
v_reusejp_2083_:
{
lean_object* v___x_2085_; lean_object* v_traceState_2086_; lean_object* v_env_2087_; lean_object* v_nextMacroScope_2088_; lean_object* v_ngen_2089_; lean_object* v_auxDeclNGen_2090_; lean_object* v_cache_2091_; lean_object* v_recordedDeps_2092_; lean_object* v_messages_2093_; lean_object* v_infoState_2094_; lean_object* v_snapshotTasks_2095_; lean_object* v___x_2097_; uint8_t v_isShared_2098_; uint8_t v_isSharedCheck_2125_; 
v___x_2085_ = lean_st_ref_take(v___y_2063_);
v_traceState_2086_ = lean_ctor_get(v___x_2085_, 4);
v_env_2087_ = lean_ctor_get(v___x_2085_, 0);
v_nextMacroScope_2088_ = lean_ctor_get(v___x_2085_, 1);
v_ngen_2089_ = lean_ctor_get(v___x_2085_, 2);
v_auxDeclNGen_2090_ = lean_ctor_get(v___x_2085_, 3);
v_cache_2091_ = lean_ctor_get(v___x_2085_, 5);
v_recordedDeps_2092_ = lean_ctor_get(v___x_2085_, 6);
v_messages_2093_ = lean_ctor_get(v___x_2085_, 7);
v_infoState_2094_ = lean_ctor_get(v___x_2085_, 8);
v_snapshotTasks_2095_ = lean_ctor_get(v___x_2085_, 9);
v_isSharedCheck_2125_ = !lean_is_exclusive(v___x_2085_);
if (v_isSharedCheck_2125_ == 0)
{
v___x_2097_ = v___x_2085_;
v_isShared_2098_ = v_isSharedCheck_2125_;
goto v_resetjp_2096_;
}
else
{
lean_inc(v_snapshotTasks_2095_);
lean_inc(v_infoState_2094_);
lean_inc(v_messages_2093_);
lean_inc(v_recordedDeps_2092_);
lean_inc(v_cache_2091_);
lean_inc(v_traceState_2086_);
lean_inc(v_auxDeclNGen_2090_);
lean_inc(v_ngen_2089_);
lean_inc(v_nextMacroScope_2088_);
lean_inc(v_env_2087_);
lean_dec(v___x_2085_);
v___x_2097_ = lean_box(0);
v_isShared_2098_ = v_isSharedCheck_2125_;
goto v_resetjp_2096_;
}
v_resetjp_2096_:
{
uint64_t v_tid_2099_; lean_object* v_traces_2100_; lean_object* v___x_2102_; uint8_t v_isShared_2103_; uint8_t v_isSharedCheck_2124_; 
v_tid_2099_ = lean_ctor_get_uint64(v_traceState_2086_, sizeof(void*)*1);
v_traces_2100_ = lean_ctor_get(v_traceState_2086_, 0);
v_isSharedCheck_2124_ = !lean_is_exclusive(v_traceState_2086_);
if (v_isSharedCheck_2124_ == 0)
{
v___x_2102_ = v_traceState_2086_;
v_isShared_2103_ = v_isSharedCheck_2124_;
goto v_resetjp_2101_;
}
else
{
lean_inc(v_traces_2100_);
lean_dec(v_traceState_2086_);
v___x_2102_ = lean_box(0);
v_isShared_2103_ = v_isSharedCheck_2124_;
goto v_resetjp_2101_;
}
v_resetjp_2101_:
{
lean_object* v___x_2104_; lean_object* v___x_2105_; double v___x_2106_; uint8_t v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2115_; 
v___x_2104_ = lean_box(0);
v___x_2105_ = lean_box(0);
v___x_2106_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__2, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__2_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__2);
v___x_2107_ = 0;
v___x_2108_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__3));
v___x_2109_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_2109_, 0, v_cls_2058_);
lean_ctor_set(v___x_2109_, 1, v___x_2105_);
lean_ctor_set(v___x_2109_, 2, v___x_2108_);
lean_ctor_set_float(v___x_2109_, sizeof(void*)*3, v___x_2106_);
lean_ctor_set_float(v___x_2109_, sizeof(void*)*3 + 8, v___x_2106_);
lean_ctor_set_uint8(v___x_2109_, sizeof(void*)*3 + 16, v___x_2107_);
v___x_2110_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___closed__4));
v___x_2111_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_2111_, 0, v___x_2109_);
lean_ctor_set(v___x_2111_, 1, v___x_2084_);
lean_ctor_set(v___x_2111_, 2, v___x_2110_);
lean_inc(v_ref_2065_);
v___x_2112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2112_, 0, v_ref_2065_);
lean_ctor_set(v___x_2112_, 1, v___x_2111_);
v___x_2113_ = l_Lean_PersistentArray_push___redArg(v_traces_2100_, v___x_2112_);
if (v_isShared_2103_ == 0)
{
lean_ctor_set(v___x_2102_, 0, v___x_2113_);
v___x_2115_ = v___x_2102_;
goto v_reusejp_2114_;
}
else
{
lean_object* v_reuseFailAlloc_2123_; 
v_reuseFailAlloc_2123_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2123_, 0, v___x_2113_);
lean_ctor_set_uint64(v_reuseFailAlloc_2123_, sizeof(void*)*1, v_tid_2099_);
v___x_2115_ = v_reuseFailAlloc_2123_;
goto v_reusejp_2114_;
}
v_reusejp_2114_:
{
lean_object* v___x_2117_; 
if (v_isShared_2098_ == 0)
{
lean_ctor_set(v___x_2097_, 4, v___x_2115_);
v___x_2117_ = v___x_2097_;
goto v_reusejp_2116_;
}
else
{
lean_object* v_reuseFailAlloc_2122_; 
v_reuseFailAlloc_2122_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2122_, 0, v_env_2087_);
lean_ctor_set(v_reuseFailAlloc_2122_, 1, v_nextMacroScope_2088_);
lean_ctor_set(v_reuseFailAlloc_2122_, 2, v_ngen_2089_);
lean_ctor_set(v_reuseFailAlloc_2122_, 3, v_auxDeclNGen_2090_);
lean_ctor_set(v_reuseFailAlloc_2122_, 4, v___x_2115_);
lean_ctor_set(v_reuseFailAlloc_2122_, 5, v_cache_2091_);
lean_ctor_set(v_reuseFailAlloc_2122_, 6, v_recordedDeps_2092_);
lean_ctor_set(v_reuseFailAlloc_2122_, 7, v_messages_2093_);
lean_ctor_set(v_reuseFailAlloc_2122_, 8, v_infoState_2094_);
lean_ctor_set(v_reuseFailAlloc_2122_, 9, v_snapshotTasks_2095_);
v___x_2117_ = v_reuseFailAlloc_2122_;
goto v_reusejp_2116_;
}
v_reusejp_2116_:
{
lean_object* v___x_2118_; lean_object* v___x_2120_; 
v___x_2118_ = lean_st_ref_put(v___y_2063_, v___x_2117_);
if (v_isShared_2073_ == 0)
{
lean_ctor_set(v___x_2072_, 0, v___x_2104_);
v___x_2120_ = v___x_2072_;
goto v_reusejp_2119_;
}
else
{
lean_object* v_reuseFailAlloc_2121_; 
v_reuseFailAlloc_2121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2121_, 0, v___x_2104_);
v___x_2120_ = v_reuseFailAlloc_2121_;
goto v_reusejp_2119_;
}
v_reusejp_2119_:
{
return v___x_2120_;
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
lean_object* v_a_2130_; lean_object* v___x_2132_; uint8_t v_isShared_2133_; uint8_t v_isSharedCheck_2137_; 
lean_dec(v___x_2068_);
lean_dec_ref(v_env_2067_);
lean_dec_ref(v_msg_2059_);
lean_dec(v_cls_2058_);
v_a_2130_ = lean_ctor_get(v___x_2069_, 0);
v_isSharedCheck_2137_ = !lean_is_exclusive(v___x_2069_);
if (v_isSharedCheck_2137_ == 0)
{
v___x_2132_ = v___x_2069_;
v_isShared_2133_ = v_isSharedCheck_2137_;
goto v_resetjp_2131_;
}
else
{
lean_inc(v_a_2130_);
lean_dec(v___x_2069_);
v___x_2132_ = lean_box(0);
v_isShared_2133_ = v_isSharedCheck_2137_;
goto v_resetjp_2131_;
}
v_resetjp_2131_:
{
lean_object* v___x_2135_; 
if (v_isShared_2133_ == 0)
{
v___x_2135_ = v___x_2132_;
goto v_reusejp_2134_;
}
else
{
lean_object* v_reuseFailAlloc_2136_; 
v_reuseFailAlloc_2136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2136_, 0, v_a_2130_);
v___x_2135_ = v_reuseFailAlloc_2136_;
goto v_reusejp_2134_;
}
v_reusejp_2134_:
{
return v___x_2135_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2___boxed(lean_object* v_cls_2138_, lean_object* v_msg_2139_, lean_object* v___y_2140_, lean_object* v___y_2141_, lean_object* v___y_2142_, lean_object* v___y_2143_, lean_object* v___y_2144_){
_start:
{
lean_object* v_res_2145_; 
v_res_2145_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2(v_cls_2138_, v_msg_2139_, v___y_2140_, v___y_2141_, v___y_2142_, v___y_2143_);
lean_dec(v___y_2143_);
lean_dec_ref(v___y_2142_);
lean_dec(v___y_2141_);
lean_dec_ref(v___y_2140_);
return v_res_2145_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0___redArg(lean_object* v_xs_2146_, lean_object* v_ys_2147_, lean_object* v_x_2148_){
_start:
{
lean_object* v_zero_2149_; uint8_t v_isZero_2150_; 
v_zero_2149_ = lean_unsigned_to_nat(0u);
v_isZero_2150_ = lean_nat_dec_eq(v_x_2148_, v_zero_2149_);
if (v_isZero_2150_ == 1)
{
lean_dec(v_x_2148_);
return v_isZero_2150_;
}
else
{
lean_object* v_one_2151_; lean_object* v_n_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; uint8_t v___x_2155_; 
v_one_2151_ = lean_unsigned_to_nat(1u);
v_n_2152_ = lean_nat_sub(v_x_2148_, v_one_2151_);
lean_dec(v_x_2148_);
v___x_2153_ = lean_array_fget_borrowed(v_xs_2146_, v_n_2152_);
v___x_2154_ = lean_array_fget_borrowed(v_ys_2147_, v_n_2152_);
v___x_2155_ = lean_nat_dec_eq(v___x_2153_, v___x_2154_);
if (v___x_2155_ == 0)
{
lean_dec(v_n_2152_);
return v___x_2155_;
}
else
{
v_x_2148_ = v_n_2152_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0___redArg___boxed(lean_object* v_xs_2157_, lean_object* v_ys_2158_, lean_object* v_x_2159_){
_start:
{
uint8_t v_res_2160_; lean_object* v_r_2161_; 
v_res_2160_ = l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0___redArg(v_xs_2157_, v_ys_2158_, v_x_2159_);
lean_dec_ref(v_ys_2158_);
lean_dec_ref(v_xs_2157_);
v_r_2161_ = lean_box(v_res_2160_);
return v_r_2161_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0(lean_object* v_x_2162_, lean_object* v_x_2163_){
_start:
{
if (lean_obj_tag(v_x_2162_) == 0)
{
if (lean_obj_tag(v_x_2163_) == 0)
{
uint8_t v___x_2164_; 
v___x_2164_ = 1;
return v___x_2164_;
}
else
{
uint8_t v___x_2165_; 
v___x_2165_ = 0;
return v___x_2165_;
}
}
else
{
if (lean_obj_tag(v_x_2163_) == 0)
{
uint8_t v___x_2166_; 
v___x_2166_ = 0;
return v___x_2166_;
}
else
{
lean_object* v_val_2167_; lean_object* v_val_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; uint8_t v___x_2171_; 
v_val_2167_ = lean_ctor_get(v_x_2162_, 0);
v_val_2168_ = lean_ctor_get(v_x_2163_, 0);
v___x_2169_ = lean_array_get_size(v_val_2167_);
v___x_2170_ = lean_array_get_size(v_val_2168_);
v___x_2171_ = lean_nat_dec_eq(v___x_2169_, v___x_2170_);
if (v___x_2171_ == 0)
{
return v___x_2171_;
}
else
{
uint8_t v___x_2172_; 
v___x_2172_ = l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0___redArg(v_val_2167_, v_val_2168_, v___x_2169_);
return v___x_2172_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0___boxed(lean_object* v_x_2173_, lean_object* v_x_2174_){
_start:
{
uint8_t v_res_2175_; lean_object* v_r_2176_; 
v_res_2175_ = l_instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0(v_x_2173_, v_x_2174_);
lean_dec(v_x_2174_);
lean_dec(v_x_2173_);
v_r_2176_ = lean_box(v_res_2175_);
return v_r_2176_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_saveSpecEntries___lam__0(lean_object* v_x_2179_, lean_object* v_specArgs_x3f_2180_){
_start:
{
lean_object* v___x_2181_; uint8_t v___x_2182_; 
v___x_2181_ = ((lean_object*)(l_Lean_Compiler_LCNF_saveSpecEntries___lam__0___closed__0));
v___x_2182_ = l_instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0(v_specArgs_x3f_2180_, v___x_2181_);
return v___x_2182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_saveSpecEntries___lam__0___boxed(lean_object* v_x_2183_, lean_object* v_specArgs_x3f_2184_){
_start:
{
uint8_t v_res_2185_; lean_object* v_r_2186_; 
v_res_2185_ = l_Lean_Compiler_LCNF_saveSpecEntries___lam__0(v_x_2183_, v_specArgs_x3f_2184_);
lean_dec(v_specArgs_x3f_2184_);
lean_dec(v_x_2183_);
v_r_2186_ = lean_box(v_res_2185_);
return v_r_2186_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__1(lean_object* v_a_2187_, lean_object* v_a_2188_){
_start:
{
if (lean_obj_tag(v_a_2187_) == 0)
{
lean_object* v___x_2189_; 
v___x_2189_ = l_List_reverse___redArg(v_a_2188_);
return v___x_2189_;
}
else
{
lean_object* v_head_2190_; lean_object* v_tail_2191_; lean_object* v___x_2193_; uint8_t v_isShared_2194_; uint8_t v_isSharedCheck_2208_; 
v_head_2190_ = lean_ctor_get(v_a_2187_, 0);
v_tail_2191_ = lean_ctor_get(v_a_2187_, 1);
v_isSharedCheck_2208_ = !lean_is_exclusive(v_a_2187_);
if (v_isSharedCheck_2208_ == 0)
{
v___x_2193_ = v_a_2187_;
v_isShared_2194_ = v_isSharedCheck_2208_;
goto v_resetjp_2192_;
}
else
{
lean_inc(v_tail_2191_);
lean_inc(v_head_2190_);
lean_dec(v_a_2187_);
v___x_2193_ = lean_box(0);
v_isShared_2194_ = v_isSharedCheck_2208_;
goto v_resetjp_2192_;
}
v_resetjp_2192_:
{
lean_object* v___y_2196_; 
switch(lean_obj_tag(v_head_2190_))
{
case 0:
{
uint8_t v_weak_2201_; 
v_weak_2201_ = lean_ctor_get_uint8(v_head_2190_, 0);
lean_dec_ref_known(v_head_2190_, 0);
if (v_weak_2201_ == 0)
{
lean_object* v___x_2202_; 
v___x_2202_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__2, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__2_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__2);
v___y_2196_ = v___x_2202_;
goto v___jp_2195_;
}
else
{
lean_object* v___x_2203_; 
v___x_2203_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__5, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__5_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__5);
v___y_2196_ = v___x_2203_;
goto v___jp_2195_;
}
}
case 1:
{
lean_object* v___x_2204_; 
v___x_2204_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__8, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__8_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__8);
v___y_2196_ = v___x_2204_;
goto v___jp_2195_;
}
case 2:
{
lean_object* v___x_2205_; 
v___x_2205_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__11, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__11_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__11);
v___y_2196_ = v___x_2205_;
goto v___jp_2195_;
}
case 3:
{
lean_object* v___x_2206_; 
v___x_2206_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__14, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__14_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__14);
v___y_2196_ = v___x_2206_;
goto v___jp_2195_;
}
default: 
{
lean_object* v___x_2207_; 
v___x_2207_ = lean_obj_once(&l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__17, &l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__17_once, _init_l_Lean_Compiler_LCNF_instToMessageDataSpecParamInfo___lam__0___closed__17);
v___y_2196_ = v___x_2207_;
goto v___jp_2195_;
}
}
v___jp_2195_:
{
lean_object* v___x_2198_; 
lean_inc_ref(v___y_2196_);
if (v_isShared_2194_ == 0)
{
lean_ctor_set(v___x_2193_, 1, v_a_2188_);
lean_ctor_set(v___x_2193_, 0, v___y_2196_);
v___x_2198_ = v___x_2193_;
goto v_reusejp_2197_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v___y_2196_);
lean_ctor_set(v_reuseFailAlloc_2200_, 1, v_a_2188_);
v___x_2198_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2197_;
}
v_reusejp_2197_:
{
v_a_2187_ = v_tail_2191_;
v_a_2188_ = v___x_2198_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___lam__0(lean_object* v_addEntryFn_2209_, lean_object* v_a_2210_, lean_object* v_s_2211_){
_start:
{
lean_object* v_importedEntries_2212_; lean_object* v_state_2213_; lean_object* v___x_2215_; uint8_t v_isShared_2216_; uint8_t v_isSharedCheck_2221_; 
v_importedEntries_2212_ = lean_ctor_get(v_s_2211_, 0);
v_state_2213_ = lean_ctor_get(v_s_2211_, 1);
v_isSharedCheck_2221_ = !lean_is_exclusive(v_s_2211_);
if (v_isSharedCheck_2221_ == 0)
{
v___x_2215_ = v_s_2211_;
v_isShared_2216_ = v_isSharedCheck_2221_;
goto v_resetjp_2214_;
}
else
{
lean_inc(v_state_2213_);
lean_inc(v_importedEntries_2212_);
lean_dec(v_s_2211_);
v___x_2215_ = lean_box(0);
v_isShared_2216_ = v_isSharedCheck_2221_;
goto v_resetjp_2214_;
}
v_resetjp_2214_:
{
lean_object* v_state_2217_; lean_object* v___x_2219_; 
v_state_2217_ = lean_apply_2(v_addEntryFn_2209_, v_state_2213_, v_a_2210_);
if (v_isShared_2216_ == 0)
{
lean_ctor_set(v___x_2215_, 1, v_state_2217_);
v___x_2219_ = v___x_2215_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2220_, 0, v_importedEntries_2212_);
lean_ctor_set(v_reuseFailAlloc_2220_, 1, v_state_2217_);
v___x_2219_ = v_reuseFailAlloc_2220_;
goto v_reusejp_2218_;
}
v_reusejp_2218_:
{
return v___x_2219_;
}
}
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__0(void){
_start:
{
lean_object* v___x_2222_; lean_object* v___x_2223_; 
v___x_2222_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0, &l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0_once, _init_l_Lean_Compiler_LCNF_instInhabitedSpecState_default___closed__0);
v___x_2223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2223_, 0, v___x_2222_);
return v___x_2223_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__1(void){
_start:
{
lean_object* v___x_2224_; lean_object* v___x_2225_; 
v___x_2224_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__0);
v___x_2225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2225_, 0, v___x_2224_);
lean_ctor_set(v___x_2225_, 1, v___x_2224_);
return v___x_2225_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__7(void){
_start:
{
lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; 
v___x_2235_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4));
v___x_2236_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__6));
v___x_2237_ = l_Lean_Name_append(v___x_2236_, v___x_2235_);
return v___x_2237_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__9(void){
_start:
{
lean_object* v___x_2239_; lean_object* v___x_2240_; 
v___x_2239_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__8));
v___x_2240_ = l_Lean_stringToMessageData(v___x_2239_);
return v___x_2240_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3(lean_object* v_as_2241_, size_t v_sz_2242_, size_t v_i_2243_, lean_object* v_b_2244_, lean_object* v___y_2245_, lean_object* v___y_2246_, lean_object* v___y_2247_, lean_object* v___y_2248_){
_start:
{
uint8_t v___x_2250_; 
v___x_2250_ = lean_usize_dec_lt(v_i_2243_, v_sz_2242_);
if (v___x_2250_ == 0)
{
lean_object* v___x_2251_; 
v___x_2251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2251_, 0, v_b_2244_);
return v___x_2251_;
}
else
{
lean_object* v_a_2252_; lean_object* v_declName_2253_; lean_object* v_paramsInfo_2254_; lean_object* v_a_2256_; lean_object* v___x_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; uint8_t v___x_2263_; 
v_a_2252_ = lean_array_uget_borrowed(v_as_2241_, v_i_2243_);
v_declName_2253_ = lean_ctor_get(v_a_2252_, 0);
v_paramsInfo_2254_ = lean_ctor_get(v_a_2252_, 1);
v___x_2260_ = lean_box(0);
v___x_2261_ = lean_unsigned_to_nat(0u);
v___x_2262_ = lean_array_get_size(v_paramsInfo_2254_);
v___x_2263_ = lean_nat_dec_lt(v___x_2261_, v___x_2262_);
if (v___x_2263_ == 0)
{
if (v___x_2263_ == 0)
{
v_a_2256_ = v___x_2260_;
goto v___jp_2255_;
}
else
{
if (v___x_2263_ == 0)
{
v_a_2256_ = v___x_2260_;
goto v___jp_2255_;
}
else
{
size_t v___x_2264_; size_t v___x_2265_; uint8_t v___x_2266_; 
v___x_2264_ = ((size_t)0ULL);
v___x_2265_ = lean_usize_of_nat(v___x_2262_);
v___x_2266_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__0(v_paramsInfo_2254_, v___x_2264_, v___x_2265_);
if (v___x_2266_ == 0)
{
v_a_2256_ = v___x_2260_;
goto v___jp_2255_;
}
else
{
lean_object* v_toCold_2267_; lean_object* v_options_2268_; lean_object* v_inheritedTraceOptions_2269_; uint8_t v_hasTrace_2270_; lean_object* v_nextMacroScope_2272_; lean_object* v_ngen_2273_; lean_object* v_auxDeclNGen_2274_; lean_object* v_traceState_2275_; lean_object* v_recordedDeps_2276_; lean_object* v_messages_2277_; lean_object* v_infoState_2278_; lean_object* v_snapshotTasks_2279_; lean_object* v___y_2280_; lean_object* v___y_2281_; lean_object* v___y_2286_; 
v_toCold_2267_ = lean_ctor_get(v___y_2247_, 0);
v_options_2268_ = lean_ctor_get(v_toCold_2267_, 2);
v_inheritedTraceOptions_2269_ = lean_ctor_get(v_toCold_2267_, 11);
v_hasTrace_2270_ = lean_ctor_get_uint8(v_options_2268_, sizeof(void*)*1);
if (v_hasTrace_2270_ == 0)
{
v___y_2286_ = v___y_2248_;
goto v___jp_2285_;
}
else
{
lean_object* v___x_2307_; lean_object* v___x_2308_; uint8_t v___x_2309_; 
v___x_2307_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4));
v___x_2308_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__7);
v___x_2309_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2269_, v_options_2268_, v___x_2308_);
if (v___x_2309_ == 0)
{
v___y_2286_ = v___y_2248_;
goto v___jp_2285_;
}
else
{
lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; 
lean_inc(v_declName_2253_);
v___x_2310_ = l_Lean_MessageData_ofName(v_declName_2253_);
v___x_2311_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__9, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__9_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__9);
v___x_2312_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2312_, 0, v___x_2310_);
lean_ctor_set(v___x_2312_, 1, v___x_2311_);
lean_inc_ref(v_paramsInfo_2254_);
v___x_2313_ = lean_array_to_list(v_paramsInfo_2254_);
v___x_2314_ = lean_box(0);
v___x_2315_ = l_List_mapTR_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__1(v___x_2313_, v___x_2314_);
v___x_2316_ = l_Lean_MessageData_ofList(v___x_2315_);
v___x_2317_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2317_, 0, v___x_2312_);
lean_ctor_set(v___x_2317_, 1, v___x_2316_);
v___x_2318_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2(v___x_2307_, v___x_2317_, v___y_2245_, v___y_2246_, v___y_2247_, v___y_2248_);
if (lean_obj_tag(v___x_2318_) == 0)
{
lean_dec_ref_known(v___x_2318_, 1);
v___y_2286_ = v___y_2248_;
goto v___jp_2285_;
}
else
{
return v___x_2318_;
}
}
}
v___jp_2271_:
{
lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; 
v___x_2282_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__1);
v___x_2283_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2283_, 0, v___y_2281_);
lean_ctor_set(v___x_2283_, 1, v_nextMacroScope_2272_);
lean_ctor_set(v___x_2283_, 2, v_ngen_2273_);
lean_ctor_set(v___x_2283_, 3, v_auxDeclNGen_2274_);
lean_ctor_set(v___x_2283_, 4, v_traceState_2275_);
lean_ctor_set(v___x_2283_, 5, v___x_2282_);
lean_ctor_set(v___x_2283_, 6, v_recordedDeps_2276_);
lean_ctor_set(v___x_2283_, 7, v_messages_2277_);
lean_ctor_set(v___x_2283_, 8, v_infoState_2278_);
lean_ctor_set(v___x_2283_, 9, v_snapshotTasks_2279_);
v___x_2284_ = lean_st_ref_put(v___y_2280_, v___x_2283_);
v_a_2256_ = v___x_2260_;
goto v___jp_2255_;
}
v___jp_2285_:
{
lean_object* v___x_2287_; lean_object* v_env_2288_; lean_object* v_nextMacroScope_2289_; lean_object* v_ngen_2290_; lean_object* v_auxDeclNGen_2291_; lean_object* v_traceState_2292_; lean_object* v_recordedDeps_2293_; lean_object* v_messages_2294_; lean_object* v_infoState_2295_; lean_object* v_snapshotTasks_2296_; lean_object* v___x_2297_; lean_object* v_toEnvExtension_2298_; lean_object* v_addEntryFn_2299_; lean_object* v_asyncMode_2300_; uint8_t v_logWrites_2301_; lean_object* v___f_2302_; lean_object* v___x_2303_; 
v___x_2287_ = lean_st_ref_take(v___y_2286_);
v_env_2288_ = lean_ctor_get(v___x_2287_, 0);
lean_inc_ref(v_env_2288_);
v_nextMacroScope_2289_ = lean_ctor_get(v___x_2287_, 1);
lean_inc(v_nextMacroScope_2289_);
v_ngen_2290_ = lean_ctor_get(v___x_2287_, 2);
lean_inc_ref(v_ngen_2290_);
v_auxDeclNGen_2291_ = lean_ctor_get(v___x_2287_, 3);
lean_inc_ref(v_auxDeclNGen_2291_);
v_traceState_2292_ = lean_ctor_get(v___x_2287_, 4);
lean_inc_ref(v_traceState_2292_);
v_recordedDeps_2293_ = lean_ctor_get(v___x_2287_, 6);
lean_inc_ref(v_recordedDeps_2293_);
v_messages_2294_ = lean_ctor_get(v___x_2287_, 7);
lean_inc_ref(v_messages_2294_);
v_infoState_2295_ = lean_ctor_get(v___x_2287_, 8);
lean_inc_ref(v_infoState_2295_);
v_snapshotTasks_2296_ = lean_ctor_get(v___x_2287_, 9);
lean_inc_ref(v_snapshotTasks_2296_);
lean_dec(v___x_2287_);
v___x_2297_ = l_Lean_Compiler_LCNF_specExtension;
v_toEnvExtension_2298_ = lean_ctor_get(v___x_2297_, 0);
v_addEntryFn_2299_ = lean_ctor_get(v___x_2297_, 3);
v_asyncMode_2300_ = lean_ctor_get(v_toEnvExtension_2298_, 2);
v_logWrites_2301_ = lean_ctor_get_uint8(v_toEnvExtension_2298_, sizeof(void*)*6);
lean_inc(v_a_2252_);
lean_inc(v_addEntryFn_2299_);
v___f_2302_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___lam__0), 3, 2);
lean_closure_set(v___f_2302_, 0, v_addEntryFn_2299_);
lean_closure_set(v___f_2302_, 1, v_a_2252_);
v___x_2303_ = lean_box(0);
if (v_logWrites_2301_ == 0)
{
lean_object* v___x_2304_; 
lean_inc_ref(v_toEnvExtension_2298_);
v___x_2304_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2298_, v_env_2288_, v___f_2302_, v_asyncMode_2300_, v___x_2303_, v___x_2266_);
v_nextMacroScope_2272_ = v_nextMacroScope_2289_;
v_ngen_2273_ = v_ngen_2290_;
v_auxDeclNGen_2274_ = v_auxDeclNGen_2291_;
v_traceState_2275_ = v_traceState_2292_;
v_recordedDeps_2276_ = v_recordedDeps_2293_;
v_messages_2277_ = v_messages_2294_;
v_infoState_2278_ = v_infoState_2295_;
v_snapshotTasks_2279_ = v_snapshotTasks_2296_;
v___y_2280_ = v___y_2286_;
v___y_2281_ = v___x_2304_;
goto v___jp_2271_;
}
else
{
lean_object* v___x_2305_; lean_object* v___x_2306_; 
lean_inc_ref_n(v_toEnvExtension_2298_, 2);
v___x_2305_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_2298_, v_env_2288_);
lean_dec_ref(v_env_2288_);
v___x_2306_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2298_, v___x_2305_, v___f_2302_, v_asyncMode_2300_, v___x_2303_, v___x_2266_);
v_nextMacroScope_2272_ = v_nextMacroScope_2289_;
v_ngen_2273_ = v_ngen_2290_;
v_auxDeclNGen_2274_ = v_auxDeclNGen_2291_;
v_traceState_2275_ = v_traceState_2292_;
v_recordedDeps_2276_ = v_recordedDeps_2293_;
v_messages_2277_ = v_messages_2294_;
v_infoState_2278_ = v_infoState_2295_;
v_snapshotTasks_2279_ = v_snapshotTasks_2296_;
v___y_2280_ = v___y_2286_;
v___y_2281_ = v___x_2306_;
goto v___jp_2271_;
}
}
}
}
}
}
else
{
size_t v___x_2319_; size_t v___x_2320_; uint8_t v___x_2321_; 
v___x_2319_ = ((size_t)0ULL);
v___x_2320_ = lean_usize_of_nat(v___x_2262_);
v___x_2321_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_computeSpecEntries_spec__0(v_paramsInfo_2254_, v___x_2319_, v___x_2320_);
if (v___x_2321_ == 0)
{
v_a_2256_ = v___x_2260_;
goto v___jp_2255_;
}
else
{
lean_object* v_toCold_2322_; lean_object* v_options_2323_; lean_object* v_inheritedTraceOptions_2324_; uint8_t v_hasTrace_2325_; lean_object* v_nextMacroScope_2327_; lean_object* v_ngen_2328_; lean_object* v_auxDeclNGen_2329_; lean_object* v_traceState_2330_; lean_object* v_recordedDeps_2331_; lean_object* v_messages_2332_; lean_object* v_infoState_2333_; lean_object* v_snapshotTasks_2334_; lean_object* v___y_2335_; lean_object* v___y_2336_; lean_object* v___y_2341_; 
v_toCold_2322_ = lean_ctor_get(v___y_2247_, 0);
v_options_2323_ = lean_ctor_get(v_toCold_2322_, 2);
v_inheritedTraceOptions_2324_ = lean_ctor_get(v_toCold_2322_, 11);
v_hasTrace_2325_ = lean_ctor_get_uint8(v_options_2323_, sizeof(void*)*1);
if (v_hasTrace_2325_ == 0)
{
v___y_2341_ = v___y_2248_;
goto v___jp_2340_;
}
else
{
lean_object* v___x_2362_; lean_object* v___x_2363_; uint8_t v___x_2364_; 
v___x_2362_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4));
v___x_2363_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__7);
v___x_2364_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2324_, v_options_2323_, v___x_2363_);
if (v___x_2364_ == 0)
{
v___y_2341_ = v___y_2248_;
goto v___jp_2340_;
}
else
{
lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; 
lean_inc(v_declName_2253_);
v___x_2365_ = l_Lean_MessageData_ofName(v_declName_2253_);
v___x_2366_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__9, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__9_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__9);
v___x_2367_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2367_, 0, v___x_2365_);
lean_ctor_set(v___x_2367_, 1, v___x_2366_);
lean_inc_ref(v_paramsInfo_2254_);
v___x_2368_ = lean_array_to_list(v_paramsInfo_2254_);
v___x_2369_ = lean_box(0);
v___x_2370_ = l_List_mapTR_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__1(v___x_2368_, v___x_2369_);
v___x_2371_ = l_Lean_MessageData_ofList(v___x_2370_);
v___x_2372_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2372_, 0, v___x_2367_);
lean_ctor_set(v___x_2372_, 1, v___x_2371_);
v___x_2373_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__2(v___x_2362_, v___x_2372_, v___y_2245_, v___y_2246_, v___y_2247_, v___y_2248_);
if (lean_obj_tag(v___x_2373_) == 0)
{
lean_dec_ref_known(v___x_2373_, 1);
v___y_2341_ = v___y_2248_;
goto v___jp_2340_;
}
else
{
return v___x_2373_;
}
}
}
v___jp_2326_:
{
lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; 
v___x_2337_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__1);
v___x_2338_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2338_, 0, v___y_2336_);
lean_ctor_set(v___x_2338_, 1, v_nextMacroScope_2327_);
lean_ctor_set(v___x_2338_, 2, v_ngen_2328_);
lean_ctor_set(v___x_2338_, 3, v_auxDeclNGen_2329_);
lean_ctor_set(v___x_2338_, 4, v_traceState_2330_);
lean_ctor_set(v___x_2338_, 5, v___x_2337_);
lean_ctor_set(v___x_2338_, 6, v_recordedDeps_2331_);
lean_ctor_set(v___x_2338_, 7, v_messages_2332_);
lean_ctor_set(v___x_2338_, 8, v_infoState_2333_);
lean_ctor_set(v___x_2338_, 9, v_snapshotTasks_2334_);
v___x_2339_ = lean_st_ref_put(v___y_2335_, v___x_2338_);
v_a_2256_ = v___x_2260_;
goto v___jp_2255_;
}
v___jp_2340_:
{
lean_object* v___x_2342_; lean_object* v_env_2343_; lean_object* v_nextMacroScope_2344_; lean_object* v_ngen_2345_; lean_object* v_auxDeclNGen_2346_; lean_object* v_traceState_2347_; lean_object* v_recordedDeps_2348_; lean_object* v_messages_2349_; lean_object* v_infoState_2350_; lean_object* v_snapshotTasks_2351_; lean_object* v___x_2352_; lean_object* v_toEnvExtension_2353_; lean_object* v_addEntryFn_2354_; lean_object* v_asyncMode_2355_; uint8_t v_logWrites_2356_; lean_object* v___f_2357_; lean_object* v___x_2358_; 
v___x_2342_ = lean_st_ref_take(v___y_2341_);
v_env_2343_ = lean_ctor_get(v___x_2342_, 0);
lean_inc_ref(v_env_2343_);
v_nextMacroScope_2344_ = lean_ctor_get(v___x_2342_, 1);
lean_inc(v_nextMacroScope_2344_);
v_ngen_2345_ = lean_ctor_get(v___x_2342_, 2);
lean_inc_ref(v_ngen_2345_);
v_auxDeclNGen_2346_ = lean_ctor_get(v___x_2342_, 3);
lean_inc_ref(v_auxDeclNGen_2346_);
v_traceState_2347_ = lean_ctor_get(v___x_2342_, 4);
lean_inc_ref(v_traceState_2347_);
v_recordedDeps_2348_ = lean_ctor_get(v___x_2342_, 6);
lean_inc_ref(v_recordedDeps_2348_);
v_messages_2349_ = lean_ctor_get(v___x_2342_, 7);
lean_inc_ref(v_messages_2349_);
v_infoState_2350_ = lean_ctor_get(v___x_2342_, 8);
lean_inc_ref(v_infoState_2350_);
v_snapshotTasks_2351_ = lean_ctor_get(v___x_2342_, 9);
lean_inc_ref(v_snapshotTasks_2351_);
lean_dec(v___x_2342_);
v___x_2352_ = l_Lean_Compiler_LCNF_specExtension;
v_toEnvExtension_2353_ = lean_ctor_get(v___x_2352_, 0);
v_addEntryFn_2354_ = lean_ctor_get(v___x_2352_, 3);
v_asyncMode_2355_ = lean_ctor_get(v_toEnvExtension_2353_, 2);
v_logWrites_2356_ = lean_ctor_get_uint8(v_toEnvExtension_2353_, sizeof(void*)*6);
lean_inc(v_a_2252_);
lean_inc(v_addEntryFn_2354_);
v___f_2357_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___lam__0), 3, 2);
lean_closure_set(v___f_2357_, 0, v_addEntryFn_2354_);
lean_closure_set(v___f_2357_, 1, v_a_2252_);
v___x_2358_ = lean_box(0);
if (v_logWrites_2356_ == 0)
{
lean_object* v___x_2359_; 
lean_inc_ref(v_toEnvExtension_2353_);
v___x_2359_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2353_, v_env_2343_, v___f_2357_, v_asyncMode_2355_, v___x_2358_, v___x_2321_);
v_nextMacroScope_2327_ = v_nextMacroScope_2344_;
v_ngen_2328_ = v_ngen_2345_;
v_auxDeclNGen_2329_ = v_auxDeclNGen_2346_;
v_traceState_2330_ = v_traceState_2347_;
v_recordedDeps_2331_ = v_recordedDeps_2348_;
v_messages_2332_ = v_messages_2349_;
v_infoState_2333_ = v_infoState_2350_;
v_snapshotTasks_2334_ = v_snapshotTasks_2351_;
v___y_2335_ = v___y_2341_;
v___y_2336_ = v___x_2359_;
goto v___jp_2326_;
}
else
{
lean_object* v___x_2360_; lean_object* v___x_2361_; 
lean_inc_ref_n(v_toEnvExtension_2353_, 2);
v___x_2360_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_2353_, v_env_2343_);
lean_dec_ref(v_env_2343_);
v___x_2361_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2353_, v___x_2360_, v___f_2357_, v_asyncMode_2355_, v___x_2358_, v___x_2321_);
v_nextMacroScope_2327_ = v_nextMacroScope_2344_;
v_ngen_2328_ = v_ngen_2345_;
v_auxDeclNGen_2329_ = v_auxDeclNGen_2346_;
v_traceState_2330_ = v_traceState_2347_;
v_recordedDeps_2331_ = v_recordedDeps_2348_;
v_messages_2332_ = v_messages_2349_;
v_infoState_2333_ = v_infoState_2350_;
v_snapshotTasks_2334_ = v_snapshotTasks_2351_;
v___y_2335_ = v___y_2341_;
v___y_2336_ = v___x_2361_;
goto v___jp_2326_;
}
}
}
}
v___jp_2255_:
{
size_t v___x_2257_; size_t v___x_2258_; 
v___x_2257_ = ((size_t)1ULL);
v___x_2258_ = lean_usize_add(v_i_2243_, v___x_2257_);
v_i_2243_ = v___x_2258_;
v_b_2244_ = v_a_2256_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___boxed(lean_object* v_as_2374_, lean_object* v_sz_2375_, lean_object* v_i_2376_, lean_object* v_b_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_, lean_object* v___y_2380_, lean_object* v___y_2381_, lean_object* v___y_2382_){
_start:
{
size_t v_sz_boxed_2383_; size_t v_i_boxed_2384_; lean_object* v_res_2385_; 
v_sz_boxed_2383_ = lean_unbox_usize(v_sz_2375_);
lean_dec(v_sz_2375_);
v_i_boxed_2384_ = lean_unbox_usize(v_i_2376_);
lean_dec(v_i_2376_);
v_res_2385_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3(v_as_2374_, v_sz_boxed_2383_, v_i_boxed_2384_, v_b_2377_, v___y_2378_, v___y_2379_, v___y_2380_, v___y_2381_);
lean_dec(v___y_2381_);
lean_dec_ref(v___y_2380_);
lean_dec(v___y_2379_);
lean_dec_ref(v___y_2378_);
lean_dec_ref(v_as_2374_);
return v_res_2385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_saveSpecEntries(lean_object* v_decls_2387_, lean_object* v_a_2388_, lean_object* v_a_2389_, lean_object* v_a_2390_, lean_object* v_a_2391_){
_start:
{
lean_object* v___f_2393_; lean_object* v___x_2394_; uint8_t v___x_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; 
v___f_2393_ = ((lean_object*)(l_Lean_Compiler_LCNF_saveSpecEntries___closed__0));
v___x_2394_ = lean_array_get_size(v_decls_2387_);
v___x_2395_ = 0;
v___x_2396_ = lean_box(v___x_2395_);
v___x_2397_ = lean_mk_array(v___x_2394_, v___x_2396_);
v___x_2398_ = l_Lean_Compiler_LCNF_computeSpecEntries(v_decls_2387_, v___f_2393_, v___x_2397_, v_a_2388_, v_a_2389_, v_a_2390_, v_a_2391_);
lean_dec_ref(v___x_2397_);
if (lean_obj_tag(v___x_2398_) == 0)
{
lean_object* v_a_2399_; lean_object* v___x_2400_; size_t v_sz_2401_; size_t v___x_2402_; lean_object* v___x_2403_; 
v_a_2399_ = lean_ctor_get(v___x_2398_, 0);
lean_inc(v_a_2399_);
lean_dec_ref_known(v___x_2398_, 1);
v___x_2400_ = lean_box(0);
v_sz_2401_ = lean_array_size(v_a_2399_);
v___x_2402_ = ((size_t)0ULL);
v___x_2403_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3(v_a_2399_, v_sz_2401_, v___x_2402_, v___x_2400_, v_a_2388_, v_a_2389_, v_a_2390_, v_a_2391_);
lean_dec(v_a_2399_);
if (lean_obj_tag(v___x_2403_) == 0)
{
lean_object* v___x_2405_; uint8_t v_isShared_2406_; uint8_t v_isSharedCheck_2410_; 
v_isSharedCheck_2410_ = !lean_is_exclusive(v___x_2403_);
if (v_isSharedCheck_2410_ == 0)
{
lean_object* v_unused_2411_; 
v_unused_2411_ = lean_ctor_get(v___x_2403_, 0);
lean_dec(v_unused_2411_);
v___x_2405_ = v___x_2403_;
v_isShared_2406_ = v_isSharedCheck_2410_;
goto v_resetjp_2404_;
}
else
{
lean_dec(v___x_2403_);
v___x_2405_ = lean_box(0);
v_isShared_2406_ = v_isSharedCheck_2410_;
goto v_resetjp_2404_;
}
v_resetjp_2404_:
{
lean_object* v___x_2408_; 
if (v_isShared_2406_ == 0)
{
lean_ctor_set(v___x_2405_, 0, v___x_2400_);
v___x_2408_ = v___x_2405_;
goto v_reusejp_2407_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v___x_2400_);
v___x_2408_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2407_;
}
v_reusejp_2407_:
{
return v___x_2408_;
}
}
}
else
{
return v___x_2403_;
}
}
else
{
lean_object* v_a_2412_; lean_object* v___x_2414_; uint8_t v_isShared_2415_; uint8_t v_isSharedCheck_2419_; 
v_a_2412_ = lean_ctor_get(v___x_2398_, 0);
v_isSharedCheck_2419_ = !lean_is_exclusive(v___x_2398_);
if (v_isSharedCheck_2419_ == 0)
{
v___x_2414_ = v___x_2398_;
v_isShared_2415_ = v_isSharedCheck_2419_;
goto v_resetjp_2413_;
}
else
{
lean_inc(v_a_2412_);
lean_dec(v___x_2398_);
v___x_2414_ = lean_box(0);
v_isShared_2415_ = v_isSharedCheck_2419_;
goto v_resetjp_2413_;
}
v_resetjp_2413_:
{
lean_object* v___x_2417_; 
if (v_isShared_2415_ == 0)
{
v___x_2417_ = v___x_2414_;
goto v_reusejp_2416_;
}
else
{
lean_object* v_reuseFailAlloc_2418_; 
v_reuseFailAlloc_2418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2418_, 0, v_a_2412_);
v___x_2417_ = v_reuseFailAlloc_2418_;
goto v_reusejp_2416_;
}
v_reusejp_2416_:
{
return v___x_2417_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_saveSpecEntries___boxed(lean_object* v_decls_2420_, lean_object* v_a_2421_, lean_object* v_a_2422_, lean_object* v_a_2423_, lean_object* v_a_2424_, lean_object* v_a_2425_){
_start:
{
lean_object* v_res_2426_; 
v_res_2426_ = l_Lean_Compiler_LCNF_saveSpecEntries(v_decls_2420_, v_a_2421_, v_a_2422_, v_a_2423_, v_a_2424_);
lean_dec(v_a_2424_);
lean_dec_ref(v_a_2423_);
lean_dec(v_a_2422_);
lean_dec_ref(v_a_2421_);
return v_res_2426_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0(lean_object* v_xs_2427_, lean_object* v_ys_2428_, lean_object* v_hsz_2429_, lean_object* v_x_2430_, lean_object* v_x_2431_){
_start:
{
uint8_t v___x_2432_; 
v___x_2432_ = l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0___redArg(v_xs_2427_, v_ys_2428_, v_x_2430_);
return v___x_2432_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0___boxed(lean_object* v_xs_2433_, lean_object* v_ys_2434_, lean_object* v_hsz_2435_, lean_object* v_x_2436_, lean_object* v_x_2437_){
_start:
{
uint8_t v_res_2438_; lean_object* v_r_2439_; 
v_res_2438_ = l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__0_spec__0(v_xs_2433_, v_ys_2434_, v_hsz_2435_, v_x_2436_, v_x_2437_);
lean_dec_ref(v_ys_2434_);
lean_dec_ref(v_xs_2433_);
v_r_2439_ = lean_box(v_res_2438_);
return v_r_2439_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1___redArg(lean_object* v_as_2440_, lean_object* v_k_2441_, lean_object* v_x_2442_, lean_object* v_x_2443_){
_start:
{
lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v_m_2446_; lean_object* v_a_2447_; uint8_t v___x_2448_; 
v___x_2444_ = lean_nat_add(v_x_2442_, v_x_2443_);
v___x_2445_ = lean_unsigned_to_nat(1u);
v_m_2446_ = lean_nat_shiftr(v___x_2444_, v___x_2445_);
lean_dec(v___x_2444_);
v_a_2447_ = lean_array_fget_borrowed(v_as_2440_, v_m_2446_);
v___x_2448_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___lam__0(v_a_2447_, v_k_2441_);
if (v___x_2448_ == 0)
{
uint8_t v___x_2449_; 
lean_dec(v_x_2443_);
v___x_2449_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2__spec__0___redArg___lam__0(v_k_2441_, v_a_2447_);
if (v___x_2449_ == 0)
{
lean_object* v___x_2450_; 
lean_dec(v_m_2446_);
lean_dec(v_x_2442_);
lean_inc(v_a_2447_);
v___x_2450_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2450_, 0, v_a_2447_);
return v___x_2450_;
}
else
{
lean_object* v___x_2451_; uint8_t v___x_2452_; 
v___x_2451_ = lean_unsigned_to_nat(0u);
v___x_2452_ = lean_nat_dec_eq(v_m_2446_, v___x_2451_);
if (v___x_2452_ == 0)
{
lean_object* v___x_2453_; uint8_t v___x_2454_; 
v___x_2453_ = lean_nat_sub(v_m_2446_, v___x_2445_);
lean_dec(v_m_2446_);
v___x_2454_ = lean_nat_dec_lt(v___x_2453_, v_x_2442_);
if (v___x_2454_ == 0)
{
v_x_2443_ = v___x_2453_;
goto _start;
}
else
{
lean_object* v___x_2456_; 
lean_dec(v___x_2453_);
lean_dec(v_x_2442_);
v___x_2456_ = lean_box(0);
return v___x_2456_;
}
}
else
{
lean_object* v___x_2457_; 
lean_dec(v_m_2446_);
lean_dec(v_x_2442_);
v___x_2457_ = lean_box(0);
return v___x_2457_;
}
}
}
else
{
lean_object* v___x_2458_; uint8_t v___x_2459_; 
lean_dec(v_x_2442_);
v___x_2458_ = lean_nat_add(v_m_2446_, v___x_2445_);
lean_dec(v_m_2446_);
v___x_2459_ = lean_nat_dec_le(v___x_2458_, v_x_2443_);
if (v___x_2459_ == 0)
{
lean_object* v___x_2460_; 
lean_dec(v___x_2458_);
lean_dec(v_x_2443_);
v___x_2460_ = lean_box(0);
return v___x_2460_;
}
else
{
v_x_2442_ = v___x_2458_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1___redArg___boxed(lean_object* v_as_2462_, lean_object* v_k_2463_, lean_object* v_x_2464_, lean_object* v_x_2465_){
_start:
{
lean_object* v_res_2466_; 
v_res_2466_ = l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1___redArg(v_as_2462_, v_k_2463_, v_x_2464_, v_x_2465_);
lean_dec_ref(v_k_2463_);
lean_dec_ref(v_as_2462_);
return v_res_2466_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_2467_, lean_object* v_vals_2468_, size_t v_i_2469_, lean_object* v_k_2470_){
_start:
{
size_t v___x_2471_; uint8_t v___x_2472_; 
v___x_2471_ = lean_array_size(v_keys_2467_);
v___x_2472_ = lean_usize_dec_lt(v_i_2469_, v___x_2471_);
if (v___x_2472_ == 0)
{
lean_object* v___x_2473_; 
v___x_2473_ = lean_box(0);
return v___x_2473_;
}
else
{
lean_object* v_k_x27_2474_; uint8_t v___x_2475_; 
v_k_x27_2474_ = lean_array_uget_borrowed(v_keys_2467_, v_i_2469_);
v___x_2475_ = lean_name_eq(v_k_2470_, v_k_x27_2474_);
if (v___x_2475_ == 0)
{
size_t v___x_2476_; size_t v___x_2477_; 
v___x_2476_ = ((size_t)1ULL);
v___x_2477_ = lean_usize_add(v_i_2469_, v___x_2476_);
v_i_2469_ = v___x_2477_;
goto _start;
}
else
{
lean_object* v___x_2479_; lean_object* v___x_2480_; 
v___x_2479_ = lean_array_uget_borrowed(v_vals_2468_, v_i_2469_);
lean_inc(v___x_2479_);
v___x_2480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2480_, 0, v___x_2479_);
return v___x_2480_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_2481_, lean_object* v_vals_2482_, lean_object* v_i_2483_, lean_object* v_k_2484_){
_start:
{
uint8_t v___x_2485_; 
v___x_2485_ = lean_is_scalar(v_i_2483_);
if (v___x_2485_ == 0)
{
lean_object* v___x_2486_; uint8_t v___x_2487_; 
v___x_2486_ = lean_array_get_size(v_keys_2481_);
v___x_2487_ = lean_nat_dec_lt(v_i_2483_, v___x_2486_);
if (v___x_2487_ == 0)
{
lean_object* v___x_2488_; 
lean_dec(v_i_2483_);
v___x_2488_ = lean_box(0);
return v___x_2488_;
}
else
{
lean_object* v_k_x27_2489_; uint8_t v___x_2490_; 
v_k_x27_2489_ = lean_array_fget_borrowed(v_keys_2481_, v_i_2483_);
v___x_2490_ = lean_name_eq(v_k_2484_, v_k_x27_2489_);
if (v___x_2490_ == 0)
{
lean_object* v___x_2491_; lean_object* v___x_2492_; 
v___x_2491_ = lean_unsigned_to_nat(1u);
v___x_2492_ = lean_nat_add(v_i_2483_, v___x_2491_);
lean_dec(v_i_2483_);
v_i_2483_ = v___x_2492_;
goto _start;
}
else
{
lean_object* v___x_2494_; lean_object* v___x_2495_; 
v___x_2494_ = lean_array_fget_borrowed(v_vals_2482_, v_i_2483_);
lean_dec(v_i_2483_);
lean_inc(v___x_2494_);
v___x_2495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2495_, 0, v___x_2494_);
return v___x_2495_;
}
}
}
else
{
size_t v___x_2496_; lean_object* v___x_2497_; 
v___x_2496_ = lean_usize_of_nat(v_i_2483_);
lean_dec(v_i_2483_);
v___x_2497_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_2481_, v_vals_2482_, v___x_2496_, v_k_2484_);
return v___x_2497_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_2498_, lean_object* v_vals_2499_, lean_object* v_i_2500_, lean_object* v_k_2501_){
_start:
{
size_t v_i_boxed_2502_; lean_object* v_res_2503_; 
v_i_boxed_2502_ = lean_unbox_usize(v_i_2500_);
lean_dec(v_i_2500_);
v_res_2503_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_2498_, v_vals_2499_, v_i_boxed_2502_, v_k_2501_);
lean_dec(v_k_2501_);
lean_dec_ref(v_vals_2499_);
lean_dec_ref(v_keys_2498_);
return v_res_2503_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_2504_, lean_object* v_vals_2505_, lean_object* v_i_2506_, lean_object* v_k_2507_){
_start:
{
lean_object* v_res_2508_; 
v_res_2508_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg(v_keys_2504_, v_vals_2505_, v_i_2506_, v_k_2507_);
lean_dec(v_k_2507_);
lean_dec_ref(v_vals_2505_);
lean_dec_ref(v_keys_2504_);
return v_res_2508_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0___redArg(lean_object* v_x_2509_, size_t v_x_2510_, lean_object* v_x_2511_){
_start:
{
if (lean_obj_tag(v_x_2509_) == 0)
{
lean_object* v_es_2512_; lean_object* v___x_2513_; size_t v___x_2514_; size_t v___x_2515_; lean_object* v_j_2516_; lean_object* v___x_2517_; 
v_es_2512_ = lean_ctor_get(v_x_2509_, 0);
v___x_2513_ = lean_box(2);
v___x_2514_ = ((size_t)31ULL);
v___x_2515_ = lean_usize_land(v_x_2510_, v___x_2514_);
v_j_2516_ = lean_usize_to_nat(v___x_2515_);
v___x_2517_ = lean_array_get_borrowed(v___x_2513_, v_es_2512_, v_j_2516_);
lean_dec(v_j_2516_);
switch(lean_obj_tag(v___x_2517_))
{
case 0:
{
lean_object* v_key_2518_; lean_object* v_val_2519_; uint8_t v___x_2520_; 
v_key_2518_ = lean_ctor_get(v___x_2517_, 0);
v_val_2519_ = lean_ctor_get(v___x_2517_, 1);
v___x_2520_ = lean_name_eq(v_x_2511_, v_key_2518_);
if (v___x_2520_ == 0)
{
lean_object* v___x_2521_; 
v___x_2521_ = lean_box(0);
return v___x_2521_;
}
else
{
lean_object* v___x_2522_; 
lean_inc(v_val_2519_);
v___x_2522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2522_, 0, v_val_2519_);
return v___x_2522_;
}
}
case 1:
{
lean_object* v_node_2523_; size_t v___x_2524_; size_t v___x_2525_; 
v_node_2523_ = lean_ctor_get(v___x_2517_, 0);
v___x_2524_ = ((size_t)5ULL);
v___x_2525_ = lean_usize_shift_right(v_x_2510_, v___x_2524_);
v_x_2509_ = v_node_2523_;
v_x_2510_ = v___x_2525_;
goto _start;
}
default: 
{
lean_object* v___x_2527_; 
v___x_2527_ = lean_box(0);
return v___x_2527_;
}
}
}
else
{
lean_object* v_ks_2528_; lean_object* v_vs_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; 
v_ks_2528_ = lean_ctor_get(v_x_2509_, 0);
v_vs_2529_ = lean_ctor_get(v_x_2509_, 1);
v___x_2530_ = lean_unsigned_to_nat(0u);
v___x_2531_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg(v_ks_2528_, v_vs_2529_, v___x_2530_, v_x_2511_);
return v___x_2531_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_2532_, lean_object* v_x_2533_, lean_object* v_x_2534_){
_start:
{
size_t v_x_467__boxed_2535_; lean_object* v_res_2536_; 
v_x_467__boxed_2535_ = lean_unbox_usize(v_x_2533_);
lean_dec(v_x_2533_);
v_res_2536_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0___redArg(v_x_2532_, v_x_467__boxed_2535_, v_x_2534_);
lean_dec(v_x_2534_);
lean_dec_ref(v_x_2532_);
return v_res_2536_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0___redArg(lean_object* v_x_2537_, lean_object* v_x_2538_){
_start:
{
uint64_t v___y_2540_; 
if (lean_obj_tag(v_x_2538_) == 0)
{
uint64_t v___x_2543_; 
v___x_2543_ = 1723ULL;
v___y_2540_ = v___x_2543_;
goto v___jp_2539_;
}
else
{
uint64_t v_hash_2544_; 
v_hash_2544_ = lean_ctor_get_uint64(v_x_2538_, sizeof(void*)*2);
v___y_2540_ = v_hash_2544_;
goto v___jp_2539_;
}
v___jp_2539_:
{
size_t v___x_2541_; lean_object* v___x_2542_; 
v___x_2541_ = lean_uint64_to_usize(v___y_2540_);
v___x_2542_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0___redArg(v_x_2537_, v___x_2541_, v_x_2538_);
return v___x_2542_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0___redArg___boxed(lean_object* v_x_2545_, lean_object* v_x_2546_){
_start:
{
lean_object* v_res_2547_; 
v_res_2547_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0___redArg(v_x_2545_, v_x_2546_);
lean_dec(v_x_2546_);
lean_dec_ref(v_x_2545_);
return v_res_2547_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_getSpecEntryCore_x3f___closed__0(void){
_start:
{
lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; 
v___x_2548_ = l_Lean_Compiler_LCNF_instInhabitedSpecState_default;
v___x_2549_ = lean_box(0);
v___x_2550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2550_, 0, v___x_2549_);
lean_ctor_set(v___x_2550_, 1, v___x_2548_);
return v___x_2550_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getSpecEntryCore_x3f(lean_object* v_env_2551_, lean_object* v_declName_2552_){
_start:
{
lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2563_; 
v___x_2553_ = lean_obj_once(&l_Lean_Compiler_LCNF_getSpecEntryCore_x3f___closed__0, &l_Lean_Compiler_LCNF_getSpecEntryCore_x3f___closed__0_once, _init_l_Lean_Compiler_LCNF_getSpecEntryCore_x3f___closed__0);
v___x_2554_ = l_Lean_Compiler_LCNF_specExtension;
v___x_2563_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_2551_, v_declName_2552_);
if (lean_obj_tag(v___x_2563_) == 0)
{
goto v___jp_2555_;
}
else
{
lean_object* v_val_2564_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; uint8_t v___x_2581_; 
v_val_2564_ = lean_ctor_get(v___x_2563_, 0);
lean_inc(v_val_2564_);
lean_dec_ref_known(v___x_2563_, 1);
v___x_2578_ = l_Lean_PersistentEnvExtension_getModuleIREntries___redArg(v___x_2553_, v___x_2554_, v_env_2551_, v_val_2564_);
v___x_2579_ = lean_unsigned_to_nat(0u);
v___x_2580_ = lean_array_get_size(v___x_2578_);
v___x_2581_ = lean_nat_dec_lt(v___x_2579_, v___x_2580_);
if (v___x_2581_ == 0)
{
lean_dec_ref(v___x_2578_);
goto v___jp_2565_;
}
else
{
lean_object* v___x_2582_; lean_object* v___x_2583_; uint8_t v___x_2584_; 
v___x_2582_ = lean_unsigned_to_nat(1u);
v___x_2583_ = lean_nat_sub(v___x_2580_, v___x_2582_);
v___x_2584_ = lean_nat_dec_le(v___x_2579_, v___x_2583_);
if (v___x_2584_ == 0)
{
lean_dec(v___x_2583_);
lean_dec_ref(v___x_2578_);
goto v___jp_2565_;
}
else
{
lean_object* v___x_2585_; uint8_t v___x_2586_; lean_object* v___x_2587_; lean_object* v___x_2588_; 
v___x_2585_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__0));
v___x_2586_ = 0;
lean_inc(v_declName_2552_);
v___x_2587_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2587_, 0, v_declName_2552_);
lean_ctor_set(v___x_2587_, 1, v___x_2585_);
lean_ctor_set_uint8(v___x_2587_, sizeof(void*)*2, v___x_2586_);
v___x_2588_ = l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1___redArg(v___x_2578_, v___x_2587_, v___x_2579_, v___x_2583_);
lean_dec_ref_known(v___x_2587_, 2);
lean_dec_ref(v___x_2578_);
if (lean_obj_tag(v___x_2588_) == 0)
{
goto v___jp_2565_;
}
else
{
lean_dec(v_val_2564_);
lean_dec(v_declName_2552_);
lean_dec_ref(v_env_2551_);
return v___x_2588_;
}
}
}
v___jp_2565_:
{
uint8_t v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; uint8_t v___x_2570_; 
v___x_2566_ = 0;
v___x_2567_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_2553_, v___x_2554_, v_env_2551_, v_val_2564_, v___x_2566_);
lean_dec(v_val_2564_);
v___x_2568_ = lean_unsigned_to_nat(0u);
v___x_2569_ = lean_array_get_size(v___x_2567_);
v___x_2570_ = lean_nat_dec_lt(v___x_2568_, v___x_2569_);
if (v___x_2570_ == 0)
{
lean_dec_ref(v___x_2567_);
goto v___jp_2555_;
}
else
{
lean_object* v___x_2571_; lean_object* v___x_2572_; uint8_t v___x_2573_; 
v___x_2571_ = lean_unsigned_to_nat(1u);
v___x_2572_ = lean_nat_sub(v___x_2569_, v___x_2571_);
v___x_2573_ = lean_nat_dec_le(v___x_2568_, v___x_2572_);
if (v___x_2573_ == 0)
{
lean_dec(v___x_2572_);
lean_dec_ref(v___x_2567_);
goto v___jp_2555_;
}
else
{
lean_object* v___x_2574_; uint8_t v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; 
v___x_2574_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_findAtSorted_x3f___closed__0));
v___x_2575_ = 0;
lean_inc(v_declName_2552_);
v___x_2576_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2576_, 0, v_declName_2552_);
lean_ctor_set(v___x_2576_, 1, v___x_2574_);
lean_ctor_set_uint8(v___x_2576_, sizeof(void*)*2, v___x_2575_);
v___x_2577_ = l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1___redArg(v___x_2567_, v___x_2576_, v___x_2568_, v___x_2572_);
lean_dec_ref_known(v___x_2576_, 2);
lean_dec_ref(v___x_2567_);
if (lean_obj_tag(v___x_2577_) == 0)
{
goto v___jp_2555_;
}
else
{
lean_dec(v_declName_2552_);
lean_dec_ref(v_env_2551_);
return v___x_2577_;
}
}
}
}
}
v___jp_2555_:
{
lean_object* v_toEnvExtension_2556_; lean_object* v_asyncMode_2557_; lean_object* v___x_2558_; uint8_t v___x_2559_; lean_object* v___x_2560_; lean_object* v_snd_2561_; lean_object* v___x_2562_; 
v_toEnvExtension_2556_ = lean_ctor_get(v___x_2554_, 0);
v_asyncMode_2557_ = lean_ctor_get(v_toEnvExtension_2556_, 2);
v___x_2558_ = lean_box(0);
v___x_2559_ = 0;
v___x_2560_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_2553_, v___x_2554_, v_env_2551_, v_asyncMode_2557_, v___x_2558_, v___x_2559_);
v_snd_2561_ = lean_ctor_get(v___x_2560_, 1);
lean_inc(v_snd_2561_);
lean_dec(v___x_2560_);
v___x_2562_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0___redArg(v_snd_2561_, v_declName_2552_);
lean_dec(v_declName_2552_);
lean_dec(v_snd_2561_);
return v___x_2562_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0(lean_object* v_00_u03b2_2589_, lean_object* v_x_2590_, lean_object* v_x_2591_){
_start:
{
lean_object* v___x_2592_; 
v___x_2592_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0___redArg(v_x_2590_, v_x_2591_);
return v___x_2592_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0___boxed(lean_object* v_00_u03b2_2593_, lean_object* v_x_2594_, lean_object* v_x_2595_){
_start:
{
lean_object* v_res_2596_; 
v_res_2596_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0(v_00_u03b2_2593_, v_x_2594_, v_x_2595_);
lean_dec(v_x_2595_);
lean_dec_ref(v_x_2594_);
return v_res_2596_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1(lean_object* v_as_2597_, lean_object* v_k_2598_, lean_object* v_x_2599_, lean_object* v_x_2600_, lean_object* v_x_2601_){
_start:
{
lean_object* v___x_2602_; 
v___x_2602_ = l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1___redArg(v_as_2597_, v_k_2598_, v_x_2599_, v_x_2600_);
return v___x_2602_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1___boxed(lean_object* v_as_2603_, lean_object* v_k_2604_, lean_object* v_x_2605_, lean_object* v_x_2606_, lean_object* v_x_2607_){
_start:
{
lean_object* v_res_2608_; 
v_res_2608_ = l_Array_binSearchAux___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__1(v_as_2603_, v_k_2604_, v_x_2605_, v_x_2606_, v_x_2607_);
lean_dec_ref(v_k_2604_);
lean_dec_ref(v_as_2603_);
return v_res_2608_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0(lean_object* v_00_u03b2_2609_, lean_object* v_x_2610_, size_t v_x_2611_, lean_object* v_x_2612_){
_start:
{
lean_object* v___x_2613_; 
v___x_2613_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0___redArg(v_x_2610_, v_x_2611_, v_x_2612_);
return v___x_2613_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2614_, lean_object* v_x_2615_, lean_object* v_x_2616_, lean_object* v_x_2617_){
_start:
{
size_t v_x_630__boxed_2618_; lean_object* v_res_2619_; 
v_x_630__boxed_2618_ = lean_unbox_usize(v_x_2616_);
lean_dec(v_x_2616_);
v_res_2619_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0(v_00_u03b2_2614_, v_x_2615_, v_x_630__boxed_2618_, v_x_2617_);
lean_dec(v_x_2617_);
lean_dec_ref(v_x_2615_);
return v_res_2619_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2620_, lean_object* v_keys_2621_, lean_object* v_vals_2622_, lean_object* v_heq_2623_, lean_object* v_i_2624_, lean_object* v_k_2625_){
_start:
{
lean_object* v___x_2626_; 
v___x_2626_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___redArg(v_keys_2621_, v_vals_2622_, v_i_2624_, v_k_2625_);
return v___x_2626_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_2627_, lean_object* v_keys_2628_, lean_object* v_vals_2629_, lean_object* v_heq_2630_, lean_object* v_i_2631_, lean_object* v_k_2632_){
_start:
{
lean_object* v_res_2633_; 
v_res_2633_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_getSpecEntryCore_x3f_spec__0_spec__0_spec__1(v_00_u03b2_2627_, v_keys_2628_, v_vals_2629_, v_heq_2630_, v_i_2631_, v_k_2632_);
lean_dec(v_k_2632_);
lean_dec_ref(v_vals_2629_);
lean_dec_ref(v_keys_2628_);
return v_res_2633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getSpecEntry_x3f___redArg___lam__0(lean_object* v_declName_2634_, lean_object* v_toPure_2635_, lean_object* v_____do__lift_2636_){
_start:
{
lean_object* v___x_2637_; lean_object* v___x_2638_; 
v___x_2637_ = l_Lean_Compiler_LCNF_getSpecEntryCore_x3f(v_____do__lift_2636_, v_declName_2634_);
v___x_2638_ = lean_apply_2(v_toPure_2635_, lean_box(0), v___x_2637_);
return v___x_2638_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getSpecEntry_x3f___redArg(lean_object* v_inst_2639_, lean_object* v_inst_2640_, lean_object* v_declName_2641_){
_start:
{
lean_object* v_toApplicative_2642_; lean_object* v_toBind_2643_; lean_object* v_getEnv_2644_; lean_object* v_toPure_2645_; lean_object* v___f_2646_; lean_object* v___x_2647_; 
v_toApplicative_2642_ = lean_ctor_get(v_inst_2639_, 0);
lean_inc_ref(v_toApplicative_2642_);
v_toBind_2643_ = lean_ctor_get(v_inst_2639_, 1);
lean_inc(v_toBind_2643_);
lean_dec_ref(v_inst_2639_);
v_getEnv_2644_ = lean_ctor_get(v_inst_2640_, 0);
lean_inc(v_getEnv_2644_);
lean_dec_ref(v_inst_2640_);
v_toPure_2645_ = lean_ctor_get(v_toApplicative_2642_, 1);
lean_inc(v_toPure_2645_);
lean_dec_ref(v_toApplicative_2642_);
v___f_2646_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_getSpecEntry_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2646_, 0, v_declName_2641_);
lean_closure_set(v___f_2646_, 1, v_toPure_2645_);
v___x_2647_ = lean_apply_4(v_toBind_2643_, lean_box(0), lean_box(0), v_getEnv_2644_, v___f_2646_);
return v___x_2647_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_getSpecEntry_x3f(lean_object* v_m_2648_, lean_object* v_inst_2649_, lean_object* v_inst_2650_, lean_object* v_declName_2651_){
_start:
{
lean_object* v___x_2652_; 
v___x_2652_ = l_Lean_Compiler_LCNF_getSpecEntry_x3f___redArg(v_inst_2649_, v_inst_2650_, v_declName_2651_);
return v___x_2652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isSpecCandidate___redArg___lam__0(lean_object* v_declName_2653_, lean_object* v_toPure_2654_, lean_object* v_____do__lift_2655_){
_start:
{
lean_object* v___x_2656_; 
v___x_2656_ = l_Lean_Compiler_LCNF_getSpecEntryCore_x3f(v_____do__lift_2655_, v_declName_2653_);
if (lean_obj_tag(v___x_2656_) == 0)
{
uint8_t v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; 
v___x_2657_ = 0;
v___x_2658_ = lean_box(v___x_2657_);
v___x_2659_ = lean_apply_2(v_toPure_2654_, lean_box(0), v___x_2658_);
return v___x_2659_;
}
else
{
uint8_t v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; 
lean_dec_ref_known(v___x_2656_, 1);
v___x_2660_ = 1;
v___x_2661_ = lean_box(v___x_2660_);
v___x_2662_ = lean_apply_2(v_toPure_2654_, lean_box(0), v___x_2661_);
return v___x_2662_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isSpecCandidate___redArg(lean_object* v_inst_2663_, lean_object* v_inst_2664_, lean_object* v_declName_2665_){
_start:
{
lean_object* v_toApplicative_2666_; lean_object* v_toBind_2667_; lean_object* v_getEnv_2668_; lean_object* v_toPure_2669_; lean_object* v___f_2670_; lean_object* v___x_2671_; 
v_toApplicative_2666_ = lean_ctor_get(v_inst_2663_, 0);
lean_inc_ref(v_toApplicative_2666_);
v_toBind_2667_ = lean_ctor_get(v_inst_2663_, 1);
lean_inc(v_toBind_2667_);
lean_dec_ref(v_inst_2663_);
v_getEnv_2668_ = lean_ctor_get(v_inst_2664_, 0);
lean_inc(v_getEnv_2668_);
lean_dec_ref(v_inst_2664_);
v_toPure_2669_ = lean_ctor_get(v_toApplicative_2666_, 1);
lean_inc(v_toPure_2669_);
lean_dec_ref(v_toApplicative_2666_);
v___f_2670_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_isSpecCandidate___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2670_, 0, v_declName_2665_);
lean_closure_set(v___f_2670_, 1, v_toPure_2669_);
v___x_2671_ = lean_apply_4(v_toBind_2667_, lean_box(0), lean_box(0), v_getEnv_2668_, v___f_2670_);
return v___x_2671_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isSpecCandidate(lean_object* v_m_2672_, lean_object* v_inst_2673_, lean_object* v_inst_2674_, lean_object* v_declName_2675_){
_start:
{
lean_object* v___x_2676_; 
v___x_2676_ = l_Lean_Compiler_LCNF_isSpecCandidate___redArg(v_inst_2673_, v_inst_2674_, v_declName_2675_);
return v___x_2676_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2741_; uint8_t v___x_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; 
v___x_2741_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_saveSpecEntries_spec__3___closed__4));
v___x_2742_ = 0;
v___x_2743_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_));
v___x_2744_ = l_Lean_registerTraceClass(v___x_2741_, v___x_2742_, v___x_2743_);
return v___x_2744_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2____boxed(lean_object* v_a_2745_){
_start:
{
lean_object* v_res_2746_; 
v_res_2746_ = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_();
return v_res_2746_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_FixedParams(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_InferType(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_SpecInfo(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_FixedParams(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_instInhabitedSpecState_default = _init_l_Lean_Compiler_LCNF_instInhabitedSpecState_default();
lean_mark_persistent(l_Lean_Compiler_LCNF_instInhabitedSpecState_default);
l_Lean_Compiler_LCNF_instInhabitedSpecState = _init_l_Lean_Compiler_LCNF_instInhabitedSpecState();
lean_mark_persistent(l_Lean_Compiler_LCNF_instInhabitedSpecState);
res = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_3827028689____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Compiler_LCNF_specExtension = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Compiler_LCNF_specExtension);
lean_dec_ref(res);
res = l___private_Lean_Compiler_LCNF_SpecInfo_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_SpecInfo_513551779____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_SpecInfo(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_FixedParams(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_InferType(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_SpecInfo(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_FixedParams(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_SpecInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_SpecInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_SpecInfo(builtin);
}
#ifdef __cplusplus
}
#endif
