// Lean compiler output
// Module: Lean.Meta.FunInfo
// Imports: public import Lean.Meta.InferType import Init.Data.Range.Polymorphic.Iterators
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
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_Meta_instBEqInfoCacheKey_beq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Expr_isAppOf(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFVarLocalDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingImp(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_LocalDecl_binderInfo(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_getOutParamPositions_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isForall(lean_object*);
lean_object* l_Lean_FVarIdSet_insert(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_isClass_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_BinderInfo_isExplicit(uint8_t);
lean_object* lean_find_expr(lean_object*, lean_object*);
size_t lean_usize_land(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
uint64_t lean_uint64_of_nat(lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_level_eq(lean_object*, lean_object*);
uint8_t l_Lean_Level_hasMVar(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
extern lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_instImpl_00___x40_Lean_Meta_Basic_373817412____hygCtx___hyg_13_;
uint8_t l_Lean_Environment_areRealizationsEnabledForConst(lean_object*, lean_object*);
lean_object* lean_io_get_num_heartbeats();
extern lean_object* l_Lean_firstFrontendMacroScope;
uint16_t l_Lean_OptionFlags_ofOptions(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_realizeValue_realizeAndReport___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_set_heartbeats(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint64_t l_Lean_Level_hash(lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_io_promise_new();
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* l_IO_Promise_result_x21___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
uint8_t l_Lean_Environment_isImportedConst(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_finished___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Core_logSnapshotTask___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getRange_x3f(lean_object*, uint8_t);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_setAllDiagRanges(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint8_t l_Lean_Meta_TransparencyMode_lt(uint8_t, uint8_t);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_instImpl_00___x40_Lean_Meta_Basic_383016249____hygCtx___hyg_24_;
lean_object* l_Lean_Meta_mkInfoCacheKey___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Level_hasMVar___boxed(lean_object*);
lean_object* l_Lean_Meta_instBEqInfoCacheKey_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_instHashableInfoCacheKey___private__1___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_List_any___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_realizeValue___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey___closed__0 = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey___closed__0_value;
LEAN_EXPORT uint64_t l_List_foldl___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash_spec__0(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey___closed__0 = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey___closed__0_value;
static const lean_string_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__0_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__0_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__0_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_ctor_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__1_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__0_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__1_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__1_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_string_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__2_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__2_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__2_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_ctor_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__3_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__1_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__2_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__3_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__3_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_string_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__4_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__4_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__4_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_ctor_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__5_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__3_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__4_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),LEAN_SCALAR_PTR_LITERAL(30, 196, 118, 96, 111, 225, 34, 188)}};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__5_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__5_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_string_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__6_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "FunInfo"};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__6_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__6_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_ctor_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__7_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__5_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__6_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),LEAN_SCALAR_PTR_LITERAL(112, 52, 23, 53, 37, 12, 118, 217)}};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__7_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__7_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_ctor_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__8_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__7_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(73, 147, 169, 8, 188, 234, 221, 232)}};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__8_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__8_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_ctor_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__9_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__8_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__2_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),LEAN_SCALAR_PTR_LITERAL(140, 0, 92, 209, 70, 2, 10, 135)}};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__9_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__9_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_ctor_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__10_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__9_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__4_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),LEAN_SCALAR_PTR_LITERAL(176, 237, 136, 34, 252, 176, 16, 86)}};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__10_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__10_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_string_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__11_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "FunInfoEnvCacheKey"};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__11_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__11_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_ctor_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__12_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__10_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),((lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__11_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value),LEAN_SCALAR_PTR_LITERAL(77, 18, 248, 164, 207, 212, 124, 226)}};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__12_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__12_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
LEAN_EXPORT const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_ = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__12_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
LEAN_EXPORT const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instTypeNameFunInfoEnvCacheKey = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl___closed__12_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71__value;
static const lean_closure_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Level_hasMVar___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__0 = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instBEqInfoCacheKey_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__1 = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__1_value;
static const lean_closure_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instHashableInfoCacheKey___private__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__2 = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_whenHasVar___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_whenHasVar___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_whenHasVar(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_whenHasVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg___usize(size_t, size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps___closed__0 = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Decidable"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(87, 187, 205, 215, 218, 218, 68, 60)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__0_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__1;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Meta.FunInfo"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__2_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "_private.Lean.Meta.FunInfo.0.Lean.Meta.getFunInfoAux"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__3 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__3_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__4_value;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__5;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize(size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__0;
static lean_once_cell_t l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "trying to realize `"};
static const lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__0 = (const lean_object*)&l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__0_value;
static const lean_string_object l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "` value but `enableRealizationsForConst` must be called for `"};
static const lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__1 = (const lean_object*)&l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__1_value;
static const lean_string_object l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "` first"};
static const lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__2 = (const lean_object*)&l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__2_value;
static const lean_string_object l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "Environment.realizeConst: `realizedImportedConsts` is empty"};
static const lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__3 = (const lean_object*)&l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__3_value;
static const lean_ctor_object l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__3_value)}};
static const lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__4 = (const lean_object*)&l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__1;
static lean_once_cell_t l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__2;
static lean_once_cell_t l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__3;
static const lean_string_object l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.Meta.Basic"};
static const lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__4_value;
static const lean_string_object l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Meta.realizeValue"};
static const lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__5_value;
static lean_once_cell_t l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__6;
static lean_once_cell_t l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__8(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__8___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__0___boxed, .m_arity = 8, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___closed__0 = (const lean_object*)&l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getFunInfo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getFunInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getFunInfoNArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getFunInfoNArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_FunInfo_getArity(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_FunInfo_getArity___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__1(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_3_; 
v___x_3_ = 1;
return v___x_3_;
}
else
{
uint8_t v___x_4_; 
v___x_4_ = 0;
return v___x_4_;
}
}
else
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_5_; 
v___x_5_ = 0;
return v___x_5_;
}
else
{
lean_object* v_val_6_; lean_object* v_val_7_; uint8_t v___x_8_; 
v_val_6_ = lean_ctor_get(v_x_1_, 0);
v_val_7_ = lean_ctor_get(v_x_2_, 0);
v___x_8_ = lean_nat_dec_eq(v_val_6_, v_val_7_);
return v___x_8_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__1___boxed(lean_object* v_x_9_, lean_object* v_x_10_){
_start:
{
uint8_t v_res_11_; lean_object* v_r_12_; 
v_res_11_ = l_instBEqOption_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__1(v_x_9_, v_x_10_);
lean_dec(v_x_10_);
lean_dec(v_x_9_);
v_r_12_ = lean_box(v_res_11_);
return v_r_12_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__0(lean_object* v_x_13_, lean_object* v_x_14_){
_start:
{
if (lean_obj_tag(v_x_13_) == 0)
{
if (lean_obj_tag(v_x_14_) == 0)
{
uint8_t v___x_15_; 
v___x_15_ = 1;
return v___x_15_;
}
else
{
uint8_t v___x_16_; 
v___x_16_ = 0;
return v___x_16_;
}
}
else
{
if (lean_obj_tag(v_x_14_) == 0)
{
uint8_t v___x_17_; 
v___x_17_ = 0;
return v___x_17_;
}
else
{
lean_object* v_head_18_; lean_object* v_tail_19_; lean_object* v_head_20_; lean_object* v_tail_21_; uint8_t v___x_22_; 
v_head_18_ = lean_ctor_get(v_x_13_, 0);
v_tail_19_ = lean_ctor_get(v_x_13_, 1);
v_head_20_ = lean_ctor_get(v_x_14_, 0);
v_tail_21_ = lean_ctor_get(v_x_14_, 1);
v___x_22_ = lean_level_eq(v_head_18_, v_head_20_);
if (v___x_22_ == 0)
{
return v___x_22_;
}
else
{
v_x_13_ = v_tail_19_;
v_x_14_ = v_tail_21_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__0___boxed(lean_object* v_x_24_, lean_object* v_x_25_){
_start:
{
uint8_t v_res_26_; lean_object* v_r_27_; 
v_res_26_ = l_List_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__0(v_x_24_, v_x_25_);
lean_dec(v_x_25_);
lean_dec(v_x_24_);
v_r_27_ = lean_box(v_res_26_);
return v_r_27_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq(lean_object* v_x_28_, lean_object* v_x_29_){
_start:
{
lean_object* v_c_30_; lean_object* v_ls_31_; lean_object* v_maxArgs_x3f_32_; lean_object* v_c_33_; lean_object* v_ls_34_; lean_object* v_maxArgs_x3f_35_; uint8_t v___x_36_; 
v_c_30_ = lean_ctor_get(v_x_28_, 0);
v_ls_31_ = lean_ctor_get(v_x_28_, 1);
v_maxArgs_x3f_32_ = lean_ctor_get(v_x_28_, 2);
v_c_33_ = lean_ctor_get(v_x_29_, 0);
v_ls_34_ = lean_ctor_get(v_x_29_, 1);
v_maxArgs_x3f_35_ = lean_ctor_get(v_x_29_, 2);
v___x_36_ = lean_name_eq(v_c_30_, v_c_33_);
if (v___x_36_ == 0)
{
return v___x_36_;
}
else
{
uint8_t v___x_37_; 
v___x_37_ = l_List_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__0(v_ls_31_, v_ls_34_);
if (v___x_37_ == 0)
{
return v___x_37_;
}
else
{
uint8_t v___x_38_; 
v___x_38_ = l_instBEqOption_beq___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq_spec__1(v_maxArgs_x3f_32_, v_maxArgs_x3f_35_);
return v___x_38_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq___boxed(lean_object* v_x_39_, lean_object* v_x_40_){
_start:
{
uint8_t v_res_41_; lean_object* v_r_42_; 
v_res_41_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq(v_x_39_, v_x_40_);
lean_dec_ref(v_x_40_);
lean_dec_ref(v_x_39_);
v_r_42_ = lean_box(v_res_41_);
return v_r_42_;
}
}
LEAN_EXPORT uint64_t l_List_foldl___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash_spec__0(uint64_t v_x_45_, lean_object* v_x_46_){
_start:
{
if (lean_obj_tag(v_x_46_) == 0)
{
return v_x_45_;
}
else
{
lean_object* v_head_47_; lean_object* v_tail_48_; uint64_t v___x_49_; uint64_t v___x_50_; 
v_head_47_ = lean_ctor_get(v_x_46_, 0);
v_tail_48_ = lean_ctor_get(v_x_46_, 1);
v___x_49_ = l_Lean_Level_hash(v_head_47_);
v___x_50_ = lean_uint64_mix_hash(v_x_45_, v___x_49_);
v_x_45_ = v___x_50_;
v_x_46_ = v_tail_48_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash_spec__0___boxed(lean_object* v_x_52_, lean_object* v_x_53_){
_start:
{
uint64_t v_x_108__boxed_54_; uint64_t v_res_55_; lean_object* v_r_56_; 
v_x_108__boxed_54_ = lean_unbox_uint64(v_x_52_);
lean_dec_ref(v_x_52_);
v_res_55_ = l_List_foldl___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash_spec__0(v_x_108__boxed_54_, v_x_53_);
lean_dec(v_x_53_);
v_r_56_ = lean_box_uint64(v_res_55_);
return v_r_56_;
}
}
LEAN_EXPORT uint64_t l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash(lean_object* v_x_57_){
_start:
{
lean_object* v_c_58_; lean_object* v_ls_59_; lean_object* v_maxArgs_x3f_60_; uint64_t v___x_61_; uint64_t v___y_63_; 
v_c_58_ = lean_ctor_get(v_x_57_, 0);
v_ls_59_ = lean_ctor_get(v_x_57_, 1);
v_maxArgs_x3f_60_ = lean_ctor_get(v_x_57_, 2);
v___x_61_ = 0ULL;
if (lean_obj_tag(v_c_58_) == 0)
{
uint64_t v___x_75_; 
v___x_75_ = 1723ULL;
v___y_63_ = v___x_75_;
goto v___jp_62_;
}
else
{
uint64_t v_hash_76_; 
v_hash_76_ = lean_ctor_get_uint64(v_c_58_, sizeof(void*)*2);
v___y_63_ = v_hash_76_;
goto v___jp_62_;
}
v___jp_62_:
{
uint64_t v___x_64_; uint64_t v___x_65_; uint64_t v___x_66_; uint64_t v___x_67_; 
v___x_64_ = lean_uint64_mix_hash(v___x_61_, v___y_63_);
v___x_65_ = 7ULL;
v___x_66_ = l_List_foldl___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash_spec__0(v___x_65_, v_ls_59_);
v___x_67_ = lean_uint64_mix_hash(v___x_64_, v___x_66_);
if (lean_obj_tag(v_maxArgs_x3f_60_) == 0)
{
uint64_t v___x_68_; uint64_t v___x_69_; 
v___x_68_ = 11ULL;
v___x_69_ = lean_uint64_mix_hash(v___x_67_, v___x_68_);
return v___x_69_;
}
else
{
lean_object* v_val_70_; uint64_t v___x_71_; uint64_t v___x_72_; uint64_t v___x_73_; uint64_t v___x_74_; 
v_val_70_ = lean_ctor_get(v_maxArgs_x3f_60_, 0);
v___x_71_ = lean_uint64_of_nat(v_val_70_);
v___x_72_ = 13ULL;
v___x_73_ = lean_uint64_mix_hash(v___x_71_, v___x_72_);
v___x_74_ = lean_uint64_mix_hash(v___x_67_, v___x_73_);
return v___x_74_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash___boxed(lean_object* v_x_77_){
_start:
{
uint64_t v_res_78_; lean_object* v_r_79_; 
v_res_78_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash(v_x_77_);
lean_dec_ref(v_x_77_);
v_r_79_ = lean_box_uint64(v_res_78_);
return v_r_79_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache(lean_object* v_fn_116_, lean_object* v_maxArgs_x3f_117_, lean_object* v_k_118_, lean_object* v_a_119_, lean_object* v_a_120_, lean_object* v_a_121_, lean_object* v_a_122_){
_start:
{
lean_object* v___f_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v___f_124_ = ((lean_object*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__0));
v___x_125_ = ((lean_object*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__1));
v___x_126_ = ((lean_object*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___closed__2));
v___x_127_ = ((lean_object*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey___closed__0));
v___x_128_ = ((lean_object*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey___closed__0));
v___x_129_ = ((lean_object*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_));
v___x_130_ = l_Lean_Meta_instImpl_00___x40_Lean_Meta_Basic_383016249____hygCtx___hyg_24_;
lean_inc(v_maxArgs_x3f_117_);
lean_inc_ref(v_fn_116_);
v___x_131_ = l_Lean_Meta_mkInfoCacheKey___redArg(v_fn_116_, v_maxArgs_x3f_117_, v_a_119_);
if (lean_obj_tag(v___x_131_) == 0)
{
lean_object* v_a_132_; lean_object* v___x_134_; uint8_t v_isShared_135_; uint8_t v_isSharedCheck_193_; 
v_a_132_ = lean_ctor_get(v___x_131_, 0);
v_isSharedCheck_193_ = !lean_is_exclusive(v___x_131_);
if (v_isSharedCheck_193_ == 0)
{
v___x_134_ = v___x_131_;
v_isShared_135_ = v_isSharedCheck_193_;
goto v_resetjp_133_;
}
else
{
lean_inc(v_a_132_);
lean_dec(v___x_131_);
v___x_134_ = lean_box(0);
v_isShared_135_ = v_isSharedCheck_193_;
goto v_resetjp_133_;
}
v_resetjp_133_:
{
lean_object* v_finfo_137_; lean_object* v___y_138_; lean_object* v___x_171_; lean_object* v_cache_172_; lean_object* v_funInfo_173_; lean_object* v___x_174_; 
v___x_171_ = lean_st_ref_get(v_a_120_);
v_cache_172_ = lean_ctor_get(v___x_171_, 1);
lean_inc_ref(v_cache_172_);
lean_dec(v___x_171_);
v_funInfo_173_ = lean_ctor_get(v_cache_172_, 1);
lean_inc_ref(v_funInfo_173_);
lean_dec_ref(v_cache_172_);
lean_inc(v_a_132_);
v___x_174_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___x_125_, v___x_126_, v_funInfo_173_, v_a_132_);
lean_dec_ref(v_funInfo_173_);
if (lean_obj_tag(v___x_174_) == 0)
{
if (lean_obj_tag(v_fn_116_) == 4)
{
lean_object* v_declName_175_; lean_object* v_us_176_; uint8_t v___x_177_; 
v_declName_175_ = lean_ctor_get(v_fn_116_, 0);
lean_inc(v_declName_175_);
v_us_176_ = lean_ctor_get(v_fn_116_, 1);
lean_inc_n(v_us_176_, 2);
lean_dec_ref_known(v_fn_116_, 2);
v___x_177_ = l_List_any___redArg(v_us_176_, v___f_124_);
if (v___x_177_ == 0)
{
lean_object* v___x_178_; lean_object* v___x_179_; 
lean_inc(v_declName_175_);
v___x_178_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_178_, 0, v_declName_175_);
lean_ctor_set(v___x_178_, 1, v_us_176_);
lean_ctor_set(v___x_178_, 2, v_maxArgs_x3f_117_);
v___x_179_ = l_Lean_Meta_realizeValue___redArg(v___x_127_, v___x_128_, v___x_129_, v___x_130_, v_declName_175_, v___x_178_, v_k_118_, v_a_119_, v_a_120_, v_a_121_, v_a_122_);
if (lean_obj_tag(v___x_179_) == 0)
{
lean_object* v_a_180_; 
v_a_180_ = lean_ctor_get(v___x_179_, 0);
lean_inc(v_a_180_);
lean_dec_ref_known(v___x_179_, 1);
v_finfo_137_ = v_a_180_;
v___y_138_ = v_a_120_;
goto v___jp_136_;
}
else
{
lean_del_object(v___x_134_);
lean_dec(v_a_132_);
return v___x_179_;
}
}
else
{
lean_object* v___x_181_; 
lean_dec(v_us_176_);
lean_dec(v_declName_175_);
lean_dec(v_maxArgs_x3f_117_);
lean_inc(v_a_122_);
lean_inc_ref(v_a_121_);
lean_inc(v_a_120_);
lean_inc_ref(v_a_119_);
v___x_181_ = lean_apply_5(v_k_118_, v_a_119_, v_a_120_, v_a_121_, v_a_122_, lean_box(0));
if (lean_obj_tag(v___x_181_) == 0)
{
lean_object* v_a_182_; 
v_a_182_ = lean_ctor_get(v___x_181_, 0);
lean_inc(v_a_182_);
lean_dec_ref_known(v___x_181_, 1);
v_finfo_137_ = v_a_182_;
v___y_138_ = v_a_120_;
goto v___jp_136_;
}
else
{
lean_del_object(v___x_134_);
lean_dec(v_a_132_);
return v___x_181_;
}
}
}
else
{
lean_object* v___x_183_; 
lean_dec(v_maxArgs_x3f_117_);
lean_dec_ref(v_fn_116_);
lean_inc(v_a_122_);
lean_inc_ref(v_a_121_);
lean_inc(v_a_120_);
lean_inc_ref(v_a_119_);
v___x_183_ = lean_apply_5(v_k_118_, v_a_119_, v_a_120_, v_a_121_, v_a_122_, lean_box(0));
if (lean_obj_tag(v___x_183_) == 0)
{
lean_object* v_a_184_; 
v_a_184_ = lean_ctor_get(v___x_183_, 0);
lean_inc(v_a_184_);
lean_dec_ref_known(v___x_183_, 1);
v_finfo_137_ = v_a_184_;
v___y_138_ = v_a_120_;
goto v___jp_136_;
}
else
{
lean_del_object(v___x_134_);
lean_dec(v_a_132_);
return v___x_183_;
}
}
}
else
{
lean_object* v_val_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_192_; 
lean_del_object(v___x_134_);
lean_dec(v_a_132_);
lean_dec_ref(v_k_118_);
lean_dec(v_maxArgs_x3f_117_);
lean_dec_ref(v_fn_116_);
v_val_185_ = lean_ctor_get(v___x_174_, 0);
v_isSharedCheck_192_ = !lean_is_exclusive(v___x_174_);
if (v_isSharedCheck_192_ == 0)
{
v___x_187_ = v___x_174_;
v_isShared_188_ = v_isSharedCheck_192_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_val_185_);
lean_dec(v___x_174_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_192_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v___x_190_; 
if (v_isShared_188_ == 0)
{
lean_ctor_set_tag(v___x_187_, 0);
v___x_190_ = v___x_187_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v_val_185_);
v___x_190_ = v_reuseFailAlloc_191_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
return v___x_190_;
}
}
}
v___jp_136_:
{
lean_object* v___x_139_; lean_object* v_cache_140_; lean_object* v_mctx_141_; lean_object* v_zetaDeltaFVarIds_142_; lean_object* v_postponed_143_; lean_object* v_diag_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_170_; 
v___x_139_ = lean_st_ref_take(v___y_138_);
v_cache_140_ = lean_ctor_get(v___x_139_, 1);
v_mctx_141_ = lean_ctor_get(v___x_139_, 0);
v_zetaDeltaFVarIds_142_ = lean_ctor_get(v___x_139_, 2);
v_postponed_143_ = lean_ctor_get(v___x_139_, 3);
v_diag_144_ = lean_ctor_get(v___x_139_, 4);
v_isSharedCheck_170_ = !lean_is_exclusive(v___x_139_);
if (v_isSharedCheck_170_ == 0)
{
v___x_146_ = v___x_139_;
v_isShared_147_ = v_isSharedCheck_170_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_diag_144_);
lean_inc(v_postponed_143_);
lean_inc(v_zetaDeltaFVarIds_142_);
lean_inc(v_cache_140_);
lean_inc(v_mctx_141_);
lean_dec(v___x_139_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_170_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v_inferType_148_; lean_object* v_funInfo_149_; lean_object* v_synthInstance_150_; lean_object* v_whnf_151_; lean_object* v_defEqTrans_152_; lean_object* v_defEqPerm_153_; lean_object* v_unfold_154_; lean_object* v___x_156_; uint8_t v_isShared_157_; uint8_t v_isSharedCheck_169_; 
v_inferType_148_ = lean_ctor_get(v_cache_140_, 0);
v_funInfo_149_ = lean_ctor_get(v_cache_140_, 1);
v_synthInstance_150_ = lean_ctor_get(v_cache_140_, 2);
v_whnf_151_ = lean_ctor_get(v_cache_140_, 3);
v_defEqTrans_152_ = lean_ctor_get(v_cache_140_, 4);
v_defEqPerm_153_ = lean_ctor_get(v_cache_140_, 5);
v_unfold_154_ = lean_ctor_get(v_cache_140_, 6);
v_isSharedCheck_169_ = !lean_is_exclusive(v_cache_140_);
if (v_isSharedCheck_169_ == 0)
{
v___x_156_ = v_cache_140_;
v_isShared_157_ = v_isSharedCheck_169_;
goto v_resetjp_155_;
}
else
{
lean_inc(v_unfold_154_);
lean_inc(v_defEqPerm_153_);
lean_inc(v_defEqTrans_152_);
lean_inc(v_whnf_151_);
lean_inc(v_synthInstance_150_);
lean_inc(v_funInfo_149_);
lean_inc(v_inferType_148_);
lean_dec(v_cache_140_);
v___x_156_ = lean_box(0);
v_isShared_157_ = v_isSharedCheck_169_;
goto v_resetjp_155_;
}
v_resetjp_155_:
{
lean_object* v___x_158_; lean_object* v___x_160_; 
lean_inc_ref(v_finfo_137_);
v___x_158_ = l_Lean_PersistentHashMap_insert___redArg(v___x_125_, v___x_126_, v_funInfo_149_, v_a_132_, v_finfo_137_);
if (v_isShared_157_ == 0)
{
lean_ctor_set(v___x_156_, 1, v___x_158_);
v___x_160_ = v___x_156_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_168_; 
v_reuseFailAlloc_168_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_168_, 0, v_inferType_148_);
lean_ctor_set(v_reuseFailAlloc_168_, 1, v___x_158_);
lean_ctor_set(v_reuseFailAlloc_168_, 2, v_synthInstance_150_);
lean_ctor_set(v_reuseFailAlloc_168_, 3, v_whnf_151_);
lean_ctor_set(v_reuseFailAlloc_168_, 4, v_defEqTrans_152_);
lean_ctor_set(v_reuseFailAlloc_168_, 5, v_defEqPerm_153_);
lean_ctor_set(v_reuseFailAlloc_168_, 6, v_unfold_154_);
v___x_160_ = v_reuseFailAlloc_168_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
lean_object* v___x_162_; 
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 1, v___x_160_);
v___x_162_ = v___x_146_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v_mctx_141_);
lean_ctor_set(v_reuseFailAlloc_167_, 1, v___x_160_);
lean_ctor_set(v_reuseFailAlloc_167_, 2, v_zetaDeltaFVarIds_142_);
lean_ctor_set(v_reuseFailAlloc_167_, 3, v_postponed_143_);
lean_ctor_set(v_reuseFailAlloc_167_, 4, v_diag_144_);
v___x_162_ = v_reuseFailAlloc_167_;
goto v_reusejp_161_;
}
v_reusejp_161_:
{
lean_object* v___x_163_; lean_object* v___x_165_; 
v___x_163_ = lean_st_ref_put(v___y_138_, v___x_162_);
if (v_isShared_135_ == 0)
{
lean_ctor_set(v___x_134_, 0, v_finfo_137_);
v___x_165_ = v___x_134_;
goto v_reusejp_164_;
}
else
{
lean_object* v_reuseFailAlloc_166_; 
v_reuseFailAlloc_166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_166_, 0, v_finfo_137_);
v___x_165_ = v_reuseFailAlloc_166_;
goto v_reusejp_164_;
}
v_reusejp_164_:
{
return v___x_165_;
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
lean_object* v_a_194_; lean_object* v___x_196_; uint8_t v_isShared_197_; uint8_t v_isSharedCheck_201_; 
lean_dec_ref(v_k_118_);
lean_dec(v_maxArgs_x3f_117_);
lean_dec_ref(v_fn_116_);
v_a_194_ = lean_ctor_get(v___x_131_, 0);
v_isSharedCheck_201_ = !lean_is_exclusive(v___x_131_);
if (v_isSharedCheck_201_ == 0)
{
v___x_196_ = v___x_131_;
v_isShared_197_ = v_isSharedCheck_201_;
goto v_resetjp_195_;
}
else
{
lean_inc(v_a_194_);
lean_dec(v___x_131_);
v___x_196_ = lean_box(0);
v_isShared_197_ = v_isSharedCheck_201_;
goto v_resetjp_195_;
}
v_resetjp_195_:
{
lean_object* v___x_199_; 
if (v_isShared_197_ == 0)
{
v___x_199_ = v___x_196_;
goto v_reusejp_198_;
}
else
{
lean_object* v_reuseFailAlloc_200_; 
v_reuseFailAlloc_200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_200_, 0, v_a_194_);
v___x_199_ = v_reuseFailAlloc_200_;
goto v_reusejp_198_;
}
v_reusejp_198_:
{
return v___x_199_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache___boxed(lean_object* v_fn_202_, lean_object* v_maxArgs_x3f_203_, lean_object* v_k_204_, lean_object* v_a_205_, lean_object* v_a_206_, lean_object* v_a_207_, lean_object* v_a_208_, lean_object* v_a_209_){
_start:
{
lean_object* v_res_210_; 
v_res_210_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_checkFunInfoCache(v_fn_202_, v_maxArgs_x3f_203_, v_k_204_, v_a_205_, v_a_206_, v_a_207_, v_a_208_);
lean_dec(v_a_208_);
lean_dec_ref(v_a_207_);
lean_dec(v_a_206_);
lean_dec_ref(v_a_205_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_whenHasVar___redArg(lean_object* v_e_211_, lean_object* v_deps_212_, lean_object* v_k_213_){
_start:
{
uint8_t v___x_214_; 
v___x_214_ = l_Lean_Expr_hasFVar(v_e_211_);
if (v___x_214_ == 0)
{
lean_dec(v_k_213_);
return v_deps_212_;
}
else
{
lean_object* v___x_215_; 
v___x_215_ = lean_apply_1(v_k_213_, v_deps_212_);
return v___x_215_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_whenHasVar___redArg___boxed(lean_object* v_e_216_, lean_object* v_deps_217_, lean_object* v_k_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_whenHasVar___redArg(v_e_216_, v_deps_217_, v_k_218_);
lean_dec_ref(v_e_216_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_whenHasVar(lean_object* v_00_u03b1_220_, lean_object* v_e_221_, lean_object* v_deps_222_, lean_object* v_k_223_){
_start:
{
uint8_t v___x_224_; 
v___x_224_ = l_Lean_Expr_hasFVar(v_e_221_);
if (v___x_224_ == 0)
{
lean_dec(v_k_223_);
return v_deps_222_;
}
else
{
lean_object* v___x_225_; 
v___x_225_ = lean_apply_1(v_k_223_, v_deps_222_);
return v___x_225_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_whenHasVar___boxed(lean_object* v_00_u03b1_226_, lean_object* v_e_227_, lean_object* v_deps_228_, lean_object* v_k_229_){
_start:
{
lean_object* v_res_230_; 
v_res_230_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_whenHasVar(v_00_u03b1_226_, v_e_227_, v_deps_228_, v_k_229_);
lean_dec_ref(v_e_227_);
return v_res_230_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1___usize(lean_object* v_xs_231_, lean_object* v_v_232_, size_t v_i_233_){
_start:
{
lean_object* v_i_234_; size_t v___x_235_; uint8_t v___x_236_; 
v_i_234_ = lean_usize_to_nat(v_i_233_);
v___x_235_ = lean_array_size(v_xs_231_);
v___x_236_ = lean_usize_dec_lt(v_i_233_, v___x_235_);
if (v___x_236_ == 0)
{
lean_object* v___x_237_; 
lean_dec(v_i_234_);
v___x_237_ = lean_box(0);
return v___x_237_;
}
else
{
lean_object* v___x_238_; uint8_t v___x_239_; 
v___x_238_ = lean_array_uget_borrowed(v_xs_231_, v_i_233_);
v___x_239_ = lean_expr_eqv(v___x_238_, v_v_232_);
if (v___x_239_ == 0)
{
size_t v___x_240_; size_t v___x_241_; 
lean_dec(v_i_234_);
v___x_240_ = ((size_t)1ULL);
v___x_241_ = lean_usize_add(v_i_233_, v___x_240_);
v_i_233_ = v___x_241_;
goto _start;
}
else
{
lean_object* v___x_243_; 
v___x_243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_243_, 0, v_i_234_);
return v___x_243_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1(lean_object* v_xs_244_, lean_object* v_v_245_, lean_object* v_i_246_){
_start:
{
uint8_t v___x_247_; 
v___x_247_ = lean_is_scalar(v_i_246_);
if (v___x_247_ == 0)
{
lean_object* v___x_248_; uint8_t v___x_249_; 
v___x_248_ = lean_array_get_size(v_xs_244_);
v___x_249_ = lean_nat_dec_lt(v_i_246_, v___x_248_);
if (v___x_249_ == 0)
{
lean_object* v___x_250_; 
lean_dec(v_i_246_);
v___x_250_ = lean_box(0);
return v___x_250_;
}
else
{
lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_251_ = lean_array_fget_borrowed(v_xs_244_, v_i_246_);
v___x_252_ = lean_expr_eqv(v___x_251_, v_v_245_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_253_ = lean_unsigned_to_nat(1u);
v___x_254_ = lean_nat_add(v_i_246_, v___x_253_);
lean_dec(v_i_246_);
v_i_246_ = v___x_254_;
goto _start;
}
else
{
lean_object* v___x_256_; 
v___x_256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_256_, 0, v_i_246_);
return v___x_256_;
}
}
}
else
{
size_t v___x_257_; lean_object* v___x_258_; 
v___x_257_ = lean_usize_of_nat(v_i_246_);
lean_dec(v_i_246_);
v___x_258_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1___usize(v_xs_244_, v_v_245_, v___x_257_);
return v___x_258_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1___usize___boxed(lean_object* v_xs_259_, lean_object* v_v_260_, lean_object* v_i_261_){
_start:
{
size_t v_i_boxed_262_; lean_object* v_res_263_; 
v_i_boxed_262_ = lean_unbox_usize(v_i_261_);
lean_dec(v_i_261_);
v_res_263_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1___usize(v_xs_259_, v_v_260_, v_i_boxed_262_);
lean_dec_ref(v_v_260_);
lean_dec_ref(v_xs_259_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1___boxed(lean_object* v_xs_264_, lean_object* v_v_265_, lean_object* v_i_266_){
_start:
{
lean_object* v_res_267_; 
v_res_267_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1(v_xs_264_, v_v_265_, v_i_266_);
lean_dec_ref(v_v_265_);
lean_dec_ref(v_xs_264_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0(lean_object* v_xs_268_, lean_object* v_v_269_){
_start:
{
lean_object* v___x_270_; lean_object* v___x_271_; 
v___x_270_ = lean_unsigned_to_nat(0u);
v___x_271_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0_spec__1(v_xs_268_, v_v_269_, v___x_270_);
return v___x_271_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0___boxed(lean_object* v_xs_272_, lean_object* v_v_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0(v_xs_272_, v_v_273_);
lean_dec_ref(v_v_273_);
lean_dec_ref(v_xs_272_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0(lean_object* v_xs_275_, lean_object* v_v_276_){
_start:
{
lean_object* v___x_277_; 
v___x_277_ = l_Array_finIdxOf_x3f___at___00Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0_spec__0(v_xs_275_, v_v_276_);
if (lean_obj_tag(v___x_277_) == 0)
{
lean_object* v___x_278_; 
v___x_278_ = lean_box(0);
return v___x_278_;
}
else
{
lean_object* v_val_279_; lean_object* v___x_281_; uint8_t v_isShared_282_; uint8_t v_isSharedCheck_286_; 
v_val_279_ = lean_ctor_get(v___x_277_, 0);
v_isSharedCheck_286_ = !lean_is_exclusive(v___x_277_);
if (v_isSharedCheck_286_ == 0)
{
v___x_281_ = v___x_277_;
v_isShared_282_ = v_isSharedCheck_286_;
goto v_resetjp_280_;
}
else
{
lean_inc(v_val_279_);
lean_dec(v___x_277_);
v___x_281_ = lean_box(0);
v_isShared_282_ = v_isSharedCheck_286_;
goto v_resetjp_280_;
}
v_resetjp_280_:
{
lean_object* v___x_284_; 
if (v_isShared_282_ == 0)
{
v___x_284_ = v___x_281_;
goto v_reusejp_283_;
}
else
{
lean_object* v_reuseFailAlloc_285_; 
v_reuseFailAlloc_285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_285_, 0, v_val_279_);
v___x_284_ = v_reuseFailAlloc_285_;
goto v_reusejp_283_;
}
v_reusejp_283_:
{
return v___x_284_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0___boxed(lean_object* v_xs_287_, lean_object* v_v_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l_Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0(v_xs_287_, v_v_288_);
lean_dec_ref(v_v_288_);
lean_dec_ref(v_xs_287_);
return v_res_289_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1_spec__2(lean_object* v_a_290_, lean_object* v_as_291_, size_t v_i_292_, size_t v_stop_293_){
_start:
{
uint8_t v___x_294_; 
v___x_294_ = lean_usize_dec_eq(v_i_292_, v_stop_293_);
if (v___x_294_ == 0)
{
lean_object* v___x_295_; uint8_t v___x_296_; 
v___x_295_ = lean_array_uget_borrowed(v_as_291_, v_i_292_);
v___x_296_ = lean_nat_dec_eq(v_a_290_, v___x_295_);
if (v___x_296_ == 0)
{
size_t v___x_297_; size_t v___x_298_; 
v___x_297_ = ((size_t)1ULL);
v___x_298_ = lean_usize_add(v_i_292_, v___x_297_);
v_i_292_ = v___x_298_;
goto _start;
}
else
{
return v___x_296_;
}
}
else
{
uint8_t v___x_300_; 
v___x_300_ = 0;
return v___x_300_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1_spec__2___boxed(lean_object* v_a_301_, lean_object* v_as_302_, lean_object* v_i_303_, lean_object* v_stop_304_){
_start:
{
size_t v_i_boxed_305_; size_t v_stop_boxed_306_; uint8_t v_res_307_; lean_object* v_r_308_; 
v_i_boxed_305_ = lean_unbox_usize(v_i_303_);
lean_dec(v_i_303_);
v_stop_boxed_306_ = lean_unbox_usize(v_stop_304_);
lean_dec(v_stop_304_);
v_res_307_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1_spec__2(v_a_301_, v_as_302_, v_i_boxed_305_, v_stop_boxed_306_);
lean_dec_ref(v_as_302_);
lean_dec(v_a_301_);
v_r_308_ = lean_box(v_res_307_);
return v_r_308_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1(lean_object* v_as_309_, lean_object* v_a_310_){
_start:
{
lean_object* v___x_311_; lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_311_ = lean_unsigned_to_nat(0u);
v___x_312_ = lean_array_get_size(v_as_309_);
v___x_313_ = lean_nat_dec_lt(v___x_311_, v___x_312_);
if (v___x_313_ == 0)
{
return v___x_313_;
}
else
{
size_t v___x_314_; size_t v___x_315_; uint8_t v___x_316_; 
v___x_314_ = ((size_t)0ULL);
v___x_315_ = lean_usize_of_nat(v___x_312_);
v___x_316_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1_spec__2(v_a_310_, v_as_309_, v___x_314_, v___x_315_);
return v___x_316_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1___boxed(lean_object* v_as_317_, lean_object* v_a_318_){
_start:
{
uint8_t v_res_319_; lean_object* v_r_320_; 
v_res_319_ = l_Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1(v_as_317_, v_a_318_);
lean_dec(v_a_318_);
lean_dec_ref(v_as_317_);
v_r_320_ = lean_box(v_res_319_);
return v_r_320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit(lean_object* v_fvars_321_, lean_object* v_e_322_, lean_object* v_deps_323_){
_start:
{
lean_object* v_d_325_; lean_object* v_b_326_; 
switch(lean_obj_tag(v_e_322_))
{
case 5:
{
lean_object* v_fn_330_; lean_object* v_arg_331_; uint8_t v___x_332_; 
v_fn_330_ = lean_ctor_get(v_e_322_, 0);
v_arg_331_ = lean_ctor_get(v_e_322_, 1);
v___x_332_ = l_Lean_Expr_hasFVar(v_e_322_);
if (v___x_332_ == 0)
{
return v_deps_323_;
}
else
{
lean_object* v___x_333_; 
v___x_333_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit(v_fvars_321_, v_fn_330_, v_deps_323_);
v_e_322_ = v_arg_331_;
v_deps_323_ = v___x_333_;
goto _start;
}
}
case 7:
{
lean_object* v_binderType_335_; lean_object* v_body_336_; 
v_binderType_335_ = lean_ctor_get(v_e_322_, 1);
v_body_336_ = lean_ctor_get(v_e_322_, 2);
v_d_325_ = v_binderType_335_;
v_b_326_ = v_body_336_;
goto v___jp_324_;
}
case 6:
{
lean_object* v_binderType_337_; lean_object* v_body_338_; 
v_binderType_337_ = lean_ctor_get(v_e_322_, 1);
v_body_338_ = lean_ctor_get(v_e_322_, 2);
v_d_325_ = v_binderType_337_;
v_b_326_ = v_body_338_;
goto v___jp_324_;
}
case 8:
{
lean_object* v_type_339_; lean_object* v_value_340_; lean_object* v_body_341_; uint8_t v___x_342_; 
v_type_339_ = lean_ctor_get(v_e_322_, 1);
v_value_340_ = lean_ctor_get(v_e_322_, 2);
v_body_341_ = lean_ctor_get(v_e_322_, 3);
v___x_342_ = l_Lean_Expr_hasFVar(v_e_322_);
if (v___x_342_ == 0)
{
return v_deps_323_;
}
else
{
lean_object* v___x_343_; lean_object* v___x_344_; 
v___x_343_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit(v_fvars_321_, v_type_339_, v_deps_323_);
v___x_344_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit(v_fvars_321_, v_value_340_, v___x_343_);
v_e_322_ = v_body_341_;
v_deps_323_ = v___x_344_;
goto _start;
}
}
case 11:
{
lean_object* v_struct_346_; 
v_struct_346_ = lean_ctor_get(v_e_322_, 2);
v_e_322_ = v_struct_346_;
goto _start;
}
case 10:
{
lean_object* v_expr_348_; 
v_expr_348_ = lean_ctor_get(v_e_322_, 1);
v_e_322_ = v_expr_348_;
goto _start;
}
case 1:
{
lean_object* v___x_350_; 
v___x_350_ = l_Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0(v_fvars_321_, v_e_322_);
if (lean_obj_tag(v___x_350_) == 0)
{
return v_deps_323_;
}
else
{
lean_object* v_val_351_; uint8_t v___x_352_; 
v_val_351_ = lean_ctor_get(v___x_350_, 0);
lean_inc(v_val_351_);
lean_dec_ref_known(v___x_350_, 1);
v___x_352_ = l_Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1(v_deps_323_, v_val_351_);
if (v___x_352_ == 0)
{
lean_object* v___x_353_; 
v___x_353_ = lean_array_push(v_deps_323_, v_val_351_);
return v___x_353_;
}
else
{
lean_dec(v_val_351_);
return v_deps_323_;
}
}
}
default: 
{
return v_deps_323_;
}
}
v___jp_324_:
{
uint8_t v___x_327_; 
v___x_327_ = l_Lean_Expr_hasFVar(v_e_322_);
if (v___x_327_ == 0)
{
return v_deps_323_;
}
else
{
lean_object* v___x_328_; 
v___x_328_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit(v_fvars_321_, v_d_325_, v_deps_323_);
v_e_322_ = v_b_326_;
v_deps_323_ = v___x_328_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit___boxed(lean_object* v_fvars_354_, lean_object* v_e_355_, lean_object* v_deps_356_){
_start:
{
lean_object* v_res_357_; 
v_res_357_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit(v_fvars_354_, v_e_355_, v_deps_356_);
lean_dec_ref(v_e_355_);
lean_dec_ref(v_fvars_354_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg___usize(size_t v_hi_358_, size_t v_pivot_359_, lean_object* v_as_360_, lean_object* v_i_361_, size_t v_k_362_){
_start:
{
lean_object* v_hi_363_; lean_object* v_k_364_; uint8_t v___x_365_; 
v_hi_363_ = lean_usize_to_nat(v_hi_358_);
v_k_364_ = lean_usize_to_nat(v_k_362_);
v___x_365_ = lean_usize_dec_lt(v_k_362_, v_hi_358_);
if (v___x_365_ == 0)
{
lean_object* v___x_366_; lean_object* v___x_367_; 
lean_dec(v_k_364_);
v___x_366_ = lean_array_fswap(v_as_360_, v_i_361_, v_hi_363_);
lean_dec(v_hi_363_);
v___x_367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_367_, 0, v_i_361_);
lean_ctor_set(v___x_367_, 1, v___x_366_);
return v___x_367_;
}
else
{
lean_object* v_pivot_368_; lean_object* v___x_369_; uint8_t v___x_370_; 
lean_dec(v_hi_363_);
v_pivot_368_ = lean_usize_to_nat(v_pivot_359_);
v___x_369_ = lean_array_uget_borrowed(v_as_360_, v_k_362_);
v___x_370_ = lean_nat_dec_lt(v___x_369_, v_pivot_368_);
lean_dec(v_pivot_368_);
if (v___x_370_ == 0)
{
size_t v___x_371_; size_t v___x_372_; 
lean_dec(v_k_364_);
v___x_371_ = ((size_t)1ULL);
v___x_372_ = lean_usize_add(v_k_362_, v___x_371_);
v_k_362_ = v___x_372_;
goto _start;
}
else
{
lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; size_t v___x_377_; size_t v___x_378_; 
v___x_374_ = lean_array_fswap(v_as_360_, v_i_361_, v_k_364_);
lean_dec(v_k_364_);
v___x_375_ = lean_unsigned_to_nat(1u);
v___x_376_ = lean_nat_add(v_i_361_, v___x_375_);
lean_dec(v_i_361_);
v___x_377_ = ((size_t)1ULL);
v___x_378_ = lean_usize_add(v_k_362_, v___x_377_);
v_as_360_ = v___x_374_;
v_i_361_ = v___x_376_;
v_k_362_ = v___x_378_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg(lean_object* v_hi_380_, lean_object* v_pivot_381_, lean_object* v_as_382_, lean_object* v_i_383_, lean_object* v_k_384_){
_start:
{
uint8_t v___x_399_; 
v___x_399_ = lean_is_scalar(v_hi_380_);
if (v___x_399_ == 0)
{
goto v___jp_385_;
}
else
{
uint8_t v___x_400_; 
v___x_400_ = lean_is_scalar(v_pivot_381_);
if (v___x_400_ == 0)
{
goto v___jp_385_;
}
else
{
uint8_t v___x_401_; 
v___x_401_ = lean_is_scalar(v_k_384_);
if (v___x_401_ == 0)
{
goto v___jp_385_;
}
else
{
size_t v___x_402_; size_t v___x_403_; size_t v___x_404_; lean_object* v___x_405_; 
v___x_402_ = lean_usize_of_nat(v_hi_380_);
v___x_403_ = lean_usize_of_nat(v_pivot_381_);
v___x_404_ = lean_usize_of_nat(v_k_384_);
lean_dec(v_k_384_);
v___x_405_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg___usize(v___x_402_, v___x_403_, v_as_382_, v_i_383_, v___x_404_);
return v___x_405_;
}
}
}
v___jp_385_:
{
uint8_t v___x_386_; 
v___x_386_ = lean_nat_dec_lt(v_k_384_, v_hi_380_);
if (v___x_386_ == 0)
{
lean_object* v___x_387_; lean_object* v___x_388_; 
lean_dec(v_k_384_);
v___x_387_ = lean_array_fswap(v_as_382_, v_i_383_, v_hi_380_);
v___x_388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_388_, 0, v_i_383_);
lean_ctor_set(v___x_388_, 1, v___x_387_);
return v___x_388_;
}
else
{
lean_object* v___x_389_; uint8_t v___x_390_; 
v___x_389_ = lean_array_fget_borrowed(v_as_382_, v_k_384_);
v___x_390_ = lean_nat_dec_lt(v___x_389_, v_pivot_381_);
if (v___x_390_ == 0)
{
lean_object* v___x_391_; lean_object* v___x_392_; 
v___x_391_ = lean_unsigned_to_nat(1u);
v___x_392_ = lean_nat_add(v_k_384_, v___x_391_);
lean_dec(v_k_384_);
v_k_384_ = v___x_392_;
goto _start;
}
else
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_394_ = lean_array_fswap(v_as_382_, v_i_383_, v_k_384_);
v___x_395_ = lean_unsigned_to_nat(1u);
v___x_396_ = lean_nat_add(v_i_383_, v___x_395_);
lean_dec(v_i_383_);
v___x_397_ = lean_nat_add(v_k_384_, v___x_395_);
lean_dec(v_k_384_);
v_as_382_ = v___x_394_;
v_i_383_ = v___x_396_;
v_k_384_ = v___x_397_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg___usize___boxed(lean_object* v_hi_406_, lean_object* v_pivot_407_, lean_object* v_as_408_, lean_object* v_i_409_, lean_object* v_k_410_){
_start:
{
size_t v_hi_boxed_411_; size_t v_pivot_boxed_412_; size_t v_k_boxed_413_; lean_object* v_res_414_; 
v_hi_boxed_411_ = lean_unbox_usize(v_hi_406_);
lean_dec(v_hi_406_);
v_pivot_boxed_412_ = lean_unbox_usize(v_pivot_407_);
lean_dec(v_pivot_407_);
v_k_boxed_413_ = lean_unbox_usize(v_k_410_);
lean_dec(v_k_410_);
v_res_414_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg___usize(v_hi_boxed_411_, v_pivot_boxed_412_, v_as_408_, v_i_409_, v_k_boxed_413_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg___boxed(lean_object* v_hi_415_, lean_object* v_pivot_416_, lean_object* v_as_417_, lean_object* v_i_418_, lean_object* v_k_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg(v_hi_415_, v_pivot_416_, v_as_417_, v_i_418_, v_k_419_);
lean_dec(v_pivot_416_);
lean_dec(v_hi_415_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___redArg(lean_object* v_n_421_, lean_object* v_as_422_, lean_object* v_lo_423_, lean_object* v_hi_424_){
_start:
{
uint8_t v___x_425_; 
v___x_425_ = lean_nat_dec_lt(v_lo_423_, v_hi_424_);
if (v___x_425_ == 0)
{
lean_dec(v_lo_423_);
return v_as_422_;
}
else
{
lean_object* v___y_427_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v_mid_439_; lean_object* v___y_441_; lean_object* v___y_447_; lean_object* v___x_452_; lean_object* v___x_453_; uint8_t v___x_454_; 
v___x_437_ = lean_nat_add(v_lo_423_, v_hi_424_);
v___x_438_ = lean_unsigned_to_nat(1u);
v_mid_439_ = lean_nat_shiftr(v___x_437_, v___x_438_);
lean_dec(v___x_437_);
v___x_452_ = lean_array_fget_borrowed(v_as_422_, v_mid_439_);
v___x_453_ = lean_array_fget_borrowed(v_as_422_, v_lo_423_);
v___x_454_ = lean_nat_dec_lt(v___x_452_, v___x_453_);
if (v___x_454_ == 0)
{
v___y_447_ = v_as_422_;
goto v___jp_446_;
}
else
{
lean_object* v___x_455_; 
v___x_455_ = lean_array_fswap(v_as_422_, v_lo_423_, v_mid_439_);
v___y_447_ = v___x_455_;
goto v___jp_446_;
}
v___jp_426_:
{
lean_object* v_pivot_428_; lean_object* v___x_429_; lean_object* v_fst_430_; lean_object* v_snd_431_; uint8_t v___x_432_; 
v_pivot_428_ = lean_array_fget(v___y_427_, v_hi_424_);
lean_inc_n(v_lo_423_, 2);
v___x_429_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg(v_hi_424_, v_pivot_428_, v___y_427_, v_lo_423_, v_lo_423_);
lean_dec(v_pivot_428_);
v_fst_430_ = lean_ctor_get(v___x_429_, 0);
lean_inc(v_fst_430_);
v_snd_431_ = lean_ctor_get(v___x_429_, 1);
lean_inc(v_snd_431_);
lean_dec_ref(v___x_429_);
v___x_432_ = lean_nat_dec_le(v_hi_424_, v_fst_430_);
if (v___x_432_ == 0)
{
lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_433_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___redArg(v_n_421_, v_snd_431_, v_lo_423_, v_fst_430_);
v___x_434_ = lean_unsigned_to_nat(1u);
v___x_435_ = lean_nat_add(v_fst_430_, v___x_434_);
lean_dec(v_fst_430_);
v_as_422_ = v___x_433_;
v_lo_423_ = v___x_435_;
goto _start;
}
else
{
lean_dec(v_fst_430_);
lean_dec(v_lo_423_);
return v_snd_431_;
}
}
v___jp_440_:
{
lean_object* v___x_442_; lean_object* v___x_443_; uint8_t v___x_444_; 
v___x_442_ = lean_array_fget_borrowed(v___y_441_, v_mid_439_);
v___x_443_ = lean_array_fget_borrowed(v___y_441_, v_hi_424_);
v___x_444_ = lean_nat_dec_lt(v___x_442_, v___x_443_);
if (v___x_444_ == 0)
{
lean_dec(v_mid_439_);
v___y_427_ = v___y_441_;
goto v___jp_426_;
}
else
{
lean_object* v___x_445_; 
v___x_445_ = lean_array_fswap(v___y_441_, v_mid_439_, v_hi_424_);
lean_dec(v_mid_439_);
v___y_427_ = v___x_445_;
goto v___jp_426_;
}
}
v___jp_446_:
{
lean_object* v___x_448_; lean_object* v___x_449_; uint8_t v___x_450_; 
v___x_448_ = lean_array_fget_borrowed(v___y_447_, v_hi_424_);
v___x_449_ = lean_array_fget_borrowed(v___y_447_, v_lo_423_);
v___x_450_ = lean_nat_dec_lt(v___x_448_, v___x_449_);
if (v___x_450_ == 0)
{
v___y_441_ = v___y_447_;
goto v___jp_440_;
}
else
{
lean_object* v___x_451_; 
v___x_451_ = lean_array_fswap(v___y_447_, v_lo_423_, v_hi_424_);
v___y_441_ = v___x_451_;
goto v___jp_440_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___redArg___boxed(lean_object* v_n_456_, lean_object* v_as_457_, lean_object* v_lo_458_, lean_object* v_hi_459_){
_start:
{
lean_object* v_res_460_; 
v_res_460_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___redArg(v_n_456_, v_as_457_, v_lo_458_, v_hi_459_);
lean_dec(v_hi_459_);
lean_dec(v_n_456_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps(lean_object* v_fvars_463_, lean_object* v_e_464_){
_start:
{
lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v_deps_467_; lean_object* v___x_468_; uint8_t v___x_469_; 
v___x_465_ = lean_unsigned_to_nat(0u);
v___x_466_ = ((lean_object*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps___closed__0));
v_deps_467_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit(v_fvars_463_, v_e_464_, v___x_466_);
v___x_468_ = lean_array_get_size(v_deps_467_);
v___x_469_ = lean_nat_dec_eq(v___x_468_, v___x_465_);
if (v___x_469_ == 0)
{
lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___y_473_; uint8_t v___x_477_; 
v___x_470_ = lean_unsigned_to_nat(1u);
v___x_471_ = lean_nat_sub(v___x_468_, v___x_470_);
v___x_477_ = lean_nat_dec_le(v___x_465_, v___x_471_);
if (v___x_477_ == 0)
{
lean_inc(v___x_471_);
v___y_473_ = v___x_471_;
goto v___jp_472_;
}
else
{
v___y_473_ = v___x_465_;
goto v___jp_472_;
}
v___jp_472_:
{
uint8_t v___x_474_; 
v___x_474_ = lean_nat_dec_le(v___y_473_, v___x_471_);
if (v___x_474_ == 0)
{
lean_object* v___x_475_; 
lean_dec(v___x_471_);
lean_inc(v___y_473_);
v___x_475_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___redArg(v___x_468_, v_deps_467_, v___y_473_, v___y_473_);
lean_dec(v___y_473_);
return v___x_475_;
}
else
{
lean_object* v___x_476_; 
v___x_476_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___redArg(v___x_468_, v_deps_467_, v___y_473_, v___x_471_);
lean_dec(v___x_471_);
return v___x_476_;
}
}
}
else
{
return v_deps_467_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps___boxed(lean_object* v_fvars_478_, lean_object* v_e_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps(v_fvars_478_, v_e_479_);
lean_dec_ref(v_e_479_);
lean_dec_ref(v_fvars_478_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0(lean_object* v_n_481_, lean_object* v_as_482_, lean_object* v_lo_483_, lean_object* v_hi_484_, lean_object* v_w_485_, lean_object* v_hlo_486_, lean_object* v_hhi_487_){
_start:
{
lean_object* v___x_488_; 
v___x_488_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___redArg(v_n_481_, v_as_482_, v_lo_483_, v_hi_484_);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0___boxed(lean_object* v_n_489_, lean_object* v_as_490_, lean_object* v_lo_491_, lean_object* v_hi_492_, lean_object* v_w_493_, lean_object* v_hlo_494_, lean_object* v_hhi_495_){
_start:
{
lean_object* v_res_496_; 
v_res_496_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0(v_n_489_, v_as_490_, v_lo_491_, v_hi_492_, v_w_493_, v_hlo_494_, v_hhi_495_);
lean_dec(v_hi_492_);
lean_dec(v_n_489_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0(lean_object* v_n_497_, lean_object* v_lo_498_, lean_object* v_hi_499_, lean_object* v_hhi_500_, lean_object* v_pivot_501_, lean_object* v_as_502_, lean_object* v_i_503_, lean_object* v_k_504_, lean_object* v_ilo_505_, lean_object* v_ik_506_, lean_object* v_w_507_){
_start:
{
lean_object* v___x_508_; 
v___x_508_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___redArg(v_hi_499_, v_pivot_501_, v_as_502_, v_i_503_, v_k_504_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0___boxed(lean_object* v_n_509_, lean_object* v_lo_510_, lean_object* v_hi_511_, lean_object* v_hhi_512_, lean_object* v_pivot_513_, lean_object* v_as_514_, lean_object* v_i_515_, lean_object* v_k_516_, lean_object* v_ilo_517_, lean_object* v_ik_518_, lean_object* v_w_519_){
_start:
{
lean_object* v_res_520_; 
v_res_520_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_spec__0_spec__0(v_n_509_, v_lo_510_, v_hi_511_, v_hhi_512_, v_pivot_513_, v_as_514_, v_i_515_, v_k_516_, v_ilo_517_, v_ik_518_, v_w_519_);
lean_dec(v_pivot_513_);
lean_dec(v_hi_511_);
lean_dec(v_lo_510_);
lean_dec(v_n_509_);
return v_res_520_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0___redArg(lean_object* v_backDeps_521_, size_t v_sz_522_, size_t v_i_523_, lean_object* v_bs_524_){
_start:
{
uint8_t v___x_525_; 
v___x_525_ = lean_usize_dec_lt(v_i_523_, v_sz_522_);
if (v___x_525_ == 0)
{
return v_bs_524_;
}
else
{
lean_object* v_v_526_; uint8_t v_binderInfo_527_; uint8_t v_hasFwdDeps_528_; lean_object* v_backDeps_529_; uint8_t v_isProp_530_; uint8_t v_isDecInst_531_; uint8_t v_isInstance_532_; uint8_t v_higherOrderOutParam_533_; uint8_t v_dependsOnHigherOrderOutParam_534_; lean_object* v___x_535_; lean_object* v_bs_x27_536_; lean_object* v___y_538_; 
v_v_526_ = lean_array_uget(v_bs_524_, v_i_523_);
v_binderInfo_527_ = lean_ctor_get_uint8(v_v_526_, sizeof(void*)*1);
v_hasFwdDeps_528_ = lean_ctor_get_uint8(v_v_526_, sizeof(void*)*1 + 1);
v_backDeps_529_ = lean_ctor_get(v_v_526_, 0);
v_isProp_530_ = lean_ctor_get_uint8(v_v_526_, sizeof(void*)*1 + 2);
v_isDecInst_531_ = lean_ctor_get_uint8(v_v_526_, sizeof(void*)*1 + 3);
v_isInstance_532_ = lean_ctor_get_uint8(v_v_526_, sizeof(void*)*1 + 4);
v_higherOrderOutParam_533_ = lean_ctor_get_uint8(v_v_526_, sizeof(void*)*1 + 5);
v_dependsOnHigherOrderOutParam_534_ = lean_ctor_get_uint8(v_v_526_, sizeof(void*)*1 + 6);
v___x_535_ = lean_unsigned_to_nat(0u);
v_bs_x27_536_ = lean_array_uset(v_bs_524_, v_i_523_, v___x_535_);
if (v_hasFwdDeps_528_ == 0)
{
lean_object* v___x_543_; uint8_t v___x_544_; 
v___x_543_ = lean_usize_to_nat(v_i_523_);
v___x_544_ = l_Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1(v_backDeps_521_, v___x_543_);
lean_dec(v___x_543_);
if (v___x_544_ == 0)
{
v___y_538_ = v_v_526_;
goto v___jp_537_;
}
else
{
lean_object* v___x_546_; uint8_t v_isShared_547_; uint8_t v_isSharedCheck_551_; 
lean_inc_ref(v_backDeps_529_);
v_isSharedCheck_551_ = !lean_is_exclusive(v_v_526_);
if (v_isSharedCheck_551_ == 0)
{
lean_object* v_unused_552_; 
v_unused_552_ = lean_ctor_get(v_v_526_, 0);
lean_dec(v_unused_552_);
v___x_546_ = v_v_526_;
v_isShared_547_ = v_isSharedCheck_551_;
goto v_resetjp_545_;
}
else
{
lean_dec(v_v_526_);
v___x_546_ = lean_box(0);
v_isShared_547_ = v_isSharedCheck_551_;
goto v_resetjp_545_;
}
v_resetjp_545_:
{
lean_object* v___x_549_; 
if (v_isShared_547_ == 0)
{
v___x_549_ = v___x_546_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_backDeps_529_);
lean_ctor_set_uint8(v_reuseFailAlloc_550_, sizeof(void*)*1, v_binderInfo_527_);
lean_ctor_set_uint8(v_reuseFailAlloc_550_, sizeof(void*)*1 + 2, v_isProp_530_);
lean_ctor_set_uint8(v_reuseFailAlloc_550_, sizeof(void*)*1 + 3, v_isDecInst_531_);
lean_ctor_set_uint8(v_reuseFailAlloc_550_, sizeof(void*)*1 + 4, v_isInstance_532_);
lean_ctor_set_uint8(v_reuseFailAlloc_550_, sizeof(void*)*1 + 5, v_higherOrderOutParam_533_);
lean_ctor_set_uint8(v_reuseFailAlloc_550_, sizeof(void*)*1 + 6, v_dependsOnHigherOrderOutParam_534_);
v___x_549_ = v_reuseFailAlloc_550_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
lean_ctor_set_uint8(v___x_549_, sizeof(void*)*1 + 1, v___x_544_);
v___y_538_ = v___x_549_;
goto v___jp_537_;
}
}
}
}
else
{
v___y_538_ = v_v_526_;
goto v___jp_537_;
}
v___jp_537_:
{
size_t v___x_539_; size_t v___x_540_; lean_object* v___x_541_; 
v___x_539_ = ((size_t)1ULL);
v___x_540_ = lean_usize_add(v_i_523_, v___x_539_);
v___x_541_ = lean_array_uset(v_bs_x27_536_, v_i_523_, v___y_538_);
v_i_523_ = v___x_540_;
v_bs_524_ = v___x_541_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0___redArg___boxed(lean_object* v_backDeps_553_, lean_object* v_sz_554_, lean_object* v_i_555_, lean_object* v_bs_556_){
_start:
{
size_t v_sz_boxed_557_; size_t v_i_boxed_558_; lean_object* v_res_559_; 
v_sz_boxed_557_ = lean_unbox_usize(v_sz_554_);
lean_dec(v_sz_554_);
v_i_boxed_558_ = lean_unbox_usize(v_i_555_);
lean_dec(v_i_555_);
v_res_559_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0___redArg(v_backDeps_553_, v_sz_boxed_557_, v_i_boxed_558_, v_bs_556_);
lean_dec_ref(v_backDeps_553_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps(lean_object* v_pinfo_560_, lean_object* v_backDeps_561_){
_start:
{
lean_object* v___x_562_; lean_object* v___x_563_; uint8_t v___x_564_; 
v___x_562_ = lean_array_get_size(v_backDeps_561_);
v___x_563_ = lean_unsigned_to_nat(0u);
v___x_564_ = lean_nat_dec_eq(v___x_562_, v___x_563_);
if (v___x_564_ == 0)
{
size_t v_sz_565_; size_t v___x_566_; lean_object* v___x_567_; 
v_sz_565_ = lean_array_size(v_pinfo_560_);
v___x_566_ = ((size_t)0ULL);
v___x_567_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0___redArg(v_backDeps_561_, v_sz_565_, v___x_566_, v_pinfo_560_);
return v___x_567_;
}
else
{
return v_pinfo_560_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps___boxed(lean_object* v_pinfo_568_, lean_object* v_backDeps_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps(v_pinfo_568_, v_backDeps_569_);
lean_dec_ref(v_backDeps_569_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0(lean_object* v_backDeps_571_, lean_object* v_as_572_, size_t v_sz_573_, size_t v_i_574_, lean_object* v_bs_575_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0___redArg(v_backDeps_571_, v_sz_573_, v_i_574_, v_bs_575_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0___boxed(lean_object* v_backDeps_577_, lean_object* v_as_578_, lean_object* v_sz_579_, lean_object* v_i_580_, lean_object* v_bs_581_){
_start:
{
size_t v_sz_boxed_582_; size_t v_i_boxed_583_; lean_object* v_res_584_; 
v_sz_boxed_582_ = lean_unbox_usize(v_sz_579_);
lean_dec(v_sz_579_);
v_i_boxed_583_ = lean_unbox_usize(v_i_580_);
lean_dec(v_i_580_);
v_res_584_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps_spec__0(v_backDeps_577_, v_as_578_, v_sz_boxed_582_, v_i_boxed_583_, v_bs_581_);
lean_dec_ref(v_as_578_);
lean_dec_ref(v_backDeps_577_);
return v_res_584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg___lam__0(lean_object* v_k_585_, lean_object* v_b_586_, lean_object* v_c_587_, lean_object* v___y_588_, lean_object* v___y_589_, lean_object* v___y_590_, lean_object* v___y_591_){
_start:
{
lean_object* v___x_593_; 
lean_inc(v___y_591_);
lean_inc_ref(v___y_590_);
lean_inc(v___y_589_);
lean_inc_ref(v___y_588_);
v___x_593_ = lean_apply_7(v_k_585_, v_b_586_, v_c_587_, v___y_588_, v___y_589_, v___y_590_, v___y_591_, lean_box(0));
return v___x_593_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg___lam__0___boxed(lean_object* v_k_594_, lean_object* v_b_595_, lean_object* v_c_596_, lean_object* v___y_597_, lean_object* v___y_598_, lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_){
_start:
{
lean_object* v_res_602_; 
v_res_602_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg___lam__0(v_k_594_, v_b_595_, v_c_596_, v___y_597_, v___y_598_, v___y_599_, v___y_600_);
lean_dec(v___y_600_);
lean_dec_ref(v___y_599_);
lean_dec(v___y_598_);
lean_dec_ref(v___y_597_);
return v_res_602_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg(lean_object* v_type_603_, lean_object* v_k_604_, uint8_t v_cleanupAnnotations_605_, uint8_t v_whnfType_606_, lean_object* v___y_607_, lean_object* v___y_608_, lean_object* v___y_609_, lean_object* v___y_610_){
_start:
{
lean_object* v___f_612_; lean_object* v___x_613_; 
v___f_612_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_612_, 0, v_k_604_);
v___x_613_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingImp(lean_box(0), v_type_603_, v___f_612_, v_cleanupAnnotations_605_, v_whnfType_606_, v___y_607_, v___y_608_, v___y_609_, v___y_610_);
if (lean_obj_tag(v___x_613_) == 0)
{
lean_object* v_a_614_; lean_object* v___x_616_; uint8_t v_isShared_617_; uint8_t v_isSharedCheck_621_; 
v_a_614_ = lean_ctor_get(v___x_613_, 0);
v_isSharedCheck_621_ = !lean_is_exclusive(v___x_613_);
if (v_isSharedCheck_621_ == 0)
{
v___x_616_ = v___x_613_;
v_isShared_617_ = v_isSharedCheck_621_;
goto v_resetjp_615_;
}
else
{
lean_inc(v_a_614_);
lean_dec(v___x_613_);
v___x_616_ = lean_box(0);
v_isShared_617_ = v_isSharedCheck_621_;
goto v_resetjp_615_;
}
v_resetjp_615_:
{
lean_object* v___x_619_; 
if (v_isShared_617_ == 0)
{
v___x_619_ = v___x_616_;
goto v_reusejp_618_;
}
else
{
lean_object* v_reuseFailAlloc_620_; 
v_reuseFailAlloc_620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_620_, 0, v_a_614_);
v___x_619_ = v_reuseFailAlloc_620_;
goto v_reusejp_618_;
}
v_reusejp_618_:
{
return v___x_619_;
}
}
}
else
{
lean_object* v_a_622_; lean_object* v___x_624_; uint8_t v_isShared_625_; uint8_t v_isSharedCheck_629_; 
v_a_622_ = lean_ctor_get(v___x_613_, 0);
v_isSharedCheck_629_ = !lean_is_exclusive(v___x_613_);
if (v_isSharedCheck_629_ == 0)
{
v___x_624_ = v___x_613_;
v_isShared_625_ = v_isSharedCheck_629_;
goto v_resetjp_623_;
}
else
{
lean_inc(v_a_622_);
lean_dec(v___x_613_);
v___x_624_ = lean_box(0);
v_isShared_625_ = v_isSharedCheck_629_;
goto v_resetjp_623_;
}
v_resetjp_623_:
{
lean_object* v___x_627_; 
if (v_isShared_625_ == 0)
{
v___x_627_ = v___x_624_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v_a_622_);
v___x_627_ = v_reuseFailAlloc_628_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
return v___x_627_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg___boxed(lean_object* v_type_630_, lean_object* v_k_631_, lean_object* v_cleanupAnnotations_632_, lean_object* v_whnfType_633_, lean_object* v___y_634_, lean_object* v___y_635_, lean_object* v___y_636_, lean_object* v___y_637_, lean_object* v___y_638_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_639_; uint8_t v_whnfType_boxed_640_; lean_object* v_res_641_; 
v_cleanupAnnotations_boxed_639_ = lean_unbox(v_cleanupAnnotations_632_);
v_whnfType_boxed_640_ = lean_unbox(v_whnfType_633_);
v_res_641_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg(v_type_630_, v_k_631_, v_cleanupAnnotations_boxed_639_, v_whnfType_boxed_640_, v___y_634_, v___y_635_, v___y_636_, v___y_637_);
lean_dec(v___y_637_);
lean_dec_ref(v___y_636_);
lean_dec(v___y_635_);
lean_dec_ref(v___y_634_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1(lean_object* v_00_u03b1_642_, lean_object* v_type_643_, lean_object* v_k_644_, uint8_t v_cleanupAnnotations_645_, uint8_t v_whnfType_646_, lean_object* v___y_647_, lean_object* v___y_648_, lean_object* v___y_649_, lean_object* v___y_650_){
_start:
{
lean_object* v___x_652_; 
v___x_652_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg(v_type_643_, v_k_644_, v_cleanupAnnotations_645_, v_whnfType_646_, v___y_647_, v___y_648_, v___y_649_, v___y_650_);
return v___x_652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___boxed(lean_object* v_00_u03b1_653_, lean_object* v_type_654_, lean_object* v_k_655_, lean_object* v_cleanupAnnotations_656_, lean_object* v_whnfType_657_, lean_object* v___y_658_, lean_object* v___y_659_, lean_object* v___y_660_, lean_object* v___y_661_, lean_object* v___y_662_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_663_; uint8_t v_whnfType_boxed_664_; lean_object* v_res_665_; 
v_cleanupAnnotations_boxed_663_ = lean_unbox(v_cleanupAnnotations_656_);
v_whnfType_boxed_664_ = lean_unbox(v_whnfType_657_);
v_res_665_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1(v_00_u03b1_653_, v_type_654_, v_k_655_, v_cleanupAnnotations_boxed_663_, v_whnfType_boxed_664_, v___y_658_, v___y_659_, v___y_660_, v___y_661_);
lean_dec(v___y_661_);
lean_dec_ref(v___y_660_);
lean_dec(v___y_659_);
lean_dec_ref(v___y_658_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3(lean_object* v_msg_667_, lean_object* v___y_668_, lean_object* v___y_669_, lean_object* v___y_670_, lean_object* v___y_671_){
_start:
{
lean_object* v___f_673_; lean_object* v___x_8508__overap_674_; lean_object* v___x_675_; 
v___f_673_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3___closed__0));
v___x_8508__overap_674_ = lean_panic_fn_borrowed(v___f_673_, v_msg_667_);
lean_inc(v___y_671_);
lean_inc_ref(v___y_670_);
lean_inc(v___y_669_);
lean_inc_ref(v___y_668_);
v___x_675_ = lean_apply_5(v___x_8508__overap_674_, v___y_668_, v___y_669_, v___y_670_, v___y_671_, lean_box(0));
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3___boxed(lean_object* v_msg_676_, lean_object* v___y_677_, lean_object* v___y_678_, lean_object* v___y_679_, lean_object* v___y_680_, lean_object* v___y_681_){
_start:
{
lean_object* v_res_682_; 
v_res_682_ = l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3(v_msg_676_, v___y_677_, v___y_678_, v___y_679_, v___y_680_);
lean_dec(v___y_680_);
lean_dec_ref(v___y_679_);
lean_dec(v___y_678_);
lean_dec_ref(v___y_677_);
return v_res_682_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5___redArg(lean_object* v_type_683_, lean_object* v_maxFVars_x3f_684_, lean_object* v_k_685_, uint8_t v_cleanupAnnotations_686_, uint8_t v_whnfType_687_, lean_object* v___y_688_, lean_object* v___y_689_, lean_object* v___y_690_, lean_object* v___y_691_){
_start:
{
lean_object* v___f_693_; lean_object* v___x_694_; 
v___f_693_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_693_, 0, v_k_685_);
v___x_694_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_box(0), v_type_683_, v_maxFVars_x3f_684_, v___f_693_, v_cleanupAnnotations_686_, v_whnfType_687_, v___y_688_, v___y_689_, v___y_690_, v___y_691_);
if (lean_obj_tag(v___x_694_) == 0)
{
lean_object* v_a_695_; lean_object* v___x_697_; uint8_t v_isShared_698_; uint8_t v_isSharedCheck_702_; 
v_a_695_ = lean_ctor_get(v___x_694_, 0);
v_isSharedCheck_702_ = !lean_is_exclusive(v___x_694_);
if (v_isSharedCheck_702_ == 0)
{
v___x_697_ = v___x_694_;
v_isShared_698_ = v_isSharedCheck_702_;
goto v_resetjp_696_;
}
else
{
lean_inc(v_a_695_);
lean_dec(v___x_694_);
v___x_697_ = lean_box(0);
v_isShared_698_ = v_isSharedCheck_702_;
goto v_resetjp_696_;
}
v_resetjp_696_:
{
lean_object* v___x_700_; 
if (v_isShared_698_ == 0)
{
v___x_700_ = v___x_697_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v_a_695_);
v___x_700_ = v_reuseFailAlloc_701_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
return v___x_700_;
}
}
}
else
{
lean_object* v_a_703_; lean_object* v___x_705_; uint8_t v_isShared_706_; uint8_t v_isSharedCheck_710_; 
v_a_703_ = lean_ctor_get(v___x_694_, 0);
v_isSharedCheck_710_ = !lean_is_exclusive(v___x_694_);
if (v_isSharedCheck_710_ == 0)
{
v___x_705_ = v___x_694_;
v_isShared_706_ = v_isSharedCheck_710_;
goto v_resetjp_704_;
}
else
{
lean_inc(v_a_703_);
lean_dec(v___x_694_);
v___x_705_ = lean_box(0);
v_isShared_706_ = v_isSharedCheck_710_;
goto v_resetjp_704_;
}
v_resetjp_704_:
{
lean_object* v___x_708_; 
if (v_isShared_706_ == 0)
{
v___x_708_ = v___x_705_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v_a_703_);
v___x_708_ = v_reuseFailAlloc_709_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
return v___x_708_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5___redArg___boxed(lean_object* v_type_711_, lean_object* v_maxFVars_x3f_712_, lean_object* v_k_713_, lean_object* v_cleanupAnnotations_714_, lean_object* v_whnfType_715_, lean_object* v___y_716_, lean_object* v___y_717_, lean_object* v___y_718_, lean_object* v___y_719_, lean_object* v___y_720_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_721_; uint8_t v_whnfType_boxed_722_; lean_object* v_res_723_; 
v_cleanupAnnotations_boxed_721_ = lean_unbox(v_cleanupAnnotations_714_);
v_whnfType_boxed_722_ = lean_unbox(v_whnfType_715_);
v_res_723_ = l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5___redArg(v_type_711_, v_maxFVars_x3f_712_, v_k_713_, v_cleanupAnnotations_boxed_721_, v_whnfType_boxed_722_, v___y_716_, v___y_717_, v___y_718_, v___y_719_);
lean_dec(v___y_719_);
lean_dec_ref(v___y_718_);
lean_dec(v___y_717_);
lean_dec_ref(v___y_716_);
return v_res_723_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5(lean_object* v_00_u03b1_724_, lean_object* v_type_725_, lean_object* v_maxFVars_x3f_726_, lean_object* v_k_727_, uint8_t v_cleanupAnnotations_728_, uint8_t v_whnfType_729_, lean_object* v___y_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_){
_start:
{
lean_object* v___x_735_; 
v___x_735_ = l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5___redArg(v_type_725_, v_maxFVars_x3f_726_, v_k_727_, v_cleanupAnnotations_728_, v_whnfType_729_, v___y_730_, v___y_731_, v___y_732_, v___y_733_);
return v___x_735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5___boxed(lean_object* v_00_u03b1_736_, lean_object* v_type_737_, lean_object* v_maxFVars_x3f_738_, lean_object* v_k_739_, lean_object* v_cleanupAnnotations_740_, lean_object* v_whnfType_741_, lean_object* v___y_742_, lean_object* v___y_743_, lean_object* v___y_744_, lean_object* v___y_745_, lean_object* v___y_746_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_747_; uint8_t v_whnfType_boxed_748_; lean_object* v_res_749_; 
v_cleanupAnnotations_boxed_747_ = lean_unbox(v_cleanupAnnotations_740_);
v_whnfType_boxed_748_ = lean_unbox(v_whnfType_741_);
v_res_749_ = l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5(v_00_u03b1_736_, v_type_737_, v_maxFVars_x3f_738_, v_k_739_, v_cleanupAnnotations_boxed_747_, v_whnfType_boxed_748_, v___y_742_, v___y_743_, v___y_744_, v___y_745_);
lean_dec(v___y_745_);
lean_dec_ref(v___y_744_);
lean_dec(v___y_743_);
lean_dec_ref(v___y_742_);
return v_res_749_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg___usize(size_t v_upperBound_750_, lean_object* v_val_751_, lean_object* v___x_752_, lean_object* v_fvars_753_, size_t v_next_754_, size_t v_upperBound_755_, size_t v_a_756_, lean_object* v_b_757_, lean_object* v___y_758_, lean_object* v___y_759_, lean_object* v___y_760_, lean_object* v___y_761_){
_start:
{
lean_object* v_a_763_; uint8_t v___x_764_; 
v_a_763_ = lean_usize_to_nat(v_a_756_);
v___x_764_ = lean_usize_dec_lt(v_a_756_, v_upperBound_750_);
if (v___x_764_ == 0)
{
lean_object* v___x_765_; 
lean_dec(v_a_763_);
v___x_765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_765_, 0, v_b_757_);
return v___x_765_;
}
else
{
lean_object* v_fst_766_; lean_object* v_snd_767_; lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_838_; 
v_fst_766_ = lean_ctor_get(v_b_757_, 0);
v_snd_767_ = lean_ctor_get(v_b_757_, 1);
v_isSharedCheck_838_ = !lean_is_exclusive(v_b_757_);
if (v_isSharedCheck_838_ == 0)
{
v___x_769_ = v_b_757_;
v_isShared_770_ = v_isSharedCheck_838_;
goto v_resetjp_768_;
}
else
{
lean_inc(v_snd_767_);
lean_inc(v_fst_766_);
lean_dec(v_b_757_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_838_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
lean_object* v_a_772_; uint8_t v___x_776_; 
v___x_776_ = l_Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1(v_val_751_, v_a_763_);
lean_dec(v_a_763_);
if (v___x_776_ == 0)
{
lean_object* v___x_778_; 
if (v_isShared_770_ == 0)
{
v___x_778_ = v___x_769_;
goto v_reusejp_777_;
}
else
{
lean_object* v_reuseFailAlloc_779_; 
v_reuseFailAlloc_779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_779_, 0, v_fst_766_);
lean_ctor_set(v_reuseFailAlloc_779_, 1, v_snd_767_);
v___x_778_ = v_reuseFailAlloc_779_;
goto v_reusejp_777_;
}
v_reusejp_777_:
{
v_a_772_ = v___x_778_;
goto v___jp_771_;
}
}
else
{
lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_780_ = lean_array_uget_borrowed(v___x_752_, v_a_756_);
v___x_781_ = l_Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0(v_fvars_753_, v___x_780_);
if (lean_obj_tag(v___x_781_) == 1)
{
lean_object* v_val_782_; uint8_t v___x_783_; lean_object* v___x_784_; 
v_val_782_ = lean_ctor_get(v___x_781_, 0);
lean_inc(v_val_782_);
lean_dec_ref_known(v___x_781_, 1);
v___x_783_ = lean_usize_dec_lt(v_next_754_, v_upperBound_755_);
lean_inc(v___y_761_);
lean_inc_ref(v___y_760_);
lean_inc(v___y_759_);
lean_inc_ref(v___y_758_);
lean_inc(v___x_780_);
v___x_784_ = lean_infer_type(v___x_780_, v___y_758_, v___y_759_, v___y_760_, v___y_761_);
if (lean_obj_tag(v___x_784_) == 0)
{
lean_object* v_a_785_; lean_object* v___x_786_; 
v_a_785_ = lean_ctor_get(v___x_784_, 0);
lean_inc(v_a_785_);
lean_dec_ref_known(v___x_784_, 1);
lean_inc(v___y_761_);
lean_inc_ref(v___y_760_);
lean_inc(v___y_759_);
lean_inc_ref(v___y_758_);
v___x_786_ = lean_whnf(v_a_785_, v___y_758_, v___y_759_, v___y_760_, v___y_761_);
if (lean_obj_tag(v___x_786_) == 0)
{
lean_object* v_a_787_; uint8_t v___x_788_; 
v_a_787_ = lean_ctor_get(v___x_786_, 0);
lean_inc(v_a_787_);
lean_dec_ref_known(v___x_786_, 1);
v___x_788_ = l_Lean_Expr_isForall(v_a_787_);
lean_dec(v_a_787_);
if (v___x_788_ == 0)
{
lean_object* v___x_790_; 
lean_dec(v_val_782_);
if (v_isShared_770_ == 0)
{
v___x_790_ = v___x_769_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v_fst_766_);
lean_ctor_set(v_reuseFailAlloc_791_, 1, v_snd_767_);
v___x_790_ = v_reuseFailAlloc_791_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
v_a_772_ = v___x_790_;
goto v___jp_771_;
}
}
else
{
lean_object* v___y_793_; lean_object* v___x_799_; uint8_t v___x_800_; 
v___x_799_ = lean_array_get_size(v_fst_766_);
v___x_800_ = lean_nat_dec_lt(v_val_782_, v___x_799_);
if (v___x_800_ == 0)
{
lean_dec(v_val_782_);
v___y_793_ = v_fst_766_;
goto v___jp_792_;
}
else
{
lean_object* v_v_801_; uint8_t v_binderInfo_802_; uint8_t v_hasFwdDeps_803_; lean_object* v_backDeps_804_; uint8_t v_isProp_805_; uint8_t v_isDecInst_806_; uint8_t v_isInstance_807_; uint8_t v_dependsOnHigherOrderOutParam_808_; lean_object* v___x_810_; uint8_t v_isShared_811_; uint8_t v_isSharedCheck_818_; 
v_v_801_ = lean_array_fget(v_fst_766_, v_val_782_);
v_binderInfo_802_ = lean_ctor_get_uint8(v_v_801_, sizeof(void*)*1);
v_hasFwdDeps_803_ = lean_ctor_get_uint8(v_v_801_, sizeof(void*)*1 + 1);
v_backDeps_804_ = lean_ctor_get(v_v_801_, 0);
v_isProp_805_ = lean_ctor_get_uint8(v_v_801_, sizeof(void*)*1 + 2);
v_isDecInst_806_ = lean_ctor_get_uint8(v_v_801_, sizeof(void*)*1 + 3);
v_isInstance_807_ = lean_ctor_get_uint8(v_v_801_, sizeof(void*)*1 + 4);
v_dependsOnHigherOrderOutParam_808_ = lean_ctor_get_uint8(v_v_801_, sizeof(void*)*1 + 6);
v_isSharedCheck_818_ = !lean_is_exclusive(v_v_801_);
if (v_isSharedCheck_818_ == 0)
{
v___x_810_ = v_v_801_;
v_isShared_811_ = v_isSharedCheck_818_;
goto v_resetjp_809_;
}
else
{
lean_inc(v_backDeps_804_);
lean_dec(v_v_801_);
v___x_810_ = lean_box(0);
v_isShared_811_ = v_isSharedCheck_818_;
goto v_resetjp_809_;
}
v_resetjp_809_:
{
lean_object* v___x_812_; lean_object* v_xs_x27_813_; lean_object* v___x_815_; 
v___x_812_ = lean_box(0);
v_xs_x27_813_ = lean_array_fset(v_fst_766_, v_val_782_, v___x_812_);
if (v_isShared_811_ == 0)
{
v___x_815_ = v___x_810_;
goto v_reusejp_814_;
}
else
{
lean_object* v_reuseFailAlloc_817_; 
v_reuseFailAlloc_817_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v_reuseFailAlloc_817_, 0, v_backDeps_804_);
lean_ctor_set_uint8(v_reuseFailAlloc_817_, sizeof(void*)*1, v_binderInfo_802_);
lean_ctor_set_uint8(v_reuseFailAlloc_817_, sizeof(void*)*1 + 1, v_hasFwdDeps_803_);
lean_ctor_set_uint8(v_reuseFailAlloc_817_, sizeof(void*)*1 + 2, v_isProp_805_);
lean_ctor_set_uint8(v_reuseFailAlloc_817_, sizeof(void*)*1 + 3, v_isDecInst_806_);
lean_ctor_set_uint8(v_reuseFailAlloc_817_, sizeof(void*)*1 + 4, v_isInstance_807_);
lean_ctor_set_uint8(v_reuseFailAlloc_817_, sizeof(void*)*1 + 6, v_dependsOnHigherOrderOutParam_808_);
v___x_815_ = v_reuseFailAlloc_817_;
goto v_reusejp_814_;
}
v_reusejp_814_:
{
lean_object* v___x_816_; 
lean_ctor_set_uint8(v___x_815_, sizeof(void*)*1 + 5, v___x_783_);
v___x_816_ = lean_array_fset(v_xs_x27_813_, v_val_782_, v___x_815_);
lean_dec(v_val_782_);
v___y_793_ = v___x_816_;
goto v___jp_792_;
}
}
}
v___jp_792_:
{
lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_797_; 
v___x_794_ = l_Lean_Expr_fvarId_x21(v___x_780_);
v___x_795_ = l_Lean_FVarIdSet_insert(v_snd_767_, v___x_794_);
if (v_isShared_770_ == 0)
{
lean_ctor_set(v___x_769_, 1, v___x_795_);
lean_ctor_set(v___x_769_, 0, v___y_793_);
v___x_797_ = v___x_769_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v___y_793_);
lean_ctor_set(v_reuseFailAlloc_798_, 1, v___x_795_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
v_a_772_ = v___x_797_;
goto v___jp_771_;
}
}
}
}
else
{
lean_object* v_a_819_; lean_object* v___x_821_; uint8_t v_isShared_822_; uint8_t v_isSharedCheck_826_; 
lean_dec(v_val_782_);
lean_del_object(v___x_769_);
lean_dec(v_snd_767_);
lean_dec(v_fst_766_);
v_a_819_ = lean_ctor_get(v___x_786_, 0);
v_isSharedCheck_826_ = !lean_is_exclusive(v___x_786_);
if (v_isSharedCheck_826_ == 0)
{
v___x_821_ = v___x_786_;
v_isShared_822_ = v_isSharedCheck_826_;
goto v_resetjp_820_;
}
else
{
lean_inc(v_a_819_);
lean_dec(v___x_786_);
v___x_821_ = lean_box(0);
v_isShared_822_ = v_isSharedCheck_826_;
goto v_resetjp_820_;
}
v_resetjp_820_:
{
lean_object* v___x_824_; 
if (v_isShared_822_ == 0)
{
v___x_824_ = v___x_821_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_825_; 
v_reuseFailAlloc_825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_825_, 0, v_a_819_);
v___x_824_ = v_reuseFailAlloc_825_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
return v___x_824_;
}
}
}
}
else
{
lean_object* v_a_827_; lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_834_; 
lean_dec(v_val_782_);
lean_del_object(v___x_769_);
lean_dec(v_snd_767_);
lean_dec(v_fst_766_);
v_a_827_ = lean_ctor_get(v___x_784_, 0);
v_isSharedCheck_834_ = !lean_is_exclusive(v___x_784_);
if (v_isSharedCheck_834_ == 0)
{
v___x_829_ = v___x_784_;
v_isShared_830_ = v_isSharedCheck_834_;
goto v_resetjp_828_;
}
else
{
lean_inc(v_a_827_);
lean_dec(v___x_784_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_834_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v___x_832_; 
if (v_isShared_830_ == 0)
{
v___x_832_ = v___x_829_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_833_; 
v_reuseFailAlloc_833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_833_, 0, v_a_827_);
v___x_832_ = v_reuseFailAlloc_833_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
return v___x_832_;
}
}
}
}
else
{
lean_object* v___x_836_; 
lean_dec(v___x_781_);
if (v_isShared_770_ == 0)
{
v___x_836_ = v___x_769_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_837_; 
v_reuseFailAlloc_837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_837_, 0, v_fst_766_);
lean_ctor_set(v_reuseFailAlloc_837_, 1, v_snd_767_);
v___x_836_ = v_reuseFailAlloc_837_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
v_a_772_ = v___x_836_;
goto v___jp_771_;
}
}
}
v___jp_771_:
{
size_t v___x_773_; size_t v___x_774_; 
v___x_773_ = ((size_t)1ULL);
v___x_774_ = lean_usize_add(v_a_756_, v___x_773_);
v_a_756_ = v___x_774_;
v_b_757_ = v_a_772_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg(lean_object* v_upperBound_839_, lean_object* v_val_840_, lean_object* v___x_841_, lean_object* v_fvars_842_, lean_object* v_next_843_, lean_object* v_upperBound_844_, lean_object* v_a_845_, lean_object* v_b_846_, lean_object* v___y_847_, lean_object* v___y_848_, lean_object* v___y_849_, lean_object* v___y_850_){
_start:
{
uint8_t v___x_928_; 
v___x_928_ = lean_is_scalar(v_upperBound_839_);
if (v___x_928_ == 0)
{
goto v___jp_852_;
}
else
{
uint8_t v___x_929_; 
v___x_929_ = lean_is_scalar(v_next_843_);
if (v___x_929_ == 0)
{
goto v___jp_852_;
}
else
{
uint8_t v___x_930_; 
v___x_930_ = lean_is_scalar(v_upperBound_844_);
if (v___x_930_ == 0)
{
goto v___jp_852_;
}
else
{
uint8_t v___x_931_; 
v___x_931_ = lean_is_scalar(v_a_845_);
if (v___x_931_ == 0)
{
goto v___jp_852_;
}
else
{
size_t v___x_932_; size_t v___x_933_; size_t v___x_934_; size_t v___x_935_; lean_object* v___x_936_; 
v___x_932_ = lean_usize_of_nat(v_upperBound_839_);
v___x_933_ = lean_usize_of_nat(v_next_843_);
v___x_934_ = lean_usize_of_nat(v_upperBound_844_);
v___x_935_ = lean_usize_of_nat(v_a_845_);
lean_dec(v_a_845_);
v___x_936_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg___usize(v___x_932_, v_val_840_, v___x_841_, v_fvars_842_, v___x_933_, v___x_934_, v___x_935_, v_b_846_, v___y_847_, v___y_848_, v___y_849_, v___y_850_);
return v___x_936_;
}
}
}
}
v___jp_852_:
{
uint8_t v___x_853_; 
v___x_853_ = lean_nat_dec_lt(v_a_845_, v_upperBound_839_);
if (v___x_853_ == 0)
{
lean_object* v___x_854_; 
lean_dec(v_a_845_);
v___x_854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_854_, 0, v_b_846_);
return v___x_854_;
}
else
{
lean_object* v_fst_855_; lean_object* v_snd_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_927_; 
v_fst_855_ = lean_ctor_get(v_b_846_, 0);
v_snd_856_ = lean_ctor_get(v_b_846_, 1);
v_isSharedCheck_927_ = !lean_is_exclusive(v_b_846_);
if (v_isSharedCheck_927_ == 0)
{
v___x_858_ = v_b_846_;
v_isShared_859_ = v_isSharedCheck_927_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_snd_856_);
lean_inc(v_fst_855_);
lean_dec(v_b_846_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_927_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v_a_861_; uint8_t v___x_865_; 
v___x_865_ = l_Array_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__1(v_val_840_, v_a_845_);
if (v___x_865_ == 0)
{
lean_object* v___x_867_; 
if (v_isShared_859_ == 0)
{
v___x_867_ = v___x_858_;
goto v_reusejp_866_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v_fst_855_);
lean_ctor_set(v_reuseFailAlloc_868_, 1, v_snd_856_);
v___x_867_ = v_reuseFailAlloc_868_;
goto v_reusejp_866_;
}
v_reusejp_866_:
{
v_a_861_ = v___x_867_;
goto v___jp_860_;
}
}
else
{
lean_object* v___x_869_; lean_object* v___x_870_; 
v___x_869_ = lean_array_fget_borrowed(v___x_841_, v_a_845_);
v___x_870_ = l_Array_idxOf_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps_visit_spec__0(v_fvars_842_, v___x_869_);
if (lean_obj_tag(v___x_870_) == 1)
{
lean_object* v_val_871_; uint8_t v___x_872_; lean_object* v___x_873_; 
v_val_871_ = lean_ctor_get(v___x_870_, 0);
lean_inc(v_val_871_);
lean_dec_ref_known(v___x_870_, 1);
v___x_872_ = lean_nat_dec_lt(v_next_843_, v_upperBound_844_);
lean_inc(v___y_850_);
lean_inc_ref(v___y_849_);
lean_inc(v___y_848_);
lean_inc_ref(v___y_847_);
lean_inc(v___x_869_);
v___x_873_ = lean_infer_type(v___x_869_, v___y_847_, v___y_848_, v___y_849_, v___y_850_);
if (lean_obj_tag(v___x_873_) == 0)
{
lean_object* v_a_874_; lean_object* v___x_875_; 
v_a_874_ = lean_ctor_get(v___x_873_, 0);
lean_inc(v_a_874_);
lean_dec_ref_known(v___x_873_, 1);
lean_inc(v___y_850_);
lean_inc_ref(v___y_849_);
lean_inc(v___y_848_);
lean_inc_ref(v___y_847_);
v___x_875_ = lean_whnf(v_a_874_, v___y_847_, v___y_848_, v___y_849_, v___y_850_);
if (lean_obj_tag(v___x_875_) == 0)
{
lean_object* v_a_876_; uint8_t v___x_877_; 
v_a_876_ = lean_ctor_get(v___x_875_, 0);
lean_inc(v_a_876_);
lean_dec_ref_known(v___x_875_, 1);
v___x_877_ = l_Lean_Expr_isForall(v_a_876_);
lean_dec(v_a_876_);
if (v___x_877_ == 0)
{
lean_object* v___x_879_; 
lean_dec(v_val_871_);
if (v_isShared_859_ == 0)
{
v___x_879_ = v___x_858_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_880_; 
v_reuseFailAlloc_880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_880_, 0, v_fst_855_);
lean_ctor_set(v_reuseFailAlloc_880_, 1, v_snd_856_);
v___x_879_ = v_reuseFailAlloc_880_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
v_a_861_ = v___x_879_;
goto v___jp_860_;
}
}
else
{
lean_object* v___y_882_; lean_object* v___x_888_; uint8_t v___x_889_; 
v___x_888_ = lean_array_get_size(v_fst_855_);
v___x_889_ = lean_nat_dec_lt(v_val_871_, v___x_888_);
if (v___x_889_ == 0)
{
lean_dec(v_val_871_);
v___y_882_ = v_fst_855_;
goto v___jp_881_;
}
else
{
lean_object* v_v_890_; uint8_t v_binderInfo_891_; uint8_t v_hasFwdDeps_892_; lean_object* v_backDeps_893_; uint8_t v_isProp_894_; uint8_t v_isDecInst_895_; uint8_t v_isInstance_896_; uint8_t v_dependsOnHigherOrderOutParam_897_; lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_907_; 
v_v_890_ = lean_array_fget(v_fst_855_, v_val_871_);
v_binderInfo_891_ = lean_ctor_get_uint8(v_v_890_, sizeof(void*)*1);
v_hasFwdDeps_892_ = lean_ctor_get_uint8(v_v_890_, sizeof(void*)*1 + 1);
v_backDeps_893_ = lean_ctor_get(v_v_890_, 0);
v_isProp_894_ = lean_ctor_get_uint8(v_v_890_, sizeof(void*)*1 + 2);
v_isDecInst_895_ = lean_ctor_get_uint8(v_v_890_, sizeof(void*)*1 + 3);
v_isInstance_896_ = lean_ctor_get_uint8(v_v_890_, sizeof(void*)*1 + 4);
v_dependsOnHigherOrderOutParam_897_ = lean_ctor_get_uint8(v_v_890_, sizeof(void*)*1 + 6);
v_isSharedCheck_907_ = !lean_is_exclusive(v_v_890_);
if (v_isSharedCheck_907_ == 0)
{
v___x_899_ = v_v_890_;
v_isShared_900_ = v_isSharedCheck_907_;
goto v_resetjp_898_;
}
else
{
lean_inc(v_backDeps_893_);
lean_dec(v_v_890_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_907_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v___x_901_; lean_object* v_xs_x27_902_; lean_object* v___x_904_; 
v___x_901_ = lean_box(0);
v_xs_x27_902_ = lean_array_fset(v_fst_855_, v_val_871_, v___x_901_);
if (v_isShared_900_ == 0)
{
v___x_904_ = v___x_899_;
goto v_reusejp_903_;
}
else
{
lean_object* v_reuseFailAlloc_906_; 
v_reuseFailAlloc_906_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v_reuseFailAlloc_906_, 0, v_backDeps_893_);
lean_ctor_set_uint8(v_reuseFailAlloc_906_, sizeof(void*)*1, v_binderInfo_891_);
lean_ctor_set_uint8(v_reuseFailAlloc_906_, sizeof(void*)*1 + 1, v_hasFwdDeps_892_);
lean_ctor_set_uint8(v_reuseFailAlloc_906_, sizeof(void*)*1 + 2, v_isProp_894_);
lean_ctor_set_uint8(v_reuseFailAlloc_906_, sizeof(void*)*1 + 3, v_isDecInst_895_);
lean_ctor_set_uint8(v_reuseFailAlloc_906_, sizeof(void*)*1 + 4, v_isInstance_896_);
lean_ctor_set_uint8(v_reuseFailAlloc_906_, sizeof(void*)*1 + 6, v_dependsOnHigherOrderOutParam_897_);
v___x_904_ = v_reuseFailAlloc_906_;
goto v_reusejp_903_;
}
v_reusejp_903_:
{
lean_object* v___x_905_; 
lean_ctor_set_uint8(v___x_904_, sizeof(void*)*1 + 5, v___x_872_);
v___x_905_ = lean_array_fset(v_xs_x27_902_, v_val_871_, v___x_904_);
lean_dec(v_val_871_);
v___y_882_ = v___x_905_;
goto v___jp_881_;
}
}
}
v___jp_881_:
{
lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_886_; 
v___x_883_ = l_Lean_Expr_fvarId_x21(v___x_869_);
v___x_884_ = l_Lean_FVarIdSet_insert(v_snd_856_, v___x_883_);
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 1, v___x_884_);
lean_ctor_set(v___x_858_, 0, v___y_882_);
v___x_886_ = v___x_858_;
goto v_reusejp_885_;
}
else
{
lean_object* v_reuseFailAlloc_887_; 
v_reuseFailAlloc_887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_887_, 0, v___y_882_);
lean_ctor_set(v_reuseFailAlloc_887_, 1, v___x_884_);
v___x_886_ = v_reuseFailAlloc_887_;
goto v_reusejp_885_;
}
v_reusejp_885_:
{
v_a_861_ = v___x_886_;
goto v___jp_860_;
}
}
}
}
else
{
lean_object* v_a_908_; lean_object* v___x_910_; uint8_t v_isShared_911_; uint8_t v_isSharedCheck_915_; 
lean_dec(v_val_871_);
lean_del_object(v___x_858_);
lean_dec(v_snd_856_);
lean_dec(v_fst_855_);
lean_dec(v_a_845_);
v_a_908_ = lean_ctor_get(v___x_875_, 0);
v_isSharedCheck_915_ = !lean_is_exclusive(v___x_875_);
if (v_isSharedCheck_915_ == 0)
{
v___x_910_ = v___x_875_;
v_isShared_911_ = v_isSharedCheck_915_;
goto v_resetjp_909_;
}
else
{
lean_inc(v_a_908_);
lean_dec(v___x_875_);
v___x_910_ = lean_box(0);
v_isShared_911_ = v_isSharedCheck_915_;
goto v_resetjp_909_;
}
v_resetjp_909_:
{
lean_object* v___x_913_; 
if (v_isShared_911_ == 0)
{
v___x_913_ = v___x_910_;
goto v_reusejp_912_;
}
else
{
lean_object* v_reuseFailAlloc_914_; 
v_reuseFailAlloc_914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_914_, 0, v_a_908_);
v___x_913_ = v_reuseFailAlloc_914_;
goto v_reusejp_912_;
}
v_reusejp_912_:
{
return v___x_913_;
}
}
}
}
else
{
lean_object* v_a_916_; lean_object* v___x_918_; uint8_t v_isShared_919_; uint8_t v_isSharedCheck_923_; 
lean_dec(v_val_871_);
lean_del_object(v___x_858_);
lean_dec(v_snd_856_);
lean_dec(v_fst_855_);
lean_dec(v_a_845_);
v_a_916_ = lean_ctor_get(v___x_873_, 0);
v_isSharedCheck_923_ = !lean_is_exclusive(v___x_873_);
if (v_isSharedCheck_923_ == 0)
{
v___x_918_ = v___x_873_;
v_isShared_919_ = v_isSharedCheck_923_;
goto v_resetjp_917_;
}
else
{
lean_inc(v_a_916_);
lean_dec(v___x_873_);
v___x_918_ = lean_box(0);
v_isShared_919_ = v_isSharedCheck_923_;
goto v_resetjp_917_;
}
v_resetjp_917_:
{
lean_object* v___x_921_; 
if (v_isShared_919_ == 0)
{
v___x_921_ = v___x_918_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v_a_916_);
v___x_921_ = v_reuseFailAlloc_922_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
return v___x_921_;
}
}
}
}
else
{
lean_object* v___x_925_; 
lean_dec(v___x_870_);
if (v_isShared_859_ == 0)
{
v___x_925_ = v___x_858_;
goto v_reusejp_924_;
}
else
{
lean_object* v_reuseFailAlloc_926_; 
v_reuseFailAlloc_926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_926_, 0, v_fst_855_);
lean_ctor_set(v_reuseFailAlloc_926_, 1, v_snd_856_);
v___x_925_ = v_reuseFailAlloc_926_;
goto v_reusejp_924_;
}
v_reusejp_924_:
{
v_a_861_ = v___x_925_;
goto v___jp_860_;
}
}
}
v___jp_860_:
{
lean_object* v___x_862_; lean_object* v___x_863_; 
v___x_862_ = lean_unsigned_to_nat(1u);
v___x_863_ = lean_nat_add(v_a_845_, v___x_862_);
lean_dec(v_a_845_);
v_a_845_ = v___x_863_;
v_b_846_ = v_a_861_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg___usize___boxed(lean_object* v_upperBound_937_, lean_object* v_val_938_, lean_object* v___x_939_, lean_object* v_fvars_940_, lean_object* v_next_941_, lean_object* v_upperBound_942_, lean_object* v_a_943_, lean_object* v_b_944_, lean_object* v___y_945_, lean_object* v___y_946_, lean_object* v___y_947_, lean_object* v___y_948_, lean_object* v___y_949_){
_start:
{
size_t v_upperBound_10976__boxed_950_; size_t v_next_boxed_951_; size_t v_upperBound_10979__boxed_952_; size_t v_a_boxed_953_; lean_object* v_res_954_; 
v_upperBound_10976__boxed_950_ = lean_unbox_usize(v_upperBound_937_);
lean_dec(v_upperBound_937_);
v_next_boxed_951_ = lean_unbox_usize(v_next_941_);
lean_dec(v_next_941_);
v_upperBound_10979__boxed_952_ = lean_unbox_usize(v_upperBound_942_);
lean_dec(v_upperBound_942_);
v_a_boxed_953_ = lean_unbox_usize(v_a_943_);
lean_dec(v_a_943_);
v_res_954_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg___usize(v_upperBound_10976__boxed_950_, v_val_938_, v___x_939_, v_fvars_940_, v_next_boxed_951_, v_upperBound_10979__boxed_952_, v_a_boxed_953_, v_b_944_, v___y_945_, v___y_946_, v___y_947_, v___y_948_);
lean_dec(v___y_948_);
lean_dec_ref(v___y_947_);
lean_dec(v___y_946_);
lean_dec_ref(v___y_945_);
lean_dec_ref(v_fvars_940_);
lean_dec_ref(v___x_939_);
lean_dec_ref(v_val_938_);
return v_res_954_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg___boxed(lean_object* v_upperBound_955_, lean_object* v_val_956_, lean_object* v___x_957_, lean_object* v_fvars_958_, lean_object* v_next_959_, lean_object* v_upperBound_960_, lean_object* v_a_961_, lean_object* v_b_962_, lean_object* v___y_963_, lean_object* v___y_964_, lean_object* v___y_965_, lean_object* v___y_966_, lean_object* v___y_967_){
_start:
{
lean_object* v_res_968_; 
v_res_968_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg(v_upperBound_955_, v_val_956_, v___x_957_, v_fvars_958_, v_next_959_, v_upperBound_960_, v_a_961_, v_b_962_, v___y_963_, v___y_964_, v___y_965_, v___y_966_);
lean_dec(v___y_966_);
lean_dec_ref(v___y_965_);
lean_dec(v___y_964_);
lean_dec_ref(v___y_963_);
lean_dec(v_upperBound_960_);
lean_dec(v_next_959_);
lean_dec_ref(v_fvars_958_);
lean_dec_ref(v___x_957_);
lean_dec_ref(v_val_956_);
lean_dec(v_upperBound_955_);
return v_res_968_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0(lean_object* v_x_972_, lean_object* v_type_973_, lean_object* v___y_974_, lean_object* v___y_975_, lean_object* v___y_976_, lean_object* v___y_977_){
_start:
{
lean_object* v___x_979_; uint8_t v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; 
v___x_979_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___closed__1));
v___x_980_ = l_Lean_Expr_isAppOf(v_type_973_, v___x_979_);
v___x_981_ = lean_box(v___x_980_);
v___x_982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_982_, 0, v___x_981_);
return v___x_982_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0___boxed(lean_object* v_x_983_, lean_object* v_type_984_, lean_object* v___y_985_, lean_object* v___y_986_, lean_object* v___y_987_, lean_object* v___y_988_, lean_object* v___y_989_){
_start:
{
lean_object* v_res_990_; 
v_res_990_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__0(v_x_983_, v_type_984_, v___y_985_, v___y_986_, v___y_987_, v___y_988_);
lean_dec(v___y_988_);
lean_dec_ref(v___y_987_);
lean_dec(v___y_986_);
lean_dec_ref(v___y_985_);
lean_dec_ref(v_type_984_);
lean_dec_ref(v_x_983_);
return v_res_990_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0___redArg(lean_object* v_k_991_, lean_object* v_t_992_){
_start:
{
if (lean_obj_tag(v_t_992_) == 0)
{
lean_object* v_k_993_; lean_object* v_l_994_; lean_object* v_r_995_; uint8_t v___x_996_; 
v_k_993_ = lean_ctor_get(v_t_992_, 1);
v_l_994_ = lean_ctor_get(v_t_992_, 3);
v_r_995_ = lean_ctor_get(v_t_992_, 4);
v___x_996_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_991_, v_k_993_);
switch(v___x_996_)
{
case 0:
{
v_t_992_ = v_l_994_;
goto _start;
}
case 1:
{
uint8_t v___x_998_; 
v___x_998_ = 1;
return v___x_998_;
}
default: 
{
v_t_992_ = v_r_995_;
goto _start;
}
}
}
else
{
uint8_t v___x_1000_; 
v___x_1000_ = 0;
return v___x_1000_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0___redArg___boxed(lean_object* v_k_1001_, lean_object* v_t_1002_){
_start:
{
uint8_t v_res_1003_; lean_object* v_r_1004_; 
v_res_1003_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0___redArg(v_k_1001_, v_t_1002_);
lean_dec(v_t_1002_);
lean_dec(v_k_1001_);
v_r_1004_ = lean_box(v_res_1003_);
return v_r_1004_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__1(lean_object* v_snd_1005_, lean_object* v_e_1006_){
_start:
{
uint8_t v___x_1007_; 
v___x_1007_ = l_Lean_Expr_isFVar(v_e_1006_);
if (v___x_1007_ == 0)
{
return v___x_1007_;
}
else
{
lean_object* v___x_1008_; uint8_t v___x_1009_; 
v___x_1008_ = l_Lean_Expr_fvarId_x21(v_e_1006_);
v___x_1009_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0___redArg(v___x_1008_, v_snd_1005_);
lean_dec(v___x_1008_);
return v___x_1009_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__1___boxed(lean_object* v_snd_1010_, lean_object* v_e_1011_){
_start:
{
uint8_t v_res_1012_; lean_object* v_r_1013_; 
v_res_1012_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__1(v_snd_1010_, v_e_1011_);
lean_dec_ref(v_e_1011_);
lean_dec(v_snd_1010_);
v_r_1013_ = lean_box(v_res_1012_);
return v_r_1013_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__1(void){
_start:
{
lean_object* v___x_1015_; lean_object* v_dummy_1016_; 
v___x_1015_ = lean_box(0);
v_dummy_1016_ = l_Lean_Expr_sort___override(v___x_1015_);
return v_dummy_1016_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__5(void){
_start:
{
lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1020_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__4));
v___x_1021_ = lean_unsigned_to_nat(47u);
v___x_1022_ = lean_unsigned_to_nat(121u);
v___x_1023_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__3));
v___x_1024_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__2));
v___x_1025_ = l_mkPanicMessageWithDecl(v___x_1024_, v___x_1023_, v___x_1022_, v___x_1021_, v___x_1020_);
return v___x_1025_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize(size_t v_upperBound_1026_, lean_object* v_fvars_1027_, size_t v_a_1028_, lean_object* v_b_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_){
_start:
{
lean_object* v_upperBound_1035_; lean_object* v_a_1036_; uint8_t v___x_1037_; 
v_upperBound_1035_ = lean_usize_to_nat(v_upperBound_1026_);
v_a_1036_ = lean_usize_to_nat(v_a_1028_);
v___x_1037_ = lean_usize_dec_lt(v_a_1028_, v_upperBound_1026_);
if (v___x_1037_ == 0)
{
lean_object* v___x_1038_; 
lean_dec(v_a_1036_);
lean_dec(v_upperBound_1035_);
v___x_1038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1038_, 0, v_b_1029_);
return v___x_1038_;
}
else
{
lean_object* v_fst_1039_; lean_object* v_snd_1040_; lean_object* v___x_1042_; uint8_t v_isShared_1043_; uint8_t v_isSharedCheck_1165_; 
v_fst_1039_ = lean_ctor_get(v_b_1029_, 0);
v_snd_1040_ = lean_ctor_get(v_b_1029_, 1);
v_isSharedCheck_1165_ = !lean_is_exclusive(v_b_1029_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1042_ = v_b_1029_;
v_isShared_1043_ = v_isSharedCheck_1165_;
goto v_resetjp_1041_;
}
else
{
lean_inc(v_snd_1040_);
lean_inc(v_fst_1039_);
lean_dec(v_b_1029_);
v___x_1042_ = lean_box(0);
v_isShared_1043_ = v_isSharedCheck_1165_;
goto v_resetjp_1041_;
}
v_resetjp_1041_:
{
lean_object* v_a_1045_; lean_object* v___f_1049_; lean_object* v___f_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; 
v___f_1049_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__0));
lean_inc(v_snd_1040_);
v___f_1050_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1050_, 0, v_snd_1040_);
v___x_1051_ = lean_array_uget_borrowed(v_fvars_1027_, v_a_1028_);
v___x_1052_ = l_Lean_Meta_getFVarLocalDecl___redArg(v___x_1051_, v___y_1030_, v___y_1032_, v___y_1033_);
if (lean_obj_tag(v___x_1052_) == 0)
{
lean_object* v_a_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; uint8_t v___y_1057_; lean_object* v___y_1058_; uint8_t v___y_1059_; uint8_t v___y_1139_; 
v_a_1053_ = lean_ctor_get(v___x_1052_, 0);
lean_inc(v_a_1053_);
lean_dec_ref_known(v___x_1052_, 1);
v___x_1054_ = l_Lean_LocalDecl_type(v_a_1053_);
v___x_1055_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps(v_fvars_1027_, v___x_1054_);
if (lean_obj_tag(v_snd_1040_) == 0)
{
lean_object* v___x_1154_; 
v___x_1154_ = lean_find_expr(v___f_1050_, v___x_1054_);
lean_dec_ref(v___f_1050_);
if (lean_obj_tag(v___x_1154_) == 0)
{
uint8_t v___x_1155_; 
v___x_1155_ = 0;
v___y_1139_ = v___x_1155_;
goto v___jp_1138_;
}
else
{
lean_dec_ref_known(v___x_1154_, 1);
v___y_1139_ = v___x_1037_;
goto v___jp_1138_;
}
}
else
{
uint8_t v___x_1156_; 
lean_dec_ref(v___f_1050_);
v___x_1156_ = 0;
v___y_1139_ = v___x_1156_;
goto v___jp_1138_;
}
v___jp_1056_:
{
lean_object* v___x_1060_; lean_object* v___x_1061_; 
v___x_1060_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps(v_fst_1039_, v___x_1055_);
lean_inc_ref(v___x_1054_);
v___x_1061_ = l_Lean_Meta_isProp(v___x_1054_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_);
if (lean_obj_tag(v___x_1061_) == 0)
{
lean_object* v_a_1062_; uint8_t v___x_1063_; lean_object* v___x_1064_; 
v_a_1062_ = lean_ctor_get(v___x_1061_, 0);
lean_inc(v_a_1062_);
lean_dec_ref_known(v___x_1061_, 1);
v___x_1063_ = 0;
lean_inc_ref(v___x_1054_);
v___x_1064_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg(v___x_1054_, v___f_1049_, v___x_1063_, v___x_1063_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_);
if (lean_obj_tag(v___x_1064_) == 0)
{
lean_object* v_a_1065_; uint8_t v___x_1066_; lean_object* v___x_1067_; uint8_t v___x_1068_; uint8_t v___x_1069_; lean_object* v___x_1070_; 
v_a_1065_ = lean_ctor_get(v___x_1064_, 0);
lean_inc(v_a_1065_);
lean_dec_ref_known(v___x_1064_, 1);
v___x_1066_ = l_Lean_LocalDecl_binderInfo(v_a_1053_);
lean_dec(v_a_1053_);
v___x_1067_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v___x_1067_, 0, v___x_1055_);
lean_ctor_set_uint8(v___x_1067_, sizeof(void*)*1, v___x_1066_);
lean_ctor_set_uint8(v___x_1067_, sizeof(void*)*1 + 1, v___x_1063_);
v___x_1068_ = lean_unbox(v_a_1062_);
lean_dec(v_a_1062_);
lean_ctor_set_uint8(v___x_1067_, sizeof(void*)*1 + 2, v___x_1068_);
v___x_1069_ = lean_unbox(v_a_1065_);
lean_dec(v_a_1065_);
lean_ctor_set_uint8(v___x_1067_, sizeof(void*)*1 + 3, v___x_1069_);
lean_ctor_set_uint8(v___x_1067_, sizeof(void*)*1 + 4, v___y_1059_);
lean_ctor_set_uint8(v___x_1067_, sizeof(void*)*1 + 5, v___x_1063_);
lean_ctor_set_uint8(v___x_1067_, sizeof(void*)*1 + 6, v___y_1057_);
v___x_1070_ = lean_array_push(v___x_1060_, v___x_1067_);
if (v___y_1059_ == 0)
{
lean_object* v___x_1072_; 
lean_dec(v___y_1058_);
lean_dec_ref(v___x_1054_);
lean_dec(v_a_1036_);
lean_dec(v_upperBound_1035_);
if (v_isShared_1043_ == 0)
{
lean_ctor_set(v___x_1042_, 0, v___x_1070_);
v___x_1072_ = v___x_1042_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1073_; 
v_reuseFailAlloc_1073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1073_, 0, v___x_1070_);
lean_ctor_set(v_reuseFailAlloc_1073_, 1, v_snd_1040_);
v___x_1072_ = v_reuseFailAlloc_1073_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
v_a_1045_ = v___x_1072_;
goto v___jp_1044_;
}
}
else
{
if (lean_obj_tag(v___y_1058_) == 1)
{
lean_object* v_val_1074_; lean_object* v___x_1075_; lean_object* v_env_1076_; lean_object* v___x_1077_; 
v_val_1074_ = lean_ctor_get(v___y_1058_, 0);
lean_inc(v_val_1074_);
lean_dec_ref_known(v___y_1058_, 1);
v___x_1075_ = lean_st_ref_get(v___y_1033_);
v_env_1076_ = lean_ctor_get(v___x_1075_, 0);
lean_inc_ref(v_env_1076_);
lean_dec(v___x_1075_);
v___x_1077_ = l_Lean_getOutParamPositions_x3f(v_env_1076_, v_val_1074_);
lean_dec(v_val_1074_);
if (lean_obj_tag(v___x_1077_) == 1)
{
lean_object* v_val_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; uint8_t v___x_1081_; 
v_val_1078_ = lean_ctor_get(v___x_1077_, 0);
lean_inc(v_val_1078_);
lean_dec_ref_known(v___x_1077_, 1);
v___x_1079_ = lean_array_get_size(v_val_1078_);
v___x_1080_ = lean_unsigned_to_nat(0u);
v___x_1081_ = lean_nat_dec_eq(v___x_1079_, v___x_1080_);
if (v___x_1081_ == 0)
{
lean_object* v_dummy_1082_; lean_object* v_nargs_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1090_; 
v_dummy_1082_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__1);
v_nargs_1083_ = l_Lean_Expr_getAppNumArgs(v___x_1054_);
lean_inc(v_nargs_1083_);
v___x_1084_ = lean_mk_array(v_nargs_1083_, v_dummy_1082_);
v___x_1085_ = lean_unsigned_to_nat(1u);
v___x_1086_ = lean_nat_sub(v_nargs_1083_, v___x_1085_);
lean_dec(v_nargs_1083_);
v___x_1087_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___x_1054_, v___x_1084_, v___x_1086_);
v___x_1088_ = lean_array_get_size(v___x_1087_);
if (v_isShared_1043_ == 0)
{
lean_ctor_set(v___x_1042_, 0, v___x_1070_);
v___x_1090_ = v___x_1042_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1102_; 
v_reuseFailAlloc_1102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1102_, 0, v___x_1070_);
lean_ctor_set(v_reuseFailAlloc_1102_, 1, v_snd_1040_);
v___x_1090_ = v_reuseFailAlloc_1102_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
lean_object* v___x_1091_; 
v___x_1091_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg(v___x_1088_, v_val_1078_, v___x_1087_, v_fvars_1027_, v_a_1036_, v_upperBound_1035_, v___x_1080_, v___x_1090_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_);
lean_dec(v_upperBound_1035_);
lean_dec(v_a_1036_);
lean_dec_ref(v___x_1087_);
lean_dec(v_val_1078_);
if (lean_obj_tag(v___x_1091_) == 0)
{
lean_object* v_a_1092_; lean_object* v_fst_1093_; lean_object* v_snd_1094_; lean_object* v___x_1096_; uint8_t v_isShared_1097_; uint8_t v_isSharedCheck_1101_; 
v_a_1092_ = lean_ctor_get(v___x_1091_, 0);
lean_inc(v_a_1092_);
lean_dec_ref_known(v___x_1091_, 1);
v_fst_1093_ = lean_ctor_get(v_a_1092_, 0);
v_snd_1094_ = lean_ctor_get(v_a_1092_, 1);
v_isSharedCheck_1101_ = !lean_is_exclusive(v_a_1092_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1096_ = v_a_1092_;
v_isShared_1097_ = v_isSharedCheck_1101_;
goto v_resetjp_1095_;
}
else
{
lean_inc(v_snd_1094_);
lean_inc(v_fst_1093_);
lean_dec(v_a_1092_);
v___x_1096_ = lean_box(0);
v_isShared_1097_ = v_isSharedCheck_1101_;
goto v_resetjp_1095_;
}
v_resetjp_1095_:
{
lean_object* v___x_1099_; 
if (v_isShared_1097_ == 0)
{
v___x_1099_ = v___x_1096_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_fst_1093_);
lean_ctor_set(v_reuseFailAlloc_1100_, 1, v_snd_1094_);
v___x_1099_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
v_a_1045_ = v___x_1099_;
goto v___jp_1044_;
}
}
}
else
{
return v___x_1091_;
}
}
}
else
{
lean_object* v___x_1104_; 
lean_dec(v_val_1078_);
lean_dec_ref(v___x_1054_);
lean_dec(v_a_1036_);
lean_dec(v_upperBound_1035_);
if (v_isShared_1043_ == 0)
{
lean_ctor_set(v___x_1042_, 0, v___x_1070_);
v___x_1104_ = v___x_1042_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1105_; 
v_reuseFailAlloc_1105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1105_, 0, v___x_1070_);
lean_ctor_set(v_reuseFailAlloc_1105_, 1, v_snd_1040_);
v___x_1104_ = v_reuseFailAlloc_1105_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
v_a_1045_ = v___x_1104_;
goto v___jp_1044_;
}
}
}
else
{
lean_object* v___x_1107_; 
lean_dec(v___x_1077_);
lean_dec_ref(v___x_1054_);
lean_dec(v_a_1036_);
lean_dec(v_upperBound_1035_);
if (v_isShared_1043_ == 0)
{
lean_ctor_set(v___x_1042_, 0, v___x_1070_);
v___x_1107_ = v___x_1042_;
goto v_reusejp_1106_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v___x_1070_);
lean_ctor_set(v_reuseFailAlloc_1108_, 1, v_snd_1040_);
v___x_1107_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1106_;
}
v_reusejp_1106_:
{
v_a_1045_ = v___x_1107_;
goto v___jp_1044_;
}
}
}
else
{
lean_object* v___x_1109_; lean_object* v___x_1110_; 
lean_dec(v___y_1058_);
lean_dec_ref(v___x_1054_);
lean_dec(v_a_1036_);
lean_dec(v_upperBound_1035_);
v___x_1109_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__5, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__5_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__5);
v___x_1110_ = l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3(v___x_1109_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_);
if (lean_obj_tag(v___x_1110_) == 0)
{
lean_object* v___x_1112_; 
lean_dec_ref_known(v___x_1110_, 1);
if (v_isShared_1043_ == 0)
{
lean_ctor_set(v___x_1042_, 0, v___x_1070_);
v___x_1112_ = v___x_1042_;
goto v_reusejp_1111_;
}
else
{
lean_object* v_reuseFailAlloc_1113_; 
v_reuseFailAlloc_1113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1113_, 0, v___x_1070_);
lean_ctor_set(v_reuseFailAlloc_1113_, 1, v_snd_1040_);
v___x_1112_ = v_reuseFailAlloc_1113_;
goto v_reusejp_1111_;
}
v_reusejp_1111_:
{
v_a_1045_ = v___x_1112_;
goto v___jp_1044_;
}
}
else
{
lean_object* v_a_1114_; lean_object* v___x_1116_; uint8_t v_isShared_1117_; uint8_t v_isSharedCheck_1121_; 
lean_dec_ref(v___x_1070_);
lean_del_object(v___x_1042_);
lean_dec(v_snd_1040_);
v_a_1114_ = lean_ctor_get(v___x_1110_, 0);
v_isSharedCheck_1121_ = !lean_is_exclusive(v___x_1110_);
if (v_isSharedCheck_1121_ == 0)
{
v___x_1116_ = v___x_1110_;
v_isShared_1117_ = v_isSharedCheck_1121_;
goto v_resetjp_1115_;
}
else
{
lean_inc(v_a_1114_);
lean_dec(v___x_1110_);
v___x_1116_ = lean_box(0);
v_isShared_1117_ = v_isSharedCheck_1121_;
goto v_resetjp_1115_;
}
v_resetjp_1115_:
{
lean_object* v___x_1119_; 
if (v_isShared_1117_ == 0)
{
v___x_1119_ = v___x_1116_;
goto v_reusejp_1118_;
}
else
{
lean_object* v_reuseFailAlloc_1120_; 
v_reuseFailAlloc_1120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1120_, 0, v_a_1114_);
v___x_1119_ = v_reuseFailAlloc_1120_;
goto v_reusejp_1118_;
}
v_reusejp_1118_:
{
return v___x_1119_;
}
}
}
}
}
}
else
{
lean_object* v_a_1122_; lean_object* v___x_1124_; uint8_t v_isShared_1125_; uint8_t v_isSharedCheck_1129_; 
lean_dec(v_a_1062_);
lean_dec_ref(v___x_1060_);
lean_dec(v___y_1058_);
lean_dec_ref(v___x_1055_);
lean_dec_ref(v___x_1054_);
lean_dec(v_a_1053_);
lean_del_object(v___x_1042_);
lean_dec(v_snd_1040_);
lean_dec(v_a_1036_);
lean_dec(v_upperBound_1035_);
v_a_1122_ = lean_ctor_get(v___x_1064_, 0);
v_isSharedCheck_1129_ = !lean_is_exclusive(v___x_1064_);
if (v_isSharedCheck_1129_ == 0)
{
v___x_1124_ = v___x_1064_;
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
else
{
lean_inc(v_a_1122_);
lean_dec(v___x_1064_);
v___x_1124_ = lean_box(0);
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
v_resetjp_1123_:
{
lean_object* v___x_1127_; 
if (v_isShared_1125_ == 0)
{
v___x_1127_ = v___x_1124_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1128_; 
v_reuseFailAlloc_1128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1128_, 0, v_a_1122_);
v___x_1127_ = v_reuseFailAlloc_1128_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
return v___x_1127_;
}
}
}
}
else
{
lean_object* v_a_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1137_; 
lean_dec_ref(v___x_1060_);
lean_dec(v___y_1058_);
lean_dec_ref(v___x_1055_);
lean_dec_ref(v___x_1054_);
lean_dec(v_a_1053_);
lean_del_object(v___x_1042_);
lean_dec(v_snd_1040_);
lean_dec(v_a_1036_);
lean_dec(v_upperBound_1035_);
v_a_1130_ = lean_ctor_get(v___x_1061_, 0);
v_isSharedCheck_1137_ = !lean_is_exclusive(v___x_1061_);
if (v_isSharedCheck_1137_ == 0)
{
v___x_1132_ = v___x_1061_;
v_isShared_1133_ = v_isSharedCheck_1137_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_a_1130_);
lean_dec(v___x_1061_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1137_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
lean_object* v___x_1135_; 
if (v_isShared_1133_ == 0)
{
v___x_1135_ = v___x_1132_;
goto v_reusejp_1134_;
}
else
{
lean_object* v_reuseFailAlloc_1136_; 
v_reuseFailAlloc_1136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1136_, 0, v_a_1130_);
v___x_1135_ = v_reuseFailAlloc_1136_;
goto v_reusejp_1134_;
}
v_reusejp_1134_:
{
return v___x_1135_;
}
}
}
}
v___jp_1138_:
{
lean_object* v___x_1140_; 
lean_inc_ref(v___x_1054_);
v___x_1140_ = l_Lean_Meta_isClass_x3f(v___x_1054_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_);
if (lean_obj_tag(v___x_1140_) == 0)
{
lean_object* v_a_1141_; 
v_a_1141_ = lean_ctor_get(v___x_1140_, 0);
lean_inc(v_a_1141_);
lean_dec_ref_known(v___x_1140_, 1);
if (lean_obj_tag(v_a_1141_) == 0)
{
uint8_t v___x_1142_; 
v___x_1142_ = 0;
v___y_1057_ = v___y_1139_;
v___y_1058_ = v_a_1141_;
v___y_1059_ = v___x_1142_;
goto v___jp_1056_;
}
else
{
uint8_t v___x_1143_; uint8_t v___x_1144_; 
v___x_1143_ = l_Lean_LocalDecl_binderInfo(v_a_1053_);
v___x_1144_ = l_Lean_BinderInfo_isExplicit(v___x_1143_);
if (v___x_1144_ == 0)
{
v___y_1057_ = v___y_1139_;
v___y_1058_ = v_a_1141_;
v___y_1059_ = v___x_1037_;
goto v___jp_1056_;
}
else
{
uint8_t v___x_1145_; 
v___x_1145_ = 0;
v___y_1057_ = v___y_1139_;
v___y_1058_ = v_a_1141_;
v___y_1059_ = v___x_1145_;
goto v___jp_1056_;
}
}
}
else
{
lean_object* v_a_1146_; lean_object* v___x_1148_; uint8_t v_isShared_1149_; uint8_t v_isSharedCheck_1153_; 
lean_dec_ref(v___x_1055_);
lean_dec_ref(v___x_1054_);
lean_dec(v_a_1053_);
lean_del_object(v___x_1042_);
lean_dec(v_snd_1040_);
lean_dec(v_fst_1039_);
lean_dec(v_a_1036_);
lean_dec(v_upperBound_1035_);
v_a_1146_ = lean_ctor_get(v___x_1140_, 0);
v_isSharedCheck_1153_ = !lean_is_exclusive(v___x_1140_);
if (v_isSharedCheck_1153_ == 0)
{
v___x_1148_ = v___x_1140_;
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
else
{
lean_inc(v_a_1146_);
lean_dec(v___x_1140_);
v___x_1148_ = lean_box(0);
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
v_resetjp_1147_:
{
lean_object* v___x_1151_; 
if (v_isShared_1149_ == 0)
{
v___x_1151_ = v___x_1148_;
goto v_reusejp_1150_;
}
else
{
lean_object* v_reuseFailAlloc_1152_; 
v_reuseFailAlloc_1152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1152_, 0, v_a_1146_);
v___x_1151_ = v_reuseFailAlloc_1152_;
goto v_reusejp_1150_;
}
v_reusejp_1150_:
{
return v___x_1151_;
}
}
}
}
}
else
{
lean_object* v_a_1157_; lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1164_; 
lean_dec_ref(v___f_1050_);
lean_del_object(v___x_1042_);
lean_dec(v_snd_1040_);
lean_dec(v_fst_1039_);
lean_dec(v_a_1036_);
lean_dec(v_upperBound_1035_);
v_a_1157_ = lean_ctor_get(v___x_1052_, 0);
v_isSharedCheck_1164_ = !lean_is_exclusive(v___x_1052_);
if (v_isSharedCheck_1164_ == 0)
{
v___x_1159_ = v___x_1052_;
v_isShared_1160_ = v_isSharedCheck_1164_;
goto v_resetjp_1158_;
}
else
{
lean_inc(v_a_1157_);
lean_dec(v___x_1052_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1164_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
lean_object* v___x_1162_; 
if (v_isShared_1160_ == 0)
{
v___x_1162_ = v___x_1159_;
goto v_reusejp_1161_;
}
else
{
lean_object* v_reuseFailAlloc_1163_; 
v_reuseFailAlloc_1163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1163_, 0, v_a_1157_);
v___x_1162_ = v_reuseFailAlloc_1163_;
goto v_reusejp_1161_;
}
v_reusejp_1161_:
{
return v___x_1162_;
}
}
}
v___jp_1044_:
{
size_t v___x_1046_; size_t v___x_1047_; 
v___x_1046_ = ((size_t)1ULL);
v___x_1047_ = lean_usize_add(v_a_1028_, v___x_1046_);
v_a_1028_ = v___x_1047_;
v_b_1029_ = v_a_1045_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg(lean_object* v_upperBound_1166_, lean_object* v_fvars_1167_, lean_object* v_a_1168_, lean_object* v_b_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_, lean_object* v___y_1173_){
_start:
{
uint8_t v___x_1305_; 
v___x_1305_ = lean_is_scalar(v_upperBound_1166_);
if (v___x_1305_ == 0)
{
goto v___jp_1175_;
}
else
{
uint8_t v___x_1306_; 
v___x_1306_ = lean_is_scalar(v_a_1168_);
if (v___x_1306_ == 0)
{
goto v___jp_1175_;
}
else
{
size_t v___x_1307_; size_t v___x_1308_; lean_object* v___x_1309_; 
v___x_1307_ = lean_usize_of_nat(v_upperBound_1166_);
v___x_1308_ = lean_usize_of_nat(v_a_1168_);
lean_dec(v_a_1168_);
v___x_1309_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize(v___x_1307_, v_fvars_1167_, v___x_1308_, v_b_1169_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_);
return v___x_1309_;
}
}
v___jp_1175_:
{
uint8_t v___x_1176_; 
v___x_1176_ = lean_nat_dec_lt(v_a_1168_, v_upperBound_1166_);
if (v___x_1176_ == 0)
{
lean_object* v___x_1177_; 
lean_dec(v_a_1168_);
v___x_1177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1177_, 0, v_b_1169_);
return v___x_1177_;
}
else
{
lean_object* v_fst_1178_; lean_object* v_snd_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1304_; 
v_fst_1178_ = lean_ctor_get(v_b_1169_, 0);
v_snd_1179_ = lean_ctor_get(v_b_1169_, 1);
v_isSharedCheck_1304_ = !lean_is_exclusive(v_b_1169_);
if (v_isSharedCheck_1304_ == 0)
{
v___x_1181_ = v_b_1169_;
v_isShared_1182_ = v_isSharedCheck_1304_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_snd_1179_);
lean_inc(v_fst_1178_);
lean_dec(v_b_1169_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1304_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
lean_object* v_a_1184_; lean_object* v___f_1188_; lean_object* v___f_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; 
v___f_1188_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__0));
lean_inc(v_snd_1179_);
v___f_1189_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1189_, 0, v_snd_1179_);
v___x_1190_ = lean_array_fget_borrowed(v_fvars_1167_, v_a_1168_);
v___x_1191_ = l_Lean_Meta_getFVarLocalDecl___redArg(v___x_1190_, v___y_1170_, v___y_1172_, v___y_1173_);
if (lean_obj_tag(v___x_1191_) == 0)
{
lean_object* v_a_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; uint8_t v___y_1196_; lean_object* v___y_1197_; uint8_t v___y_1198_; uint8_t v___y_1278_; 
v_a_1192_ = lean_ctor_get(v___x_1191_, 0);
lean_inc(v_a_1192_);
lean_dec_ref_known(v___x_1191_, 1);
v___x_1193_ = l_Lean_LocalDecl_type(v_a_1192_);
v___x_1194_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps(v_fvars_1167_, v___x_1193_);
if (lean_obj_tag(v_snd_1179_) == 0)
{
lean_object* v___x_1293_; 
v___x_1293_ = lean_find_expr(v___f_1189_, v___x_1193_);
lean_dec_ref(v___f_1189_);
if (lean_obj_tag(v___x_1293_) == 0)
{
uint8_t v___x_1294_; 
v___x_1294_ = 0;
v___y_1278_ = v___x_1294_;
goto v___jp_1277_;
}
else
{
lean_dec_ref_known(v___x_1293_, 1);
v___y_1278_ = v___x_1176_;
goto v___jp_1277_;
}
}
else
{
uint8_t v___x_1295_; 
lean_dec_ref(v___f_1189_);
v___x_1295_ = 0;
v___y_1278_ = v___x_1295_;
goto v___jp_1277_;
}
v___jp_1195_:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; 
v___x_1199_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps(v_fst_1178_, v___x_1194_);
lean_inc_ref(v___x_1193_);
v___x_1200_ = l_Lean_Meta_isProp(v___x_1193_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_);
if (lean_obj_tag(v___x_1200_) == 0)
{
lean_object* v_a_1201_; uint8_t v___x_1202_; lean_object* v___x_1203_; 
v_a_1201_ = lean_ctor_get(v___x_1200_, 0);
lean_inc(v_a_1201_);
lean_dec_ref_known(v___x_1200_, 1);
v___x_1202_ = 0;
lean_inc_ref(v___x_1193_);
v___x_1203_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__1___redArg(v___x_1193_, v___f_1188_, v___x_1202_, v___x_1202_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_);
if (lean_obj_tag(v___x_1203_) == 0)
{
lean_object* v_a_1204_; uint8_t v___x_1205_; lean_object* v___x_1206_; uint8_t v___x_1207_; uint8_t v___x_1208_; lean_object* v___x_1209_; 
v_a_1204_ = lean_ctor_get(v___x_1203_, 0);
lean_inc(v_a_1204_);
lean_dec_ref_known(v___x_1203_, 1);
v___x_1205_ = l_Lean_LocalDecl_binderInfo(v_a_1192_);
lean_dec(v_a_1192_);
v___x_1206_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v___x_1206_, 0, v___x_1194_);
lean_ctor_set_uint8(v___x_1206_, sizeof(void*)*1, v___x_1205_);
lean_ctor_set_uint8(v___x_1206_, sizeof(void*)*1 + 1, v___x_1202_);
v___x_1207_ = lean_unbox(v_a_1201_);
lean_dec(v_a_1201_);
lean_ctor_set_uint8(v___x_1206_, sizeof(void*)*1 + 2, v___x_1207_);
v___x_1208_ = lean_unbox(v_a_1204_);
lean_dec(v_a_1204_);
lean_ctor_set_uint8(v___x_1206_, sizeof(void*)*1 + 3, v___x_1208_);
lean_ctor_set_uint8(v___x_1206_, sizeof(void*)*1 + 4, v___y_1198_);
lean_ctor_set_uint8(v___x_1206_, sizeof(void*)*1 + 5, v___x_1202_);
lean_ctor_set_uint8(v___x_1206_, sizeof(void*)*1 + 6, v___y_1196_);
v___x_1209_ = lean_array_push(v___x_1199_, v___x_1206_);
if (v___y_1198_ == 0)
{
lean_object* v___x_1211_; 
lean_dec(v___y_1197_);
lean_dec_ref(v___x_1193_);
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1209_);
v___x_1211_ = v___x_1181_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v___x_1209_);
lean_ctor_set(v_reuseFailAlloc_1212_, 1, v_snd_1179_);
v___x_1211_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
v_a_1184_ = v___x_1211_;
goto v___jp_1183_;
}
}
else
{
if (lean_obj_tag(v___y_1197_) == 1)
{
lean_object* v_val_1213_; lean_object* v___x_1214_; lean_object* v_env_1215_; lean_object* v___x_1216_; 
v_val_1213_ = lean_ctor_get(v___y_1197_, 0);
lean_inc(v_val_1213_);
lean_dec_ref_known(v___y_1197_, 1);
v___x_1214_ = lean_st_ref_get(v___y_1173_);
v_env_1215_ = lean_ctor_get(v___x_1214_, 0);
lean_inc_ref(v_env_1215_);
lean_dec(v___x_1214_);
v___x_1216_ = l_Lean_getOutParamPositions_x3f(v_env_1215_, v_val_1213_);
lean_dec(v_val_1213_);
if (lean_obj_tag(v___x_1216_) == 1)
{
lean_object* v_val_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; uint8_t v___x_1220_; 
v_val_1217_ = lean_ctor_get(v___x_1216_, 0);
lean_inc(v_val_1217_);
lean_dec_ref_known(v___x_1216_, 1);
v___x_1218_ = lean_array_get_size(v_val_1217_);
v___x_1219_ = lean_unsigned_to_nat(0u);
v___x_1220_ = lean_nat_dec_eq(v___x_1218_, v___x_1219_);
if (v___x_1220_ == 0)
{
lean_object* v_dummy_1221_; lean_object* v_nargs_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1229_; 
v_dummy_1221_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__1);
v_nargs_1222_ = l_Lean_Expr_getAppNumArgs(v___x_1193_);
lean_inc(v_nargs_1222_);
v___x_1223_ = lean_mk_array(v_nargs_1222_, v_dummy_1221_);
v___x_1224_ = lean_unsigned_to_nat(1u);
v___x_1225_ = lean_nat_sub(v_nargs_1222_, v___x_1224_);
lean_dec(v_nargs_1222_);
v___x_1226_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v___x_1193_, v___x_1223_, v___x_1225_);
v___x_1227_ = lean_array_get_size(v___x_1226_);
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1209_);
v___x_1229_ = v___x_1181_;
goto v_reusejp_1228_;
}
else
{
lean_object* v_reuseFailAlloc_1241_; 
v_reuseFailAlloc_1241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1241_, 0, v___x_1209_);
lean_ctor_set(v_reuseFailAlloc_1241_, 1, v_snd_1179_);
v___x_1229_ = v_reuseFailAlloc_1241_;
goto v_reusejp_1228_;
}
v_reusejp_1228_:
{
lean_object* v___x_1230_; 
v___x_1230_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg(v___x_1227_, v_val_1217_, v___x_1226_, v_fvars_1167_, v_a_1168_, v_upperBound_1166_, v___x_1219_, v___x_1229_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_);
lean_dec_ref(v___x_1226_);
lean_dec(v_val_1217_);
if (lean_obj_tag(v___x_1230_) == 0)
{
lean_object* v_a_1231_; lean_object* v_fst_1232_; lean_object* v_snd_1233_; lean_object* v___x_1235_; uint8_t v_isShared_1236_; uint8_t v_isSharedCheck_1240_; 
v_a_1231_ = lean_ctor_get(v___x_1230_, 0);
lean_inc(v_a_1231_);
lean_dec_ref_known(v___x_1230_, 1);
v_fst_1232_ = lean_ctor_get(v_a_1231_, 0);
v_snd_1233_ = lean_ctor_get(v_a_1231_, 1);
v_isSharedCheck_1240_ = !lean_is_exclusive(v_a_1231_);
if (v_isSharedCheck_1240_ == 0)
{
v___x_1235_ = v_a_1231_;
v_isShared_1236_ = v_isSharedCheck_1240_;
goto v_resetjp_1234_;
}
else
{
lean_inc(v_snd_1233_);
lean_inc(v_fst_1232_);
lean_dec(v_a_1231_);
v___x_1235_ = lean_box(0);
v_isShared_1236_ = v_isSharedCheck_1240_;
goto v_resetjp_1234_;
}
v_resetjp_1234_:
{
lean_object* v___x_1238_; 
if (v_isShared_1236_ == 0)
{
v___x_1238_ = v___x_1235_;
goto v_reusejp_1237_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v_fst_1232_);
lean_ctor_set(v_reuseFailAlloc_1239_, 1, v_snd_1233_);
v___x_1238_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1237_;
}
v_reusejp_1237_:
{
v_a_1184_ = v___x_1238_;
goto v___jp_1183_;
}
}
}
else
{
lean_dec(v_a_1168_);
return v___x_1230_;
}
}
}
else
{
lean_object* v___x_1243_; 
lean_dec(v_val_1217_);
lean_dec_ref(v___x_1193_);
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1209_);
v___x_1243_ = v___x_1181_;
goto v_reusejp_1242_;
}
else
{
lean_object* v_reuseFailAlloc_1244_; 
v_reuseFailAlloc_1244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1244_, 0, v___x_1209_);
lean_ctor_set(v_reuseFailAlloc_1244_, 1, v_snd_1179_);
v___x_1243_ = v_reuseFailAlloc_1244_;
goto v_reusejp_1242_;
}
v_reusejp_1242_:
{
v_a_1184_ = v___x_1243_;
goto v___jp_1183_;
}
}
}
else
{
lean_object* v___x_1246_; 
lean_dec(v___x_1216_);
lean_dec_ref(v___x_1193_);
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1209_);
v___x_1246_ = v___x_1181_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v___x_1209_);
lean_ctor_set(v_reuseFailAlloc_1247_, 1, v_snd_1179_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
v_a_1184_ = v___x_1246_;
goto v___jp_1183_;
}
}
}
else
{
lean_object* v___x_1248_; lean_object* v___x_1249_; 
lean_dec(v___y_1197_);
lean_dec_ref(v___x_1193_);
v___x_1248_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__5, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__5_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__5);
v___x_1249_ = l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3(v___x_1248_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_);
if (lean_obj_tag(v___x_1249_) == 0)
{
lean_object* v___x_1251_; 
lean_dec_ref_known(v___x_1249_, 1);
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1209_);
v___x_1251_ = v___x_1181_;
goto v_reusejp_1250_;
}
else
{
lean_object* v_reuseFailAlloc_1252_; 
v_reuseFailAlloc_1252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1252_, 0, v___x_1209_);
lean_ctor_set(v_reuseFailAlloc_1252_, 1, v_snd_1179_);
v___x_1251_ = v_reuseFailAlloc_1252_;
goto v_reusejp_1250_;
}
v_reusejp_1250_:
{
v_a_1184_ = v___x_1251_;
goto v___jp_1183_;
}
}
else
{
lean_object* v_a_1253_; lean_object* v___x_1255_; uint8_t v_isShared_1256_; uint8_t v_isSharedCheck_1260_; 
lean_dec_ref(v___x_1209_);
lean_del_object(v___x_1181_);
lean_dec(v_snd_1179_);
lean_dec(v_a_1168_);
v_a_1253_ = lean_ctor_get(v___x_1249_, 0);
v_isSharedCheck_1260_ = !lean_is_exclusive(v___x_1249_);
if (v_isSharedCheck_1260_ == 0)
{
v___x_1255_ = v___x_1249_;
v_isShared_1256_ = v_isSharedCheck_1260_;
goto v_resetjp_1254_;
}
else
{
lean_inc(v_a_1253_);
lean_dec(v___x_1249_);
v___x_1255_ = lean_box(0);
v_isShared_1256_ = v_isSharedCheck_1260_;
goto v_resetjp_1254_;
}
v_resetjp_1254_:
{
lean_object* v___x_1258_; 
if (v_isShared_1256_ == 0)
{
v___x_1258_ = v___x_1255_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1259_; 
v_reuseFailAlloc_1259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1259_, 0, v_a_1253_);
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
}
}
else
{
lean_object* v_a_1261_; lean_object* v___x_1263_; uint8_t v_isShared_1264_; uint8_t v_isSharedCheck_1268_; 
lean_dec(v_a_1201_);
lean_dec_ref(v___x_1199_);
lean_dec(v___y_1197_);
lean_dec_ref(v___x_1194_);
lean_dec_ref(v___x_1193_);
lean_dec(v_a_1192_);
lean_del_object(v___x_1181_);
lean_dec(v_snd_1179_);
lean_dec(v_a_1168_);
v_a_1261_ = lean_ctor_get(v___x_1203_, 0);
v_isSharedCheck_1268_ = !lean_is_exclusive(v___x_1203_);
if (v_isSharedCheck_1268_ == 0)
{
v___x_1263_ = v___x_1203_;
v_isShared_1264_ = v_isSharedCheck_1268_;
goto v_resetjp_1262_;
}
else
{
lean_inc(v_a_1261_);
lean_dec(v___x_1203_);
v___x_1263_ = lean_box(0);
v_isShared_1264_ = v_isSharedCheck_1268_;
goto v_resetjp_1262_;
}
v_resetjp_1262_:
{
lean_object* v___x_1266_; 
if (v_isShared_1264_ == 0)
{
v___x_1266_ = v___x_1263_;
goto v_reusejp_1265_;
}
else
{
lean_object* v_reuseFailAlloc_1267_; 
v_reuseFailAlloc_1267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1267_, 0, v_a_1261_);
v___x_1266_ = v_reuseFailAlloc_1267_;
goto v_reusejp_1265_;
}
v_reusejp_1265_:
{
return v___x_1266_;
}
}
}
}
else
{
lean_object* v_a_1269_; lean_object* v___x_1271_; uint8_t v_isShared_1272_; uint8_t v_isSharedCheck_1276_; 
lean_dec_ref(v___x_1199_);
lean_dec(v___y_1197_);
lean_dec_ref(v___x_1194_);
lean_dec_ref(v___x_1193_);
lean_dec(v_a_1192_);
lean_del_object(v___x_1181_);
lean_dec(v_snd_1179_);
lean_dec(v_a_1168_);
v_a_1269_ = lean_ctor_get(v___x_1200_, 0);
v_isSharedCheck_1276_ = !lean_is_exclusive(v___x_1200_);
if (v_isSharedCheck_1276_ == 0)
{
v___x_1271_ = v___x_1200_;
v_isShared_1272_ = v_isSharedCheck_1276_;
goto v_resetjp_1270_;
}
else
{
lean_inc(v_a_1269_);
lean_dec(v___x_1200_);
v___x_1271_ = lean_box(0);
v_isShared_1272_ = v_isSharedCheck_1276_;
goto v_resetjp_1270_;
}
v_resetjp_1270_:
{
lean_object* v___x_1274_; 
if (v_isShared_1272_ == 0)
{
v___x_1274_ = v___x_1271_;
goto v_reusejp_1273_;
}
else
{
lean_object* v_reuseFailAlloc_1275_; 
v_reuseFailAlloc_1275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1275_, 0, v_a_1269_);
v___x_1274_ = v_reuseFailAlloc_1275_;
goto v_reusejp_1273_;
}
v_reusejp_1273_:
{
return v___x_1274_;
}
}
}
}
v___jp_1277_:
{
lean_object* v___x_1279_; 
lean_inc_ref(v___x_1193_);
v___x_1279_ = l_Lean_Meta_isClass_x3f(v___x_1193_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_);
if (lean_obj_tag(v___x_1279_) == 0)
{
lean_object* v_a_1280_; 
v_a_1280_ = lean_ctor_get(v___x_1279_, 0);
lean_inc(v_a_1280_);
lean_dec_ref_known(v___x_1279_, 1);
if (lean_obj_tag(v_a_1280_) == 0)
{
uint8_t v___x_1281_; 
v___x_1281_ = 0;
v___y_1196_ = v___y_1278_;
v___y_1197_ = v_a_1280_;
v___y_1198_ = v___x_1281_;
goto v___jp_1195_;
}
else
{
uint8_t v___x_1282_; uint8_t v___x_1283_; 
v___x_1282_ = l_Lean_LocalDecl_binderInfo(v_a_1192_);
v___x_1283_ = l_Lean_BinderInfo_isExplicit(v___x_1282_);
if (v___x_1283_ == 0)
{
v___y_1196_ = v___y_1278_;
v___y_1197_ = v_a_1280_;
v___y_1198_ = v___x_1176_;
goto v___jp_1195_;
}
else
{
uint8_t v___x_1284_; 
v___x_1284_ = 0;
v___y_1196_ = v___y_1278_;
v___y_1197_ = v_a_1280_;
v___y_1198_ = v___x_1284_;
goto v___jp_1195_;
}
}
}
else
{
lean_object* v_a_1285_; lean_object* v___x_1287_; uint8_t v_isShared_1288_; uint8_t v_isSharedCheck_1292_; 
lean_dec_ref(v___x_1194_);
lean_dec_ref(v___x_1193_);
lean_dec(v_a_1192_);
lean_del_object(v___x_1181_);
lean_dec(v_snd_1179_);
lean_dec(v_fst_1178_);
lean_dec(v_a_1168_);
v_a_1285_ = lean_ctor_get(v___x_1279_, 0);
v_isSharedCheck_1292_ = !lean_is_exclusive(v___x_1279_);
if (v_isSharedCheck_1292_ == 0)
{
v___x_1287_ = v___x_1279_;
v_isShared_1288_ = v_isSharedCheck_1292_;
goto v_resetjp_1286_;
}
else
{
lean_inc(v_a_1285_);
lean_dec(v___x_1279_);
v___x_1287_ = lean_box(0);
v_isShared_1288_ = v_isSharedCheck_1292_;
goto v_resetjp_1286_;
}
v_resetjp_1286_:
{
lean_object* v___x_1290_; 
if (v_isShared_1288_ == 0)
{
v___x_1290_ = v___x_1287_;
goto v_reusejp_1289_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v_a_1285_);
v___x_1290_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1289_;
}
v_reusejp_1289_:
{
return v___x_1290_;
}
}
}
}
}
else
{
lean_object* v_a_1296_; lean_object* v___x_1298_; uint8_t v_isShared_1299_; uint8_t v_isSharedCheck_1303_; 
lean_dec_ref(v___f_1189_);
lean_del_object(v___x_1181_);
lean_dec(v_snd_1179_);
lean_dec(v_fst_1178_);
lean_dec(v_a_1168_);
v_a_1296_ = lean_ctor_get(v___x_1191_, 0);
v_isSharedCheck_1303_ = !lean_is_exclusive(v___x_1191_);
if (v_isSharedCheck_1303_ == 0)
{
v___x_1298_ = v___x_1191_;
v_isShared_1299_ = v_isSharedCheck_1303_;
goto v_resetjp_1297_;
}
else
{
lean_inc(v_a_1296_);
lean_dec(v___x_1191_);
v___x_1298_ = lean_box(0);
v_isShared_1299_ = v_isSharedCheck_1303_;
goto v_resetjp_1297_;
}
v_resetjp_1297_:
{
lean_object* v___x_1301_; 
if (v_isShared_1299_ == 0)
{
v___x_1301_ = v___x_1298_;
goto v_reusejp_1300_;
}
else
{
lean_object* v_reuseFailAlloc_1302_; 
v_reuseFailAlloc_1302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1302_, 0, v_a_1296_);
v___x_1301_ = v_reuseFailAlloc_1302_;
goto v_reusejp_1300_;
}
v_reusejp_1300_:
{
return v___x_1301_;
}
}
}
v___jp_1183_:
{
lean_object* v___x_1185_; lean_object* v___x_1186_; 
v___x_1185_ = lean_unsigned_to_nat(1u);
v___x_1186_ = lean_nat_add(v_a_1168_, v___x_1185_);
lean_dec(v_a_1168_);
v_a_1168_ = v___x_1186_;
v_b_1169_ = v_a_1184_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___boxed(lean_object* v_upperBound_1310_, lean_object* v_fvars_1311_, lean_object* v_a_1312_, lean_object* v_b_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_){
_start:
{
size_t v_upperBound_11513__boxed_1319_; size_t v_a_boxed_1320_; lean_object* v_res_1321_; 
v_upperBound_11513__boxed_1319_ = lean_unbox_usize(v_upperBound_1310_);
lean_dec(v_upperBound_1310_);
v_a_boxed_1320_ = lean_unbox_usize(v_a_1312_);
lean_dec(v_a_1312_);
v_res_1321_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize(v_upperBound_11513__boxed_1319_, v_fvars_1311_, v_a_boxed_1320_, v_b_1313_, v___y_1314_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v___y_1317_);
lean_dec_ref(v___y_1316_);
lean_dec(v___y_1315_);
lean_dec_ref(v___y_1314_);
lean_dec_ref(v_fvars_1311_);
return v_res_1321_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___boxed(lean_object* v_upperBound_1322_, lean_object* v_fvars_1323_, lean_object* v_a_1324_, lean_object* v_b_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_, lean_object* v___y_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_){
_start:
{
lean_object* v_res_1331_; 
v_res_1331_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg(v_upperBound_1322_, v_fvars_1323_, v_a_1324_, v_b_1325_, v___y_1326_, v___y_1327_, v___y_1328_, v___y_1329_);
lean_dec(v___y_1329_);
lean_dec_ref(v___y_1328_);
lean_dec(v___y_1327_);
lean_dec_ref(v___y_1326_);
lean_dec_ref(v_fvars_1323_);
lean_dec(v_upperBound_1322_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__0(lean_object* v___x_1334_, lean_object* v_fvars_1335_, lean_object* v_type_1336_, lean_object* v___y_1337_, lean_object* v___y_1338_, lean_object* v___y_1339_, lean_object* v___y_1340_){
_start:
{
lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; 
v___x_1342_ = lean_array_get_size(v_fvars_1335_);
v___x_1343_ = lean_unsigned_to_nat(0u);
v___x_1344_ = ((lean_object*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__0___closed__0));
v___x_1345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1345_, 0, v___x_1344_);
lean_ctor_set(v___x_1345_, 1, v___x_1334_);
v___x_1346_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg(v___x_1342_, v_fvars_1335_, v___x_1343_, v___x_1345_, v___y_1337_, v___y_1338_, v___y_1339_, v___y_1340_);
if (lean_obj_tag(v___x_1346_) == 0)
{
lean_object* v_a_1347_; lean_object* v___x_1349_; uint8_t v_isShared_1350_; uint8_t v_isSharedCheck_1365_; 
v_a_1347_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1365_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1365_ == 0)
{
v___x_1349_ = v___x_1346_;
v_isShared_1350_ = v_isSharedCheck_1365_;
goto v_resetjp_1348_;
}
else
{
lean_inc(v_a_1347_);
lean_dec(v___x_1346_);
v___x_1349_ = lean_box(0);
v_isShared_1350_ = v_isSharedCheck_1365_;
goto v_resetjp_1348_;
}
v_resetjp_1348_:
{
lean_object* v_fst_1351_; lean_object* v___x_1353_; uint8_t v_isShared_1354_; uint8_t v_isSharedCheck_1363_; 
v_fst_1351_ = lean_ctor_get(v_a_1347_, 0);
v_isSharedCheck_1363_ = !lean_is_exclusive(v_a_1347_);
if (v_isSharedCheck_1363_ == 0)
{
lean_object* v_unused_1364_; 
v_unused_1364_ = lean_ctor_get(v_a_1347_, 1);
lean_dec(v_unused_1364_);
v___x_1353_ = v_a_1347_;
v_isShared_1354_ = v_isSharedCheck_1363_;
goto v_resetjp_1352_;
}
else
{
lean_inc(v_fst_1351_);
lean_dec(v_a_1347_);
v___x_1353_ = lean_box(0);
v_isShared_1354_ = v_isSharedCheck_1363_;
goto v_resetjp_1352_;
}
v_resetjp_1352_:
{
lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1358_; 
v___x_1355_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_collectDeps(v_fvars_1335_, v_type_1336_);
v___x_1356_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_updateHasFwdDeps(v_fst_1351_, v___x_1355_);
if (v_isShared_1354_ == 0)
{
lean_ctor_set(v___x_1353_, 1, v___x_1355_);
lean_ctor_set(v___x_1353_, 0, v___x_1356_);
v___x_1358_ = v___x_1353_;
goto v_reusejp_1357_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v___x_1356_);
lean_ctor_set(v_reuseFailAlloc_1362_, 1, v___x_1355_);
v___x_1358_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1357_;
}
v_reusejp_1357_:
{
lean_object* v___x_1360_; 
if (v_isShared_1350_ == 0)
{
lean_ctor_set(v___x_1349_, 0, v___x_1358_);
v___x_1360_ = v___x_1349_;
goto v_reusejp_1359_;
}
else
{
lean_object* v_reuseFailAlloc_1361_; 
v_reuseFailAlloc_1361_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1361_, 0, v___x_1358_);
v___x_1360_ = v_reuseFailAlloc_1361_;
goto v_reusejp_1359_;
}
v_reusejp_1359_:
{
return v___x_1360_;
}
}
}
}
}
else
{
lean_object* v_a_1366_; lean_object* v___x_1368_; uint8_t v_isShared_1369_; uint8_t v_isSharedCheck_1373_; 
v_a_1366_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1373_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1373_ == 0)
{
v___x_1368_ = v___x_1346_;
v_isShared_1369_ = v_isSharedCheck_1373_;
goto v_resetjp_1367_;
}
else
{
lean_inc(v_a_1366_);
lean_dec(v___x_1346_);
v___x_1368_ = lean_box(0);
v_isShared_1369_ = v_isSharedCheck_1373_;
goto v_resetjp_1367_;
}
v_resetjp_1367_:
{
lean_object* v___x_1371_; 
if (v_isShared_1369_ == 0)
{
v___x_1371_ = v___x_1368_;
goto v_reusejp_1370_;
}
else
{
lean_object* v_reuseFailAlloc_1372_; 
v_reuseFailAlloc_1372_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1372_, 0, v_a_1366_);
v___x_1371_ = v_reuseFailAlloc_1372_;
goto v_reusejp_1370_;
}
v_reusejp_1370_:
{
return v___x_1371_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__0___boxed(lean_object* v___x_1374_, lean_object* v_fvars_1375_, lean_object* v_type_1376_, lean_object* v___y_1377_, lean_object* v___y_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_, lean_object* v___y_1381_){
_start:
{
lean_object* v_res_1382_; 
v_res_1382_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__0(v___x_1374_, v_fvars_1375_, v_type_1376_, v___y_1377_, v___y_1378_, v___y_1379_, v___y_1380_);
lean_dec(v___y_1380_);
lean_dec_ref(v___y_1379_);
lean_dec(v___y_1378_);
lean_dec_ref(v___y_1377_);
lean_dec_ref(v_type_1376_);
lean_dec_ref(v_fvars_1375_);
return v_res_1382_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__1(lean_object* v_fn_1383_, lean_object* v_maxArgs_x3f_1384_, lean_object* v___f_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_){
_start:
{
lean_object* v___y_1392_; lean_object* v___x_1409_; 
lean_inc(v___y_1389_);
lean_inc_ref(v___y_1388_);
lean_inc(v___y_1387_);
lean_inc_ref(v___y_1386_);
v___x_1409_ = lean_infer_type(v_fn_1383_, v___y_1386_, v___y_1387_, v___y_1388_, v___y_1389_);
if (lean_obj_tag(v___x_1409_) == 0)
{
lean_object* v_a_1410_; lean_object* v___x_1411_; uint8_t v_transparency_1412_; uint8_t v___x_1413_; uint8_t v___x_1414_; uint8_t v___x_1415_; 
v_a_1410_ = lean_ctor_get(v___x_1409_, 0);
lean_inc(v_a_1410_);
lean_dec_ref_known(v___x_1409_, 1);
v___x_1411_ = l_Lean_Meta_Context_config(v___y_1386_);
v_transparency_1412_ = lean_ctor_get_uint8(v___x_1411_, 9);
lean_dec_ref(v___x_1411_);
v___x_1413_ = 1;
v___x_1414_ = 0;
v___x_1415_ = l_Lean_Meta_TransparencyMode_lt(v_transparency_1412_, v___x_1413_);
if (v___x_1415_ == 0)
{
lean_object* v___x_1416_; 
v___x_1416_ = l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5___redArg(v_a_1410_, v_maxArgs_x3f_1384_, v___f_1385_, v___x_1414_, v___x_1414_, v___y_1386_, v___y_1387_, v___y_1388_, v___y_1389_);
lean_dec(v___y_1389_);
lean_dec_ref(v___y_1388_);
lean_dec(v___y_1387_);
lean_dec_ref(v___y_1386_);
v___y_1392_ = v___x_1416_;
goto v___jp_1391_;
}
else
{
lean_object* v_keyedConfig_1417_; uint8_t v_trackZetaDelta_1418_; lean_object* v_zetaDeltaSet_1419_; lean_object* v_lctx_1420_; lean_object* v_localInstances_1421_; lean_object* v_defEqCtx_x3f_1422_; lean_object* v_synthPendingDepth_1423_; lean_object* v_customCanUnfoldPredicate_x3f_1424_; uint8_t v_univApprox_1425_; uint8_t v_inTypeClassResolution_1426_; uint8_t v_cacheInferType_1427_; lean_object* v___x_1429_; uint8_t v_isShared_1430_; uint8_t v_isSharedCheck_1436_; 
v_keyedConfig_1417_ = lean_ctor_get(v___y_1386_, 0);
v_trackZetaDelta_1418_ = lean_ctor_get_uint8(v___y_1386_, sizeof(void*)*7);
v_zetaDeltaSet_1419_ = lean_ctor_get(v___y_1386_, 1);
v_lctx_1420_ = lean_ctor_get(v___y_1386_, 2);
v_localInstances_1421_ = lean_ctor_get(v___y_1386_, 3);
v_defEqCtx_x3f_1422_ = lean_ctor_get(v___y_1386_, 4);
v_synthPendingDepth_1423_ = lean_ctor_get(v___y_1386_, 5);
v_customCanUnfoldPredicate_x3f_1424_ = lean_ctor_get(v___y_1386_, 6);
v_univApprox_1425_ = lean_ctor_get_uint8(v___y_1386_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_1426_ = lean_ctor_get_uint8(v___y_1386_, sizeof(void*)*7 + 2);
v_cacheInferType_1427_ = lean_ctor_get_uint8(v___y_1386_, sizeof(void*)*7 + 3);
v_isSharedCheck_1436_ = !lean_is_exclusive(v___y_1386_);
if (v_isSharedCheck_1436_ == 0)
{
v___x_1429_ = v___y_1386_;
v_isShared_1430_ = v_isSharedCheck_1436_;
goto v_resetjp_1428_;
}
else
{
lean_inc(v_customCanUnfoldPredicate_x3f_1424_);
lean_inc(v_synthPendingDepth_1423_);
lean_inc(v_defEqCtx_x3f_1422_);
lean_inc(v_localInstances_1421_);
lean_inc(v_lctx_1420_);
lean_inc(v_zetaDeltaSet_1419_);
lean_inc(v_keyedConfig_1417_);
lean_dec(v___y_1386_);
v___x_1429_ = lean_box(0);
v_isShared_1430_ = v_isSharedCheck_1436_;
goto v_resetjp_1428_;
}
v_resetjp_1428_:
{
lean_object* v___x_1431_; lean_object* v___x_1433_; 
v___x_1431_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_1413_, v_keyedConfig_1417_);
if (v_isShared_1430_ == 0)
{
lean_ctor_set(v___x_1429_, 0, v___x_1431_);
v___x_1433_ = v___x_1429_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1435_; 
v_reuseFailAlloc_1435_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v_reuseFailAlloc_1435_, 0, v___x_1431_);
lean_ctor_set(v_reuseFailAlloc_1435_, 1, v_zetaDeltaSet_1419_);
lean_ctor_set(v_reuseFailAlloc_1435_, 2, v_lctx_1420_);
lean_ctor_set(v_reuseFailAlloc_1435_, 3, v_localInstances_1421_);
lean_ctor_set(v_reuseFailAlloc_1435_, 4, v_defEqCtx_x3f_1422_);
lean_ctor_set(v_reuseFailAlloc_1435_, 5, v_synthPendingDepth_1423_);
lean_ctor_set(v_reuseFailAlloc_1435_, 6, v_customCanUnfoldPredicate_x3f_1424_);
lean_ctor_set_uint8(v_reuseFailAlloc_1435_, sizeof(void*)*7, v_trackZetaDelta_1418_);
lean_ctor_set_uint8(v_reuseFailAlloc_1435_, sizeof(void*)*7 + 1, v_univApprox_1425_);
lean_ctor_set_uint8(v_reuseFailAlloc_1435_, sizeof(void*)*7 + 2, v_inTypeClassResolution_1426_);
lean_ctor_set_uint8(v_reuseFailAlloc_1435_, sizeof(void*)*7 + 3, v_cacheInferType_1427_);
v___x_1433_ = v_reuseFailAlloc_1435_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
lean_object* v___x_1434_; 
v___x_1434_ = l_Lean_Meta_forallBoundedTelescope___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__5___redArg(v_a_1410_, v_maxArgs_x3f_1384_, v___f_1385_, v___x_1414_, v___x_1414_, v___x_1433_, v___y_1387_, v___y_1388_, v___y_1389_);
lean_dec(v___y_1389_);
lean_dec_ref(v___y_1388_);
lean_dec(v___y_1387_);
lean_dec_ref(v___x_1433_);
v___y_1392_ = v___x_1434_;
goto v___jp_1391_;
}
}
}
}
else
{
lean_object* v_a_1437_; lean_object* v___x_1439_; uint8_t v_isShared_1440_; uint8_t v_isSharedCheck_1444_; 
lean_dec(v___y_1389_);
lean_dec_ref(v___y_1388_);
lean_dec(v___y_1387_);
lean_dec_ref(v___y_1386_);
lean_dec_ref(v___f_1385_);
lean_dec(v_maxArgs_x3f_1384_);
v_a_1437_ = lean_ctor_get(v___x_1409_, 0);
v_isSharedCheck_1444_ = !lean_is_exclusive(v___x_1409_);
if (v_isSharedCheck_1444_ == 0)
{
v___x_1439_ = v___x_1409_;
v_isShared_1440_ = v_isSharedCheck_1444_;
goto v_resetjp_1438_;
}
else
{
lean_inc(v_a_1437_);
lean_dec(v___x_1409_);
v___x_1439_ = lean_box(0);
v_isShared_1440_ = v_isSharedCheck_1444_;
goto v_resetjp_1438_;
}
v_resetjp_1438_:
{
lean_object* v___x_1442_; 
if (v_isShared_1440_ == 0)
{
v___x_1442_ = v___x_1439_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v_a_1437_);
v___x_1442_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
return v___x_1442_;
}
}
}
v___jp_1391_:
{
if (lean_obj_tag(v___y_1392_) == 0)
{
lean_object* v_a_1393_; lean_object* v___x_1395_; uint8_t v_isShared_1396_; uint8_t v_isSharedCheck_1400_; 
v_a_1393_ = lean_ctor_get(v___y_1392_, 0);
v_isSharedCheck_1400_ = !lean_is_exclusive(v___y_1392_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1395_ = v___y_1392_;
v_isShared_1396_ = v_isSharedCheck_1400_;
goto v_resetjp_1394_;
}
else
{
lean_inc(v_a_1393_);
lean_dec(v___y_1392_);
v___x_1395_ = lean_box(0);
v_isShared_1396_ = v_isSharedCheck_1400_;
goto v_resetjp_1394_;
}
v_resetjp_1394_:
{
lean_object* v___x_1398_; 
if (v_isShared_1396_ == 0)
{
v___x_1398_ = v___x_1395_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v_a_1393_);
v___x_1398_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
return v___x_1398_;
}
}
}
else
{
lean_object* v_a_1401_; lean_object* v___x_1403_; uint8_t v_isShared_1404_; uint8_t v_isSharedCheck_1408_; 
v_a_1401_ = lean_ctor_get(v___y_1392_, 0);
v_isSharedCheck_1408_ = !lean_is_exclusive(v___y_1392_);
if (v_isSharedCheck_1408_ == 0)
{
v___x_1403_ = v___y_1392_;
v_isShared_1404_ = v_isSharedCheck_1408_;
goto v_resetjp_1402_;
}
else
{
lean_inc(v_a_1401_);
lean_dec(v___y_1392_);
v___x_1403_ = lean_box(0);
v_isShared_1404_ = v_isSharedCheck_1408_;
goto v_resetjp_1402_;
}
v_resetjp_1402_:
{
lean_object* v___x_1406_; 
if (v_isShared_1404_ == 0)
{
v___x_1406_ = v___x_1403_;
goto v_reusejp_1405_;
}
else
{
lean_object* v_reuseFailAlloc_1407_; 
v_reuseFailAlloc_1407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1407_, 0, v_a_1401_);
v___x_1406_ = v_reuseFailAlloc_1407_;
goto v_reusejp_1405_;
}
v_reusejp_1405_:
{
return v___x_1406_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__1___boxed(lean_object* v_fn_1445_, lean_object* v_maxArgs_x3f_1446_, lean_object* v___f_1447_, lean_object* v___y_1448_, lean_object* v___y_1449_, lean_object* v___y_1450_, lean_object* v___y_1451_, lean_object* v___y_1452_){
_start:
{
lean_object* v_res_1453_; 
v_res_1453_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__1(v_fn_1445_, v_maxArgs_x3f_1446_, v___f_1447_, v___y_1448_, v___y_1449_, v___y_1450_, v___y_1451_);
return v_res_1453_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg___usize(lean_object* v_keys_1454_, lean_object* v_vals_1455_, size_t v_i_1456_, lean_object* v_k_1457_){
_start:
{
size_t v___x_1458_; uint8_t v___x_1459_; 
v___x_1458_ = lean_array_size(v_keys_1454_);
v___x_1459_ = lean_usize_dec_lt(v_i_1456_, v___x_1458_);
if (v___x_1459_ == 0)
{
lean_object* v___x_1460_; 
v___x_1460_ = lean_box(0);
return v___x_1460_;
}
else
{
lean_object* v_k_x27_1461_; uint8_t v___x_1462_; 
v_k_x27_1461_ = lean_array_uget_borrowed(v_keys_1454_, v_i_1456_);
v___x_1462_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq(v_k_1457_, v_k_x27_1461_);
if (v___x_1462_ == 0)
{
size_t v___x_1463_; size_t v___x_1464_; 
v___x_1463_ = ((size_t)1ULL);
v___x_1464_ = lean_usize_add(v_i_1456_, v___x_1463_);
v_i_1456_ = v___x_1464_;
goto _start;
}
else
{
lean_object* v___x_1466_; lean_object* v___x_1467_; 
v___x_1466_ = lean_array_uget_borrowed(v_vals_1455_, v_i_1456_);
lean_inc(v___x_1466_);
v___x_1467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1467_, 0, v___x_1466_);
return v___x_1467_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg(lean_object* v_keys_1468_, lean_object* v_vals_1469_, lean_object* v_i_1470_, lean_object* v_k_1471_){
_start:
{
uint8_t v___x_1472_; 
v___x_1472_ = lean_is_scalar(v_i_1470_);
if (v___x_1472_ == 0)
{
lean_object* v___x_1473_; uint8_t v___x_1474_; 
v___x_1473_ = lean_array_get_size(v_keys_1468_);
v___x_1474_ = lean_nat_dec_lt(v_i_1470_, v___x_1473_);
if (v___x_1474_ == 0)
{
lean_object* v___x_1475_; 
lean_dec(v_i_1470_);
v___x_1475_ = lean_box(0);
return v___x_1475_;
}
else
{
lean_object* v_k_x27_1476_; uint8_t v___x_1477_; 
v_k_x27_1476_ = lean_array_fget_borrowed(v_keys_1468_, v_i_1470_);
v___x_1477_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq(v_k_1471_, v_k_x27_1476_);
if (v___x_1477_ == 0)
{
lean_object* v___x_1478_; lean_object* v___x_1479_; 
v___x_1478_ = lean_unsigned_to_nat(1u);
v___x_1479_ = lean_nat_add(v_i_1470_, v___x_1478_);
lean_dec(v_i_1470_);
v_i_1470_ = v___x_1479_;
goto _start;
}
else
{
lean_object* v___x_1481_; lean_object* v___x_1482_; 
v___x_1481_ = lean_array_fget_borrowed(v_vals_1469_, v_i_1470_);
lean_dec(v_i_1470_);
lean_inc(v___x_1481_);
v___x_1482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1482_, 0, v___x_1481_);
return v___x_1482_;
}
}
}
else
{
size_t v___x_1483_; lean_object* v___x_1484_; 
v___x_1483_ = lean_usize_of_nat(v_i_1470_);
lean_dec(v_i_1470_);
v___x_1484_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg___usize(v_keys_1468_, v_vals_1469_, v___x_1483_, v_k_1471_);
return v___x_1484_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg___usize___boxed(lean_object* v_keys_1485_, lean_object* v_vals_1486_, lean_object* v_i_1487_, lean_object* v_k_1488_){
_start:
{
size_t v_i_boxed_1489_; lean_object* v_res_1490_; 
v_i_boxed_1489_ = lean_unbox_usize(v_i_1487_);
lean_dec(v_i_1487_);
v_res_1490_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg___usize(v_keys_1485_, v_vals_1486_, v_i_boxed_1489_, v_k_1488_);
lean_dec_ref(v_k_1488_);
lean_dec_ref(v_vals_1486_);
lean_dec_ref(v_keys_1485_);
return v_res_1490_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg___boxed(lean_object* v_keys_1491_, lean_object* v_vals_1492_, lean_object* v_i_1493_, lean_object* v_k_1494_){
_start:
{
lean_object* v_res_1495_; 
v_res_1495_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg(v_keys_1491_, v_vals_1492_, v_i_1493_, v_k_1494_);
lean_dec_ref(v_k_1494_);
lean_dec_ref(v_vals_1492_);
lean_dec_ref(v_keys_1491_);
return v_res_1495_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18___redArg(lean_object* v_x_1496_, size_t v_x_1497_, lean_object* v_x_1498_){
_start:
{
if (lean_obj_tag(v_x_1496_) == 0)
{
lean_object* v_es_1499_; lean_object* v___x_1500_; size_t v___x_1501_; size_t v___x_1502_; lean_object* v_j_1503_; lean_object* v___x_1504_; 
v_es_1499_ = lean_ctor_get(v_x_1496_, 0);
v___x_1500_ = lean_box(2);
v___x_1501_ = ((size_t)31ULL);
v___x_1502_ = lean_usize_land(v_x_1497_, v___x_1501_);
v_j_1503_ = lean_usize_to_nat(v___x_1502_);
v___x_1504_ = lean_array_get_borrowed(v___x_1500_, v_es_1499_, v_j_1503_);
lean_dec(v_j_1503_);
switch(lean_obj_tag(v___x_1504_))
{
case 0:
{
lean_object* v_key_1505_; lean_object* v_val_1506_; uint8_t v___x_1507_; 
v_key_1505_ = lean_ctor_get(v___x_1504_, 0);
v_val_1506_ = lean_ctor_get(v___x_1504_, 1);
v___x_1507_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq(v_x_1498_, v_key_1505_);
if (v___x_1507_ == 0)
{
lean_object* v___x_1508_; 
v___x_1508_ = lean_box(0);
return v___x_1508_;
}
else
{
lean_object* v___x_1509_; 
lean_inc(v_val_1506_);
v___x_1509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1509_, 0, v_val_1506_);
return v___x_1509_;
}
}
case 1:
{
lean_object* v_node_1510_; size_t v___x_1511_; size_t v___x_1512_; 
v_node_1510_ = lean_ctor_get(v___x_1504_, 0);
v___x_1511_ = ((size_t)5ULL);
v___x_1512_ = lean_usize_shift_right(v_x_1497_, v___x_1511_);
v_x_1496_ = v_node_1510_;
v_x_1497_ = v___x_1512_;
goto _start;
}
default: 
{
lean_object* v___x_1514_; 
v___x_1514_ = lean_box(0);
return v___x_1514_;
}
}
}
else
{
lean_object* v_ks_1515_; lean_object* v_vs_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; 
v_ks_1515_ = lean_ctor_get(v_x_1496_, 0);
v_vs_1516_ = lean_ctor_get(v_x_1496_, 1);
v___x_1517_ = lean_unsigned_to_nat(0u);
v___x_1518_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg(v_ks_1515_, v_vs_1516_, v___x_1517_, v_x_1498_);
return v___x_1518_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18___redArg___boxed(lean_object* v_x_1519_, lean_object* v_x_1520_, lean_object* v_x_1521_){
_start:
{
size_t v_x_12342__boxed_1522_; lean_object* v_res_1523_; 
v_x_12342__boxed_1522_ = lean_unbox_usize(v_x_1520_);
lean_dec(v_x_1520_);
v_res_1523_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18___redArg(v_x_1519_, v_x_12342__boxed_1522_, v_x_1521_);
lean_dec_ref(v_x_1521_);
lean_dec_ref(v_x_1519_);
return v_res_1523_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15___redArg(lean_object* v_x_1524_, lean_object* v_x_1525_){
_start:
{
uint64_t v___x_1526_; size_t v___x_1527_; lean_object* v___x_1528_; 
v___x_1526_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash(v_x_1525_);
v___x_1527_ = lean_uint64_to_usize(v___x_1526_);
v___x_1528_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18___redArg(v_x_1524_, v___x_1527_, v_x_1525_);
return v___x_1528_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15___redArg___boxed(lean_object* v_x_1529_, lean_object* v_x_1530_){
_start:
{
lean_object* v_res_1531_; 
v_res_1531_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15___redArg(v_x_1529_, v_x_1530_);
lean_dec_ref(v_x_1530_);
lean_dec_ref(v_x_1529_);
return v_res_1531_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23___redArg___usize(lean_object* v_x_1532_, size_t v_x_1533_, lean_object* v_x_1534_, lean_object* v_x_1535_){
_start:
{
lean_object* v_ks_1536_; lean_object* v_vs_1537_; lean_object* v___x_1539_; uint8_t v_isShared_1540_; uint8_t v_isSharedCheck_1561_; 
v_ks_1536_ = lean_ctor_get(v_x_1532_, 0);
v_vs_1537_ = lean_ctor_get(v_x_1532_, 1);
v_isSharedCheck_1561_ = !lean_is_exclusive(v_x_1532_);
if (v_isSharedCheck_1561_ == 0)
{
v___x_1539_ = v_x_1532_;
v_isShared_1540_ = v_isSharedCheck_1561_;
goto v_resetjp_1538_;
}
else
{
lean_inc(v_vs_1537_);
lean_inc(v_ks_1536_);
lean_dec(v_x_1532_);
v___x_1539_ = lean_box(0);
v_isShared_1540_ = v_isSharedCheck_1561_;
goto v_resetjp_1538_;
}
v_resetjp_1538_:
{
size_t v___x_1541_; uint8_t v___x_1542_; 
v___x_1541_ = lean_array_size(v_ks_1536_);
v___x_1542_ = lean_usize_dec_lt(v_x_1533_, v___x_1541_);
if (v___x_1542_ == 0)
{
lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1546_; 
v___x_1543_ = lean_array_push(v_ks_1536_, v_x_1534_);
v___x_1544_ = lean_array_push(v_vs_1537_, v_x_1535_);
if (v_isShared_1540_ == 0)
{
lean_ctor_set(v___x_1539_, 1, v___x_1544_);
lean_ctor_set(v___x_1539_, 0, v___x_1543_);
v___x_1546_ = v___x_1539_;
goto v_reusejp_1545_;
}
else
{
lean_object* v_reuseFailAlloc_1547_; 
v_reuseFailAlloc_1547_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1547_, 0, v___x_1543_);
lean_ctor_set(v_reuseFailAlloc_1547_, 1, v___x_1544_);
v___x_1546_ = v_reuseFailAlloc_1547_;
goto v_reusejp_1545_;
}
v_reusejp_1545_:
{
return v___x_1546_;
}
}
else
{
lean_object* v_k_x27_1548_; uint8_t v___x_1549_; 
v_k_x27_1548_ = lean_array_uget_borrowed(v_ks_1536_, v_x_1533_);
v___x_1549_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq(v_x_1534_, v_k_x27_1548_);
if (v___x_1549_ == 0)
{
lean_object* v___x_1551_; 
if (v_isShared_1540_ == 0)
{
v___x_1551_ = v___x_1539_;
goto v_reusejp_1550_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v_ks_1536_);
lean_ctor_set(v_reuseFailAlloc_1555_, 1, v_vs_1537_);
v___x_1551_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1550_;
}
v_reusejp_1550_:
{
size_t v___x_1552_; size_t v___x_1553_; 
v___x_1552_ = ((size_t)1ULL);
v___x_1553_ = lean_usize_add(v_x_1533_, v___x_1552_);
v_x_1532_ = v___x_1551_;
v_x_1533_ = v___x_1553_;
goto _start;
}
}
else
{
lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1559_; 
v___x_1556_ = lean_array_uset(v_ks_1536_, v_x_1533_, v_x_1534_);
v___x_1557_ = lean_array_uset(v_vs_1537_, v_x_1533_, v_x_1535_);
if (v_isShared_1540_ == 0)
{
lean_ctor_set(v___x_1539_, 1, v___x_1557_);
lean_ctor_set(v___x_1539_, 0, v___x_1556_);
v___x_1559_ = v___x_1539_;
goto v_reusejp_1558_;
}
else
{
lean_object* v_reuseFailAlloc_1560_; 
v_reuseFailAlloc_1560_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1560_, 0, v___x_1556_);
lean_ctor_set(v_reuseFailAlloc_1560_, 1, v___x_1557_);
v___x_1559_ = v_reuseFailAlloc_1560_;
goto v_reusejp_1558_;
}
v_reusejp_1558_:
{
return v___x_1559_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23___redArg(lean_object* v_x_1562_, lean_object* v_x_1563_, lean_object* v_x_1564_, lean_object* v_x_1565_){
_start:
{
uint8_t v___x_1566_; 
v___x_1566_ = lean_is_scalar(v_x_1563_);
if (v___x_1566_ == 0)
{
lean_object* v_ks_1567_; lean_object* v_vs_1568_; lean_object* v___x_1570_; uint8_t v_isShared_1571_; uint8_t v_isSharedCheck_1592_; 
v_ks_1567_ = lean_ctor_get(v_x_1562_, 0);
v_vs_1568_ = lean_ctor_get(v_x_1562_, 1);
v_isSharedCheck_1592_ = !lean_is_exclusive(v_x_1562_);
if (v_isSharedCheck_1592_ == 0)
{
v___x_1570_ = v_x_1562_;
v_isShared_1571_ = v_isSharedCheck_1592_;
goto v_resetjp_1569_;
}
else
{
lean_inc(v_vs_1568_);
lean_inc(v_ks_1567_);
lean_dec(v_x_1562_);
v___x_1570_ = lean_box(0);
v_isShared_1571_ = v_isSharedCheck_1592_;
goto v_resetjp_1569_;
}
v_resetjp_1569_:
{
lean_object* v___x_1572_; uint8_t v___x_1573_; 
v___x_1572_ = lean_array_get_size(v_ks_1567_);
v___x_1573_ = lean_nat_dec_lt(v_x_1563_, v___x_1572_);
if (v___x_1573_ == 0)
{
lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1577_; 
lean_dec(v_x_1563_);
v___x_1574_ = lean_array_push(v_ks_1567_, v_x_1564_);
v___x_1575_ = lean_array_push(v_vs_1568_, v_x_1565_);
if (v_isShared_1571_ == 0)
{
lean_ctor_set(v___x_1570_, 1, v___x_1575_);
lean_ctor_set(v___x_1570_, 0, v___x_1574_);
v___x_1577_ = v___x_1570_;
goto v_reusejp_1576_;
}
else
{
lean_object* v_reuseFailAlloc_1578_; 
v_reuseFailAlloc_1578_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1578_, 0, v___x_1574_);
lean_ctor_set(v_reuseFailAlloc_1578_, 1, v___x_1575_);
v___x_1577_ = v_reuseFailAlloc_1578_;
goto v_reusejp_1576_;
}
v_reusejp_1576_:
{
return v___x_1577_;
}
}
else
{
lean_object* v_k_x27_1579_; uint8_t v___x_1580_; 
v_k_x27_1579_ = lean_array_fget_borrowed(v_ks_1567_, v_x_1563_);
v___x_1580_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq(v_x_1564_, v_k_x27_1579_);
if (v___x_1580_ == 0)
{
lean_object* v___x_1582_; 
if (v_isShared_1571_ == 0)
{
v___x_1582_ = v___x_1570_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1586_; 
v_reuseFailAlloc_1586_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1586_, 0, v_ks_1567_);
lean_ctor_set(v_reuseFailAlloc_1586_, 1, v_vs_1568_);
v___x_1582_ = v_reuseFailAlloc_1586_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
lean_object* v___x_1583_; lean_object* v___x_1584_; 
v___x_1583_ = lean_unsigned_to_nat(1u);
v___x_1584_ = lean_nat_add(v_x_1563_, v___x_1583_);
lean_dec(v_x_1563_);
v_x_1562_ = v___x_1582_;
v_x_1563_ = v___x_1584_;
goto _start;
}
}
else
{
lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1590_; 
v___x_1587_ = lean_array_fset(v_ks_1567_, v_x_1563_, v_x_1564_);
v___x_1588_ = lean_array_fset(v_vs_1568_, v_x_1563_, v_x_1565_);
lean_dec(v_x_1563_);
if (v_isShared_1571_ == 0)
{
lean_ctor_set(v___x_1570_, 1, v___x_1588_);
lean_ctor_set(v___x_1570_, 0, v___x_1587_);
v___x_1590_ = v___x_1570_;
goto v_reusejp_1589_;
}
else
{
lean_object* v_reuseFailAlloc_1591_; 
v_reuseFailAlloc_1591_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1591_, 0, v___x_1587_);
lean_ctor_set(v_reuseFailAlloc_1591_, 1, v___x_1588_);
v___x_1590_ = v_reuseFailAlloc_1591_;
goto v_reusejp_1589_;
}
v_reusejp_1589_:
{
return v___x_1590_;
}
}
}
}
}
else
{
size_t v___x_1593_; lean_object* v___x_1594_; 
v___x_1593_ = lean_usize_of_nat(v_x_1563_);
lean_dec(v_x_1563_);
v___x_1594_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23___redArg___usize(v_x_1562_, v___x_1593_, v_x_1564_, v_x_1565_);
return v___x_1594_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23___redArg___usize___boxed(lean_object* v_x_1595_, lean_object* v_x_1596_, lean_object* v_x_1597_, lean_object* v_x_1598_){
_start:
{
size_t v_x_12446__boxed_1599_; lean_object* v_res_1600_; 
v_x_12446__boxed_1599_ = lean_unbox_usize(v_x_1596_);
lean_dec(v_x_1596_);
v_res_1600_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23___redArg___usize(v_x_1595_, v_x_12446__boxed_1599_, v_x_1597_, v_x_1598_);
return v_res_1600_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22___redArg(lean_object* v_n_1601_, lean_object* v_k_1602_, lean_object* v_v_1603_){
_start:
{
lean_object* v___x_1604_; lean_object* v___x_1605_; 
v___x_1604_ = lean_unsigned_to_nat(0u);
v___x_1605_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23___redArg(v_n_1601_, v___x_1604_, v_k_1602_, v_v_1603_);
return v___x_1605_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___closed__0(void){
_start:
{
lean_object* v___x_1606_; 
v___x_1606_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1606_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg(size_t v_depth_1607_, lean_object* v_keys_1608_, lean_object* v_vals_1609_, lean_object* v_i_1610_, lean_object* v_entries_1611_){
_start:
{
uint8_t v___x_1612_; 
v___x_1612_ = lean_is_scalar(v_i_1610_);
if (v___x_1612_ == 0)
{
lean_object* v___x_1613_; uint8_t v___x_1614_; 
v___x_1613_ = lean_array_get_size(v_keys_1608_);
v___x_1614_ = lean_nat_dec_lt(v_i_1610_, v___x_1613_);
if (v___x_1614_ == 0)
{
lean_dec(v_i_1610_);
return v_entries_1611_;
}
else
{
lean_object* v_k_1615_; lean_object* v_v_1616_; uint64_t v___x_1617_; size_t v_h_1618_; size_t v___x_1619_; lean_object* v___x_1620_; size_t v___x_1621_; size_t v___x_1622_; size_t v___x_1623_; size_t v_h_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; 
v_k_1615_ = lean_array_fget_borrowed(v_keys_1608_, v_i_1610_);
v_v_1616_ = lean_array_fget_borrowed(v_vals_1609_, v_i_1610_);
v___x_1617_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash(v_k_1615_);
v_h_1618_ = lean_uint64_to_usize(v___x_1617_);
v___x_1619_ = ((size_t)5ULL);
v___x_1620_ = lean_unsigned_to_nat(1u);
v___x_1621_ = ((size_t)1ULL);
v___x_1622_ = lean_usize_sub(v_depth_1607_, v___x_1621_);
v___x_1623_ = lean_usize_mul(v___x_1619_, v___x_1622_);
v_h_1624_ = lean_usize_shift_right(v_h_1618_, v___x_1623_);
v___x_1625_ = lean_nat_add(v_i_1610_, v___x_1620_);
lean_dec(v_i_1610_);
lean_inc(v_v_1616_);
lean_inc(v_k_1615_);
v___x_1626_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg(v_entries_1611_, v_h_1624_, v_depth_1607_, v_k_1615_, v_v_1616_);
v_i_1610_ = v___x_1625_;
v_entries_1611_ = v___x_1626_;
goto _start;
}
}
else
{
size_t v___x_1628_; lean_object* v___x_1629_; 
v___x_1628_ = lean_usize_of_nat(v_i_1610_);
lean_dec(v_i_1610_);
v___x_1629_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg___usize(v_depth_1607_, v_keys_1608_, v_vals_1609_, v___x_1628_, v_entries_1611_);
return v___x_1629_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg(lean_object* v_x_1630_, size_t v_x_1631_, size_t v_x_1632_, lean_object* v_x_1633_, lean_object* v_x_1634_){
_start:
{
if (lean_obj_tag(v_x_1630_) == 0)
{
lean_object* v_es_1635_; size_t v___x_1636_; size_t v___x_1637_; lean_object* v_j_1638_; lean_object* v___x_1639_; uint8_t v___x_1640_; 
v_es_1635_ = lean_ctor_get(v_x_1630_, 0);
v___x_1636_ = ((size_t)31ULL);
v___x_1637_ = lean_usize_land(v_x_1631_, v___x_1636_);
v_j_1638_ = lean_usize_to_nat(v___x_1637_);
v___x_1639_ = lean_array_get_size(v_es_1635_);
v___x_1640_ = lean_nat_dec_lt(v_j_1638_, v___x_1639_);
lean_dec(v_j_1638_);
if (v___x_1640_ == 0)
{
lean_dec(v_x_1634_);
lean_dec_ref(v_x_1633_);
return v_x_1630_;
}
else
{
lean_object* v___x_1642_; uint8_t v_isShared_1643_; uint8_t v_isSharedCheck_1679_; 
lean_inc_ref(v_es_1635_);
v_isSharedCheck_1679_ = !lean_is_exclusive(v_x_1630_);
if (v_isSharedCheck_1679_ == 0)
{
lean_object* v_unused_1680_; 
v_unused_1680_ = lean_ctor_get(v_x_1630_, 0);
lean_dec(v_unused_1680_);
v___x_1642_ = v_x_1630_;
v_isShared_1643_ = v_isSharedCheck_1679_;
goto v_resetjp_1641_;
}
else
{
lean_dec(v_x_1630_);
v___x_1642_ = lean_box(0);
v_isShared_1643_ = v_isSharedCheck_1679_;
goto v_resetjp_1641_;
}
v_resetjp_1641_:
{
lean_object* v_v_1644_; lean_object* v___x_1645_; lean_object* v_xs_x27_1646_; lean_object* v___y_1648_; 
v_v_1644_ = lean_array_uget(v_es_1635_, v___x_1637_);
v___x_1645_ = lean_box(0);
v_xs_x27_1646_ = lean_array_uset(v_es_1635_, v___x_1637_, v___x_1645_);
switch(lean_obj_tag(v_v_1644_))
{
case 0:
{
lean_object* v_key_1653_; lean_object* v_val_1654_; lean_object* v___x_1656_; uint8_t v_isShared_1657_; uint8_t v_isSharedCheck_1664_; 
v_key_1653_ = lean_ctor_get(v_v_1644_, 0);
v_val_1654_ = lean_ctor_get(v_v_1644_, 1);
v_isSharedCheck_1664_ = !lean_is_exclusive(v_v_1644_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1656_ = v_v_1644_;
v_isShared_1657_ = v_isSharedCheck_1664_;
goto v_resetjp_1655_;
}
else
{
lean_inc(v_val_1654_);
lean_inc(v_key_1653_);
lean_dec(v_v_1644_);
v___x_1656_ = lean_box(0);
v_isShared_1657_ = v_isSharedCheck_1664_;
goto v_resetjp_1655_;
}
v_resetjp_1655_:
{
uint8_t v___x_1658_; 
v___x_1658_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instBEqFunInfoEnvCacheKey_beq(v_x_1633_, v_key_1653_);
if (v___x_1658_ == 0)
{
lean_object* v___x_1659_; lean_object* v___x_1660_; 
lean_del_object(v___x_1656_);
v___x_1659_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1653_, v_val_1654_, v_x_1633_, v_x_1634_);
v___x_1660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1660_, 0, v___x_1659_);
v___y_1648_ = v___x_1660_;
goto v___jp_1647_;
}
else
{
lean_object* v___x_1662_; 
lean_dec(v_val_1654_);
lean_dec(v_key_1653_);
if (v_isShared_1657_ == 0)
{
lean_ctor_set(v___x_1656_, 1, v_x_1634_);
lean_ctor_set(v___x_1656_, 0, v_x_1633_);
v___x_1662_ = v___x_1656_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v_x_1633_);
lean_ctor_set(v_reuseFailAlloc_1663_, 1, v_x_1634_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
v___y_1648_ = v___x_1662_;
goto v___jp_1647_;
}
}
}
}
case 1:
{
lean_object* v_node_1665_; lean_object* v___x_1667_; uint8_t v_isShared_1668_; uint8_t v_isSharedCheck_1677_; 
v_node_1665_ = lean_ctor_get(v_v_1644_, 0);
v_isSharedCheck_1677_ = !lean_is_exclusive(v_v_1644_);
if (v_isSharedCheck_1677_ == 0)
{
v___x_1667_ = v_v_1644_;
v_isShared_1668_ = v_isSharedCheck_1677_;
goto v_resetjp_1666_;
}
else
{
lean_inc(v_node_1665_);
lean_dec(v_v_1644_);
v___x_1667_ = lean_box(0);
v_isShared_1668_ = v_isSharedCheck_1677_;
goto v_resetjp_1666_;
}
v_resetjp_1666_:
{
size_t v___x_1669_; size_t v___x_1670_; size_t v___x_1671_; size_t v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1675_; 
v___x_1669_ = ((size_t)5ULL);
v___x_1670_ = lean_usize_shift_right(v_x_1631_, v___x_1669_);
v___x_1671_ = ((size_t)1ULL);
v___x_1672_ = lean_usize_add(v_x_1632_, v___x_1671_);
v___x_1673_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg(v_node_1665_, v___x_1670_, v___x_1672_, v_x_1633_, v_x_1634_);
if (v_isShared_1668_ == 0)
{
lean_ctor_set(v___x_1667_, 0, v___x_1673_);
v___x_1675_ = v___x_1667_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1676_; 
v_reuseFailAlloc_1676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1676_, 0, v___x_1673_);
v___x_1675_ = v_reuseFailAlloc_1676_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
v___y_1648_ = v___x_1675_;
goto v___jp_1647_;
}
}
}
default: 
{
lean_object* v___x_1678_; 
v___x_1678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1678_, 0, v_x_1633_);
lean_ctor_set(v___x_1678_, 1, v_x_1634_);
v___y_1648_ = v___x_1678_;
goto v___jp_1647_;
}
}
v___jp_1647_:
{
lean_object* v___x_1649_; lean_object* v___x_1651_; 
v___x_1649_ = lean_array_uset(v_xs_x27_1646_, v___x_1637_, v___y_1648_);
if (v_isShared_1643_ == 0)
{
lean_ctor_set(v___x_1642_, 0, v___x_1649_);
v___x_1651_ = v___x_1642_;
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
}
}
else
{
lean_object* v_ks_1681_; lean_object* v_vs_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1700_; 
v_ks_1681_ = lean_ctor_get(v_x_1630_, 0);
v_vs_1682_ = lean_ctor_get(v_x_1630_, 1);
v_isSharedCheck_1700_ = !lean_is_exclusive(v_x_1630_);
if (v_isSharedCheck_1700_ == 0)
{
v___x_1684_ = v_x_1630_;
v_isShared_1685_ = v_isSharedCheck_1700_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_vs_1682_);
lean_inc(v_ks_1681_);
lean_dec(v_x_1630_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1700_;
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
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v_ks_1681_);
lean_ctor_set(v_reuseFailAlloc_1699_, 1, v_vs_1682_);
v___x_1687_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
lean_object* v_newNode_1688_; size_t v___x_1689_; uint8_t v___x_1690_; 
v_newNode_1688_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22___redArg(v___x_1687_, v_x_1633_, v_x_1634_);
v___x_1689_ = ((size_t)7ULL);
v___x_1690_ = lean_usize_dec_le(v___x_1689_, v_x_1632_);
if (v___x_1690_ == 0)
{
lean_object* v___x_1691_; lean_object* v___x_1692_; uint8_t v___x_1693_; 
v___x_1691_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1688_);
v___x_1692_ = lean_unsigned_to_nat(4u);
v___x_1693_ = lean_nat_dec_lt(v___x_1691_, v___x_1692_);
lean_dec(v___x_1691_);
if (v___x_1693_ == 0)
{
lean_object* v_ks_1694_; lean_object* v_vs_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; 
v_ks_1694_ = lean_ctor_get(v_newNode_1688_, 0);
lean_inc_ref(v_ks_1694_);
v_vs_1695_ = lean_ctor_get(v_newNode_1688_, 1);
lean_inc_ref(v_vs_1695_);
lean_dec_ref(v_newNode_1688_);
v___x_1696_ = lean_unsigned_to_nat(0u);
v___x_1697_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___closed__0);
v___x_1698_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg(v_x_1632_, v_ks_1694_, v_vs_1695_, v___x_1696_, v___x_1697_);
lean_dec_ref(v_vs_1695_);
lean_dec_ref(v_ks_1694_);
return v___x_1698_;
}
else
{
return v_newNode_1688_;
}
}
else
{
return v_newNode_1688_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg___usize(size_t v_depth_1701_, lean_object* v_keys_1702_, lean_object* v_vals_1703_, size_t v_i_1704_, lean_object* v_entries_1705_){
_start:
{
size_t v___x_1706_; uint8_t v___x_1707_; 
v___x_1706_ = lean_array_size(v_keys_1702_);
v___x_1707_ = lean_usize_dec_lt(v_i_1704_, v___x_1706_);
if (v___x_1707_ == 0)
{
return v_entries_1705_;
}
else
{
lean_object* v_k_1708_; lean_object* v_v_1709_; uint64_t v___x_1710_; size_t v_h_1711_; size_t v___x_1712_; size_t v___x_1713_; size_t v___x_1714_; size_t v___x_1715_; size_t v_h_1716_; lean_object* v___x_1717_; size_t v___x_1718_; 
v_k_1708_ = lean_array_uget_borrowed(v_keys_1702_, v_i_1704_);
v_v_1709_ = lean_array_uget_borrowed(v_vals_1703_, v_i_1704_);
v___x_1710_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash(v_k_1708_);
v_h_1711_ = lean_uint64_to_usize(v___x_1710_);
v___x_1712_ = ((size_t)5ULL);
v___x_1713_ = ((size_t)1ULL);
v___x_1714_ = lean_usize_sub(v_depth_1701_, v___x_1713_);
v___x_1715_ = lean_usize_mul(v___x_1712_, v___x_1714_);
v_h_1716_ = lean_usize_shift_right(v_h_1711_, v___x_1715_);
lean_inc(v_v_1709_);
lean_inc(v_k_1708_);
v___x_1717_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg(v_entries_1705_, v_h_1716_, v_depth_1701_, v_k_1708_, v_v_1709_);
v___x_1718_ = lean_usize_add(v_i_1704_, v___x_1713_);
v_i_1704_ = v___x_1718_;
v_entries_1705_ = v___x_1717_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg___usize___boxed(lean_object* v_depth_1720_, lean_object* v_keys_1721_, lean_object* v_vals_1722_, lean_object* v_i_1723_, lean_object* v_entries_1724_){
_start:
{
size_t v_depth_boxed_1725_; size_t v_i_boxed_1726_; lean_object* v_res_1727_; 
v_depth_boxed_1725_ = lean_unbox_usize(v_depth_1720_);
lean_dec(v_depth_1720_);
v_i_boxed_1726_ = lean_unbox_usize(v_i_1723_);
lean_dec(v_i_1723_);
v_res_1727_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg___usize(v_depth_boxed_1725_, v_keys_1721_, v_vals_1722_, v_i_boxed_1726_, v_entries_1724_);
lean_dec_ref(v_vals_1722_);
lean_dec_ref(v_keys_1721_);
return v_res_1727_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg___boxed(lean_object* v_depth_1728_, lean_object* v_keys_1729_, lean_object* v_vals_1730_, lean_object* v_i_1731_, lean_object* v_entries_1732_){
_start:
{
size_t v_depth_boxed_1733_; lean_object* v_res_1734_; 
v_depth_boxed_1733_ = lean_unbox_usize(v_depth_1728_);
lean_dec(v_depth_1728_);
v_res_1734_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg(v_depth_boxed_1733_, v_keys_1729_, v_vals_1730_, v_i_1731_, v_entries_1732_);
lean_dec_ref(v_vals_1730_);
lean_dec_ref(v_keys_1729_);
return v_res_1734_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___boxed(lean_object* v_x_1735_, lean_object* v_x_1736_, lean_object* v_x_1737_, lean_object* v_x_1738_, lean_object* v_x_1739_){
_start:
{
size_t v_x_12633__boxed_1740_; size_t v_x_12634__boxed_1741_; lean_object* v_res_1742_; 
v_x_12633__boxed_1740_ = lean_unbox_usize(v_x_1736_);
lean_dec(v_x_1736_);
v_x_12634__boxed_1741_ = lean_unbox_usize(v_x_1737_);
lean_dec(v_x_1737_);
v_res_1742_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg(v_x_1735_, v_x_12633__boxed_1740_, v_x_12634__boxed_1741_, v_x_1738_, v_x_1739_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16___redArg(lean_object* v_x_1743_, lean_object* v_x_1744_, lean_object* v_x_1745_){
_start:
{
uint64_t v___x_1746_; size_t v___x_1747_; size_t v___x_1748_; lean_object* v___x_1749_; 
v___x_1746_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_instHashableFunInfoEnvCacheKey_hash(v_x_1744_);
v___x_1747_ = lean_uint64_to_usize(v___x_1746_);
v___x_1748_ = ((size_t)1ULL);
v___x_1749_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg(v_x_1743_, v___x_1747_, v___x_1748_, v_x_1744_, v_x_1745_);
return v___x_1749_;
}
}
static lean_object* _init_l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1750_; 
v___x_1750_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1750_;
}
}
static lean_object* _init_l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1751_; lean_object* v___x_1752_; 
v___x_1751_ = lean_obj_once(&l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__0, &l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__0_once, _init_l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__0);
v___x_1752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1752_, 0, v___x_1751_);
return v___x_1752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0(lean_object* v_realizeMapRef_1753_, lean_object* v_env_1754_, lean_object* v_env_1755_, lean_object* v_forConst_1756_, lean_object* v_ctx_1757_, lean_object* v_realize_1758_, lean_object* v_opts_1759_, lean_object* v_key_1760_, lean_object* v_inst_1761_, lean_object* v_____r_1762_){
_start:
{
lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v_fst_1767_; lean_object* v_snd_1768_; lean_object* v___y_1818_; lean_object* v___x_1823_; 
v___x_1764_ = lean_io_promise_new();
v___x_1765_ = lean_st_ref_take(v_realizeMapRef_1753_);
v___x_1823_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1765_, v_inst_1761_);
if (lean_obj_tag(v___x_1823_) == 0)
{
lean_object* v___x_1824_; 
v___x_1824_ = lean_obj_once(&l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__1, &l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__1_once, _init_l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___closed__1);
v___y_1818_ = v___x_1824_;
goto v___jp_1817_;
}
else
{
lean_object* v_val_1825_; 
v_val_1825_ = lean_ctor_get(v___x_1823_, 0);
lean_inc(v_val_1825_);
lean_dec_ref_known(v___x_1823_, 1);
v___y_1818_ = v_val_1825_;
goto v___jp_1817_;
}
v___jp_1766_:
{
lean_object* v___x_1769_; 
v___x_1769_ = lean_st_ref_put(v_realizeMapRef_1753_, v_snd_1768_);
if (lean_obj_tag(v_fst_1767_) == 1)
{
lean_object* v_val_1770_; lean_object* v___x_1772_; uint8_t v_isShared_1773_; uint8_t v_isSharedCheck_1778_; 
lean_dec(v___x_1764_);
lean_dec_ref(v_opts_1759_);
lean_dec_ref(v_realize_1758_);
lean_dec_ref(v_ctx_1757_);
lean_dec(v_forConst_1756_);
lean_dec_ref(v_env_1755_);
lean_dec(v_env_1754_);
v_val_1770_ = lean_ctor_get(v_fst_1767_, 0);
v_isSharedCheck_1778_ = !lean_is_exclusive(v_fst_1767_);
if (v_isSharedCheck_1778_ == 0)
{
v___x_1772_ = v_fst_1767_;
v_isShared_1773_ = v_isSharedCheck_1778_;
goto v_resetjp_1771_;
}
else
{
lean_inc(v_val_1770_);
lean_dec(v_fst_1767_);
v___x_1772_ = lean_box(0);
v_isShared_1773_ = v_isSharedCheck_1778_;
goto v_resetjp_1771_;
}
v_resetjp_1771_:
{
lean_object* v___x_1774_; lean_object* v___x_1776_; 
v___x_1774_ = lean_task_get_own(v_val_1770_);
if (v_isShared_1773_ == 0)
{
lean_ctor_set_tag(v___x_1772_, 0);
lean_ctor_set(v___x_1772_, 0, v___x_1774_);
v___x_1776_ = v___x_1772_;
goto v_reusejp_1775_;
}
else
{
lean_object* v_reuseFailAlloc_1777_; 
v_reuseFailAlloc_1777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1777_, 0, v___x_1774_);
v___x_1776_ = v_reuseFailAlloc_1777_;
goto v_reusejp_1775_;
}
v_reusejp_1775_:
{
return v___x_1776_;
}
}
}
else
{
lean_object* v_base_1779_; lean_object* v_serverBaseExts_1780_; lean_object* v_checked_1781_; lean_object* v_asyncConstsMap_1782_; lean_object* v_asyncCtx_x3f_1783_; lean_object* v_localRealizationCtxMap_1784_; lean_object* v_allRealizations_1785_; uint8_t v_isExporting_1786_; uint8_t v_isRecordingDeps_1787_; lean_object* v_synthCacheRaw_x3f_1788_; lean_object* v_declChangeLog_1789_; lean_object* v_recordingConstGen_1790_; lean_object* v_constAddedGens_1791_; lean_object* v_constGen_1792_; lean_object* v_importRealizationCtx_x3f_1793_; lean_object* v___x_1795_; uint8_t v_isShared_1796_; uint8_t v_isSharedCheck_1804_; 
lean_dec(v_fst_1767_);
v_base_1779_ = lean_ctor_get(v_env_1754_, 0);
lean_inc_ref(v_base_1779_);
v_serverBaseExts_1780_ = lean_ctor_get(v_env_1754_, 1);
lean_inc_ref(v_serverBaseExts_1780_);
v_checked_1781_ = lean_ctor_get(v_env_1754_, 2);
lean_inc_ref(v_checked_1781_);
v_asyncConstsMap_1782_ = lean_ctor_get(v_env_1754_, 3);
lean_inc_ref(v_asyncConstsMap_1782_);
v_asyncCtx_x3f_1783_ = lean_ctor_get(v_env_1754_, 4);
lean_inc(v_asyncCtx_x3f_1783_);
v_localRealizationCtxMap_1784_ = lean_ctor_get(v_env_1754_, 6);
lean_inc(v_localRealizationCtxMap_1784_);
v_allRealizations_1785_ = lean_ctor_get(v_env_1754_, 7);
lean_inc_ref(v_allRealizations_1785_);
v_isExporting_1786_ = lean_ctor_get_uint8(v_env_1754_, sizeof(void*)*13);
v_isRecordingDeps_1787_ = lean_ctor_get_uint8(v_env_1754_, sizeof(void*)*13 + 1);
v_synthCacheRaw_x3f_1788_ = lean_ctor_get(v_env_1754_, 8);
lean_inc(v_synthCacheRaw_x3f_1788_);
v_declChangeLog_1789_ = lean_ctor_get(v_env_1754_, 9);
lean_inc_ref(v_declChangeLog_1789_);
v_recordingConstGen_1790_ = lean_ctor_get(v_env_1754_, 10);
lean_inc(v_recordingConstGen_1790_);
v_constAddedGens_1791_ = lean_ctor_get(v_env_1754_, 11);
lean_inc_ref(v_constAddedGens_1791_);
v_constGen_1792_ = lean_ctor_get(v_env_1754_, 12);
lean_inc(v_constGen_1792_);
lean_dec(v_env_1754_);
v_importRealizationCtx_x3f_1793_ = lean_ctor_get(v_env_1755_, 5);
v_isSharedCheck_1804_ = !lean_is_exclusive(v_env_1755_);
if (v_isSharedCheck_1804_ == 0)
{
lean_object* v_unused_1805_; lean_object* v_unused_1806_; lean_object* v_unused_1807_; lean_object* v_unused_1808_; lean_object* v_unused_1809_; lean_object* v_unused_1810_; lean_object* v_unused_1811_; lean_object* v_unused_1812_; lean_object* v_unused_1813_; lean_object* v_unused_1814_; lean_object* v_unused_1815_; lean_object* v_unused_1816_; 
v_unused_1805_ = lean_ctor_get(v_env_1755_, 12);
lean_dec(v_unused_1805_);
v_unused_1806_ = lean_ctor_get(v_env_1755_, 11);
lean_dec(v_unused_1806_);
v_unused_1807_ = lean_ctor_get(v_env_1755_, 10);
lean_dec(v_unused_1807_);
v_unused_1808_ = lean_ctor_get(v_env_1755_, 9);
lean_dec(v_unused_1808_);
v_unused_1809_ = lean_ctor_get(v_env_1755_, 8);
lean_dec(v_unused_1809_);
v_unused_1810_ = lean_ctor_get(v_env_1755_, 7);
lean_dec(v_unused_1810_);
v_unused_1811_ = lean_ctor_get(v_env_1755_, 6);
lean_dec(v_unused_1811_);
v_unused_1812_ = lean_ctor_get(v_env_1755_, 4);
lean_dec(v_unused_1812_);
v_unused_1813_ = lean_ctor_get(v_env_1755_, 3);
lean_dec(v_unused_1813_);
v_unused_1814_ = lean_ctor_get(v_env_1755_, 2);
lean_dec(v_unused_1814_);
v_unused_1815_ = lean_ctor_get(v_env_1755_, 1);
lean_dec(v_unused_1815_);
v_unused_1816_ = lean_ctor_get(v_env_1755_, 0);
lean_dec(v_unused_1816_);
v___x_1795_ = v_env_1755_;
v_isShared_1796_ = v_isSharedCheck_1804_;
goto v_resetjp_1794_;
}
else
{
lean_inc(v_importRealizationCtx_x3f_1793_);
lean_dec(v_env_1755_);
v___x_1795_ = lean_box(0);
v_isShared_1796_ = v_isSharedCheck_1804_;
goto v_resetjp_1794_;
}
v_resetjp_1794_:
{
lean_object* v___x_1797_; lean_object* v___x_1799_; 
v___x_1797_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_forConst_1756_, v_ctx_1757_, v_localRealizationCtxMap_1784_);
if (v_isShared_1796_ == 0)
{
lean_ctor_set(v___x_1795_, 12, v_constGen_1792_);
lean_ctor_set(v___x_1795_, 11, v_constAddedGens_1791_);
lean_ctor_set(v___x_1795_, 10, v_recordingConstGen_1790_);
lean_ctor_set(v___x_1795_, 9, v_declChangeLog_1789_);
lean_ctor_set(v___x_1795_, 8, v_synthCacheRaw_x3f_1788_);
lean_ctor_set(v___x_1795_, 7, v_allRealizations_1785_);
lean_ctor_set(v___x_1795_, 6, v___x_1797_);
lean_ctor_set(v___x_1795_, 4, v_asyncCtx_x3f_1783_);
lean_ctor_set(v___x_1795_, 3, v_asyncConstsMap_1782_);
lean_ctor_set(v___x_1795_, 2, v_checked_1781_);
lean_ctor_set(v___x_1795_, 1, v_serverBaseExts_1780_);
lean_ctor_set(v___x_1795_, 0, v_base_1779_);
v___x_1799_ = v___x_1795_;
goto v_reusejp_1798_;
}
else
{
lean_object* v_reuseFailAlloc_1803_; 
v_reuseFailAlloc_1803_ = lean_alloc_ctor(0, 13, 2);
lean_ctor_set(v_reuseFailAlloc_1803_, 0, v_base_1779_);
lean_ctor_set(v_reuseFailAlloc_1803_, 1, v_serverBaseExts_1780_);
lean_ctor_set(v_reuseFailAlloc_1803_, 2, v_checked_1781_);
lean_ctor_set(v_reuseFailAlloc_1803_, 3, v_asyncConstsMap_1782_);
lean_ctor_set(v_reuseFailAlloc_1803_, 4, v_asyncCtx_x3f_1783_);
lean_ctor_set(v_reuseFailAlloc_1803_, 5, v_importRealizationCtx_x3f_1793_);
lean_ctor_set(v_reuseFailAlloc_1803_, 6, v___x_1797_);
lean_ctor_set(v_reuseFailAlloc_1803_, 7, v_allRealizations_1785_);
lean_ctor_set(v_reuseFailAlloc_1803_, 8, v_synthCacheRaw_x3f_1788_);
lean_ctor_set(v_reuseFailAlloc_1803_, 9, v_declChangeLog_1789_);
lean_ctor_set(v_reuseFailAlloc_1803_, 10, v_recordingConstGen_1790_);
lean_ctor_set(v_reuseFailAlloc_1803_, 11, v_constAddedGens_1791_);
lean_ctor_set(v_reuseFailAlloc_1803_, 12, v_constGen_1792_);
v___x_1799_ = v_reuseFailAlloc_1803_;
goto v_reusejp_1798_;
}
v_reusejp_1798_:
{
lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; 
lean_ctor_set_uint8(v___x_1799_, sizeof(void*)*13, v_isExporting_1786_);
lean_ctor_set_uint8(v___x_1799_, sizeof(void*)*13 + 1, v_isRecordingDeps_1787_);
v___x_1800_ = lean_apply_3(v_realize_1758_, v___x_1799_, v_opts_1759_, lean_box(0));
lean_inc(v___x_1800_);
v___x_1801_ = lean_io_promise_resolve(v___x_1800_, v___x_1764_);
lean_dec(v___x_1764_);
v___x_1802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1802_, 0, v___x_1800_);
return v___x_1802_;
}
}
}
}
v___jp_1817_:
{
lean_object* v___x_1819_; 
v___x_1819_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15___redArg(v___y_1818_, v_key_1760_);
if (lean_obj_tag(v___x_1819_) == 0)
{
lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; 
v___x_1820_ = l_IO_Promise_result_x21___redArg(v___x_1764_);
v___x_1821_ = l_Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16___redArg(v___y_1818_, v_key_1760_, v___x_1820_);
v___x_1822_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_inst_1761_, v___x_1821_, v___x_1765_);
v_fst_1767_ = v___x_1819_;
v_snd_1768_ = v___x_1822_;
goto v___jp_1766_;
}
else
{
lean_dec_ref(v___y_1818_);
lean_dec(v_inst_1761_);
lean_dec_ref(v_key_1760_);
v_fst_1767_ = v___x_1819_;
v_snd_1768_ = v___x_1765_;
goto v___jp_1766_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0___boxed(lean_object* v_realizeMapRef_1826_, lean_object* v_env_1827_, lean_object* v_env_1828_, lean_object* v_forConst_1829_, lean_object* v_ctx_1830_, lean_object* v_realize_1831_, lean_object* v_opts_1832_, lean_object* v_key_1833_, lean_object* v_inst_1834_, lean_object* v_____r_1835_, lean_object* v___y_1836_){
_start:
{
lean_object* v_res_1837_; 
v_res_1837_ = l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0(v_realizeMapRef_1826_, v_env_1827_, v_env_1828_, v_forConst_1829_, v_ctx_1830_, v_realize_1831_, v_opts_1832_, v_key_1833_, v_inst_1834_, v_____r_1835_);
lean_dec(v_realizeMapRef_1826_);
return v_res_1837_;
}
}
LEAN_EXPORT lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11(lean_object* v_inst_1844_, lean_object* v_env_1845_, lean_object* v_forConst_1846_, lean_object* v_key_1847_, lean_object* v_realize_1848_){
_start:
{
lean_object* v___x_1850_; lean_object* v_a_1852_; lean_object* v___y_1856_; lean_object* v_ctx_1859_; uint8_t v___x_1873_; 
v___x_1850_ = lean_io_get_num_heartbeats();
v___x_1873_ = l_Lean_Environment_isImportedConst(v_env_1845_, v_forConst_1846_);
if (v___x_1873_ == 0)
{
lean_object* v_localRealizationCtxMap_1874_; lean_object* v___x_1875_; 
v_localRealizationCtxMap_1874_ = lean_ctor_get(v_env_1845_, 6);
v___x_1875_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_localRealizationCtxMap_1874_, v_forConst_1846_);
if (lean_obj_tag(v___x_1875_) == 0)
{
lean_object* v___x_1876_; uint8_t v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; 
lean_dec(v___x_1850_);
lean_dec_ref(v_realize_1848_);
lean_dec_ref(v_key_1847_);
lean_dec_ref(v_env_1845_);
v___x_1876_ = ((lean_object*)(l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__0));
v___x_1877_ = 1;
v___x_1878_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_inst_1844_, v___x_1877_);
v___x_1879_ = lean_string_append(v___x_1876_, v___x_1878_);
lean_dec_ref(v___x_1878_);
v___x_1880_ = ((lean_object*)(l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__1));
v___x_1881_ = lean_string_append(v___x_1879_, v___x_1880_);
v___x_1882_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_forConst_1846_, v___x_1877_);
v___x_1883_ = lean_string_append(v___x_1881_, v___x_1882_);
lean_dec_ref(v___x_1882_);
v___x_1884_ = ((lean_object*)(l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__2));
v___x_1885_ = lean_string_append(v___x_1883_, v___x_1884_);
v___x_1886_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1886_, 0, v___x_1885_);
v___x_1887_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1887_, 0, v___x_1886_);
return v___x_1887_;
}
else
{
lean_object* v_val_1888_; 
v_val_1888_ = lean_ctor_get(v___x_1875_, 0);
lean_inc(v_val_1888_);
lean_dec_ref_known(v___x_1875_, 1);
v_ctx_1859_ = v_val_1888_;
goto v___jp_1858_;
}
}
else
{
lean_object* v_importRealizationCtx_x3f_1889_; 
v_importRealizationCtx_x3f_1889_ = lean_ctor_get(v_env_1845_, 5);
if (lean_obj_tag(v_importRealizationCtx_x3f_1889_) == 0)
{
lean_object* v___x_1890_; lean_object* v___x_1891_; 
lean_dec(v___x_1850_);
lean_dec_ref(v_realize_1848_);
lean_dec_ref(v_key_1847_);
lean_dec(v_forConst_1846_);
lean_dec_ref(v_env_1845_);
lean_dec(v_inst_1844_);
v___x_1890_ = ((lean_object*)(l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___closed__4));
v___x_1891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1891_, 0, v___x_1890_);
return v___x_1891_;
}
else
{
lean_object* v_val_1892_; 
v_val_1892_ = lean_ctor_get(v_importRealizationCtx_x3f_1889_, 0);
lean_inc(v_val_1892_);
v_ctx_1859_ = v_val_1892_;
goto v___jp_1858_;
}
}
v___jp_1851_:
{
lean_object* v___x_1853_; lean_object* v___x_1854_; 
v___x_1853_ = lean_io_set_heartbeats(v___x_1850_);
v___x_1854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1854_, 0, v_a_1852_);
return v___x_1854_;
}
v___jp_1855_:
{
lean_object* v_a_1857_; 
v_a_1857_ = lean_ctor_get(v___y_1856_, 0);
lean_inc(v_a_1857_);
lean_dec_ref(v___y_1856_);
v_a_1852_ = v_a_1857_;
goto v___jp_1851_;
}
v___jp_1858_:
{
lean_object* v_env_1860_; lean_object* v_opts_1861_; lean_object* v_realizeMapRef_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; 
v_env_1860_ = lean_ctor_get(v_ctx_1859_, 0);
lean_inc(v_env_1860_);
v_opts_1861_ = lean_ctor_get(v_ctx_1859_, 1);
lean_inc_ref(v_opts_1861_);
v_realizeMapRef_1862_ = lean_ctor_get(v_ctx_1859_, 2);
lean_inc(v_realizeMapRef_1862_);
v___x_1863_ = lean_st_ref_get(v_realizeMapRef_1862_);
v___x_1864_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1863_, v_inst_1844_);
lean_dec(v___x_1863_);
if (lean_obj_tag(v___x_1864_) == 1)
{
lean_object* v_val_1865_; lean_object* v___x_1866_; 
v_val_1865_ = lean_ctor_get(v___x_1864_, 0);
lean_inc(v_val_1865_);
lean_dec_ref_known(v___x_1864_, 1);
v___x_1866_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15___redArg(v_val_1865_, v_key_1847_);
lean_dec(v_val_1865_);
if (lean_obj_tag(v___x_1866_) == 1)
{
lean_object* v_val_1867_; lean_object* v___x_1868_; 
lean_dec(v_realizeMapRef_1862_);
lean_dec_ref(v_opts_1861_);
lean_dec(v_env_1860_);
lean_dec_ref(v_ctx_1859_);
lean_dec_ref(v_realize_1848_);
lean_dec_ref(v_key_1847_);
lean_dec(v_forConst_1846_);
lean_dec_ref(v_env_1845_);
lean_dec(v_inst_1844_);
v_val_1867_ = lean_ctor_get(v___x_1866_, 0);
lean_inc(v_val_1867_);
lean_dec_ref_known(v___x_1866_, 1);
v___x_1868_ = lean_task_get_own(v_val_1867_);
v_a_1852_ = v___x_1868_;
goto v___jp_1851_;
}
else
{
lean_object* v___x_1869_; lean_object* v___x_1870_; 
lean_dec(v___x_1866_);
v___x_1869_ = lean_box(0);
v___x_1870_ = l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0(v_realizeMapRef_1862_, v_env_1860_, v_env_1845_, v_forConst_1846_, v_ctx_1859_, v_realize_1848_, v_opts_1861_, v_key_1847_, v_inst_1844_, v___x_1869_);
lean_dec(v_realizeMapRef_1862_);
v___y_1856_ = v___x_1870_;
goto v___jp_1855_;
}
}
else
{
lean_object* v___x_1871_; lean_object* v___x_1872_; 
lean_dec(v___x_1864_);
v___x_1871_ = lean_box(0);
v___x_1872_ = l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___lam__0(v_realizeMapRef_1862_, v_env_1860_, v_env_1845_, v_forConst_1846_, v_ctx_1859_, v_realize_1848_, v_opts_1861_, v_key_1847_, v_inst_1844_, v___x_1871_);
lean_dec(v_realizeMapRef_1862_);
v___y_1856_ = v___x_1872_;
goto v___jp_1855_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11___boxed(lean_object* v_inst_1893_, lean_object* v_env_1894_, lean_object* v_forConst_1895_, lean_object* v_key_1896_, lean_object* v_realize_1897_, lean_object* v_a_1898_){
_start:
{
lean_object* v_res_1899_; 
v_res_1899_ = l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11(v_inst_1893_, v_env_1894_, v_forConst_1895_, v_key_1896_, v_realize_1897_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12___redArg(lean_object* v_msg_1900_, lean_object* v___y_1901_, lean_object* v___y_1902_, lean_object* v___y_1903_, lean_object* v___y_1904_){
_start:
{
lean_object* v___f_1906_; lean_object* v___x_9962__overap_1907_; lean_object* v___x_1908_; 
v___f_1906_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__3___closed__0));
v___x_9962__overap_1907_ = lean_panic_fn_borrowed(v___f_1906_, v_msg_1900_);
lean_inc(v___y_1904_);
lean_inc_ref(v___y_1903_);
lean_inc(v___y_1902_);
lean_inc_ref(v___y_1901_);
v___x_1908_ = lean_apply_5(v___x_9962__overap_1907_, v___y_1901_, v___y_1902_, v___y_1903_, v___y_1904_, lean_box(0));
return v___x_1908_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12___redArg___boxed(lean_object* v_msg_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_, lean_object* v___y_1912_, lean_object* v___y_1913_, lean_object* v___y_1914_){
_start:
{
lean_object* v_res_1915_; 
v_res_1915_ = l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12___redArg(v_msg_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_);
lean_dec(v___y_1913_);
lean_dec_ref(v___y_1912_);
lean_dec(v___y_1911_);
lean_dec_ref(v___y_1910_);
return v_res_1915_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___lam__0(lean_object* v_realize_1916_, lean_object* v_inst_1917_, lean_object* v___y_1918_, lean_object* v___y_1919_, lean_object* v___y_1920_, lean_object* v___y_1921_){
_start:
{
lean_object* v___x_1923_; 
lean_inc(v___y_1921_);
lean_inc_ref(v___y_1920_);
lean_inc(v___y_1919_);
v___x_1923_ = lean_apply_5(v_realize_1916_, v___y_1918_, v___y_1919_, v___y_1920_, v___y_1921_, lean_box(0));
if (lean_obj_tag(v___x_1923_) == 0)
{
lean_object* v_a_1924_; lean_object* v___x_1926_; uint8_t v_isShared_1927_; uint8_t v_isSharedCheck_1932_; 
v_a_1924_ = lean_ctor_get(v___x_1923_, 0);
v_isSharedCheck_1932_ = !lean_is_exclusive(v___x_1923_);
if (v_isSharedCheck_1932_ == 0)
{
v___x_1926_ = v___x_1923_;
v_isShared_1927_ = v_isSharedCheck_1932_;
goto v_resetjp_1925_;
}
else
{
lean_inc(v_a_1924_);
lean_dec(v___x_1923_);
v___x_1926_ = lean_box(0);
v_isShared_1927_ = v_isSharedCheck_1932_;
goto v_resetjp_1925_;
}
v_resetjp_1925_:
{
lean_object* v___x_1928_; lean_object* v___x_1930_; 
v___x_1928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1928_, 0, v_inst_1917_);
lean_ctor_set(v___x_1928_, 1, v_a_1924_);
if (v_isShared_1927_ == 0)
{
lean_ctor_set(v___x_1926_, 0, v___x_1928_);
v___x_1930_ = v___x_1926_;
goto v_reusejp_1929_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v___x_1928_);
v___x_1930_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1929_;
}
v_reusejp_1929_:
{
return v___x_1930_;
}
}
}
else
{
lean_object* v_a_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1940_; 
lean_dec(v_inst_1917_);
v_a_1933_ = lean_ctor_get(v___x_1923_, 0);
v_isSharedCheck_1940_ = !lean_is_exclusive(v___x_1923_);
if (v_isSharedCheck_1940_ == 0)
{
v___x_1935_ = v___x_1923_;
v_isShared_1936_ = v_isSharedCheck_1940_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_a_1933_);
lean_dec(v___x_1923_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1940_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v___x_1938_; 
if (v_isShared_1936_ == 0)
{
v___x_1938_ = v___x_1935_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1939_; 
v_reuseFailAlloc_1939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1939_, 0, v_a_1933_);
v___x_1938_ = v_reuseFailAlloc_1939_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
return v___x_1938_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___lam__0___boxed(lean_object* v_realize_1941_, lean_object* v_inst_1942_, lean_object* v___y_1943_, lean_object* v___y_1944_, lean_object* v___y_1945_, lean_object* v___y_1946_, lean_object* v___y_1947_){
_start:
{
lean_object* v_res_1948_; 
v_res_1948_ = l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___lam__0(v_realize_1941_, v_inst_1942_, v___y_1943_, v___y_1944_, v___y_1945_, v___y_1946_);
lean_dec(v___y_1946_);
lean_dec_ref(v___y_1945_);
lean_dec(v___y_1944_);
return v_res_1948_;
}
}
static lean_object* _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__0(void){
_start:
{
lean_object* v___x_1949_; lean_object* v___x_1950_; 
v___x_1949_ = l_Lean_Options_empty;
v___x_1950_ = l_Lean_Core_getMaxHeartbeats(v___x_1949_);
return v___x_1950_;
}
}
static lean_object* _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__1(void){
_start:
{
lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; 
v___x_1951_ = lean_box(0);
v___x_1952_ = lean_unsigned_to_nat(16u);
v___x_1953_ = lean_mk_array(v___x_1952_, v___x_1951_);
return v___x_1953_;
}
}
static lean_object* _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__2(void){
_start:
{
lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; 
v___x_1954_ = lean_obj_once(&l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__1, &l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__1_once, _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__1);
v___x_1955_ = lean_unsigned_to_nat(0u);
v___x_1956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1956_, 0, v___x_1955_);
lean_ctor_set(v___x_1956_, 1, v___x_1954_);
return v___x_1956_;
}
}
static uint16_t _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__3(void){
_start:
{
lean_object* v___x_1957_; uint16_t v___x_1958_; 
v___x_1957_ = l_Lean_Options_empty;
v___x_1958_ = l_Lean_OptionFlags_ofOptions(v___x_1957_);
return v___x_1958_;
}
}
static lean_object* _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__6(void){
_start:
{
lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; 
v___x_1961_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__4));
v___x_1962_ = lean_unsigned_to_nat(36u);
v___x_1963_ = lean_unsigned_to_nat(2889u);
v___x_1964_ = ((lean_object*)(l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__5));
v___x_1965_ = ((lean_object*)(l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__4));
v___x_1966_ = l_mkPanicMessageWithDecl(v___x_1965_, v___x_1964_, v___x_1963_, v___x_1962_, v___x_1961_);
return v___x_1966_;
}
}
static lean_object* _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__7(void){
_start:
{
lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; 
v___x_1967_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg___usize___closed__4));
v___x_1968_ = lean_unsigned_to_nat(48u);
v___x_1969_ = lean_unsigned_to_nat(2880u);
v___x_1970_ = ((lean_object*)(l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__5));
v___x_1971_ = ((lean_object*)(l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__4));
v___x_1972_ = l_mkPanicMessageWithDecl(v___x_1971_, v___x_1970_, v___x_1969_, v___x_1968_, v___x_1967_);
return v___x_1972_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg(lean_object* v_inst_1973_, lean_object* v_inst_1974_, lean_object* v_forConst_1975_, lean_object* v_key_1976_, lean_object* v_realize_1977_, lean_object* v_a_1978_, lean_object* v_a_1979_, lean_object* v_a_1980_, lean_object* v_a_1981_){
_start:
{
lean_object* v___f_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v_env_1986_; uint8_t v___x_1987_; 
lean_inc(v_inst_1974_);
lean_inc_ref(v_realize_1977_);
v___f_1983_ = lean_alloc_closure((void*)(l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_1983_, 0, v_realize_1977_);
lean_closure_set(v___f_1983_, 1, v_inst_1974_);
v___x_1984_ = l___private_Lean_Meta_Basic_0__Lean_Meta_instImpl_00___x40_Lean_Meta_Basic_373817412____hygCtx___hyg_13_;
v___x_1985_ = lean_st_ref_get(v_a_1981_);
v_env_1986_ = lean_ctor_get(v___x_1985_, 0);
lean_inc_ref(v_env_1986_);
lean_dec(v___x_1985_);
v___x_1987_ = l_Lean_Environment_areRealizationsEnabledForConst(v_env_1986_, v_forConst_1975_);
if (v___x_1987_ == 0)
{
lean_object* v___x_1988_; 
lean_dec_ref(v_env_1986_);
lean_dec_ref(v___f_1983_);
lean_dec_ref(v_key_1976_);
lean_dec(v_forConst_1975_);
lean_dec(v_inst_1974_);
lean_dec(v_inst_1973_);
lean_inc(v_a_1981_);
lean_inc_ref(v_a_1980_);
lean_inc(v_a_1979_);
lean_inc_ref(v_a_1978_);
v___x_1988_ = lean_apply_5(v_realize_1977_, v_a_1978_, v_a_1979_, v_a_1980_, v_a_1981_, lean_box(0));
return v___x_1988_;
}
else
{
uint8_t v___x_1989_; lean_object* v___x_1990_; lean_object* v_toCold_1991_; lean_object* v_ref_1992_; lean_object* v_fileName_1993_; lean_object* v_fileMap_1994_; lean_object* v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; uint16_t v___x_2006_; uint8_t v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; 
lean_dec_ref(v_realize_1977_);
v___x_1989_ = 0;
v___x_1990_ = lean_io_get_num_heartbeats();
v_toCold_1991_ = lean_ctor_get(v_a_1980_, 0);
v_ref_1992_ = lean_ctor_get(v_a_1980_, 2);
v_fileName_1993_ = lean_ctor_get(v_toCold_1991_, 0);
v_fileMap_1994_ = lean_ctor_get(v_toCold_1991_, 1);
v___x_1995_ = l_Lean_Options_empty;
v___x_1996_ = lean_unsigned_to_nat(1000u);
v___x_1997_ = lean_box(0);
v___x_1998_ = lean_box(0);
v___x_1999_ = lean_obj_once(&l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__0, &l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__0_once, _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__0);
v___x_2000_ = l_Lean_firstFrontendMacroScope;
v___x_2001_ = lean_box(0);
v___x_2002_ = lean_unsigned_to_nat(0u);
v___x_2003_ = lean_obj_once(&l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__2, &l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__2_once, _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__2);
lean_inc_ref(v_fileMap_1994_);
lean_inc_ref(v_fileName_1993_);
v___x_2004_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_2004_, 0, v_fileName_1993_);
lean_ctor_set(v___x_2004_, 1, v_fileMap_1994_);
lean_ctor_set(v___x_2004_, 2, v___x_1995_);
lean_ctor_set(v___x_2004_, 3, v___x_1996_);
lean_ctor_set(v___x_2004_, 4, v___x_1997_);
lean_ctor_set(v___x_2004_, 5, v___x_1998_);
lean_ctor_set(v___x_2004_, 6, v___x_1990_);
lean_ctor_set(v___x_2004_, 7, v___x_1999_);
lean_ctor_set(v___x_2004_, 8, v___x_1997_);
lean_ctor_set(v___x_2004_, 9, v___x_2000_);
lean_ctor_set(v___x_2004_, 10, v___x_2001_);
lean_ctor_set(v___x_2004_, 11, v___x_2003_);
v___x_2005_ = lean_box(0);
v___x_2006_ = lean_uint16_once(&l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__3, &l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__3_once, _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__3);
v___x_2007_ = 0;
v___x_2008_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2008_, 0, v___x_2004_);
lean_ctor_set(v___x_2008_, 1, v___x_2002_);
lean_ctor_set(v___x_2008_, 2, v___x_2005_);
lean_ctor_set_uint16(v___x_2008_, sizeof(void*)*3, v___x_2006_);
lean_ctor_set_uint8(v___x_2008_, sizeof(void*)*3 + 2, v___x_1989_);
lean_ctor_set_uint8(v___x_2008_, sizeof(void*)*3 + 3, v___x_2007_);
lean_ctor_set_uint8(v___x_2008_, sizeof(void*)*3 + 4, v___x_1989_);
v___x_2009_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_realizeValue_realizeAndReport___boxed), 5, 2);
lean_closure_set(v___x_2009_, 0, v___f_1983_);
lean_closure_set(v___x_2009_, 1, v___x_2008_);
v___x_2010_ = l_Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11(v_inst_1973_, v_env_1986_, v_forConst_1975_, v_key_1976_, v___x_2009_);
if (lean_obj_tag(v___x_2010_) == 0)
{
lean_object* v_a_2011_; lean_object* v___x_2013_; uint8_t v_isShared_2014_; uint8_t v_isSharedCheck_2062_; 
v_a_2011_ = lean_ctor_get(v___x_2010_, 0);
v_isSharedCheck_2062_ = !lean_is_exclusive(v___x_2010_);
if (v_isSharedCheck_2062_ == 0)
{
v___x_2013_ = v___x_2010_;
v_isShared_2014_ = v_isSharedCheck_2062_;
goto v_resetjp_2012_;
}
else
{
lean_inc(v_a_2011_);
lean_dec(v___x_2010_);
v___x_2013_ = lean_box(0);
v_isShared_2014_ = v_isSharedCheck_2062_;
goto v_resetjp_2012_;
}
v_resetjp_2012_:
{
lean_object* v___x_2015_; 
v___x_2015_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_a_2011_, v___x_1984_);
lean_dec(v_a_2011_);
if (lean_obj_tag(v___x_2015_) == 1)
{
lean_object* v_val_2016_; lean_object* v_res_x3f_2017_; lean_object* v_snap_x3f_2018_; lean_object* v___y_2020_; lean_object* v___y_2021_; lean_object* v___y_2022_; lean_object* v___y_2023_; 
v_val_2016_ = lean_ctor_get(v___x_2015_, 0);
lean_inc(v_val_2016_);
lean_dec_ref_known(v___x_2015_, 1);
v_res_x3f_2017_ = lean_ctor_get(v_val_2016_, 0);
lean_inc_ref(v_res_x3f_2017_);
v_snap_x3f_2018_ = lean_ctor_get(v_val_2016_, 1);
lean_inc(v_snap_x3f_2018_);
lean_dec(v_val_2016_);
if (lean_obj_tag(v_snap_x3f_2018_) == 1)
{
lean_object* v_val_2036_; lean_object* v_snap_2038_; lean_object* v___y_2039_; lean_object* v___y_2040_; lean_object* v___y_2041_; lean_object* v___y_2042_; lean_object* v___x_2053_; 
v_val_2036_ = lean_ctor_get(v_snap_x3f_2018_, 0);
lean_inc(v_val_2036_);
lean_dec_ref_known(v_snap_x3f_2018_, 1);
v___x_2053_ = l_Lean_Syntax_getRange_x3f(v_ref_1992_, v___x_1989_);
if (lean_obj_tag(v___x_2053_) == 1)
{
lean_object* v_val_2054_; lean_object* v_start_2055_; lean_object* v_stop_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; 
v_val_2054_ = lean_ctor_get(v___x_2053_, 0);
lean_inc(v_val_2054_);
lean_dec_ref_known(v___x_2053_, 1);
v_start_2055_ = lean_ctor_get(v_val_2054_, 0);
lean_inc(v_start_2055_);
v_stop_2056_ = lean_ctor_get(v_val_2054_, 1);
lean_inc(v_stop_2056_);
lean_dec(v_val_2054_);
lean_inc_ref_n(v_fileMap_1994_, 2);
v___x_2057_ = l_Lean_FileMap_toPosition(v_fileMap_1994_, v_start_2055_);
lean_dec(v_start_2055_);
v___x_2058_ = l_Lean_FileMap_toPosition(v_fileMap_1994_, v_stop_2056_);
lean_dec(v_stop_2056_);
v___x_2059_ = l___private_Lean_Meta_Basic_0__Lean_Meta_setAllDiagRanges(v_val_2036_, v___x_2057_, v___x_2058_);
v_snap_2038_ = v___x_2059_;
v___y_2039_ = v_a_1978_;
v___y_2040_ = v_a_1979_;
v___y_2041_ = v_a_1980_;
v___y_2042_ = v_a_1981_;
goto v___jp_2037_;
}
else
{
lean_dec(v___x_2053_);
v_snap_2038_ = v_val_2036_;
v___y_2039_ = v_a_1978_;
v___y_2040_ = v_a_1979_;
v___y_2041_ = v_a_1980_;
v___y_2042_ = v_a_1981_;
goto v___jp_2037_;
}
v___jp_2037_:
{
lean_object* v___x_2043_; lean_object* v___x_2044_; 
v___x_2043_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_2001_, v_snap_2038_);
v___x_2044_ = l_Lean_Core_logSnapshotTask___redArg(v___x_2043_, v___y_2042_);
if (lean_obj_tag(v___x_2044_) == 0)
{
lean_dec_ref_known(v___x_2044_, 1);
v___y_2020_ = v___y_2039_;
v___y_2021_ = v___y_2040_;
v___y_2022_ = v___y_2041_;
v___y_2023_ = v___y_2042_;
goto v___jp_2019_;
}
else
{
lean_object* v_a_2045_; lean_object* v___x_2047_; uint8_t v_isShared_2048_; uint8_t v_isSharedCheck_2052_; 
lean_dec_ref(v_res_x3f_2017_);
lean_del_object(v___x_2013_);
lean_dec(v_inst_1974_);
v_a_2045_ = lean_ctor_get(v___x_2044_, 0);
v_isSharedCheck_2052_ = !lean_is_exclusive(v___x_2044_);
if (v_isSharedCheck_2052_ == 0)
{
v___x_2047_ = v___x_2044_;
v_isShared_2048_ = v_isSharedCheck_2052_;
goto v_resetjp_2046_;
}
else
{
lean_inc(v_a_2045_);
lean_dec(v___x_2044_);
v___x_2047_ = lean_box(0);
v_isShared_2048_ = v_isSharedCheck_2052_;
goto v_resetjp_2046_;
}
v_resetjp_2046_:
{
lean_object* v___x_2050_; 
if (v_isShared_2048_ == 0)
{
v___x_2050_ = v___x_2047_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2051_; 
v_reuseFailAlloc_2051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2051_, 0, v_a_2045_);
v___x_2050_ = v_reuseFailAlloc_2051_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
return v___x_2050_;
}
}
}
}
}
else
{
lean_dec(v_snap_x3f_2018_);
v___y_2020_ = v_a_1978_;
v___y_2021_ = v_a_1979_;
v___y_2022_ = v_a_1980_;
v___y_2023_ = v_a_1981_;
goto v___jp_2019_;
}
v___jp_2019_:
{
if (lean_obj_tag(v_res_x3f_2017_) == 0)
{
lean_object* v_a_2024_; lean_object* v___x_2026_; 
lean_dec(v_inst_1974_);
v_a_2024_ = lean_ctor_get(v_res_x3f_2017_, 0);
lean_inc(v_a_2024_);
lean_dec_ref_known(v_res_x3f_2017_, 1);
if (v_isShared_2014_ == 0)
{
lean_ctor_set_tag(v___x_2013_, 1);
lean_ctor_set(v___x_2013_, 0, v_a_2024_);
v___x_2026_ = v___x_2013_;
goto v_reusejp_2025_;
}
else
{
lean_object* v_reuseFailAlloc_2027_; 
v_reuseFailAlloc_2027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2027_, 0, v_a_2024_);
v___x_2026_ = v_reuseFailAlloc_2027_;
goto v_reusejp_2025_;
}
v_reusejp_2025_:
{
return v___x_2026_;
}
}
else
{
lean_object* v_a_2028_; lean_object* v___x_2029_; 
v_a_2028_ = lean_ctor_get(v_res_x3f_2017_, 0);
lean_inc(v_a_2028_);
lean_dec_ref_known(v_res_x3f_2017_, 1);
v___x_2029_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_a_2028_, v_inst_1974_);
lean_dec(v_inst_1974_);
lean_dec(v_a_2028_);
if (lean_obj_tag(v___x_2029_) == 0)
{
lean_object* v___x_2030_; lean_object* v___x_2031_; 
lean_del_object(v___x_2013_);
v___x_2030_ = lean_obj_once(&l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__6, &l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__6_once, _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__6);
v___x_2031_ = l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12___redArg(v___x_2030_, v___y_2020_, v___y_2021_, v___y_2022_, v___y_2023_);
return v___x_2031_;
}
else
{
lean_object* v_val_2032_; lean_object* v___x_2034_; 
v_val_2032_ = lean_ctor_get(v___x_2029_, 0);
lean_inc(v_val_2032_);
lean_dec_ref_known(v___x_2029_, 1);
if (v_isShared_2014_ == 0)
{
lean_ctor_set(v___x_2013_, 0, v_val_2032_);
v___x_2034_ = v___x_2013_;
goto v_reusejp_2033_;
}
else
{
lean_object* v_reuseFailAlloc_2035_; 
v_reuseFailAlloc_2035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2035_, 0, v_val_2032_);
v___x_2034_ = v_reuseFailAlloc_2035_;
goto v_reusejp_2033_;
}
v_reusejp_2033_:
{
return v___x_2034_;
}
}
}
}
}
else
{
lean_object* v___x_2060_; lean_object* v___x_2061_; 
lean_dec(v___x_2015_);
lean_del_object(v___x_2013_);
lean_dec(v_inst_1974_);
v___x_2060_ = lean_obj_once(&l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__7, &l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__7_once, _init_l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___closed__7);
v___x_2061_ = l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12___redArg(v___x_2060_, v_a_1978_, v_a_1979_, v_a_1980_, v_a_1981_);
return v___x_2061_;
}
}
}
else
{
lean_object* v_a_2063_; lean_object* v___x_2065_; uint8_t v_isShared_2066_; uint8_t v_isSharedCheck_2074_; 
lean_dec(v_inst_1974_);
v_a_2063_ = lean_ctor_get(v___x_2010_, 0);
v_isSharedCheck_2074_ = !lean_is_exclusive(v___x_2010_);
if (v_isSharedCheck_2074_ == 0)
{
v___x_2065_ = v___x_2010_;
v_isShared_2066_ = v_isSharedCheck_2074_;
goto v_resetjp_2064_;
}
else
{
lean_inc(v_a_2063_);
lean_dec(v___x_2010_);
v___x_2065_ = lean_box(0);
v_isShared_2066_ = v_isSharedCheck_2074_;
goto v_resetjp_2064_;
}
v_resetjp_2064_:
{
lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2072_; 
v___x_2067_ = lean_io_error_to_string(v_a_2063_);
v___x_2068_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2068_, 0, v___x_2067_);
v___x_2069_ = l_Lean_MessageData_ofFormat(v___x_2068_);
lean_inc(v_ref_1992_);
v___x_2070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2070_, 0, v_ref_1992_);
lean_ctor_set(v___x_2070_, 1, v___x_2069_);
if (v_isShared_2066_ == 0)
{
lean_ctor_set(v___x_2065_, 0, v___x_2070_);
v___x_2072_ = v___x_2065_;
goto v_reusejp_2071_;
}
else
{
lean_object* v_reuseFailAlloc_2073_; 
v_reuseFailAlloc_2073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2073_, 0, v___x_2070_);
v___x_2072_ = v_reuseFailAlloc_2073_;
goto v_reusejp_2071_;
}
v_reusejp_2071_:
{
return v___x_2072_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg___boxed(lean_object* v_inst_2075_, lean_object* v_inst_2076_, lean_object* v_forConst_2077_, lean_object* v_key_2078_, lean_object* v_realize_2079_, lean_object* v_a_2080_, lean_object* v_a_2081_, lean_object* v_a_2082_, lean_object* v_a_2083_, lean_object* v_a_2084_){
_start:
{
lean_object* v_res_2085_; 
v_res_2085_ = l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg(v_inst_2075_, v_inst_2076_, v_forConst_2077_, v_key_2078_, v_realize_2079_, v_a_2080_, v_a_2081_, v_a_2082_, v_a_2083_);
lean_dec(v_a_2083_);
lean_dec_ref(v_a_2082_);
lean_dec(v_a_2081_);
lean_dec_ref(v_a_2080_);
return v_res_2085_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg___usize(lean_object* v_keys_2086_, lean_object* v_vals_2087_, size_t v_i_2088_, lean_object* v_k_2089_){
_start:
{
size_t v___x_2090_; uint8_t v___x_2091_; 
v___x_2090_ = lean_array_size(v_keys_2086_);
v___x_2091_ = lean_usize_dec_lt(v_i_2088_, v___x_2090_);
if (v___x_2091_ == 0)
{
lean_object* v___x_2092_; 
v___x_2092_ = lean_box(0);
return v___x_2092_;
}
else
{
lean_object* v_k_x27_2093_; uint8_t v___x_2094_; 
v_k_x27_2093_ = lean_array_uget_borrowed(v_keys_2086_, v_i_2088_);
v___x_2094_ = l_Lean_Meta_instBEqInfoCacheKey_beq(v_k_2089_, v_k_x27_2093_);
if (v___x_2094_ == 0)
{
size_t v___x_2095_; size_t v___x_2096_; 
v___x_2095_ = ((size_t)1ULL);
v___x_2096_ = lean_usize_add(v_i_2088_, v___x_2095_);
v_i_2088_ = v___x_2096_;
goto _start;
}
else
{
lean_object* v___x_2098_; lean_object* v___x_2099_; 
v___x_2098_ = lean_array_uget_borrowed(v_vals_2087_, v_i_2088_);
lean_inc(v___x_2098_);
v___x_2099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2099_, 0, v___x_2098_);
return v___x_2099_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg(lean_object* v_keys_2100_, lean_object* v_vals_2101_, lean_object* v_i_2102_, lean_object* v_k_2103_){
_start:
{
uint8_t v___x_2104_; 
v___x_2104_ = lean_is_scalar(v_i_2102_);
if (v___x_2104_ == 0)
{
lean_object* v___x_2105_; uint8_t v___x_2106_; 
v___x_2105_ = lean_array_get_size(v_keys_2100_);
v___x_2106_ = lean_nat_dec_lt(v_i_2102_, v___x_2105_);
if (v___x_2106_ == 0)
{
lean_object* v___x_2107_; 
lean_dec(v_i_2102_);
v___x_2107_ = lean_box(0);
return v___x_2107_;
}
else
{
lean_object* v_k_x27_2108_; uint8_t v___x_2109_; 
v_k_x27_2108_ = lean_array_fget_borrowed(v_keys_2100_, v_i_2102_);
v___x_2109_ = l_Lean_Meta_instBEqInfoCacheKey_beq(v_k_2103_, v_k_x27_2108_);
if (v___x_2109_ == 0)
{
lean_object* v___x_2110_; lean_object* v___x_2111_; 
v___x_2110_ = lean_unsigned_to_nat(1u);
v___x_2111_ = lean_nat_add(v_i_2102_, v___x_2110_);
lean_dec(v_i_2102_);
v_i_2102_ = v___x_2111_;
goto _start;
}
else
{
lean_object* v___x_2113_; lean_object* v___x_2114_; 
v___x_2113_ = lean_array_fget_borrowed(v_vals_2101_, v_i_2102_);
lean_dec(v_i_2102_);
lean_inc(v___x_2113_);
v___x_2114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2114_, 0, v___x_2113_);
return v___x_2114_;
}
}
}
else
{
size_t v___x_2115_; lean_object* v___x_2116_; 
v___x_2115_ = lean_usize_of_nat(v_i_2102_);
lean_dec(v_i_2102_);
v___x_2116_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg___usize(v_keys_2100_, v_vals_2101_, v___x_2115_, v_k_2103_);
return v___x_2116_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg___usize___boxed(lean_object* v_keys_2117_, lean_object* v_vals_2118_, lean_object* v_i_2119_, lean_object* v_k_2120_){
_start:
{
size_t v_i_boxed_2121_; lean_object* v_res_2122_; 
v_i_boxed_2121_ = lean_unbox_usize(v_i_2119_);
lean_dec(v_i_2119_);
v_res_2122_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg___usize(v_keys_2117_, v_vals_2118_, v_i_boxed_2121_, v_k_2120_);
lean_dec_ref(v_k_2120_);
lean_dec_ref(v_vals_2118_);
lean_dec_ref(v_keys_2117_);
return v_res_2122_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg___boxed(lean_object* v_keys_2123_, lean_object* v_vals_2124_, lean_object* v_i_2125_, lean_object* v_k_2126_){
_start:
{
lean_object* v_res_2127_; 
v_res_2127_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg(v_keys_2123_, v_vals_2124_, v_i_2125_, v_k_2126_);
lean_dec_ref(v_k_2126_);
lean_dec_ref(v_vals_2124_);
lean_dec_ref(v_keys_2123_);
return v_res_2127_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8___redArg(lean_object* v_x_2128_, size_t v_x_2129_, lean_object* v_x_2130_){
_start:
{
if (lean_obj_tag(v_x_2128_) == 0)
{
lean_object* v_es_2131_; lean_object* v___x_2132_; size_t v___x_2133_; size_t v___x_2134_; lean_object* v_j_2135_; lean_object* v___x_2136_; 
v_es_2131_ = lean_ctor_get(v_x_2128_, 0);
v___x_2132_ = lean_box(2);
v___x_2133_ = ((size_t)31ULL);
v___x_2134_ = lean_usize_land(v_x_2129_, v___x_2133_);
v_j_2135_ = lean_usize_to_nat(v___x_2134_);
v___x_2136_ = lean_array_get_borrowed(v___x_2132_, v_es_2131_, v_j_2135_);
lean_dec(v_j_2135_);
switch(lean_obj_tag(v___x_2136_))
{
case 0:
{
lean_object* v_key_2137_; lean_object* v_val_2138_; uint8_t v___x_2139_; 
v_key_2137_ = lean_ctor_get(v___x_2136_, 0);
v_val_2138_ = lean_ctor_get(v___x_2136_, 1);
v___x_2139_ = l_Lean_Meta_instBEqInfoCacheKey_beq(v_x_2130_, v_key_2137_);
if (v___x_2139_ == 0)
{
lean_object* v___x_2140_; 
v___x_2140_ = lean_box(0);
return v___x_2140_;
}
else
{
lean_object* v___x_2141_; 
lean_inc(v_val_2138_);
v___x_2141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2141_, 0, v_val_2138_);
return v___x_2141_;
}
}
case 1:
{
lean_object* v_node_2142_; size_t v___x_2143_; size_t v___x_2144_; 
v_node_2142_ = lean_ctor_get(v___x_2136_, 0);
v___x_2143_ = ((size_t)5ULL);
v___x_2144_ = lean_usize_shift_right(v_x_2129_, v___x_2143_);
v_x_2128_ = v_node_2142_;
v_x_2129_ = v___x_2144_;
goto _start;
}
default: 
{
lean_object* v___x_2146_; 
v___x_2146_ = lean_box(0);
return v___x_2146_;
}
}
}
else
{
lean_object* v_ks_2147_; lean_object* v_vs_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; 
v_ks_2147_ = lean_ctor_get(v_x_2128_, 0);
v_vs_2148_ = lean_ctor_get(v_x_2128_, 1);
v___x_2149_ = lean_unsigned_to_nat(0u);
v___x_2150_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg(v_ks_2147_, v_vs_2148_, v___x_2149_, v_x_2130_);
return v___x_2150_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8___redArg___boxed(lean_object* v_x_2151_, lean_object* v_x_2152_, lean_object* v_x_2153_){
_start:
{
size_t v_x_13415__boxed_2154_; lean_object* v_res_2155_; 
v_x_13415__boxed_2154_ = lean_unbox_usize(v_x_2152_);
lean_dec(v_x_2152_);
v_res_2155_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8___redArg(v_x_2151_, v_x_13415__boxed_2154_, v_x_2153_);
lean_dec_ref(v_x_2153_);
lean_dec_ref(v_x_2151_);
return v_res_2155_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7___redArg(lean_object* v_x_2156_, lean_object* v_x_2157_){
_start:
{
uint64_t v_configKey_2158_; lean_object* v_expr_2159_; lean_object* v_nargs_x3f_2160_; uint64_t v___x_2161_; uint64_t v___y_2163_; 
v_configKey_2158_ = lean_ctor_get_uint64(v_x_2157_, sizeof(void*)*2);
v_expr_2159_ = lean_ctor_get(v_x_2157_, 0);
v_nargs_x3f_2160_ = lean_ctor_get(v_x_2157_, 1);
v___x_2161_ = l_Lean_Expr_hash(v_expr_2159_);
if (lean_obj_tag(v_nargs_x3f_2160_) == 0)
{
uint64_t v___x_2168_; 
v___x_2168_ = 11ULL;
v___y_2163_ = v___x_2168_;
goto v___jp_2162_;
}
else
{
lean_object* v_val_2169_; uint64_t v___x_2170_; uint64_t v___x_2171_; uint64_t v___x_2172_; 
v_val_2169_ = lean_ctor_get(v_nargs_x3f_2160_, 0);
v___x_2170_ = lean_uint64_of_nat(v_val_2169_);
v___x_2171_ = 13ULL;
v___x_2172_ = lean_uint64_mix_hash(v___x_2170_, v___x_2171_);
v___y_2163_ = v___x_2172_;
goto v___jp_2162_;
}
v___jp_2162_:
{
uint64_t v___x_2164_; uint64_t v___x_2165_; size_t v___x_2166_; lean_object* v___x_2167_; 
v___x_2164_ = lean_uint64_mix_hash(v___x_2161_, v___y_2163_);
v___x_2165_ = lean_uint64_mix_hash(v_configKey_2158_, v___x_2164_);
v___x_2166_ = lean_uint64_to_usize(v___x_2165_);
v___x_2167_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8___redArg(v_x_2156_, v___x_2166_, v_x_2157_);
return v___x_2167_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7___redArg___boxed(lean_object* v_x_2173_, lean_object* v_x_2174_){
_start:
{
lean_object* v_res_2175_; 
v_res_2175_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7___redArg(v_x_2173_, v_x_2174_);
lean_dec_ref(v_x_2174_);
lean_dec_ref(v_x_2173_);
return v_res_2175_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12___redArg___usize(lean_object* v_x_2176_, size_t v_x_2177_, lean_object* v_x_2178_, lean_object* v_x_2179_){
_start:
{
lean_object* v_ks_2180_; lean_object* v_vs_2181_; lean_object* v___x_2183_; uint8_t v_isShared_2184_; uint8_t v_isSharedCheck_2205_; 
v_ks_2180_ = lean_ctor_get(v_x_2176_, 0);
v_vs_2181_ = lean_ctor_get(v_x_2176_, 1);
v_isSharedCheck_2205_ = !lean_is_exclusive(v_x_2176_);
if (v_isSharedCheck_2205_ == 0)
{
v___x_2183_ = v_x_2176_;
v_isShared_2184_ = v_isSharedCheck_2205_;
goto v_resetjp_2182_;
}
else
{
lean_inc(v_vs_2181_);
lean_inc(v_ks_2180_);
lean_dec(v_x_2176_);
v___x_2183_ = lean_box(0);
v_isShared_2184_ = v_isSharedCheck_2205_;
goto v_resetjp_2182_;
}
v_resetjp_2182_:
{
size_t v___x_2185_; uint8_t v___x_2186_; 
v___x_2185_ = lean_array_size(v_ks_2180_);
v___x_2186_ = lean_usize_dec_lt(v_x_2177_, v___x_2185_);
if (v___x_2186_ == 0)
{
lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2190_; 
v___x_2187_ = lean_array_push(v_ks_2180_, v_x_2178_);
v___x_2188_ = lean_array_push(v_vs_2181_, v_x_2179_);
if (v_isShared_2184_ == 0)
{
lean_ctor_set(v___x_2183_, 1, v___x_2188_);
lean_ctor_set(v___x_2183_, 0, v___x_2187_);
v___x_2190_ = v___x_2183_;
goto v_reusejp_2189_;
}
else
{
lean_object* v_reuseFailAlloc_2191_; 
v_reuseFailAlloc_2191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2191_, 0, v___x_2187_);
lean_ctor_set(v_reuseFailAlloc_2191_, 1, v___x_2188_);
v___x_2190_ = v_reuseFailAlloc_2191_;
goto v_reusejp_2189_;
}
v_reusejp_2189_:
{
return v___x_2190_;
}
}
else
{
lean_object* v_k_x27_2192_; uint8_t v___x_2193_; 
v_k_x27_2192_ = lean_array_uget_borrowed(v_ks_2180_, v_x_2177_);
v___x_2193_ = l_Lean_Meta_instBEqInfoCacheKey_beq(v_x_2178_, v_k_x27_2192_);
if (v___x_2193_ == 0)
{
lean_object* v___x_2195_; 
if (v_isShared_2184_ == 0)
{
v___x_2195_ = v___x_2183_;
goto v_reusejp_2194_;
}
else
{
lean_object* v_reuseFailAlloc_2199_; 
v_reuseFailAlloc_2199_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2199_, 0, v_ks_2180_);
lean_ctor_set(v_reuseFailAlloc_2199_, 1, v_vs_2181_);
v___x_2195_ = v_reuseFailAlloc_2199_;
goto v_reusejp_2194_;
}
v_reusejp_2194_:
{
size_t v___x_2196_; size_t v___x_2197_; 
v___x_2196_ = ((size_t)1ULL);
v___x_2197_ = lean_usize_add(v_x_2177_, v___x_2196_);
v_x_2176_ = v___x_2195_;
v_x_2177_ = v___x_2197_;
goto _start;
}
}
else
{
lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2203_; 
v___x_2200_ = lean_array_uset(v_ks_2180_, v_x_2177_, v_x_2178_);
v___x_2201_ = lean_array_uset(v_vs_2181_, v_x_2177_, v_x_2179_);
if (v_isShared_2184_ == 0)
{
lean_ctor_set(v___x_2183_, 1, v___x_2201_);
lean_ctor_set(v___x_2183_, 0, v___x_2200_);
v___x_2203_ = v___x_2183_;
goto v_reusejp_2202_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v___x_2200_);
lean_ctor_set(v_reuseFailAlloc_2204_, 1, v___x_2201_);
v___x_2203_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2202_;
}
v_reusejp_2202_:
{
return v___x_2203_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12___redArg(lean_object* v_x_2206_, lean_object* v_x_2207_, lean_object* v_x_2208_, lean_object* v_x_2209_){
_start:
{
uint8_t v___x_2210_; 
v___x_2210_ = lean_is_scalar(v_x_2207_);
if (v___x_2210_ == 0)
{
lean_object* v_ks_2211_; lean_object* v_vs_2212_; lean_object* v___x_2214_; uint8_t v_isShared_2215_; uint8_t v_isSharedCheck_2236_; 
v_ks_2211_ = lean_ctor_get(v_x_2206_, 0);
v_vs_2212_ = lean_ctor_get(v_x_2206_, 1);
v_isSharedCheck_2236_ = !lean_is_exclusive(v_x_2206_);
if (v_isSharedCheck_2236_ == 0)
{
v___x_2214_ = v_x_2206_;
v_isShared_2215_ = v_isSharedCheck_2236_;
goto v_resetjp_2213_;
}
else
{
lean_inc(v_vs_2212_);
lean_inc(v_ks_2211_);
lean_dec(v_x_2206_);
v___x_2214_ = lean_box(0);
v_isShared_2215_ = v_isSharedCheck_2236_;
goto v_resetjp_2213_;
}
v_resetjp_2213_:
{
lean_object* v___x_2216_; uint8_t v___x_2217_; 
v___x_2216_ = lean_array_get_size(v_ks_2211_);
v___x_2217_ = lean_nat_dec_lt(v_x_2207_, v___x_2216_);
if (v___x_2217_ == 0)
{
lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2221_; 
lean_dec(v_x_2207_);
v___x_2218_ = lean_array_push(v_ks_2211_, v_x_2208_);
v___x_2219_ = lean_array_push(v_vs_2212_, v_x_2209_);
if (v_isShared_2215_ == 0)
{
lean_ctor_set(v___x_2214_, 1, v___x_2219_);
lean_ctor_set(v___x_2214_, 0, v___x_2218_);
v___x_2221_ = v___x_2214_;
goto v_reusejp_2220_;
}
else
{
lean_object* v_reuseFailAlloc_2222_; 
v_reuseFailAlloc_2222_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2222_, 0, v___x_2218_);
lean_ctor_set(v_reuseFailAlloc_2222_, 1, v___x_2219_);
v___x_2221_ = v_reuseFailAlloc_2222_;
goto v_reusejp_2220_;
}
v_reusejp_2220_:
{
return v___x_2221_;
}
}
else
{
lean_object* v_k_x27_2223_; uint8_t v___x_2224_; 
v_k_x27_2223_ = lean_array_fget_borrowed(v_ks_2211_, v_x_2207_);
v___x_2224_ = l_Lean_Meta_instBEqInfoCacheKey_beq(v_x_2208_, v_k_x27_2223_);
if (v___x_2224_ == 0)
{
lean_object* v___x_2226_; 
if (v_isShared_2215_ == 0)
{
v___x_2226_ = v___x_2214_;
goto v_reusejp_2225_;
}
else
{
lean_object* v_reuseFailAlloc_2230_; 
v_reuseFailAlloc_2230_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2230_, 0, v_ks_2211_);
lean_ctor_set(v_reuseFailAlloc_2230_, 1, v_vs_2212_);
v___x_2226_ = v_reuseFailAlloc_2230_;
goto v_reusejp_2225_;
}
v_reusejp_2225_:
{
lean_object* v___x_2227_; lean_object* v___x_2228_; 
v___x_2227_ = lean_unsigned_to_nat(1u);
v___x_2228_ = lean_nat_add(v_x_2207_, v___x_2227_);
lean_dec(v_x_2207_);
v_x_2206_ = v___x_2226_;
v_x_2207_ = v___x_2228_;
goto _start;
}
}
else
{
lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2234_; 
v___x_2231_ = lean_array_fset(v_ks_2211_, v_x_2207_, v_x_2208_);
v___x_2232_ = lean_array_fset(v_vs_2212_, v_x_2207_, v_x_2209_);
lean_dec(v_x_2207_);
if (v_isShared_2215_ == 0)
{
lean_ctor_set(v___x_2214_, 1, v___x_2232_);
lean_ctor_set(v___x_2214_, 0, v___x_2231_);
v___x_2234_ = v___x_2214_;
goto v_reusejp_2233_;
}
else
{
lean_object* v_reuseFailAlloc_2235_; 
v_reuseFailAlloc_2235_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2235_, 0, v___x_2231_);
lean_ctor_set(v_reuseFailAlloc_2235_, 1, v___x_2232_);
v___x_2234_ = v_reuseFailAlloc_2235_;
goto v_reusejp_2233_;
}
v_reusejp_2233_:
{
return v___x_2234_;
}
}
}
}
}
else
{
size_t v___x_2237_; lean_object* v___x_2238_; 
v___x_2237_ = lean_usize_of_nat(v_x_2207_);
lean_dec(v_x_2207_);
v___x_2238_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12___redArg___usize(v_x_2206_, v___x_2237_, v_x_2208_, v_x_2209_);
return v___x_2238_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12___redArg___usize___boxed(lean_object* v_x_2239_, lean_object* v_x_2240_, lean_object* v_x_2241_, lean_object* v_x_2242_){
_start:
{
size_t v_x_13543__boxed_2243_; lean_object* v_res_2244_; 
v_x_13543__boxed_2243_ = lean_unbox_usize(v_x_2240_);
lean_dec(v_x_2240_);
v_res_2244_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12___redArg___usize(v_x_2239_, v_x_13543__boxed_2243_, v_x_2241_, v_x_2242_);
return v_res_2244_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7___redArg(lean_object* v_n_2245_, lean_object* v_k_2246_, lean_object* v_v_2247_){
_start:
{
lean_object* v___x_2248_; lean_object* v___x_2249_; 
v___x_2248_ = lean_unsigned_to_nat(0u);
v___x_2249_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12___redArg(v_n_2245_, v___x_2248_, v_k_2246_, v_v_2247_);
return v___x_2249_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg(size_t v_depth_2250_, lean_object* v_keys_2251_, lean_object* v_vals_2252_, lean_object* v_i_2253_, lean_object* v_entries_2254_){
_start:
{
uint8_t v___x_2255_; 
v___x_2255_ = lean_is_scalar(v_i_2253_);
if (v___x_2255_ == 0)
{
lean_object* v___x_2256_; uint8_t v___x_2257_; 
v___x_2256_ = lean_array_get_size(v_keys_2251_);
v___x_2257_ = lean_nat_dec_lt(v_i_2253_, v___x_2256_);
if (v___x_2257_ == 0)
{
lean_dec(v_i_2253_);
return v_entries_2254_;
}
else
{
lean_object* v_k_2258_; uint64_t v_configKey_2259_; lean_object* v_expr_2260_; lean_object* v_nargs_x3f_2261_; lean_object* v_v_2262_; uint64_t v___x_2263_; uint64_t v___y_2265_; 
v_k_2258_ = lean_array_fget_borrowed(v_keys_2251_, v_i_2253_);
v_configKey_2259_ = lean_ctor_get_uint64(v_k_2258_, sizeof(void*)*2);
v_expr_2260_ = lean_ctor_get(v_k_2258_, 0);
v_nargs_x3f_2261_ = lean_ctor_get(v_k_2258_, 1);
v_v_2262_ = lean_array_fget_borrowed(v_vals_2252_, v_i_2253_);
v___x_2263_ = l_Lean_Expr_hash(v_expr_2260_);
if (lean_obj_tag(v_nargs_x3f_2261_) == 0)
{
uint64_t v___x_2278_; 
v___x_2278_ = 11ULL;
v___y_2265_ = v___x_2278_;
goto v___jp_2264_;
}
else
{
lean_object* v_val_2279_; uint64_t v___x_2280_; uint64_t v___x_2281_; uint64_t v___x_2282_; 
v_val_2279_ = lean_ctor_get(v_nargs_x3f_2261_, 0);
v___x_2280_ = lean_uint64_of_nat(v_val_2279_);
v___x_2281_ = 13ULL;
v___x_2282_ = lean_uint64_mix_hash(v___x_2280_, v___x_2281_);
v___y_2265_ = v___x_2282_;
goto v___jp_2264_;
}
v___jp_2264_:
{
uint64_t v___x_2266_; uint64_t v___x_2267_; size_t v_h_2268_; size_t v___x_2269_; lean_object* v___x_2270_; size_t v___x_2271_; size_t v___x_2272_; size_t v___x_2273_; size_t v_h_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; 
v___x_2266_ = lean_uint64_mix_hash(v___x_2263_, v___y_2265_);
v___x_2267_ = lean_uint64_mix_hash(v_configKey_2259_, v___x_2266_);
v_h_2268_ = lean_uint64_to_usize(v___x_2267_);
v___x_2269_ = ((size_t)5ULL);
v___x_2270_ = lean_unsigned_to_nat(1u);
v___x_2271_ = ((size_t)1ULL);
v___x_2272_ = lean_usize_sub(v_depth_2250_, v___x_2271_);
v___x_2273_ = lean_usize_mul(v___x_2269_, v___x_2272_);
v_h_2274_ = lean_usize_shift_right(v_h_2268_, v___x_2273_);
v___x_2275_ = lean_nat_add(v_i_2253_, v___x_2270_);
lean_dec(v_i_2253_);
lean_inc(v_v_2262_);
lean_inc(v_k_2258_);
v___x_2276_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___redArg(v_entries_2254_, v_h_2274_, v_depth_2250_, v_k_2258_, v_v_2262_);
v_i_2253_ = v___x_2275_;
v_entries_2254_ = v___x_2276_;
goto _start;
}
}
}
else
{
size_t v___x_2283_; lean_object* v___x_2284_; 
v___x_2283_ = lean_usize_of_nat(v_i_2253_);
lean_dec(v_i_2253_);
v___x_2284_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg___usize(v_depth_2250_, v_keys_2251_, v_vals_2252_, v___x_2283_, v_entries_2254_);
return v___x_2284_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___redArg(lean_object* v_x_2285_, size_t v_x_2286_, size_t v_x_2287_, lean_object* v_x_2288_, lean_object* v_x_2289_){
_start:
{
if (lean_obj_tag(v_x_2285_) == 0)
{
lean_object* v_es_2290_; size_t v___x_2291_; size_t v___x_2292_; lean_object* v_j_2293_; lean_object* v___x_2294_; uint8_t v___x_2295_; 
v_es_2290_ = lean_ctor_get(v_x_2285_, 0);
v___x_2291_ = ((size_t)31ULL);
v___x_2292_ = lean_usize_land(v_x_2286_, v___x_2291_);
v_j_2293_ = lean_usize_to_nat(v___x_2292_);
v___x_2294_ = lean_array_get_size(v_es_2290_);
v___x_2295_ = lean_nat_dec_lt(v_j_2293_, v___x_2294_);
lean_dec(v_j_2293_);
if (v___x_2295_ == 0)
{
lean_dec(v_x_2289_);
lean_dec_ref(v_x_2288_);
return v_x_2285_;
}
else
{
lean_object* v___x_2297_; uint8_t v_isShared_2298_; uint8_t v_isSharedCheck_2334_; 
lean_inc_ref(v_es_2290_);
v_isSharedCheck_2334_ = !lean_is_exclusive(v_x_2285_);
if (v_isSharedCheck_2334_ == 0)
{
lean_object* v_unused_2335_; 
v_unused_2335_ = lean_ctor_get(v_x_2285_, 0);
lean_dec(v_unused_2335_);
v___x_2297_ = v_x_2285_;
v_isShared_2298_ = v_isSharedCheck_2334_;
goto v_resetjp_2296_;
}
else
{
lean_dec(v_x_2285_);
v___x_2297_ = lean_box(0);
v_isShared_2298_ = v_isSharedCheck_2334_;
goto v_resetjp_2296_;
}
v_resetjp_2296_:
{
lean_object* v_v_2299_; lean_object* v___x_2300_; lean_object* v_xs_x27_2301_; lean_object* v___y_2303_; 
v_v_2299_ = lean_array_uget(v_es_2290_, v___x_2292_);
v___x_2300_ = lean_box(0);
v_xs_x27_2301_ = lean_array_uset(v_es_2290_, v___x_2292_, v___x_2300_);
switch(lean_obj_tag(v_v_2299_))
{
case 0:
{
lean_object* v_key_2308_; lean_object* v_val_2309_; lean_object* v___x_2311_; uint8_t v_isShared_2312_; uint8_t v_isSharedCheck_2319_; 
v_key_2308_ = lean_ctor_get(v_v_2299_, 0);
v_val_2309_ = lean_ctor_get(v_v_2299_, 1);
v_isSharedCheck_2319_ = !lean_is_exclusive(v_v_2299_);
if (v_isSharedCheck_2319_ == 0)
{
v___x_2311_ = v_v_2299_;
v_isShared_2312_ = v_isSharedCheck_2319_;
goto v_resetjp_2310_;
}
else
{
lean_inc(v_val_2309_);
lean_inc(v_key_2308_);
lean_dec(v_v_2299_);
v___x_2311_ = lean_box(0);
v_isShared_2312_ = v_isSharedCheck_2319_;
goto v_resetjp_2310_;
}
v_resetjp_2310_:
{
uint8_t v___x_2313_; 
v___x_2313_ = l_Lean_Meta_instBEqInfoCacheKey_beq(v_x_2288_, v_key_2308_);
if (v___x_2313_ == 0)
{
lean_object* v___x_2314_; lean_object* v___x_2315_; 
lean_del_object(v___x_2311_);
v___x_2314_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_2308_, v_val_2309_, v_x_2288_, v_x_2289_);
v___x_2315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2315_, 0, v___x_2314_);
v___y_2303_ = v___x_2315_;
goto v___jp_2302_;
}
else
{
lean_object* v___x_2317_; 
lean_dec(v_val_2309_);
lean_dec(v_key_2308_);
if (v_isShared_2312_ == 0)
{
lean_ctor_set(v___x_2311_, 1, v_x_2289_);
lean_ctor_set(v___x_2311_, 0, v_x_2288_);
v___x_2317_ = v___x_2311_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2318_; 
v_reuseFailAlloc_2318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2318_, 0, v_x_2288_);
lean_ctor_set(v_reuseFailAlloc_2318_, 1, v_x_2289_);
v___x_2317_ = v_reuseFailAlloc_2318_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
v___y_2303_ = v___x_2317_;
goto v___jp_2302_;
}
}
}
}
case 1:
{
lean_object* v_node_2320_; lean_object* v___x_2322_; uint8_t v_isShared_2323_; uint8_t v_isSharedCheck_2332_; 
v_node_2320_ = lean_ctor_get(v_v_2299_, 0);
v_isSharedCheck_2332_ = !lean_is_exclusive(v_v_2299_);
if (v_isSharedCheck_2332_ == 0)
{
v___x_2322_ = v_v_2299_;
v_isShared_2323_ = v_isSharedCheck_2332_;
goto v_resetjp_2321_;
}
else
{
lean_inc(v_node_2320_);
lean_dec(v_v_2299_);
v___x_2322_ = lean_box(0);
v_isShared_2323_ = v_isSharedCheck_2332_;
goto v_resetjp_2321_;
}
v_resetjp_2321_:
{
size_t v___x_2324_; size_t v___x_2325_; size_t v___x_2326_; size_t v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2330_; 
v___x_2324_ = ((size_t)5ULL);
v___x_2325_ = lean_usize_shift_right(v_x_2286_, v___x_2324_);
v___x_2326_ = ((size_t)1ULL);
v___x_2327_ = lean_usize_add(v_x_2287_, v___x_2326_);
v___x_2328_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___redArg(v_node_2320_, v___x_2325_, v___x_2327_, v_x_2288_, v_x_2289_);
if (v_isShared_2323_ == 0)
{
lean_ctor_set(v___x_2322_, 0, v___x_2328_);
v___x_2330_ = v___x_2322_;
goto v_reusejp_2329_;
}
else
{
lean_object* v_reuseFailAlloc_2331_; 
v_reuseFailAlloc_2331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2331_, 0, v___x_2328_);
v___x_2330_ = v_reuseFailAlloc_2331_;
goto v_reusejp_2329_;
}
v_reusejp_2329_:
{
v___y_2303_ = v___x_2330_;
goto v___jp_2302_;
}
}
}
default: 
{
lean_object* v___x_2333_; 
v___x_2333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2333_, 0, v_x_2288_);
lean_ctor_set(v___x_2333_, 1, v_x_2289_);
v___y_2303_ = v___x_2333_;
goto v___jp_2302_;
}
}
v___jp_2302_:
{
lean_object* v___x_2304_; lean_object* v___x_2306_; 
v___x_2304_ = lean_array_uset(v_xs_x27_2301_, v___x_2292_, v___y_2303_);
if (v_isShared_2298_ == 0)
{
lean_ctor_set(v___x_2297_, 0, v___x_2304_);
v___x_2306_ = v___x_2297_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v___x_2304_);
v___x_2306_ = v_reuseFailAlloc_2307_;
goto v_reusejp_2305_;
}
v_reusejp_2305_:
{
return v___x_2306_;
}
}
}
}
}
else
{
lean_object* v_ks_2336_; lean_object* v_vs_2337_; lean_object* v___x_2339_; uint8_t v_isShared_2340_; uint8_t v_isSharedCheck_2355_; 
v_ks_2336_ = lean_ctor_get(v_x_2285_, 0);
v_vs_2337_ = lean_ctor_get(v_x_2285_, 1);
v_isSharedCheck_2355_ = !lean_is_exclusive(v_x_2285_);
if (v_isSharedCheck_2355_ == 0)
{
v___x_2339_ = v_x_2285_;
v_isShared_2340_ = v_isSharedCheck_2355_;
goto v_resetjp_2338_;
}
else
{
lean_inc(v_vs_2337_);
lean_inc(v_ks_2336_);
lean_dec(v_x_2285_);
v___x_2339_ = lean_box(0);
v_isShared_2340_ = v_isSharedCheck_2355_;
goto v_resetjp_2338_;
}
v_resetjp_2338_:
{
lean_object* v___x_2342_; 
if (v_isShared_2340_ == 0)
{
v___x_2342_ = v___x_2339_;
goto v_reusejp_2341_;
}
else
{
lean_object* v_reuseFailAlloc_2354_; 
v_reuseFailAlloc_2354_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2354_, 0, v_ks_2336_);
lean_ctor_set(v_reuseFailAlloc_2354_, 1, v_vs_2337_);
v___x_2342_ = v_reuseFailAlloc_2354_;
goto v_reusejp_2341_;
}
v_reusejp_2341_:
{
lean_object* v_newNode_2343_; size_t v___x_2344_; uint8_t v___x_2345_; 
v_newNode_2343_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7___redArg(v___x_2342_, v_x_2288_, v_x_2289_);
v___x_2344_ = ((size_t)7ULL);
v___x_2345_ = lean_usize_dec_le(v___x_2344_, v_x_2287_);
if (v___x_2345_ == 0)
{
lean_object* v___x_2346_; lean_object* v___x_2347_; uint8_t v___x_2348_; 
v___x_2346_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_2343_);
v___x_2347_ = lean_unsigned_to_nat(4u);
v___x_2348_ = lean_nat_dec_lt(v___x_2346_, v___x_2347_);
lean_dec(v___x_2346_);
if (v___x_2348_ == 0)
{
lean_object* v_ks_2349_; lean_object* v_vs_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; 
v_ks_2349_ = lean_ctor_get(v_newNode_2343_, 0);
lean_inc_ref(v_ks_2349_);
v_vs_2350_ = lean_ctor_get(v_newNode_2343_, 1);
lean_inc_ref(v_vs_2350_);
lean_dec_ref(v_newNode_2343_);
v___x_2351_ = lean_unsigned_to_nat(0u);
v___x_2352_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg___closed__0);
v___x_2353_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg(v_x_2287_, v_ks_2349_, v_vs_2350_, v___x_2351_, v___x_2352_);
lean_dec_ref(v_vs_2350_);
lean_dec_ref(v_ks_2349_);
return v___x_2353_;
}
else
{
return v_newNode_2343_;
}
}
else
{
return v_newNode_2343_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg___usize(size_t v_depth_2356_, lean_object* v_keys_2357_, lean_object* v_vals_2358_, size_t v_i_2359_, lean_object* v_entries_2360_){
_start:
{
size_t v___x_2361_; uint8_t v___x_2362_; 
v___x_2361_ = lean_array_size(v_keys_2357_);
v___x_2362_ = lean_usize_dec_lt(v_i_2359_, v___x_2361_);
if (v___x_2362_ == 0)
{
return v_entries_2360_;
}
else
{
lean_object* v_k_2363_; uint64_t v_configKey_2364_; lean_object* v_expr_2365_; lean_object* v_nargs_x3f_2366_; lean_object* v_v_2367_; uint64_t v___x_2368_; uint64_t v___y_2370_; 
v_k_2363_ = lean_array_uget_borrowed(v_keys_2357_, v_i_2359_);
v_configKey_2364_ = lean_ctor_get_uint64(v_k_2363_, sizeof(void*)*2);
v_expr_2365_ = lean_ctor_get(v_k_2363_, 0);
v_nargs_x3f_2366_ = lean_ctor_get(v_k_2363_, 1);
v_v_2367_ = lean_array_uget_borrowed(v_vals_2358_, v_i_2359_);
v___x_2368_ = l_Lean_Expr_hash(v_expr_2365_);
if (lean_obj_tag(v_nargs_x3f_2366_) == 0)
{
uint64_t v___x_2382_; 
v___x_2382_ = 11ULL;
v___y_2370_ = v___x_2382_;
goto v___jp_2369_;
}
else
{
lean_object* v_val_2383_; uint64_t v___x_2384_; uint64_t v___x_2385_; uint64_t v___x_2386_; 
v_val_2383_ = lean_ctor_get(v_nargs_x3f_2366_, 0);
v___x_2384_ = lean_uint64_of_nat(v_val_2383_);
v___x_2385_ = 13ULL;
v___x_2386_ = lean_uint64_mix_hash(v___x_2384_, v___x_2385_);
v___y_2370_ = v___x_2386_;
goto v___jp_2369_;
}
v___jp_2369_:
{
uint64_t v___x_2371_; uint64_t v___x_2372_; size_t v_h_2373_; size_t v___x_2374_; size_t v___x_2375_; size_t v___x_2376_; size_t v___x_2377_; size_t v_h_2378_; lean_object* v___x_2379_; size_t v___x_2380_; 
v___x_2371_ = lean_uint64_mix_hash(v___x_2368_, v___y_2370_);
v___x_2372_ = lean_uint64_mix_hash(v_configKey_2364_, v___x_2371_);
v_h_2373_ = lean_uint64_to_usize(v___x_2372_);
v___x_2374_ = ((size_t)5ULL);
v___x_2375_ = ((size_t)1ULL);
v___x_2376_ = lean_usize_sub(v_depth_2356_, v___x_2375_);
v___x_2377_ = lean_usize_mul(v___x_2374_, v___x_2376_);
v_h_2378_ = lean_usize_shift_right(v_h_2373_, v___x_2377_);
lean_inc(v_v_2367_);
lean_inc(v_k_2363_);
v___x_2379_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___redArg(v_entries_2360_, v_h_2378_, v_depth_2356_, v_k_2363_, v_v_2367_);
v___x_2380_ = lean_usize_add(v_i_2359_, v___x_2375_);
v_i_2359_ = v___x_2380_;
v_entries_2360_ = v___x_2379_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg___usize___boxed(lean_object* v_depth_2387_, lean_object* v_keys_2388_, lean_object* v_vals_2389_, lean_object* v_i_2390_, lean_object* v_entries_2391_){
_start:
{
size_t v_depth_boxed_2392_; size_t v_i_boxed_2393_; lean_object* v_res_2394_; 
v_depth_boxed_2392_ = lean_unbox_usize(v_depth_2387_);
lean_dec(v_depth_2387_);
v_i_boxed_2393_ = lean_unbox_usize(v_i_2390_);
lean_dec(v_i_2390_);
v_res_2394_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg___usize(v_depth_boxed_2392_, v_keys_2388_, v_vals_2389_, v_i_boxed_2393_, v_entries_2391_);
lean_dec_ref(v_vals_2389_);
lean_dec_ref(v_keys_2388_);
return v_res_2394_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg___boxed(lean_object* v_depth_2395_, lean_object* v_keys_2396_, lean_object* v_vals_2397_, lean_object* v_i_2398_, lean_object* v_entries_2399_){
_start:
{
size_t v_depth_boxed_2400_; lean_object* v_res_2401_; 
v_depth_boxed_2400_ = lean_unbox_usize(v_depth_2395_);
lean_dec(v_depth_2395_);
v_res_2401_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg(v_depth_boxed_2400_, v_keys_2396_, v_vals_2397_, v_i_2398_, v_entries_2399_);
lean_dec_ref(v_vals_2397_);
lean_dec_ref(v_keys_2396_);
return v_res_2401_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___redArg___boxed(lean_object* v_x_2402_, lean_object* v_x_2403_, lean_object* v_x_2404_, lean_object* v_x_2405_, lean_object* v_x_2406_){
_start:
{
size_t v_x_13777__boxed_2407_; size_t v_x_13778__boxed_2408_; lean_object* v_res_2409_; 
v_x_13777__boxed_2407_ = lean_unbox_usize(v_x_2403_);
lean_dec(v_x_2403_);
v_x_13778__boxed_2408_ = lean_unbox_usize(v_x_2404_);
lean_dec(v_x_2404_);
v_res_2409_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___redArg(v_x_2402_, v_x_13777__boxed_2407_, v_x_13778__boxed_2408_, v_x_2405_, v_x_2406_);
return v_res_2409_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6___redArg(lean_object* v_x_2410_, lean_object* v_x_2411_, lean_object* v_x_2412_){
_start:
{
uint64_t v_configKey_2413_; lean_object* v_expr_2414_; lean_object* v_nargs_x3f_2415_; uint64_t v___x_2416_; uint64_t v___y_2418_; 
v_configKey_2413_ = lean_ctor_get_uint64(v_x_2411_, sizeof(void*)*2);
v_expr_2414_ = lean_ctor_get(v_x_2411_, 0);
v_nargs_x3f_2415_ = lean_ctor_get(v_x_2411_, 1);
v___x_2416_ = l_Lean_Expr_hash(v_expr_2414_);
if (lean_obj_tag(v_nargs_x3f_2415_) == 0)
{
uint64_t v___x_2424_; 
v___x_2424_ = 11ULL;
v___y_2418_ = v___x_2424_;
goto v___jp_2417_;
}
else
{
lean_object* v_val_2425_; uint64_t v___x_2426_; uint64_t v___x_2427_; uint64_t v___x_2428_; 
v_val_2425_ = lean_ctor_get(v_nargs_x3f_2415_, 0);
v___x_2426_ = lean_uint64_of_nat(v_val_2425_);
v___x_2427_ = 13ULL;
v___x_2428_ = lean_uint64_mix_hash(v___x_2426_, v___x_2427_);
v___y_2418_ = v___x_2428_;
goto v___jp_2417_;
}
v___jp_2417_:
{
uint64_t v___x_2419_; uint64_t v___x_2420_; size_t v___x_2421_; size_t v___x_2422_; lean_object* v___x_2423_; 
v___x_2419_ = lean_uint64_mix_hash(v___x_2416_, v___y_2418_);
v___x_2420_ = lean_uint64_mix_hash(v_configKey_2413_, v___x_2419_);
v___x_2421_ = lean_uint64_to_usize(v___x_2420_);
v___x_2422_ = ((size_t)1ULL);
v___x_2423_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___redArg(v_x_2410_, v___x_2421_, v___x_2422_, v_x_2411_, v_x_2412_);
return v___x_2423_;
}
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__8(lean_object* v_x_2429_){
_start:
{
if (lean_obj_tag(v_x_2429_) == 0)
{
uint8_t v___x_2430_; 
v___x_2430_ = 0;
return v___x_2430_;
}
else
{
lean_object* v_head_2431_; lean_object* v_tail_2432_; uint8_t v___x_2433_; 
v_head_2431_ = lean_ctor_get(v_x_2429_, 0);
v_tail_2432_ = lean_ctor_get(v_x_2429_, 1);
v___x_2433_ = l_Lean_Level_hasMVar(v_head_2431_);
if (v___x_2433_ == 0)
{
v_x_2429_ = v_tail_2432_;
goto _start;
}
else
{
return v___x_2433_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__8___boxed(lean_object* v_x_2435_){
_start:
{
uint8_t v_res_2436_; lean_object* v_r_2437_; 
v_res_2436_ = l_List_any___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__8(v_x_2435_);
lean_dec(v_x_2435_);
v_r_2437_ = lean_box(v_res_2436_);
return v_r_2437_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux(lean_object* v_fn_2440_, lean_object* v_maxArgs_x3f_2441_, lean_object* v_a_2442_, lean_object* v_a_2443_, lean_object* v_a_2444_, lean_object* v_a_2445_){
_start:
{
lean_object* v___f_2447_; lean_object* v___f_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; 
v___f_2447_ = ((lean_object*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___closed__0));
lean_inc_n(v_maxArgs_x3f_2441_, 2);
lean_inc_ref_n(v_fn_2440_, 2);
v___f_2448_ = lean_alloc_closure((void*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__1___boxed), 8, 3);
lean_closure_set(v___f_2448_, 0, v_fn_2440_);
lean_closure_set(v___f_2448_, 1, v_maxArgs_x3f_2441_);
lean_closure_set(v___f_2448_, 2, v___f_2447_);
v___x_2449_ = ((lean_object*)(l___private_Lean_Meta_FunInfo_0__Lean_Meta_instImpl_00___x40_Lean_Meta_FunInfo_117766202____hygCtx___hyg_71_));
v___x_2450_ = l_Lean_Meta_instImpl_00___x40_Lean_Meta_Basic_383016249____hygCtx___hyg_24_;
v___x_2451_ = l_Lean_Meta_mkInfoCacheKey___redArg(v_fn_2440_, v_maxArgs_x3f_2441_, v_a_2442_);
if (lean_obj_tag(v___x_2451_) == 0)
{
lean_object* v_a_2452_; lean_object* v___x_2454_; uint8_t v_isShared_2455_; uint8_t v_isSharedCheck_2513_; 
v_a_2452_ = lean_ctor_get(v___x_2451_, 0);
v_isSharedCheck_2513_ = !lean_is_exclusive(v___x_2451_);
if (v_isSharedCheck_2513_ == 0)
{
v___x_2454_ = v___x_2451_;
v_isShared_2455_ = v_isSharedCheck_2513_;
goto v_resetjp_2453_;
}
else
{
lean_inc(v_a_2452_);
lean_dec(v___x_2451_);
v___x_2454_ = lean_box(0);
v_isShared_2455_ = v_isSharedCheck_2513_;
goto v_resetjp_2453_;
}
v_resetjp_2453_:
{
lean_object* v_finfo_2457_; lean_object* v___y_2458_; lean_object* v___x_2491_; lean_object* v_cache_2492_; lean_object* v_funInfo_2493_; lean_object* v___x_2494_; 
v___x_2491_ = lean_st_ref_get(v_a_2443_);
v_cache_2492_ = lean_ctor_get(v___x_2491_, 1);
lean_inc_ref(v_cache_2492_);
lean_dec(v___x_2491_);
v_funInfo_2493_ = lean_ctor_get(v_cache_2492_, 1);
lean_inc_ref(v_funInfo_2493_);
lean_dec_ref(v_cache_2492_);
v___x_2494_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7___redArg(v_funInfo_2493_, v_a_2452_);
lean_dec_ref(v_funInfo_2493_);
if (lean_obj_tag(v___x_2494_) == 0)
{
if (lean_obj_tag(v_fn_2440_) == 4)
{
lean_object* v_declName_2495_; lean_object* v_us_2496_; uint8_t v___x_2497_; 
v_declName_2495_ = lean_ctor_get(v_fn_2440_, 0);
v_us_2496_ = lean_ctor_get(v_fn_2440_, 1);
v___x_2497_ = l_List_any___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__8(v_us_2496_);
if (v___x_2497_ == 0)
{
lean_object* v___x_2498_; lean_object* v___x_2499_; 
lean_inc(v_us_2496_);
lean_inc_n(v_declName_2495_, 2);
lean_dec_ref_known(v_fn_2440_, 2);
v___x_2498_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2498_, 0, v_declName_2495_);
lean_ctor_set(v___x_2498_, 1, v_us_2496_);
lean_ctor_set(v___x_2498_, 2, v_maxArgs_x3f_2441_);
v___x_2499_ = l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg(v___x_2449_, v___x_2450_, v_declName_2495_, v___x_2498_, v___f_2448_, v_a_2442_, v_a_2443_, v_a_2444_, v_a_2445_);
if (lean_obj_tag(v___x_2499_) == 0)
{
lean_object* v_a_2500_; 
v_a_2500_ = lean_ctor_get(v___x_2499_, 0);
lean_inc(v_a_2500_);
lean_dec_ref_known(v___x_2499_, 1);
v_finfo_2457_ = v_a_2500_;
v___y_2458_ = v_a_2443_;
goto v___jp_2456_;
}
else
{
lean_del_object(v___x_2454_);
lean_dec(v_a_2452_);
return v___x_2499_;
}
}
else
{
lean_object* v___x_2501_; 
lean_dec_ref(v___f_2448_);
lean_inc(v_a_2445_);
lean_inc_ref(v_a_2444_);
lean_inc(v_a_2443_);
lean_inc_ref(v_a_2442_);
v___x_2501_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__1(v_fn_2440_, v_maxArgs_x3f_2441_, v___f_2447_, v_a_2442_, v_a_2443_, v_a_2444_, v_a_2445_);
if (lean_obj_tag(v___x_2501_) == 0)
{
lean_object* v_a_2502_; 
v_a_2502_ = lean_ctor_get(v___x_2501_, 0);
lean_inc(v_a_2502_);
lean_dec_ref_known(v___x_2501_, 1);
v_finfo_2457_ = v_a_2502_;
v___y_2458_ = v_a_2443_;
goto v___jp_2456_;
}
else
{
lean_del_object(v___x_2454_);
lean_dec(v_a_2452_);
return v___x_2501_;
}
}
}
else
{
lean_object* v___x_2503_; 
lean_dec_ref(v___f_2448_);
lean_inc(v_a_2445_);
lean_inc_ref(v_a_2444_);
lean_inc(v_a_2443_);
lean_inc_ref(v_a_2442_);
v___x_2503_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___lam__1(v_fn_2440_, v_maxArgs_x3f_2441_, v___f_2447_, v_a_2442_, v_a_2443_, v_a_2444_, v_a_2445_);
if (lean_obj_tag(v___x_2503_) == 0)
{
lean_object* v_a_2504_; 
v_a_2504_ = lean_ctor_get(v___x_2503_, 0);
lean_inc(v_a_2504_);
lean_dec_ref_known(v___x_2503_, 1);
v_finfo_2457_ = v_a_2504_;
v___y_2458_ = v_a_2443_;
goto v___jp_2456_;
}
else
{
lean_del_object(v___x_2454_);
lean_dec(v_a_2452_);
return v___x_2503_;
}
}
}
else
{
lean_object* v_val_2505_; lean_object* v___x_2507_; uint8_t v_isShared_2508_; uint8_t v_isSharedCheck_2512_; 
lean_del_object(v___x_2454_);
lean_dec(v_a_2452_);
lean_dec_ref(v___f_2448_);
lean_dec(v_maxArgs_x3f_2441_);
lean_dec_ref(v_fn_2440_);
v_val_2505_ = lean_ctor_get(v___x_2494_, 0);
v_isSharedCheck_2512_ = !lean_is_exclusive(v___x_2494_);
if (v_isSharedCheck_2512_ == 0)
{
v___x_2507_ = v___x_2494_;
v_isShared_2508_ = v_isSharedCheck_2512_;
goto v_resetjp_2506_;
}
else
{
lean_inc(v_val_2505_);
lean_dec(v___x_2494_);
v___x_2507_ = lean_box(0);
v_isShared_2508_ = v_isSharedCheck_2512_;
goto v_resetjp_2506_;
}
v_resetjp_2506_:
{
lean_object* v___x_2510_; 
if (v_isShared_2508_ == 0)
{
lean_ctor_set_tag(v___x_2507_, 0);
v___x_2510_ = v___x_2507_;
goto v_reusejp_2509_;
}
else
{
lean_object* v_reuseFailAlloc_2511_; 
v_reuseFailAlloc_2511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2511_, 0, v_val_2505_);
v___x_2510_ = v_reuseFailAlloc_2511_;
goto v_reusejp_2509_;
}
v_reusejp_2509_:
{
return v___x_2510_;
}
}
}
v___jp_2456_:
{
lean_object* v___x_2459_; lean_object* v_cache_2460_; lean_object* v_mctx_2461_; lean_object* v_zetaDeltaFVarIds_2462_; lean_object* v_postponed_2463_; lean_object* v_diag_2464_; lean_object* v___x_2466_; uint8_t v_isShared_2467_; uint8_t v_isSharedCheck_2490_; 
v___x_2459_ = lean_st_ref_take(v___y_2458_);
v_cache_2460_ = lean_ctor_get(v___x_2459_, 1);
v_mctx_2461_ = lean_ctor_get(v___x_2459_, 0);
v_zetaDeltaFVarIds_2462_ = lean_ctor_get(v___x_2459_, 2);
v_postponed_2463_ = lean_ctor_get(v___x_2459_, 3);
v_diag_2464_ = lean_ctor_get(v___x_2459_, 4);
v_isSharedCheck_2490_ = !lean_is_exclusive(v___x_2459_);
if (v_isSharedCheck_2490_ == 0)
{
v___x_2466_ = v___x_2459_;
v_isShared_2467_ = v_isSharedCheck_2490_;
goto v_resetjp_2465_;
}
else
{
lean_inc(v_diag_2464_);
lean_inc(v_postponed_2463_);
lean_inc(v_zetaDeltaFVarIds_2462_);
lean_inc(v_cache_2460_);
lean_inc(v_mctx_2461_);
lean_dec(v___x_2459_);
v___x_2466_ = lean_box(0);
v_isShared_2467_ = v_isSharedCheck_2490_;
goto v_resetjp_2465_;
}
v_resetjp_2465_:
{
lean_object* v_inferType_2468_; lean_object* v_funInfo_2469_; lean_object* v_synthInstance_2470_; lean_object* v_whnf_2471_; lean_object* v_defEqTrans_2472_; lean_object* v_defEqPerm_2473_; lean_object* v_unfold_2474_; lean_object* v___x_2476_; uint8_t v_isShared_2477_; uint8_t v_isSharedCheck_2489_; 
v_inferType_2468_ = lean_ctor_get(v_cache_2460_, 0);
v_funInfo_2469_ = lean_ctor_get(v_cache_2460_, 1);
v_synthInstance_2470_ = lean_ctor_get(v_cache_2460_, 2);
v_whnf_2471_ = lean_ctor_get(v_cache_2460_, 3);
v_defEqTrans_2472_ = lean_ctor_get(v_cache_2460_, 4);
v_defEqPerm_2473_ = lean_ctor_get(v_cache_2460_, 5);
v_unfold_2474_ = lean_ctor_get(v_cache_2460_, 6);
v_isSharedCheck_2489_ = !lean_is_exclusive(v_cache_2460_);
if (v_isSharedCheck_2489_ == 0)
{
v___x_2476_ = v_cache_2460_;
v_isShared_2477_ = v_isSharedCheck_2489_;
goto v_resetjp_2475_;
}
else
{
lean_inc(v_unfold_2474_);
lean_inc(v_defEqPerm_2473_);
lean_inc(v_defEqTrans_2472_);
lean_inc(v_whnf_2471_);
lean_inc(v_synthInstance_2470_);
lean_inc(v_funInfo_2469_);
lean_inc(v_inferType_2468_);
lean_dec(v_cache_2460_);
v___x_2476_ = lean_box(0);
v_isShared_2477_ = v_isSharedCheck_2489_;
goto v_resetjp_2475_;
}
v_resetjp_2475_:
{
lean_object* v___x_2478_; lean_object* v___x_2480_; 
lean_inc_ref(v_finfo_2457_);
v___x_2478_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6___redArg(v_funInfo_2469_, v_a_2452_, v_finfo_2457_);
if (v_isShared_2477_ == 0)
{
lean_ctor_set(v___x_2476_, 1, v___x_2478_);
v___x_2480_ = v___x_2476_;
goto v_reusejp_2479_;
}
else
{
lean_object* v_reuseFailAlloc_2488_; 
v_reuseFailAlloc_2488_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2488_, 0, v_inferType_2468_);
lean_ctor_set(v_reuseFailAlloc_2488_, 1, v___x_2478_);
lean_ctor_set(v_reuseFailAlloc_2488_, 2, v_synthInstance_2470_);
lean_ctor_set(v_reuseFailAlloc_2488_, 3, v_whnf_2471_);
lean_ctor_set(v_reuseFailAlloc_2488_, 4, v_defEqTrans_2472_);
lean_ctor_set(v_reuseFailAlloc_2488_, 5, v_defEqPerm_2473_);
lean_ctor_set(v_reuseFailAlloc_2488_, 6, v_unfold_2474_);
v___x_2480_ = v_reuseFailAlloc_2488_;
goto v_reusejp_2479_;
}
v_reusejp_2479_:
{
lean_object* v___x_2482_; 
if (v_isShared_2467_ == 0)
{
lean_ctor_set(v___x_2466_, 1, v___x_2480_);
v___x_2482_ = v___x_2466_;
goto v_reusejp_2481_;
}
else
{
lean_object* v_reuseFailAlloc_2487_; 
v_reuseFailAlloc_2487_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2487_, 0, v_mctx_2461_);
lean_ctor_set(v_reuseFailAlloc_2487_, 1, v___x_2480_);
lean_ctor_set(v_reuseFailAlloc_2487_, 2, v_zetaDeltaFVarIds_2462_);
lean_ctor_set(v_reuseFailAlloc_2487_, 3, v_postponed_2463_);
lean_ctor_set(v_reuseFailAlloc_2487_, 4, v_diag_2464_);
v___x_2482_ = v_reuseFailAlloc_2487_;
goto v_reusejp_2481_;
}
v_reusejp_2481_:
{
lean_object* v___x_2483_; lean_object* v___x_2485_; 
v___x_2483_ = lean_st_ref_put(v___y_2458_, v___x_2482_);
if (v_isShared_2455_ == 0)
{
lean_ctor_set(v___x_2454_, 0, v_finfo_2457_);
v___x_2485_ = v___x_2454_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2486_; 
v_reuseFailAlloc_2486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2486_, 0, v_finfo_2457_);
v___x_2485_ = v_reuseFailAlloc_2486_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
return v___x_2485_;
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
lean_object* v_a_2514_; lean_object* v___x_2516_; uint8_t v_isShared_2517_; uint8_t v_isSharedCheck_2521_; 
lean_dec_ref(v___f_2448_);
lean_dec(v_maxArgs_x3f_2441_);
lean_dec_ref(v_fn_2440_);
v_a_2514_ = lean_ctor_get(v___x_2451_, 0);
v_isSharedCheck_2521_ = !lean_is_exclusive(v___x_2451_);
if (v_isSharedCheck_2521_ == 0)
{
v___x_2516_ = v___x_2451_;
v_isShared_2517_ = v_isSharedCheck_2521_;
goto v_resetjp_2515_;
}
else
{
lean_inc(v_a_2514_);
lean_dec(v___x_2451_);
v___x_2516_ = lean_box(0);
v_isShared_2517_ = v_isSharedCheck_2521_;
goto v_resetjp_2515_;
}
v_resetjp_2515_:
{
lean_object* v___x_2519_; 
if (v_isShared_2517_ == 0)
{
v___x_2519_ = v___x_2516_;
goto v_reusejp_2518_;
}
else
{
lean_object* v_reuseFailAlloc_2520_; 
v_reuseFailAlloc_2520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2520_, 0, v_a_2514_);
v___x_2519_ = v_reuseFailAlloc_2520_;
goto v_reusejp_2518_;
}
v_reusejp_2518_:
{
return v___x_2519_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux___boxed(lean_object* v_fn_2522_, lean_object* v_maxArgs_x3f_2523_, lean_object* v_a_2524_, lean_object* v_a_2525_, lean_object* v_a_2526_, lean_object* v_a_2527_, lean_object* v_a_2528_){
_start:
{
lean_object* v_res_2529_; 
v_res_2529_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux(v_fn_2522_, v_maxArgs_x3f_2523_, v_a_2524_, v_a_2525_, v_a_2526_, v_a_2527_);
lean_dec(v_a_2527_);
lean_dec_ref(v_a_2526_);
lean_dec(v_a_2525_);
lean_dec_ref(v_a_2524_);
return v_res_2529_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0(lean_object* v_00_u03b2_2530_, lean_object* v_k_2531_, lean_object* v_t_2532_){
_start:
{
uint8_t v___x_2533_; 
v___x_2533_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0___redArg(v_k_2531_, v_t_2532_);
return v___x_2533_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0___boxed(lean_object* v_00_u03b2_2534_, lean_object* v_k_2535_, lean_object* v_t_2536_){
_start:
{
uint8_t v_res_2537_; lean_object* v_r_2538_; 
v_res_2537_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__0(v_00_u03b2_2534_, v_k_2535_, v_t_2536_);
lean_dec(v_t_2536_);
lean_dec(v_k_2535_);
v_r_2538_ = lean_box(v_res_2537_);
return v_r_2538_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2(lean_object* v_upperBound_2539_, lean_object* v_val_2540_, lean_object* v___x_2541_, lean_object* v_fvars_2542_, lean_object* v_next_2543_, lean_object* v_upperBound_2544_, lean_object* v_inst_2545_, lean_object* v_R_2546_, lean_object* v_a_2547_, lean_object* v_b_2548_, lean_object* v_c_2549_, lean_object* v___y_2550_, lean_object* v___y_2551_, lean_object* v___y_2552_, lean_object* v___y_2553_){
_start:
{
lean_object* v___x_2555_; 
v___x_2555_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___redArg(v_upperBound_2539_, v_val_2540_, v___x_2541_, v_fvars_2542_, v_next_2543_, v_upperBound_2544_, v_a_2547_, v_b_2548_, v___y_2550_, v___y_2551_, v___y_2552_, v___y_2553_);
return v___x_2555_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2___boxed(lean_object* v_upperBound_2556_, lean_object* v_val_2557_, lean_object* v___x_2558_, lean_object* v_fvars_2559_, lean_object* v_next_2560_, lean_object* v_upperBound_2561_, lean_object* v_inst_2562_, lean_object* v_R_2563_, lean_object* v_a_2564_, lean_object* v_b_2565_, lean_object* v_c_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_, lean_object* v___y_2569_, lean_object* v___y_2570_, lean_object* v___y_2571_){
_start:
{
lean_object* v_res_2572_; 
v_res_2572_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__2(v_upperBound_2556_, v_val_2557_, v___x_2558_, v_fvars_2559_, v_next_2560_, v_upperBound_2561_, v_inst_2562_, v_R_2563_, v_a_2564_, v_b_2565_, v_c_2566_, v___y_2567_, v___y_2568_, v___y_2569_, v___y_2570_);
lean_dec(v___y_2570_);
lean_dec_ref(v___y_2569_);
lean_dec(v___y_2568_);
lean_dec_ref(v___y_2567_);
lean_dec(v_upperBound_2561_);
lean_dec(v_next_2560_);
lean_dec_ref(v_fvars_2559_);
lean_dec_ref(v___x_2558_);
lean_dec_ref(v_val_2557_);
lean_dec(v_upperBound_2556_);
return v_res_2572_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4(lean_object* v_upperBound_2573_, lean_object* v_fvars_2574_, lean_object* v_inst_2575_, lean_object* v_R_2576_, lean_object* v_a_2577_, lean_object* v_b_2578_, lean_object* v_c_2579_, lean_object* v___y_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_){
_start:
{
lean_object* v___x_2585_; 
v___x_2585_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___redArg(v_upperBound_2573_, v_fvars_2574_, v_a_2577_, v_b_2578_, v___y_2580_, v___y_2581_, v___y_2582_, v___y_2583_);
return v___x_2585_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4___boxed(lean_object* v_upperBound_2586_, lean_object* v_fvars_2587_, lean_object* v_inst_2588_, lean_object* v_R_2589_, lean_object* v_a_2590_, lean_object* v_b_2591_, lean_object* v_c_2592_, lean_object* v___y_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_, lean_object* v___y_2596_, lean_object* v___y_2597_){
_start:
{
lean_object* v_res_2598_; 
v_res_2598_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__4(v_upperBound_2586_, v_fvars_2587_, v_inst_2588_, v_R_2589_, v_a_2590_, v_b_2591_, v_c_2592_, v___y_2593_, v___y_2594_, v___y_2595_, v___y_2596_);
lean_dec(v___y_2596_);
lean_dec_ref(v___y_2595_);
lean_dec(v___y_2594_);
lean_dec_ref(v___y_2593_);
lean_dec_ref(v_fvars_2587_);
lean_dec(v_upperBound_2586_);
return v_res_2598_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6(lean_object* v_00_u03b2_2599_, lean_object* v_x_2600_, lean_object* v_x_2601_, lean_object* v_x_2602_){
_start:
{
lean_object* v___x_2603_; 
v___x_2603_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6___redArg(v_x_2600_, v_x_2601_, v_x_2602_);
return v___x_2603_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7(lean_object* v_00_u03b2_2604_, lean_object* v_x_2605_, lean_object* v_x_2606_){
_start:
{
lean_object* v___x_2607_; 
v___x_2607_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7___redArg(v_x_2605_, v_x_2606_);
return v___x_2607_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7___boxed(lean_object* v_00_u03b2_2608_, lean_object* v_x_2609_, lean_object* v_x_2610_){
_start:
{
lean_object* v_res_2611_; 
v_res_2611_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7(v_00_u03b2_2608_, v_x_2609_, v_x_2610_);
lean_dec_ref(v_x_2610_);
lean_dec_ref(v_x_2609_);
return v_res_2611_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12(lean_object* v_00_u03b2_2612_, lean_object* v_msg_2613_, lean_object* v___y_2614_, lean_object* v___y_2615_, lean_object* v___y_2616_, lean_object* v___y_2617_){
_start:
{
lean_object* v___x_2619_; 
v___x_2619_ = l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12___redArg(v_msg_2613_, v___y_2614_, v___y_2615_, v___y_2616_, v___y_2617_);
return v___x_2619_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12___boxed(lean_object* v_00_u03b2_2620_, lean_object* v_msg_2621_, lean_object* v___y_2622_, lean_object* v___y_2623_, lean_object* v___y_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_){
_start:
{
lean_object* v_res_2627_; 
v_res_2627_ = l_panic___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__12(v_00_u03b2_2620_, v_msg_2621_, v___y_2622_, v___y_2623_, v___y_2624_, v___y_2625_);
lean_dec(v___y_2625_);
lean_dec_ref(v___y_2624_);
lean_dec(v___y_2623_);
lean_dec_ref(v___y_2622_);
return v_res_2627_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9(lean_object* v_00_u03b2_2628_, lean_object* v_inst_2629_, lean_object* v_inst_2630_, lean_object* v_forConst_2631_, lean_object* v_key_2632_, lean_object* v_realize_2633_, lean_object* v_a_2634_, lean_object* v_a_2635_, lean_object* v_a_2636_, lean_object* v_a_2637_){
_start:
{
lean_object* v___x_2639_; 
v___x_2639_ = l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___redArg(v_inst_2629_, v_inst_2630_, v_forConst_2631_, v_key_2632_, v_realize_2633_, v_a_2634_, v_a_2635_, v_a_2636_, v_a_2637_);
return v___x_2639_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9___boxed(lean_object* v_00_u03b2_2640_, lean_object* v_inst_2641_, lean_object* v_inst_2642_, lean_object* v_forConst_2643_, lean_object* v_key_2644_, lean_object* v_realize_2645_, lean_object* v_a_2646_, lean_object* v_a_2647_, lean_object* v_a_2648_, lean_object* v_a_2649_, lean_object* v_a_2650_){
_start:
{
lean_object* v_res_2651_; 
v_res_2651_ = l_Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9(v_00_u03b2_2640_, v_inst_2641_, v_inst_2642_, v_forConst_2643_, v_key_2644_, v_realize_2645_, v_a_2646_, v_a_2647_, v_a_2648_, v_a_2649_);
lean_dec(v_a_2649_);
lean_dec_ref(v_a_2648_);
lean_dec(v_a_2647_);
lean_dec_ref(v_a_2646_);
return v_res_2651_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6(lean_object* v_00_u03b2_2652_, lean_object* v_x_2653_, size_t v_x_2654_, size_t v_x_2655_, lean_object* v_x_2656_, lean_object* v_x_2657_){
_start:
{
lean_object* v___x_2658_; 
v___x_2658_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___redArg(v_x_2653_, v_x_2654_, v_x_2655_, v_x_2656_, v_x_2657_);
return v___x_2658_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6___boxed(lean_object* v_00_u03b2_2659_, lean_object* v_x_2660_, lean_object* v_x_2661_, lean_object* v_x_2662_, lean_object* v_x_2663_, lean_object* v_x_2664_){
_start:
{
size_t v_x_14249__boxed_2665_; size_t v_x_14250__boxed_2666_; lean_object* v_res_2667_; 
v_x_14249__boxed_2665_ = lean_unbox_usize(v_x_2661_);
lean_dec(v_x_2661_);
v_x_14250__boxed_2666_ = lean_unbox_usize(v_x_2662_);
lean_dec(v_x_2662_);
v_res_2667_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6(v_00_u03b2_2659_, v_x_2660_, v_x_14249__boxed_2665_, v_x_14250__boxed_2666_, v_x_2663_, v_x_2664_);
return v_res_2667_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8(lean_object* v_00_u03b2_2668_, lean_object* v_x_2669_, size_t v_x_2670_, lean_object* v_x_2671_){
_start:
{
lean_object* v___x_2672_; 
v___x_2672_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8___redArg(v_x_2669_, v_x_2670_, v_x_2671_);
return v___x_2672_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8___boxed(lean_object* v_00_u03b2_2673_, lean_object* v_x_2674_, lean_object* v_x_2675_, lean_object* v_x_2676_){
_start:
{
size_t v_x_14266__boxed_2677_; lean_object* v_res_2678_; 
v_x_14266__boxed_2677_ = lean_unbox_usize(v_x_2675_);
lean_dec(v_x_2675_);
v_res_2678_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8(v_00_u03b2_2673_, v_x_2674_, v_x_14266__boxed_2677_, v_x_2676_);
lean_dec_ref(v_x_2676_);
lean_dec_ref(v_x_2674_);
return v_res_2678_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7(lean_object* v_00_u03b2_2679_, lean_object* v_n_2680_, lean_object* v_k_2681_, lean_object* v_v_2682_){
_start:
{
lean_object* v___x_2683_; 
v___x_2683_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7___redArg(v_n_2680_, v_k_2681_, v_v_2682_);
return v___x_2683_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8(lean_object* v_00_u03b2_2684_, size_t v_depth_2685_, lean_object* v_keys_2686_, lean_object* v_vals_2687_, lean_object* v_heq_2688_, lean_object* v_i_2689_, lean_object* v_entries_2690_){
_start:
{
lean_object* v___x_2691_; 
v___x_2691_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___redArg(v_depth_2685_, v_keys_2686_, v_vals_2687_, v_i_2689_, v_entries_2690_);
return v___x_2691_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8___boxed(lean_object* v_00_u03b2_2692_, lean_object* v_depth_2693_, lean_object* v_keys_2694_, lean_object* v_vals_2695_, lean_object* v_heq_2696_, lean_object* v_i_2697_, lean_object* v_entries_2698_){
_start:
{
size_t v_depth_boxed_2699_; lean_object* v_res_2700_; 
v_depth_boxed_2699_ = lean_unbox_usize(v_depth_2693_);
lean_dec(v_depth_2693_);
v_res_2700_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__8(v_00_u03b2_2692_, v_depth_boxed_2699_, v_keys_2694_, v_vals_2695_, v_heq_2696_, v_i_2697_, v_entries_2698_);
lean_dec_ref(v_vals_2695_);
lean_dec_ref(v_keys_2694_);
return v_res_2700_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11(lean_object* v_00_u03b2_2701_, lean_object* v_keys_2702_, lean_object* v_vals_2703_, lean_object* v_heq_2704_, lean_object* v_i_2705_, lean_object* v_k_2706_){
_start:
{
lean_object* v___x_2707_; 
v___x_2707_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___redArg(v_keys_2702_, v_vals_2703_, v_i_2705_, v_k_2706_);
return v___x_2707_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11___boxed(lean_object* v_00_u03b2_2708_, lean_object* v_keys_2709_, lean_object* v_vals_2710_, lean_object* v_heq_2711_, lean_object* v_i_2712_, lean_object* v_k_2713_){
_start:
{
lean_object* v_res_2714_; 
v_res_2714_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__7_spec__8_spec__11(v_00_u03b2_2708_, v_keys_2709_, v_vals_2710_, v_heq_2711_, v_i_2712_, v_k_2713_);
lean_dec_ref(v_k_2713_);
lean_dec_ref(v_vals_2710_);
lean_dec_ref(v_keys_2709_);
return v_res_2714_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15(lean_object* v_00_u03b2_2715_, lean_object* v_x_2716_, lean_object* v_x_2717_){
_start:
{
lean_object* v___x_2718_; 
v___x_2718_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15___redArg(v_x_2716_, v_x_2717_);
return v___x_2718_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15___boxed(lean_object* v_00_u03b2_2719_, lean_object* v_x_2720_, lean_object* v_x_2721_){
_start:
{
lean_object* v_res_2722_; 
v_res_2722_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15(v_00_u03b2_2719_, v_x_2720_, v_x_2721_);
lean_dec_ref(v_x_2721_);
lean_dec_ref(v_x_2720_);
return v_res_2722_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16(lean_object* v_00_u03b2_2723_, lean_object* v_x_2724_, lean_object* v_x_2725_, lean_object* v_x_2726_){
_start:
{
lean_object* v___x_2727_; 
v___x_2727_ = l_Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16___redArg(v_x_2724_, v_x_2725_, v_x_2726_);
return v___x_2727_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12(lean_object* v_00_u03b2_2728_, lean_object* v_x_2729_, lean_object* v_x_2730_, lean_object* v_x_2731_, lean_object* v_x_2732_){
_start:
{
lean_object* v___x_2733_; 
v___x_2733_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__6_spec__6_spec__7_spec__12___redArg(v_x_2729_, v_x_2730_, v_x_2731_, v_x_2732_);
return v___x_2733_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18(lean_object* v_00_u03b2_2734_, lean_object* v_x_2735_, size_t v_x_2736_, lean_object* v_x_2737_){
_start:
{
lean_object* v___x_2738_; 
v___x_2738_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18___redArg(v_x_2735_, v_x_2736_, v_x_2737_);
return v___x_2738_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18___boxed(lean_object* v_00_u03b2_2739_, lean_object* v_x_2740_, lean_object* v_x_2741_, lean_object* v_x_2742_){
_start:
{
size_t v_x_14309__boxed_2743_; lean_object* v_res_2744_; 
v_x_14309__boxed_2743_ = lean_unbox_usize(v_x_2741_);
lean_dec(v_x_2741_);
v_res_2744_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18(v_00_u03b2_2739_, v_x_2740_, v_x_14309__boxed_2743_, v_x_2742_);
lean_dec_ref(v_x_2742_);
lean_dec_ref(v_x_2740_);
return v_res_2744_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20(lean_object* v_00_u03b2_2745_, lean_object* v_x_2746_, size_t v_x_2747_, size_t v_x_2748_, lean_object* v_x_2749_, lean_object* v_x_2750_){
_start:
{
lean_object* v___x_2751_; 
v___x_2751_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___redArg(v_x_2746_, v_x_2747_, v_x_2748_, v_x_2749_, v_x_2750_);
return v___x_2751_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20___boxed(lean_object* v_00_u03b2_2752_, lean_object* v_x_2753_, lean_object* v_x_2754_, lean_object* v_x_2755_, lean_object* v_x_2756_, lean_object* v_x_2757_){
_start:
{
size_t v_x_14320__boxed_2758_; size_t v_x_14321__boxed_2759_; lean_object* v_res_2760_; 
v_x_14320__boxed_2758_ = lean_unbox_usize(v_x_2754_);
lean_dec(v_x_2754_);
v_x_14321__boxed_2759_ = lean_unbox_usize(v_x_2755_);
lean_dec(v_x_2755_);
v_res_2760_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20(v_00_u03b2_2752_, v_x_2753_, v_x_14320__boxed_2758_, v_x_14321__boxed_2759_, v_x_2756_, v_x_2757_);
return v_res_2760_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19(lean_object* v_00_u03b2_2761_, lean_object* v_keys_2762_, lean_object* v_vals_2763_, lean_object* v_heq_2764_, lean_object* v_i_2765_, lean_object* v_k_2766_){
_start:
{
lean_object* v___x_2767_; 
v___x_2767_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___redArg(v_keys_2762_, v_vals_2763_, v_i_2765_, v_k_2766_);
return v___x_2767_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19___boxed(lean_object* v_00_u03b2_2768_, lean_object* v_keys_2769_, lean_object* v_vals_2770_, lean_object* v_heq_2771_, lean_object* v_i_2772_, lean_object* v_k_2773_){
_start:
{
lean_object* v_res_2774_; 
v_res_2774_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__15_spec__18_spec__19(v_00_u03b2_2768_, v_keys_2769_, v_vals_2770_, v_heq_2771_, v_i_2772_, v_k_2773_);
lean_dec_ref(v_k_2773_);
lean_dec_ref(v_vals_2770_);
lean_dec_ref(v_keys_2769_);
return v_res_2774_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22(lean_object* v_00_u03b2_2775_, lean_object* v_n_2776_, lean_object* v_k_2777_, lean_object* v_v_2778_){
_start:
{
lean_object* v___x_2779_; 
v___x_2779_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22___redArg(v_n_2776_, v_k_2777_, v_v_2778_);
return v___x_2779_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23(lean_object* v_00_u03b2_2780_, size_t v_depth_2781_, lean_object* v_keys_2782_, lean_object* v_vals_2783_, lean_object* v_heq_2784_, lean_object* v_i_2785_, lean_object* v_entries_2786_){
_start:
{
lean_object* v___x_2787_; 
v___x_2787_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___redArg(v_depth_2781_, v_keys_2782_, v_vals_2783_, v_i_2785_, v_entries_2786_);
return v___x_2787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23___boxed(lean_object* v_00_u03b2_2788_, lean_object* v_depth_2789_, lean_object* v_keys_2790_, lean_object* v_vals_2791_, lean_object* v_heq_2792_, lean_object* v_i_2793_, lean_object* v_entries_2794_){
_start:
{
size_t v_depth_boxed_2795_; lean_object* v_res_2796_; 
v_depth_boxed_2795_ = lean_unbox_usize(v_depth_2789_);
lean_dec(v_depth_2789_);
v_res_2796_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__23(v_00_u03b2_2788_, v_depth_boxed_2795_, v_keys_2790_, v_vals_2791_, v_heq_2792_, v_i_2793_, v_entries_2794_);
lean_dec_ref(v_vals_2791_);
lean_dec_ref(v_keys_2790_);
return v_res_2796_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23(lean_object* v_00_u03b2_2797_, lean_object* v_x_2798_, lean_object* v_x_2799_, lean_object* v_x_2800_, lean_object* v_x_2801_){
_start:
{
lean_object* v___x_2802_; 
v___x_2802_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Environment_realizeValue___at___00Lean_Meta_realizeValue___at___00__private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux_spec__9_spec__11_spec__16_spec__20_spec__22_spec__23___redArg(v_x_2798_, v_x_2799_, v_x_2800_, v_x_2801_);
return v___x_2802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getFunInfo(lean_object* v_fn_2803_, lean_object* v_maxArgs_x3f_2804_, lean_object* v_a_2805_, lean_object* v_a_2806_, lean_object* v_a_2807_, lean_object* v_a_2808_){
_start:
{
lean_object* v___x_2810_; 
v___x_2810_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux(v_fn_2803_, v_maxArgs_x3f_2804_, v_a_2805_, v_a_2806_, v_a_2807_, v_a_2808_);
return v___x_2810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getFunInfo___boxed(lean_object* v_fn_2811_, lean_object* v_maxArgs_x3f_2812_, lean_object* v_a_2813_, lean_object* v_a_2814_, lean_object* v_a_2815_, lean_object* v_a_2816_, lean_object* v_a_2817_){
_start:
{
lean_object* v_res_2818_; 
v_res_2818_ = l_Lean_Meta_getFunInfo(v_fn_2811_, v_maxArgs_x3f_2812_, v_a_2813_, v_a_2814_, v_a_2815_, v_a_2816_);
lean_dec(v_a_2816_);
lean_dec_ref(v_a_2815_);
lean_dec(v_a_2814_);
lean_dec_ref(v_a_2813_);
return v_res_2818_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getFunInfoNArgs(lean_object* v_fn_2819_, lean_object* v_nargs_2820_, lean_object* v_a_2821_, lean_object* v_a_2822_, lean_object* v_a_2823_, lean_object* v_a_2824_){
_start:
{
lean_object* v___x_2826_; lean_object* v___x_2827_; 
v___x_2826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2826_, 0, v_nargs_2820_);
v___x_2827_ = l___private_Lean_Meta_FunInfo_0__Lean_Meta_getFunInfoAux(v_fn_2819_, v___x_2826_, v_a_2821_, v_a_2822_, v_a_2823_, v_a_2824_);
return v___x_2827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getFunInfoNArgs___boxed(lean_object* v_fn_2828_, lean_object* v_nargs_2829_, lean_object* v_a_2830_, lean_object* v_a_2831_, lean_object* v_a_2832_, lean_object* v_a_2833_, lean_object* v_a_2834_){
_start:
{
lean_object* v_res_2835_; 
v_res_2835_ = l_Lean_Meta_getFunInfoNArgs(v_fn_2828_, v_nargs_2829_, v_a_2830_, v_a_2831_, v_a_2832_, v_a_2833_);
lean_dec(v_a_2833_);
lean_dec_ref(v_a_2832_);
lean_dec(v_a_2831_);
lean_dec_ref(v_a_2830_);
return v_res_2835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_FunInfo_getArity(lean_object* v_info_2836_){
_start:
{
lean_object* v_paramInfo_2837_; lean_object* v___x_2838_; 
v_paramInfo_2837_ = lean_ctor_get(v_info_2836_, 0);
v___x_2838_ = lean_array_get_size(v_paramInfo_2837_);
return v___x_2838_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_FunInfo_getArity___boxed(lean_object* v_info_2839_){
_start:
{
lean_object* v_res_2840_; 
v_res_2840_ = l_Lean_Meta_FunInfo_getArity(v_info_2839_);
lean_dec_ref(v_info_2839_);
return v_res_2840_;
}
}
lean_object* runtime_initialize_Lean_Meta_InferType(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_FunInfo(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_FunInfo(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_InferType(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_FunInfo(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_FunInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_FunInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_FunInfo(builtin);
}
#ifdef __cplusplus
}
#endif
