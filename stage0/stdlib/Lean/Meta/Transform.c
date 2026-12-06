// Lean compiler output
// Module: Lean.Meta.Transform
// Imports: public import Lean.Meta.FunInfo public import Init.Data.Range.Polymorphic.RangeIterator import Init.Data.Range.Polymorphic.Iterators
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLetFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFunInfoNArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t l_Lean_Expr_isConst(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_maxRecDepthErrorMessage;
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_updateAppN(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ExprStructEq_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_hash___boxed(lean_object*);
lean_object* l_Lean_MonadCacheT_instMonad___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MonadCacheT_instMonadControl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadControlTOfMonadControl___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadControlTOfMonadControl___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_modifyGetUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Expr_withAppAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_checkSystem___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MonadCacheT_instMonadLift___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MonadCacheT_instMonad___aux__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_withIncRecDepth___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_ConstantInfo_hasValue(lean_object*, uint8_t);
lean_object* l_Lean_Core_instantiateValueLevelParams(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_IO_CancelToken_isSet(lean_object*);
extern lean_object* l_Lean_interruptExceptionId;
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFunInfoNArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLocalDecl___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_mkForallFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLetDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Meta_mkLetFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withIncRecDepth___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_patternWithRef_x3f(lean_object*);
lean_object* l_Lean_instReprExpr_repr(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Expr_constLevels_x21(lean_object*);
lean_object* l_Lean_Expr_betaRev(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_FVarId_findDecl_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_value_x3f(lean_object*, uint8_t);
lean_object* l_Lean_LocalDecl_index(lean_object*);
lean_object* l_Lean_Environment_unlockAsync(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_Lean_Expr_isHeadBetaTarget(lean_object*, uint8_t);
lean_object* l_Lean_Expr_headBeta(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getValue_x3f___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_beta(lean_object*, lean_object*);
lean_object* l_Lean_Core_liftIOCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_local_ctx_num_indices(lean_object*);
lean_object* l_Lean_inaccessible_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instInhabitedTransformStep_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_instInhabitedTransformStep_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedTransformStep_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedTransformStep_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedTransformStep_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_instInhabitedTransformStep_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedTransformStep_default___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedTransformStep_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTransformStep_default___closed__2;
static lean_once_cell_t l_Lean_instInhabitedTransformStep_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTransformStep_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTransformStep_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTransformStep;
static const lean_string_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprTransformStep_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.TransformStep.done"};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__0 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__1 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__1_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__2 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__2_value;
static lean_once_cell_t l_Lean_instReprTransformStep_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprTransformStep_repr___closed__3;
static lean_once_cell_t l_Lean_instReprTransformStep_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprTransformStep_repr___closed__4;
static const lean_string_object l_Lean_instReprTransformStep_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.TransformStep.visit"};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__5 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__5_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__5_value)}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__6 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__6_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__7 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__7_value;
static const lean_string_object l_Lean_instReprTransformStep_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.TransformStep.continue"};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__8 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__8_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__8_value)}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__9 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__9_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__10 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprTransformStep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprTransformStep_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprTransformStep___closed__0 = (const lean_object*)&l_Lean_instReprTransformStep___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprTransformStep = (const lean_object*)&l_Lean_instReprTransformStep___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "transform"};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_checkSystem___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__0_value)} };
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__1 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Core_transform___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___redArg___closed__0;
static lean_once_cell_t l_Lean_Core_transform___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___redArg___closed__1;
static lean_once_cell_t l_Lean_Core_transform___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Core_betaReduce___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Core_betaReduce___lam__0___closed__0 = (const lean_object*)&l_Lean_Core_betaReduce___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg();
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___boxed(lean_object*);
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value;
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value;
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 128, 123, 132, 117, 90, 116, 101)}};
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(88, 230, 219, 180, 63, 89, 202, 3)}};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Core_betaReduce___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_betaReduce___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Core_betaReduce___closed__0 = (const lean_object*)&l_Lean_Core_betaReduce___closed__0_value;
static const lean_closure_object l_Lean_Core_betaReduce___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_betaReduce___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Core_betaReduce___closed__1 = (const lean_object*)&l_Lean_Core_betaReduce___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13___boxed, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__0_value)} };
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9___boxed(lean_object**);
static const lean_array_object l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(uint8_t, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_zetaReduce___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_zetaReduce___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_zetaReduce___closed__0 = (const lean_object*)&l_Lean_Meta_zetaReduce___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce(lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_eraseInaccessibleAnnotations___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_eraseInaccessibleAnnotations___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___closed__0 = (const lean_object*)&l_Lean_Meta_eraseInaccessibleAnnotations___closed__0_value;
static const lean_closure_object l_Lean_Meta_eraseInaccessibleAnnotations___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_eraseInaccessibleAnnotations___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___closed__1 = (const lean_object*)&l_Lean_Meta_eraseInaccessibleAnnotations___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_erasePatternRefAnnotations___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_erasePatternRefAnnotations___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_erasePatternRefAnnotations___closed__0 = (const lean_object*)&l_Lean_Meta_erasePatternRefAnnotations___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_TransformStep_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 2)
{
lean_object* v_e_x3f_7_; lean_object* v___x_8_; 
v_e_x3f_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_e_x3f_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_e_x3f_7_);
return v___x_8_;
}
else
{
lean_object* v_e_9_; lean_object* v___x_10_; 
v_e_9_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_e_9_);
lean_dec_ref(v_t_5_);
v___x_10_ = lean_apply_1(v_k_6_, v_e_9_);
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim(lean_object* v_motive_11_, lean_object* v_ctorIdx_12_, lean_object* v_t_13_, lean_object* v_h_14_, lean_object* v_k_15_){
_start:
{
lean_object* v___x_16_; 
v___x_16_ = l_Lean_TransformStep_ctorElim___redArg(v_t_13_, v_k_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___boxed(lean_object* v_motive_17_, lean_object* v_ctorIdx_18_, lean_object* v_t_19_, lean_object* v_h_20_, lean_object* v_k_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Lean_TransformStep_ctorElim(v_motive_17_, v_ctorIdx_18_, v_t_19_, v_h_20_, v_k_21_);
lean_dec(v_ctorIdx_18_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim___redArg(lean_object* v_t_23_, lean_object* v_done_24_){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = l_Lean_TransformStep_ctorElim___redArg(v_t_23_, v_done_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim(lean_object* v_motive_26_, lean_object* v_t_27_, lean_object* v_h_28_, lean_object* v_done_29_){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = l_Lean_TransformStep_ctorElim___redArg(v_t_27_, v_done_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim___redArg(lean_object* v_t_31_, lean_object* v_visit_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l_Lean_TransformStep_ctorElim___redArg(v_t_31_, v_visit_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim(lean_object* v_motive_34_, lean_object* v_t_35_, lean_object* v_h_36_, lean_object* v_visit_37_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = l_Lean_TransformStep_ctorElim___redArg(v_t_35_, v_visit_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim___redArg(lean_object* v_t_39_, lean_object* v_continue_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = l_Lean_TransformStep_ctorElim___redArg(v_t_39_, v_continue_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_continue_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = l_Lean_TransformStep_ctorElim___redArg(v_t_43_, v_continue_45_);
return v___x_46_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep_default___closed__2(void){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_50_ = lean_box(0);
v___x_51_ = ((lean_object*)(l_Lean_instInhabitedTransformStep_default___closed__1));
v___x_52_ = l_Lean_Expr_const___override(v___x_51_, v___x_50_);
return v___x_52_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep_default___closed__3(void){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_53_ = lean_obj_once(&l_Lean_instInhabitedTransformStep_default___closed__2, &l_Lean_instInhabitedTransformStep_default___closed__2_once, _init_l_Lean_instInhabitedTransformStep_default___closed__2);
v___x_54_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_54_, 0, v___x_53_);
return v___x_54_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep_default(void){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = lean_obj_once(&l_Lean_instInhabitedTransformStep_default___closed__3, &l_Lean_instInhabitedTransformStep_default___closed__3_once, _init_l_Lean_instInhabitedTransformStep_default___closed__3);
return v___x_55_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep(void){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Lean_instInhabitedTransformStep_default;
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(lean_object* v_x_63_, lean_object* v_x_64_){
_start:
{
if (lean_obj_tag(v_x_63_) == 0)
{
lean_object* v___x_65_; 
v___x_65_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1));
return v___x_65_;
}
else
{
lean_object* v_val_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v_val_66_ = lean_ctor_get(v_x_63_, 0);
lean_inc(v_val_66_);
lean_dec_ref_known(v_x_63_, 1);
v___x_67_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3));
v___x_68_ = lean_unsigned_to_nat(1024u);
v___x_69_ = l_Lean_instReprExpr_repr(v_val_66_, v___x_68_);
v___x_70_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_70_, 0, v___x_67_);
lean_ctor_set(v___x_70_, 1, v___x_69_);
v___x_71_ = l_Repr_addAppParen(v___x_70_, v_x_64_);
return v___x_71_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___boxed(lean_object* v_x_72_, lean_object* v_x_73_){
_start:
{
lean_object* v_res_74_; 
v_res_74_ = l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(v_x_72_, v_x_73_);
lean_dec(v_x_73_);
return v_res_74_;
}
}
static lean_object* _init_l_Lean_instReprTransformStep_repr___closed__3(void){
_start:
{
lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_81_ = lean_unsigned_to_nat(2u);
v___x_82_ = lean_nat_to_int(v___x_81_);
return v___x_82_;
}
}
static lean_object* _init_l_Lean_instReprTransformStep_repr___closed__4(void){
_start:
{
lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_83_ = lean_unsigned_to_nat(1u);
v___x_84_ = lean_nat_to_int(v___x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr(lean_object* v_x_97_, lean_object* v_prec_98_){
_start:
{
switch(lean_obj_tag(v_x_97_))
{
case 0:
{
lean_object* v_e_99_; lean_object* v___y_101_; lean_object* v___x_110_; uint8_t v___x_111_; 
v_e_99_ = lean_ctor_get(v_x_97_, 0);
lean_inc_ref(v_e_99_);
lean_dec_ref_known(v_x_97_, 1);
v___x_110_ = lean_unsigned_to_nat(1024u);
v___x_111_ = lean_nat_dec_le(v___x_110_, v_prec_98_);
if (v___x_111_ == 0)
{
lean_object* v___x_112_; 
v___x_112_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__3, &l_Lean_instReprTransformStep_repr___closed__3_once, _init_l_Lean_instReprTransformStep_repr___closed__3);
v___y_101_ = v___x_112_;
goto v___jp_100_;
}
else
{
lean_object* v___x_113_; 
v___x_113_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__4, &l_Lean_instReprTransformStep_repr___closed__4_once, _init_l_Lean_instReprTransformStep_repr___closed__4);
v___y_101_ = v___x_113_;
goto v___jp_100_;
}
v___jp_100_:
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; uint8_t v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_102_ = ((lean_object*)(l_Lean_instReprTransformStep_repr___closed__2));
v___x_103_ = lean_unsigned_to_nat(1024u);
v___x_104_ = l_Lean_instReprExpr_repr(v_e_99_, v___x_103_);
v___x_105_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_105_, 0, v___x_102_);
lean_ctor_set(v___x_105_, 1, v___x_104_);
lean_inc(v___y_101_);
v___x_106_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_106_, 0, v___y_101_);
lean_ctor_set(v___x_106_, 1, v___x_105_);
v___x_107_ = 0;
v___x_108_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_108_, 0, v___x_106_);
lean_ctor_set_uint8(v___x_108_, sizeof(void*)*1, v___x_107_);
v___x_109_ = l_Repr_addAppParen(v___x_108_, v_prec_98_);
return v___x_109_;
}
}
case 1:
{
lean_object* v_e_114_; lean_object* v___y_116_; lean_object* v___x_125_; uint8_t v___x_126_; 
v_e_114_ = lean_ctor_get(v_x_97_, 0);
lean_inc_ref(v_e_114_);
lean_dec_ref_known(v_x_97_, 1);
v___x_125_ = lean_unsigned_to_nat(1024u);
v___x_126_ = lean_nat_dec_le(v___x_125_, v_prec_98_);
if (v___x_126_ == 0)
{
lean_object* v___x_127_; 
v___x_127_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__3, &l_Lean_instReprTransformStep_repr___closed__3_once, _init_l_Lean_instReprTransformStep_repr___closed__3);
v___y_116_ = v___x_127_;
goto v___jp_115_;
}
else
{
lean_object* v___x_128_; 
v___x_128_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__4, &l_Lean_instReprTransformStep_repr___closed__4_once, _init_l_Lean_instReprTransformStep_repr___closed__4);
v___y_116_ = v___x_128_;
goto v___jp_115_;
}
v___jp_115_:
{
lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; uint8_t v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v___x_117_ = ((lean_object*)(l_Lean_instReprTransformStep_repr___closed__7));
v___x_118_ = lean_unsigned_to_nat(1024u);
v___x_119_ = l_Lean_instReprExpr_repr(v_e_114_, v___x_118_);
v___x_120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_120_, 0, v___x_117_);
lean_ctor_set(v___x_120_, 1, v___x_119_);
lean_inc(v___y_116_);
v___x_121_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_121_, 0, v___y_116_);
lean_ctor_set(v___x_121_, 1, v___x_120_);
v___x_122_ = 0;
v___x_123_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_123_, 0, v___x_121_);
lean_ctor_set_uint8(v___x_123_, sizeof(void*)*1, v___x_122_);
v___x_124_ = l_Repr_addAppParen(v___x_123_, v_prec_98_);
return v___x_124_;
}
}
default: 
{
lean_object* v_e_x3f_129_; lean_object* v___y_131_; lean_object* v___x_140_; uint8_t v___x_141_; 
v_e_x3f_129_ = lean_ctor_get(v_x_97_, 0);
lean_inc(v_e_x3f_129_);
lean_dec_ref_known(v_x_97_, 1);
v___x_140_ = lean_unsigned_to_nat(1024u);
v___x_141_ = lean_nat_dec_le(v___x_140_, v_prec_98_);
if (v___x_141_ == 0)
{
lean_object* v___x_142_; 
v___x_142_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__3, &l_Lean_instReprTransformStep_repr___closed__3_once, _init_l_Lean_instReprTransformStep_repr___closed__3);
v___y_131_ = v___x_142_;
goto v___jp_130_;
}
else
{
lean_object* v___x_143_; 
v___x_143_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__4, &l_Lean_instReprTransformStep_repr___closed__4_once, _init_l_Lean_instReprTransformStep_repr___closed__4);
v___y_131_ = v___x_143_;
goto v___jp_130_;
}
v___jp_130_:
{
lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; uint8_t v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_132_ = ((lean_object*)(l_Lean_instReprTransformStep_repr___closed__10));
v___x_133_ = lean_unsigned_to_nat(1024u);
v___x_134_ = l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(v_e_x3f_129_, v___x_133_);
v___x_135_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_135_, 0, v___x_132_);
lean_ctor_set(v___x_135_, 1, v___x_134_);
lean_inc(v___y_131_);
v___x_136_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_136_, 0, v___y_131_);
lean_ctor_set(v___x_136_, 1, v___x_135_);
v___x_137_ = 0;
v___x_138_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_138_, 0, v___x_136_);
lean_ctor_set_uint8(v___x_138_, sizeof(void*)*1, v___x_137_);
v___x_139_ = l_Repr_addAppParen(v___x_138_, v_prec_98_);
return v___x_139_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr___boxed(lean_object* v_x_144_, lean_object* v_prec_145_){
_start:
{
lean_object* v_res_146_; 
v_res_146_ = l_Lean_instReprTransformStep_repr(v_x_144_, v_prec_145_);
lean_dec(v_prec_145_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0(lean_object* v_toApplicative_149_, lean_object* v___x_150_, lean_object* v___x_151_, lean_object* v_e_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_toPure_154_; lean_object* v___x_155_; lean_object* v___x_156_; 
v_toPure_154_ = lean_ctor_get(v_toApplicative_149_, 1);
lean_inc(v_toPure_154_);
lean_dec_ref(v_toApplicative_149_);
v___x_155_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_150_, v___x_151_, v_a_153_, v_e_152_);
v___x_156_ = lean_apply_2(v_toPure_154_, lean_box(0), v___x_155_);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0___boxed(lean_object* v_toApplicative_157_, lean_object* v___x_158_, lean_object* v___x_159_, lean_object* v_e_160_, lean_object* v_a_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0(v_toApplicative_157_, v___x_158_, v___x_159_, v_e_160_, v_a_161_);
lean_dec_ref(v_a_161_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__1(lean_object* v_toApplicative_163_, lean_object* v_a_164_, lean_object* v_a_165_){
_start:
{
lean_object* v_toPure_166_; lean_object* v___x_167_; 
v_toPure_166_ = lean_ctor_get(v_toApplicative_163_, 1);
lean_inc(v_toPure_166_);
lean_dec_ref(v_toApplicative_163_);
v___x_167_ = lean_apply_2(v_toPure_166_, lean_box(0), v_a_164_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2(lean_object* v___x_168_, lean_object* v___x_169_, lean_object* v_e_170_, lean_object* v_a_171_, lean_object* v_s_172_){
_start:
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_173_ = lean_box(0);
v___x_174_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_168_, v___x_169_, v_s_172_, v_e_170_, v_a_171_);
v___x_175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_175_, 0, v___x_173_);
lean_ctor_set(v___x_175_, 1, v___x_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3(lean_object* v_toApplicative_176_, lean_object* v___x_177_, lean_object* v___x_178_, lean_object* v_e_179_, lean_object* v_a_180_, lean_object* v_x_181_, lean_object* v_toBind_182_, lean_object* v_a_183_){
_start:
{
lean_object* v___f_184_; lean_object* v___f_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
lean_inc_ref(v_a_183_);
v___f_184_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__1), 3, 2);
lean_closure_set(v___f_184_, 0, v_toApplicative_176_);
lean_closure_set(v___f_184_, 1, v_a_183_);
v___f_185_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2), 5, 4);
lean_closure_set(v___f_185_, 0, v___x_177_);
lean_closure_set(v___f_185_, 1, v___x_178_);
lean_closure_set(v___f_185_, 2, v_e_179_);
lean_closure_set(v___f_185_, 3, v_a_183_);
lean_inc(v_a_180_);
v___x_186_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_186_, 0, lean_box(0));
lean_closure_set(v___x_186_, 1, lean_box(0));
lean_closure_set(v___x_186_, 2, lean_box(0));
lean_closure_set(v___x_186_, 3, v_a_180_);
lean_closure_set(v___x_186_, 4, v___f_185_);
v___x_187_ = lean_apply_2(v_x_181_, lean_box(0), v___x_186_);
v___x_188_ = lean_apply_4(v_toBind_182_, lean_box(0), lean_box(0), v___x_187_, v___f_184_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed(lean_object* v_toApplicative_189_, lean_object* v___x_190_, lean_object* v___x_191_, lean_object* v_e_192_, lean_object* v_a_193_, lean_object* v_x_194_, lean_object* v_toBind_195_, lean_object* v_a_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3(v_toApplicative_189_, v___x_190_, v___x_191_, v_e_192_, v_a_193_, v_x_194_, v_toBind_195_, v_a_196_);
lean_dec(v_a_193_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20(lean_object* v_inst_201_, lean_object* v_x_202_, lean_object* v___x_203_, lean_object* v___x_204_, lean_object* v_inst_205_, lean_object* v___f_206_, lean_object* v___x_207_, lean_object* v___x_208_, lean_object* v_a_209_, lean_object* v_toBind_210_, lean_object* v___f_211_, lean_object* v_toApplicative_212_, lean_object* v_a_213_){
_start:
{
if (lean_obj_tag(v_a_213_) == 0)
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_2753__overap_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
lean_dec_ref(v_toApplicative_212_);
v___x_214_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__1));
v___x_215_ = lean_apply_2(v_inst_201_, lean_box(0), v___x_214_);
lean_inc_ref(v___x_204_);
lean_inc_ref(v___x_203_);
v___x_216_ = lean_alloc_closure((void*)(l_Lean_MonadCacheT_instMonadLift___aux__1___boxed), 10, 9);
lean_closure_set(v___x_216_, 0, lean_box(0));
lean_closure_set(v___x_216_, 1, lean_box(0));
lean_closure_set(v___x_216_, 2, lean_box(0));
lean_closure_set(v___x_216_, 3, lean_box(0));
lean_closure_set(v___x_216_, 4, v_x_202_);
lean_closure_set(v___x_216_, 5, v___x_203_);
lean_closure_set(v___x_216_, 6, v___x_204_);
lean_closure_set(v___x_216_, 7, lean_box(0));
lean_closure_set(v___x_216_, 8, v___x_215_);
v___x_217_ = lean_alloc_closure((void*)(l_Lean_MonadCacheT_instMonad___aux__13___boxed), 13, 12);
lean_closure_set(v___x_217_, 0, lean_box(0));
lean_closure_set(v___x_217_, 1, lean_box(0));
lean_closure_set(v___x_217_, 2, lean_box(0));
lean_closure_set(v___x_217_, 3, lean_box(0));
lean_closure_set(v___x_217_, 4, v_x_202_);
lean_closure_set(v___x_217_, 5, v___x_203_);
lean_closure_set(v___x_217_, 6, v___x_204_);
lean_closure_set(v___x_217_, 7, v_inst_205_);
lean_closure_set(v___x_217_, 8, lean_box(0));
lean_closure_set(v___x_217_, 9, lean_box(0));
lean_closure_set(v___x_217_, 10, v___x_216_);
lean_closure_set(v___x_217_, 11, v___f_206_);
v___x_2753__overap_218_ = l_Lean_Core_withIncRecDepth___redArg(v___x_207_, v___x_208_, v___x_217_);
lean_inc(v_a_209_);
v___x_219_ = lean_apply_1(v___x_2753__overap_218_, v_a_209_);
v___x_220_ = lean_apply_4(v_toBind_210_, lean_box(0), lean_box(0), v___x_219_, v___f_211_);
return v___x_220_;
}
else
{
lean_object* v_val_221_; lean_object* v_toPure_222_; lean_object* v___x_223_; 
lean_dec(v___f_211_);
lean_dec(v_toBind_210_);
lean_dec_ref(v___x_208_);
lean_dec_ref(v___x_207_);
lean_dec(v___f_206_);
lean_dec_ref(v_inst_205_);
lean_dec_ref(v___x_204_);
lean_dec_ref(v___x_203_);
lean_dec(v_inst_201_);
v_val_221_ = lean_ctor_get(v_a_213_, 0);
lean_inc(v_val_221_);
lean_dec_ref_known(v_a_213_, 1);
v_toPure_222_ = lean_ctor_get(v_toApplicative_212_, 1);
lean_inc(v_toPure_222_);
lean_dec_ref(v_toApplicative_212_);
v___x_223_ = lean_apply_2(v_toPure_222_, lean_box(0), v_val_221_);
return v___x_223_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___boxed(lean_object* v_inst_224_, lean_object* v_x_225_, lean_object* v___x_226_, lean_object* v___x_227_, lean_object* v_inst_228_, lean_object* v___f_229_, lean_object* v___x_230_, lean_object* v___x_231_, lean_object* v_a_232_, lean_object* v_toBind_233_, lean_object* v___f_234_, lean_object* v_toApplicative_235_, lean_object* v_a_236_){
_start:
{
lean_object* v_res_237_; 
v_res_237_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20(v_inst_224_, v_x_225_, v___x_226_, v___x_227_, v_inst_228_, v___f_229_, v___x_230_, v___x_231_, v_a_232_, v_toBind_233_, v___f_234_, v_toApplicative_235_, v_a_236_);
lean_dec(v_a_232_);
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13(lean_object* v_toApplicative_238_, lean_object* v_a_239_, lean_object* v_a_240_){
_start:
{
lean_object* v_toPure_241_; lean_object* v___x_242_; lean_object* v___x_243_; 
v_toPure_241_ = lean_ctor_get(v_toApplicative_238_, 1);
lean_inc(v_toPure_241_);
lean_dec_ref(v_toApplicative_238_);
v___x_242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_242_, 0, v_a_239_);
lean_ctor_set(v___x_242_, 1, v_a_240_);
v___x_243_ = lean_apply_2(v_toPure_241_, lean_box(0), v___x_242_);
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12(lean_object* v_toApplicative_244_, lean_object* v___y_245_, lean_object* v_a_246_){
_start:
{
lean_object* v_fst_247_; lean_object* v_snd_248_; lean_object* v_toPure_249_; lean_object* v___x_250_; lean_object* v___x_251_; 
v_fst_247_ = lean_ctor_get(v_a_246_, 0);
lean_inc(v_fst_247_);
v_snd_248_ = lean_ctor_get(v_a_246_, 1);
lean_inc(v_snd_248_);
lean_dec_ref(v_a_246_);
v_toPure_249_ = lean_ctor_get(v_toApplicative_244_, 1);
lean_inc(v_toPure_249_);
lean_dec_ref(v_toApplicative_244_);
v___x_250_ = l_Lean_Expr_updateAppN(v___y_245_, v_fst_247_, v_snd_248_);
lean_dec(v_snd_248_);
v___x_251_ = lean_apply_2(v_toPure_249_, lean_box(0), v___x_250_);
return v___x_251_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12___boxed(lean_object* v_toApplicative_252_, lean_object* v___y_253_, lean_object* v_a_254_){
_start:
{
lean_object* v_res_255_; 
v_res_255_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12(v_toApplicative_252_, v___y_253_, v_a_254_);
lean_dec_ref(v___y_253_);
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4___boxed(lean_object* v_inst_258_, lean_object* v_inst_259_, lean_object* v_inst_260_, lean_object* v_pre_261_, lean_object* v_post_262_, lean_object* v_x_263_, lean_object* v_x_264_, lean_object* v___y_265_, lean_object* v_a_266_){
_start:
{
lean_object* v_res_267_; 
v_res_267_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4(v_inst_258_, v_inst_259_, v_inst_260_, v_pre_261_, v_post_262_, v_x_263_, v_x_264_, v___y_265_, v_a_266_);
lean_dec(v___y_265_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6(lean_object* v_binderType_268_, lean_object* v_a_269_, lean_object* v_binderName_270_, uint8_t v_binderInfo_271_, lean_object* v_inst_272_, lean_object* v_inst_273_, lean_object* v_inst_274_, lean_object* v_pre_275_, lean_object* v_post_276_, lean_object* v_x_277_, lean_object* v_x_278_, lean_object* v___y_279_, lean_object* v_body_280_, lean_object* v___y_281_, lean_object* v_a_282_){
_start:
{
size_t v___x_283_; size_t v___x_284_; uint8_t v___x_285_; 
v___x_283_ = lean_ptr_addr(v_binderType_268_);
v___x_284_ = lean_ptr_addr(v_a_269_);
v___x_285_ = lean_usize_dec_eq(v___x_283_, v___x_284_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; lean_object* v___x_287_; 
lean_dec_ref(v___y_281_);
v___x_286_ = l_Lean_Expr_forallE___override(v_binderName_270_, v_a_269_, v_a_282_, v_binderInfo_271_);
v___x_287_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_272_, v_inst_273_, v_inst_274_, v_pre_275_, v_post_276_, v_x_277_, v_x_278_, v___x_286_, v___y_279_);
return v___x_287_;
}
else
{
size_t v___x_288_; size_t v___x_289_; uint8_t v___x_290_; 
v___x_288_ = lean_ptr_addr(v_body_280_);
v___x_289_ = lean_ptr_addr(v_a_282_);
v___x_290_ = lean_usize_dec_eq(v___x_288_, v___x_289_);
if (v___x_290_ == 0)
{
lean_object* v___x_291_; lean_object* v___x_292_; 
lean_dec_ref(v___y_281_);
v___x_291_ = l_Lean_Expr_forallE___override(v_binderName_270_, v_a_269_, v_a_282_, v_binderInfo_271_);
v___x_292_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_272_, v_inst_273_, v_inst_274_, v_pre_275_, v_post_276_, v_x_277_, v_x_278_, v___x_291_, v___y_279_);
return v___x_292_;
}
else
{
uint8_t v___x_293_; 
v___x_293_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_271_, v_binderInfo_271_);
if (v___x_293_ == 0)
{
lean_object* v___x_294_; lean_object* v___x_295_; 
lean_dec_ref(v___y_281_);
v___x_294_ = l_Lean_Expr_forallE___override(v_binderName_270_, v_a_269_, v_a_282_, v_binderInfo_271_);
v___x_295_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_272_, v_inst_273_, v_inst_274_, v_pre_275_, v_post_276_, v_x_277_, v_x_278_, v___x_294_, v___y_279_);
return v___x_295_;
}
else
{
lean_object* v___x_296_; 
lean_dec_ref(v_a_282_);
lean_dec(v_binderName_270_);
lean_dec_ref(v_a_269_);
v___x_296_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_272_, v_inst_273_, v_inst_274_, v_pre_275_, v_post_276_, v_x_277_, v_x_278_, v___y_281_, v___y_279_);
return v___x_296_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6___boxed(lean_object* v_binderType_297_, lean_object* v_a_298_, lean_object* v_binderName_299_, lean_object* v_binderInfo_300_, lean_object* v_inst_301_, lean_object* v_inst_302_, lean_object* v_inst_303_, lean_object* v_pre_304_, lean_object* v_post_305_, lean_object* v_x_306_, lean_object* v_x_307_, lean_object* v___y_308_, lean_object* v_body_309_, lean_object* v___y_310_, lean_object* v_a_311_){
_start:
{
uint8_t v_binderInfo_3060__boxed_312_; lean_object* v_res_313_; 
v_binderInfo_3060__boxed_312_ = lean_unbox(v_binderInfo_300_);
v_res_313_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6(v_binderType_297_, v_a_298_, v_binderName_299_, v_binderInfo_3060__boxed_312_, v_inst_301_, v_inst_302_, v_inst_303_, v_pre_304_, v_post_305_, v_x_306_, v_x_307_, v___y_308_, v_body_309_, v___y_310_, v_a_311_);
lean_dec_ref(v_body_309_);
lean_dec(v___y_308_);
lean_dec_ref(v_binderType_297_);
return v_res_313_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5(lean_object* v_binderType_314_, lean_object* v_binderName_315_, uint8_t v_binderInfo_316_, lean_object* v_inst_317_, lean_object* v_inst_318_, lean_object* v_inst_319_, lean_object* v_pre_320_, lean_object* v_post_321_, lean_object* v_x_322_, lean_object* v_x_323_, lean_object* v___y_324_, lean_object* v_body_325_, lean_object* v___y_326_, lean_object* v_toBind_327_, lean_object* v_a_328_){
_start:
{
lean_object* v___x_329_; lean_object* v___f_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_329_ = lean_box(v_binderInfo_316_);
lean_inc_ref(v_body_325_);
lean_inc(v___y_324_);
lean_inc(v_x_323_);
lean_inc(v_post_321_);
lean_inc(v_pre_320_);
lean_inc_ref(v_inst_319_);
lean_inc(v_inst_318_);
lean_inc_ref(v_inst_317_);
v___f_330_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6___boxed), 15, 14);
lean_closure_set(v___f_330_, 0, v_binderType_314_);
lean_closure_set(v___f_330_, 1, v_a_328_);
lean_closure_set(v___f_330_, 2, v_binderName_315_);
lean_closure_set(v___f_330_, 3, v___x_329_);
lean_closure_set(v___f_330_, 4, v_inst_317_);
lean_closure_set(v___f_330_, 5, v_inst_318_);
lean_closure_set(v___f_330_, 6, v_inst_319_);
lean_closure_set(v___f_330_, 7, v_pre_320_);
lean_closure_set(v___f_330_, 8, v_post_321_);
lean_closure_set(v___f_330_, 9, v_x_322_);
lean_closure_set(v___f_330_, 10, v_x_323_);
lean_closure_set(v___f_330_, 11, v___y_324_);
lean_closure_set(v___f_330_, 12, v_body_325_);
lean_closure_set(v___f_330_, 13, v___y_326_);
v___x_331_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_317_, v_inst_318_, v_inst_319_, v_pre_320_, v_post_321_, v_x_322_, v_x_323_, v_body_325_, v___y_324_);
v___x_332_ = lean_apply_4(v_toBind_327_, lean_box(0), lean_box(0), v___x_331_, v___f_330_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5___boxed(lean_object* v_binderType_333_, lean_object* v_binderName_334_, lean_object* v_binderInfo_335_, lean_object* v_inst_336_, lean_object* v_inst_337_, lean_object* v_inst_338_, lean_object* v_pre_339_, lean_object* v_post_340_, lean_object* v_x_341_, lean_object* v_x_342_, lean_object* v___y_343_, lean_object* v_body_344_, lean_object* v___y_345_, lean_object* v_toBind_346_, lean_object* v_a_347_){
_start:
{
uint8_t v_binderInfo_2921__boxed_348_; lean_object* v_res_349_; 
v_binderInfo_2921__boxed_348_ = lean_unbox(v_binderInfo_335_);
v_res_349_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5(v_binderType_333_, v_binderName_334_, v_binderInfo_2921__boxed_348_, v_inst_336_, v_inst_337_, v_inst_338_, v_pre_339_, v_post_340_, v_x_341_, v_x_342_, v___y_343_, v_body_344_, v___y_345_, v_toBind_346_, v_a_347_);
lean_dec(v___y_343_);
return v_res_349_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7(lean_object* v_binderType_350_, lean_object* v_a_351_, lean_object* v_binderName_352_, uint8_t v_binderInfo_353_, lean_object* v_inst_354_, lean_object* v_inst_355_, lean_object* v_inst_356_, lean_object* v_pre_357_, lean_object* v_post_358_, lean_object* v_x_359_, lean_object* v_x_360_, lean_object* v___y_361_, lean_object* v_body_362_, lean_object* v___y_363_, lean_object* v_a_364_){
_start:
{
size_t v___x_365_; size_t v___x_366_; uint8_t v___x_367_; 
v___x_365_ = lean_ptr_addr(v_binderType_350_);
v___x_366_ = lean_ptr_addr(v_a_351_);
v___x_367_ = lean_usize_dec_eq(v___x_365_, v___x_366_);
if (v___x_367_ == 0)
{
lean_object* v___x_368_; lean_object* v___x_369_; 
lean_dec_ref(v___y_363_);
v___x_368_ = l_Lean_Expr_lam___override(v_binderName_352_, v_a_351_, v_a_364_, v_binderInfo_353_);
v___x_369_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_354_, v_inst_355_, v_inst_356_, v_pre_357_, v_post_358_, v_x_359_, v_x_360_, v___x_368_, v___y_361_);
return v___x_369_;
}
else
{
size_t v___x_370_; size_t v___x_371_; uint8_t v___x_372_; 
v___x_370_ = lean_ptr_addr(v_body_362_);
v___x_371_ = lean_ptr_addr(v_a_364_);
v___x_372_ = lean_usize_dec_eq(v___x_370_, v___x_371_);
if (v___x_372_ == 0)
{
lean_object* v___x_373_; lean_object* v___x_374_; 
lean_dec_ref(v___y_363_);
v___x_373_ = l_Lean_Expr_lam___override(v_binderName_352_, v_a_351_, v_a_364_, v_binderInfo_353_);
v___x_374_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_354_, v_inst_355_, v_inst_356_, v_pre_357_, v_post_358_, v_x_359_, v_x_360_, v___x_373_, v___y_361_);
return v___x_374_;
}
else
{
uint8_t v___x_375_; 
v___x_375_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_353_, v_binderInfo_353_);
if (v___x_375_ == 0)
{
lean_object* v___x_376_; lean_object* v___x_377_; 
lean_dec_ref(v___y_363_);
v___x_376_ = l_Lean_Expr_lam___override(v_binderName_352_, v_a_351_, v_a_364_, v_binderInfo_353_);
v___x_377_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_354_, v_inst_355_, v_inst_356_, v_pre_357_, v_post_358_, v_x_359_, v_x_360_, v___x_376_, v___y_361_);
return v___x_377_;
}
else
{
lean_object* v___x_378_; 
lean_dec_ref(v_a_364_);
lean_dec(v_binderName_352_);
lean_dec_ref(v_a_351_);
v___x_378_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_354_, v_inst_355_, v_inst_356_, v_pre_357_, v_post_358_, v_x_359_, v_x_360_, v___y_363_, v___y_361_);
return v___x_378_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7___boxed(lean_object* v_binderType_379_, lean_object* v_a_380_, lean_object* v_binderName_381_, lean_object* v_binderInfo_382_, lean_object* v_inst_383_, lean_object* v_inst_384_, lean_object* v_inst_385_, lean_object* v_pre_386_, lean_object* v_post_387_, lean_object* v_x_388_, lean_object* v_x_389_, lean_object* v___y_390_, lean_object* v_body_391_, lean_object* v___y_392_, lean_object* v_a_393_){
_start:
{
uint8_t v_binderInfo_3085__boxed_394_; lean_object* v_res_395_; 
v_binderInfo_3085__boxed_394_ = lean_unbox(v_binderInfo_382_);
v_res_395_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7(v_binderType_379_, v_a_380_, v_binderName_381_, v_binderInfo_3085__boxed_394_, v_inst_383_, v_inst_384_, v_inst_385_, v_pre_386_, v_post_387_, v_x_388_, v_x_389_, v___y_390_, v_body_391_, v___y_392_, v_a_393_);
lean_dec_ref(v_body_391_);
lean_dec(v___y_390_);
lean_dec_ref(v_binderType_379_);
return v_res_395_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8(lean_object* v_binderType_396_, lean_object* v_binderName_397_, uint8_t v_binderInfo_398_, lean_object* v_inst_399_, lean_object* v_inst_400_, lean_object* v_inst_401_, lean_object* v_pre_402_, lean_object* v_post_403_, lean_object* v_x_404_, lean_object* v_x_405_, lean_object* v___y_406_, lean_object* v_body_407_, lean_object* v___y_408_, lean_object* v_toBind_409_, lean_object* v_a_410_){
_start:
{
lean_object* v___x_411_; lean_object* v___f_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_411_ = lean_box(v_binderInfo_398_);
lean_inc_ref(v_body_407_);
lean_inc(v___y_406_);
lean_inc(v_x_405_);
lean_inc(v_post_403_);
lean_inc(v_pre_402_);
lean_inc_ref(v_inst_401_);
lean_inc(v_inst_400_);
lean_inc_ref(v_inst_399_);
v___f_412_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7___boxed), 15, 14);
lean_closure_set(v___f_412_, 0, v_binderType_396_);
lean_closure_set(v___f_412_, 1, v_a_410_);
lean_closure_set(v___f_412_, 2, v_binderName_397_);
lean_closure_set(v___f_412_, 3, v___x_411_);
lean_closure_set(v___f_412_, 4, v_inst_399_);
lean_closure_set(v___f_412_, 5, v_inst_400_);
lean_closure_set(v___f_412_, 6, v_inst_401_);
lean_closure_set(v___f_412_, 7, v_pre_402_);
lean_closure_set(v___f_412_, 8, v_post_403_);
lean_closure_set(v___f_412_, 9, v_x_404_);
lean_closure_set(v___f_412_, 10, v_x_405_);
lean_closure_set(v___f_412_, 11, v___y_406_);
lean_closure_set(v___f_412_, 12, v_body_407_);
lean_closure_set(v___f_412_, 13, v___y_408_);
v___x_413_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_399_, v_inst_400_, v_inst_401_, v_pre_402_, v_post_403_, v_x_404_, v_x_405_, v_body_407_, v___y_406_);
v___x_414_ = lean_apply_4(v_toBind_409_, lean_box(0), lean_box(0), v___x_413_, v___f_412_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8___boxed(lean_object* v_binderType_415_, lean_object* v_binderName_416_, lean_object* v_binderInfo_417_, lean_object* v_inst_418_, lean_object* v_inst_419_, lean_object* v_inst_420_, lean_object* v_pre_421_, lean_object* v_post_422_, lean_object* v_x_423_, lean_object* v_x_424_, lean_object* v___y_425_, lean_object* v_body_426_, lean_object* v___y_427_, lean_object* v_toBind_428_, lean_object* v_a_429_){
_start:
{
uint8_t v_binderInfo_2935__boxed_430_; lean_object* v_res_431_; 
v_binderInfo_2935__boxed_430_ = lean_unbox(v_binderInfo_417_);
v_res_431_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8(v_binderType_415_, v_binderName_416_, v_binderInfo_2935__boxed_430_, v_inst_418_, v_inst_419_, v_inst_420_, v_pre_421_, v_post_422_, v_x_423_, v_x_424_, v___y_425_, v_body_426_, v___y_427_, v_toBind_428_, v_a_429_);
lean_dec(v___y_425_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9(lean_object* v_type_432_, lean_object* v_a_433_, lean_object* v_declName_434_, lean_object* v_a_435_, uint8_t v_nondep_436_, lean_object* v_inst_437_, lean_object* v_inst_438_, lean_object* v_inst_439_, lean_object* v_pre_440_, lean_object* v_post_441_, lean_object* v_x_442_, lean_object* v_x_443_, lean_object* v___y_444_, lean_object* v_value_445_, lean_object* v_body_446_, lean_object* v___y_447_, lean_object* v_a_448_){
_start:
{
size_t v___x_449_; size_t v___x_450_; uint8_t v___x_451_; 
v___x_449_ = lean_ptr_addr(v_type_432_);
v___x_450_ = lean_ptr_addr(v_a_433_);
v___x_451_ = lean_usize_dec_eq(v___x_449_, v___x_450_);
if (v___x_451_ == 0)
{
lean_object* v___x_452_; lean_object* v___x_453_; 
lean_dec_ref(v___y_447_);
v___x_452_ = l_Lean_Expr_letE___override(v_declName_434_, v_a_433_, v_a_435_, v_a_448_, v_nondep_436_);
v___x_453_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_437_, v_inst_438_, v_inst_439_, v_pre_440_, v_post_441_, v_x_442_, v_x_443_, v___x_452_, v___y_444_);
return v___x_453_;
}
else
{
size_t v___x_454_; size_t v___x_455_; uint8_t v___x_456_; 
v___x_454_ = lean_ptr_addr(v_value_445_);
v___x_455_ = lean_ptr_addr(v_a_435_);
v___x_456_ = lean_usize_dec_eq(v___x_454_, v___x_455_);
if (v___x_456_ == 0)
{
lean_object* v___x_457_; lean_object* v___x_458_; 
lean_dec_ref(v___y_447_);
v___x_457_ = l_Lean_Expr_letE___override(v_declName_434_, v_a_433_, v_a_435_, v_a_448_, v_nondep_436_);
v___x_458_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_437_, v_inst_438_, v_inst_439_, v_pre_440_, v_post_441_, v_x_442_, v_x_443_, v___x_457_, v___y_444_);
return v___x_458_;
}
else
{
size_t v___x_459_; size_t v___x_460_; uint8_t v___x_461_; 
v___x_459_ = lean_ptr_addr(v_body_446_);
v___x_460_ = lean_ptr_addr(v_a_448_);
v___x_461_ = lean_usize_dec_eq(v___x_459_, v___x_460_);
if (v___x_461_ == 0)
{
lean_object* v___x_462_; lean_object* v___x_463_; 
lean_dec_ref(v___y_447_);
v___x_462_ = l_Lean_Expr_letE___override(v_declName_434_, v_a_433_, v_a_435_, v_a_448_, v_nondep_436_);
v___x_463_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_437_, v_inst_438_, v_inst_439_, v_pre_440_, v_post_441_, v_x_442_, v_x_443_, v___x_462_, v___y_444_);
return v___x_463_;
}
else
{
lean_object* v___x_464_; 
lean_dec_ref(v_a_448_);
lean_dec_ref(v_a_435_);
lean_dec(v_declName_434_);
lean_dec_ref(v_a_433_);
v___x_464_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_437_, v_inst_438_, v_inst_439_, v_pre_440_, v_post_441_, v_x_442_, v_x_443_, v___y_447_, v___y_444_);
return v___x_464_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9___boxed(lean_object** _args){
lean_object* v_type_465_ = _args[0];
lean_object* v_a_466_ = _args[1];
lean_object* v_declName_467_ = _args[2];
lean_object* v_a_468_ = _args[3];
lean_object* v_nondep_469_ = _args[4];
lean_object* v_inst_470_ = _args[5];
lean_object* v_inst_471_ = _args[6];
lean_object* v_inst_472_ = _args[7];
lean_object* v_pre_473_ = _args[8];
lean_object* v_post_474_ = _args[9];
lean_object* v_x_475_ = _args[10];
lean_object* v_x_476_ = _args[11];
lean_object* v___y_477_ = _args[12];
lean_object* v_value_478_ = _args[13];
lean_object* v_body_479_ = _args[14];
lean_object* v___y_480_ = _args[15];
lean_object* v_a_481_ = _args[16];
_start:
{
uint8_t v_nondep_3110__boxed_482_; lean_object* v_res_483_; 
v_nondep_3110__boxed_482_ = lean_unbox(v_nondep_469_);
v_res_483_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9(v_type_465_, v_a_466_, v_declName_467_, v_a_468_, v_nondep_3110__boxed_482_, v_inst_470_, v_inst_471_, v_inst_472_, v_pre_473_, v_post_474_, v_x_475_, v_x_476_, v___y_477_, v_value_478_, v_body_479_, v___y_480_, v_a_481_);
lean_dec_ref(v_body_479_);
lean_dec_ref(v_value_478_);
lean_dec(v___y_477_);
lean_dec_ref(v_type_465_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10(lean_object* v_type_484_, lean_object* v_a_485_, lean_object* v_declName_486_, uint8_t v_nondep_487_, lean_object* v_inst_488_, lean_object* v_inst_489_, lean_object* v_inst_490_, lean_object* v_pre_491_, lean_object* v_post_492_, lean_object* v_x_493_, lean_object* v_x_494_, lean_object* v___y_495_, lean_object* v_value_496_, lean_object* v_body_497_, lean_object* v___y_498_, lean_object* v_toBind_499_, lean_object* v_a_500_){
_start:
{
lean_object* v___x_501_; lean_object* v___f_502_; lean_object* v___x_503_; lean_object* v___x_504_; 
v___x_501_ = lean_box(v_nondep_487_);
lean_inc_ref(v_body_497_);
lean_inc(v___y_495_);
lean_inc(v_x_494_);
lean_inc(v_post_492_);
lean_inc(v_pre_491_);
lean_inc_ref(v_inst_490_);
lean_inc(v_inst_489_);
lean_inc_ref(v_inst_488_);
v___f_502_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9___boxed), 17, 16);
lean_closure_set(v___f_502_, 0, v_type_484_);
lean_closure_set(v___f_502_, 1, v_a_485_);
lean_closure_set(v___f_502_, 2, v_declName_486_);
lean_closure_set(v___f_502_, 3, v_a_500_);
lean_closure_set(v___f_502_, 4, v___x_501_);
lean_closure_set(v___f_502_, 5, v_inst_488_);
lean_closure_set(v___f_502_, 6, v_inst_489_);
lean_closure_set(v___f_502_, 7, v_inst_490_);
lean_closure_set(v___f_502_, 8, v_pre_491_);
lean_closure_set(v___f_502_, 9, v_post_492_);
lean_closure_set(v___f_502_, 10, v_x_493_);
lean_closure_set(v___f_502_, 11, v_x_494_);
lean_closure_set(v___f_502_, 12, v___y_495_);
lean_closure_set(v___f_502_, 13, v_value_496_);
lean_closure_set(v___f_502_, 14, v_body_497_);
lean_closure_set(v___f_502_, 15, v___y_498_);
v___x_503_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_488_, v_inst_489_, v_inst_490_, v_pre_491_, v_post_492_, v_x_493_, v_x_494_, v_body_497_, v___y_495_);
v___x_504_ = lean_apply_4(v_toBind_499_, lean_box(0), lean_box(0), v___x_503_, v___f_502_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10___boxed(lean_object** _args){
lean_object* v_type_505_ = _args[0];
lean_object* v_a_506_ = _args[1];
lean_object* v_declName_507_ = _args[2];
lean_object* v_nondep_508_ = _args[3];
lean_object* v_inst_509_ = _args[4];
lean_object* v_inst_510_ = _args[5];
lean_object* v_inst_511_ = _args[6];
lean_object* v_pre_512_ = _args[7];
lean_object* v_post_513_ = _args[8];
lean_object* v_x_514_ = _args[9];
lean_object* v_x_515_ = _args[10];
lean_object* v___y_516_ = _args[11];
lean_object* v_value_517_ = _args[12];
lean_object* v_body_518_ = _args[13];
lean_object* v___y_519_ = _args[14];
lean_object* v_toBind_520_ = _args[15];
lean_object* v_a_521_ = _args[16];
_start:
{
uint8_t v_nondep_2891__boxed_522_; lean_object* v_res_523_; 
v_nondep_2891__boxed_522_ = lean_unbox(v_nondep_508_);
v_res_523_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10(v_type_505_, v_a_506_, v_declName_507_, v_nondep_2891__boxed_522_, v_inst_509_, v_inst_510_, v_inst_511_, v_pre_512_, v_post_513_, v_x_514_, v_x_515_, v___y_516_, v_value_517_, v_body_518_, v___y_519_, v_toBind_520_, v_a_521_);
lean_dec(v___y_516_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11(lean_object* v_type_524_, lean_object* v_declName_525_, uint8_t v_nondep_526_, lean_object* v_inst_527_, lean_object* v_inst_528_, lean_object* v_inst_529_, lean_object* v_pre_530_, lean_object* v_post_531_, lean_object* v_x_532_, lean_object* v_x_533_, lean_object* v___y_534_, lean_object* v_value_535_, lean_object* v_body_536_, lean_object* v___y_537_, lean_object* v_toBind_538_, lean_object* v_a_539_){
_start:
{
lean_object* v___x_540_; lean_object* v___f_541_; lean_object* v___x_542_; lean_object* v___x_543_; 
v___x_540_ = lean_box(v_nondep_526_);
lean_inc(v_toBind_538_);
lean_inc_ref(v_value_535_);
lean_inc(v___y_534_);
lean_inc(v_x_533_);
lean_inc(v_post_531_);
lean_inc(v_pre_530_);
lean_inc_ref(v_inst_529_);
lean_inc(v_inst_528_);
lean_inc_ref(v_inst_527_);
v___f_541_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10___boxed), 17, 16);
lean_closure_set(v___f_541_, 0, v_type_524_);
lean_closure_set(v___f_541_, 1, v_a_539_);
lean_closure_set(v___f_541_, 2, v_declName_525_);
lean_closure_set(v___f_541_, 3, v___x_540_);
lean_closure_set(v___f_541_, 4, v_inst_527_);
lean_closure_set(v___f_541_, 5, v_inst_528_);
lean_closure_set(v___f_541_, 6, v_inst_529_);
lean_closure_set(v___f_541_, 7, v_pre_530_);
lean_closure_set(v___f_541_, 8, v_post_531_);
lean_closure_set(v___f_541_, 9, v_x_532_);
lean_closure_set(v___f_541_, 10, v_x_533_);
lean_closure_set(v___f_541_, 11, v___y_534_);
lean_closure_set(v___f_541_, 12, v_value_535_);
lean_closure_set(v___f_541_, 13, v_body_536_);
lean_closure_set(v___f_541_, 14, v___y_537_);
lean_closure_set(v___f_541_, 15, v_toBind_538_);
v___x_542_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_527_, v_inst_528_, v_inst_529_, v_pre_530_, v_post_531_, v_x_532_, v_x_533_, v_value_535_, v___y_534_);
v___x_543_ = lean_apply_4(v_toBind_538_, lean_box(0), lean_box(0), v___x_542_, v___f_541_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11___boxed(lean_object* v_type_544_, lean_object* v_declName_545_, lean_object* v_nondep_546_, lean_object* v_inst_547_, lean_object* v_inst_548_, lean_object* v_inst_549_, lean_object* v_pre_550_, lean_object* v_post_551_, lean_object* v_x_552_, lean_object* v_x_553_, lean_object* v___y_554_, lean_object* v_value_555_, lean_object* v_body_556_, lean_object* v___y_557_, lean_object* v_toBind_558_, lean_object* v_a_559_){
_start:
{
uint8_t v_nondep_2906__boxed_560_; lean_object* v_res_561_; 
v_nondep_2906__boxed_560_ = lean_unbox(v_nondep_546_);
v_res_561_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11(v_type_544_, v_declName_545_, v_nondep_2906__boxed_560_, v_inst_547_, v_inst_548_, v_inst_549_, v_pre_550_, v_post_551_, v_x_552_, v_x_553_, v___y_554_, v_value_555_, v_body_556_, v___y_557_, v_toBind_558_, v_a_559_);
lean_dec(v___y_554_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___boxed(lean_object* v_inst_562_, lean_object* v_inst_563_, lean_object* v_inst_564_, lean_object* v_pre_565_, lean_object* v_post_566_, lean_object* v_x_567_, lean_object* v_x_568_, lean_object* v_e_569_, lean_object* v_a_570_){
_start:
{
lean_object* v_res_571_; 
v_res_571_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_562_, v_inst_563_, v_inst_564_, v_pre_565_, v_post_566_, v_x_567_, v_x_568_, v_e_569_, v_a_570_);
lean_dec(v_a_570_);
return v_res_571_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14(lean_object* v_toApplicative_572_, lean_object* v_inst_573_, lean_object* v_inst_574_, lean_object* v_inst_575_, lean_object* v_pre_576_, lean_object* v_post_577_, lean_object* v_x_578_, lean_object* v_x_579_, lean_object* v_args_580_, lean_object* v___x_581_, lean_object* v___y_582_, lean_object* v_toBind_583_, lean_object* v_a_584_){
_start:
{
lean_object* v___f_585_; lean_object* v___x_586_; size_t v_sz_587_; size_t v___x_588_; lean_object* v___x_2619__overap_589_; lean_object* v___x_590_; lean_object* v___x_591_; 
v___f_585_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13), 3, 2);
lean_closure_set(v___f_585_, 0, v_toApplicative_572_);
lean_closure_set(v___f_585_, 1, v_a_584_);
v___x_586_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___boxed), 9, 7);
lean_closure_set(v___x_586_, 0, v_inst_573_);
lean_closure_set(v___x_586_, 1, v_inst_574_);
lean_closure_set(v___x_586_, 2, v_inst_575_);
lean_closure_set(v___x_586_, 3, v_pre_576_);
lean_closure_set(v___x_586_, 4, v_post_577_);
lean_closure_set(v___x_586_, 5, v_x_578_);
lean_closure_set(v___x_586_, 6, v_x_579_);
v_sz_587_ = lean_array_size(v_args_580_);
v___x_588_ = ((size_t)0ULL);
v___x_2619__overap_589_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_581_, v___x_586_, v_sz_587_, v___x_588_, v_args_580_);
lean_inc(v___y_582_);
v___x_590_ = lean_apply_1(v___x_2619__overap_589_, v___y_582_);
v___x_591_ = lean_apply_4(v_toBind_583_, lean_box(0), lean_box(0), v___x_590_, v___f_585_);
return v___x_591_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14___boxed(lean_object* v_toApplicative_592_, lean_object* v_inst_593_, lean_object* v_inst_594_, lean_object* v_inst_595_, lean_object* v_pre_596_, lean_object* v_post_597_, lean_object* v_x_598_, lean_object* v_x_599_, lean_object* v_args_600_, lean_object* v___x_601_, lean_object* v___y_602_, lean_object* v_toBind_603_, lean_object* v_a_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14(v_toApplicative_592_, v_inst_593_, v_inst_594_, v_inst_595_, v_pre_596_, v_post_597_, v_x_598_, v_x_599_, v_args_600_, v___x_601_, v___y_602_, v_toBind_603_, v_a_604_);
lean_dec(v___y_602_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15(lean_object* v_toApplicative_606_, lean_object* v_inst_607_, lean_object* v_inst_608_, lean_object* v_inst_609_, lean_object* v_pre_610_, lean_object* v_post_611_, lean_object* v_x_612_, lean_object* v_x_613_, lean_object* v___x_614_, lean_object* v_toBind_615_, lean_object* v___f_616_, lean_object* v_f_617_, lean_object* v_args_618_, lean_object* v___y_619_){
_start:
{
lean_object* v___f_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; 
lean_inc_n(v_toBind_615_, 2);
lean_inc(v___y_619_);
lean_inc(v_x_613_);
lean_inc(v_post_611_);
lean_inc(v_pre_610_);
lean_inc_ref(v_inst_609_);
lean_inc(v_inst_608_);
lean_inc_ref(v_inst_607_);
v___f_620_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14___boxed), 13, 12);
lean_closure_set(v___f_620_, 0, v_toApplicative_606_);
lean_closure_set(v___f_620_, 1, v_inst_607_);
lean_closure_set(v___f_620_, 2, v_inst_608_);
lean_closure_set(v___f_620_, 3, v_inst_609_);
lean_closure_set(v___f_620_, 4, v_pre_610_);
lean_closure_set(v___f_620_, 5, v_post_611_);
lean_closure_set(v___f_620_, 6, v_x_612_);
lean_closure_set(v___f_620_, 7, v_x_613_);
lean_closure_set(v___f_620_, 8, v_args_618_);
lean_closure_set(v___f_620_, 9, v___x_614_);
lean_closure_set(v___f_620_, 10, v___y_619_);
lean_closure_set(v___f_620_, 11, v_toBind_615_);
v___x_621_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_607_, v_inst_608_, v_inst_609_, v_pre_610_, v_post_611_, v_x_612_, v_x_613_, v_f_617_, v___y_619_);
v___x_622_ = lean_apply_4(v_toBind_615_, lean_box(0), lean_box(0), v___x_621_, v___f_620_);
v___x_623_ = lean_apply_4(v_toBind_615_, lean_box(0), lean_box(0), v___x_622_, v___f_616_);
return v___x_623_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15___boxed(lean_object* v_toApplicative_624_, lean_object* v_inst_625_, lean_object* v_inst_626_, lean_object* v_inst_627_, lean_object* v_pre_628_, lean_object* v_post_629_, lean_object* v_x_630_, lean_object* v_x_631_, lean_object* v___x_632_, lean_object* v_toBind_633_, lean_object* v___f_634_, lean_object* v_f_635_, lean_object* v_args_636_, lean_object* v___y_637_){
_start:
{
lean_object* v_res_638_; 
v_res_638_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15(v_toApplicative_624_, v_inst_625_, v_inst_626_, v_inst_627_, v_pre_628_, v_post_629_, v_x_630_, v_x_631_, v___x_632_, v_toBind_633_, v___f_634_, v_f_635_, v_args_636_, v___y_637_);
lean_dec(v___y_637_);
return v_res_638_;
}
}
static lean_object* _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0(void){
_start:
{
lean_object* v___x_639_; lean_object* v_dummy_640_; 
v___x_639_ = lean_box(0);
v_dummy_640_ = l_Lean_Expr_sort___override(v___x_639_);
return v_dummy_640_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16(lean_object* v_expr_641_, lean_object* v_data_642_, lean_object* v_inst_643_, lean_object* v_inst_644_, lean_object* v_inst_645_, lean_object* v_pre_646_, lean_object* v_post_647_, lean_object* v_x_648_, lean_object* v_x_649_, lean_object* v___y_650_, lean_object* v___y_651_, lean_object* v_a_652_){
_start:
{
size_t v___x_653_; size_t v___x_654_; uint8_t v___x_655_; 
v___x_653_ = lean_ptr_addr(v_expr_641_);
v___x_654_ = lean_ptr_addr(v_a_652_);
v___x_655_ = lean_usize_dec_eq(v___x_653_, v___x_654_);
if (v___x_655_ == 0)
{
lean_object* v___x_656_; lean_object* v___x_657_; 
lean_dec_ref(v___y_651_);
v___x_656_ = l_Lean_Expr_mdata___override(v_data_642_, v_a_652_);
v___x_657_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_643_, v_inst_644_, v_inst_645_, v_pre_646_, v_post_647_, v_x_648_, v_x_649_, v___x_656_, v___y_650_);
return v___x_657_;
}
else
{
lean_object* v___x_658_; 
lean_dec_ref(v_a_652_);
lean_dec(v_data_642_);
v___x_658_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_643_, v_inst_644_, v_inst_645_, v_pre_646_, v_post_647_, v_x_648_, v_x_649_, v___y_651_, v___y_650_);
return v___x_658_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16___boxed(lean_object* v_expr_659_, lean_object* v_data_660_, lean_object* v_inst_661_, lean_object* v_inst_662_, lean_object* v_inst_663_, lean_object* v_pre_664_, lean_object* v_post_665_, lean_object* v_x_666_, lean_object* v_x_667_, lean_object* v___y_668_, lean_object* v___y_669_, lean_object* v_a_670_){
_start:
{
lean_object* v_res_671_; 
v_res_671_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16(v_expr_659_, v_data_660_, v_inst_661_, v_inst_662_, v_inst_663_, v_pre_664_, v_post_665_, v_x_666_, v_x_667_, v___y_668_, v___y_669_, v_a_670_);
lean_dec(v___y_668_);
lean_dec_ref(v_expr_659_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17(lean_object* v_struct_672_, lean_object* v_typeName_673_, lean_object* v_idx_674_, lean_object* v_inst_675_, lean_object* v_inst_676_, lean_object* v_inst_677_, lean_object* v_pre_678_, lean_object* v_post_679_, lean_object* v_x_680_, lean_object* v_x_681_, lean_object* v___y_682_, lean_object* v___y_683_, lean_object* v_a_684_){
_start:
{
size_t v___x_685_; size_t v___x_686_; uint8_t v___x_687_; 
v___x_685_ = lean_ptr_addr(v_struct_672_);
v___x_686_ = lean_ptr_addr(v_a_684_);
v___x_687_ = lean_usize_dec_eq(v___x_685_, v___x_686_);
if (v___x_687_ == 0)
{
lean_object* v___x_688_; lean_object* v___x_689_; 
lean_dec_ref(v___y_683_);
v___x_688_ = l_Lean_Expr_proj___override(v_typeName_673_, v_idx_674_, v_a_684_);
v___x_689_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_675_, v_inst_676_, v_inst_677_, v_pre_678_, v_post_679_, v_x_680_, v_x_681_, v___x_688_, v___y_682_);
return v___x_689_;
}
else
{
lean_object* v___x_690_; 
lean_dec_ref(v_a_684_);
lean_dec(v_idx_674_);
lean_dec(v_typeName_673_);
v___x_690_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_675_, v_inst_676_, v_inst_677_, v_pre_678_, v_post_679_, v_x_680_, v_x_681_, v___y_683_, v___y_682_);
return v___x_690_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___boxed(lean_object* v_struct_691_, lean_object* v_typeName_692_, lean_object* v_idx_693_, lean_object* v_inst_694_, lean_object* v_inst_695_, lean_object* v_inst_696_, lean_object* v_pre_697_, lean_object* v_post_698_, lean_object* v_x_699_, lean_object* v_x_700_, lean_object* v___y_701_, lean_object* v___y_702_, lean_object* v_a_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17(v_struct_691_, v_typeName_692_, v_idx_693_, v_inst_694_, v_inst_695_, v_inst_696_, v_pre_697_, v_post_698_, v_x_699_, v_x_700_, v___y_701_, v___y_702_, v_a_703_);
lean_dec(v___y_701_);
lean_dec_ref(v_struct_691_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18(lean_object* v_toApplicative_705_, lean_object* v_inst_706_, lean_object* v_inst_707_, lean_object* v_inst_708_, lean_object* v_pre_709_, lean_object* v_post_710_, lean_object* v_x_711_, lean_object* v_x_712_, lean_object* v___y_713_, lean_object* v_toBind_714_, lean_object* v___f_715_, lean_object* v___x_716_, lean_object* v___f_717_, lean_object* v_e_718_, lean_object* v_a_719_){
_start:
{
switch(lean_obj_tag(v_a_719_))
{
case 0:
{
lean_object* v_e_720_; lean_object* v_toPure_721_; lean_object* v___x_722_; 
lean_dec_ref(v_e_718_);
lean_dec(v___f_717_);
lean_dec_ref(v___x_716_);
lean_dec(v___f_715_);
lean_dec(v_toBind_714_);
lean_dec(v_x_712_);
lean_dec(v_post_710_);
lean_dec(v_pre_709_);
lean_dec_ref(v_inst_708_);
lean_dec(v_inst_707_);
lean_dec_ref(v_inst_706_);
v_e_720_ = lean_ctor_get(v_a_719_, 0);
lean_inc_ref(v_e_720_);
lean_dec_ref_known(v_a_719_, 1);
v_toPure_721_ = lean_ctor_get(v_toApplicative_705_, 1);
lean_inc(v_toPure_721_);
lean_dec_ref(v_toApplicative_705_);
v___x_722_ = lean_apply_2(v_toPure_721_, lean_box(0), v_e_720_);
return v___x_722_;
}
case 1:
{
lean_object* v_e_723_; lean_object* v___x_724_; lean_object* v___x_725_; 
lean_dec_ref(v_e_718_);
lean_dec(v___f_717_);
lean_dec_ref(v___x_716_);
lean_dec_ref(v_toApplicative_705_);
v_e_723_ = lean_ctor_get(v_a_719_, 0);
lean_inc_ref(v_e_723_);
lean_dec_ref_known(v_a_719_, 1);
v___x_724_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_e_723_, v___y_713_);
v___x_725_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_724_, v___f_715_);
return v___x_725_;
}
default: 
{
lean_object* v_e_x3f_726_; lean_object* v___y_728_; 
lean_dec(v___f_715_);
v_e_x3f_726_ = lean_ctor_get(v_a_719_, 0);
lean_inc(v_e_x3f_726_);
lean_dec_ref_known(v_a_719_, 1);
if (lean_obj_tag(v_e_x3f_726_) == 0)
{
v___y_728_ = v_e_718_;
goto v___jp_727_;
}
else
{
lean_object* v_val_776_; 
lean_dec_ref(v_e_718_);
v_val_776_ = lean_ctor_get(v_e_x3f_726_, 0);
lean_inc(v_val_776_);
lean_dec_ref_known(v_e_x3f_726_, 1);
v___y_728_ = v_val_776_;
goto v___jp_727_;
}
v___jp_727_:
{
switch(lean_obj_tag(v___y_728_))
{
case 7:
{
lean_object* v_binderName_729_; lean_object* v_binderType_730_; lean_object* v_body_731_; uint8_t v_binderInfo_732_; lean_object* v___x_733_; lean_object* v___f_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
lean_dec(v___f_717_);
lean_dec_ref(v___x_716_);
lean_dec_ref(v_toApplicative_705_);
v_binderName_729_ = lean_ctor_get(v___y_728_, 0);
lean_inc(v_binderName_729_);
v_binderType_730_ = lean_ctor_get(v___y_728_, 1);
lean_inc_ref_n(v_binderType_730_, 2);
v_body_731_ = lean_ctor_get(v___y_728_, 2);
lean_inc_ref(v_body_731_);
v_binderInfo_732_ = lean_ctor_get_uint8(v___y_728_, sizeof(void*)*3 + 8);
v___x_733_ = lean_box(v_binderInfo_732_);
lean_inc(v_toBind_714_);
lean_inc(v___y_713_);
lean_inc(v_x_712_);
lean_inc(v_post_710_);
lean_inc(v_pre_709_);
lean_inc_ref(v_inst_708_);
lean_inc(v_inst_707_);
lean_inc_ref(v_inst_706_);
v___f_734_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5___boxed), 15, 14);
lean_closure_set(v___f_734_, 0, v_binderType_730_);
lean_closure_set(v___f_734_, 1, v_binderName_729_);
lean_closure_set(v___f_734_, 2, v___x_733_);
lean_closure_set(v___f_734_, 3, v_inst_706_);
lean_closure_set(v___f_734_, 4, v_inst_707_);
lean_closure_set(v___f_734_, 5, v_inst_708_);
lean_closure_set(v___f_734_, 6, v_pre_709_);
lean_closure_set(v___f_734_, 7, v_post_710_);
lean_closure_set(v___f_734_, 8, v_x_711_);
lean_closure_set(v___f_734_, 9, v_x_712_);
lean_closure_set(v___f_734_, 10, v___y_713_);
lean_closure_set(v___f_734_, 11, v_body_731_);
lean_closure_set(v___f_734_, 12, v___y_728_);
lean_closure_set(v___f_734_, 13, v_toBind_714_);
v___x_735_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_binderType_730_, v___y_713_);
v___x_736_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_735_, v___f_734_);
return v___x_736_;
}
case 6:
{
lean_object* v_binderName_737_; lean_object* v_binderType_738_; lean_object* v_body_739_; uint8_t v_binderInfo_740_; lean_object* v___x_741_; lean_object* v___f_742_; lean_object* v___x_743_; lean_object* v___x_744_; 
lean_dec(v___f_717_);
lean_dec_ref(v___x_716_);
lean_dec_ref(v_toApplicative_705_);
v_binderName_737_ = lean_ctor_get(v___y_728_, 0);
lean_inc(v_binderName_737_);
v_binderType_738_ = lean_ctor_get(v___y_728_, 1);
lean_inc_ref_n(v_binderType_738_, 2);
v_body_739_ = lean_ctor_get(v___y_728_, 2);
lean_inc_ref(v_body_739_);
v_binderInfo_740_ = lean_ctor_get_uint8(v___y_728_, sizeof(void*)*3 + 8);
v___x_741_ = lean_box(v_binderInfo_740_);
lean_inc(v_toBind_714_);
lean_inc(v___y_713_);
lean_inc(v_x_712_);
lean_inc(v_post_710_);
lean_inc(v_pre_709_);
lean_inc_ref(v_inst_708_);
lean_inc(v_inst_707_);
lean_inc_ref(v_inst_706_);
v___f_742_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8___boxed), 15, 14);
lean_closure_set(v___f_742_, 0, v_binderType_738_);
lean_closure_set(v___f_742_, 1, v_binderName_737_);
lean_closure_set(v___f_742_, 2, v___x_741_);
lean_closure_set(v___f_742_, 3, v_inst_706_);
lean_closure_set(v___f_742_, 4, v_inst_707_);
lean_closure_set(v___f_742_, 5, v_inst_708_);
lean_closure_set(v___f_742_, 6, v_pre_709_);
lean_closure_set(v___f_742_, 7, v_post_710_);
lean_closure_set(v___f_742_, 8, v_x_711_);
lean_closure_set(v___f_742_, 9, v_x_712_);
lean_closure_set(v___f_742_, 10, v___y_713_);
lean_closure_set(v___f_742_, 11, v_body_739_);
lean_closure_set(v___f_742_, 12, v___y_728_);
lean_closure_set(v___f_742_, 13, v_toBind_714_);
v___x_743_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_binderType_738_, v___y_713_);
v___x_744_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_743_, v___f_742_);
return v___x_744_;
}
case 8:
{
lean_object* v_declName_745_; lean_object* v_type_746_; lean_object* v_value_747_; lean_object* v_body_748_; uint8_t v_nondep_749_; lean_object* v___x_750_; lean_object* v___f_751_; lean_object* v___x_752_; lean_object* v___x_753_; 
lean_dec(v___f_717_);
lean_dec_ref(v___x_716_);
lean_dec_ref(v_toApplicative_705_);
v_declName_745_ = lean_ctor_get(v___y_728_, 0);
lean_inc(v_declName_745_);
v_type_746_ = lean_ctor_get(v___y_728_, 1);
lean_inc_ref_n(v_type_746_, 2);
v_value_747_ = lean_ctor_get(v___y_728_, 2);
lean_inc_ref(v_value_747_);
v_body_748_ = lean_ctor_get(v___y_728_, 3);
lean_inc_ref(v_body_748_);
v_nondep_749_ = lean_ctor_get_uint8(v___y_728_, sizeof(void*)*4 + 8);
v___x_750_ = lean_box(v_nondep_749_);
lean_inc(v_toBind_714_);
lean_inc(v___y_713_);
lean_inc(v_x_712_);
lean_inc(v_post_710_);
lean_inc(v_pre_709_);
lean_inc_ref(v_inst_708_);
lean_inc(v_inst_707_);
lean_inc_ref(v_inst_706_);
v___f_751_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11___boxed), 16, 15);
lean_closure_set(v___f_751_, 0, v_type_746_);
lean_closure_set(v___f_751_, 1, v_declName_745_);
lean_closure_set(v___f_751_, 2, v___x_750_);
lean_closure_set(v___f_751_, 3, v_inst_706_);
lean_closure_set(v___f_751_, 4, v_inst_707_);
lean_closure_set(v___f_751_, 5, v_inst_708_);
lean_closure_set(v___f_751_, 6, v_pre_709_);
lean_closure_set(v___f_751_, 7, v_post_710_);
lean_closure_set(v___f_751_, 8, v_x_711_);
lean_closure_set(v___f_751_, 9, v_x_712_);
lean_closure_set(v___f_751_, 10, v___y_713_);
lean_closure_set(v___f_751_, 11, v_value_747_);
lean_closure_set(v___f_751_, 12, v_body_748_);
lean_closure_set(v___f_751_, 13, v___y_728_);
lean_closure_set(v___f_751_, 14, v_toBind_714_);
v___x_752_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_type_746_, v___y_713_);
v___x_753_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_752_, v___f_751_);
return v___x_753_;
}
case 5:
{
lean_object* v___f_754_; lean_object* v___f_755_; lean_object* v_dummy_756_; lean_object* v_nargs_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_2711__overap_761_; lean_object* v___x_762_; lean_object* v___x_763_; 
lean_inc_ref(v___y_728_);
lean_inc_ref(v_toApplicative_705_);
v___f_754_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12___boxed), 3, 2);
lean_closure_set(v___f_754_, 0, v_toApplicative_705_);
lean_closure_set(v___f_754_, 1, v___y_728_);
lean_inc(v_toBind_714_);
v___f_755_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15___boxed), 14, 11);
lean_closure_set(v___f_755_, 0, v_toApplicative_705_);
lean_closure_set(v___f_755_, 1, v_inst_706_);
lean_closure_set(v___f_755_, 2, v_inst_707_);
lean_closure_set(v___f_755_, 3, v_inst_708_);
lean_closure_set(v___f_755_, 4, v_pre_709_);
lean_closure_set(v___f_755_, 5, v_post_710_);
lean_closure_set(v___f_755_, 6, v_x_711_);
lean_closure_set(v___f_755_, 7, v_x_712_);
lean_closure_set(v___f_755_, 8, v___x_716_);
lean_closure_set(v___f_755_, 9, v_toBind_714_);
lean_closure_set(v___f_755_, 10, v___f_754_);
v_dummy_756_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0);
v_nargs_757_ = l_Lean_Expr_getAppNumArgs(v___y_728_);
lean_inc(v_nargs_757_);
v___x_758_ = lean_mk_array(v_nargs_757_, v_dummy_756_);
v___x_759_ = lean_unsigned_to_nat(1u);
v___x_760_ = lean_nat_sub(v_nargs_757_, v___x_759_);
lean_dec(v_nargs_757_);
v___x_2711__overap_761_ = l_Lean_Expr_withAppAux___redArg(v___f_755_, v___y_728_, v___x_758_, v___x_760_);
lean_inc(v___y_713_);
v___x_762_ = lean_apply_1(v___x_2711__overap_761_, v___y_713_);
v___x_763_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_762_, v___f_717_);
return v___x_763_;
}
case 10:
{
lean_object* v_data_764_; lean_object* v_expr_765_; lean_object* v___f_766_; lean_object* v___x_767_; lean_object* v___x_768_; 
lean_dec(v___f_717_);
lean_dec_ref(v___x_716_);
lean_dec_ref(v_toApplicative_705_);
v_data_764_ = lean_ctor_get(v___y_728_, 0);
lean_inc(v_data_764_);
v_expr_765_ = lean_ctor_get(v___y_728_, 1);
lean_inc_ref_n(v_expr_765_, 2);
lean_inc(v___y_713_);
lean_inc(v_x_712_);
lean_inc(v_post_710_);
lean_inc(v_pre_709_);
lean_inc_ref(v_inst_708_);
lean_inc(v_inst_707_);
lean_inc_ref(v_inst_706_);
v___f_766_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16___boxed), 12, 11);
lean_closure_set(v___f_766_, 0, v_expr_765_);
lean_closure_set(v___f_766_, 1, v_data_764_);
lean_closure_set(v___f_766_, 2, v_inst_706_);
lean_closure_set(v___f_766_, 3, v_inst_707_);
lean_closure_set(v___f_766_, 4, v_inst_708_);
lean_closure_set(v___f_766_, 5, v_pre_709_);
lean_closure_set(v___f_766_, 6, v_post_710_);
lean_closure_set(v___f_766_, 7, v_x_711_);
lean_closure_set(v___f_766_, 8, v_x_712_);
lean_closure_set(v___f_766_, 9, v___y_713_);
lean_closure_set(v___f_766_, 10, v___y_728_);
v___x_767_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_expr_765_, v___y_713_);
v___x_768_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_767_, v___f_766_);
return v___x_768_;
}
case 11:
{
lean_object* v_typeName_769_; lean_object* v_idx_770_; lean_object* v_struct_771_; lean_object* v___f_772_; lean_object* v___x_773_; lean_object* v___x_774_; 
lean_dec(v___f_717_);
lean_dec_ref(v___x_716_);
lean_dec_ref(v_toApplicative_705_);
v_typeName_769_ = lean_ctor_get(v___y_728_, 0);
lean_inc(v_typeName_769_);
v_idx_770_ = lean_ctor_get(v___y_728_, 1);
lean_inc(v_idx_770_);
v_struct_771_ = lean_ctor_get(v___y_728_, 2);
lean_inc_ref_n(v_struct_771_, 2);
lean_inc(v___y_713_);
lean_inc(v_x_712_);
lean_inc(v_post_710_);
lean_inc(v_pre_709_);
lean_inc_ref(v_inst_708_);
lean_inc(v_inst_707_);
lean_inc_ref(v_inst_706_);
v___f_772_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___boxed), 13, 12);
lean_closure_set(v___f_772_, 0, v_struct_771_);
lean_closure_set(v___f_772_, 1, v_typeName_769_);
lean_closure_set(v___f_772_, 2, v_idx_770_);
lean_closure_set(v___f_772_, 3, v_inst_706_);
lean_closure_set(v___f_772_, 4, v_inst_707_);
lean_closure_set(v___f_772_, 5, v_inst_708_);
lean_closure_set(v___f_772_, 6, v_pre_709_);
lean_closure_set(v___f_772_, 7, v_post_710_);
lean_closure_set(v___f_772_, 8, v_x_711_);
lean_closure_set(v___f_772_, 9, v_x_712_);
lean_closure_set(v___f_772_, 10, v___y_713_);
lean_closure_set(v___f_772_, 11, v___y_728_);
v___x_773_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v_struct_771_, v___y_713_);
v___x_774_ = lean_apply_4(v_toBind_714_, lean_box(0), lean_box(0), v___x_773_, v___f_772_);
return v___x_774_;
}
default: 
{
lean_object* v___x_775_; 
lean_dec(v___f_717_);
lean_dec_ref(v___x_716_);
lean_dec(v_toBind_714_);
lean_dec_ref(v_toApplicative_705_);
v___x_775_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_706_, v_inst_707_, v_inst_708_, v_pre_709_, v_post_710_, v_x_711_, v_x_712_, v___y_728_, v___y_713_);
return v___x_775_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___boxed(lean_object* v_toApplicative_777_, lean_object* v_inst_778_, lean_object* v_inst_779_, lean_object* v_inst_780_, lean_object* v_pre_781_, lean_object* v_post_782_, lean_object* v_x_783_, lean_object* v_x_784_, lean_object* v___y_785_, lean_object* v_toBind_786_, lean_object* v___f_787_, lean_object* v___x_788_, lean_object* v___f_789_, lean_object* v_e_790_, lean_object* v_a_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18(v_toApplicative_777_, v_inst_778_, v_inst_779_, v_inst_780_, v_pre_781_, v_post_782_, v_x_783_, v_x_784_, v___y_785_, v_toBind_786_, v___f_787_, v___x_788_, v___f_789_, v_e_790_, v_a_791_);
lean_dec(v___y_785_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19(lean_object* v_inst_793_, lean_object* v_inst_794_, lean_object* v_inst_795_, lean_object* v_pre_796_, lean_object* v_post_797_, lean_object* v_x_798_, lean_object* v_x_799_, lean_object* v_toApplicative_800_, lean_object* v_toBind_801_, lean_object* v___x_802_, lean_object* v_e_803_, lean_object* v_____r_804_, lean_object* v___y_805_){
_start:
{
lean_object* v___f_806_; lean_object* v___f_807_; lean_object* v___x_808_; lean_object* v___x_809_; 
lean_inc_n(v___y_805_, 2);
lean_inc(v_x_799_);
lean_inc(v_post_797_);
lean_inc_n(v_pre_796_, 2);
lean_inc_ref(v_inst_795_);
lean_inc(v_inst_794_);
lean_inc_ref(v_inst_793_);
v___f_806_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4___boxed), 9, 8);
lean_closure_set(v___f_806_, 0, v_inst_793_);
lean_closure_set(v___f_806_, 1, v_inst_794_);
lean_closure_set(v___f_806_, 2, v_inst_795_);
lean_closure_set(v___f_806_, 3, v_pre_796_);
lean_closure_set(v___f_806_, 4, v_post_797_);
lean_closure_set(v___f_806_, 5, v_x_798_);
lean_closure_set(v___f_806_, 6, v_x_799_);
lean_closure_set(v___f_806_, 7, v___y_805_);
lean_inc_ref(v_e_803_);
lean_inc_ref(v___f_806_);
lean_inc(v_toBind_801_);
v___f_807_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___boxed), 15, 14);
lean_closure_set(v___f_807_, 0, v_toApplicative_800_);
lean_closure_set(v___f_807_, 1, v_inst_793_);
lean_closure_set(v___f_807_, 2, v_inst_794_);
lean_closure_set(v___f_807_, 3, v_inst_795_);
lean_closure_set(v___f_807_, 4, v_pre_796_);
lean_closure_set(v___f_807_, 5, v_post_797_);
lean_closure_set(v___f_807_, 6, v_x_798_);
lean_closure_set(v___f_807_, 7, v_x_799_);
lean_closure_set(v___f_807_, 8, v___y_805_);
lean_closure_set(v___f_807_, 9, v_toBind_801_);
lean_closure_set(v___f_807_, 10, v___f_806_);
lean_closure_set(v___f_807_, 11, v___x_802_);
lean_closure_set(v___f_807_, 12, v___f_806_);
lean_closure_set(v___f_807_, 13, v_e_803_);
v___x_808_ = lean_apply_1(v_pre_796_, v_e_803_);
v___x_809_ = lean_apply_4(v_toBind_801_, lean_box(0), lean_box(0), v___x_808_, v___f_807_);
return v___x_809_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___boxed(lean_object* v_inst_810_, lean_object* v_inst_811_, lean_object* v_inst_812_, lean_object* v_pre_813_, lean_object* v_post_814_, lean_object* v_x_815_, lean_object* v_x_816_, lean_object* v_toApplicative_817_, lean_object* v_toBind_818_, lean_object* v___x_819_, lean_object* v_e_820_, lean_object* v_____r_821_, lean_object* v___y_822_){
_start:
{
lean_object* v_res_823_; 
v_res_823_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19(v_inst_810_, v_inst_811_, v_inst_812_, v_pre_813_, v_post_814_, v_x_815_, v_x_816_, v_toApplicative_817_, v_toBind_818_, v___x_819_, v_e_820_, v_____r_821_, v___y_822_);
lean_dec(v___y_822_);
return v_res_823_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(lean_object* v_inst_824_, lean_object* v_inst_825_, lean_object* v_inst_826_, lean_object* v_pre_827_, lean_object* v_post_828_, lean_object* v_x_829_, lean_object* v_x_830_, lean_object* v_e_831_, lean_object* v_a_832_){
_start:
{
lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___f_837_; lean_object* v___f_838_; lean_object* v___x_839_; lean_object* v_toApplicative_840_; lean_object* v_toBind_841_; lean_object* v___f_842_; lean_object* v___f_843_; lean_object* v___f_844_; lean_object* v___f_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; 
v___x_833_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0));
v___x_834_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
lean_inc_ref_n(v_inst_824_, 2);
v___x_835_ = l_Lean_MonadCacheT_instMonad___redArg(v_x_829_, v___x_833_, v___x_834_, v_inst_824_);
v___x_836_ = l_Lean_MonadCacheT_instMonadControl___redArg(v_x_829_, v___x_833_, v___x_834_);
lean_inc_ref_n(v_inst_826_, 2);
lean_inc_ref(v___x_836_);
v___f_837_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_837_, 0, v___x_836_);
lean_closure_set(v___f_837_, 1, v_inst_826_);
v___f_838_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_838_, 0, v___x_836_);
lean_closure_set(v___f_838_, 1, v_inst_826_);
v___x_839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_839_, 0, v___f_837_);
lean_ctor_set(v___x_839_, 1, v___f_838_);
v_toApplicative_840_ = lean_ctor_get(v_inst_824_, 0);
lean_inc_ref_n(v_toApplicative_840_, 4);
v_toBind_841_ = lean_ctor_get(v_inst_824_, 1);
lean_inc_n(v_toBind_841_, 5);
lean_inc_ref_n(v_e_831_, 2);
v___f_842_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_842_, 0, v_toApplicative_840_);
lean_closure_set(v___f_842_, 1, v___x_833_);
lean_closure_set(v___f_842_, 2, v___x_834_);
lean_closure_set(v___f_842_, 3, v_e_831_);
lean_inc_n(v_x_830_, 2);
lean_inc_n(v_a_832_, 3);
v___f_843_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_843_, 0, v_toApplicative_840_);
lean_closure_set(v___f_843_, 1, v___x_833_);
lean_closure_set(v___f_843_, 2, v___x_834_);
lean_closure_set(v___f_843_, 3, v_e_831_);
lean_closure_set(v___f_843_, 4, v_a_832_);
lean_closure_set(v___f_843_, 5, v_x_830_);
lean_closure_set(v___f_843_, 6, v_toBind_841_);
lean_inc_ref(v___x_835_);
lean_inc(v_inst_825_);
v___f_844_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__19___boxed), 13, 11);
lean_closure_set(v___f_844_, 0, v_inst_824_);
lean_closure_set(v___f_844_, 1, v_inst_825_);
lean_closure_set(v___f_844_, 2, v_inst_826_);
lean_closure_set(v___f_844_, 3, v_pre_827_);
lean_closure_set(v___f_844_, 4, v_post_828_);
lean_closure_set(v___f_844_, 5, v_x_829_);
lean_closure_set(v___f_844_, 6, v_x_830_);
lean_closure_set(v___f_844_, 7, v_toApplicative_840_);
lean_closure_set(v___f_844_, 8, v_toBind_841_);
lean_closure_set(v___f_844_, 9, v___x_835_);
lean_closure_set(v___f_844_, 10, v_e_831_);
v___f_845_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___boxed), 13, 12);
lean_closure_set(v___f_845_, 0, v_inst_825_);
lean_closure_set(v___f_845_, 1, v_x_829_);
lean_closure_set(v___f_845_, 2, v___x_833_);
lean_closure_set(v___f_845_, 3, v___x_834_);
lean_closure_set(v___f_845_, 4, v_inst_824_);
lean_closure_set(v___f_845_, 5, v___f_844_);
lean_closure_set(v___f_845_, 6, v___x_835_);
lean_closure_set(v___f_845_, 7, v___x_839_);
lean_closure_set(v___f_845_, 8, v_a_832_);
lean_closure_set(v___f_845_, 9, v_toBind_841_);
lean_closure_set(v___f_845_, 10, v___f_843_);
lean_closure_set(v___f_845_, 11, v_toApplicative_840_);
v___x_846_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_846_, 0, lean_box(0));
lean_closure_set(v___x_846_, 1, lean_box(0));
lean_closure_set(v___x_846_, 2, v_a_832_);
v___x_847_ = lean_apply_2(v_x_830_, lean_box(0), v___x_846_);
v___x_848_ = lean_apply_4(v_toBind_841_, lean_box(0), lean_box(0), v___x_847_, v___f_842_);
v___x_849_ = lean_apply_4(v_toBind_841_, lean_box(0), lean_box(0), v___x_848_, v___f_845_);
return v___x_849_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0(lean_object* v_toApplicative_850_, lean_object* v_inst_851_, lean_object* v_inst_852_, lean_object* v_inst_853_, lean_object* v_pre_854_, lean_object* v_post_855_, lean_object* v_x_856_, lean_object* v_x_857_, lean_object* v_a_858_, lean_object* v_e_859_, lean_object* v_a_860_){
_start:
{
switch(lean_obj_tag(v_a_860_))
{
case 0:
{
lean_object* v_e_861_; lean_object* v_toPure_862_; lean_object* v___x_863_; 
lean_dec_ref(v_e_859_);
lean_dec(v_x_857_);
lean_dec(v_post_855_);
lean_dec(v_pre_854_);
lean_dec_ref(v_inst_853_);
lean_dec(v_inst_852_);
lean_dec_ref(v_inst_851_);
v_e_861_ = lean_ctor_get(v_a_860_, 0);
lean_inc_ref(v_e_861_);
lean_dec_ref_known(v_a_860_, 1);
v_toPure_862_ = lean_ctor_get(v_toApplicative_850_, 1);
lean_inc(v_toPure_862_);
lean_dec_ref(v_toApplicative_850_);
v___x_863_ = lean_apply_2(v_toPure_862_, lean_box(0), v_e_861_);
return v___x_863_;
}
case 1:
{
lean_object* v_e_864_; lean_object* v___x_865_; 
lean_dec_ref(v_e_859_);
lean_dec_ref(v_toApplicative_850_);
v_e_864_ = lean_ctor_get(v_a_860_, 0);
lean_inc_ref(v_e_864_);
lean_dec_ref_known(v_a_860_, 1);
v___x_865_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_851_, v_inst_852_, v_inst_853_, v_pre_854_, v_post_855_, v_x_856_, v_x_857_, v_e_864_, v_a_858_);
return v___x_865_;
}
default: 
{
lean_object* v_e_x3f_866_; lean_object* v___y_868_; 
lean_dec(v_x_857_);
lean_dec(v_post_855_);
lean_dec(v_pre_854_);
lean_dec_ref(v_inst_853_);
lean_dec(v_inst_852_);
lean_dec_ref(v_inst_851_);
v_e_x3f_866_ = lean_ctor_get(v_a_860_, 0);
lean_inc(v_e_x3f_866_);
lean_dec_ref_known(v_a_860_, 1);
if (lean_obj_tag(v_e_x3f_866_) == 0)
{
v___y_868_ = v_e_859_;
goto v___jp_867_;
}
else
{
lean_object* v_val_871_; 
lean_dec_ref(v_e_859_);
v_val_871_ = lean_ctor_get(v_e_x3f_866_, 0);
lean_inc(v_val_871_);
lean_dec_ref_known(v_e_x3f_866_, 1);
v___y_868_ = v_val_871_;
goto v___jp_867_;
}
v___jp_867_:
{
lean_object* v_toPure_869_; lean_object* v___x_870_; 
v_toPure_869_ = lean_ctor_get(v_toApplicative_850_, 1);
lean_inc(v_toPure_869_);
lean_dec_ref(v_toApplicative_850_);
v___x_870_ = lean_apply_2(v_toPure_869_, lean_box(0), v___y_868_);
return v___x_870_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0___boxed(lean_object* v_toApplicative_872_, lean_object* v_inst_873_, lean_object* v_inst_874_, lean_object* v_inst_875_, lean_object* v_pre_876_, lean_object* v_post_877_, lean_object* v_x_878_, lean_object* v_x_879_, lean_object* v_a_880_, lean_object* v_e_881_, lean_object* v_a_882_){
_start:
{
lean_object* v_res_883_; 
v_res_883_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0(v_toApplicative_872_, v_inst_873_, v_inst_874_, v_inst_875_, v_pre_876_, v_post_877_, v_x_878_, v_x_879_, v_a_880_, v_e_881_, v_a_882_);
lean_dec(v_a_880_);
return v_res_883_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(lean_object* v_inst_884_, lean_object* v_inst_885_, lean_object* v_inst_886_, lean_object* v_pre_887_, lean_object* v_post_888_, lean_object* v_x_889_, lean_object* v_x_890_, lean_object* v_e_891_, lean_object* v_a_892_){
_start:
{
lean_object* v_toApplicative_893_; lean_object* v_toBind_894_; lean_object* v___f_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
v_toApplicative_893_ = lean_ctor_get(v_inst_884_, 0);
lean_inc_ref(v_toApplicative_893_);
v_toBind_894_ = lean_ctor_get(v_inst_884_, 1);
lean_inc(v_toBind_894_);
lean_inc_ref(v_e_891_);
lean_inc(v_a_892_);
lean_inc(v_post_888_);
v___f_895_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_895_, 0, v_toApplicative_893_);
lean_closure_set(v___f_895_, 1, v_inst_884_);
lean_closure_set(v___f_895_, 2, v_inst_885_);
lean_closure_set(v___f_895_, 3, v_inst_886_);
lean_closure_set(v___f_895_, 4, v_pre_887_);
lean_closure_set(v___f_895_, 5, v_post_888_);
lean_closure_set(v___f_895_, 6, v_x_889_);
lean_closure_set(v___f_895_, 7, v_x_890_);
lean_closure_set(v___f_895_, 8, v_a_892_);
lean_closure_set(v___f_895_, 9, v_e_891_);
v___x_896_ = lean_apply_1(v_post_888_, v_e_891_);
v___x_897_ = lean_apply_4(v_toBind_894_, lean_box(0), lean_box(0), v___x_896_, v___f_895_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4(lean_object* v_inst_898_, lean_object* v_inst_899_, lean_object* v_inst_900_, lean_object* v_pre_901_, lean_object* v_post_902_, lean_object* v_x_903_, lean_object* v_x_904_, lean_object* v___y_905_, lean_object* v_a_906_){
_start:
{
lean_object* v___x_907_; 
v___x_907_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_898_, v_inst_899_, v_inst_900_, v_pre_901_, v_post_902_, v_x_903_, v_x_904_, v_a_906_, v___y_905_);
return v___x_907_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___boxed(lean_object* v_inst_908_, lean_object* v_inst_909_, lean_object* v_inst_910_, lean_object* v_pre_911_, lean_object* v_post_912_, lean_object* v_x_913_, lean_object* v_x_914_, lean_object* v_e_915_, lean_object* v_a_916_){
_start:
{
lean_object* v_res_917_; 
v_res_917_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_908_, v_inst_909_, v_inst_910_, v_pre_911_, v_post_912_, v_x_913_, v_x_914_, v_e_915_, v_a_916_);
lean_dec(v_a_916_);
return v_res_917_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit(lean_object* v_m_918_, lean_object* v_inst_919_, lean_object* v_inst_920_, lean_object* v_inst_921_, lean_object* v_pre_922_, lean_object* v_post_923_, lean_object* v_x_924_, lean_object* v_x_925_, lean_object* v_e_926_, lean_object* v_a_927_){
_start:
{
lean_object* v___x_928_; 
v___x_928_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_919_, v_inst_920_, v_inst_921_, v_pre_922_, v_post_923_, v_x_924_, v_x_925_, v_e_926_, v_a_927_);
return v___x_928_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___boxed(lean_object* v_m_929_, lean_object* v_inst_930_, lean_object* v_inst_931_, lean_object* v_inst_932_, lean_object* v_pre_933_, lean_object* v_post_934_, lean_object* v_x_935_, lean_object* v_x_936_, lean_object* v_e_937_, lean_object* v_a_938_){
_start:
{
lean_object* v_res_939_; 
v_res_939_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit(v_m_929_, v_inst_930_, v_inst_931_, v_inst_932_, v_pre_933_, v_post_934_, v_x_935_, v_x_936_, v_e_937_, v_a_938_);
lean_dec(v_a_938_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost(lean_object* v_m_940_, lean_object* v_inst_941_, lean_object* v_inst_942_, lean_object* v_inst_943_, lean_object* v_pre_944_, lean_object* v_post_945_, lean_object* v_x_946_, lean_object* v_x_947_, lean_object* v_e_948_, lean_object* v_a_949_){
_start:
{
lean_object* v___x_950_; 
v___x_950_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_941_, v_inst_942_, v_inst_943_, v_pre_944_, v_post_945_, v_x_946_, v_x_947_, v_e_948_, v_a_949_);
return v___x_950_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___boxed(lean_object* v_m_951_, lean_object* v_inst_952_, lean_object* v_inst_953_, lean_object* v_inst_954_, lean_object* v_pre_955_, lean_object* v_post_956_, lean_object* v_x_957_, lean_object* v_x_958_, lean_object* v_e_959_, lean_object* v_a_960_){
_start:
{
lean_object* v_res_961_; 
v_res_961_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost(v_m_951_, v_inst_952_, v_inst_953_, v_inst_954_, v_pre_955_, v_post_956_, v_x_957_, v_x_958_, v_e_959_, v_a_960_);
lean_dec(v_a_960_);
return v_res_961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0(lean_object* v_x_962_){
_start:
{
lean_object* v___x_964_; lean_object* v___x_965_; 
v___x_964_ = lean_apply_1(v_x_962_, lean_box(0));
v___x_965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_965_, 0, v___x_964_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0___boxed(lean_object* v_x_966_, lean_object* v___y_967_){
_start:
{
lean_object* v_res_968_; 
v_res_968_ = l_Lean_Core_transform___redArg___lam__0(v_x_966_);
return v_res_968_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__1(lean_object* v_inst_969_, lean_object* v_00_u03b1_970_, lean_object* v_x_971_){
_start:
{
lean_object* v___f_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
v___f_972_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_972_, 0, v_x_971_);
v___x_973_ = lean_alloc_closure((void*)(l_Lean_Core_liftIOCore___boxed), 5, 2);
lean_closure_set(v___x_973_, 0, lean_box(0));
lean_closure_set(v___x_973_, 1, v___f_972_);
v___x_974_ = lean_apply_2(v_inst_969_, lean_box(0), v___x_973_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__2(lean_object* v_toPure_975_, lean_object* v_____x_976_){
_start:
{
lean_object* v_fst_977_; lean_object* v___x_978_; 
v_fst_977_ = lean_ctor_get(v_____x_976_, 0);
lean_inc(v_fst_977_);
lean_dec_ref(v_____x_976_);
v___x_978_ = lean_apply_2(v_toPure_975_, lean_box(0), v_fst_977_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__3(lean_object* v_a_979_, lean_object* v_toPure_980_, lean_object* v_s_981_){
_start:
{
lean_object* v___x_982_; lean_object* v___x_983_; 
v___x_982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_982_, 0, v_a_979_);
lean_ctor_set(v___x_982_, 1, v_s_981_);
v___x_983_ = lean_apply_2(v_toPure_980_, lean_box(0), v___x_982_);
return v___x_983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__4(lean_object* v_toPure_984_, lean_object* v_ref_985_, lean_object* v_x_986_, lean_object* v_toBind_987_, lean_object* v_a_988_){
_start:
{
lean_object* v___f_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
v___f_989_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__3), 3, 2);
lean_closure_set(v___f_989_, 0, v_a_988_);
lean_closure_set(v___f_989_, 1, v_toPure_984_);
v___x_990_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_990_, 0, lean_box(0));
lean_closure_set(v___x_990_, 1, lean_box(0));
lean_closure_set(v___x_990_, 2, v_ref_985_);
v___x_991_ = lean_apply_2(v_x_986_, lean_box(0), v___x_990_);
v___x_992_ = lean_apply_4(v_toBind_987_, lean_box(0), lean_box(0), v___x_991_, v___f_989_);
return v___x_992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__5(lean_object* v_toPure_993_, lean_object* v_x_994_, lean_object* v_toBind_995_, lean_object* v_inst_996_, lean_object* v_inst_997_, lean_object* v_inst_998_, lean_object* v_pre_999_, lean_object* v_post_1000_, lean_object* v_x_1001_, lean_object* v_input_1002_, lean_object* v_ref_1003_){
_start:
{
lean_object* v___f_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
lean_inc(v_toBind_995_);
lean_inc(v_x_994_);
lean_inc(v_ref_1003_);
v___f_1004_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__4), 5, 4);
lean_closure_set(v___f_1004_, 0, v_toPure_993_);
lean_closure_set(v___f_1004_, 1, v_ref_1003_);
lean_closure_set(v___f_1004_, 2, v_x_994_);
lean_closure_set(v___f_1004_, 3, v_toBind_995_);
v___x_1005_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_996_, v_inst_997_, v_inst_998_, v_pre_999_, v_post_1000_, v_x_1001_, v_x_994_, v_input_1002_, v_ref_1003_);
lean_dec(v_ref_1003_);
v___x_1006_ = lean_apply_4(v_toBind_995_, lean_box(0), lean_box(0), v___x_1005_, v___f_1004_);
return v___x_1006_;
}
}
static lean_object* _init_l_Lean_Core_transform___redArg___closed__0(void){
_start:
{
lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___x_1007_ = lean_box(0);
v___x_1008_ = lean_unsigned_to_nat(16u);
v___x_1009_ = lean_mk_array(v___x_1008_, v___x_1007_);
return v___x_1009_;
}
}
static lean_object* _init_l_Lean_Core_transform___redArg___closed__1(void){
_start:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
v___x_1010_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__0, &l_Lean_Core_transform___redArg___closed__0_once, _init_l_Lean_Core_transform___redArg___closed__0);
v___x_1011_ = lean_unsigned_to_nat(0u);
v___x_1012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1012_, 0, v___x_1011_);
lean_ctor_set(v___x_1012_, 1, v___x_1010_);
return v___x_1012_;
}
}
static lean_object* _init_l_Lean_Core_transform___redArg___closed__2(void){
_start:
{
lean_object* v___x_1013_; lean_object* v___x_1014_; 
v___x_1013_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__1, &l_Lean_Core_transform___redArg___closed__1_once, _init_l_Lean_Core_transform___redArg___closed__1);
v___x_1014_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_1014_, 0, lean_box(0));
lean_closure_set(v___x_1014_, 1, lean_box(0));
lean_closure_set(v___x_1014_, 2, v___x_1013_);
return v___x_1014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg(lean_object* v_inst_1015_, lean_object* v_inst_1016_, lean_object* v_inst_1017_, lean_object* v_input_1018_, lean_object* v_pre_1019_, lean_object* v_post_1020_){
_start:
{
lean_object* v_x_1021_; lean_object* v_toApplicative_1022_; lean_object* v_toBind_1023_; lean_object* v_toPure_1024_; lean_object* v_x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___f_1028_; lean_object* v___f_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; 
v_x_1021_ = lean_box(0);
v_toApplicative_1022_ = lean_ctor_get(v_inst_1015_, 0);
v_toBind_1023_ = lean_ctor_get(v_inst_1015_, 1);
lean_inc_n(v_toBind_1023_, 3);
v_toPure_1024_ = lean_ctor_get(v_toApplicative_1022_, 1);
lean_inc_n(v_toPure_1024_, 2);
lean_inc_n(v_inst_1016_, 2);
v_x_1025_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__1), 3, 1);
lean_closure_set(v_x_1025_, 0, v_inst_1016_);
v___x_1026_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_1027_ = l_Lean_Core_transform___redArg___lam__1(v_inst_1016_, lean_box(0), v___x_1026_);
v___f_1028_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1028_, 0, v_toPure_1024_);
v___f_1029_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__5), 11, 10);
lean_closure_set(v___f_1029_, 0, v_toPure_1024_);
lean_closure_set(v___f_1029_, 1, v_x_1025_);
lean_closure_set(v___f_1029_, 2, v_toBind_1023_);
lean_closure_set(v___f_1029_, 3, v_inst_1015_);
lean_closure_set(v___f_1029_, 4, v_inst_1016_);
lean_closure_set(v___f_1029_, 5, v_inst_1017_);
lean_closure_set(v___f_1029_, 6, v_pre_1019_);
lean_closure_set(v___f_1029_, 7, v_post_1020_);
lean_closure_set(v___f_1029_, 8, v_x_1021_);
lean_closure_set(v___f_1029_, 9, v_input_1018_);
v___x_1030_ = lean_apply_4(v_toBind_1023_, lean_box(0), lean_box(0), v___x_1027_, v___f_1029_);
v___x_1031_ = lean_apply_4(v_toBind_1023_, lean_box(0), lean_box(0), v___x_1030_, v___f_1028_);
return v___x_1031_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform(lean_object* v_m_1032_, lean_object* v_inst_1033_, lean_object* v_inst_1034_, lean_object* v_inst_1035_, lean_object* v_input_1036_, lean_object* v_pre_1037_, lean_object* v_post_1038_){
_start:
{
lean_object* v___x_1039_; 
v___x_1039_ = l_Lean_Core_transform___redArg(v_inst_1033_, v_inst_1034_, v_inst_1035_, v_input_1036_, v_pre_1037_, v_post_1038_);
return v___x_1039_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0(lean_object* v_e_1042_, lean_object* v___y_1043_, lean_object* v___y_1044_){
_start:
{
uint8_t v___x_1046_; uint8_t v___x_1047_; 
v___x_1046_ = 0;
v___x_1047_ = l_Lean_Expr_isHeadBetaTarget(v_e_1042_, v___x_1046_);
if (v___x_1047_ == 0)
{
lean_object* v___x_1048_; lean_object* v___x_1049_; 
lean_dec_ref(v_e_1042_);
v___x_1048_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_1049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1049_, 0, v___x_1048_);
return v___x_1049_;
}
else
{
lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; 
v___x_1050_ = l_Lean_Expr_headBeta(v_e_1042_);
v___x_1051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1051_, 0, v___x_1050_);
v___x_1052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1052_, 0, v___x_1051_);
return v___x_1052_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0___boxed(lean_object* v_e_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_){
_start:
{
lean_object* v_res_1057_; 
v_res_1057_ = l_Lean_Core_betaReduce___lam__0(v_e_1053_, v___y_1054_, v___y_1055_);
lean_dec(v___y_1055_);
lean_dec_ref(v___y_1054_);
return v_res_1057_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1(lean_object* v_e_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_){
_start:
{
lean_object* v___x_1062_; lean_object* v___x_1063_; 
v___x_1062_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1062_, 0, v_e_1058_);
v___x_1063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1063_, 0, v___x_1062_);
return v___x_1063_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1___boxed(lean_object* v_e_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_){
_start:
{
lean_object* v_res_1068_; 
v_res_1068_ = l_Lean_Core_betaReduce___lam__1(v_e_1064_, v___y_1065_, v___y_1066_);
lean_dec(v___y_1066_);
lean_dec_ref(v___y_1065_);
return v_res_1068_;
}
}
static lean_object* _init_l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0(void){
_start:
{
lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1069_ = lean_box(0);
v___x_1070_ = l_Lean_interruptExceptionId;
v___x_1071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1071_, 0, v___x_1070_);
lean_ctor_set(v___x_1071_, 1, v___x_1069_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg(){
_start:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; 
v___x_1073_ = lean_obj_once(&l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0, &l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0_once, _init_l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___closed__0);
v___x_1074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1074_, 0, v___x_1073_);
return v___x_1074_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg___boxed(lean_object* v___y_1075_){
_start:
{
lean_object* v_res_1076_; 
v_res_1076_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg();
return v_res_1076_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3(void){
_start:
{
lean_object* v___x_1082_; lean_object* v___x_1083_; 
v___x_1082_ = l_Lean_maxRecDepthErrorMessage;
v___x_1083_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1083_, 0, v___x_1082_);
return v___x_1083_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4(void){
_start:
{
lean_object* v___x_1084_; lean_object* v___x_1085_; 
v___x_1084_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3);
v___x_1085_ = l_Lean_MessageData_ofFormat(v___x_1084_);
return v___x_1085_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5(void){
_start:
{
lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1086_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4);
v___x_1087_ = ((lean_object*)(l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2));
v___x_1088_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1087_);
lean_ctor_set(v___x_1088_, 1, v___x_1086_);
return v___x_1088_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(lean_object* v_ref_1089_){
_start:
{
lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1091_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5);
v___x_1092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1092_, 0, v_ref_1089_);
lean_ctor_set(v___x_1092_, 1, v___x_1091_);
v___x_1093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1093_, 0, v___x_1092_);
return v___x_1093_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object* v_ref_1094_, lean_object* v___y_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_1094_);
return v_res_1096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(lean_object* v_x_1097_, lean_object* v___y_1098_, lean_object* v___y_1099_, lean_object* v___y_1100_){
_start:
{
lean_object* v_toCold_1102_; lean_object* v_currRecDepth_1103_; lean_object* v_ref_1104_; uint16_t v_optionFlags_1105_; uint8_t v_suppressElabErrors_1106_; uint8_t v_checkDeprecated_1107_; uint8_t v_isRecordingDeps_1108_; lean_object* v_maxRecDepth_1109_; lean_object* v_cancelTk_x3f_1110_; lean_object* v___y_1112_; uint8_t v___y_1122_; uint8_t v___y_1123_; uint16_t v___y_1124_; lean_object* v___y_1125_; lean_object* v___y_1126_; lean_object* v___y_1127_; uint8_t v___y_1128_; 
v_toCold_1102_ = lean_ctor_get(v___y_1099_, 0);
v_currRecDepth_1103_ = lean_ctor_get(v___y_1099_, 1);
v_ref_1104_ = lean_ctor_get(v___y_1099_, 2);
v_optionFlags_1105_ = lean_ctor_get_uint16(v___y_1099_, sizeof(void*)*3);
v_suppressElabErrors_1106_ = lean_ctor_get_uint8(v___y_1099_, sizeof(void*)*3 + 2);
v_checkDeprecated_1107_ = lean_ctor_get_uint8(v___y_1099_, sizeof(void*)*3 + 3);
v_isRecordingDeps_1108_ = lean_ctor_get_uint8(v___y_1099_, sizeof(void*)*3 + 4);
v_maxRecDepth_1109_ = lean_ctor_get(v_toCold_1102_, 3);
v_cancelTk_x3f_1110_ = lean_ctor_get(v_toCold_1102_, 10);
if (lean_obj_tag(v_cancelTk_x3f_1110_) == 1)
{
lean_object* v_val_1138_; uint8_t v___x_1139_; 
v_val_1138_ = lean_ctor_get(v_cancelTk_x3f_1110_, 0);
v___x_1139_ = l_IO_CancelToken_isSet(v_val_1138_);
if (v___x_1139_ == 0)
{
goto v___jp_1133_;
}
else
{
lean_object* v___x_1140_; lean_object* v_a_1141_; lean_object* v___x_1143_; uint8_t v_isShared_1144_; uint8_t v_isSharedCheck_1148_; 
lean_dec_ref(v_x_1097_);
v___x_1140_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg();
v_a_1141_ = lean_ctor_get(v___x_1140_, 0);
v_isSharedCheck_1148_ = !lean_is_exclusive(v___x_1140_);
if (v_isSharedCheck_1148_ == 0)
{
v___x_1143_ = v___x_1140_;
v_isShared_1144_ = v_isSharedCheck_1148_;
goto v_resetjp_1142_;
}
else
{
lean_inc(v_a_1141_);
lean_dec(v___x_1140_);
v___x_1143_ = lean_box(0);
v_isShared_1144_ = v_isSharedCheck_1148_;
goto v_resetjp_1142_;
}
v_resetjp_1142_:
{
lean_object* v___x_1146_; 
if (v_isShared_1144_ == 0)
{
v___x_1146_ = v___x_1143_;
goto v_reusejp_1145_;
}
else
{
lean_object* v_reuseFailAlloc_1147_; 
v_reuseFailAlloc_1147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1147_, 0, v_a_1141_);
v___x_1146_ = v_reuseFailAlloc_1147_;
goto v_reusejp_1145_;
}
v_reusejp_1145_:
{
return v___x_1146_;
}
}
}
}
else
{
goto v___jp_1133_;
}
v___jp_1111_:
{
if (lean_obj_tag(v___y_1112_) == 0)
{
return v___y_1112_;
}
else
{
lean_object* v_a_1113_; lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1120_; 
v_a_1113_ = lean_ctor_get(v___y_1112_, 0);
v_isSharedCheck_1120_ = !lean_is_exclusive(v___y_1112_);
if (v_isSharedCheck_1120_ == 0)
{
v___x_1115_ = v___y_1112_;
v_isShared_1116_ = v_isSharedCheck_1120_;
goto v_resetjp_1114_;
}
else
{
lean_inc(v_a_1113_);
lean_dec(v___y_1112_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1120_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v___x_1118_; 
if (v_isShared_1116_ == 0)
{
v___x_1118_ = v___x_1115_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1119_; 
v_reuseFailAlloc_1119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1119_, 0, v_a_1113_);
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
v___jp_1121_:
{
lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; 
v___x_1129_ = lean_unsigned_to_nat(1u);
v___x_1130_ = lean_nat_add(v___y_1126_, v___x_1129_);
lean_inc_ref(v___y_1127_);
v___x_1131_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1131_, 0, v___y_1127_);
lean_ctor_set(v___x_1131_, 1, v___x_1130_);
lean_ctor_set(v___x_1131_, 2, v___y_1125_);
lean_ctor_set_uint16(v___x_1131_, sizeof(void*)*3, v___y_1124_);
lean_ctor_set_uint8(v___x_1131_, sizeof(void*)*3 + 2, v___y_1128_);
lean_ctor_set_uint8(v___x_1131_, sizeof(void*)*3 + 3, v___y_1123_);
lean_ctor_set_uint8(v___x_1131_, sizeof(void*)*3 + 4, v___y_1122_);
lean_inc(v___y_1100_);
lean_inc(v___y_1098_);
v___x_1132_ = lean_apply_4(v_x_1097_, v___y_1098_, v___x_1131_, v___y_1100_, lean_box(0));
v___y_1112_ = v___x_1132_;
goto v___jp_1111_;
}
v___jp_1133_:
{
lean_object* v___x_1134_; uint8_t v___x_1135_; 
v___x_1134_ = lean_unsigned_to_nat(0u);
v___x_1135_ = lean_nat_dec_eq(v_maxRecDepth_1109_, v___x_1134_);
if (v___x_1135_ == 0)
{
uint8_t v___x_1136_; 
v___x_1136_ = lean_nat_dec_eq(v_currRecDepth_1103_, v_maxRecDepth_1109_);
if (v___x_1136_ == 0)
{
lean_inc(v_ref_1104_);
v___y_1122_ = v_isRecordingDeps_1108_;
v___y_1123_ = v_checkDeprecated_1107_;
v___y_1124_ = v_optionFlags_1105_;
v___y_1125_ = v_ref_1104_;
v___y_1126_ = v_currRecDepth_1103_;
v___y_1127_ = v_toCold_1102_;
v___y_1128_ = v_suppressElabErrors_1106_;
goto v___jp_1121_;
}
else
{
lean_object* v___x_1137_; 
lean_dec_ref(v_x_1097_);
lean_inc(v_ref_1104_);
v___x_1137_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_1104_);
v___y_1112_ = v___x_1137_;
goto v___jp_1111_;
}
}
else
{
lean_inc(v_ref_1104_);
v___y_1122_ = v_isRecordingDeps_1108_;
v___y_1123_ = v_checkDeprecated_1107_;
v___y_1124_ = v_optionFlags_1105_;
v___y_1125_ = v_ref_1104_;
v___y_1126_ = v_currRecDepth_1103_;
v___y_1127_ = v_toCold_1102_;
v___y_1128_ = v_suppressElabErrors_1106_;
goto v___jp_1121_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg___boxed(lean_object* v_x_1149_, lean_object* v___y_1150_, lean_object* v___y_1151_, lean_object* v___y_1152_, lean_object* v___y_1153_){
_start:
{
lean_object* v_res_1154_; 
v_res_1154_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(v_x_1149_, v___y_1150_, v___y_1151_, v___y_1152_);
lean_dec(v___y_1152_);
lean_dec_ref(v___y_1151_);
lean_dec(v___y_1150_);
return v_res_1154_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_object* v_00_u03b1_1155_, lean_object* v_x_1156_, lean_object* v___y_1157_, lean_object* v___y_1158_){
_start:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; 
v___x_1160_ = lean_apply_1(v_x_1156_, lean_box(0));
v___x_1161_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1161_, 0, v___x_1160_);
return v___x_1161_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0___boxed(lean_object* v_00_u03b1_1162_, lean_object* v_x_1163_, lean_object* v___y_1164_, lean_object* v___y_1165_, lean_object* v___y_1166_){
_start:
{
lean_object* v_res_1167_; 
v_res_1167_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(v_00_u03b1_1162_, v_x_1163_, v___y_1164_, v___y_1165_);
lean_dec(v___y_1165_);
lean_dec_ref(v___y_1164_);
return v_res_1167_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(lean_object* v_a_1168_, lean_object* v_x_1169_){
_start:
{
if (lean_obj_tag(v_x_1169_) == 0)
{
uint8_t v___x_1170_; 
v___x_1170_ = 0;
return v___x_1170_;
}
else
{
lean_object* v_key_1171_; lean_object* v_tail_1172_; uint8_t v___x_1173_; 
v_key_1171_ = lean_ctor_get(v_x_1169_, 0);
v_tail_1172_ = lean_ctor_get(v_x_1169_, 2);
v___x_1173_ = l_Lean_ExprStructEq_beq(v_key_1171_, v_a_1168_);
if (v___x_1173_ == 0)
{
v_x_1169_ = v_tail_1172_;
goto _start;
}
else
{
return v___x_1173_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg___boxed(lean_object* v_a_1175_, lean_object* v_x_1176_){
_start:
{
uint8_t v_res_1177_; lean_object* v_r_1178_; 
v_res_1177_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(v_a_1175_, v_x_1176_);
lean_dec(v_x_1176_);
lean_dec_ref(v_a_1175_);
v_r_1178_ = lean_box(v_res_1177_);
return v_r_1178_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(lean_object* v_x_1179_, lean_object* v_x_1180_){
_start:
{
if (lean_obj_tag(v_x_1180_) == 0)
{
return v_x_1179_;
}
else
{
lean_object* v_key_1181_; lean_object* v_value_1182_; lean_object* v_tail_1183_; lean_object* v___x_1185_; uint8_t v_isShared_1186_; uint8_t v_isSharedCheck_1206_; 
v_key_1181_ = lean_ctor_get(v_x_1180_, 0);
v_value_1182_ = lean_ctor_get(v_x_1180_, 1);
v_tail_1183_ = lean_ctor_get(v_x_1180_, 2);
v_isSharedCheck_1206_ = !lean_is_exclusive(v_x_1180_);
if (v_isSharedCheck_1206_ == 0)
{
v___x_1185_ = v_x_1180_;
v_isShared_1186_ = v_isSharedCheck_1206_;
goto v_resetjp_1184_;
}
else
{
lean_inc(v_tail_1183_);
lean_inc(v_value_1182_);
lean_inc(v_key_1181_);
lean_dec(v_x_1180_);
v___x_1185_ = lean_box(0);
v_isShared_1186_ = v_isSharedCheck_1206_;
goto v_resetjp_1184_;
}
v_resetjp_1184_:
{
lean_object* v___x_1187_; uint64_t v___x_1188_; uint64_t v___x_1189_; uint64_t v___x_1190_; uint64_t v_fold_1191_; uint64_t v___x_1192_; uint64_t v___x_1193_; uint64_t v___x_1194_; size_t v___x_1195_; size_t v___x_1196_; size_t v___x_1197_; size_t v___x_1198_; size_t v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1202_; 
v___x_1187_ = lean_array_get_size(v_x_1179_);
v___x_1188_ = l_Lean_ExprStructEq_hash(v_key_1181_);
v___x_1189_ = 32ULL;
v___x_1190_ = lean_uint64_shift_right(v___x_1188_, v___x_1189_);
v_fold_1191_ = lean_uint64_xor(v___x_1188_, v___x_1190_);
v___x_1192_ = 16ULL;
v___x_1193_ = lean_uint64_shift_right(v_fold_1191_, v___x_1192_);
v___x_1194_ = lean_uint64_xor(v_fold_1191_, v___x_1193_);
v___x_1195_ = lean_uint64_to_usize(v___x_1194_);
v___x_1196_ = lean_usize_of_nat(v___x_1187_);
v___x_1197_ = ((size_t)1ULL);
v___x_1198_ = lean_usize_sub(v___x_1196_, v___x_1197_);
v___x_1199_ = lean_usize_land(v___x_1195_, v___x_1198_);
v___x_1200_ = lean_array_uget_borrowed(v_x_1179_, v___x_1199_);
lean_inc(v___x_1200_);
if (v_isShared_1186_ == 0)
{
lean_ctor_set(v___x_1185_, 2, v___x_1200_);
v___x_1202_ = v___x_1185_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v_key_1181_);
lean_ctor_set(v_reuseFailAlloc_1205_, 1, v_value_1182_);
lean_ctor_set(v_reuseFailAlloc_1205_, 2, v___x_1200_);
v___x_1202_ = v_reuseFailAlloc_1205_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
lean_object* v___x_1203_; 
v___x_1203_ = lean_array_uset(v_x_1179_, v___x_1199_, v___x_1202_);
v_x_1179_ = v___x_1203_;
v_x_1180_ = v_tail_1183_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize(size_t v_i_1207_, lean_object* v_source_1208_, lean_object* v_target_1209_){
_start:
{
size_t v___x_1210_; uint8_t v___x_1211_; 
v___x_1210_ = lean_array_size(v_source_1208_);
v___x_1211_ = lean_usize_dec_lt(v_i_1207_, v___x_1210_);
if (v___x_1211_ == 0)
{
lean_dec_ref(v_source_1208_);
return v_target_1209_;
}
else
{
lean_object* v_es_1212_; lean_object* v___x_1213_; lean_object* v_source_1214_; lean_object* v_target_1215_; size_t v___x_1216_; size_t v___x_1217_; 
v_es_1212_ = lean_array_uget(v_source_1208_, v_i_1207_);
v___x_1213_ = lean_box(0);
v_source_1214_ = lean_array_uset(v_source_1208_, v_i_1207_, v___x_1213_);
v_target_1215_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(v_target_1209_, v_es_1212_);
v___x_1216_ = ((size_t)1ULL);
v___x_1217_ = lean_usize_add(v_i_1207_, v___x_1216_);
v_i_1207_ = v___x_1217_;
v_source_1208_ = v_source_1214_;
v_target_1209_ = v_target_1215_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(lean_object* v_i_1219_, lean_object* v_source_1220_, lean_object* v_target_1221_){
_start:
{
uint8_t v___x_1222_; 
v___x_1222_ = lean_is_scalar(v_i_1219_);
if (v___x_1222_ == 0)
{
lean_object* v___x_1223_; uint8_t v___x_1224_; 
v___x_1223_ = lean_array_get_size(v_source_1220_);
v___x_1224_ = lean_nat_dec_lt(v_i_1219_, v___x_1223_);
if (v___x_1224_ == 0)
{
lean_dec_ref(v_source_1220_);
lean_dec(v_i_1219_);
return v_target_1221_;
}
else
{
lean_object* v_es_1225_; lean_object* v___x_1226_; lean_object* v_source_1227_; lean_object* v_target_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; 
v_es_1225_ = lean_array_fget(v_source_1220_, v_i_1219_);
v___x_1226_ = lean_box(0);
v_source_1227_ = lean_array_fset(v_source_1220_, v_i_1219_, v___x_1226_);
v_target_1228_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(v_target_1221_, v_es_1225_);
v___x_1229_ = lean_unsigned_to_nat(1u);
v___x_1230_ = lean_nat_add(v_i_1219_, v___x_1229_);
lean_dec(v_i_1219_);
v_i_1219_ = v___x_1230_;
v_source_1220_ = v_source_1227_;
v_target_1221_ = v_target_1228_;
goto _start;
}
}
else
{
size_t v___x_1232_; lean_object* v___x_1233_; 
v___x_1232_ = lean_usize_of_nat(v_i_1219_);
lean_dec(v_i_1219_);
v___x_1233_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize(v___x_1232_, v_source_1220_, v_target_1221_);
return v___x_1233_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize___boxed(lean_object* v_i_1234_, lean_object* v_source_1235_, lean_object* v_target_1236_){
_start:
{
size_t v_i_boxed_1237_; lean_object* v_res_1238_; 
v_i_boxed_1237_ = lean_unbox_usize(v_i_1234_);
lean_dec(v_i_1234_);
v_res_1238_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg___usize(v_i_boxed_1237_, v_source_1235_, v_target_1236_);
return v_res_1238_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(lean_object* v_data_1239_){
_start:
{
lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v_nbuckets_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1240_ = lean_array_get_size(v_data_1239_);
v___x_1241_ = lean_unsigned_to_nat(2u);
v_nbuckets_1242_ = lean_nat_mul(v___x_1240_, v___x_1241_);
v___x_1243_ = lean_unsigned_to_nat(0u);
v___x_1244_ = lean_box(0);
v___x_1245_ = lean_mk_array(v_nbuckets_1242_, v___x_1244_);
v___x_1246_ = lean_array_propagate_mark(v_data_1239_, v___x_1245_);
v___x_1247_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(v___x_1243_, v_data_1239_, v___x_1246_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12___redArg(lean_object* v_a_1248_, lean_object* v_b_1249_, lean_object* v_x_1250_){
_start:
{
if (lean_obj_tag(v_x_1250_) == 0)
{
lean_dec(v_b_1249_);
lean_dec_ref(v_a_1248_);
return v_x_1250_;
}
else
{
lean_object* v_key_1251_; lean_object* v_value_1252_; lean_object* v_tail_1253_; lean_object* v___x_1255_; uint8_t v_isShared_1256_; uint8_t v_isSharedCheck_1265_; 
v_key_1251_ = lean_ctor_get(v_x_1250_, 0);
v_value_1252_ = lean_ctor_get(v_x_1250_, 1);
v_tail_1253_ = lean_ctor_get(v_x_1250_, 2);
v_isSharedCheck_1265_ = !lean_is_exclusive(v_x_1250_);
if (v_isSharedCheck_1265_ == 0)
{
v___x_1255_ = v_x_1250_;
v_isShared_1256_ = v_isSharedCheck_1265_;
goto v_resetjp_1254_;
}
else
{
lean_inc(v_tail_1253_);
lean_inc(v_value_1252_);
lean_inc(v_key_1251_);
lean_dec(v_x_1250_);
v___x_1255_ = lean_box(0);
v_isShared_1256_ = v_isSharedCheck_1265_;
goto v_resetjp_1254_;
}
v_resetjp_1254_:
{
uint8_t v___x_1257_; 
v___x_1257_ = l_Lean_ExprStructEq_beq(v_key_1251_, v_a_1248_);
if (v___x_1257_ == 0)
{
lean_object* v___x_1258_; lean_object* v___x_1260_; 
v___x_1258_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12___redArg(v_a_1248_, v_b_1249_, v_tail_1253_);
if (v_isShared_1256_ == 0)
{
lean_ctor_set(v___x_1255_, 2, v___x_1258_);
v___x_1260_ = v___x_1255_;
goto v_reusejp_1259_;
}
else
{
lean_object* v_reuseFailAlloc_1261_; 
v_reuseFailAlloc_1261_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1261_, 0, v_key_1251_);
lean_ctor_set(v_reuseFailAlloc_1261_, 1, v_value_1252_);
lean_ctor_set(v_reuseFailAlloc_1261_, 2, v___x_1258_);
v___x_1260_ = v_reuseFailAlloc_1261_;
goto v_reusejp_1259_;
}
v_reusejp_1259_:
{
return v___x_1260_;
}
}
else
{
lean_object* v___x_1263_; 
lean_dec(v_value_1252_);
lean_dec(v_key_1251_);
if (v_isShared_1256_ == 0)
{
lean_ctor_set(v___x_1255_, 1, v_b_1249_);
lean_ctor_set(v___x_1255_, 0, v_a_1248_);
v___x_1263_ = v___x_1255_;
goto v_reusejp_1262_;
}
else
{
lean_object* v_reuseFailAlloc_1264_; 
v_reuseFailAlloc_1264_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1264_, 0, v_a_1248_);
lean_ctor_set(v_reuseFailAlloc_1264_, 1, v_b_1249_);
lean_ctor_set(v_reuseFailAlloc_1264_, 2, v_tail_1253_);
v___x_1263_ = v_reuseFailAlloc_1264_;
goto v_reusejp_1262_;
}
v_reusejp_1262_:
{
return v___x_1263_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(lean_object* v_m_1266_, lean_object* v_a_1267_, lean_object* v_b_1268_){
_start:
{
lean_object* v_size_1269_; lean_object* v_buckets_1270_; lean_object* v___x_1272_; uint8_t v_isShared_1273_; uint8_t v_isSharedCheck_1313_; 
v_size_1269_ = lean_ctor_get(v_m_1266_, 0);
v_buckets_1270_ = lean_ctor_get(v_m_1266_, 1);
v_isSharedCheck_1313_ = !lean_is_exclusive(v_m_1266_);
if (v_isSharedCheck_1313_ == 0)
{
v___x_1272_ = v_m_1266_;
v_isShared_1273_ = v_isSharedCheck_1313_;
goto v_resetjp_1271_;
}
else
{
lean_inc(v_buckets_1270_);
lean_inc(v_size_1269_);
lean_dec(v_m_1266_);
v___x_1272_ = lean_box(0);
v_isShared_1273_ = v_isSharedCheck_1313_;
goto v_resetjp_1271_;
}
v_resetjp_1271_:
{
lean_object* v___x_1274_; uint64_t v___x_1275_; uint64_t v___x_1276_; uint64_t v___x_1277_; uint64_t v_fold_1278_; uint64_t v___x_1279_; uint64_t v___x_1280_; uint64_t v___x_1281_; size_t v___x_1282_; size_t v___x_1283_; size_t v___x_1284_; size_t v___x_1285_; size_t v___x_1286_; lean_object* v_bkt_1287_; uint8_t v___x_1288_; 
v___x_1274_ = lean_array_get_size(v_buckets_1270_);
v___x_1275_ = l_Lean_ExprStructEq_hash(v_a_1267_);
v___x_1276_ = 32ULL;
v___x_1277_ = lean_uint64_shift_right(v___x_1275_, v___x_1276_);
v_fold_1278_ = lean_uint64_xor(v___x_1275_, v___x_1277_);
v___x_1279_ = 16ULL;
v___x_1280_ = lean_uint64_shift_right(v_fold_1278_, v___x_1279_);
v___x_1281_ = lean_uint64_xor(v_fold_1278_, v___x_1280_);
v___x_1282_ = lean_uint64_to_usize(v___x_1281_);
v___x_1283_ = lean_usize_of_nat(v___x_1274_);
v___x_1284_ = ((size_t)1ULL);
v___x_1285_ = lean_usize_sub(v___x_1283_, v___x_1284_);
v___x_1286_ = lean_usize_land(v___x_1282_, v___x_1285_);
v_bkt_1287_ = lean_array_uget_borrowed(v_buckets_1270_, v___x_1286_);
v___x_1288_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(v_a_1267_, v_bkt_1287_);
if (v___x_1288_ == 0)
{
lean_object* v___x_1289_; lean_object* v_size_x27_1290_; lean_object* v___x_1291_; lean_object* v_buckets_x27_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; uint8_t v___x_1298_; 
v___x_1289_ = lean_unsigned_to_nat(1u);
v_size_x27_1290_ = lean_nat_add(v_size_1269_, v___x_1289_);
lean_dec(v_size_1269_);
lean_inc(v_bkt_1287_);
v___x_1291_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1291_, 0, v_a_1267_);
lean_ctor_set(v___x_1291_, 1, v_b_1268_);
lean_ctor_set(v___x_1291_, 2, v_bkt_1287_);
v_buckets_x27_1292_ = lean_array_uset(v_buckets_1270_, v___x_1286_, v___x_1291_);
v___x_1293_ = lean_unsigned_to_nat(4u);
v___x_1294_ = lean_nat_mul(v_size_x27_1290_, v___x_1293_);
v___x_1295_ = lean_unsigned_to_nat(3u);
v___x_1296_ = lean_nat_div(v___x_1294_, v___x_1295_);
lean_dec(v___x_1294_);
v___x_1297_ = lean_array_get_size(v_buckets_x27_1292_);
v___x_1298_ = lean_nat_dec_le(v___x_1296_, v___x_1297_);
lean_dec(v___x_1296_);
if (v___x_1298_ == 0)
{
lean_object* v_val_1299_; lean_object* v___x_1301_; 
v_val_1299_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(v_buckets_x27_1292_);
if (v_isShared_1273_ == 0)
{
lean_ctor_set(v___x_1272_, 1, v_val_1299_);
lean_ctor_set(v___x_1272_, 0, v_size_x27_1290_);
v___x_1301_ = v___x_1272_;
goto v_reusejp_1300_;
}
else
{
lean_object* v_reuseFailAlloc_1302_; 
v_reuseFailAlloc_1302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1302_, 0, v_size_x27_1290_);
lean_ctor_set(v_reuseFailAlloc_1302_, 1, v_val_1299_);
v___x_1301_ = v_reuseFailAlloc_1302_;
goto v_reusejp_1300_;
}
v_reusejp_1300_:
{
return v___x_1301_;
}
}
else
{
lean_object* v___x_1304_; 
if (v_isShared_1273_ == 0)
{
lean_ctor_set(v___x_1272_, 1, v_buckets_x27_1292_);
lean_ctor_set(v___x_1272_, 0, v_size_x27_1290_);
v___x_1304_ = v___x_1272_;
goto v_reusejp_1303_;
}
else
{
lean_object* v_reuseFailAlloc_1305_; 
v_reuseFailAlloc_1305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1305_, 0, v_size_x27_1290_);
lean_ctor_set(v_reuseFailAlloc_1305_, 1, v_buckets_x27_1292_);
v___x_1304_ = v_reuseFailAlloc_1305_;
goto v_reusejp_1303_;
}
v_reusejp_1303_:
{
return v___x_1304_;
}
}
}
else
{
lean_object* v___x_1306_; lean_object* v_buckets_x27_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1311_; 
lean_inc(v_bkt_1287_);
v___x_1306_ = lean_box(0);
v_buckets_x27_1307_ = lean_array_uset(v_buckets_1270_, v___x_1286_, v___x_1306_);
v___x_1308_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12___redArg(v_a_1267_, v_b_1268_, v_bkt_1287_);
v___x_1309_ = lean_array_uset(v_buckets_x27_1307_, v___x_1286_, v___x_1308_);
if (v_isShared_1273_ == 0)
{
lean_ctor_set(v___x_1272_, 1, v___x_1309_);
v___x_1311_ = v___x_1272_;
goto v_reusejp_1310_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v_size_1269_);
lean_ctor_set(v_reuseFailAlloc_1312_, 1, v___x_1309_);
v___x_1311_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1310_;
}
v_reusejp_1310_:
{
return v___x_1311_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2(lean_object* v_a_1314_, lean_object* v_e_1315_, lean_object* v_a_1316_){
_start:
{
lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; 
v___x_1318_ = lean_st_ref_take(v_a_1314_);
v___x_1319_ = lean_box(0);
v___x_1320_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(v___x_1318_, v_e_1315_, v_a_1316_);
v___x_1321_ = lean_st_ref_put(v_a_1314_, v___x_1320_);
return v___x_1319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed(lean_object* v_a_1322_, lean_object* v_e_1323_, lean_object* v_a_1324_, lean_object* v___y_1325_){
_start:
{
lean_object* v_res_1326_; 
v_res_1326_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2(v_a_1322_, v_e_1323_, v_a_1324_);
lean_dec(v_a_1322_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_a_1327_, lean_object* v_x_1328_){
_start:
{
if (lean_obj_tag(v_x_1328_) == 0)
{
lean_object* v___x_1329_; 
v___x_1329_ = lean_box(0);
return v___x_1329_;
}
else
{
lean_object* v_key_1330_; lean_object* v_value_1331_; lean_object* v_tail_1332_; uint8_t v___x_1333_; 
v_key_1330_ = lean_ctor_get(v_x_1328_, 0);
v_value_1331_ = lean_ctor_get(v_x_1328_, 1);
v_tail_1332_ = lean_ctor_get(v_x_1328_, 2);
v___x_1333_ = l_Lean_ExprStructEq_beq(v_key_1330_, v_a_1327_);
if (v___x_1333_ == 0)
{
v_x_1328_ = v_tail_1332_;
goto _start;
}
else
{
lean_object* v___x_1335_; 
lean_inc(v_value_1331_);
v___x_1335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1335_, 0, v_value_1331_);
return v___x_1335_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_a_1336_, lean_object* v_x_1337_){
_start:
{
lean_object* v_res_1338_; 
v_res_1338_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2___redArg(v_a_1336_, v_x_1337_);
lean_dec(v_x_1337_);
lean_dec_ref(v_a_1336_);
return v_res_1338_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___redArg(lean_object* v_m_1339_, lean_object* v_a_1340_){
_start:
{
lean_object* v_buckets_1341_; lean_object* v___x_1342_; uint64_t v___x_1343_; uint64_t v___x_1344_; uint64_t v___x_1345_; uint64_t v_fold_1346_; uint64_t v___x_1347_; uint64_t v___x_1348_; uint64_t v___x_1349_; size_t v___x_1350_; size_t v___x_1351_; size_t v___x_1352_; size_t v___x_1353_; size_t v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; 
v_buckets_1341_ = lean_ctor_get(v_m_1339_, 1);
v___x_1342_ = lean_array_get_size(v_buckets_1341_);
v___x_1343_ = l_Lean_ExprStructEq_hash(v_a_1340_);
v___x_1344_ = 32ULL;
v___x_1345_ = lean_uint64_shift_right(v___x_1343_, v___x_1344_);
v_fold_1346_ = lean_uint64_xor(v___x_1343_, v___x_1345_);
v___x_1347_ = 16ULL;
v___x_1348_ = lean_uint64_shift_right(v_fold_1346_, v___x_1347_);
v___x_1349_ = lean_uint64_xor(v_fold_1346_, v___x_1348_);
v___x_1350_ = lean_uint64_to_usize(v___x_1349_);
v___x_1351_ = lean_usize_of_nat(v___x_1342_);
v___x_1352_ = ((size_t)1ULL);
v___x_1353_ = lean_usize_sub(v___x_1351_, v___x_1352_);
v___x_1354_ = lean_usize_land(v___x_1350_, v___x_1353_);
v___x_1355_ = lean_array_uget_borrowed(v_buckets_1341_, v___x_1354_);
v___x_1356_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2___redArg(v_a_1340_, v___x_1355_);
return v___x_1356_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_m_1357_, lean_object* v_a_1358_){
_start:
{
lean_object* v_res_1359_; 
v_res_1359_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___redArg(v_m_1357_, v_a_1358_);
lean_dec_ref(v_a_1358_);
lean_dec_ref(v_m_1357_);
return v_res_1359_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(lean_object* v_pre_1360_, lean_object* v_post_1361_, size_t v_sz_1362_, size_t v_i_1363_, lean_object* v_bs_1364_, lean_object* v___y_1365_, lean_object* v___y_1366_, lean_object* v___y_1367_){
_start:
{
uint8_t v___x_1369_; 
v___x_1369_ = lean_usize_dec_lt(v_i_1363_, v_sz_1362_);
if (v___x_1369_ == 0)
{
lean_object* v___x_1370_; 
lean_dec_ref(v_post_1361_);
lean_dec_ref(v_pre_1360_);
v___x_1370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1370_, 0, v_bs_1364_);
return v___x_1370_;
}
else
{
lean_object* v_v_1371_; lean_object* v___x_1372_; lean_object* v_bs_x27_1373_; lean_object* v___x_1374_; 
v_v_1371_ = lean_array_uget(v_bs_1364_, v_i_1363_);
v___x_1372_ = lean_unsigned_to_nat(0u);
v_bs_x27_1373_ = lean_array_uset(v_bs_1364_, v_i_1363_, v___x_1372_);
lean_inc_ref(v_post_1361_);
lean_inc_ref(v_pre_1360_);
v___x_1374_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1360_, v_post_1361_, v_v_1371_, v___y_1365_, v___y_1366_, v___y_1367_);
if (lean_obj_tag(v___x_1374_) == 0)
{
lean_object* v_a_1375_; size_t v___x_1376_; size_t v___x_1377_; lean_object* v___x_1378_; 
v_a_1375_ = lean_ctor_get(v___x_1374_, 0);
lean_inc(v_a_1375_);
lean_dec_ref_known(v___x_1374_, 1);
v___x_1376_ = ((size_t)1ULL);
v___x_1377_ = lean_usize_add(v_i_1363_, v___x_1376_);
v___x_1378_ = lean_array_uset(v_bs_x27_1373_, v_i_1363_, v_a_1375_);
v_i_1363_ = v___x_1377_;
v_bs_1364_ = v___x_1378_;
goto _start;
}
else
{
lean_object* v_a_1380_; lean_object* v___x_1382_; uint8_t v_isShared_1383_; uint8_t v_isSharedCheck_1387_; 
lean_dec_ref(v_bs_x27_1373_);
lean_dec_ref(v_post_1361_);
lean_dec_ref(v_pre_1360_);
v_a_1380_ = lean_ctor_get(v___x_1374_, 0);
v_isSharedCheck_1387_ = !lean_is_exclusive(v___x_1374_);
if (v_isSharedCheck_1387_ == 0)
{
v___x_1382_ = v___x_1374_;
v_isShared_1383_ = v_isSharedCheck_1387_;
goto v_resetjp_1381_;
}
else
{
lean_inc(v_a_1380_);
lean_dec(v___x_1374_);
v___x_1382_ = lean_box(0);
v_isShared_1383_ = v_isSharedCheck_1387_;
goto v_resetjp_1381_;
}
v_resetjp_1381_:
{
lean_object* v___x_1385_; 
if (v_isShared_1383_ == 0)
{
v___x_1385_ = v___x_1382_;
goto v_reusejp_1384_;
}
else
{
lean_object* v_reuseFailAlloc_1386_; 
v_reuseFailAlloc_1386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1386_, 0, v_a_1380_);
v___x_1385_ = v_reuseFailAlloc_1386_;
goto v_reusejp_1384_;
}
v_reusejp_1384_:
{
return v___x_1385_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(lean_object* v_pre_1388_, lean_object* v_post_1389_, lean_object* v___y_1390_, lean_object* v_x_1391_, lean_object* v_x_1392_, lean_object* v_x_1393_, lean_object* v___y_1394_, lean_object* v___y_1395_, lean_object* v___y_1396_){
_start:
{
if (lean_obj_tag(v_x_1391_) == 5)
{
lean_object* v_fn_1398_; lean_object* v_arg_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; 
v_fn_1398_ = lean_ctor_get(v_x_1391_, 0);
lean_inc_ref(v_fn_1398_);
v_arg_1399_ = lean_ctor_get(v_x_1391_, 1);
lean_inc_ref(v_arg_1399_);
lean_dec_ref_known(v_x_1391_, 2);
v___x_1400_ = lean_array_set(v_x_1392_, v_x_1393_, v_arg_1399_);
v___x_1401_ = lean_unsigned_to_nat(1u);
v___x_1402_ = lean_nat_sub(v_x_1393_, v___x_1401_);
lean_dec(v_x_1393_);
v_x_1391_ = v_fn_1398_;
v_x_1392_ = v___x_1400_;
v_x_1393_ = v___x_1402_;
goto _start;
}
else
{
lean_object* v___x_1404_; 
lean_dec(v_x_1393_);
lean_inc_ref(v_post_1389_);
lean_inc_ref(v_pre_1388_);
v___x_1404_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1388_, v_post_1389_, v_x_1391_, v___y_1394_, v___y_1395_, v___y_1396_);
if (lean_obj_tag(v___x_1404_) == 0)
{
lean_object* v_a_1405_; size_t v_sz_1406_; size_t v___x_1407_; lean_object* v___x_1408_; 
v_a_1405_ = lean_ctor_get(v___x_1404_, 0);
lean_inc(v_a_1405_);
lean_dec_ref_known(v___x_1404_, 1);
v_sz_1406_ = lean_array_size(v_x_1392_);
v___x_1407_ = ((size_t)0ULL);
v___x_1408_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1388_, v_post_1389_, v_sz_1406_, v___x_1407_, v_x_1392_, v___y_1394_, v___y_1395_, v___y_1396_);
if (lean_obj_tag(v___x_1408_) == 0)
{
lean_object* v_a_1409_; lean_object* v___x_1411_; uint8_t v_isShared_1412_; uint8_t v_isSharedCheck_1417_; 
v_a_1409_ = lean_ctor_get(v___x_1408_, 0);
v_isSharedCheck_1417_ = !lean_is_exclusive(v___x_1408_);
if (v_isSharedCheck_1417_ == 0)
{
v___x_1411_ = v___x_1408_;
v_isShared_1412_ = v_isSharedCheck_1417_;
goto v_resetjp_1410_;
}
else
{
lean_inc(v_a_1409_);
lean_dec(v___x_1408_);
v___x_1411_ = lean_box(0);
v_isShared_1412_ = v_isSharedCheck_1417_;
goto v_resetjp_1410_;
}
v_resetjp_1410_:
{
lean_object* v___x_1413_; lean_object* v___x_1415_; 
v___x_1413_ = l_Lean_Expr_updateAppN(v___y_1390_, v_a_1405_, v_a_1409_);
lean_dec(v_a_1409_);
if (v_isShared_1412_ == 0)
{
lean_ctor_set(v___x_1411_, 0, v___x_1413_);
v___x_1415_ = v___x_1411_;
goto v_reusejp_1414_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v___x_1413_);
v___x_1415_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1414_;
}
v_reusejp_1414_:
{
return v___x_1415_;
}
}
}
else
{
lean_object* v_a_1418_; lean_object* v___x_1420_; uint8_t v_isShared_1421_; uint8_t v_isSharedCheck_1425_; 
lean_dec(v_a_1405_);
v_a_1418_ = lean_ctor_get(v___x_1408_, 0);
v_isSharedCheck_1425_ = !lean_is_exclusive(v___x_1408_);
if (v_isSharedCheck_1425_ == 0)
{
v___x_1420_ = v___x_1408_;
v_isShared_1421_ = v_isSharedCheck_1425_;
goto v_resetjp_1419_;
}
else
{
lean_inc(v_a_1418_);
lean_dec(v___x_1408_);
v___x_1420_ = lean_box(0);
v_isShared_1421_ = v_isSharedCheck_1425_;
goto v_resetjp_1419_;
}
v_resetjp_1419_:
{
lean_object* v___x_1423_; 
if (v_isShared_1421_ == 0)
{
v___x_1423_ = v___x_1420_;
goto v_reusejp_1422_;
}
else
{
lean_object* v_reuseFailAlloc_1424_; 
v_reuseFailAlloc_1424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1424_, 0, v_a_1418_);
v___x_1423_ = v_reuseFailAlloc_1424_;
goto v_reusejp_1422_;
}
v_reusejp_1422_:
{
return v___x_1423_;
}
}
}
}
else
{
lean_dec_ref(v_x_1392_);
lean_dec_ref(v_post_1389_);
lean_dec_ref(v_pre_1388_);
return v___x_1404_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1(lean_object* v___x_1426_, lean_object* v_pre_1427_, lean_object* v_e_1428_, lean_object* v_post_1429_, lean_object* v___y_1430_, lean_object* v___y_1431_, lean_object* v___y_1432_){
_start:
{
lean_object* v___x_1434_; 
v___x_1434_ = l_Lean_Core_checkSystem(v___x_1426_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1434_) == 0)
{
lean_object* v___x_1435_; 
lean_dec_ref_known(v___x_1434_, 1);
lean_inc_ref(v_pre_1427_);
lean_inc(v___y_1432_);
lean_inc_ref(v___y_1431_);
lean_inc_ref(v_e_1428_);
v___x_1435_ = lean_apply_4(v_pre_1427_, v_e_1428_, v___y_1431_, v___y_1432_, lean_box(0));
if (lean_obj_tag(v___x_1435_) == 0)
{
lean_object* v_a_1436_; lean_object* v___x_1438_; uint8_t v_isShared_1439_; uint8_t v_isSharedCheck_1553_; 
v_a_1436_ = lean_ctor_get(v___x_1435_, 0);
v_isSharedCheck_1553_ = !lean_is_exclusive(v___x_1435_);
if (v_isSharedCheck_1553_ == 0)
{
v___x_1438_ = v___x_1435_;
v_isShared_1439_ = v_isSharedCheck_1553_;
goto v_resetjp_1437_;
}
else
{
lean_inc(v_a_1436_);
lean_dec(v___x_1435_);
v___x_1438_ = lean_box(0);
v_isShared_1439_ = v_isSharedCheck_1553_;
goto v_resetjp_1437_;
}
v_resetjp_1437_:
{
switch(lean_obj_tag(v_a_1436_))
{
case 0:
{
lean_object* v_e_1440_; lean_object* v___x_1442_; 
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_e_1428_);
lean_dec_ref(v_pre_1427_);
v_e_1440_ = lean_ctor_get(v_a_1436_, 0);
lean_inc_ref(v_e_1440_);
lean_dec_ref_known(v_a_1436_, 1);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 0, v_e_1440_);
v___x_1442_ = v___x_1438_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v_e_1440_);
v___x_1442_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
return v___x_1442_;
}
}
case 1:
{
lean_object* v_e_1444_; lean_object* v___x_1445_; 
lean_del_object(v___x_1438_);
lean_dec_ref(v_e_1428_);
v_e_1444_ = lean_ctor_get(v_a_1436_, 0);
lean_inc_ref(v_e_1444_);
lean_dec_ref_known(v_a_1436_, 1);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1445_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1427_, v_post_1429_, v_e_1444_, v___y_1430_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1445_) == 0)
{
lean_object* v_a_1446_; lean_object* v___x_1447_; 
v_a_1446_ = lean_ctor_get(v___x_1445_, 0);
lean_inc(v_a_1446_);
lean_dec_ref_known(v___x_1445_, 1);
v___x_1447_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v_a_1446_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1447_;
}
else
{
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1445_;
}
}
default: 
{
lean_object* v_e_x3f_1448_; lean_object* v___y_1450_; 
lean_del_object(v___x_1438_);
v_e_x3f_1448_ = lean_ctor_get(v_a_1436_, 0);
lean_inc(v_e_x3f_1448_);
lean_dec_ref_known(v_a_1436_, 1);
if (lean_obj_tag(v_e_x3f_1448_) == 0)
{
v___y_1450_ = v_e_1428_;
goto v___jp_1449_;
}
else
{
lean_object* v_val_1552_; 
lean_dec_ref(v_e_1428_);
v_val_1552_ = lean_ctor_get(v_e_x3f_1448_, 0);
lean_inc(v_val_1552_);
lean_dec_ref_known(v_e_x3f_1448_, 1);
v___y_1450_ = v_val_1552_;
goto v___jp_1449_;
}
v___jp_1449_:
{
switch(lean_obj_tag(v___y_1450_))
{
case 7:
{
lean_object* v_binderName_1451_; lean_object* v_binderType_1452_; lean_object* v_body_1453_; uint8_t v_binderInfo_1454_; lean_object* v___x_1455_; 
v_binderName_1451_ = lean_ctor_get(v___y_1450_, 0);
v_binderType_1452_ = lean_ctor_get(v___y_1450_, 1);
v_body_1453_ = lean_ctor_get(v___y_1450_, 2);
v_binderInfo_1454_ = lean_ctor_get_uint8(v___y_1450_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1452_);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1455_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1427_, v_post_1429_, v_binderType_1452_, v___y_1430_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1455_) == 0)
{
lean_object* v_a_1456_; lean_object* v___x_1457_; 
v_a_1456_ = lean_ctor_get(v___x_1455_, 0);
lean_inc(v_a_1456_);
lean_dec_ref_known(v___x_1455_, 1);
lean_inc_ref(v_body_1453_);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1457_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1427_, v_post_1429_, v_body_1453_, v___y_1430_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1457_) == 0)
{
lean_object* v_a_1458_; size_t v___x_1459_; size_t v___x_1460_; uint8_t v___x_1461_; 
v_a_1458_ = lean_ctor_get(v___x_1457_, 0);
lean_inc(v_a_1458_);
lean_dec_ref_known(v___x_1457_, 1);
v___x_1459_ = lean_ptr_addr(v_binderType_1452_);
v___x_1460_ = lean_ptr_addr(v_a_1456_);
v___x_1461_ = lean_usize_dec_eq(v___x_1459_, v___x_1460_);
if (v___x_1461_ == 0)
{
lean_object* v___x_1462_; lean_object* v___x_1463_; 
lean_inc(v_binderName_1451_);
lean_dec_ref_known(v___y_1450_, 3);
v___x_1462_ = l_Lean_Expr_forallE___override(v_binderName_1451_, v_a_1456_, v_a_1458_, v_binderInfo_1454_);
v___x_1463_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1462_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1463_;
}
else
{
size_t v___x_1464_; size_t v___x_1465_; uint8_t v___x_1466_; 
v___x_1464_ = lean_ptr_addr(v_body_1453_);
v___x_1465_ = lean_ptr_addr(v_a_1458_);
v___x_1466_ = lean_usize_dec_eq(v___x_1464_, v___x_1465_);
if (v___x_1466_ == 0)
{
lean_object* v___x_1467_; lean_object* v___x_1468_; 
lean_inc(v_binderName_1451_);
lean_dec_ref_known(v___y_1450_, 3);
v___x_1467_ = l_Lean_Expr_forallE___override(v_binderName_1451_, v_a_1456_, v_a_1458_, v_binderInfo_1454_);
v___x_1468_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1467_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1468_;
}
else
{
uint8_t v___x_1469_; 
v___x_1469_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1454_, v_binderInfo_1454_);
if (v___x_1469_ == 0)
{
lean_object* v___x_1470_; lean_object* v___x_1471_; 
lean_inc(v_binderName_1451_);
lean_dec_ref_known(v___y_1450_, 3);
v___x_1470_ = l_Lean_Expr_forallE___override(v_binderName_1451_, v_a_1456_, v_a_1458_, v_binderInfo_1454_);
v___x_1471_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1470_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1471_;
}
else
{
lean_object* v___x_1472_; 
lean_dec(v_a_1458_);
lean_dec(v_a_1456_);
v___x_1472_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___y_1450_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1472_;
}
}
}
}
else
{
lean_dec(v_a_1456_);
lean_dec_ref_known(v___y_1450_, 3);
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1457_;
}
}
else
{
lean_dec_ref_known(v___y_1450_, 3);
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1455_;
}
}
case 6:
{
lean_object* v_binderName_1473_; lean_object* v_binderType_1474_; lean_object* v_body_1475_; uint8_t v_binderInfo_1476_; lean_object* v___x_1477_; 
v_binderName_1473_ = lean_ctor_get(v___y_1450_, 0);
v_binderType_1474_ = lean_ctor_get(v___y_1450_, 1);
v_body_1475_ = lean_ctor_get(v___y_1450_, 2);
v_binderInfo_1476_ = lean_ctor_get_uint8(v___y_1450_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1474_);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1477_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1427_, v_post_1429_, v_binderType_1474_, v___y_1430_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1477_) == 0)
{
lean_object* v_a_1478_; lean_object* v___x_1479_; 
v_a_1478_ = lean_ctor_get(v___x_1477_, 0);
lean_inc(v_a_1478_);
lean_dec_ref_known(v___x_1477_, 1);
lean_inc_ref(v_body_1475_);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1479_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1427_, v_post_1429_, v_body_1475_, v___y_1430_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1479_) == 0)
{
lean_object* v_a_1480_; size_t v___x_1481_; size_t v___x_1482_; uint8_t v___x_1483_; 
v_a_1480_ = lean_ctor_get(v___x_1479_, 0);
lean_inc(v_a_1480_);
lean_dec_ref_known(v___x_1479_, 1);
v___x_1481_ = lean_ptr_addr(v_binderType_1474_);
v___x_1482_ = lean_ptr_addr(v_a_1478_);
v___x_1483_ = lean_usize_dec_eq(v___x_1481_, v___x_1482_);
if (v___x_1483_ == 0)
{
lean_object* v___x_1484_; lean_object* v___x_1485_; 
lean_inc(v_binderName_1473_);
lean_dec_ref_known(v___y_1450_, 3);
v___x_1484_ = l_Lean_Expr_lam___override(v_binderName_1473_, v_a_1478_, v_a_1480_, v_binderInfo_1476_);
v___x_1485_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1484_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1485_;
}
else
{
size_t v___x_1486_; size_t v___x_1487_; uint8_t v___x_1488_; 
v___x_1486_ = lean_ptr_addr(v_body_1475_);
v___x_1487_ = lean_ptr_addr(v_a_1480_);
v___x_1488_ = lean_usize_dec_eq(v___x_1486_, v___x_1487_);
if (v___x_1488_ == 0)
{
lean_object* v___x_1489_; lean_object* v___x_1490_; 
lean_inc(v_binderName_1473_);
lean_dec_ref_known(v___y_1450_, 3);
v___x_1489_ = l_Lean_Expr_lam___override(v_binderName_1473_, v_a_1478_, v_a_1480_, v_binderInfo_1476_);
v___x_1490_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1489_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1490_;
}
else
{
uint8_t v___x_1491_; 
v___x_1491_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1476_, v_binderInfo_1476_);
if (v___x_1491_ == 0)
{
lean_object* v___x_1492_; lean_object* v___x_1493_; 
lean_inc(v_binderName_1473_);
lean_dec_ref_known(v___y_1450_, 3);
v___x_1492_ = l_Lean_Expr_lam___override(v_binderName_1473_, v_a_1478_, v_a_1480_, v_binderInfo_1476_);
v___x_1493_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1492_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1493_;
}
else
{
lean_object* v___x_1494_; 
lean_dec(v_a_1480_);
lean_dec(v_a_1478_);
v___x_1494_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___y_1450_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1494_;
}
}
}
}
else
{
lean_dec(v_a_1478_);
lean_dec_ref_known(v___y_1450_, 3);
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1479_;
}
}
else
{
lean_dec_ref_known(v___y_1450_, 3);
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1477_;
}
}
case 8:
{
lean_object* v_declName_1495_; lean_object* v_type_1496_; lean_object* v_value_1497_; lean_object* v_body_1498_; uint8_t v_nondep_1499_; lean_object* v___x_1500_; 
v_declName_1495_ = lean_ctor_get(v___y_1450_, 0);
v_type_1496_ = lean_ctor_get(v___y_1450_, 1);
v_value_1497_ = lean_ctor_get(v___y_1450_, 2);
v_body_1498_ = lean_ctor_get(v___y_1450_, 3);
v_nondep_1499_ = lean_ctor_get_uint8(v___y_1450_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_1496_);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1500_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1427_, v_post_1429_, v_type_1496_, v___y_1430_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1500_) == 0)
{
lean_object* v_a_1501_; lean_object* v___x_1502_; 
v_a_1501_ = lean_ctor_get(v___x_1500_, 0);
lean_inc(v_a_1501_);
lean_dec_ref_known(v___x_1500_, 1);
lean_inc_ref(v_value_1497_);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1502_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1427_, v_post_1429_, v_value_1497_, v___y_1430_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1502_) == 0)
{
lean_object* v_a_1503_; lean_object* v___x_1504_; 
v_a_1503_ = lean_ctor_get(v___x_1502_, 0);
lean_inc(v_a_1503_);
lean_dec_ref_known(v___x_1502_, 1);
lean_inc_ref(v_body_1498_);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1504_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1427_, v_post_1429_, v_body_1498_, v___y_1430_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1504_) == 0)
{
lean_object* v_a_1505_; size_t v___x_1506_; size_t v___x_1507_; uint8_t v___x_1508_; 
v_a_1505_ = lean_ctor_get(v___x_1504_, 0);
lean_inc(v_a_1505_);
lean_dec_ref_known(v___x_1504_, 1);
v___x_1506_ = lean_ptr_addr(v_type_1496_);
v___x_1507_ = lean_ptr_addr(v_a_1501_);
v___x_1508_ = lean_usize_dec_eq(v___x_1506_, v___x_1507_);
if (v___x_1508_ == 0)
{
lean_object* v___x_1509_; lean_object* v___x_1510_; 
lean_inc(v_declName_1495_);
lean_dec_ref_known(v___y_1450_, 4);
v___x_1509_ = l_Lean_Expr_letE___override(v_declName_1495_, v_a_1501_, v_a_1503_, v_a_1505_, v_nondep_1499_);
v___x_1510_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1509_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1510_;
}
else
{
size_t v___x_1511_; size_t v___x_1512_; uint8_t v___x_1513_; 
v___x_1511_ = lean_ptr_addr(v_value_1497_);
v___x_1512_ = lean_ptr_addr(v_a_1503_);
v___x_1513_ = lean_usize_dec_eq(v___x_1511_, v___x_1512_);
if (v___x_1513_ == 0)
{
lean_object* v___x_1514_; lean_object* v___x_1515_; 
lean_inc(v_declName_1495_);
lean_dec_ref_known(v___y_1450_, 4);
v___x_1514_ = l_Lean_Expr_letE___override(v_declName_1495_, v_a_1501_, v_a_1503_, v_a_1505_, v_nondep_1499_);
v___x_1515_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1514_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1515_;
}
else
{
size_t v___x_1516_; size_t v___x_1517_; uint8_t v___x_1518_; 
v___x_1516_ = lean_ptr_addr(v_body_1498_);
v___x_1517_ = lean_ptr_addr(v_a_1505_);
v___x_1518_ = lean_usize_dec_eq(v___x_1516_, v___x_1517_);
if (v___x_1518_ == 0)
{
lean_object* v___x_1519_; lean_object* v___x_1520_; 
lean_inc(v_declName_1495_);
lean_dec_ref_known(v___y_1450_, 4);
v___x_1519_ = l_Lean_Expr_letE___override(v_declName_1495_, v_a_1501_, v_a_1503_, v_a_1505_, v_nondep_1499_);
v___x_1520_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1519_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1520_;
}
else
{
lean_object* v___x_1521_; 
lean_dec(v_a_1505_);
lean_dec(v_a_1503_);
lean_dec(v_a_1501_);
v___x_1521_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___y_1450_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1521_;
}
}
}
}
else
{
lean_dec(v_a_1503_);
lean_dec(v_a_1501_);
lean_dec_ref_known(v___y_1450_, 4);
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1504_;
}
}
else
{
lean_dec(v_a_1501_);
lean_dec_ref_known(v___y_1450_, 4);
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1502_;
}
}
else
{
lean_dec_ref_known(v___y_1450_, 4);
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1500_;
}
}
case 5:
{
lean_object* v_dummy_1522_; lean_object* v_nargs_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; 
v_dummy_1522_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0);
v_nargs_1523_ = l_Lean_Expr_getAppNumArgs(v___y_1450_);
lean_inc(v_nargs_1523_);
v___x_1524_ = lean_mk_array(v_nargs_1523_, v_dummy_1522_);
v___x_1525_ = lean_unsigned_to_nat(1u);
v___x_1526_ = lean_nat_sub(v_nargs_1523_, v___x_1525_);
lean_dec(v_nargs_1523_);
lean_inc_ref(v___y_1450_);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1527_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(v_pre_1427_, v_post_1429_, v___y_1450_, v___y_1450_, v___x_1524_, v___x_1526_, v___y_1430_, v___y_1431_, v___y_1432_);
lean_dec_ref_known(v___y_1450_, 2);
if (lean_obj_tag(v___x_1527_) == 0)
{
lean_object* v_a_1528_; lean_object* v___x_1529_; 
v_a_1528_ = lean_ctor_get(v___x_1527_, 0);
lean_inc(v_a_1528_);
lean_dec_ref_known(v___x_1527_, 1);
v___x_1529_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v_a_1528_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1529_;
}
else
{
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1527_;
}
}
case 10:
{
lean_object* v_data_1530_; lean_object* v_expr_1531_; lean_object* v___x_1532_; 
v_data_1530_ = lean_ctor_get(v___y_1450_, 0);
v_expr_1531_ = lean_ctor_get(v___y_1450_, 1);
lean_inc_ref(v_expr_1531_);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1532_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1427_, v_post_1429_, v_expr_1531_, v___y_1430_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1532_) == 0)
{
lean_object* v_a_1533_; size_t v___x_1534_; size_t v___x_1535_; uint8_t v___x_1536_; 
v_a_1533_ = lean_ctor_get(v___x_1532_, 0);
lean_inc(v_a_1533_);
lean_dec_ref_known(v___x_1532_, 1);
v___x_1534_ = lean_ptr_addr(v_expr_1531_);
v___x_1535_ = lean_ptr_addr(v_a_1533_);
v___x_1536_ = lean_usize_dec_eq(v___x_1534_, v___x_1535_);
if (v___x_1536_ == 0)
{
lean_object* v___x_1537_; lean_object* v___x_1538_; 
lean_inc(v_data_1530_);
lean_dec_ref_known(v___y_1450_, 2);
v___x_1537_ = l_Lean_Expr_mdata___override(v_data_1530_, v_a_1533_);
v___x_1538_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1537_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1538_;
}
else
{
lean_object* v___x_1539_; 
lean_dec(v_a_1533_);
v___x_1539_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___y_1450_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1539_;
}
}
else
{
lean_dec_ref_known(v___y_1450_, 2);
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1532_;
}
}
case 11:
{
lean_object* v_typeName_1540_; lean_object* v_idx_1541_; lean_object* v_struct_1542_; lean_object* v___x_1543_; 
v_typeName_1540_ = lean_ctor_get(v___y_1450_, 0);
v_idx_1541_ = lean_ctor_get(v___y_1450_, 1);
v_struct_1542_ = lean_ctor_get(v___y_1450_, 2);
lean_inc_ref(v_struct_1542_);
lean_inc_ref(v_post_1429_);
lean_inc_ref(v_pre_1427_);
v___x_1543_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1427_, v_post_1429_, v_struct_1542_, v___y_1430_, v___y_1431_, v___y_1432_);
if (lean_obj_tag(v___x_1543_) == 0)
{
lean_object* v_a_1544_; size_t v___x_1545_; size_t v___x_1546_; uint8_t v___x_1547_; 
v_a_1544_ = lean_ctor_get(v___x_1543_, 0);
lean_inc(v_a_1544_);
lean_dec_ref_known(v___x_1543_, 1);
v___x_1545_ = lean_ptr_addr(v_struct_1542_);
v___x_1546_ = lean_ptr_addr(v_a_1544_);
v___x_1547_ = lean_usize_dec_eq(v___x_1545_, v___x_1546_);
if (v___x_1547_ == 0)
{
lean_object* v___x_1548_; lean_object* v___x_1549_; 
lean_inc(v_idx_1541_);
lean_inc(v_typeName_1540_);
lean_dec_ref_known(v___y_1450_, 3);
v___x_1548_ = l_Lean_Expr_proj___override(v_typeName_1540_, v_idx_1541_, v_a_1544_);
v___x_1549_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___x_1548_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1549_;
}
else
{
lean_object* v___x_1550_; 
lean_dec(v_a_1544_);
v___x_1550_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___y_1450_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1550_;
}
}
else
{
lean_dec_ref_known(v___y_1450_, 3);
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_pre_1427_);
return v___x_1543_;
}
}
default: 
{
lean_object* v___x_1551_; 
v___x_1551_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1427_, v_post_1429_, v___y_1450_, v___y_1430_, v___y_1431_, v___y_1432_);
return v___x_1551_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1554_; lean_object* v___x_1556_; uint8_t v_isShared_1557_; uint8_t v_isSharedCheck_1561_; 
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_e_1428_);
lean_dec_ref(v_pre_1427_);
v_a_1554_ = lean_ctor_get(v___x_1435_, 0);
v_isSharedCheck_1561_ = !lean_is_exclusive(v___x_1435_);
if (v_isSharedCheck_1561_ == 0)
{
v___x_1556_ = v___x_1435_;
v_isShared_1557_ = v_isSharedCheck_1561_;
goto v_resetjp_1555_;
}
else
{
lean_inc(v_a_1554_);
lean_dec(v___x_1435_);
v___x_1556_ = lean_box(0);
v_isShared_1557_ = v_isSharedCheck_1561_;
goto v_resetjp_1555_;
}
v_resetjp_1555_:
{
lean_object* v___x_1559_; 
if (v_isShared_1557_ == 0)
{
v___x_1559_ = v___x_1556_;
goto v_reusejp_1558_;
}
else
{
lean_object* v_reuseFailAlloc_1560_; 
v_reuseFailAlloc_1560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1560_, 0, v_a_1554_);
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
else
{
lean_object* v_a_1562_; lean_object* v___x_1564_; uint8_t v_isShared_1565_; uint8_t v_isSharedCheck_1569_; 
lean_dec_ref(v_post_1429_);
lean_dec_ref(v_e_1428_);
lean_dec_ref(v_pre_1427_);
v_a_1562_ = lean_ctor_get(v___x_1434_, 0);
v_isSharedCheck_1569_ = !lean_is_exclusive(v___x_1434_);
if (v_isSharedCheck_1569_ == 0)
{
v___x_1564_ = v___x_1434_;
v_isShared_1565_ = v_isSharedCheck_1569_;
goto v_resetjp_1563_;
}
else
{
lean_inc(v_a_1562_);
lean_dec(v___x_1434_);
v___x_1564_ = lean_box(0);
v_isShared_1565_ = v_isSharedCheck_1569_;
goto v_resetjp_1563_;
}
v_resetjp_1563_:
{
lean_object* v___x_1567_; 
if (v_isShared_1565_ == 0)
{
v___x_1567_ = v___x_1564_;
goto v_reusejp_1566_;
}
else
{
lean_object* v_reuseFailAlloc_1568_; 
v_reuseFailAlloc_1568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1568_, 0, v_a_1562_);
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1___boxed(lean_object* v___x_1570_, lean_object* v_pre_1571_, lean_object* v_e_1572_, lean_object* v_post_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_, lean_object* v___y_1576_, lean_object* v___y_1577_){
_start:
{
lean_object* v_res_1578_; 
v_res_1578_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1(v___x_1570_, v_pre_1571_, v_e_1572_, v_post_1573_, v___y_1574_, v___y_1575_, v___y_1576_);
lean_dec(v___y_1576_);
lean_dec_ref(v___y_1575_);
lean_dec(v___y_1574_);
return v_res_1578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(lean_object* v_pre_1579_, lean_object* v_post_1580_, lean_object* v_e_1581_, lean_object* v_a_1582_, lean_object* v___y_1583_, lean_object* v___y_1584_){
_start:
{
lean_object* v___x_1586_; lean_object* v___x_1587_; 
lean_inc(v_a_1582_);
v___x_1586_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1586_, 0, lean_box(0));
lean_closure_set(v___x_1586_, 1, lean_box(0));
lean_closure_set(v___x_1586_, 2, v_a_1582_);
v___x_1587_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_box(0), v___x_1586_, v___y_1583_, v___y_1584_);
if (lean_obj_tag(v___x_1587_) == 0)
{
lean_object* v_a_1588_; lean_object* v___x_1590_; uint8_t v_isShared_1591_; uint8_t v_isSharedCheck_1619_; 
v_a_1588_ = lean_ctor_get(v___x_1587_, 0);
v_isSharedCheck_1619_ = !lean_is_exclusive(v___x_1587_);
if (v_isSharedCheck_1619_ == 0)
{
v___x_1590_ = v___x_1587_;
v_isShared_1591_ = v_isSharedCheck_1619_;
goto v_resetjp_1589_;
}
else
{
lean_inc(v_a_1588_);
lean_dec(v___x_1587_);
v___x_1590_ = lean_box(0);
v_isShared_1591_ = v_isSharedCheck_1619_;
goto v_resetjp_1589_;
}
v_resetjp_1589_:
{
lean_object* v___x_1592_; 
v___x_1592_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___redArg(v_a_1588_, v_e_1581_);
lean_dec(v_a_1588_);
if (lean_obj_tag(v___x_1592_) == 0)
{
lean_object* v___x_1593_; lean_object* v___f_1594_; lean_object* v___x_1595_; 
lean_del_object(v___x_1590_);
v___x_1593_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__0));
lean_inc_ref(v_e_1581_);
v___f_1594_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1___boxed), 8, 4);
lean_closure_set(v___f_1594_, 0, v___x_1593_);
lean_closure_set(v___f_1594_, 1, v_pre_1579_);
lean_closure_set(v___f_1594_, 2, v_e_1581_);
lean_closure_set(v___f_1594_, 3, v_post_1580_);
v___x_1595_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(v___f_1594_, v_a_1582_, v___y_1583_, v___y_1584_);
if (lean_obj_tag(v___x_1595_) == 0)
{
lean_object* v_a_1596_; lean_object* v___f_1597_; lean_object* v___x_1598_; 
v_a_1596_ = lean_ctor_get(v___x_1595_, 0);
lean_inc_n(v_a_1596_, 2);
lean_dec_ref_known(v___x_1595_, 1);
lean_inc(v_a_1582_);
v___f_1597_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed), 4, 3);
lean_closure_set(v___f_1597_, 0, v_a_1582_);
lean_closure_set(v___f_1597_, 1, v_e_1581_);
lean_closure_set(v___f_1597_, 2, v_a_1596_);
v___x_1598_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_box(0), v___f_1597_, v___y_1583_, v___y_1584_);
if (lean_obj_tag(v___x_1598_) == 0)
{
lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1605_; 
v_isSharedCheck_1605_ = !lean_is_exclusive(v___x_1598_);
if (v_isSharedCheck_1605_ == 0)
{
lean_object* v_unused_1606_; 
v_unused_1606_ = lean_ctor_get(v___x_1598_, 0);
lean_dec(v_unused_1606_);
v___x_1600_ = v___x_1598_;
v_isShared_1601_ = v_isSharedCheck_1605_;
goto v_resetjp_1599_;
}
else
{
lean_dec(v___x_1598_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1605_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
lean_object* v___x_1603_; 
if (v_isShared_1601_ == 0)
{
lean_ctor_set(v___x_1600_, 0, v_a_1596_);
v___x_1603_ = v___x_1600_;
goto v_reusejp_1602_;
}
else
{
lean_object* v_reuseFailAlloc_1604_; 
v_reuseFailAlloc_1604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1604_, 0, v_a_1596_);
v___x_1603_ = v_reuseFailAlloc_1604_;
goto v_reusejp_1602_;
}
v_reusejp_1602_:
{
return v___x_1603_;
}
}
}
else
{
lean_object* v_a_1607_; lean_object* v___x_1609_; uint8_t v_isShared_1610_; uint8_t v_isSharedCheck_1614_; 
lean_dec(v_a_1596_);
v_a_1607_ = lean_ctor_get(v___x_1598_, 0);
v_isSharedCheck_1614_ = !lean_is_exclusive(v___x_1598_);
if (v_isSharedCheck_1614_ == 0)
{
v___x_1609_ = v___x_1598_;
v_isShared_1610_ = v_isSharedCheck_1614_;
goto v_resetjp_1608_;
}
else
{
lean_inc(v_a_1607_);
lean_dec(v___x_1598_);
v___x_1609_ = lean_box(0);
v_isShared_1610_ = v_isSharedCheck_1614_;
goto v_resetjp_1608_;
}
v_resetjp_1608_:
{
lean_object* v___x_1612_; 
if (v_isShared_1610_ == 0)
{
v___x_1612_ = v___x_1609_;
goto v_reusejp_1611_;
}
else
{
lean_object* v_reuseFailAlloc_1613_; 
v_reuseFailAlloc_1613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1613_, 0, v_a_1607_);
v___x_1612_ = v_reuseFailAlloc_1613_;
goto v_reusejp_1611_;
}
v_reusejp_1611_:
{
return v___x_1612_;
}
}
}
}
else
{
lean_dec_ref(v_e_1581_);
return v___x_1595_;
}
}
else
{
lean_object* v_val_1615_; lean_object* v___x_1617_; 
lean_dec_ref(v_e_1581_);
lean_dec_ref(v_post_1580_);
lean_dec_ref(v_pre_1579_);
v_val_1615_ = lean_ctor_get(v___x_1592_, 0);
lean_inc(v_val_1615_);
lean_dec_ref_known(v___x_1592_, 1);
if (v_isShared_1591_ == 0)
{
lean_ctor_set(v___x_1590_, 0, v_val_1615_);
v___x_1617_ = v___x_1590_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v_val_1615_);
v___x_1617_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
return v___x_1617_;
}
}
}
}
else
{
lean_object* v_a_1620_; lean_object* v___x_1622_; uint8_t v_isShared_1623_; uint8_t v_isSharedCheck_1627_; 
lean_dec_ref(v_e_1581_);
lean_dec_ref(v_post_1580_);
lean_dec_ref(v_pre_1579_);
v_a_1620_ = lean_ctor_get(v___x_1587_, 0);
v_isSharedCheck_1627_ = !lean_is_exclusive(v___x_1587_);
if (v_isSharedCheck_1627_ == 0)
{
v___x_1622_ = v___x_1587_;
v_isShared_1623_ = v_isSharedCheck_1627_;
goto v_resetjp_1621_;
}
else
{
lean_inc(v_a_1620_);
lean_dec(v___x_1587_);
v___x_1622_ = lean_box(0);
v_isShared_1623_ = v_isSharedCheck_1627_;
goto v_resetjp_1621_;
}
v_resetjp_1621_:
{
lean_object* v___x_1625_; 
if (v_isShared_1623_ == 0)
{
v___x_1625_ = v___x_1622_;
goto v_reusejp_1624_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v_a_1620_);
v___x_1625_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1624_;
}
v_reusejp_1624_:
{
return v___x_1625_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(lean_object* v_pre_1628_, lean_object* v_post_1629_, lean_object* v_e_1630_, lean_object* v_a_1631_, lean_object* v___y_1632_, lean_object* v___y_1633_){
_start:
{
lean_object* v___x_1635_; 
lean_inc_ref(v_post_1629_);
lean_inc(v___y_1633_);
lean_inc_ref(v___y_1632_);
lean_inc_ref(v_e_1630_);
v___x_1635_ = lean_apply_4(v_post_1629_, v_e_1630_, v___y_1632_, v___y_1633_, lean_box(0));
if (lean_obj_tag(v___x_1635_) == 0)
{
lean_object* v_a_1636_; lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1654_; 
v_a_1636_ = lean_ctor_get(v___x_1635_, 0);
v_isSharedCheck_1654_ = !lean_is_exclusive(v___x_1635_);
if (v_isSharedCheck_1654_ == 0)
{
v___x_1638_ = v___x_1635_;
v_isShared_1639_ = v_isSharedCheck_1654_;
goto v_resetjp_1637_;
}
else
{
lean_inc(v_a_1636_);
lean_dec(v___x_1635_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1654_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
switch(lean_obj_tag(v_a_1636_))
{
case 0:
{
lean_object* v_e_1640_; lean_object* v___x_1642_; 
lean_dec_ref(v_e_1630_);
lean_dec_ref(v_post_1629_);
lean_dec_ref(v_pre_1628_);
v_e_1640_ = lean_ctor_get(v_a_1636_, 0);
lean_inc_ref(v_e_1640_);
lean_dec_ref_known(v_a_1636_, 1);
if (v_isShared_1639_ == 0)
{
lean_ctor_set(v___x_1638_, 0, v_e_1640_);
v___x_1642_ = v___x_1638_;
goto v_reusejp_1641_;
}
else
{
lean_object* v_reuseFailAlloc_1643_; 
v_reuseFailAlloc_1643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1643_, 0, v_e_1640_);
v___x_1642_ = v_reuseFailAlloc_1643_;
goto v_reusejp_1641_;
}
v_reusejp_1641_:
{
return v___x_1642_;
}
}
case 1:
{
lean_object* v_e_1644_; lean_object* v___x_1645_; 
lean_del_object(v___x_1638_);
lean_dec_ref(v_e_1630_);
v_e_1644_ = lean_ctor_get(v_a_1636_, 0);
lean_inc_ref(v_e_1644_);
lean_dec_ref_known(v_a_1636_, 1);
v___x_1645_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1628_, v_post_1629_, v_e_1644_, v_a_1631_, v___y_1632_, v___y_1633_);
return v___x_1645_;
}
default: 
{
lean_object* v_e_x3f_1646_; 
lean_dec_ref(v_post_1629_);
lean_dec_ref(v_pre_1628_);
v_e_x3f_1646_ = lean_ctor_get(v_a_1636_, 0);
lean_inc(v_e_x3f_1646_);
lean_dec_ref_known(v_a_1636_, 1);
if (lean_obj_tag(v_e_x3f_1646_) == 0)
{
lean_object* v___x_1648_; 
if (v_isShared_1639_ == 0)
{
lean_ctor_set(v___x_1638_, 0, v_e_1630_);
v___x_1648_ = v___x_1638_;
goto v_reusejp_1647_;
}
else
{
lean_object* v_reuseFailAlloc_1649_; 
v_reuseFailAlloc_1649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1649_, 0, v_e_1630_);
v___x_1648_ = v_reuseFailAlloc_1649_;
goto v_reusejp_1647_;
}
v_reusejp_1647_:
{
return v___x_1648_;
}
}
else
{
lean_object* v_val_1650_; lean_object* v___x_1652_; 
lean_dec_ref(v_e_1630_);
v_val_1650_ = lean_ctor_get(v_e_x3f_1646_, 0);
lean_inc(v_val_1650_);
lean_dec_ref_known(v_e_x3f_1646_, 1);
if (v_isShared_1639_ == 0)
{
lean_ctor_set(v___x_1638_, 0, v_val_1650_);
v___x_1652_ = v___x_1638_;
goto v_reusejp_1651_;
}
else
{
lean_object* v_reuseFailAlloc_1653_; 
v_reuseFailAlloc_1653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1653_, 0, v_val_1650_);
v___x_1652_ = v_reuseFailAlloc_1653_;
goto v_reusejp_1651_;
}
v_reusejp_1651_:
{
return v___x_1652_;
}
}
}
}
}
}
else
{
lean_object* v_a_1655_; lean_object* v___x_1657_; uint8_t v_isShared_1658_; uint8_t v_isSharedCheck_1662_; 
lean_dec_ref(v_e_1630_);
lean_dec_ref(v_post_1629_);
lean_dec_ref(v_pre_1628_);
v_a_1655_ = lean_ctor_get(v___x_1635_, 0);
v_isSharedCheck_1662_ = !lean_is_exclusive(v___x_1635_);
if (v_isSharedCheck_1662_ == 0)
{
v___x_1657_ = v___x_1635_;
v_isShared_1658_ = v_isSharedCheck_1662_;
goto v_resetjp_1656_;
}
else
{
lean_inc(v_a_1655_);
lean_dec(v___x_1635_);
v___x_1657_ = lean_box(0);
v_isShared_1658_ = v_isSharedCheck_1662_;
goto v_resetjp_1656_;
}
v_resetjp_1656_:
{
lean_object* v___x_1660_; 
if (v_isShared_1658_ == 0)
{
v___x_1660_ = v___x_1657_;
goto v_reusejp_1659_;
}
else
{
lean_object* v_reuseFailAlloc_1661_; 
v_reuseFailAlloc_1661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1661_, 0, v_a_1655_);
v___x_1660_ = v_reuseFailAlloc_1661_;
goto v_reusejp_1659_;
}
v_reusejp_1659_:
{
return v___x_1660_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___boxed(lean_object* v_pre_1663_, lean_object* v_post_1664_, lean_object* v_e_1665_, lean_object* v_a_1666_, lean_object* v___y_1667_, lean_object* v___y_1668_, lean_object* v___y_1669_){
_start:
{
lean_object* v_res_1670_; 
v_res_1670_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_pre_1663_, v_post_1664_, v_e_1665_, v_a_1666_, v___y_1667_, v___y_1668_);
lean_dec(v___y_1668_);
lean_dec_ref(v___y_1667_);
lean_dec(v_a_1666_);
return v_res_1670_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2___boxed(lean_object* v_pre_1671_, lean_object* v_post_1672_, lean_object* v_sz_1673_, lean_object* v_i_1674_, lean_object* v_bs_1675_, lean_object* v___y_1676_, lean_object* v___y_1677_, lean_object* v___y_1678_, lean_object* v___y_1679_){
_start:
{
size_t v_sz_boxed_1680_; size_t v_i_boxed_1681_; lean_object* v_res_1682_; 
v_sz_boxed_1680_ = lean_unbox_usize(v_sz_1673_);
lean_dec(v_sz_1673_);
v_i_boxed_1681_ = lean_unbox_usize(v_i_1674_);
lean_dec(v_i_1674_);
v_res_1682_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1671_, v_post_1672_, v_sz_boxed_1680_, v_i_boxed_1681_, v_bs_1675_, v___y_1676_, v___y_1677_, v___y_1678_);
lean_dec(v___y_1678_);
lean_dec_ref(v___y_1677_);
lean_dec(v___y_1676_);
return v_res_1682_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4___boxed(lean_object* v_pre_1683_, lean_object* v_post_1684_, lean_object* v___y_1685_, lean_object* v_x_1686_, lean_object* v_x_1687_, lean_object* v_x_1688_, lean_object* v___y_1689_, lean_object* v___y_1690_, lean_object* v___y_1691_, lean_object* v___y_1692_){
_start:
{
lean_object* v_res_1693_; 
v_res_1693_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(v_pre_1683_, v_post_1684_, v___y_1685_, v_x_1686_, v_x_1687_, v_x_1688_, v___y_1689_, v___y_1690_, v___y_1691_);
lean_dec(v___y_1691_);
lean_dec_ref(v___y_1690_);
lean_dec(v___y_1689_);
lean_dec_ref(v___y_1685_);
return v_res_1693_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___boxed(lean_object* v_pre_1694_, lean_object* v_post_1695_, lean_object* v_e_1696_, lean_object* v_a_1697_, lean_object* v___y_1698_, lean_object* v___y_1699_, lean_object* v___y_1700_){
_start:
{
lean_object* v_res_1701_; 
v_res_1701_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1694_, v_post_1695_, v_e_1696_, v_a_1697_, v___y_1698_, v___y_1699_);
lean_dec(v___y_1699_);
lean_dec_ref(v___y_1698_);
lean_dec(v_a_1697_);
return v_res_1701_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_object* v_00_u03b1_1702_, lean_object* v_x_1703_, lean_object* v___y_1704_, lean_object* v___y_1705_){
_start:
{
lean_object* v___x_1707_; lean_object* v___x_1708_; 
v___x_1707_ = lean_apply_1(v_x_1703_, lean_box(0));
v___x_1708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1708_, 0, v___x_1707_);
return v___x_1708_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0___boxed(lean_object* v_00_u03b1_1709_, lean_object* v_x_1710_, lean_object* v___y_1711_, lean_object* v___y_1712_, lean_object* v___y_1713_){
_start:
{
lean_object* v_res_1714_; 
v_res_1714_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(v_00_u03b1_1709_, v_x_1710_, v___y_1711_, v___y_1712_);
lean_dec(v___y_1712_);
lean_dec_ref(v___y_1711_);
return v_res_1714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(lean_object* v_input_1715_, lean_object* v_pre_1716_, lean_object* v_post_1717_, lean_object* v___y_1718_, lean_object* v___y_1719_){
_start:
{
lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v_a_1723_; lean_object* v___x_1724_; 
v___x_1721_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_1722_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_box(0), v___x_1721_, v___y_1718_, v___y_1719_);
v_a_1723_ = lean_ctor_get(v___x_1722_, 0);
lean_inc(v_a_1723_);
lean_dec_ref(v___x_1722_);
v___x_1724_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1716_, v_post_1717_, v_input_1715_, v_a_1723_, v___y_1718_, v___y_1719_);
if (lean_obj_tag(v___x_1724_) == 0)
{
lean_object* v_a_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1734_; 
v_a_1725_ = lean_ctor_get(v___x_1724_, 0);
lean_inc(v_a_1725_);
lean_dec_ref_known(v___x_1724_, 1);
v___x_1726_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1726_, 0, lean_box(0));
lean_closure_set(v___x_1726_, 1, lean_box(0));
lean_closure_set(v___x_1726_, 2, v_a_1723_);
v___x_1727_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_box(0), v___x_1726_, v___y_1718_, v___y_1719_);
v_isSharedCheck_1734_ = !lean_is_exclusive(v___x_1727_);
if (v_isSharedCheck_1734_ == 0)
{
lean_object* v_unused_1735_; 
v_unused_1735_ = lean_ctor_get(v___x_1727_, 0);
lean_dec(v_unused_1735_);
v___x_1729_ = v___x_1727_;
v_isShared_1730_ = v_isSharedCheck_1734_;
goto v_resetjp_1728_;
}
else
{
lean_dec(v___x_1727_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1734_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v___x_1732_; 
if (v_isShared_1730_ == 0)
{
lean_ctor_set(v___x_1729_, 0, v_a_1725_);
v___x_1732_ = v___x_1729_;
goto v_reusejp_1731_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v_a_1725_);
v___x_1732_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1731_;
}
v_reusejp_1731_:
{
return v___x_1732_;
}
}
}
else
{
lean_dec(v_a_1723_);
return v___x_1724_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___boxed(lean_object* v_input_1736_, lean_object* v_pre_1737_, lean_object* v_post_1738_, lean_object* v___y_1739_, lean_object* v___y_1740_, lean_object* v___y_1741_){
_start:
{
lean_object* v_res_1742_; 
v_res_1742_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_input_1736_, v_pre_1737_, v_post_1738_, v___y_1739_, v___y_1740_);
lean_dec(v___y_1740_);
lean_dec_ref(v___y_1739_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce(lean_object* v_e_1745_, lean_object* v_a_1746_, lean_object* v_a_1747_){
_start:
{
lean_object* v___f_1749_; lean_object* v___f_1750_; lean_object* v___x_1751_; 
v___f_1749_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__0));
v___f_1750_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__1));
v___x_1751_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_1745_, v___f_1749_, v___f_1750_, v_a_1746_, v_a_1747_);
return v___x_1751_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___boxed(lean_object* v_e_1752_, lean_object* v_a_1753_, lean_object* v_a_1754_, lean_object* v_a_1755_){
_start:
{
lean_object* v_res_1756_; 
v_res_1756_ = l_Lean_Core_betaReduce(v_e_1752_, v_a_1753_, v_a_1754_);
lean_dec(v_a_1754_);
lean_dec_ref(v_a_1753_);
return v_res_1756_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1757_, lean_object* v_m_1758_, lean_object* v_a_1759_){
_start:
{
lean_object* v___x_1760_; 
v___x_1760_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___redArg(v_m_1758_, v_a_1759_);
return v___x_1760_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1761_, lean_object* v_m_1762_, lean_object* v_a_1763_){
_start:
{
lean_object* v_res_1764_; 
v_res_1764_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(v_00_u03b2_1761_, v_m_1762_, v_a_1763_);
lean_dec_ref(v_a_1763_);
lean_dec_ref(v_m_1762_);
return v_res_1764_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7(lean_object* v_00_u03b1_1765_, lean_object* v_ref_1766_, lean_object* v___y_1767_, lean_object* v___y_1768_){
_start:
{
lean_object* v___x_1770_; 
v___x_1770_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_1766_);
return v___x_1770_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___boxed(lean_object* v_00_u03b1_1771_, lean_object* v_ref_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_){
_start:
{
lean_object* v_res_1776_; 
v_res_1776_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7(v_00_u03b1_1771_, v_ref_1772_, v___y_1773_, v___y_1774_);
lean_dec(v___y_1774_);
lean_dec_ref(v___y_1773_);
return v_res_1776_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8(lean_object* v_00_u03b1_1777_, lean_object* v___y_1778_, lean_object* v___y_1779_){
_start:
{
lean_object* v___x_1781_; 
v___x_1781_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___redArg();
return v___x_1781_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8___boxed(lean_object* v_00_u03b1_1782_, lean_object* v___y_1783_, lean_object* v___y_1784_, lean_object* v___y_1785_){
_start:
{
lean_object* v_res_1786_; 
v_res_1786_ = l_Lean_throwInterruptException___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__8(v_00_u03b1_1782_, v___y_1783_, v___y_1784_);
lean_dec(v___y_1784_);
lean_dec_ref(v___y_1783_);
return v_res_1786_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5(lean_object* v_00_u03b1_1787_, lean_object* v_x_1788_, lean_object* v___y_1789_, lean_object* v___y_1790_, lean_object* v___y_1791_){
_start:
{
lean_object* v___x_1793_; 
v___x_1793_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(v_x_1788_, v___y_1789_, v___y_1790_, v___y_1791_);
return v___x_1793_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___boxed(lean_object* v_00_u03b1_1794_, lean_object* v_x_1795_, lean_object* v___y_1796_, lean_object* v___y_1797_, lean_object* v___y_1798_, lean_object* v___y_1799_){
_start:
{
lean_object* v_res_1800_; 
v_res_1800_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5(v_00_u03b1_1794_, v_x_1795_, v___y_1796_, v___y_1797_, v___y_1798_);
lean_dec(v___y_1798_);
lean_dec_ref(v___y_1797_);
lean_dec(v___y_1796_);
return v_res_1800_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6(lean_object* v_00_u03b2_1801_, lean_object* v_m_1802_, lean_object* v_a_1803_, lean_object* v_b_1804_){
_start:
{
lean_object* v___x_1805_; 
v___x_1805_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(v_m_1802_, v_a_1803_, v_b_1804_);
return v___x_1805_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1806_, lean_object* v_a_1807_, lean_object* v_x_1808_){
_start:
{
lean_object* v___x_1809_; 
v___x_1809_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2___redArg(v_a_1807_, v_x_1808_);
return v___x_1809_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1810_, lean_object* v_a_1811_, lean_object* v_x_1812_){
_start:
{
lean_object* v_res_1813_; 
v_res_1813_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1_spec__2(v_00_u03b2_1810_, v_a_1811_, v_x_1812_);
lean_dec(v_x_1812_);
lean_dec_ref(v_a_1811_);
return v_res_1813_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10(lean_object* v_00_u03b2_1814_, lean_object* v_a_1815_, lean_object* v_x_1816_){
_start:
{
uint8_t v___x_1817_; 
v___x_1817_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(v_a_1815_, v_x_1816_);
return v___x_1817_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___boxed(lean_object* v_00_u03b2_1818_, lean_object* v_a_1819_, lean_object* v_x_1820_){
_start:
{
uint8_t v_res_1821_; lean_object* v_r_1822_; 
v_res_1821_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10(v_00_u03b2_1818_, v_a_1819_, v_x_1820_);
lean_dec(v_x_1820_);
lean_dec_ref(v_a_1819_);
v_r_1822_ = lean_box(v_res_1821_);
return v_r_1822_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11(lean_object* v_00_u03b2_1823_, lean_object* v_data_1824_){
_start:
{
lean_object* v___x_1825_; 
v___x_1825_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(v_data_1824_);
return v___x_1825_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12(lean_object* v_00_u03b2_1826_, lean_object* v_a_1827_, lean_object* v_b_1828_, lean_object* v_x_1829_){
_start:
{
lean_object* v___x_1830_; 
v___x_1830_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__12___redArg(v_a_1827_, v_b_1828_, v_x_1829_);
return v___x_1830_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12(lean_object* v_00_u03b2_1831_, lean_object* v_i_1832_, lean_object* v_source_1833_, lean_object* v_target_1834_){
_start:
{
lean_object* v___x_1835_; 
v___x_1835_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12___redArg(v_i_1832_, v_source_1833_, v_target_1834_);
return v___x_1835_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13(lean_object* v_00_u03b2_1836_, lean_object* v_x_1837_, lean_object* v_x_1838_){
_start:
{
lean_object* v___x_1839_; 
v___x_1839_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11_spec__12_spec__13___redArg(v_x_1837_, v_x_1838_);
return v___x_1839_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__0(lean_object* v_toApplicative_1840_, lean_object* v_a_1841_){
_start:
{
lean_object* v_toPure_1842_; lean_object* v___x_1843_; 
v_toPure_1842_ = lean_ctor_get(v_toApplicative_1840_, 1);
lean_inc(v_toPure_1842_);
lean_dec_ref(v_toApplicative_1840_);
v___x_1843_ = lean_apply_2(v_toPure_1842_, lean_box(0), v_a_1841_);
return v___x_1843_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13(lean_object* v___x_1844_, lean_object* v___y_1845_, lean_object* v___y_1846_, lean_object* v___y_1847_, lean_object* v___y_1848_){
_start:
{
lean_object* v___x_1850_; 
v___x_1850_ = l_Lean_Core_checkSystem(v___x_1844_, v___y_1847_, v___y_1848_);
return v___x_1850_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13___boxed(lean_object* v___x_1851_, lean_object* v___y_1852_, lean_object* v___y_1853_, lean_object* v___y_1854_, lean_object* v___y_1855_, lean_object* v___y_1856_){
_start:
{
lean_object* v_res_1857_; 
v_res_1857_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__13(v___x_1851_, v___y_1852_, v___y_1853_, v___y_1854_, v___y_1855_);
lean_dec(v___y_1855_);
lean_dec_ref(v___y_1854_);
lean_dec(v___y_1853_);
lean_dec_ref(v___y_1852_);
return v_res_1857_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14(lean_object* v_inst_1860_, lean_object* v_x_1861_, lean_object* v___x_1862_, lean_object* v___x_1863_, lean_object* v_inst_1864_, lean_object* v___f_1865_, lean_object* v___x_1866_, lean_object* v___x_1867_, lean_object* v_a_1868_, lean_object* v_toBind_1869_, lean_object* v___f_1870_, lean_object* v_toApplicative_1871_, lean_object* v_a_1872_){
_start:
{
if (lean_obj_tag(v_a_1872_) == 0)
{
lean_object* v___f_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_3322__overap_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; 
lean_dec_ref(v_toApplicative_1871_);
v___f_1873_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___closed__0));
v___x_1874_ = lean_apply_2(v_inst_1860_, lean_box(0), v___f_1873_);
lean_inc_ref(v___x_1863_);
lean_inc_ref(v___x_1862_);
v___x_1875_ = lean_alloc_closure((void*)(l_Lean_MonadCacheT_instMonadLift___aux__1___boxed), 10, 9);
lean_closure_set(v___x_1875_, 0, lean_box(0));
lean_closure_set(v___x_1875_, 1, lean_box(0));
lean_closure_set(v___x_1875_, 2, lean_box(0));
lean_closure_set(v___x_1875_, 3, lean_box(0));
lean_closure_set(v___x_1875_, 4, v_x_1861_);
lean_closure_set(v___x_1875_, 5, v___x_1862_);
lean_closure_set(v___x_1875_, 6, v___x_1863_);
lean_closure_set(v___x_1875_, 7, lean_box(0));
lean_closure_set(v___x_1875_, 8, v___x_1874_);
v___x_1876_ = lean_alloc_closure((void*)(l_Lean_MonadCacheT_instMonad___aux__13___boxed), 13, 12);
lean_closure_set(v___x_1876_, 0, lean_box(0));
lean_closure_set(v___x_1876_, 1, lean_box(0));
lean_closure_set(v___x_1876_, 2, lean_box(0));
lean_closure_set(v___x_1876_, 3, lean_box(0));
lean_closure_set(v___x_1876_, 4, v_x_1861_);
lean_closure_set(v___x_1876_, 5, v___x_1862_);
lean_closure_set(v___x_1876_, 6, v___x_1863_);
lean_closure_set(v___x_1876_, 7, v_inst_1864_);
lean_closure_set(v___x_1876_, 8, lean_box(0));
lean_closure_set(v___x_1876_, 9, lean_box(0));
lean_closure_set(v___x_1876_, 10, v___x_1875_);
lean_closure_set(v___x_1876_, 11, v___f_1865_);
v___x_3322__overap_1877_ = l_Lean_Meta_withIncRecDepth___redArg(v___x_1866_, v___x_1867_, v___x_1876_);
lean_inc(v_a_1868_);
v___x_1878_ = lean_apply_1(v___x_3322__overap_1877_, v_a_1868_);
v___x_1879_ = lean_apply_4(v_toBind_1869_, lean_box(0), lean_box(0), v___x_1878_, v___f_1870_);
return v___x_1879_;
}
else
{
lean_object* v_val_1880_; lean_object* v_toPure_1881_; lean_object* v___x_1882_; 
lean_dec(v___f_1870_);
lean_dec(v_toBind_1869_);
lean_dec_ref(v___x_1867_);
lean_dec_ref(v___x_1866_);
lean_dec(v___f_1865_);
lean_dec_ref(v_inst_1864_);
lean_dec_ref(v___x_1863_);
lean_dec_ref(v___x_1862_);
lean_dec(v_inst_1860_);
v_val_1880_ = lean_ctor_get(v_a_1872_, 0);
lean_inc(v_val_1880_);
lean_dec_ref_known(v_a_1872_, 1);
v_toPure_1881_ = lean_ctor_get(v_toApplicative_1871_, 1);
lean_inc(v_toPure_1881_);
lean_dec_ref(v_toApplicative_1871_);
v___x_1882_ = lean_apply_2(v_toPure_1881_, lean_box(0), v_val_1880_);
return v___x_1882_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___boxed(lean_object* v_inst_1883_, lean_object* v_x_1884_, lean_object* v___x_1885_, lean_object* v___x_1886_, lean_object* v_inst_1887_, lean_object* v___f_1888_, lean_object* v___x_1889_, lean_object* v___x_1890_, lean_object* v_a_1891_, lean_object* v_toBind_1892_, lean_object* v___f_1893_, lean_object* v_toApplicative_1894_, lean_object* v_a_1895_){
_start:
{
lean_object* v_res_1896_; 
v_res_1896_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14(v_inst_1883_, v_x_1884_, v___x_1885_, v___x_1886_, v_inst_1887_, v___f_1888_, v___x_1889_, v___x_1890_, v_a_1891_, v_toBind_1892_, v___f_1893_, v_toApplicative_1894_, v_a_1895_);
lean_dec(v_a_1891_);
return v_res_1896_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1(lean_object* v___x_1897_, lean_object* v___x_1898_, lean_object* v_declName_1899_, lean_object* v_a_1900_, lean_object* v___f_1901_, uint8_t v_nondep_1902_, lean_object* v_a_1903_, lean_object* v_a_1904_){
_start:
{
uint8_t v___x_1905_; lean_object* v___x_3341__overap_1906_; lean_object* v___x_1907_; 
v___x_1905_ = 0;
v___x_3341__overap_1906_ = l_Lean_Meta_withLetDecl___redArg(v___x_1897_, v___x_1898_, v_declName_1899_, v_a_1900_, v_a_1904_, v___f_1901_, v_nondep_1902_, v___x_1905_);
lean_inc(v_a_1903_);
v___x_1907_ = lean_apply_1(v___x_3341__overap_1906_, v_a_1903_);
return v___x_1907_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1___boxed(lean_object* v___x_1908_, lean_object* v___x_1909_, lean_object* v_declName_1910_, lean_object* v_a_1911_, lean_object* v___f_1912_, lean_object* v_nondep_1913_, lean_object* v_a_1914_, lean_object* v_a_1915_){
_start:
{
uint8_t v_nondep_3520__boxed_1916_; lean_object* v_res_1917_; 
v_nondep_3520__boxed_1916_ = lean_unbox(v_nondep_1913_);
v_res_1917_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1(v___x_1908_, v___x_1909_, v_declName_1910_, v_a_1911_, v___f_1912_, v_nondep_3520__boxed_1916_, v_a_1914_, v_a_1915_);
lean_dec(v_a_1914_);
return v_res_1917_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4(lean_object* v_fvars_1918_, uint8_t v_usedLetOnly_1919_, lean_object* v_inst_1920_, lean_object* v_toBind_1921_, lean_object* v___f_1922_, lean_object* v_a_1923_){
_start:
{
uint8_t v___x_1924_; uint8_t v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; 
v___x_1924_ = 0;
v___x_1925_ = 1;
v___x_1926_ = lean_box(v_usedLetOnly_1919_);
v___x_1927_ = lean_box(v___x_1924_);
v___x_1928_ = lean_box(v___x_1925_);
v___x_1929_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLetFVars___boxed), 10, 5);
lean_closure_set(v___x_1929_, 0, v_fvars_1918_);
lean_closure_set(v___x_1929_, 1, v_a_1923_);
lean_closure_set(v___x_1929_, 2, v___x_1926_);
lean_closure_set(v___x_1929_, 3, v___x_1927_);
lean_closure_set(v___x_1929_, 4, v___x_1928_);
v___x_1930_ = lean_apply_2(v_inst_1920_, lean_box(0), v___x_1929_);
v___x_1931_ = lean_apply_4(v_toBind_1921_, lean_box(0), lean_box(0), v___x_1930_, v___f_1922_);
return v___x_1931_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4___boxed(lean_object* v_fvars_1932_, lean_object* v_usedLetOnly_1933_, lean_object* v_inst_1934_, lean_object* v_toBind_1935_, lean_object* v___f_1936_, lean_object* v_a_1937_){
_start:
{
uint8_t v_usedLetOnly_boxed_1938_; lean_object* v_res_1939_; 
v_usedLetOnly_boxed_1938_ = lean_unbox(v_usedLetOnly_1933_);
v_res_1939_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4(v_fvars_1932_, v_usedLetOnly_boxed_1938_, v_inst_1934_, v_toBind_1935_, v___f_1936_, v_a_1937_);
return v_res_1939_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3(lean_object* v_fvars_1940_, uint8_t v_usedLetOnly_1941_, lean_object* v_inst_1942_, lean_object* v_toBind_1943_, lean_object* v___f_1944_, lean_object* v_a_1945_){
_start:
{
uint8_t v___x_1946_; uint8_t v___x_1947_; uint8_t v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; 
v___x_1946_ = 0;
v___x_1947_ = 1;
v___x_1948_ = 1;
v___x_1949_ = lean_box(v___x_1946_);
v___x_1950_ = lean_box(v_usedLetOnly_1941_);
v___x_1951_ = lean_box(v___x_1946_);
v___x_1952_ = lean_box(v___x_1947_);
v___x_1953_ = lean_box(v___x_1948_);
v___x_1954_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLambdaFVars___boxed), 12, 7);
lean_closure_set(v___x_1954_, 0, v_fvars_1940_);
lean_closure_set(v___x_1954_, 1, v_a_1945_);
lean_closure_set(v___x_1954_, 2, v___x_1949_);
lean_closure_set(v___x_1954_, 3, v___x_1950_);
lean_closure_set(v___x_1954_, 4, v___x_1951_);
lean_closure_set(v___x_1954_, 5, v___x_1952_);
lean_closure_set(v___x_1954_, 6, v___x_1953_);
v___x_1955_ = lean_apply_2(v_inst_1942_, lean_box(0), v___x_1954_);
v___x_1956_ = lean_apply_4(v_toBind_1943_, lean_box(0), lean_box(0), v___x_1955_, v___f_1944_);
return v___x_1956_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3___boxed(lean_object* v_fvars_1957_, lean_object* v_usedLetOnly_1958_, lean_object* v_inst_1959_, lean_object* v_toBind_1960_, lean_object* v___f_1961_, lean_object* v_a_1962_){
_start:
{
uint8_t v_usedLetOnly_boxed_1963_; lean_object* v_res_1964_; 
v_usedLetOnly_boxed_1963_ = lean_unbox(v_usedLetOnly_1958_);
v_res_1964_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3(v_fvars_1957_, v_usedLetOnly_boxed_1963_, v_inst_1959_, v_toBind_1960_, v___f_1961_, v_a_1962_);
return v_res_1964_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1(lean_object* v___x_1965_, lean_object* v___x_1966_, lean_object* v_binderName_1967_, uint8_t v_binderInfo_1968_, lean_object* v___f_1969_, lean_object* v_a_1970_, lean_object* v_a_1971_){
_start:
{
uint8_t v___x_1972_; lean_object* v___x_3399__overap_1973_; lean_object* v___x_1974_; 
v___x_1972_ = 0;
v___x_3399__overap_1973_ = l_Lean_Meta_withLocalDecl___redArg(v___x_1965_, v___x_1966_, v_binderName_1967_, v_binderInfo_1968_, v_a_1971_, v___f_1969_, v___x_1972_);
lean_inc(v_a_1970_);
v___x_1974_ = lean_apply_1(v___x_3399__overap_1973_, v_a_1970_);
return v___x_1974_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed(lean_object* v___x_1975_, lean_object* v___x_1976_, lean_object* v_binderName_1977_, lean_object* v_binderInfo_1978_, lean_object* v___f_1979_, lean_object* v_a_1980_, lean_object* v_a_1981_){
_start:
{
uint8_t v_binderInfo_3588__boxed_1982_; lean_object* v_res_1983_; 
v_binderInfo_3588__boxed_1982_ = lean_unbox(v_binderInfo_1978_);
v_res_1983_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1(v___x_1975_, v___x_1976_, v_binderName_1977_, v_binderInfo_3588__boxed_1982_, v___f_1979_, v_a_1980_, v_a_1981_);
lean_dec(v_a_1980_);
return v_res_1983_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3(lean_object* v_fvars_1984_, uint8_t v_usedLetOnly_1985_, lean_object* v_inst_1986_, lean_object* v_toBind_1987_, lean_object* v___f_1988_, lean_object* v_a_1989_){
_start:
{
uint8_t v___x_1990_; uint8_t v___x_1991_; uint8_t v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v___x_1999_; 
v___x_1990_ = 0;
v___x_1991_ = 1;
v___x_1992_ = 1;
v___x_1993_ = lean_box(v___x_1990_);
v___x_1994_ = lean_box(v_usedLetOnly_1985_);
v___x_1995_ = lean_box(v___x_1991_);
v___x_1996_ = lean_box(v___x_1992_);
v___x_1997_ = lean_alloc_closure((void*)(l_Lean_Meta_mkForallFVars___boxed), 11, 6);
lean_closure_set(v___x_1997_, 0, v_fvars_1984_);
lean_closure_set(v___x_1997_, 1, v_a_1989_);
lean_closure_set(v___x_1997_, 2, v___x_1993_);
lean_closure_set(v___x_1997_, 3, v___x_1994_);
lean_closure_set(v___x_1997_, 4, v___x_1995_);
lean_closure_set(v___x_1997_, 5, v___x_1996_);
v___x_1998_ = lean_apply_2(v_inst_1986_, lean_box(0), v___x_1997_);
v___x_1999_ = lean_apply_4(v_toBind_1987_, lean_box(0), lean_box(0), v___x_1998_, v___f_1988_);
return v___x_1999_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3___boxed(lean_object* v_fvars_2000_, lean_object* v_usedLetOnly_2001_, lean_object* v_inst_2002_, lean_object* v_toBind_2003_, lean_object* v___f_2004_, lean_object* v_a_2005_){
_start:
{
uint8_t v_usedLetOnly_boxed_2006_; lean_object* v_res_2007_; 
v_usedLetOnly_boxed_2006_ = lean_unbox(v_usedLetOnly_2001_);
v_res_2007_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3(v_fvars_2000_, v_usedLetOnly_boxed_2006_, v_inst_2002_, v_toBind_2003_, v___f_2004_, v_a_2005_);
return v_res_2007_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7(lean_object* v___f_2008_, lean_object* v___y_2009_, lean_object* v_a_2010_){
_start:
{
lean_object* v___x_2011_; 
lean_inc(v___y_2009_);
v___x_2011_ = lean_apply_2(v___f_2008_, v_a_2010_, v___y_2009_);
return v___x_2011_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7___boxed(lean_object* v___f_2012_, lean_object* v___y_2013_, lean_object* v_a_2014_){
_start:
{
lean_object* v_res_2015_; 
v_res_2015_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7(v___f_2012_, v___y_2013_, v_a_2014_);
lean_dec(v___y_2013_);
return v_res_2015_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1(lean_object* v_toApplicative_2016_, lean_object* v_acc_2017_, lean_object* v_next_2018_, lean_object* v_a_2019_){
_start:
{
lean_object* v_toPure_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; 
v_toPure_2020_ = lean_ctor_get(v_toApplicative_2016_, 1);
lean_inc(v_toPure_2020_);
lean_dec_ref(v_toApplicative_2016_);
v___x_2021_ = lean_array_fset(v_acc_2017_, v_next_2018_, v_a_2019_);
v___x_2022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2022_, 0, v___x_2021_);
v___x_2023_ = lean_apply_2(v_toPure_2020_, lean_box(0), v___x_2022_);
return v___x_2023_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed(lean_object* v_toApplicative_2024_, lean_object* v_acc_2025_, lean_object* v_next_2026_, lean_object* v_a_2027_){
_start:
{
lean_object* v_res_2028_; 
v_res_2028_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1(v_toApplicative_2024_, v_acc_2025_, v_next_2026_, v_a_2027_);
lean_dec(v_next_2026_);
return v_res_2028_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2(lean_object* v_toApplicative_2029_, lean_object* v_next_2030_, lean_object* v_G_2031_, lean_object* v___y_2032_, lean_object* v_a_2033_){
_start:
{
if (lean_obj_tag(v_a_2033_) == 0)
{
lean_object* v_a_2034_; lean_object* v_toPure_2035_; lean_object* v___x_2036_; 
lean_dec(v_G_2031_);
v_a_2034_ = lean_ctor_get(v_a_2033_, 0);
lean_inc(v_a_2034_);
lean_dec_ref_known(v_a_2033_, 1);
v_toPure_2035_ = lean_ctor_get(v_toApplicative_2029_, 1);
lean_inc(v_toPure_2035_);
lean_dec_ref(v_toApplicative_2029_);
v___x_2036_ = lean_apply_2(v_toPure_2035_, lean_box(0), v_a_2034_);
return v___x_2036_;
}
else
{
lean_object* v_a_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; 
lean_dec_ref(v_toApplicative_2029_);
v_a_2037_ = lean_ctor_get(v_a_2033_, 0);
lean_inc(v_a_2037_);
lean_dec_ref_known(v_a_2033_, 1);
v___x_2038_ = lean_unsigned_to_nat(1u);
v___x_2039_ = lean_nat_add(v_next_2030_, v___x_2038_);
lean_inc(v___y_2032_);
v___x_2040_ = lean_apply_5(v_G_2031_, v___x_2039_, v_a_2037_, lean_box(0), lean_box(0), v___y_2032_);
return v___x_2040_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2___boxed(lean_object* v_toApplicative_2041_, lean_object* v_next_2042_, lean_object* v_G_2043_, lean_object* v___y_2044_, lean_object* v_a_2045_){
_start:
{
lean_object* v_res_2046_; 
v_res_2046_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2(v_toApplicative_2041_, v_next_2042_, v_G_2043_, v___y_2044_, v_a_2045_);
lean_dec(v___y_2044_);
lean_dec(v_next_2042_);
return v_res_2046_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5(lean_object* v_f_2047_, lean_object* v_inst_2048_, lean_object* v_inst_2049_, lean_object* v_inst_2050_, lean_object* v_pre_2051_, lean_object* v_post_2052_, uint8_t v_usedLetOnly_2053_, uint8_t v_skipConstInApp_2054_, uint8_t v_skipInstances_2055_, lean_object* v_x_2056_, lean_object* v_x_2057_, lean_object* v___y_2058_, lean_object* v_a_2059_){
_start:
{
lean_object* v___x_2060_; lean_object* v___x_2061_; 
v___x_2060_ = l_Lean_mkAppN(v_f_2047_, v_a_2059_);
v___x_2061_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2048_, v_inst_2049_, v_inst_2050_, v_pre_2051_, v_post_2052_, v_usedLetOnly_2053_, v_skipConstInApp_2054_, v_skipInstances_2055_, v_x_2056_, v_x_2057_, v___x_2060_, v___y_2058_);
return v___x_2061_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed(lean_object* v_f_2062_, lean_object* v_inst_2063_, lean_object* v_inst_2064_, lean_object* v_inst_2065_, lean_object* v_pre_2066_, lean_object* v_post_2067_, lean_object* v_usedLetOnly_2068_, lean_object* v_skipConstInApp_2069_, lean_object* v_skipInstances_2070_, lean_object* v_x_2071_, lean_object* v_x_2072_, lean_object* v___y_2073_, lean_object* v_a_2074_){
_start:
{
uint8_t v_usedLetOnly_boxed_2075_; uint8_t v_skipConstInApp_boxed_2076_; uint8_t v_skipInstances_boxed_2077_; lean_object* v_res_2078_; 
v_usedLetOnly_boxed_2075_ = lean_unbox(v_usedLetOnly_2068_);
v_skipConstInApp_boxed_2076_ = lean_unbox(v_skipConstInApp_2069_);
v_skipInstances_boxed_2077_ = lean_unbox(v_skipInstances_2070_);
v_res_2078_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5(v_f_2062_, v_inst_2063_, v_inst_2064_, v_inst_2065_, v_pre_2066_, v_post_2067_, v_usedLetOnly_boxed_2075_, v_skipConstInApp_boxed_2076_, v_skipInstances_boxed_2077_, v_x_2071_, v_x_2072_, v___y_2073_, v_a_2074_);
lean_dec_ref(v_a_2074_);
lean_dec(v___y_2073_);
return v_res_2078_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___boxed(lean_object* v_inst_2079_, lean_object* v_inst_2080_, lean_object* v_inst_2081_, lean_object* v_pre_2082_, lean_object* v_post_2083_, lean_object* v_usedLetOnly_2084_, lean_object* v_skipConstInApp_2085_, lean_object* v_skipInstances_2086_, lean_object* v_x_2087_, lean_object* v_x_2088_, lean_object* v_e_2089_, lean_object* v_a_2090_){
_start:
{
uint8_t v_usedLetOnly_boxed_2091_; uint8_t v_skipConstInApp_boxed_2092_; uint8_t v_skipInstances_boxed_2093_; lean_object* v_res_2094_; 
v_usedLetOnly_boxed_2091_ = lean_unbox(v_usedLetOnly_2084_);
v_skipConstInApp_boxed_2092_ = lean_unbox(v_skipConstInApp_2085_);
v_skipInstances_boxed_2093_ = lean_unbox(v_skipInstances_2086_);
v_res_2094_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2079_, v_inst_2080_, v_inst_2081_, v_pre_2082_, v_post_2083_, v_usedLetOnly_boxed_2091_, v_skipConstInApp_boxed_2092_, v_skipInstances_boxed_2093_, v_x_2087_, v_x_2088_, v_e_2089_, v_a_2090_);
lean_dec(v_a_2090_);
return v_res_2094_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4(lean_object* v___x_2095_, lean_object* v_toApplicative_2096_, lean_object* v_toBind_2097_, lean_object* v___f_2098_, lean_object* v_paramInfo_2099_, lean_object* v_inst_2100_, lean_object* v_inst_2101_, lean_object* v_inst_2102_, lean_object* v_pre_2103_, lean_object* v_post_2104_, uint8_t v_usedLetOnly_2105_, uint8_t v_skipConstInApp_2106_, uint8_t v_skipInstances_2107_, lean_object* v_x_2108_, lean_object* v_x_2109_, lean_object* v_next_2110_, lean_object* v_acc_2111_, lean_object* v_h_2112_, lean_object* v_G_2113_, lean_object* v___y_2114_){
_start:
{
uint8_t v___x_2115_; 
v___x_2115_ = lean_nat_dec_lt(v_next_2110_, v___x_2095_);
if (v___x_2115_ == 0)
{
lean_object* v_toPure_2116_; lean_object* v___x_2117_; 
lean_dec(v_G_2113_);
lean_dec(v_next_2110_);
lean_dec(v_x_2109_);
lean_dec(v_post_2104_);
lean_dec(v_pre_2103_);
lean_dec_ref(v_inst_2102_);
lean_dec(v_inst_2101_);
lean_dec_ref(v_inst_2100_);
lean_dec(v___f_2098_);
lean_dec(v_toBind_2097_);
v_toPure_2116_ = lean_ctor_get(v_toApplicative_2096_, 1);
lean_inc(v_toPure_2116_);
lean_dec_ref(v_toApplicative_2096_);
v___x_2117_ = lean_apply_2(v_toPure_2116_, lean_box(0), v_acc_2111_);
return v___x_2117_;
}
else
{
lean_object* v___f_2118_; lean_object* v___y_2120_; lean_object* v___x_2123_; lean_object* v___x_2124_; uint8_t v___x_2125_; 
lean_inc(v___y_2114_);
lean_inc(v_next_2110_);
lean_inc_ref(v_toApplicative_2096_);
v___f_2118_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_2118_, 0, v_toApplicative_2096_);
lean_closure_set(v___f_2118_, 1, v_next_2110_);
lean_closure_set(v___f_2118_, 2, v_G_2113_);
lean_closure_set(v___f_2118_, 3, v___y_2114_);
v___x_2123_ = lean_array_fget_borrowed(v_acc_2111_, v_next_2110_);
v___x_2124_ = lean_array_get_size(v_paramInfo_2099_);
v___x_2125_ = lean_nat_dec_lt(v_next_2110_, v___x_2124_);
if (v___x_2125_ == 0)
{
lean_object* v___f_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; 
lean_inc(v___x_2123_);
v___f_2126_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2126_, 0, v_toApplicative_2096_);
lean_closure_set(v___f_2126_, 1, v_acc_2111_);
lean_closure_set(v___f_2126_, 2, v_next_2110_);
v___x_2127_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2100_, v_inst_2101_, v_inst_2102_, v_pre_2103_, v_post_2104_, v_usedLetOnly_2105_, v_skipConstInApp_2106_, v_skipInstances_2107_, v_x_2108_, v_x_2109_, v___x_2123_, v___y_2114_);
lean_inc(v_toBind_2097_);
v___x_2128_ = lean_apply_4(v_toBind_2097_, lean_box(0), lean_box(0), v___x_2127_, v___f_2126_);
v___y_2120_ = v___x_2128_;
goto v___jp_2119_;
}
else
{
lean_object* v___x_2129_; uint8_t v_isInstance_2130_; 
v___x_2129_ = lean_array_fget_borrowed(v_paramInfo_2099_, v_next_2110_);
v_isInstance_2130_ = lean_ctor_get_uint8(v___x_2129_, sizeof(void*)*1 + 4);
if (v_isInstance_2130_ == 0)
{
lean_object* v___f_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; 
lean_inc(v___x_2123_);
v___f_2131_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2131_, 0, v_toApplicative_2096_);
lean_closure_set(v___f_2131_, 1, v_acc_2111_);
lean_closure_set(v___f_2131_, 2, v_next_2110_);
v___x_2132_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2100_, v_inst_2101_, v_inst_2102_, v_pre_2103_, v_post_2104_, v_usedLetOnly_2105_, v_skipConstInApp_2106_, v_skipInstances_2107_, v_x_2108_, v_x_2109_, v___x_2123_, v___y_2114_);
lean_inc(v_toBind_2097_);
v___x_2133_ = lean_apply_4(v_toBind_2097_, lean_box(0), lean_box(0), v___x_2132_, v___f_2131_);
v___y_2120_ = v___x_2133_;
goto v___jp_2119_;
}
else
{
lean_object* v_toPure_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; 
lean_dec(v_next_2110_);
lean_dec(v_x_2109_);
lean_dec(v_post_2104_);
lean_dec(v_pre_2103_);
lean_dec_ref(v_inst_2102_);
lean_dec(v_inst_2101_);
lean_dec_ref(v_inst_2100_);
v_toPure_2134_ = lean_ctor_get(v_toApplicative_2096_, 1);
lean_inc(v_toPure_2134_);
lean_dec_ref(v_toApplicative_2096_);
v___x_2135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2135_, 0, v_acc_2111_);
v___x_2136_ = lean_apply_2(v_toPure_2134_, lean_box(0), v___x_2135_);
v___y_2120_ = v___x_2136_;
goto v___jp_2119_;
}
}
v___jp_2119_:
{
lean_object* v___x_2121_; lean_object* v___x_2122_; 
lean_inc(v_toBind_2097_);
v___x_2121_ = lean_apply_4(v_toBind_2097_, lean_box(0), lean_box(0), v___y_2120_, v___f_2098_);
v___x_2122_ = lean_apply_4(v_toBind_2097_, lean_box(0), lean_box(0), v___x_2121_, v___f_2118_);
return v___x_2122_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4___boxed(lean_object** _args){
lean_object* v___x_2137_ = _args[0];
lean_object* v_toApplicative_2138_ = _args[1];
lean_object* v_toBind_2139_ = _args[2];
lean_object* v___f_2140_ = _args[3];
lean_object* v_paramInfo_2141_ = _args[4];
lean_object* v_inst_2142_ = _args[5];
lean_object* v_inst_2143_ = _args[6];
lean_object* v_inst_2144_ = _args[7];
lean_object* v_pre_2145_ = _args[8];
lean_object* v_post_2146_ = _args[9];
lean_object* v_usedLetOnly_2147_ = _args[10];
lean_object* v_skipConstInApp_2148_ = _args[11];
lean_object* v_skipInstances_2149_ = _args[12];
lean_object* v_x_2150_ = _args[13];
lean_object* v_x_2151_ = _args[14];
lean_object* v_next_2152_ = _args[15];
lean_object* v_acc_2153_ = _args[16];
lean_object* v_h_2154_ = _args[17];
lean_object* v_G_2155_ = _args[18];
lean_object* v___y_2156_ = _args[19];
_start:
{
uint8_t v_usedLetOnly_boxed_2157_; uint8_t v_skipConstInApp_boxed_2158_; uint8_t v_skipInstances_boxed_2159_; lean_object* v_res_2160_; 
v_usedLetOnly_boxed_2157_ = lean_unbox(v_usedLetOnly_2147_);
v_skipConstInApp_boxed_2158_ = lean_unbox(v_skipConstInApp_2148_);
v_skipInstances_boxed_2159_ = lean_unbox(v_skipInstances_2149_);
v_res_2160_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4(v___x_2137_, v_toApplicative_2138_, v_toBind_2139_, v___f_2140_, v_paramInfo_2141_, v_inst_2142_, v_inst_2143_, v_inst_2144_, v_pre_2145_, v_post_2146_, v_usedLetOnly_boxed_2157_, v_skipConstInApp_boxed_2158_, v_skipInstances_boxed_2159_, v_x_2150_, v_x_2151_, v_next_2152_, v_acc_2153_, v_h_2154_, v_G_2155_, v___y_2156_);
lean_dec(v___y_2156_);
lean_dec_ref(v_paramInfo_2141_);
lean_dec(v___x_2137_);
return v_res_2160_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3(lean_object* v___x_2161_, lean_object* v_toApplicative_2162_, lean_object* v_toBind_2163_, lean_object* v___f_2164_, lean_object* v_inst_2165_, lean_object* v_inst_2166_, lean_object* v_inst_2167_, lean_object* v_pre_2168_, lean_object* v_post_2169_, uint8_t v_usedLetOnly_2170_, uint8_t v_skipConstInApp_2171_, uint8_t v_skipInstances_2172_, lean_object* v_x_2173_, lean_object* v_x_2174_, lean_object* v_args_2175_, lean_object* v___y_2176_, lean_object* v___f_2177_, lean_object* v_a_2178_){
_start:
{
lean_object* v_paramInfo_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___f_2184_; lean_object* v___x_3159__overap_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; 
v_paramInfo_2179_ = lean_ctor_get(v_a_2178_, 0);
lean_inc_ref(v_paramInfo_2179_);
lean_dec_ref(v_a_2178_);
v___x_2180_ = lean_unsigned_to_nat(0u);
v___x_2181_ = lean_box(v_usedLetOnly_2170_);
v___x_2182_ = lean_box(v_skipConstInApp_2171_);
v___x_2183_ = lean_box(v_skipInstances_2172_);
lean_inc(v_toBind_2163_);
v___f_2184_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4___boxed), 20, 15);
lean_closure_set(v___f_2184_, 0, v___x_2161_);
lean_closure_set(v___f_2184_, 1, v_toApplicative_2162_);
lean_closure_set(v___f_2184_, 2, v_toBind_2163_);
lean_closure_set(v___f_2184_, 3, v___f_2164_);
lean_closure_set(v___f_2184_, 4, v_paramInfo_2179_);
lean_closure_set(v___f_2184_, 5, v_inst_2165_);
lean_closure_set(v___f_2184_, 6, v_inst_2166_);
lean_closure_set(v___f_2184_, 7, v_inst_2167_);
lean_closure_set(v___f_2184_, 8, v_pre_2168_);
lean_closure_set(v___f_2184_, 9, v_post_2169_);
lean_closure_set(v___f_2184_, 10, v___x_2181_);
lean_closure_set(v___f_2184_, 11, v___x_2182_);
lean_closure_set(v___f_2184_, 12, v___x_2183_);
lean_closure_set(v___f_2184_, 13, v_x_2173_);
lean_closure_set(v___f_2184_, 14, v_x_2174_);
v___x_3159__overap_2185_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_2184_, v___x_2180_, v_args_2175_, lean_box(0));
lean_inc(v___y_2176_);
v___x_2186_ = lean_apply_1(v___x_3159__overap_2185_, v___y_2176_);
v___x_2187_ = lean_apply_4(v_toBind_2163_, lean_box(0), lean_box(0), v___x_2186_, v___f_2177_);
return v___x_2187_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3___boxed(lean_object** _args){
lean_object* v___x_2188_ = _args[0];
lean_object* v_toApplicative_2189_ = _args[1];
lean_object* v_toBind_2190_ = _args[2];
lean_object* v___f_2191_ = _args[3];
lean_object* v_inst_2192_ = _args[4];
lean_object* v_inst_2193_ = _args[5];
lean_object* v_inst_2194_ = _args[6];
lean_object* v_pre_2195_ = _args[7];
lean_object* v_post_2196_ = _args[8];
lean_object* v_usedLetOnly_2197_ = _args[9];
lean_object* v_skipConstInApp_2198_ = _args[10];
lean_object* v_skipInstances_2199_ = _args[11];
lean_object* v_x_2200_ = _args[12];
lean_object* v_x_2201_ = _args[13];
lean_object* v_args_2202_ = _args[14];
lean_object* v___y_2203_ = _args[15];
lean_object* v___f_2204_ = _args[16];
lean_object* v_a_2205_ = _args[17];
_start:
{
uint8_t v_usedLetOnly_boxed_2206_; uint8_t v_skipConstInApp_boxed_2207_; uint8_t v_skipInstances_boxed_2208_; lean_object* v_res_2209_; 
v_usedLetOnly_boxed_2206_ = lean_unbox(v_usedLetOnly_2197_);
v_skipConstInApp_boxed_2207_ = lean_unbox(v_skipConstInApp_2198_);
v_skipInstances_boxed_2208_ = lean_unbox(v_skipInstances_2199_);
v_res_2209_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3(v___x_2188_, v_toApplicative_2189_, v_toBind_2190_, v___f_2191_, v_inst_2192_, v_inst_2193_, v_inst_2194_, v_pre_2195_, v_post_2196_, v_usedLetOnly_boxed_2206_, v_skipConstInApp_boxed_2207_, v_skipInstances_boxed_2208_, v_x_2200_, v_x_2201_, v_args_2202_, v___y_2203_, v___f_2204_, v_a_2205_);
lean_dec(v___y_2203_);
return v_res_2209_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6(uint8_t v_skipInstances_2210_, lean_object* v_inst_2211_, lean_object* v_inst_2212_, lean_object* v_inst_2213_, lean_object* v_pre_2214_, lean_object* v_post_2215_, uint8_t v_usedLetOnly_2216_, uint8_t v_skipConstInApp_2217_, lean_object* v_x_2218_, lean_object* v_x_2219_, lean_object* v_args_2220_, lean_object* v___x_2221_, lean_object* v_toBind_2222_, lean_object* v_toApplicative_2223_, lean_object* v___f_2224_, lean_object* v_f_2225_, lean_object* v___y_2226_){
_start:
{
if (v_skipInstances_2210_ == 0)
{
lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___f_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; size_t v_sz_2235_; size_t v___x_2236_; lean_object* v___x_3172__overap_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; 
lean_dec(v___f_2224_);
lean_dec_ref(v_toApplicative_2223_);
v___x_2227_ = lean_box(v_usedLetOnly_2216_);
v___x_2228_ = lean_box(v_skipConstInApp_2217_);
v___x_2229_ = lean_box(v_skipInstances_2210_);
lean_inc_n(v___y_2226_, 2);
lean_inc(v_x_2219_);
lean_inc(v_post_2215_);
lean_inc(v_pre_2214_);
lean_inc_ref(v_inst_2213_);
lean_inc(v_inst_2212_);
lean_inc_ref(v_inst_2211_);
v___f_2230_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed), 13, 12);
lean_closure_set(v___f_2230_, 0, v_f_2225_);
lean_closure_set(v___f_2230_, 1, v_inst_2211_);
lean_closure_set(v___f_2230_, 2, v_inst_2212_);
lean_closure_set(v___f_2230_, 3, v_inst_2213_);
lean_closure_set(v___f_2230_, 4, v_pre_2214_);
lean_closure_set(v___f_2230_, 5, v_post_2215_);
lean_closure_set(v___f_2230_, 6, v___x_2227_);
lean_closure_set(v___f_2230_, 7, v___x_2228_);
lean_closure_set(v___f_2230_, 8, v___x_2229_);
lean_closure_set(v___f_2230_, 9, v_x_2218_);
lean_closure_set(v___f_2230_, 10, v_x_2219_);
lean_closure_set(v___f_2230_, 11, v___y_2226_);
v___x_2231_ = lean_box(v_usedLetOnly_2216_);
v___x_2232_ = lean_box(v_skipConstInApp_2217_);
v___x_2233_ = lean_box(v_skipInstances_2210_);
v___x_2234_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___boxed), 12, 10);
lean_closure_set(v___x_2234_, 0, v_inst_2211_);
lean_closure_set(v___x_2234_, 1, v_inst_2212_);
lean_closure_set(v___x_2234_, 2, v_inst_2213_);
lean_closure_set(v___x_2234_, 3, v_pre_2214_);
lean_closure_set(v___x_2234_, 4, v_post_2215_);
lean_closure_set(v___x_2234_, 5, v___x_2231_);
lean_closure_set(v___x_2234_, 6, v___x_2232_);
lean_closure_set(v___x_2234_, 7, v___x_2233_);
lean_closure_set(v___x_2234_, 8, v_x_2218_);
lean_closure_set(v___x_2234_, 9, v_x_2219_);
v_sz_2235_ = lean_array_size(v_args_2220_);
v___x_2236_ = ((size_t)0ULL);
v___x_3172__overap_2237_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2221_, v___x_2234_, v_sz_2235_, v___x_2236_, v_args_2220_);
v___x_2238_ = lean_apply_1(v___x_3172__overap_2237_, v___y_2226_);
v___x_2239_ = lean_apply_4(v_toBind_2222_, lean_box(0), lean_box(0), v___x_2238_, v___f_2230_);
return v___x_2239_;
}
else
{
lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___f_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___f_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; 
lean_dec_ref(v___x_2221_);
v___x_2240_ = lean_box(v_usedLetOnly_2216_);
v___x_2241_ = lean_box(v_skipConstInApp_2217_);
v___x_2242_ = lean_box(v_skipInstances_2210_);
lean_inc_n(v___y_2226_, 2);
lean_inc(v_x_2219_);
lean_inc(v_post_2215_);
lean_inc(v_pre_2214_);
lean_inc_ref(v_inst_2213_);
lean_inc_n(v_inst_2212_, 2);
lean_inc_ref(v_inst_2211_);
lean_inc_ref(v_f_2225_);
v___f_2243_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed), 13, 12);
lean_closure_set(v___f_2243_, 0, v_f_2225_);
lean_closure_set(v___f_2243_, 1, v_inst_2211_);
lean_closure_set(v___f_2243_, 2, v_inst_2212_);
lean_closure_set(v___f_2243_, 3, v_inst_2213_);
lean_closure_set(v___f_2243_, 4, v_pre_2214_);
lean_closure_set(v___f_2243_, 5, v_post_2215_);
lean_closure_set(v___f_2243_, 6, v___x_2240_);
lean_closure_set(v___f_2243_, 7, v___x_2241_);
lean_closure_set(v___f_2243_, 8, v___x_2242_);
lean_closure_set(v___f_2243_, 9, v_x_2218_);
lean_closure_set(v___f_2243_, 10, v_x_2219_);
lean_closure_set(v___f_2243_, 11, v___y_2226_);
v___x_2244_ = lean_array_get_size(v_args_2220_);
v___x_2245_ = lean_box(v_usedLetOnly_2216_);
v___x_2246_ = lean_box(v_skipConstInApp_2217_);
v___x_2247_ = lean_box(v_skipInstances_2210_);
lean_inc(v_toBind_2222_);
v___f_2248_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3___boxed), 18, 17);
lean_closure_set(v___f_2248_, 0, v___x_2244_);
lean_closure_set(v___f_2248_, 1, v_toApplicative_2223_);
lean_closure_set(v___f_2248_, 2, v_toBind_2222_);
lean_closure_set(v___f_2248_, 3, v___f_2224_);
lean_closure_set(v___f_2248_, 4, v_inst_2211_);
lean_closure_set(v___f_2248_, 5, v_inst_2212_);
lean_closure_set(v___f_2248_, 6, v_inst_2213_);
lean_closure_set(v___f_2248_, 7, v_pre_2214_);
lean_closure_set(v___f_2248_, 8, v_post_2215_);
lean_closure_set(v___f_2248_, 9, v___x_2245_);
lean_closure_set(v___f_2248_, 10, v___x_2246_);
lean_closure_set(v___f_2248_, 11, v___x_2247_);
lean_closure_set(v___f_2248_, 12, v_x_2218_);
lean_closure_set(v___f_2248_, 13, v_x_2219_);
lean_closure_set(v___f_2248_, 14, v_args_2220_);
lean_closure_set(v___f_2248_, 15, v___y_2226_);
lean_closure_set(v___f_2248_, 16, v___f_2243_);
v___x_2249_ = lean_alloc_closure((void*)(l_Lean_Meta_getFunInfoNArgs___boxed), 7, 2);
lean_closure_set(v___x_2249_, 0, v_f_2225_);
lean_closure_set(v___x_2249_, 1, v___x_2244_);
v___x_2250_ = lean_apply_2(v_inst_2212_, lean_box(0), v___x_2249_);
v___x_2251_ = lean_apply_4(v_toBind_2222_, lean_box(0), lean_box(0), v___x_2250_, v___f_2248_);
return v___x_2251_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6___boxed(lean_object** _args){
lean_object* v_skipInstances_2252_ = _args[0];
lean_object* v_inst_2253_ = _args[1];
lean_object* v_inst_2254_ = _args[2];
lean_object* v_inst_2255_ = _args[3];
lean_object* v_pre_2256_ = _args[4];
lean_object* v_post_2257_ = _args[5];
lean_object* v_usedLetOnly_2258_ = _args[6];
lean_object* v_skipConstInApp_2259_ = _args[7];
lean_object* v_x_2260_ = _args[8];
lean_object* v_x_2261_ = _args[9];
lean_object* v_args_2262_ = _args[10];
lean_object* v___x_2263_ = _args[11];
lean_object* v_toBind_2264_ = _args[12];
lean_object* v_toApplicative_2265_ = _args[13];
lean_object* v___f_2266_ = _args[14];
lean_object* v_f_2267_ = _args[15];
lean_object* v___y_2268_ = _args[16];
_start:
{
uint8_t v_skipInstances_boxed_2269_; uint8_t v_usedLetOnly_boxed_2270_; uint8_t v_skipConstInApp_boxed_2271_; lean_object* v_res_2272_; 
v_skipInstances_boxed_2269_ = lean_unbox(v_skipInstances_2252_);
v_usedLetOnly_boxed_2270_ = lean_unbox(v_usedLetOnly_2258_);
v_skipConstInApp_boxed_2271_ = lean_unbox(v_skipConstInApp_2259_);
v_res_2272_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6(v_skipInstances_boxed_2269_, v_inst_2253_, v_inst_2254_, v_inst_2255_, v_pre_2256_, v_post_2257_, v_usedLetOnly_boxed_2270_, v_skipConstInApp_boxed_2271_, v_x_2260_, v_x_2261_, v_args_2262_, v___x_2263_, v_toBind_2264_, v_toApplicative_2265_, v___f_2266_, v_f_2267_, v___y_2268_);
lean_dec(v___y_2268_);
return v_res_2272_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9(uint8_t v_skipInstances_2273_, lean_object* v_inst_2274_, lean_object* v_inst_2275_, lean_object* v_inst_2276_, lean_object* v_pre_2277_, lean_object* v_post_2278_, uint8_t v_usedLetOnly_2279_, uint8_t v_skipConstInApp_2280_, lean_object* v_x_2281_, lean_object* v_x_2282_, lean_object* v___x_2283_, lean_object* v_toBind_2284_, lean_object* v_toApplicative_2285_, lean_object* v___f_2286_, lean_object* v_f_2287_, lean_object* v_args_2288_, lean_object* v___y_2289_){
_start:
{
lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___f_2293_; lean_object* v___f_2294_; 
v___x_2290_ = lean_box(v_skipInstances_2273_);
v___x_2291_ = lean_box(v_usedLetOnly_2279_);
v___x_2292_ = lean_box(v_skipConstInApp_2280_);
lean_inc_ref(v_toApplicative_2285_);
lean_inc(v_toBind_2284_);
lean_inc(v_x_2282_);
lean_inc(v_post_2278_);
lean_inc(v_pre_2277_);
lean_inc_ref(v_inst_2276_);
lean_inc(v_inst_2275_);
lean_inc_ref(v_inst_2274_);
v___f_2293_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6___boxed), 17, 15);
lean_closure_set(v___f_2293_, 0, v___x_2290_);
lean_closure_set(v___f_2293_, 1, v_inst_2274_);
lean_closure_set(v___f_2293_, 2, v_inst_2275_);
lean_closure_set(v___f_2293_, 3, v_inst_2276_);
lean_closure_set(v___f_2293_, 4, v_pre_2277_);
lean_closure_set(v___f_2293_, 5, v_post_2278_);
lean_closure_set(v___f_2293_, 6, v___x_2291_);
lean_closure_set(v___f_2293_, 7, v___x_2292_);
lean_closure_set(v___f_2293_, 8, v_x_2281_);
lean_closure_set(v___f_2293_, 9, v_x_2282_);
lean_closure_set(v___f_2293_, 10, v_args_2288_);
lean_closure_set(v___f_2293_, 11, v___x_2283_);
lean_closure_set(v___f_2293_, 12, v_toBind_2284_);
lean_closure_set(v___f_2293_, 13, v_toApplicative_2285_);
lean_closure_set(v___f_2293_, 14, v___f_2286_);
lean_inc(v___y_2289_);
v___f_2294_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_2294_, 0, v___f_2293_);
lean_closure_set(v___f_2294_, 1, v___y_2289_);
if (v_skipConstInApp_2280_ == 0)
{
lean_dec_ref(v_toApplicative_2285_);
goto v___jp_2295_;
}
else
{
uint8_t v___x_2298_; 
v___x_2298_ = l_Lean_Expr_isConst(v_f_2287_);
if (v___x_2298_ == 0)
{
lean_dec_ref(v_toApplicative_2285_);
goto v___jp_2295_;
}
else
{
lean_object* v_toPure_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; 
lean_dec(v_x_2282_);
lean_dec(v_post_2278_);
lean_dec(v_pre_2277_);
lean_dec_ref(v_inst_2276_);
lean_dec(v_inst_2275_);
lean_dec_ref(v_inst_2274_);
v_toPure_2299_ = lean_ctor_get(v_toApplicative_2285_, 1);
lean_inc(v_toPure_2299_);
lean_dec_ref(v_toApplicative_2285_);
v___x_2300_ = lean_apply_2(v_toPure_2299_, lean_box(0), v_f_2287_);
v___x_2301_ = lean_apply_4(v_toBind_2284_, lean_box(0), lean_box(0), v___x_2300_, v___f_2294_);
return v___x_2301_;
}
}
v___jp_2295_:
{
lean_object* v___x_2296_; lean_object* v___x_2297_; 
v___x_2296_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2274_, v_inst_2275_, v_inst_2276_, v_pre_2277_, v_post_2278_, v_usedLetOnly_2279_, v_skipConstInApp_2280_, v_skipInstances_2273_, v_x_2281_, v_x_2282_, v_f_2287_, v___y_2289_);
v___x_2297_ = lean_apply_4(v_toBind_2284_, lean_box(0), lean_box(0), v___x_2296_, v___f_2294_);
return v___x_2297_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9___boxed(lean_object** _args){
lean_object* v_skipInstances_2302_ = _args[0];
lean_object* v_inst_2303_ = _args[1];
lean_object* v_inst_2304_ = _args[2];
lean_object* v_inst_2305_ = _args[3];
lean_object* v_pre_2306_ = _args[4];
lean_object* v_post_2307_ = _args[5];
lean_object* v_usedLetOnly_2308_ = _args[6];
lean_object* v_skipConstInApp_2309_ = _args[7];
lean_object* v_x_2310_ = _args[8];
lean_object* v_x_2311_ = _args[9];
lean_object* v___x_2312_ = _args[10];
lean_object* v_toBind_2313_ = _args[11];
lean_object* v_toApplicative_2314_ = _args[12];
lean_object* v___f_2315_ = _args[13];
lean_object* v_f_2316_ = _args[14];
lean_object* v_args_2317_ = _args[15];
lean_object* v___y_2318_ = _args[16];
_start:
{
uint8_t v_skipInstances_boxed_2319_; uint8_t v_usedLetOnly_boxed_2320_; uint8_t v_skipConstInApp_boxed_2321_; lean_object* v_res_2322_; 
v_skipInstances_boxed_2319_ = lean_unbox(v_skipInstances_2302_);
v_usedLetOnly_boxed_2320_ = lean_unbox(v_usedLetOnly_2308_);
v_skipConstInApp_boxed_2321_ = lean_unbox(v_skipConstInApp_2309_);
v_res_2322_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9(v_skipInstances_boxed_2319_, v_inst_2303_, v_inst_2304_, v_inst_2305_, v_pre_2306_, v_post_2307_, v_usedLetOnly_boxed_2320_, v_skipConstInApp_boxed_2321_, v_x_2310_, v_x_2311_, v___x_2312_, v_toBind_2313_, v_toApplicative_2314_, v___f_2315_, v_f_2316_, v_args_2317_, v___y_2318_);
lean_dec(v___y_2318_);
return v_res_2322_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0(lean_object* v_fvars_2325_, lean_object* v_inst_2326_, lean_object* v_inst_2327_, lean_object* v_inst_2328_, lean_object* v_pre_2329_, lean_object* v_post_2330_, uint8_t v_usedLetOnly_2331_, uint8_t v_skipConstInApp_2332_, uint8_t v_skipInstances_2333_, lean_object* v_x_2334_, lean_object* v_x_2335_, lean_object* v_body_2336_, lean_object* v_x_2337_, lean_object* v___y_2338_){
_start:
{
lean_object* v___x_2339_; lean_object* v___x_2340_; 
v___x_2339_ = lean_array_push(v_fvars_2325_, v_x_2337_);
v___x_2340_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_2326_, v_inst_2327_, v_inst_2328_, v_pre_2329_, v_post_2330_, v_usedLetOnly_2331_, v_skipConstInApp_2332_, v_skipInstances_2333_, v_x_2334_, v_x_2335_, v___x_2339_, v_body_2336_, v___y_2338_);
return v___x_2340_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0___boxed(lean_object* v_fvars_2341_, lean_object* v_inst_2342_, lean_object* v_inst_2343_, lean_object* v_inst_2344_, lean_object* v_pre_2345_, lean_object* v_post_2346_, lean_object* v_usedLetOnly_2347_, lean_object* v_skipConstInApp_2348_, lean_object* v_skipInstances_2349_, lean_object* v_x_2350_, lean_object* v_x_2351_, lean_object* v_body_2352_, lean_object* v_x_2353_, lean_object* v___y_2354_){
_start:
{
uint8_t v_usedLetOnly_boxed_2355_; uint8_t v_skipConstInApp_boxed_2356_; uint8_t v_skipInstances_boxed_2357_; lean_object* v_res_2358_; 
v_usedLetOnly_boxed_2355_ = lean_unbox(v_usedLetOnly_2347_);
v_skipConstInApp_boxed_2356_ = lean_unbox(v_skipConstInApp_2348_);
v_skipInstances_boxed_2357_ = lean_unbox(v_skipInstances_2349_);
v_res_2358_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0(v_fvars_2341_, v_inst_2342_, v_inst_2343_, v_inst_2344_, v_pre_2345_, v_post_2346_, v_usedLetOnly_boxed_2355_, v_skipConstInApp_boxed_2356_, v_skipInstances_boxed_2357_, v_x_2350_, v_x_2351_, v_body_2352_, v_x_2353_, v___y_2354_);
lean_dec(v___y_2354_);
return v_res_2358_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed(lean_object* v_inst_2359_, lean_object* v_inst_2360_, lean_object* v_inst_2361_, lean_object* v_pre_2362_, lean_object* v_post_2363_, lean_object* v_usedLetOnly_2364_, lean_object* v_skipConstInApp_2365_, lean_object* v_skipInstances_2366_, lean_object* v_x_2367_, lean_object* v_x_2368_, lean_object* v_a_2369_, lean_object* v_a_2370_){
_start:
{
uint8_t v_usedLetOnly_boxed_2371_; uint8_t v_skipConstInApp_boxed_2372_; uint8_t v_skipInstances_boxed_2373_; lean_object* v_res_2374_; 
v_usedLetOnly_boxed_2371_ = lean_unbox(v_usedLetOnly_2364_);
v_skipConstInApp_boxed_2372_ = lean_unbox(v_skipConstInApp_2365_);
v_skipInstances_boxed_2373_ = lean_unbox(v_skipInstances_2366_);
v_res_2374_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3(v_inst_2359_, v_inst_2360_, v_inst_2361_, v_pre_2362_, v_post_2363_, v_usedLetOnly_boxed_2371_, v_skipConstInApp_boxed_2372_, v_skipInstances_boxed_2373_, v_x_2367_, v_x_2368_, v_a_2369_, v_a_2370_);
lean_dec(v_a_2369_);
return v_res_2374_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(lean_object* v_inst_2375_, lean_object* v_inst_2376_, lean_object* v_inst_2377_, lean_object* v_pre_2378_, lean_object* v_post_2379_, uint8_t v_usedLetOnly_2380_, uint8_t v_skipConstInApp_2381_, uint8_t v_skipInstances_2382_, lean_object* v_x_2383_, lean_object* v_x_2384_, lean_object* v_fvars_2385_, lean_object* v_e_2386_, lean_object* v_a_2387_){
_start:
{
lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___f_2392_; lean_object* v___f_2393_; lean_object* v___x_2394_; 
v___x_2388_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0));
v___x_2389_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
lean_inc_ref(v_inst_2375_);
v___x_2390_ = l_Lean_MonadCacheT_instMonad___redArg(v_x_2383_, v___x_2388_, v___x_2389_, v_inst_2375_);
v___x_2391_ = l_Lean_MonadCacheT_instMonadControl___redArg(v_x_2383_, v___x_2388_, v___x_2389_);
lean_inc_ref_n(v_inst_2377_, 2);
lean_inc_ref(v___x_2391_);
v___f_2392_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2392_, 0, v___x_2391_);
lean_closure_set(v___f_2392_, 1, v_inst_2377_);
v___f_2393_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2393_, 0, v___x_2391_);
lean_closure_set(v___f_2393_, 1, v_inst_2377_);
v___x_2394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2394_, 0, v___f_2392_);
lean_ctor_set(v___x_2394_, 1, v___f_2393_);
if (lean_obj_tag(v_e_2386_) == 7)
{
lean_object* v_binderName_2395_; lean_object* v_binderType_2396_; lean_object* v_body_2397_; uint8_t v_binderInfo_2398_; lean_object* v_toBind_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___f_2403_; lean_object* v___x_2404_; lean_object* v___f_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; 
v_binderName_2395_ = lean_ctor_get(v_e_2386_, 0);
lean_inc(v_binderName_2395_);
v_binderType_2396_ = lean_ctor_get(v_e_2386_, 1);
lean_inc_ref(v_binderType_2396_);
v_body_2397_ = lean_ctor_get(v_e_2386_, 2);
lean_inc_ref(v_body_2397_);
v_binderInfo_2398_ = lean_ctor_get_uint8(v_e_2386_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_2386_, 3);
v_toBind_2399_ = lean_ctor_get(v_inst_2375_, 1);
lean_inc(v_toBind_2399_);
v___x_2400_ = lean_box(v_usedLetOnly_2380_);
v___x_2401_ = lean_box(v_skipConstInApp_2381_);
v___x_2402_ = lean_box(v_skipInstances_2382_);
lean_inc(v_x_2384_);
lean_inc(v_post_2379_);
lean_inc(v_pre_2378_);
lean_inc_ref(v_inst_2377_);
lean_inc(v_inst_2376_);
lean_inc_ref(v_inst_2375_);
lean_inc_ref(v_fvars_2385_);
v___f_2403_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0___boxed), 14, 12);
lean_closure_set(v___f_2403_, 0, v_fvars_2385_);
lean_closure_set(v___f_2403_, 1, v_inst_2375_);
lean_closure_set(v___f_2403_, 2, v_inst_2376_);
lean_closure_set(v___f_2403_, 3, v_inst_2377_);
lean_closure_set(v___f_2403_, 4, v_pre_2378_);
lean_closure_set(v___f_2403_, 5, v_post_2379_);
lean_closure_set(v___f_2403_, 6, v___x_2400_);
lean_closure_set(v___f_2403_, 7, v___x_2401_);
lean_closure_set(v___f_2403_, 8, v___x_2402_);
lean_closure_set(v___f_2403_, 9, v_x_2383_);
lean_closure_set(v___f_2403_, 10, v_x_2384_);
lean_closure_set(v___f_2403_, 11, v_body_2397_);
v___x_2404_ = lean_box(v_binderInfo_2398_);
lean_inc(v_a_2387_);
v___f_2405_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_2405_, 0, v___x_2394_);
lean_closure_set(v___f_2405_, 1, v___x_2390_);
lean_closure_set(v___f_2405_, 2, v_binderName_2395_);
lean_closure_set(v___f_2405_, 3, v___x_2404_);
lean_closure_set(v___f_2405_, 4, v___f_2403_);
lean_closure_set(v___f_2405_, 5, v_a_2387_);
v___x_2406_ = lean_expr_instantiate_rev(v_binderType_2396_, v_fvars_2385_);
lean_dec_ref(v_fvars_2385_);
lean_dec_ref(v_binderType_2396_);
v___x_2407_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2375_, v_inst_2376_, v_inst_2377_, v_pre_2378_, v_post_2379_, v_usedLetOnly_2380_, v_skipConstInApp_2381_, v_skipInstances_2382_, v_x_2383_, v_x_2384_, v___x_2406_, v_a_2387_);
v___x_2408_ = lean_apply_4(v_toBind_2399_, lean_box(0), lean_box(0), v___x_2407_, v___f_2405_);
return v___x_2408_;
}
else
{
lean_object* v_toBind_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v___f_2413_; lean_object* v___x_2414_; lean_object* v___f_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; 
lean_dec_ref_known(v___x_2394_, 2);
lean_dec_ref(v___x_2390_);
v_toBind_2409_ = lean_ctor_get(v_inst_2375_, 1);
lean_inc_n(v_toBind_2409_, 2);
v___x_2410_ = lean_box(v_usedLetOnly_2380_);
v___x_2411_ = lean_box(v_skipConstInApp_2381_);
v___x_2412_ = lean_box(v_skipInstances_2382_);
lean_inc(v_a_2387_);
lean_inc(v_x_2384_);
lean_inc(v_post_2379_);
lean_inc(v_pre_2378_);
lean_inc_ref(v_inst_2377_);
lean_inc_n(v_inst_2376_, 2);
lean_inc_ref(v_inst_2375_);
v___f_2413_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_2413_, 0, v_inst_2375_);
lean_closure_set(v___f_2413_, 1, v_inst_2376_);
lean_closure_set(v___f_2413_, 2, v_inst_2377_);
lean_closure_set(v___f_2413_, 3, v_pre_2378_);
lean_closure_set(v___f_2413_, 4, v_post_2379_);
lean_closure_set(v___f_2413_, 5, v___x_2410_);
lean_closure_set(v___f_2413_, 6, v___x_2411_);
lean_closure_set(v___f_2413_, 7, v___x_2412_);
lean_closure_set(v___f_2413_, 8, v_x_2383_);
lean_closure_set(v___f_2413_, 9, v_x_2384_);
lean_closure_set(v___f_2413_, 10, v_a_2387_);
v___x_2414_ = lean_box(v_usedLetOnly_2380_);
lean_inc_ref(v_fvars_2385_);
v___f_2415_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_2415_, 0, v_fvars_2385_);
lean_closure_set(v___f_2415_, 1, v___x_2414_);
lean_closure_set(v___f_2415_, 2, v_inst_2376_);
lean_closure_set(v___f_2415_, 3, v_toBind_2409_);
lean_closure_set(v___f_2415_, 4, v___f_2413_);
v___x_2416_ = lean_expr_instantiate_rev(v_e_2386_, v_fvars_2385_);
lean_dec_ref(v_fvars_2385_);
lean_dec_ref(v_e_2386_);
v___x_2417_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2375_, v_inst_2376_, v_inst_2377_, v_pre_2378_, v_post_2379_, v_usedLetOnly_2380_, v_skipConstInApp_2381_, v_skipInstances_2382_, v_x_2383_, v_x_2384_, v___x_2416_, v_a_2387_);
v___x_2418_ = lean_apply_4(v_toBind_2409_, lean_box(0), lean_box(0), v___x_2417_, v___f_2415_);
return v___x_2418_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0(lean_object* v_fvars_2419_, lean_object* v_inst_2420_, lean_object* v_inst_2421_, lean_object* v_inst_2422_, lean_object* v_pre_2423_, lean_object* v_post_2424_, uint8_t v_usedLetOnly_2425_, uint8_t v_skipConstInApp_2426_, uint8_t v_skipInstances_2427_, lean_object* v_x_2428_, lean_object* v_x_2429_, lean_object* v_body_2430_, lean_object* v_x_2431_, lean_object* v___y_2432_){
_start:
{
lean_object* v___x_2433_; lean_object* v___x_2434_; 
v___x_2433_ = lean_array_push(v_fvars_2419_, v_x_2431_);
v___x_2434_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_2420_, v_inst_2421_, v_inst_2422_, v_pre_2423_, v_post_2424_, v_usedLetOnly_2425_, v_skipConstInApp_2426_, v_skipInstances_2427_, v_x_2428_, v_x_2429_, v___x_2433_, v_body_2430_, v___y_2432_);
return v___x_2434_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0___boxed(lean_object* v_fvars_2435_, lean_object* v_inst_2436_, lean_object* v_inst_2437_, lean_object* v_inst_2438_, lean_object* v_pre_2439_, lean_object* v_post_2440_, lean_object* v_usedLetOnly_2441_, lean_object* v_skipConstInApp_2442_, lean_object* v_skipInstances_2443_, lean_object* v_x_2444_, lean_object* v_x_2445_, lean_object* v_body_2446_, lean_object* v_x_2447_, lean_object* v___y_2448_){
_start:
{
uint8_t v_usedLetOnly_boxed_2449_; uint8_t v_skipConstInApp_boxed_2450_; uint8_t v_skipInstances_boxed_2451_; lean_object* v_res_2452_; 
v_usedLetOnly_boxed_2449_ = lean_unbox(v_usedLetOnly_2441_);
v_skipConstInApp_boxed_2450_ = lean_unbox(v_skipConstInApp_2442_);
v_skipInstances_boxed_2451_ = lean_unbox(v_skipInstances_2443_);
v_res_2452_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0(v_fvars_2435_, v_inst_2436_, v_inst_2437_, v_inst_2438_, v_pre_2439_, v_post_2440_, v_usedLetOnly_boxed_2449_, v_skipConstInApp_boxed_2450_, v_skipInstances_boxed_2451_, v_x_2444_, v_x_2445_, v_body_2446_, v_x_2447_, v___y_2448_);
lean_dec(v___y_2448_);
return v_res_2452_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(lean_object* v_inst_2453_, lean_object* v_inst_2454_, lean_object* v_inst_2455_, lean_object* v_pre_2456_, lean_object* v_post_2457_, uint8_t v_usedLetOnly_2458_, uint8_t v_skipConstInApp_2459_, uint8_t v_skipInstances_2460_, lean_object* v_x_2461_, lean_object* v_x_2462_, lean_object* v_fvars_2463_, lean_object* v_e_2464_, lean_object* v_a_2465_){
_start:
{
lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___f_2470_; lean_object* v___f_2471_; lean_object* v___x_2472_; 
v___x_2466_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0));
v___x_2467_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
lean_inc_ref(v_inst_2453_);
v___x_2468_ = l_Lean_MonadCacheT_instMonad___redArg(v_x_2461_, v___x_2466_, v___x_2467_, v_inst_2453_);
v___x_2469_ = l_Lean_MonadCacheT_instMonadControl___redArg(v_x_2461_, v___x_2466_, v___x_2467_);
lean_inc_ref_n(v_inst_2455_, 2);
lean_inc_ref(v___x_2469_);
v___f_2470_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2470_, 0, v___x_2469_);
lean_closure_set(v___f_2470_, 1, v_inst_2455_);
v___f_2471_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2471_, 0, v___x_2469_);
lean_closure_set(v___f_2471_, 1, v_inst_2455_);
v___x_2472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2472_, 0, v___f_2470_);
lean_ctor_set(v___x_2472_, 1, v___f_2471_);
if (lean_obj_tag(v_e_2464_) == 6)
{
lean_object* v_binderName_2473_; lean_object* v_binderType_2474_; lean_object* v_body_2475_; uint8_t v_binderInfo_2476_; lean_object* v_toBind_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___f_2481_; lean_object* v___x_2482_; lean_object* v___f_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; 
v_binderName_2473_ = lean_ctor_get(v_e_2464_, 0);
lean_inc(v_binderName_2473_);
v_binderType_2474_ = lean_ctor_get(v_e_2464_, 1);
lean_inc_ref(v_binderType_2474_);
v_body_2475_ = lean_ctor_get(v_e_2464_, 2);
lean_inc_ref(v_body_2475_);
v_binderInfo_2476_ = lean_ctor_get_uint8(v_e_2464_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_2464_, 3);
v_toBind_2477_ = lean_ctor_get(v_inst_2453_, 1);
lean_inc(v_toBind_2477_);
v___x_2478_ = lean_box(v_usedLetOnly_2458_);
v___x_2479_ = lean_box(v_skipConstInApp_2459_);
v___x_2480_ = lean_box(v_skipInstances_2460_);
lean_inc(v_x_2462_);
lean_inc(v_post_2457_);
lean_inc(v_pre_2456_);
lean_inc_ref(v_inst_2455_);
lean_inc(v_inst_2454_);
lean_inc_ref(v_inst_2453_);
lean_inc_ref(v_fvars_2463_);
v___f_2481_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0___boxed), 14, 12);
lean_closure_set(v___f_2481_, 0, v_fvars_2463_);
lean_closure_set(v___f_2481_, 1, v_inst_2453_);
lean_closure_set(v___f_2481_, 2, v_inst_2454_);
lean_closure_set(v___f_2481_, 3, v_inst_2455_);
lean_closure_set(v___f_2481_, 4, v_pre_2456_);
lean_closure_set(v___f_2481_, 5, v_post_2457_);
lean_closure_set(v___f_2481_, 6, v___x_2478_);
lean_closure_set(v___f_2481_, 7, v___x_2479_);
lean_closure_set(v___f_2481_, 8, v___x_2480_);
lean_closure_set(v___f_2481_, 9, v_x_2461_);
lean_closure_set(v___f_2481_, 10, v_x_2462_);
lean_closure_set(v___f_2481_, 11, v_body_2475_);
v___x_2482_ = lean_box(v_binderInfo_2476_);
lean_inc(v_a_2465_);
v___f_2483_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_2483_, 0, v___x_2472_);
lean_closure_set(v___f_2483_, 1, v___x_2468_);
lean_closure_set(v___f_2483_, 2, v_binderName_2473_);
lean_closure_set(v___f_2483_, 3, v___x_2482_);
lean_closure_set(v___f_2483_, 4, v___f_2481_);
lean_closure_set(v___f_2483_, 5, v_a_2465_);
v___x_2484_ = lean_expr_instantiate_rev(v_binderType_2474_, v_fvars_2463_);
lean_dec_ref(v_fvars_2463_);
lean_dec_ref(v_binderType_2474_);
v___x_2485_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2453_, v_inst_2454_, v_inst_2455_, v_pre_2456_, v_post_2457_, v_usedLetOnly_2458_, v_skipConstInApp_2459_, v_skipInstances_2460_, v_x_2461_, v_x_2462_, v___x_2484_, v_a_2465_);
v___x_2486_ = lean_apply_4(v_toBind_2477_, lean_box(0), lean_box(0), v___x_2485_, v___f_2483_);
return v___x_2486_;
}
else
{
lean_object* v_toBind_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___f_2491_; lean_object* v___x_2492_; lean_object* v___f_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; 
lean_dec_ref_known(v___x_2472_, 2);
lean_dec_ref(v___x_2468_);
v_toBind_2487_ = lean_ctor_get(v_inst_2453_, 1);
lean_inc_n(v_toBind_2487_, 2);
v___x_2488_ = lean_box(v_usedLetOnly_2458_);
v___x_2489_ = lean_box(v_skipConstInApp_2459_);
v___x_2490_ = lean_box(v_skipInstances_2460_);
lean_inc(v_a_2465_);
lean_inc(v_x_2462_);
lean_inc(v_post_2457_);
lean_inc(v_pre_2456_);
lean_inc_ref(v_inst_2455_);
lean_inc_n(v_inst_2454_, 2);
lean_inc_ref(v_inst_2453_);
v___f_2491_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_2491_, 0, v_inst_2453_);
lean_closure_set(v___f_2491_, 1, v_inst_2454_);
lean_closure_set(v___f_2491_, 2, v_inst_2455_);
lean_closure_set(v___f_2491_, 3, v_pre_2456_);
lean_closure_set(v___f_2491_, 4, v_post_2457_);
lean_closure_set(v___f_2491_, 5, v___x_2488_);
lean_closure_set(v___f_2491_, 6, v___x_2489_);
lean_closure_set(v___f_2491_, 7, v___x_2490_);
lean_closure_set(v___f_2491_, 8, v_x_2461_);
lean_closure_set(v___f_2491_, 9, v_x_2462_);
lean_closure_set(v___f_2491_, 10, v_a_2465_);
v___x_2492_ = lean_box(v_usedLetOnly_2458_);
lean_inc_ref(v_fvars_2463_);
v___f_2493_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_2493_, 0, v_fvars_2463_);
lean_closure_set(v___f_2493_, 1, v___x_2492_);
lean_closure_set(v___f_2493_, 2, v_inst_2454_);
lean_closure_set(v___f_2493_, 3, v_toBind_2487_);
lean_closure_set(v___f_2493_, 4, v___f_2491_);
v___x_2494_ = lean_expr_instantiate_rev(v_e_2464_, v_fvars_2463_);
lean_dec_ref(v_fvars_2463_);
lean_dec_ref(v_e_2464_);
v___x_2495_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2453_, v_inst_2454_, v_inst_2455_, v_pre_2456_, v_post_2457_, v_usedLetOnly_2458_, v_skipConstInApp_2459_, v_skipInstances_2460_, v_x_2461_, v_x_2462_, v___x_2494_, v_a_2465_);
v___x_2496_ = lean_apply_4(v_toBind_2487_, lean_box(0), lean_box(0), v___x_2495_, v___f_2493_);
return v___x_2496_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0(lean_object* v_fvars_2497_, lean_object* v_inst_2498_, lean_object* v_inst_2499_, lean_object* v_inst_2500_, lean_object* v_pre_2501_, lean_object* v_post_2502_, uint8_t v_usedLetOnly_2503_, uint8_t v_skipConstInApp_2504_, uint8_t v_skipInstances_2505_, lean_object* v_x_2506_, lean_object* v_x_2507_, lean_object* v_body_2508_, lean_object* v_x_2509_, lean_object* v___y_2510_){
_start:
{
lean_object* v___x_2511_; lean_object* v___x_2512_; 
v___x_2511_ = lean_array_push(v_fvars_2497_, v_x_2509_);
v___x_2512_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_2498_, v_inst_2499_, v_inst_2500_, v_pre_2501_, v_post_2502_, v_usedLetOnly_2503_, v_skipConstInApp_2504_, v_skipInstances_2505_, v_x_2506_, v_x_2507_, v___x_2511_, v_body_2508_, v___y_2510_);
return v___x_2512_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0___boxed(lean_object* v_fvars_2513_, lean_object* v_inst_2514_, lean_object* v_inst_2515_, lean_object* v_inst_2516_, lean_object* v_pre_2517_, lean_object* v_post_2518_, lean_object* v_usedLetOnly_2519_, lean_object* v_skipConstInApp_2520_, lean_object* v_skipInstances_2521_, lean_object* v_x_2522_, lean_object* v_x_2523_, lean_object* v_body_2524_, lean_object* v_x_2525_, lean_object* v___y_2526_){
_start:
{
uint8_t v_usedLetOnly_boxed_2527_; uint8_t v_skipConstInApp_boxed_2528_; uint8_t v_skipInstances_boxed_2529_; lean_object* v_res_2530_; 
v_usedLetOnly_boxed_2527_ = lean_unbox(v_usedLetOnly_2519_);
v_skipConstInApp_boxed_2528_ = lean_unbox(v_skipConstInApp_2520_);
v_skipInstances_boxed_2529_ = lean_unbox(v_skipInstances_2521_);
v_res_2530_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0(v_fvars_2513_, v_inst_2514_, v_inst_2515_, v_inst_2516_, v_pre_2517_, v_post_2518_, v_usedLetOnly_boxed_2527_, v_skipConstInApp_boxed_2528_, v_skipInstances_boxed_2529_, v_x_2522_, v_x_2523_, v_body_2524_, v_x_2525_, v___y_2526_);
lean_dec(v___y_2526_);
return v_res_2530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2(lean_object* v___x_2531_, lean_object* v___x_2532_, lean_object* v_declName_2533_, lean_object* v___f_2534_, uint8_t v_nondep_2535_, lean_object* v_a_2536_, lean_object* v_value_2537_, lean_object* v_fvars_2538_, lean_object* v_inst_2539_, lean_object* v_inst_2540_, lean_object* v_inst_2541_, lean_object* v_pre_2542_, lean_object* v_post_2543_, uint8_t v_usedLetOnly_2544_, uint8_t v_skipConstInApp_2545_, uint8_t v_skipInstances_2546_, lean_object* v_x_2547_, lean_object* v_x_2548_, lean_object* v_toBind_2549_, lean_object* v_a_2550_){
_start:
{
lean_object* v___x_2551_; lean_object* v___f_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; 
v___x_2551_ = lean_box(v_nondep_2535_);
lean_inc(v_a_2536_);
v___f_2552_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_2552_, 0, v___x_2531_);
lean_closure_set(v___f_2552_, 1, v___x_2532_);
lean_closure_set(v___f_2552_, 2, v_declName_2533_);
lean_closure_set(v___f_2552_, 3, v_a_2550_);
lean_closure_set(v___f_2552_, 4, v___f_2534_);
lean_closure_set(v___f_2552_, 5, v___x_2551_);
lean_closure_set(v___f_2552_, 6, v_a_2536_);
v___x_2553_ = lean_expr_instantiate_rev(v_value_2537_, v_fvars_2538_);
v___x_2554_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2539_, v_inst_2540_, v_inst_2541_, v_pre_2542_, v_post_2543_, v_usedLetOnly_2544_, v_skipConstInApp_2545_, v_skipInstances_2546_, v_x_2547_, v_x_2548_, v___x_2553_, v_a_2536_);
v___x_2555_ = lean_apply_4(v_toBind_2549_, lean_box(0), lean_box(0), v___x_2554_, v___f_2552_);
return v___x_2555_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2___boxed(lean_object** _args){
lean_object* v___x_2556_ = _args[0];
lean_object* v___x_2557_ = _args[1];
lean_object* v_declName_2558_ = _args[2];
lean_object* v___f_2559_ = _args[3];
lean_object* v_nondep_2560_ = _args[4];
lean_object* v_a_2561_ = _args[5];
lean_object* v_value_2562_ = _args[6];
lean_object* v_fvars_2563_ = _args[7];
lean_object* v_inst_2564_ = _args[8];
lean_object* v_inst_2565_ = _args[9];
lean_object* v_inst_2566_ = _args[10];
lean_object* v_pre_2567_ = _args[11];
lean_object* v_post_2568_ = _args[12];
lean_object* v_usedLetOnly_2569_ = _args[13];
lean_object* v_skipConstInApp_2570_ = _args[14];
lean_object* v_skipInstances_2571_ = _args[15];
lean_object* v_x_2572_ = _args[16];
lean_object* v_x_2573_ = _args[17];
lean_object* v_toBind_2574_ = _args[18];
lean_object* v_a_2575_ = _args[19];
_start:
{
uint8_t v_nondep_3730__boxed_2576_; uint8_t v_usedLetOnly_boxed_2577_; uint8_t v_skipConstInApp_boxed_2578_; uint8_t v_skipInstances_boxed_2579_; lean_object* v_res_2580_; 
v_nondep_3730__boxed_2576_ = lean_unbox(v_nondep_2560_);
v_usedLetOnly_boxed_2577_ = lean_unbox(v_usedLetOnly_2569_);
v_skipConstInApp_boxed_2578_ = lean_unbox(v_skipConstInApp_2570_);
v_skipInstances_boxed_2579_ = lean_unbox(v_skipInstances_2571_);
v_res_2580_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2(v___x_2556_, v___x_2557_, v_declName_2558_, v___f_2559_, v_nondep_3730__boxed_2576_, v_a_2561_, v_value_2562_, v_fvars_2563_, v_inst_2564_, v_inst_2565_, v_inst_2566_, v_pre_2567_, v_post_2568_, v_usedLetOnly_boxed_2577_, v_skipConstInApp_boxed_2578_, v_skipInstances_boxed_2579_, v_x_2572_, v_x_2573_, v_toBind_2574_, v_a_2575_);
lean_dec_ref(v_fvars_2563_);
lean_dec_ref(v_value_2562_);
lean_dec(v_a_2561_);
return v_res_2580_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(lean_object* v_inst_2581_, lean_object* v_inst_2582_, lean_object* v_inst_2583_, lean_object* v_pre_2584_, lean_object* v_post_2585_, uint8_t v_usedLetOnly_2586_, uint8_t v_skipConstInApp_2587_, uint8_t v_skipInstances_2588_, lean_object* v_x_2589_, lean_object* v_x_2590_, lean_object* v_fvars_2591_, lean_object* v_e_2592_, lean_object* v_a_2593_){
_start:
{
lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v___x_2597_; lean_object* v___f_2598_; lean_object* v___f_2599_; lean_object* v___x_2600_; 
v___x_2594_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0));
v___x_2595_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
lean_inc_ref(v_inst_2581_);
v___x_2596_ = l_Lean_MonadCacheT_instMonad___redArg(v_x_2589_, v___x_2594_, v___x_2595_, v_inst_2581_);
v___x_2597_ = l_Lean_MonadCacheT_instMonadControl___redArg(v_x_2589_, v___x_2594_, v___x_2595_);
lean_inc_ref_n(v_inst_2583_, 2);
lean_inc_ref(v___x_2597_);
v___f_2598_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2598_, 0, v___x_2597_);
lean_closure_set(v___f_2598_, 1, v_inst_2583_);
v___f_2599_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2599_, 0, v___x_2597_);
lean_closure_set(v___f_2599_, 1, v_inst_2583_);
v___x_2600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2600_, 0, v___f_2598_);
lean_ctor_set(v___x_2600_, 1, v___f_2599_);
if (lean_obj_tag(v_e_2592_) == 8)
{
lean_object* v_declName_2601_; lean_object* v_type_2602_; lean_object* v_value_2603_; lean_object* v_body_2604_; uint8_t v_nondep_2605_; lean_object* v_toBind_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___f_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___f_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; 
v_declName_2601_ = lean_ctor_get(v_e_2592_, 0);
lean_inc(v_declName_2601_);
v_type_2602_ = lean_ctor_get(v_e_2592_, 1);
lean_inc_ref(v_type_2602_);
v_value_2603_ = lean_ctor_get(v_e_2592_, 2);
lean_inc_ref(v_value_2603_);
v_body_2604_ = lean_ctor_get(v_e_2592_, 3);
lean_inc_ref(v_body_2604_);
v_nondep_2605_ = lean_ctor_get_uint8(v_e_2592_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_2592_, 4);
v_toBind_2606_ = lean_ctor_get(v_inst_2581_, 1);
lean_inc_n(v_toBind_2606_, 2);
v___x_2607_ = lean_box(v_usedLetOnly_2586_);
v___x_2608_ = lean_box(v_skipConstInApp_2587_);
v___x_2609_ = lean_box(v_skipInstances_2588_);
lean_inc_n(v_x_2590_, 2);
lean_inc_n(v_post_2585_, 2);
lean_inc_n(v_pre_2584_, 2);
lean_inc_ref_n(v_inst_2583_, 2);
lean_inc_n(v_inst_2582_, 2);
lean_inc_ref_n(v_inst_2581_, 2);
lean_inc_ref_n(v_fvars_2591_, 2);
v___f_2610_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0___boxed), 14, 12);
lean_closure_set(v___f_2610_, 0, v_fvars_2591_);
lean_closure_set(v___f_2610_, 1, v_inst_2581_);
lean_closure_set(v___f_2610_, 2, v_inst_2582_);
lean_closure_set(v___f_2610_, 3, v_inst_2583_);
lean_closure_set(v___f_2610_, 4, v_pre_2584_);
lean_closure_set(v___f_2610_, 5, v_post_2585_);
lean_closure_set(v___f_2610_, 6, v___x_2607_);
lean_closure_set(v___f_2610_, 7, v___x_2608_);
lean_closure_set(v___f_2610_, 8, v___x_2609_);
lean_closure_set(v___f_2610_, 9, v_x_2589_);
lean_closure_set(v___f_2610_, 10, v_x_2590_);
lean_closure_set(v___f_2610_, 11, v_body_2604_);
v___x_2611_ = lean_box(v_nondep_2605_);
v___x_2612_ = lean_box(v_usedLetOnly_2586_);
v___x_2613_ = lean_box(v_skipConstInApp_2587_);
v___x_2614_ = lean_box(v_skipInstances_2588_);
lean_inc(v_a_2593_);
v___f_2615_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2___boxed), 20, 19);
lean_closure_set(v___f_2615_, 0, v___x_2600_);
lean_closure_set(v___f_2615_, 1, v___x_2596_);
lean_closure_set(v___f_2615_, 2, v_declName_2601_);
lean_closure_set(v___f_2615_, 3, v___f_2610_);
lean_closure_set(v___f_2615_, 4, v___x_2611_);
lean_closure_set(v___f_2615_, 5, v_a_2593_);
lean_closure_set(v___f_2615_, 6, v_value_2603_);
lean_closure_set(v___f_2615_, 7, v_fvars_2591_);
lean_closure_set(v___f_2615_, 8, v_inst_2581_);
lean_closure_set(v___f_2615_, 9, v_inst_2582_);
lean_closure_set(v___f_2615_, 10, v_inst_2583_);
lean_closure_set(v___f_2615_, 11, v_pre_2584_);
lean_closure_set(v___f_2615_, 12, v_post_2585_);
lean_closure_set(v___f_2615_, 13, v___x_2612_);
lean_closure_set(v___f_2615_, 14, v___x_2613_);
lean_closure_set(v___f_2615_, 15, v___x_2614_);
lean_closure_set(v___f_2615_, 16, v_x_2589_);
lean_closure_set(v___f_2615_, 17, v_x_2590_);
lean_closure_set(v___f_2615_, 18, v_toBind_2606_);
v___x_2616_ = lean_expr_instantiate_rev(v_type_2602_, v_fvars_2591_);
lean_dec_ref(v_fvars_2591_);
lean_dec_ref(v_type_2602_);
v___x_2617_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2581_, v_inst_2582_, v_inst_2583_, v_pre_2584_, v_post_2585_, v_usedLetOnly_2586_, v_skipConstInApp_2587_, v_skipInstances_2588_, v_x_2589_, v_x_2590_, v___x_2616_, v_a_2593_);
v___x_2618_ = lean_apply_4(v_toBind_2606_, lean_box(0), lean_box(0), v___x_2617_, v___f_2615_);
return v___x_2618_;
}
else
{
lean_object* v_toBind_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v___f_2623_; lean_object* v___x_2624_; lean_object* v___f_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; 
lean_dec_ref_known(v___x_2600_, 2);
lean_dec_ref(v___x_2596_);
v_toBind_2619_ = lean_ctor_get(v_inst_2581_, 1);
lean_inc_n(v_toBind_2619_, 2);
v___x_2620_ = lean_box(v_usedLetOnly_2586_);
v___x_2621_ = lean_box(v_skipConstInApp_2587_);
v___x_2622_ = lean_box(v_skipInstances_2588_);
lean_inc(v_a_2593_);
lean_inc(v_x_2590_);
lean_inc(v_post_2585_);
lean_inc(v_pre_2584_);
lean_inc_ref(v_inst_2583_);
lean_inc_n(v_inst_2582_, 2);
lean_inc_ref(v_inst_2581_);
v___f_2623_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_2623_, 0, v_inst_2581_);
lean_closure_set(v___f_2623_, 1, v_inst_2582_);
lean_closure_set(v___f_2623_, 2, v_inst_2583_);
lean_closure_set(v___f_2623_, 3, v_pre_2584_);
lean_closure_set(v___f_2623_, 4, v_post_2585_);
lean_closure_set(v___f_2623_, 5, v___x_2620_);
lean_closure_set(v___f_2623_, 6, v___x_2621_);
lean_closure_set(v___f_2623_, 7, v___x_2622_);
lean_closure_set(v___f_2623_, 8, v_x_2589_);
lean_closure_set(v___f_2623_, 9, v_x_2590_);
lean_closure_set(v___f_2623_, 10, v_a_2593_);
v___x_2624_ = lean_box(v_usedLetOnly_2586_);
lean_inc_ref(v_fvars_2591_);
v___f_2625_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4___boxed), 6, 5);
lean_closure_set(v___f_2625_, 0, v_fvars_2591_);
lean_closure_set(v___f_2625_, 1, v___x_2624_);
lean_closure_set(v___f_2625_, 2, v_inst_2582_);
lean_closure_set(v___f_2625_, 3, v_toBind_2619_);
lean_closure_set(v___f_2625_, 4, v___f_2623_);
v___x_2626_ = lean_expr_instantiate_rev(v_e_2592_, v_fvars_2591_);
lean_dec_ref(v_fvars_2591_);
lean_dec_ref(v_e_2592_);
v___x_2627_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2581_, v_inst_2582_, v_inst_2583_, v_pre_2584_, v_post_2585_, v_usedLetOnly_2586_, v_skipConstInApp_2587_, v_skipInstances_2588_, v_x_2589_, v_x_2590_, v___x_2626_, v_a_2593_);
v___x_2628_ = lean_apply_4(v_toBind_2619_, lean_box(0), lean_box(0), v___x_2627_, v___f_2625_);
return v___x_2628_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8(lean_object* v_expr_2629_, lean_object* v_data_2630_, lean_object* v_inst_2631_, lean_object* v_inst_2632_, lean_object* v_inst_2633_, lean_object* v_pre_2634_, lean_object* v_post_2635_, uint8_t v_usedLetOnly_2636_, uint8_t v_skipConstInApp_2637_, uint8_t v_skipInstances_2638_, lean_object* v_x_2639_, lean_object* v_x_2640_, lean_object* v___y_2641_, lean_object* v___y_2642_, lean_object* v_a_2643_){
_start:
{
size_t v___x_2644_; size_t v___x_2645_; uint8_t v___x_2646_; 
v___x_2644_ = lean_ptr_addr(v_expr_2629_);
v___x_2645_ = lean_ptr_addr(v_a_2643_);
v___x_2646_ = lean_usize_dec_eq(v___x_2644_, v___x_2645_);
if (v___x_2646_ == 0)
{
lean_object* v___x_2647_; lean_object* v___x_2648_; 
lean_dec_ref(v___y_2642_);
v___x_2647_ = l_Lean_Expr_mdata___override(v_data_2630_, v_a_2643_);
v___x_2648_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2631_, v_inst_2632_, v_inst_2633_, v_pre_2634_, v_post_2635_, v_usedLetOnly_2636_, v_skipConstInApp_2637_, v_skipInstances_2638_, v_x_2639_, v_x_2640_, v___x_2647_, v___y_2641_);
return v___x_2648_;
}
else
{
lean_object* v___x_2649_; 
lean_dec_ref(v_a_2643_);
lean_dec(v_data_2630_);
v___x_2649_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2631_, v_inst_2632_, v_inst_2633_, v_pre_2634_, v_post_2635_, v_usedLetOnly_2636_, v_skipConstInApp_2637_, v_skipInstances_2638_, v_x_2639_, v_x_2640_, v___y_2642_, v___y_2641_);
return v___x_2649_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8___boxed(lean_object* v_expr_2650_, lean_object* v_data_2651_, lean_object* v_inst_2652_, lean_object* v_inst_2653_, lean_object* v_inst_2654_, lean_object* v_pre_2655_, lean_object* v_post_2656_, lean_object* v_usedLetOnly_2657_, lean_object* v_skipConstInApp_2658_, lean_object* v_skipInstances_2659_, lean_object* v_x_2660_, lean_object* v_x_2661_, lean_object* v___y_2662_, lean_object* v___y_2663_, lean_object* v_a_2664_){
_start:
{
uint8_t v_usedLetOnly_boxed_2665_; uint8_t v_skipConstInApp_boxed_2666_; uint8_t v_skipInstances_boxed_2667_; lean_object* v_res_2668_; 
v_usedLetOnly_boxed_2665_ = lean_unbox(v_usedLetOnly_2657_);
v_skipConstInApp_boxed_2666_ = lean_unbox(v_skipConstInApp_2658_);
v_skipInstances_boxed_2667_ = lean_unbox(v_skipInstances_2659_);
v_res_2668_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8(v_expr_2650_, v_data_2651_, v_inst_2652_, v_inst_2653_, v_inst_2654_, v_pre_2655_, v_post_2656_, v_usedLetOnly_boxed_2665_, v_skipConstInApp_boxed_2666_, v_skipInstances_boxed_2667_, v_x_2660_, v_x_2661_, v___y_2662_, v___y_2663_, v_a_2664_);
lean_dec(v___y_2662_);
lean_dec_ref(v_expr_2650_);
return v_res_2668_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10(lean_object* v_struct_2669_, lean_object* v_typeName_2670_, lean_object* v_idx_2671_, lean_object* v_inst_2672_, lean_object* v_inst_2673_, lean_object* v_inst_2674_, lean_object* v_pre_2675_, lean_object* v_post_2676_, uint8_t v_usedLetOnly_2677_, uint8_t v_skipConstInApp_2678_, uint8_t v_skipInstances_2679_, lean_object* v_x_2680_, lean_object* v_x_2681_, lean_object* v___y_2682_, lean_object* v___y_2683_, lean_object* v_a_2684_){
_start:
{
size_t v___x_2685_; size_t v___x_2686_; uint8_t v___x_2687_; 
v___x_2685_ = lean_ptr_addr(v_struct_2669_);
v___x_2686_ = lean_ptr_addr(v_a_2684_);
v___x_2687_ = lean_usize_dec_eq(v___x_2685_, v___x_2686_);
if (v___x_2687_ == 0)
{
lean_object* v___x_2688_; lean_object* v___x_2689_; 
lean_dec_ref(v___y_2683_);
v___x_2688_ = l_Lean_Expr_proj___override(v_typeName_2670_, v_idx_2671_, v_a_2684_);
v___x_2689_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2672_, v_inst_2673_, v_inst_2674_, v_pre_2675_, v_post_2676_, v_usedLetOnly_2677_, v_skipConstInApp_2678_, v_skipInstances_2679_, v_x_2680_, v_x_2681_, v___x_2688_, v___y_2682_);
return v___x_2689_;
}
else
{
lean_object* v___x_2690_; 
lean_dec_ref(v_a_2684_);
lean_dec(v_idx_2671_);
lean_dec(v_typeName_2670_);
v___x_2690_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2672_, v_inst_2673_, v_inst_2674_, v_pre_2675_, v_post_2676_, v_usedLetOnly_2677_, v_skipConstInApp_2678_, v_skipInstances_2679_, v_x_2680_, v_x_2681_, v___y_2683_, v___y_2682_);
return v___x_2690_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10___boxed(lean_object* v_struct_2691_, lean_object* v_typeName_2692_, lean_object* v_idx_2693_, lean_object* v_inst_2694_, lean_object* v_inst_2695_, lean_object* v_inst_2696_, lean_object* v_pre_2697_, lean_object* v_post_2698_, lean_object* v_usedLetOnly_2699_, lean_object* v_skipConstInApp_2700_, lean_object* v_skipInstances_2701_, lean_object* v_x_2702_, lean_object* v_x_2703_, lean_object* v___y_2704_, lean_object* v___y_2705_, lean_object* v_a_2706_){
_start:
{
uint8_t v_usedLetOnly_boxed_2707_; uint8_t v_skipConstInApp_boxed_2708_; uint8_t v_skipInstances_boxed_2709_; lean_object* v_res_2710_; 
v_usedLetOnly_boxed_2707_ = lean_unbox(v_usedLetOnly_2699_);
v_skipConstInApp_boxed_2708_ = lean_unbox(v_skipConstInApp_2700_);
v_skipInstances_boxed_2709_ = lean_unbox(v_skipInstances_2701_);
v_res_2710_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10(v_struct_2691_, v_typeName_2692_, v_idx_2693_, v_inst_2694_, v_inst_2695_, v_inst_2696_, v_pre_2697_, v_post_2698_, v_usedLetOnly_boxed_2707_, v_skipConstInApp_boxed_2708_, v_skipInstances_boxed_2709_, v_x_2702_, v_x_2703_, v___y_2704_, v___y_2705_, v_a_2706_);
lean_dec(v___y_2704_);
lean_dec_ref(v_struct_2691_);
return v_res_2710_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11(lean_object* v_toApplicative_2711_, lean_object* v_inst_2712_, lean_object* v_inst_2713_, lean_object* v_inst_2714_, lean_object* v_pre_2715_, lean_object* v_post_2716_, uint8_t v_usedLetOnly_2717_, uint8_t v_skipConstInApp_2718_, uint8_t v_skipInstances_2719_, lean_object* v_x_2720_, lean_object* v_x_2721_, lean_object* v___y_2722_, lean_object* v___f_2723_, lean_object* v_toBind_2724_, lean_object* v_e_2725_, lean_object* v_a_2726_){
_start:
{
switch(lean_obj_tag(v_a_2726_))
{
case 0:
{
lean_object* v_e_2727_; lean_object* v_toPure_2728_; lean_object* v___x_2729_; 
lean_dec_ref(v_e_2725_);
lean_dec(v_toBind_2724_);
lean_dec(v___f_2723_);
lean_dec(v_x_2721_);
lean_dec(v_post_2716_);
lean_dec(v_pre_2715_);
lean_dec_ref(v_inst_2714_);
lean_dec(v_inst_2713_);
lean_dec_ref(v_inst_2712_);
v_e_2727_ = lean_ctor_get(v_a_2726_, 0);
lean_inc_ref(v_e_2727_);
lean_dec_ref_known(v_a_2726_, 1);
v_toPure_2728_ = lean_ctor_get(v_toApplicative_2711_, 1);
lean_inc(v_toPure_2728_);
lean_dec_ref(v_toApplicative_2711_);
v___x_2729_ = lean_apply_2(v_toPure_2728_, lean_box(0), v_e_2727_);
return v___x_2729_;
}
case 1:
{
lean_object* v_e_2730_; lean_object* v___x_2731_; 
lean_dec_ref(v_e_2725_);
lean_dec(v_toBind_2724_);
lean_dec(v___f_2723_);
lean_dec_ref(v_toApplicative_2711_);
v_e_2730_ = lean_ctor_get(v_a_2726_, 0);
lean_inc_ref(v_e_2730_);
lean_dec_ref_known(v_a_2726_, 1);
v___x_2731_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2712_, v_inst_2713_, v_inst_2714_, v_pre_2715_, v_post_2716_, v_usedLetOnly_2717_, v_skipConstInApp_2718_, v_skipInstances_2719_, v_x_2720_, v_x_2721_, v_e_2730_, v___y_2722_);
return v___x_2731_;
}
default: 
{
lean_object* v_e_x3f_2732_; lean_object* v___y_2734_; 
lean_dec_ref(v_toApplicative_2711_);
v_e_x3f_2732_ = lean_ctor_get(v_a_2726_, 0);
lean_inc(v_e_x3f_2732_);
lean_dec_ref_known(v_a_2726_, 1);
if (lean_obj_tag(v_e_x3f_2732_) == 0)
{
v___y_2734_ = v_e_2725_;
goto v___jp_2733_;
}
else
{
lean_object* v_val_2766_; 
lean_dec_ref(v_e_2725_);
v_val_2766_ = lean_ctor_get(v_e_x3f_2732_, 0);
lean_inc(v_val_2766_);
lean_dec_ref_known(v_e_x3f_2732_, 1);
v___y_2734_ = v_val_2766_;
goto v___jp_2733_;
}
v___jp_2733_:
{
switch(lean_obj_tag(v___y_2734_))
{
case 7:
{
lean_object* v___x_2735_; lean_object* v___x_2736_; 
lean_dec(v_toBind_2724_);
lean_dec(v___f_2723_);
v___x_2735_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_2736_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_2712_, v_inst_2713_, v_inst_2714_, v_pre_2715_, v_post_2716_, v_usedLetOnly_2717_, v_skipConstInApp_2718_, v_skipInstances_2719_, v_x_2720_, v_x_2721_, v___x_2735_, v___y_2734_, v___y_2722_);
return v___x_2736_;
}
case 6:
{
lean_object* v___x_2737_; lean_object* v___x_2738_; 
lean_dec(v_toBind_2724_);
lean_dec(v___f_2723_);
v___x_2737_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_2738_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_2712_, v_inst_2713_, v_inst_2714_, v_pre_2715_, v_post_2716_, v_usedLetOnly_2717_, v_skipConstInApp_2718_, v_skipInstances_2719_, v_x_2720_, v_x_2721_, v___x_2737_, v___y_2734_, v___y_2722_);
return v___x_2738_;
}
case 8:
{
lean_object* v___x_2739_; lean_object* v___x_2740_; 
lean_dec(v_toBind_2724_);
lean_dec(v___f_2723_);
v___x_2739_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_2740_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_2712_, v_inst_2713_, v_inst_2714_, v_pre_2715_, v_post_2716_, v_usedLetOnly_2717_, v_skipConstInApp_2718_, v_skipInstances_2719_, v_x_2720_, v_x_2721_, v___x_2739_, v___y_2734_, v___y_2722_);
return v___x_2740_;
}
case 5:
{
lean_object* v_dummy_2741_; lean_object* v_nargs_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_3276__overap_2746_; lean_object* v___x_2747_; 
lean_dec(v_toBind_2724_);
lean_dec(v_x_2721_);
lean_dec(v_post_2716_);
lean_dec(v_pre_2715_);
lean_dec_ref(v_inst_2714_);
lean_dec(v_inst_2713_);
lean_dec_ref(v_inst_2712_);
v_dummy_2741_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0);
v_nargs_2742_ = l_Lean_Expr_getAppNumArgs(v___y_2734_);
lean_inc(v_nargs_2742_);
v___x_2743_ = lean_mk_array(v_nargs_2742_, v_dummy_2741_);
v___x_2744_ = lean_unsigned_to_nat(1u);
v___x_2745_ = lean_nat_sub(v_nargs_2742_, v___x_2744_);
lean_dec(v_nargs_2742_);
v___x_3276__overap_2746_ = l_Lean_Expr_withAppAux___redArg(v___f_2723_, v___y_2734_, v___x_2743_, v___x_2745_);
lean_inc(v___y_2722_);
v___x_2747_ = lean_apply_1(v___x_3276__overap_2746_, v___y_2722_);
return v___x_2747_;
}
case 10:
{
lean_object* v_data_2748_; lean_object* v_expr_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___f_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; 
lean_dec(v___f_2723_);
v_data_2748_ = lean_ctor_get(v___y_2734_, 0);
lean_inc(v_data_2748_);
v_expr_2749_ = lean_ctor_get(v___y_2734_, 1);
lean_inc_ref_n(v_expr_2749_, 2);
v___x_2750_ = lean_box(v_usedLetOnly_2717_);
v___x_2751_ = lean_box(v_skipConstInApp_2718_);
v___x_2752_ = lean_box(v_skipInstances_2719_);
lean_inc(v___y_2722_);
lean_inc(v_x_2721_);
lean_inc(v_post_2716_);
lean_inc(v_pre_2715_);
lean_inc_ref(v_inst_2714_);
lean_inc(v_inst_2713_);
lean_inc_ref(v_inst_2712_);
v___f_2753_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8___boxed), 15, 14);
lean_closure_set(v___f_2753_, 0, v_expr_2749_);
lean_closure_set(v___f_2753_, 1, v_data_2748_);
lean_closure_set(v___f_2753_, 2, v_inst_2712_);
lean_closure_set(v___f_2753_, 3, v_inst_2713_);
lean_closure_set(v___f_2753_, 4, v_inst_2714_);
lean_closure_set(v___f_2753_, 5, v_pre_2715_);
lean_closure_set(v___f_2753_, 6, v_post_2716_);
lean_closure_set(v___f_2753_, 7, v___x_2750_);
lean_closure_set(v___f_2753_, 8, v___x_2751_);
lean_closure_set(v___f_2753_, 9, v___x_2752_);
lean_closure_set(v___f_2753_, 10, v_x_2720_);
lean_closure_set(v___f_2753_, 11, v_x_2721_);
lean_closure_set(v___f_2753_, 12, v___y_2722_);
lean_closure_set(v___f_2753_, 13, v___y_2734_);
v___x_2754_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2712_, v_inst_2713_, v_inst_2714_, v_pre_2715_, v_post_2716_, v_usedLetOnly_2717_, v_skipConstInApp_2718_, v_skipInstances_2719_, v_x_2720_, v_x_2721_, v_expr_2749_, v___y_2722_);
v___x_2755_ = lean_apply_4(v_toBind_2724_, lean_box(0), lean_box(0), v___x_2754_, v___f_2753_);
return v___x_2755_;
}
case 11:
{
lean_object* v_typeName_2756_; lean_object* v_idx_2757_; lean_object* v_struct_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___f_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; 
lean_dec(v___f_2723_);
v_typeName_2756_ = lean_ctor_get(v___y_2734_, 0);
lean_inc(v_typeName_2756_);
v_idx_2757_ = lean_ctor_get(v___y_2734_, 1);
lean_inc(v_idx_2757_);
v_struct_2758_ = lean_ctor_get(v___y_2734_, 2);
lean_inc_ref_n(v_struct_2758_, 2);
v___x_2759_ = lean_box(v_usedLetOnly_2717_);
v___x_2760_ = lean_box(v_skipConstInApp_2718_);
v___x_2761_ = lean_box(v_skipInstances_2719_);
lean_inc(v___y_2722_);
lean_inc(v_x_2721_);
lean_inc(v_post_2716_);
lean_inc(v_pre_2715_);
lean_inc_ref(v_inst_2714_);
lean_inc(v_inst_2713_);
lean_inc_ref(v_inst_2712_);
v___f_2762_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10___boxed), 16, 15);
lean_closure_set(v___f_2762_, 0, v_struct_2758_);
lean_closure_set(v___f_2762_, 1, v_typeName_2756_);
lean_closure_set(v___f_2762_, 2, v_idx_2757_);
lean_closure_set(v___f_2762_, 3, v_inst_2712_);
lean_closure_set(v___f_2762_, 4, v_inst_2713_);
lean_closure_set(v___f_2762_, 5, v_inst_2714_);
lean_closure_set(v___f_2762_, 6, v_pre_2715_);
lean_closure_set(v___f_2762_, 7, v_post_2716_);
lean_closure_set(v___f_2762_, 8, v___x_2759_);
lean_closure_set(v___f_2762_, 9, v___x_2760_);
lean_closure_set(v___f_2762_, 10, v___x_2761_);
lean_closure_set(v___f_2762_, 11, v_x_2720_);
lean_closure_set(v___f_2762_, 12, v_x_2721_);
lean_closure_set(v___f_2762_, 13, v___y_2722_);
lean_closure_set(v___f_2762_, 14, v___y_2734_);
v___x_2763_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2712_, v_inst_2713_, v_inst_2714_, v_pre_2715_, v_post_2716_, v_usedLetOnly_2717_, v_skipConstInApp_2718_, v_skipInstances_2719_, v_x_2720_, v_x_2721_, v_struct_2758_, v___y_2722_);
v___x_2764_ = lean_apply_4(v_toBind_2724_, lean_box(0), lean_box(0), v___x_2763_, v___f_2762_);
return v___x_2764_;
}
default: 
{
lean_object* v___x_2765_; 
lean_dec(v_toBind_2724_);
lean_dec(v___f_2723_);
v___x_2765_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2712_, v_inst_2713_, v_inst_2714_, v_pre_2715_, v_post_2716_, v_usedLetOnly_2717_, v_skipConstInApp_2718_, v_skipInstances_2719_, v_x_2720_, v_x_2721_, v___y_2734_, v___y_2722_);
return v___x_2765_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___boxed(lean_object* v_toApplicative_2767_, lean_object* v_inst_2768_, lean_object* v_inst_2769_, lean_object* v_inst_2770_, lean_object* v_pre_2771_, lean_object* v_post_2772_, lean_object* v_usedLetOnly_2773_, lean_object* v_skipConstInApp_2774_, lean_object* v_skipInstances_2775_, lean_object* v_x_2776_, lean_object* v_x_2777_, lean_object* v___y_2778_, lean_object* v___f_2779_, lean_object* v_toBind_2780_, lean_object* v_e_2781_, lean_object* v_a_2782_){
_start:
{
uint8_t v_usedLetOnly_boxed_2783_; uint8_t v_skipConstInApp_boxed_2784_; uint8_t v_skipInstances_boxed_2785_; lean_object* v_res_2786_; 
v_usedLetOnly_boxed_2783_ = lean_unbox(v_usedLetOnly_2773_);
v_skipConstInApp_boxed_2784_ = lean_unbox(v_skipConstInApp_2774_);
v_skipInstances_boxed_2785_ = lean_unbox(v_skipInstances_2775_);
v_res_2786_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11(v_toApplicative_2767_, v_inst_2768_, v_inst_2769_, v_inst_2770_, v_pre_2771_, v_post_2772_, v_usedLetOnly_boxed_2783_, v_skipConstInApp_boxed_2784_, v_skipInstances_boxed_2785_, v_x_2776_, v_x_2777_, v___y_2778_, v___f_2779_, v_toBind_2780_, v_e_2781_, v_a_2782_);
lean_dec(v___y_2778_);
return v_res_2786_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12(lean_object* v_toApplicative_2787_, lean_object* v_inst_2788_, lean_object* v_inst_2789_, lean_object* v_inst_2790_, lean_object* v_pre_2791_, lean_object* v_post_2792_, uint8_t v_usedLetOnly_2793_, uint8_t v_skipConstInApp_2794_, uint8_t v_skipInstances_2795_, lean_object* v_x_2796_, lean_object* v_x_2797_, lean_object* v___f_2798_, lean_object* v_toBind_2799_, lean_object* v_e_2800_, lean_object* v_____r_2801_, lean_object* v___y_2802_){
_start:
{
lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___f_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; 
v___x_2803_ = lean_box(v_usedLetOnly_2793_);
v___x_2804_ = lean_box(v_skipConstInApp_2794_);
v___x_2805_ = lean_box(v_skipInstances_2795_);
lean_inc_ref(v_e_2800_);
lean_inc(v_toBind_2799_);
lean_inc(v___y_2802_);
lean_inc(v_pre_2791_);
v___f_2806_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___boxed), 16, 15);
lean_closure_set(v___f_2806_, 0, v_toApplicative_2787_);
lean_closure_set(v___f_2806_, 1, v_inst_2788_);
lean_closure_set(v___f_2806_, 2, v_inst_2789_);
lean_closure_set(v___f_2806_, 3, v_inst_2790_);
lean_closure_set(v___f_2806_, 4, v_pre_2791_);
lean_closure_set(v___f_2806_, 5, v_post_2792_);
lean_closure_set(v___f_2806_, 6, v___x_2803_);
lean_closure_set(v___f_2806_, 7, v___x_2804_);
lean_closure_set(v___f_2806_, 8, v___x_2805_);
lean_closure_set(v___f_2806_, 9, v_x_2796_);
lean_closure_set(v___f_2806_, 10, v_x_2797_);
lean_closure_set(v___f_2806_, 11, v___y_2802_);
lean_closure_set(v___f_2806_, 12, v___f_2798_);
lean_closure_set(v___f_2806_, 13, v_toBind_2799_);
lean_closure_set(v___f_2806_, 14, v_e_2800_);
v___x_2807_ = lean_apply_1(v_pre_2791_, v_e_2800_);
v___x_2808_ = lean_apply_4(v_toBind_2799_, lean_box(0), lean_box(0), v___x_2807_, v___f_2806_);
return v___x_2808_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12___boxed(lean_object* v_toApplicative_2809_, lean_object* v_inst_2810_, lean_object* v_inst_2811_, lean_object* v_inst_2812_, lean_object* v_pre_2813_, lean_object* v_post_2814_, lean_object* v_usedLetOnly_2815_, lean_object* v_skipConstInApp_2816_, lean_object* v_skipInstances_2817_, lean_object* v_x_2818_, lean_object* v_x_2819_, lean_object* v___f_2820_, lean_object* v_toBind_2821_, lean_object* v_e_2822_, lean_object* v_____r_2823_, lean_object* v___y_2824_){
_start:
{
uint8_t v_usedLetOnly_boxed_2825_; uint8_t v_skipConstInApp_boxed_2826_; uint8_t v_skipInstances_boxed_2827_; lean_object* v_res_2828_; 
v_usedLetOnly_boxed_2825_ = lean_unbox(v_usedLetOnly_2815_);
v_skipConstInApp_boxed_2826_ = lean_unbox(v_skipConstInApp_2816_);
v_skipInstances_boxed_2827_ = lean_unbox(v_skipInstances_2817_);
v_res_2828_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12(v_toApplicative_2809_, v_inst_2810_, v_inst_2811_, v_inst_2812_, v_pre_2813_, v_post_2814_, v_usedLetOnly_boxed_2825_, v_skipConstInApp_boxed_2826_, v_skipInstances_boxed_2827_, v_x_2818_, v_x_2819_, v___f_2820_, v_toBind_2821_, v_e_2822_, v_____r_2823_, v___y_2824_);
lean_dec(v___y_2824_);
return v_res_2828_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(lean_object* v_inst_2829_, lean_object* v_inst_2830_, lean_object* v_inst_2831_, lean_object* v_pre_2832_, lean_object* v_post_2833_, uint8_t v_usedLetOnly_2834_, uint8_t v_skipConstInApp_2835_, uint8_t v_skipInstances_2836_, lean_object* v_x_2837_, lean_object* v_x_2838_, lean_object* v_e_2839_, lean_object* v_a_2840_){
_start:
{
lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___f_2845_; lean_object* v___f_2846_; lean_object* v___x_2847_; lean_object* v_toApplicative_2848_; lean_object* v_toBind_2849_; lean_object* v___f_2850_; lean_object* v___f_2851_; lean_object* v___f_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___f_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; lean_object* v___f_2860_; lean_object* v___f_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; 
v___x_2841_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0));
v___x_2842_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
lean_inc_ref_n(v_inst_2829_, 3);
v___x_2843_ = l_Lean_MonadCacheT_instMonad___redArg(v_x_2837_, v___x_2841_, v___x_2842_, v_inst_2829_);
v___x_2844_ = l_Lean_MonadCacheT_instMonadControl___redArg(v_x_2837_, v___x_2841_, v___x_2842_);
lean_inc_ref_n(v_inst_2831_, 3);
lean_inc_ref(v___x_2844_);
v___f_2845_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2845_, 0, v___x_2844_);
lean_closure_set(v___f_2845_, 1, v_inst_2831_);
v___f_2846_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2846_, 0, v___x_2844_);
lean_closure_set(v___f_2846_, 1, v_inst_2831_);
v___x_2847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2847_, 0, v___f_2845_);
lean_ctor_set(v___x_2847_, 1, v___f_2846_);
v_toApplicative_2848_ = lean_ctor_get(v_inst_2829_, 0);
lean_inc_ref_n(v_toApplicative_2848_, 6);
v_toBind_2849_ = lean_ctor_get(v_inst_2829_, 1);
lean_inc_n(v_toBind_2849_, 6);
v___f_2850_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2850_, 0, v_toApplicative_2848_);
lean_inc_n(v_x_2838_, 3);
lean_inc_n(v_a_2840_, 3);
lean_inc_ref_n(v_e_2839_, 2);
v___f_2851_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed), 8, 7);
lean_closure_set(v___f_2851_, 0, v_toApplicative_2848_);
lean_closure_set(v___f_2851_, 1, v___x_2841_);
lean_closure_set(v___f_2851_, 2, v___x_2842_);
lean_closure_set(v___f_2851_, 3, v_e_2839_);
lean_closure_set(v___f_2851_, 4, v_a_2840_);
lean_closure_set(v___f_2851_, 5, v_x_2838_);
lean_closure_set(v___f_2851_, 6, v_toBind_2849_);
v___f_2852_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2852_, 0, v_toApplicative_2848_);
lean_closure_set(v___f_2852_, 1, v___x_2841_);
lean_closure_set(v___f_2852_, 2, v___x_2842_);
lean_closure_set(v___f_2852_, 3, v_e_2839_);
v___x_2853_ = lean_box(v_skipInstances_2836_);
v___x_2854_ = lean_box(v_usedLetOnly_2834_);
v___x_2855_ = lean_box(v_skipConstInApp_2835_);
lean_inc_ref(v___x_2843_);
lean_inc(v_post_2833_);
lean_inc(v_pre_2832_);
lean_inc_n(v_inst_2830_, 2);
v___f_2856_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9___boxed), 17, 14);
lean_closure_set(v___f_2856_, 0, v___x_2853_);
lean_closure_set(v___f_2856_, 1, v_inst_2829_);
lean_closure_set(v___f_2856_, 2, v_inst_2830_);
lean_closure_set(v___f_2856_, 3, v_inst_2831_);
lean_closure_set(v___f_2856_, 4, v_pre_2832_);
lean_closure_set(v___f_2856_, 5, v_post_2833_);
lean_closure_set(v___f_2856_, 6, v___x_2854_);
lean_closure_set(v___f_2856_, 7, v___x_2855_);
lean_closure_set(v___f_2856_, 8, v_x_2837_);
lean_closure_set(v___f_2856_, 9, v_x_2838_);
lean_closure_set(v___f_2856_, 10, v___x_2843_);
lean_closure_set(v___f_2856_, 11, v_toBind_2849_);
lean_closure_set(v___f_2856_, 12, v_toApplicative_2848_);
lean_closure_set(v___f_2856_, 13, v___f_2850_);
v___x_2857_ = lean_box(v_usedLetOnly_2834_);
v___x_2858_ = lean_box(v_skipConstInApp_2835_);
v___x_2859_ = lean_box(v_skipInstances_2836_);
v___f_2860_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12___boxed), 16, 14);
lean_closure_set(v___f_2860_, 0, v_toApplicative_2848_);
lean_closure_set(v___f_2860_, 1, v_inst_2829_);
lean_closure_set(v___f_2860_, 2, v_inst_2830_);
lean_closure_set(v___f_2860_, 3, v_inst_2831_);
lean_closure_set(v___f_2860_, 4, v_pre_2832_);
lean_closure_set(v___f_2860_, 5, v_post_2833_);
lean_closure_set(v___f_2860_, 6, v___x_2857_);
lean_closure_set(v___f_2860_, 7, v___x_2858_);
lean_closure_set(v___f_2860_, 8, v___x_2859_);
lean_closure_set(v___f_2860_, 9, v_x_2837_);
lean_closure_set(v___f_2860_, 10, v_x_2838_);
lean_closure_set(v___f_2860_, 11, v___f_2856_);
lean_closure_set(v___f_2860_, 12, v_toBind_2849_);
lean_closure_set(v___f_2860_, 13, v_e_2839_);
v___f_2861_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__14___boxed), 13, 12);
lean_closure_set(v___f_2861_, 0, v_inst_2830_);
lean_closure_set(v___f_2861_, 1, v_x_2837_);
lean_closure_set(v___f_2861_, 2, v___x_2841_);
lean_closure_set(v___f_2861_, 3, v___x_2842_);
lean_closure_set(v___f_2861_, 4, v_inst_2829_);
lean_closure_set(v___f_2861_, 5, v___f_2860_);
lean_closure_set(v___f_2861_, 6, v___x_2847_);
lean_closure_set(v___f_2861_, 7, v___x_2843_);
lean_closure_set(v___f_2861_, 8, v_a_2840_);
lean_closure_set(v___f_2861_, 9, v_toBind_2849_);
lean_closure_set(v___f_2861_, 10, v___f_2851_);
lean_closure_set(v___f_2861_, 11, v_toApplicative_2848_);
v___x_2862_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_2862_, 0, lean_box(0));
lean_closure_set(v___x_2862_, 1, lean_box(0));
lean_closure_set(v___x_2862_, 2, v_a_2840_);
v___x_2863_ = lean_apply_2(v_x_2838_, lean_box(0), v___x_2862_);
v___x_2864_ = lean_apply_4(v_toBind_2849_, lean_box(0), lean_box(0), v___x_2863_, v___f_2852_);
v___x_2865_ = lean_apply_4(v_toBind_2849_, lean_box(0), lean_box(0), v___x_2864_, v___f_2861_);
return v___x_2865_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0(lean_object* v_toApplicative_2866_, lean_object* v_inst_2867_, lean_object* v_inst_2868_, lean_object* v_inst_2869_, lean_object* v_pre_2870_, lean_object* v_post_2871_, uint8_t v_usedLetOnly_2872_, uint8_t v_skipConstInApp_2873_, uint8_t v_skipInstances_2874_, lean_object* v_x_2875_, lean_object* v_x_2876_, lean_object* v_a_2877_, lean_object* v_e_2878_, lean_object* v_a_2879_){
_start:
{
switch(lean_obj_tag(v_a_2879_))
{
case 0:
{
lean_object* v_e_2880_; lean_object* v_toPure_2881_; lean_object* v___x_2882_; 
lean_dec_ref(v_e_2878_);
lean_dec(v_x_2876_);
lean_dec(v_post_2871_);
lean_dec(v_pre_2870_);
lean_dec_ref(v_inst_2869_);
lean_dec(v_inst_2868_);
lean_dec_ref(v_inst_2867_);
v_e_2880_ = lean_ctor_get(v_a_2879_, 0);
lean_inc_ref(v_e_2880_);
lean_dec_ref_known(v_a_2879_, 1);
v_toPure_2881_ = lean_ctor_get(v_toApplicative_2866_, 1);
lean_inc(v_toPure_2881_);
lean_dec_ref(v_toApplicative_2866_);
v___x_2882_ = lean_apply_2(v_toPure_2881_, lean_box(0), v_e_2880_);
return v___x_2882_;
}
case 1:
{
lean_object* v_e_2883_; lean_object* v___x_2884_; 
lean_dec_ref(v_e_2878_);
lean_dec_ref(v_toApplicative_2866_);
v_e_2883_ = lean_ctor_get(v_a_2879_, 0);
lean_inc_ref(v_e_2883_);
lean_dec_ref_known(v_a_2879_, 1);
v___x_2884_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2867_, v_inst_2868_, v_inst_2869_, v_pre_2870_, v_post_2871_, v_usedLetOnly_2872_, v_skipConstInApp_2873_, v_skipInstances_2874_, v_x_2875_, v_x_2876_, v_e_2883_, v_a_2877_);
return v___x_2884_;
}
default: 
{
lean_object* v_e_x3f_2885_; lean_object* v___y_2887_; 
lean_dec(v_x_2876_);
lean_dec(v_post_2871_);
lean_dec(v_pre_2870_);
lean_dec_ref(v_inst_2869_);
lean_dec(v_inst_2868_);
lean_dec_ref(v_inst_2867_);
v_e_x3f_2885_ = lean_ctor_get(v_a_2879_, 0);
lean_inc(v_e_x3f_2885_);
lean_dec_ref_known(v_a_2879_, 1);
if (lean_obj_tag(v_e_x3f_2885_) == 0)
{
v___y_2887_ = v_e_2878_;
goto v___jp_2886_;
}
else
{
lean_object* v_val_2890_; 
lean_dec_ref(v_e_2878_);
v_val_2890_ = lean_ctor_get(v_e_x3f_2885_, 0);
lean_inc(v_val_2890_);
lean_dec_ref_known(v_e_x3f_2885_, 1);
v___y_2887_ = v_val_2890_;
goto v___jp_2886_;
}
v___jp_2886_:
{
lean_object* v_toPure_2888_; lean_object* v___x_2889_; 
v_toPure_2888_ = lean_ctor_get(v_toApplicative_2866_, 1);
lean_inc(v_toPure_2888_);
lean_dec_ref(v_toApplicative_2866_);
v___x_2889_ = lean_apply_2(v_toPure_2888_, lean_box(0), v___y_2887_);
return v___x_2889_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0___boxed(lean_object* v_toApplicative_2891_, lean_object* v_inst_2892_, lean_object* v_inst_2893_, lean_object* v_inst_2894_, lean_object* v_pre_2895_, lean_object* v_post_2896_, lean_object* v_usedLetOnly_2897_, lean_object* v_skipConstInApp_2898_, lean_object* v_skipInstances_2899_, lean_object* v_x_2900_, lean_object* v_x_2901_, lean_object* v_a_2902_, lean_object* v_e_2903_, lean_object* v_a_2904_){
_start:
{
uint8_t v_usedLetOnly_boxed_2905_; uint8_t v_skipConstInApp_boxed_2906_; uint8_t v_skipInstances_boxed_2907_; lean_object* v_res_2908_; 
v_usedLetOnly_boxed_2905_ = lean_unbox(v_usedLetOnly_2897_);
v_skipConstInApp_boxed_2906_ = lean_unbox(v_skipConstInApp_2898_);
v_skipInstances_boxed_2907_ = lean_unbox(v_skipInstances_2899_);
v_res_2908_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0(v_toApplicative_2891_, v_inst_2892_, v_inst_2893_, v_inst_2894_, v_pre_2895_, v_post_2896_, v_usedLetOnly_boxed_2905_, v_skipConstInApp_boxed_2906_, v_skipInstances_boxed_2907_, v_x_2900_, v_x_2901_, v_a_2902_, v_e_2903_, v_a_2904_);
lean_dec(v_a_2902_);
return v_res_2908_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(lean_object* v_inst_2909_, lean_object* v_inst_2910_, lean_object* v_inst_2911_, lean_object* v_pre_2912_, lean_object* v_post_2913_, uint8_t v_usedLetOnly_2914_, uint8_t v_skipConstInApp_2915_, uint8_t v_skipInstances_2916_, lean_object* v_x_2917_, lean_object* v_x_2918_, lean_object* v_e_2919_, lean_object* v_a_2920_){
_start:
{
lean_object* v_toApplicative_2921_; lean_object* v_toBind_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___f_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; 
v_toApplicative_2921_ = lean_ctor_get(v_inst_2909_, 0);
lean_inc_ref(v_toApplicative_2921_);
v_toBind_2922_ = lean_ctor_get(v_inst_2909_, 1);
lean_inc(v_toBind_2922_);
v___x_2923_ = lean_box(v_usedLetOnly_2914_);
v___x_2924_ = lean_box(v_skipConstInApp_2915_);
v___x_2925_ = lean_box(v_skipInstances_2916_);
lean_inc_ref(v_e_2919_);
lean_inc(v_a_2920_);
lean_inc(v_post_2913_);
v___f_2926_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0___boxed), 14, 13);
lean_closure_set(v___f_2926_, 0, v_toApplicative_2921_);
lean_closure_set(v___f_2926_, 1, v_inst_2909_);
lean_closure_set(v___f_2926_, 2, v_inst_2910_);
lean_closure_set(v___f_2926_, 3, v_inst_2911_);
lean_closure_set(v___f_2926_, 4, v_pre_2912_);
lean_closure_set(v___f_2926_, 5, v_post_2913_);
lean_closure_set(v___f_2926_, 6, v___x_2923_);
lean_closure_set(v___f_2926_, 7, v___x_2924_);
lean_closure_set(v___f_2926_, 8, v___x_2925_);
lean_closure_set(v___f_2926_, 9, v_x_2917_);
lean_closure_set(v___f_2926_, 10, v_x_2918_);
lean_closure_set(v___f_2926_, 11, v_a_2920_);
lean_closure_set(v___f_2926_, 12, v_e_2919_);
v___x_2927_ = lean_apply_1(v_post_2913_, v_e_2919_);
v___x_2928_ = lean_apply_4(v_toBind_2922_, lean_box(0), lean_box(0), v___x_2927_, v___f_2926_);
return v___x_2928_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3(lean_object* v_inst_2929_, lean_object* v_inst_2930_, lean_object* v_inst_2931_, lean_object* v_pre_2932_, lean_object* v_post_2933_, uint8_t v_usedLetOnly_2934_, uint8_t v_skipConstInApp_2935_, uint8_t v_skipInstances_2936_, lean_object* v_x_2937_, lean_object* v_x_2938_, lean_object* v_a_2939_, lean_object* v_a_2940_){
_start:
{
lean_object* v___x_2941_; 
v___x_2941_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2929_, v_inst_2930_, v_inst_2931_, v_pre_2932_, v_post_2933_, v_usedLetOnly_2934_, v_skipConstInApp_2935_, v_skipInstances_2936_, v_x_2937_, v_x_2938_, v_a_2940_, v_a_2939_);
return v___x_2941_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___boxed(lean_object* v_inst_2942_, lean_object* v_inst_2943_, lean_object* v_inst_2944_, lean_object* v_pre_2945_, lean_object* v_post_2946_, lean_object* v_usedLetOnly_2947_, lean_object* v_skipConstInApp_2948_, lean_object* v_skipInstances_2949_, lean_object* v_x_2950_, lean_object* v_x_2951_, lean_object* v_e_2952_, lean_object* v_a_2953_){
_start:
{
uint8_t v_usedLetOnly_boxed_2954_; uint8_t v_skipConstInApp_boxed_2955_; uint8_t v_skipInstances_boxed_2956_; lean_object* v_res_2957_; 
v_usedLetOnly_boxed_2954_ = lean_unbox(v_usedLetOnly_2947_);
v_skipConstInApp_boxed_2955_ = lean_unbox(v_skipConstInApp_2948_);
v_skipInstances_boxed_2956_ = lean_unbox(v_skipInstances_2949_);
v_res_2957_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2942_, v_inst_2943_, v_inst_2944_, v_pre_2945_, v_post_2946_, v_usedLetOnly_boxed_2954_, v_skipConstInApp_boxed_2955_, v_skipInstances_boxed_2956_, v_x_2950_, v_x_2951_, v_e_2952_, v_a_2953_);
lean_dec(v_a_2953_);
return v_res_2957_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___boxed(lean_object* v_inst_2958_, lean_object* v_inst_2959_, lean_object* v_inst_2960_, lean_object* v_pre_2961_, lean_object* v_post_2962_, lean_object* v_usedLetOnly_2963_, lean_object* v_skipConstInApp_2964_, lean_object* v_skipInstances_2965_, lean_object* v_x_2966_, lean_object* v_x_2967_, lean_object* v_fvars_2968_, lean_object* v_e_2969_, lean_object* v_a_2970_){
_start:
{
uint8_t v_usedLetOnly_boxed_2971_; uint8_t v_skipConstInApp_boxed_2972_; uint8_t v_skipInstances_boxed_2973_; lean_object* v_res_2974_; 
v_usedLetOnly_boxed_2971_ = lean_unbox(v_usedLetOnly_2963_);
v_skipConstInApp_boxed_2972_ = lean_unbox(v_skipConstInApp_2964_);
v_skipInstances_boxed_2973_ = lean_unbox(v_skipInstances_2965_);
v_res_2974_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_2958_, v_inst_2959_, v_inst_2960_, v_pre_2961_, v_post_2962_, v_usedLetOnly_boxed_2971_, v_skipConstInApp_boxed_2972_, v_skipInstances_boxed_2973_, v_x_2966_, v_x_2967_, v_fvars_2968_, v_e_2969_, v_a_2970_);
lean_dec(v_a_2970_);
return v_res_2974_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___boxed(lean_object* v_inst_2975_, lean_object* v_inst_2976_, lean_object* v_inst_2977_, lean_object* v_pre_2978_, lean_object* v_post_2979_, lean_object* v_usedLetOnly_2980_, lean_object* v_skipConstInApp_2981_, lean_object* v_skipInstances_2982_, lean_object* v_x_2983_, lean_object* v_x_2984_, lean_object* v_fvars_2985_, lean_object* v_e_2986_, lean_object* v_a_2987_){
_start:
{
uint8_t v_usedLetOnly_boxed_2988_; uint8_t v_skipConstInApp_boxed_2989_; uint8_t v_skipInstances_boxed_2990_; lean_object* v_res_2991_; 
v_usedLetOnly_boxed_2988_ = lean_unbox(v_usedLetOnly_2980_);
v_skipConstInApp_boxed_2989_ = lean_unbox(v_skipConstInApp_2981_);
v_skipInstances_boxed_2990_ = lean_unbox(v_skipInstances_2982_);
v_res_2991_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_2975_, v_inst_2976_, v_inst_2977_, v_pre_2978_, v_post_2979_, v_usedLetOnly_boxed_2988_, v_skipConstInApp_boxed_2989_, v_skipInstances_boxed_2990_, v_x_2983_, v_x_2984_, v_fvars_2985_, v_e_2986_, v_a_2987_);
lean_dec(v_a_2987_);
return v_res_2991_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___boxed(lean_object* v_inst_2992_, lean_object* v_inst_2993_, lean_object* v_inst_2994_, lean_object* v_pre_2995_, lean_object* v_post_2996_, lean_object* v_usedLetOnly_2997_, lean_object* v_skipConstInApp_2998_, lean_object* v_skipInstances_2999_, lean_object* v_x_3000_, lean_object* v_x_3001_, lean_object* v_fvars_3002_, lean_object* v_e_3003_, lean_object* v_a_3004_){
_start:
{
uint8_t v_usedLetOnly_boxed_3005_; uint8_t v_skipConstInApp_boxed_3006_; uint8_t v_skipInstances_boxed_3007_; lean_object* v_res_3008_; 
v_usedLetOnly_boxed_3005_ = lean_unbox(v_usedLetOnly_2997_);
v_skipConstInApp_boxed_3006_ = lean_unbox(v_skipConstInApp_2998_);
v_skipInstances_boxed_3007_ = lean_unbox(v_skipInstances_2999_);
v_res_3008_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_2992_, v_inst_2993_, v_inst_2994_, v_pre_2995_, v_post_2996_, v_usedLetOnly_boxed_3005_, v_skipConstInApp_boxed_3006_, v_skipInstances_boxed_3007_, v_x_3000_, v_x_3001_, v_fvars_3002_, v_e_3003_, v_a_3004_);
lean_dec(v_a_3004_);
return v_res_3008_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit(lean_object* v_m_3009_, lean_object* v_inst_3010_, lean_object* v_inst_3011_, lean_object* v_inst_3012_, lean_object* v_pre_3013_, lean_object* v_post_3014_, uint8_t v_usedLetOnly_3015_, uint8_t v_skipConstInApp_3016_, uint8_t v_skipInstances_3017_, lean_object* v_x_3018_, lean_object* v_x_3019_, lean_object* v_e_3020_, lean_object* v_a_3021_){
_start:
{
lean_object* v___x_3022_; 
v___x_3022_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_3010_, v_inst_3011_, v_inst_3012_, v_pre_3013_, v_post_3014_, v_usedLetOnly_3015_, v_skipConstInApp_3016_, v_skipInstances_3017_, v_x_3018_, v_x_3019_, v_e_3020_, v_a_3021_);
return v___x_3022_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___boxed(lean_object* v_m_3023_, lean_object* v_inst_3024_, lean_object* v_inst_3025_, lean_object* v_inst_3026_, lean_object* v_pre_3027_, lean_object* v_post_3028_, lean_object* v_usedLetOnly_3029_, lean_object* v_skipConstInApp_3030_, lean_object* v_skipInstances_3031_, lean_object* v_x_3032_, lean_object* v_x_3033_, lean_object* v_e_3034_, lean_object* v_a_3035_){
_start:
{
uint8_t v_usedLetOnly_boxed_3036_; uint8_t v_skipConstInApp_boxed_3037_; uint8_t v_skipInstances_boxed_3038_; lean_object* v_res_3039_; 
v_usedLetOnly_boxed_3036_ = lean_unbox(v_usedLetOnly_3029_);
v_skipConstInApp_boxed_3037_ = lean_unbox(v_skipConstInApp_3030_);
v_skipInstances_boxed_3038_ = lean_unbox(v_skipInstances_3031_);
v_res_3039_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit(v_m_3023_, v_inst_3024_, v_inst_3025_, v_inst_3026_, v_pre_3027_, v_post_3028_, v_usedLetOnly_boxed_3036_, v_skipConstInApp_boxed_3037_, v_skipInstances_boxed_3038_, v_x_3032_, v_x_3033_, v_e_3034_, v_a_3035_);
lean_dec(v_a_3035_);
return v_res_3039_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet(lean_object* v_m_3040_, lean_object* v_inst_3041_, lean_object* v_inst_3042_, lean_object* v_inst_3043_, lean_object* v_pre_3044_, lean_object* v_post_3045_, uint8_t v_usedLetOnly_3046_, uint8_t v_skipConstInApp_3047_, uint8_t v_skipInstances_3048_, lean_object* v_x_3049_, lean_object* v_x_3050_, lean_object* v_fvars_3051_, lean_object* v_e_3052_, lean_object* v_a_3053_){
_start:
{
lean_object* v___x_3054_; 
v___x_3054_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_3041_, v_inst_3042_, v_inst_3043_, v_pre_3044_, v_post_3045_, v_usedLetOnly_3046_, v_skipConstInApp_3047_, v_skipInstances_3048_, v_x_3049_, v_x_3050_, v_fvars_3051_, v_e_3052_, v_a_3053_);
return v___x_3054_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___boxed(lean_object* v_m_3055_, lean_object* v_inst_3056_, lean_object* v_inst_3057_, lean_object* v_inst_3058_, lean_object* v_pre_3059_, lean_object* v_post_3060_, lean_object* v_usedLetOnly_3061_, lean_object* v_skipConstInApp_3062_, lean_object* v_skipInstances_3063_, lean_object* v_x_3064_, lean_object* v_x_3065_, lean_object* v_fvars_3066_, lean_object* v_e_3067_, lean_object* v_a_3068_){
_start:
{
uint8_t v_usedLetOnly_boxed_3069_; uint8_t v_skipConstInApp_boxed_3070_; uint8_t v_skipInstances_boxed_3071_; lean_object* v_res_3072_; 
v_usedLetOnly_boxed_3069_ = lean_unbox(v_usedLetOnly_3061_);
v_skipConstInApp_boxed_3070_ = lean_unbox(v_skipConstInApp_3062_);
v_skipInstances_boxed_3071_ = lean_unbox(v_skipInstances_3063_);
v_res_3072_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet(v_m_3055_, v_inst_3056_, v_inst_3057_, v_inst_3058_, v_pre_3059_, v_post_3060_, v_usedLetOnly_boxed_3069_, v_skipConstInApp_boxed_3070_, v_skipInstances_boxed_3071_, v_x_3064_, v_x_3065_, v_fvars_3066_, v_e_3067_, v_a_3068_);
lean_dec(v_a_3068_);
return v_res_3072_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost(lean_object* v_m_3073_, lean_object* v_inst_3074_, lean_object* v_inst_3075_, lean_object* v_inst_3076_, lean_object* v_pre_3077_, lean_object* v_post_3078_, uint8_t v_usedLetOnly_3079_, uint8_t v_skipConstInApp_3080_, uint8_t v_skipInstances_3081_, lean_object* v_x_3082_, lean_object* v_x_3083_, lean_object* v_e_3084_, lean_object* v_a_3085_){
_start:
{
lean_object* v___x_3086_; 
v___x_3086_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_3074_, v_inst_3075_, v_inst_3076_, v_pre_3077_, v_post_3078_, v_usedLetOnly_3079_, v_skipConstInApp_3080_, v_skipInstances_3081_, v_x_3082_, v_x_3083_, v_e_3084_, v_a_3085_);
return v___x_3086_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___boxed(lean_object* v_m_3087_, lean_object* v_inst_3088_, lean_object* v_inst_3089_, lean_object* v_inst_3090_, lean_object* v_pre_3091_, lean_object* v_post_3092_, lean_object* v_usedLetOnly_3093_, lean_object* v_skipConstInApp_3094_, lean_object* v_skipInstances_3095_, lean_object* v_x_3096_, lean_object* v_x_3097_, lean_object* v_e_3098_, lean_object* v_a_3099_){
_start:
{
uint8_t v_usedLetOnly_boxed_3100_; uint8_t v_skipConstInApp_boxed_3101_; uint8_t v_skipInstances_boxed_3102_; lean_object* v_res_3103_; 
v_usedLetOnly_boxed_3100_ = lean_unbox(v_usedLetOnly_3093_);
v_skipConstInApp_boxed_3101_ = lean_unbox(v_skipConstInApp_3094_);
v_skipInstances_boxed_3102_ = lean_unbox(v_skipInstances_3095_);
v_res_3103_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost(v_m_3087_, v_inst_3088_, v_inst_3089_, v_inst_3090_, v_pre_3091_, v_post_3092_, v_usedLetOnly_boxed_3100_, v_skipConstInApp_boxed_3101_, v_skipInstances_boxed_3102_, v_x_3096_, v_x_3097_, v_e_3098_, v_a_3099_);
lean_dec(v_a_3099_);
return v_res_3103_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda(lean_object* v_m_3104_, lean_object* v_inst_3105_, lean_object* v_inst_3106_, lean_object* v_inst_3107_, lean_object* v_pre_3108_, lean_object* v_post_3109_, uint8_t v_usedLetOnly_3110_, uint8_t v_skipConstInApp_3111_, uint8_t v_skipInstances_3112_, lean_object* v_x_3113_, lean_object* v_x_3114_, lean_object* v_fvars_3115_, lean_object* v_e_3116_, lean_object* v_a_3117_){
_start:
{
lean_object* v___x_3118_; 
v___x_3118_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_3105_, v_inst_3106_, v_inst_3107_, v_pre_3108_, v_post_3109_, v_usedLetOnly_3110_, v_skipConstInApp_3111_, v_skipInstances_3112_, v_x_3113_, v_x_3114_, v_fvars_3115_, v_e_3116_, v_a_3117_);
return v___x_3118_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___boxed(lean_object* v_m_3119_, lean_object* v_inst_3120_, lean_object* v_inst_3121_, lean_object* v_inst_3122_, lean_object* v_pre_3123_, lean_object* v_post_3124_, lean_object* v_usedLetOnly_3125_, lean_object* v_skipConstInApp_3126_, lean_object* v_skipInstances_3127_, lean_object* v_x_3128_, lean_object* v_x_3129_, lean_object* v_fvars_3130_, lean_object* v_e_3131_, lean_object* v_a_3132_){
_start:
{
uint8_t v_usedLetOnly_boxed_3133_; uint8_t v_skipConstInApp_boxed_3134_; uint8_t v_skipInstances_boxed_3135_; lean_object* v_res_3136_; 
v_usedLetOnly_boxed_3133_ = lean_unbox(v_usedLetOnly_3125_);
v_skipConstInApp_boxed_3134_ = lean_unbox(v_skipConstInApp_3126_);
v_skipInstances_boxed_3135_ = lean_unbox(v_skipInstances_3127_);
v_res_3136_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda(v_m_3119_, v_inst_3120_, v_inst_3121_, v_inst_3122_, v_pre_3123_, v_post_3124_, v_usedLetOnly_boxed_3133_, v_skipConstInApp_boxed_3134_, v_skipInstances_boxed_3135_, v_x_3128_, v_x_3129_, v_fvars_3130_, v_e_3131_, v_a_3132_);
lean_dec(v_a_3132_);
return v_res_3136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall(lean_object* v_m_3137_, lean_object* v_inst_3138_, lean_object* v_inst_3139_, lean_object* v_inst_3140_, lean_object* v_pre_3141_, lean_object* v_post_3142_, uint8_t v_usedLetOnly_3143_, uint8_t v_skipConstInApp_3144_, uint8_t v_skipInstances_3145_, lean_object* v_x_3146_, lean_object* v_x_3147_, lean_object* v_fvars_3148_, lean_object* v_e_3149_, lean_object* v_a_3150_){
_start:
{
lean_object* v___x_3151_; 
v___x_3151_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_3138_, v_inst_3139_, v_inst_3140_, v_pre_3141_, v_post_3142_, v_usedLetOnly_3143_, v_skipConstInApp_3144_, v_skipInstances_3145_, v_x_3146_, v_x_3147_, v_fvars_3148_, v_e_3149_, v_a_3150_);
return v___x_3151_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___boxed(lean_object* v_m_3152_, lean_object* v_inst_3153_, lean_object* v_inst_3154_, lean_object* v_inst_3155_, lean_object* v_pre_3156_, lean_object* v_post_3157_, lean_object* v_usedLetOnly_3158_, lean_object* v_skipConstInApp_3159_, lean_object* v_skipInstances_3160_, lean_object* v_x_3161_, lean_object* v_x_3162_, lean_object* v_fvars_3163_, lean_object* v_e_3164_, lean_object* v_a_3165_){
_start:
{
uint8_t v_usedLetOnly_boxed_3166_; uint8_t v_skipConstInApp_boxed_3167_; uint8_t v_skipInstances_boxed_3168_; lean_object* v_res_3169_; 
v_usedLetOnly_boxed_3166_ = lean_unbox(v_usedLetOnly_3158_);
v_skipConstInApp_boxed_3167_ = lean_unbox(v_skipConstInApp_3159_);
v_skipInstances_boxed_3168_ = lean_unbox(v_skipInstances_3160_);
v_res_3169_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall(v_m_3152_, v_inst_3153_, v_inst_3154_, v_inst_3155_, v_pre_3156_, v_post_3157_, v_usedLetOnly_boxed_3166_, v_skipConstInApp_boxed_3167_, v_skipInstances_boxed_3168_, v_x_3161_, v_x_3162_, v_fvars_3163_, v_e_3164_, v_a_3165_);
lean_dec(v_a_3165_);
return v_res_3169_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0(lean_object* v_x_3170_, lean_object* v___y_3171_, lean_object* v___y_3172_, lean_object* v___y_3173_, lean_object* v___y_3174_){
_start:
{
lean_object* v___x_3176_; lean_object* v___x_3177_; 
v___x_3176_ = lean_apply_1(v_x_3170_, lean_box(0));
v___x_3177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3177_, 0, v___x_3176_);
return v___x_3177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0___boxed(lean_object* v_x_3178_, lean_object* v___y_3179_, lean_object* v___y_3180_, lean_object* v___y_3181_, lean_object* v___y_3182_, lean_object* v___y_3183_){
_start:
{
lean_object* v_res_3184_; 
v_res_3184_ = l_Lean_Meta_transformWithCache___redArg___lam__0(v_x_3178_, v___y_3179_, v___y_3180_, v___y_3181_, v___y_3182_);
lean_dec(v___y_3182_);
lean_dec_ref(v___y_3181_);
lean_dec(v___y_3180_);
lean_dec_ref(v___y_3179_);
return v_res_3184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__1(lean_object* v_inst_3185_, lean_object* v_00_u03b1_3186_, lean_object* v_x_3187_){
_start:
{
lean_object* v___f_3188_; lean_object* v___x_3189_; 
v___f_3188_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_3188_, 0, v_x_3187_);
v___x_3189_ = lean_apply_2(v_inst_3185_, lean_box(0), v___f_3188_);
return v___x_3189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4(lean_object* v_toPure_3190_, lean_object* v_x_3191_, lean_object* v_toBind_3192_, lean_object* v_inst_3193_, lean_object* v_inst_3194_, lean_object* v_inst_3195_, lean_object* v_pre_3196_, lean_object* v_post_3197_, uint8_t v_usedLetOnly_3198_, uint8_t v_skipConstInApp_3199_, uint8_t v_skipInstances_3200_, lean_object* v_x_3201_, lean_object* v_input_3202_, lean_object* v_ref_3203_){
_start:
{
lean_object* v___f_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; 
lean_inc(v_toBind_3192_);
lean_inc(v_x_3191_);
lean_inc(v_ref_3203_);
v___f_3204_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__4), 5, 4);
lean_closure_set(v___f_3204_, 0, v_toPure_3190_);
lean_closure_set(v___f_3204_, 1, v_ref_3203_);
lean_closure_set(v___f_3204_, 2, v_x_3191_);
lean_closure_set(v___f_3204_, 3, v_toBind_3192_);
v___x_3205_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_3193_, v_inst_3194_, v_inst_3195_, v_pre_3196_, v_post_3197_, v_usedLetOnly_3198_, v_skipConstInApp_3199_, v_skipInstances_3200_, v_x_3201_, v_x_3191_, v_input_3202_, v_ref_3203_);
lean_dec(v_ref_3203_);
v___x_3206_ = lean_apply_4(v_toBind_3192_, lean_box(0), lean_box(0), v___x_3205_, v___f_3204_);
return v___x_3206_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4___boxed(lean_object* v_toPure_3207_, lean_object* v_x_3208_, lean_object* v_toBind_3209_, lean_object* v_inst_3210_, lean_object* v_inst_3211_, lean_object* v_inst_3212_, lean_object* v_pre_3213_, lean_object* v_post_3214_, lean_object* v_usedLetOnly_3215_, lean_object* v_skipConstInApp_3216_, lean_object* v_skipInstances_3217_, lean_object* v_x_3218_, lean_object* v_input_3219_, lean_object* v_ref_3220_){
_start:
{
uint8_t v_usedLetOnly_boxed_3221_; uint8_t v_skipConstInApp_boxed_3222_; uint8_t v_skipInstances_boxed_3223_; lean_object* v_res_3224_; 
v_usedLetOnly_boxed_3221_ = lean_unbox(v_usedLetOnly_3215_);
v_skipConstInApp_boxed_3222_ = lean_unbox(v_skipConstInApp_3216_);
v_skipInstances_boxed_3223_ = lean_unbox(v_skipInstances_3217_);
v_res_3224_ = l_Lean_Meta_transformWithCache___redArg___lam__4(v_toPure_3207_, v_x_3208_, v_toBind_3209_, v_inst_3210_, v_inst_3211_, v_inst_3212_, v_pre_3213_, v_post_3214_, v_usedLetOnly_boxed_3221_, v_skipConstInApp_boxed_3222_, v_skipInstances_boxed_3223_, v_x_3218_, v_input_3219_, v_ref_3220_);
return v_res_3224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg(lean_object* v_inst_3225_, lean_object* v_inst_3226_, lean_object* v_inst_3227_, lean_object* v_input_3228_, lean_object* v_cache_3229_, lean_object* v_pre_3230_, lean_object* v_post_3231_, uint8_t v_usedLetOnly_3232_, uint8_t v_skipConstInApp_3233_, uint8_t v_skipInstances_3234_){
_start:
{
lean_object* v_x_3235_; lean_object* v_toApplicative_3236_; lean_object* v_toBind_3237_; lean_object* v_toPure_3238_; lean_object* v_x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___f_3245_; lean_object* v___x_3246_; 
v_x_3235_ = lean_box(0);
v_toApplicative_3236_ = lean_ctor_get(v_inst_3225_, 0);
v_toBind_3237_ = lean_ctor_get(v_inst_3225_, 1);
lean_inc_n(v_toBind_3237_, 2);
v_toPure_3238_ = lean_ctor_get(v_toApplicative_3236_, 1);
lean_inc(v_toPure_3238_);
lean_inc_n(v_inst_3226_, 2);
v_x_3239_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__1), 3, 1);
lean_closure_set(v_x_3239_, 0, v_inst_3226_);
v___x_3240_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_3240_, 0, lean_box(0));
lean_closure_set(v___x_3240_, 1, lean_box(0));
lean_closure_set(v___x_3240_, 2, v_cache_3229_);
v___x_3241_ = l_Lean_Meta_transformWithCache___redArg___lam__1(v_inst_3226_, lean_box(0), v___x_3240_);
v___x_3242_ = lean_box(v_usedLetOnly_3232_);
v___x_3243_ = lean_box(v_skipConstInApp_3233_);
v___x_3244_ = lean_box(v_skipInstances_3234_);
v___f_3245_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__4___boxed), 14, 13);
lean_closure_set(v___f_3245_, 0, v_toPure_3238_);
lean_closure_set(v___f_3245_, 1, v_x_3239_);
lean_closure_set(v___f_3245_, 2, v_toBind_3237_);
lean_closure_set(v___f_3245_, 3, v_inst_3225_);
lean_closure_set(v___f_3245_, 4, v_inst_3226_);
lean_closure_set(v___f_3245_, 5, v_inst_3227_);
lean_closure_set(v___f_3245_, 6, v_pre_3230_);
lean_closure_set(v___f_3245_, 7, v_post_3231_);
lean_closure_set(v___f_3245_, 8, v___x_3242_);
lean_closure_set(v___f_3245_, 9, v___x_3243_);
lean_closure_set(v___f_3245_, 10, v___x_3244_);
lean_closure_set(v___f_3245_, 11, v_x_3235_);
lean_closure_set(v___f_3245_, 12, v_input_3228_);
v___x_3246_ = lean_apply_4(v_toBind_3237_, lean_box(0), lean_box(0), v___x_3241_, v___f_3245_);
return v___x_3246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___boxed(lean_object* v_inst_3247_, lean_object* v_inst_3248_, lean_object* v_inst_3249_, lean_object* v_input_3250_, lean_object* v_cache_3251_, lean_object* v_pre_3252_, lean_object* v_post_3253_, lean_object* v_usedLetOnly_3254_, lean_object* v_skipConstInApp_3255_, lean_object* v_skipInstances_3256_){
_start:
{
uint8_t v_usedLetOnly_boxed_3257_; uint8_t v_skipConstInApp_boxed_3258_; uint8_t v_skipInstances_boxed_3259_; lean_object* v_res_3260_; 
v_usedLetOnly_boxed_3257_ = lean_unbox(v_usedLetOnly_3254_);
v_skipConstInApp_boxed_3258_ = lean_unbox(v_skipConstInApp_3255_);
v_skipInstances_boxed_3259_ = lean_unbox(v_skipInstances_3256_);
v_res_3260_ = l_Lean_Meta_transformWithCache___redArg(v_inst_3247_, v_inst_3248_, v_inst_3249_, v_input_3250_, v_cache_3251_, v_pre_3252_, v_post_3253_, v_usedLetOnly_boxed_3257_, v_skipConstInApp_boxed_3258_, v_skipInstances_boxed_3259_);
return v_res_3260_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache(lean_object* v_m_3261_, lean_object* v_inst_3262_, lean_object* v_inst_3263_, lean_object* v_inst_3264_, lean_object* v_input_3265_, lean_object* v_cache_3266_, lean_object* v_pre_3267_, lean_object* v_post_3268_, uint8_t v_usedLetOnly_3269_, uint8_t v_skipConstInApp_3270_, uint8_t v_skipInstances_3271_){
_start:
{
lean_object* v_x_3272_; lean_object* v_toApplicative_3273_; lean_object* v_toBind_3274_; lean_object* v_toPure_3275_; lean_object* v_x_3276_; lean_object* v___x_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; lean_object* v___f_3282_; lean_object* v___x_3283_; 
v_x_3272_ = lean_box(0);
v_toApplicative_3273_ = lean_ctor_get(v_inst_3262_, 0);
v_toBind_3274_ = lean_ctor_get(v_inst_3262_, 1);
lean_inc_n(v_toBind_3274_, 2);
v_toPure_3275_ = lean_ctor_get(v_toApplicative_3273_, 1);
lean_inc(v_toPure_3275_);
lean_inc_n(v_inst_3263_, 2);
v_x_3276_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__1), 3, 1);
lean_closure_set(v_x_3276_, 0, v_inst_3263_);
v___x_3277_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_3277_, 0, lean_box(0));
lean_closure_set(v___x_3277_, 1, lean_box(0));
lean_closure_set(v___x_3277_, 2, v_cache_3266_);
v___x_3278_ = l_Lean_Meta_transformWithCache___redArg___lam__1(v_inst_3263_, lean_box(0), v___x_3277_);
v___x_3279_ = lean_box(v_usedLetOnly_3269_);
v___x_3280_ = lean_box(v_skipConstInApp_3270_);
v___x_3281_ = lean_box(v_skipInstances_3271_);
v___f_3282_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__4___boxed), 14, 13);
lean_closure_set(v___f_3282_, 0, v_toPure_3275_);
lean_closure_set(v___f_3282_, 1, v_x_3276_);
lean_closure_set(v___f_3282_, 2, v_toBind_3274_);
lean_closure_set(v___f_3282_, 3, v_inst_3262_);
lean_closure_set(v___f_3282_, 4, v_inst_3263_);
lean_closure_set(v___f_3282_, 5, v_inst_3264_);
lean_closure_set(v___f_3282_, 6, v_pre_3267_);
lean_closure_set(v___f_3282_, 7, v_post_3268_);
lean_closure_set(v___f_3282_, 8, v___x_3279_);
lean_closure_set(v___f_3282_, 9, v___x_3280_);
lean_closure_set(v___f_3282_, 10, v___x_3281_);
lean_closure_set(v___f_3282_, 11, v_x_3272_);
lean_closure_set(v___f_3282_, 12, v_input_3265_);
v___x_3283_ = lean_apply_4(v_toBind_3274_, lean_box(0), lean_box(0), v___x_3278_, v___f_3282_);
return v___x_3283_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___boxed(lean_object* v_m_3284_, lean_object* v_inst_3285_, lean_object* v_inst_3286_, lean_object* v_inst_3287_, lean_object* v_input_3288_, lean_object* v_cache_3289_, lean_object* v_pre_3290_, lean_object* v_post_3291_, lean_object* v_usedLetOnly_3292_, lean_object* v_skipConstInApp_3293_, lean_object* v_skipInstances_3294_){
_start:
{
uint8_t v_usedLetOnly_boxed_3295_; uint8_t v_skipConstInApp_boxed_3296_; uint8_t v_skipInstances_boxed_3297_; lean_object* v_res_3298_; 
v_usedLetOnly_boxed_3295_ = lean_unbox(v_usedLetOnly_3292_);
v_skipConstInApp_boxed_3296_ = lean_unbox(v_skipConstInApp_3293_);
v_skipInstances_boxed_3297_ = lean_unbox(v_skipInstances_3294_);
v_res_3298_ = l_Lean_Meta_transformWithCache(v_m_3284_, v_inst_3285_, v_inst_3286_, v_inst_3287_, v_input_3288_, v_cache_3289_, v_pre_3290_, v_post_3291_, v_usedLetOnly_boxed_3295_, v_skipConstInApp_boxed_3296_, v_skipInstances_boxed_3297_);
return v_res_3298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5(lean_object* v_toPure_3299_, lean_object* v_x_3300_, lean_object* v_toBind_3301_, lean_object* v_inst_3302_, lean_object* v_inst_3303_, lean_object* v_inst_3304_, lean_object* v_pre_3305_, lean_object* v_post_3306_, uint8_t v_usedLetOnly_3307_, uint8_t v_skipConstInApp_3308_, uint8_t v___x_3309_, lean_object* v_x_3310_, lean_object* v_input_3311_, lean_object* v_ref_3312_){
_start:
{
lean_object* v___f_3313_; lean_object* v___x_3314_; lean_object* v___x_3315_; 
lean_inc(v_toBind_3301_);
lean_inc(v_x_3300_);
lean_inc(v_ref_3312_);
v___f_3313_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__4), 5, 4);
lean_closure_set(v___f_3313_, 0, v_toPure_3299_);
lean_closure_set(v___f_3313_, 1, v_ref_3312_);
lean_closure_set(v___f_3313_, 2, v_x_3300_);
lean_closure_set(v___f_3313_, 3, v_toBind_3301_);
v___x_3314_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_3302_, v_inst_3303_, v_inst_3304_, v_pre_3305_, v_post_3306_, v_usedLetOnly_3307_, v_skipConstInApp_3308_, v___x_3309_, v_x_3310_, v_x_3300_, v_input_3311_, v_ref_3312_);
lean_dec(v_ref_3312_);
v___x_3315_ = lean_apply_4(v_toBind_3301_, lean_box(0), lean_box(0), v___x_3314_, v___f_3313_);
return v___x_3315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5___boxed(lean_object* v_toPure_3316_, lean_object* v_x_3317_, lean_object* v_toBind_3318_, lean_object* v_inst_3319_, lean_object* v_inst_3320_, lean_object* v_inst_3321_, lean_object* v_pre_3322_, lean_object* v_post_3323_, lean_object* v_usedLetOnly_3324_, lean_object* v_skipConstInApp_3325_, lean_object* v___x_3326_, lean_object* v_x_3327_, lean_object* v_input_3328_, lean_object* v_ref_3329_){
_start:
{
uint8_t v_usedLetOnly_boxed_3330_; uint8_t v_skipConstInApp_boxed_3331_; uint8_t v___x_115__boxed_3332_; lean_object* v_res_3333_; 
v_usedLetOnly_boxed_3330_ = lean_unbox(v_usedLetOnly_3324_);
v_skipConstInApp_boxed_3331_ = lean_unbox(v_skipConstInApp_3325_);
v___x_115__boxed_3332_ = lean_unbox(v___x_3326_);
v_res_3333_ = l_Lean_Meta_transform___redArg___lam__5(v_toPure_3316_, v_x_3317_, v_toBind_3318_, v_inst_3319_, v_inst_3320_, v_inst_3321_, v_pre_3322_, v_post_3323_, v_usedLetOnly_boxed_3330_, v_skipConstInApp_boxed_3331_, v___x_115__boxed_3332_, v_x_3327_, v_input_3328_, v_ref_3329_);
return v_res_3333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg(lean_object* v_inst_3334_, lean_object* v_inst_3335_, lean_object* v_inst_3336_, lean_object* v_input_3337_, lean_object* v_pre_3338_, lean_object* v_post_3339_, uint8_t v_usedLetOnly_3340_, uint8_t v_skipConstInApp_3341_){
_start:
{
lean_object* v_toApplicative_3342_; lean_object* v_toBind_3343_; lean_object* v_x_3344_; lean_object* v_toPure_3345_; lean_object* v_x_3346_; uint8_t v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___f_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___f_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; 
v_toApplicative_3342_ = lean_ctor_get(v_inst_3334_, 0);
v_toBind_3343_ = lean_ctor_get(v_inst_3334_, 1);
lean_inc_n(v_toBind_3343_, 3);
v_x_3344_ = lean_box(0);
v_toPure_3345_ = lean_ctor_get(v_toApplicative_3342_, 1);
lean_inc_n(v_toPure_3345_, 2);
lean_inc_n(v_inst_3335_, 2);
v_x_3346_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__1), 3, 1);
lean_closure_set(v_x_3346_, 0, v_inst_3335_);
v___x_3347_ = 0;
v___x_3348_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_3349_ = l_Lean_Meta_transformWithCache___redArg___lam__1(v_inst_3335_, lean_box(0), v___x_3348_);
v___f_3350_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3350_, 0, v_toPure_3345_);
v___x_3351_ = lean_box(v_usedLetOnly_3340_);
v___x_3352_ = lean_box(v_skipConstInApp_3341_);
v___x_3353_ = lean_box(v___x_3347_);
v___f_3354_ = lean_alloc_closure((void*)(l_Lean_Meta_transform___redArg___lam__5___boxed), 14, 13);
lean_closure_set(v___f_3354_, 0, v_toPure_3345_);
lean_closure_set(v___f_3354_, 1, v_x_3346_);
lean_closure_set(v___f_3354_, 2, v_toBind_3343_);
lean_closure_set(v___f_3354_, 3, v_inst_3334_);
lean_closure_set(v___f_3354_, 4, v_inst_3335_);
lean_closure_set(v___f_3354_, 5, v_inst_3336_);
lean_closure_set(v___f_3354_, 6, v_pre_3338_);
lean_closure_set(v___f_3354_, 7, v_post_3339_);
lean_closure_set(v___f_3354_, 8, v___x_3351_);
lean_closure_set(v___f_3354_, 9, v___x_3352_);
lean_closure_set(v___f_3354_, 10, v___x_3353_);
lean_closure_set(v___f_3354_, 11, v_x_3344_);
lean_closure_set(v___f_3354_, 12, v_input_3337_);
v___x_3355_ = lean_apply_4(v_toBind_3343_, lean_box(0), lean_box(0), v___x_3349_, v___f_3354_);
v___x_3356_ = lean_apply_4(v_toBind_3343_, lean_box(0), lean_box(0), v___x_3355_, v___f_3350_);
return v___x_3356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___boxed(lean_object* v_inst_3357_, lean_object* v_inst_3358_, lean_object* v_inst_3359_, lean_object* v_input_3360_, lean_object* v_pre_3361_, lean_object* v_post_3362_, lean_object* v_usedLetOnly_3363_, lean_object* v_skipConstInApp_3364_){
_start:
{
uint8_t v_usedLetOnly_boxed_3365_; uint8_t v_skipConstInApp_boxed_3366_; lean_object* v_res_3367_; 
v_usedLetOnly_boxed_3365_ = lean_unbox(v_usedLetOnly_3363_);
v_skipConstInApp_boxed_3366_ = lean_unbox(v_skipConstInApp_3364_);
v_res_3367_ = l_Lean_Meta_transform___redArg(v_inst_3357_, v_inst_3358_, v_inst_3359_, v_input_3360_, v_pre_3361_, v_post_3362_, v_usedLetOnly_boxed_3365_, v_skipConstInApp_boxed_3366_);
return v_res_3367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform(lean_object* v_m_3368_, lean_object* v_inst_3369_, lean_object* v_inst_3370_, lean_object* v_inst_3371_, lean_object* v_input_3372_, lean_object* v_pre_3373_, lean_object* v_post_3374_, uint8_t v_usedLetOnly_3375_, uint8_t v_skipConstInApp_3376_){
_start:
{
lean_object* v___x_3377_; 
v___x_3377_ = l_Lean_Meta_transform___redArg(v_inst_3369_, v_inst_3370_, v_inst_3371_, v_input_3372_, v_pre_3373_, v_post_3374_, v_usedLetOnly_3375_, v_skipConstInApp_3376_);
return v___x_3377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___boxed(lean_object* v_m_3378_, lean_object* v_inst_3379_, lean_object* v_inst_3380_, lean_object* v_inst_3381_, lean_object* v_input_3382_, lean_object* v_pre_3383_, lean_object* v_post_3384_, lean_object* v_usedLetOnly_3385_, lean_object* v_skipConstInApp_3386_){
_start:
{
uint8_t v_usedLetOnly_boxed_3387_; uint8_t v_skipConstInApp_boxed_3388_; lean_object* v_res_3389_; 
v_usedLetOnly_boxed_3387_ = lean_unbox(v_usedLetOnly_3385_);
v_skipConstInApp_boxed_3388_ = lean_unbox(v_skipConstInApp_3386_);
v_res_3389_ = l_Lean_Meta_transform(v_m_3378_, v_inst_3379_, v_inst_3380_, v_inst_3381_, v_input_3382_, v_pre_3383_, v_post_3384_, v_usedLetOnly_boxed_3387_, v_skipConstInApp_boxed_3388_);
return v_res_3389_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(lean_object* v_e_3390_, lean_object* v___y_3391_){
_start:
{
uint8_t v___x_3393_; 
v___x_3393_ = l_Lean_Expr_hasMVar(v_e_3390_);
if (v___x_3393_ == 0)
{
lean_object* v___x_3394_; 
v___x_3394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3394_, 0, v_e_3390_);
return v___x_3394_;
}
else
{
lean_object* v___x_3395_; lean_object* v_mctx_3396_; lean_object* v___x_3397_; lean_object* v_fst_3398_; lean_object* v_snd_3399_; lean_object* v___x_3400_; lean_object* v_cache_3401_; lean_object* v_zetaDeltaFVarIds_3402_; lean_object* v_postponed_3403_; lean_object* v_diag_3404_; lean_object* v___x_3406_; uint8_t v_isShared_3407_; uint8_t v_isSharedCheck_3413_; 
v___x_3395_ = lean_st_ref_get(v___y_3391_);
v_mctx_3396_ = lean_ctor_get(v___x_3395_, 0);
lean_inc_ref(v_mctx_3396_);
lean_dec(v___x_3395_);
v___x_3397_ = l_Lean_instantiateMVarsCore(v_mctx_3396_, v_e_3390_);
v_fst_3398_ = lean_ctor_get(v___x_3397_, 0);
lean_inc(v_fst_3398_);
v_snd_3399_ = lean_ctor_get(v___x_3397_, 1);
lean_inc(v_snd_3399_);
lean_dec_ref(v___x_3397_);
v___x_3400_ = lean_st_ref_take(v___y_3391_);
v_cache_3401_ = lean_ctor_get(v___x_3400_, 1);
v_zetaDeltaFVarIds_3402_ = lean_ctor_get(v___x_3400_, 2);
v_postponed_3403_ = lean_ctor_get(v___x_3400_, 3);
v_diag_3404_ = lean_ctor_get(v___x_3400_, 4);
v_isSharedCheck_3413_ = !lean_is_exclusive(v___x_3400_);
if (v_isSharedCheck_3413_ == 0)
{
lean_object* v_unused_3414_; 
v_unused_3414_ = lean_ctor_get(v___x_3400_, 0);
lean_dec(v_unused_3414_);
v___x_3406_ = v___x_3400_;
v_isShared_3407_ = v_isSharedCheck_3413_;
goto v_resetjp_3405_;
}
else
{
lean_inc(v_diag_3404_);
lean_inc(v_postponed_3403_);
lean_inc(v_zetaDeltaFVarIds_3402_);
lean_inc(v_cache_3401_);
lean_dec(v___x_3400_);
v___x_3406_ = lean_box(0);
v_isShared_3407_ = v_isSharedCheck_3413_;
goto v_resetjp_3405_;
}
v_resetjp_3405_:
{
lean_object* v___x_3409_; 
if (v_isShared_3407_ == 0)
{
lean_ctor_set(v___x_3406_, 0, v_snd_3399_);
v___x_3409_ = v___x_3406_;
goto v_reusejp_3408_;
}
else
{
lean_object* v_reuseFailAlloc_3412_; 
v_reuseFailAlloc_3412_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3412_, 0, v_snd_3399_);
lean_ctor_set(v_reuseFailAlloc_3412_, 1, v_cache_3401_);
lean_ctor_set(v_reuseFailAlloc_3412_, 2, v_zetaDeltaFVarIds_3402_);
lean_ctor_set(v_reuseFailAlloc_3412_, 3, v_postponed_3403_);
lean_ctor_set(v_reuseFailAlloc_3412_, 4, v_diag_3404_);
v___x_3409_ = v_reuseFailAlloc_3412_;
goto v_reusejp_3408_;
}
v_reusejp_3408_:
{
lean_object* v___x_3410_; lean_object* v___x_3411_; 
v___x_3410_ = lean_st_ref_put(v___y_3391_, v___x_3409_);
v___x_3411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3411_, 0, v_fst_3398_);
return v___x_3411_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg___boxed(lean_object* v_e_3415_, lean_object* v___y_3416_, lean_object* v___y_3417_){
_start:
{
lean_object* v_res_3418_; 
v_res_3418_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_e_3415_, v___y_3416_);
lean_dec(v___y_3416_);
return v_res_3418_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0(lean_object* v_e_3419_, lean_object* v___y_3420_, lean_object* v___y_3421_, lean_object* v___y_3422_, lean_object* v___y_3423_){
_start:
{
lean_object* v___x_3425_; 
v___x_3425_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_e_3419_, v___y_3421_);
return v___x_3425_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___boxed(lean_object* v_e_3426_, lean_object* v___y_3427_, lean_object* v___y_3428_, lean_object* v___y_3429_, lean_object* v___y_3430_, lean_object* v___y_3431_){
_start:
{
lean_object* v_res_3432_; 
v_res_3432_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0(v_e_3426_, v___y_3427_, v___y_3428_, v___y_3429_, v___y_3430_);
lean_dec(v___y_3430_);
lean_dec_ref(v___y_3429_);
lean_dec(v___y_3428_);
lean_dec_ref(v___y_3427_);
return v_res_3432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0(uint8_t v_zetaHave_3433_, lean_object* v___x_3434_, uint8_t v_zetaDelta_3435_, lean_object* v_fvarId_3436_, lean_object* v___y_3437_, lean_object* v___y_3438_, lean_object* v___y_3439_, lean_object* v___y_3440_){
_start:
{
lean_object* v___x_3442_; 
v___x_3442_ = l_Lean_FVarId_findDecl_x3f___redArg(v_fvarId_3436_, v___y_3437_);
if (lean_obj_tag(v___x_3442_) == 0)
{
lean_object* v_a_3443_; lean_object* v___x_3445_; uint8_t v_isShared_3446_; uint8_t v_isSharedCheck_3471_; 
v_a_3443_ = lean_ctor_get(v___x_3442_, 0);
v_isSharedCheck_3471_ = !lean_is_exclusive(v___x_3442_);
if (v_isSharedCheck_3471_ == 0)
{
v___x_3445_ = v___x_3442_;
v_isShared_3446_ = v_isSharedCheck_3471_;
goto v_resetjp_3444_;
}
else
{
lean_inc(v_a_3443_);
lean_dec(v___x_3442_);
v___x_3445_ = lean_box(0);
v_isShared_3446_ = v_isSharedCheck_3471_;
goto v_resetjp_3444_;
}
v_resetjp_3444_:
{
if (lean_obj_tag(v_a_3443_) == 1)
{
lean_object* v_val_3447_; lean_object* v___x_3449_; uint8_t v_isShared_3450_; uint8_t v_isSharedCheck_3466_; 
v_val_3447_ = lean_ctor_get(v_a_3443_, 0);
v_isSharedCheck_3466_ = !lean_is_exclusive(v_a_3443_);
if (v_isSharedCheck_3466_ == 0)
{
v___x_3449_ = v_a_3443_;
v_isShared_3450_ = v_isSharedCheck_3466_;
goto v_resetjp_3448_;
}
else
{
lean_inc(v_val_3447_);
lean_dec(v_a_3443_);
v___x_3449_ = lean_box(0);
v_isShared_3450_ = v_isSharedCheck_3466_;
goto v_resetjp_3448_;
}
v_resetjp_3448_:
{
uint8_t v___y_3452_; 
if (v_zetaDelta_3435_ == 0)
{
lean_object* v___x_3460_; uint8_t v___x_3461_; 
v___x_3460_ = l_Lean_LocalDecl_index(v_val_3447_);
v___x_3461_ = lean_nat_dec_lt(v___x_3460_, v___x_3434_);
lean_dec(v___x_3460_);
if (v___x_3461_ == 0)
{
lean_del_object(v___x_3449_);
goto v___jp_3457_;
}
else
{
lean_object* v___x_3462_; lean_object* v___x_3464_; 
lean_dec(v_val_3447_);
lean_del_object(v___x_3445_);
v___x_3462_ = lean_box(0);
if (v_isShared_3450_ == 0)
{
lean_ctor_set_tag(v___x_3449_, 0);
lean_ctor_set(v___x_3449_, 0, v___x_3462_);
v___x_3464_ = v___x_3449_;
goto v_reusejp_3463_;
}
else
{
lean_object* v_reuseFailAlloc_3465_; 
v_reuseFailAlloc_3465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3465_, 0, v___x_3462_);
v___x_3464_ = v_reuseFailAlloc_3465_;
goto v_reusejp_3463_;
}
v_reusejp_3463_:
{
return v___x_3464_;
}
}
}
else
{
lean_del_object(v___x_3449_);
goto v___jp_3457_;
}
v___jp_3451_:
{
lean_object* v___x_3453_; lean_object* v___x_3455_; 
v___x_3453_ = l_Lean_LocalDecl_value_x3f(v_val_3447_, v___y_3452_);
lean_dec(v_val_3447_);
if (v_isShared_3446_ == 0)
{
lean_ctor_set(v___x_3445_, 0, v___x_3453_);
v___x_3455_ = v___x_3445_;
goto v_reusejp_3454_;
}
else
{
lean_object* v_reuseFailAlloc_3456_; 
v_reuseFailAlloc_3456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3456_, 0, v___x_3453_);
v___x_3455_ = v_reuseFailAlloc_3456_;
goto v_reusejp_3454_;
}
v_reusejp_3454_:
{
return v___x_3455_;
}
}
v___jp_3457_:
{
if (v_zetaHave_3433_ == 0)
{
v___y_3452_ = v_zetaHave_3433_;
goto v___jp_3451_;
}
else
{
lean_object* v___x_3458_; uint8_t v___x_3459_; 
v___x_3458_ = l_Lean_LocalDecl_index(v_val_3447_);
v___x_3459_ = lean_nat_dec_le(v___x_3434_, v___x_3458_);
lean_dec(v___x_3458_);
v___y_3452_ = v___x_3459_;
goto v___jp_3451_;
}
}
}
}
else
{
lean_object* v___x_3467_; lean_object* v___x_3469_; 
lean_dec(v_a_3443_);
v___x_3467_ = lean_box(0);
if (v_isShared_3446_ == 0)
{
lean_ctor_set(v___x_3445_, 0, v___x_3467_);
v___x_3469_ = v___x_3445_;
goto v_reusejp_3468_;
}
else
{
lean_object* v_reuseFailAlloc_3470_; 
v_reuseFailAlloc_3470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3470_, 0, v___x_3467_);
v___x_3469_ = v_reuseFailAlloc_3470_;
goto v_reusejp_3468_;
}
v_reusejp_3468_:
{
return v___x_3469_;
}
}
}
}
else
{
lean_object* v_a_3472_; lean_object* v___x_3474_; uint8_t v_isShared_3475_; uint8_t v_isSharedCheck_3479_; 
v_a_3472_ = lean_ctor_get(v___x_3442_, 0);
v_isSharedCheck_3479_ = !lean_is_exclusive(v___x_3442_);
if (v_isSharedCheck_3479_ == 0)
{
v___x_3474_ = v___x_3442_;
v_isShared_3475_ = v_isSharedCheck_3479_;
goto v_resetjp_3473_;
}
else
{
lean_inc(v_a_3472_);
lean_dec(v___x_3442_);
v___x_3474_ = lean_box(0);
v_isShared_3475_ = v_isSharedCheck_3479_;
goto v_resetjp_3473_;
}
v_resetjp_3473_:
{
lean_object* v___x_3477_; 
if (v_isShared_3475_ == 0)
{
v___x_3477_ = v___x_3474_;
goto v_reusejp_3476_;
}
else
{
lean_object* v_reuseFailAlloc_3478_; 
v_reuseFailAlloc_3478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3478_, 0, v_a_3472_);
v___x_3477_ = v_reuseFailAlloc_3478_;
goto v_reusejp_3476_;
}
v_reusejp_3476_:
{
return v___x_3477_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0___boxed(lean_object* v_zetaHave_3480_, lean_object* v___x_3481_, lean_object* v_zetaDelta_3482_, lean_object* v_fvarId_3483_, lean_object* v___y_3484_, lean_object* v___y_3485_, lean_object* v___y_3486_, lean_object* v___y_3487_, lean_object* v___y_3488_){
_start:
{
uint8_t v_zetaHave_boxed_3489_; uint8_t v_zetaDelta_boxed_3490_; lean_object* v_res_3491_; 
v_zetaHave_boxed_3489_ = lean_unbox(v_zetaHave_3480_);
v_zetaDelta_boxed_3490_ = lean_unbox(v_zetaDelta_3482_);
v_res_3491_ = l_Lean_Meta_zetaReduce___lam__0(v_zetaHave_boxed_3489_, v___x_3481_, v_zetaDelta_boxed_3490_, v_fvarId_3483_, v___y_3484_, v___y_3485_, v___y_3486_, v___y_3487_);
lean_dec(v___y_3487_);
lean_dec_ref(v___y_3486_);
lean_dec(v___y_3485_);
lean_dec_ref(v___y_3484_);
lean_dec(v___x_3481_);
return v_res_3491_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1(lean_object* v_e_3492_, lean_object* v___y_3493_, lean_object* v___y_3494_, lean_object* v___y_3495_, lean_object* v___y_3496_){
_start:
{
lean_object* v___x_3498_; lean_object* v___x_3499_; 
v___x_3498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3498_, 0, v_e_3492_);
v___x_3499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3499_, 0, v___x_3498_);
return v___x_3499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1___boxed(lean_object* v_e_3500_, lean_object* v___y_3501_, lean_object* v___y_3502_, lean_object* v___y_3503_, lean_object* v___y_3504_, lean_object* v___y_3505_){
_start:
{
lean_object* v_res_3506_; 
v_res_3506_ = l_Lean_Meta_zetaReduce___lam__1(v_e_3500_, v___y_3501_, v___y_3502_, v___y_3503_, v___y_3504_);
lean_dec(v___y_3504_);
lean_dec_ref(v___y_3503_);
lean_dec(v___y_3502_);
lean_dec_ref(v___y_3501_);
return v_res_3506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2(lean_object* v___f_3507_, lean_object* v_e_3508_, lean_object* v___y_3509_, lean_object* v___y_3510_, lean_object* v___y_3511_, lean_object* v___y_3512_){
_start:
{
if (lean_obj_tag(v_e_3508_) == 1)
{
lean_object* v_fvarId_3514_; lean_object* v___x_3515_; 
v_fvarId_3514_ = lean_ctor_get(v_e_3508_, 0);
lean_inc(v___y_3512_);
lean_inc_ref(v___y_3511_);
lean_inc(v___y_3510_);
lean_inc_ref(v___y_3509_);
lean_inc(v_fvarId_3514_);
v___x_3515_ = lean_apply_6(v___f_3507_, v_fvarId_3514_, v___y_3509_, v___y_3510_, v___y_3511_, v___y_3512_, lean_box(0));
if (lean_obj_tag(v___x_3515_) == 0)
{
lean_object* v_a_3516_; lean_object* v___x_3518_; uint8_t v_isShared_3519_; uint8_t v_isSharedCheck_3541_; 
v_a_3516_ = lean_ctor_get(v___x_3515_, 0);
v_isSharedCheck_3541_ = !lean_is_exclusive(v___x_3515_);
if (v_isSharedCheck_3541_ == 0)
{
v___x_3518_ = v___x_3515_;
v_isShared_3519_ = v_isSharedCheck_3541_;
goto v_resetjp_3517_;
}
else
{
lean_inc(v_a_3516_);
lean_dec(v___x_3515_);
v___x_3518_ = lean_box(0);
v_isShared_3519_ = v_isSharedCheck_3541_;
goto v_resetjp_3517_;
}
v_resetjp_3517_:
{
if (lean_obj_tag(v_a_3516_) == 1)
{
lean_object* v_val_3520_; lean_object* v___x_3522_; uint8_t v_isShared_3523_; uint8_t v_isSharedCheck_3536_; 
lean_del_object(v___x_3518_);
lean_dec_ref_known(v_e_3508_, 1);
v_val_3520_ = lean_ctor_get(v_a_3516_, 0);
v_isSharedCheck_3536_ = !lean_is_exclusive(v_a_3516_);
if (v_isSharedCheck_3536_ == 0)
{
v___x_3522_ = v_a_3516_;
v_isShared_3523_ = v_isSharedCheck_3536_;
goto v_resetjp_3521_;
}
else
{
lean_inc(v_val_3520_);
lean_dec(v_a_3516_);
v___x_3522_ = lean_box(0);
v_isShared_3523_ = v_isSharedCheck_3536_;
goto v_resetjp_3521_;
}
v_resetjp_3521_:
{
lean_object* v___x_3524_; lean_object* v_a_3525_; lean_object* v___x_3527_; uint8_t v_isShared_3528_; uint8_t v_isSharedCheck_3535_; 
v___x_3524_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_val_3520_, v___y_3510_);
v_a_3525_ = lean_ctor_get(v___x_3524_, 0);
v_isSharedCheck_3535_ = !lean_is_exclusive(v___x_3524_);
if (v_isSharedCheck_3535_ == 0)
{
v___x_3527_ = v___x_3524_;
v_isShared_3528_ = v_isSharedCheck_3535_;
goto v_resetjp_3526_;
}
else
{
lean_inc(v_a_3525_);
lean_dec(v___x_3524_);
v___x_3527_ = lean_box(0);
v_isShared_3528_ = v_isSharedCheck_3535_;
goto v_resetjp_3526_;
}
v_resetjp_3526_:
{
lean_object* v___x_3530_; 
if (v_isShared_3523_ == 0)
{
lean_ctor_set(v___x_3522_, 0, v_a_3525_);
v___x_3530_ = v___x_3522_;
goto v_reusejp_3529_;
}
else
{
lean_object* v_reuseFailAlloc_3534_; 
v_reuseFailAlloc_3534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3534_, 0, v_a_3525_);
v___x_3530_ = v_reuseFailAlloc_3534_;
goto v_reusejp_3529_;
}
v_reusejp_3529_:
{
lean_object* v___x_3532_; 
if (v_isShared_3528_ == 0)
{
lean_ctor_set(v___x_3527_, 0, v___x_3530_);
v___x_3532_ = v___x_3527_;
goto v_reusejp_3531_;
}
else
{
lean_object* v_reuseFailAlloc_3533_; 
v_reuseFailAlloc_3533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3533_, 0, v___x_3530_);
v___x_3532_ = v_reuseFailAlloc_3533_;
goto v_reusejp_3531_;
}
v_reusejp_3531_:
{
return v___x_3532_;
}
}
}
}
}
else
{
lean_object* v___x_3537_; lean_object* v___x_3539_; 
lean_dec(v_a_3516_);
v___x_3537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3537_, 0, v_e_3508_);
if (v_isShared_3519_ == 0)
{
lean_ctor_set(v___x_3518_, 0, v___x_3537_);
v___x_3539_ = v___x_3518_;
goto v_reusejp_3538_;
}
else
{
lean_object* v_reuseFailAlloc_3540_; 
v_reuseFailAlloc_3540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3540_, 0, v___x_3537_);
v___x_3539_ = v_reuseFailAlloc_3540_;
goto v_reusejp_3538_;
}
v_reusejp_3538_:
{
return v___x_3539_;
}
}
}
}
else
{
lean_object* v_a_3542_; lean_object* v___x_3544_; uint8_t v_isShared_3545_; uint8_t v_isSharedCheck_3549_; 
lean_dec_ref_known(v_e_3508_, 1);
v_a_3542_ = lean_ctor_get(v___x_3515_, 0);
v_isSharedCheck_3549_ = !lean_is_exclusive(v___x_3515_);
if (v_isSharedCheck_3549_ == 0)
{
v___x_3544_ = v___x_3515_;
v_isShared_3545_ = v_isSharedCheck_3549_;
goto v_resetjp_3543_;
}
else
{
lean_inc(v_a_3542_);
lean_dec(v___x_3515_);
v___x_3544_ = lean_box(0);
v_isShared_3545_ = v_isSharedCheck_3549_;
goto v_resetjp_3543_;
}
v_resetjp_3543_:
{
lean_object* v___x_3547_; 
if (v_isShared_3545_ == 0)
{
v___x_3547_ = v___x_3544_;
goto v_reusejp_3546_;
}
else
{
lean_object* v_reuseFailAlloc_3548_; 
v_reuseFailAlloc_3548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3548_, 0, v_a_3542_);
v___x_3547_ = v_reuseFailAlloc_3548_;
goto v_reusejp_3546_;
}
v_reusejp_3546_:
{
return v___x_3547_;
}
}
}
}
else
{
lean_object* v___x_3550_; lean_object* v___x_3551_; 
lean_dec_ref(v_e_3508_);
lean_dec_ref(v___f_3507_);
v___x_3550_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_3551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3551_, 0, v___x_3550_);
return v___x_3551_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2___boxed(lean_object* v___f_3552_, lean_object* v_e_3553_, lean_object* v___y_3554_, lean_object* v___y_3555_, lean_object* v___y_3556_, lean_object* v___y_3557_, lean_object* v___y_3558_){
_start:
{
lean_object* v_res_3559_; 
v_res_3559_ = l_Lean_Meta_zetaReduce___lam__2(v___f_3552_, v_e_3553_, v___y_3554_, v___y_3555_, v___y_3556_, v___y_3557_);
lean_dec(v___y_3557_);
lean_dec_ref(v___y_3556_);
lean_dec(v___y_3555_);
lean_dec_ref(v___y_3554_);
return v_res_3559_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4(lean_object* v___f_3560_, lean_object* v_e_3561_, lean_object* v___y_3562_, lean_object* v___y_3563_, lean_object* v___y_3564_, lean_object* v___y_3565_){
_start:
{
lean_object* v___x_3567_; 
v___x_3567_ = l_Lean_Expr_getAppFn(v_e_3561_);
if (lean_obj_tag(v___x_3567_) == 1)
{
lean_object* v_fvarId_3568_; lean_object* v___x_3569_; 
v_fvarId_3568_ = lean_ctor_get(v___x_3567_, 0);
lean_inc(v_fvarId_3568_);
lean_dec_ref_known(v___x_3567_, 1);
lean_inc(v___y_3565_);
lean_inc_ref(v___y_3564_);
lean_inc(v___y_3563_);
lean_inc_ref(v___y_3562_);
v___x_3569_ = lean_apply_6(v___f_3560_, v_fvarId_3568_, v___y_3562_, v___y_3563_, v___y_3564_, v___y_3565_, lean_box(0));
if (lean_obj_tag(v___x_3569_) == 0)
{
lean_object* v_a_3570_; lean_object* v___x_3572_; uint8_t v_isShared_3573_; uint8_t v_isSharedCheck_3602_; 
v_a_3570_ = lean_ctor_get(v___x_3569_, 0);
v_isSharedCheck_3602_ = !lean_is_exclusive(v___x_3569_);
if (v_isSharedCheck_3602_ == 0)
{
v___x_3572_ = v___x_3569_;
v_isShared_3573_ = v_isSharedCheck_3602_;
goto v_resetjp_3571_;
}
else
{
lean_inc(v_a_3570_);
lean_dec(v___x_3569_);
v___x_3572_ = lean_box(0);
v_isShared_3573_ = v_isSharedCheck_3602_;
goto v_resetjp_3571_;
}
v_resetjp_3571_:
{
if (lean_obj_tag(v_a_3570_) == 1)
{
lean_object* v_val_3574_; lean_object* v___x_3576_; uint8_t v_isShared_3577_; uint8_t v_isSharedCheck_3597_; 
lean_del_object(v___x_3572_);
v_val_3574_ = lean_ctor_get(v_a_3570_, 0);
v_isSharedCheck_3597_ = !lean_is_exclusive(v_a_3570_);
if (v_isSharedCheck_3597_ == 0)
{
v___x_3576_ = v_a_3570_;
v_isShared_3577_ = v_isSharedCheck_3597_;
goto v_resetjp_3575_;
}
else
{
lean_inc(v_val_3574_);
lean_dec(v_a_3570_);
v___x_3576_ = lean_box(0);
v_isShared_3577_ = v_isSharedCheck_3597_;
goto v_resetjp_3575_;
}
v_resetjp_3575_:
{
lean_object* v___x_3578_; lean_object* v_a_3579_; lean_object* v___x_3581_; uint8_t v_isShared_3582_; uint8_t v_isSharedCheck_3596_; 
v___x_3578_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_val_3574_, v___y_3563_);
v_a_3579_ = lean_ctor_get(v___x_3578_, 0);
v_isSharedCheck_3596_ = !lean_is_exclusive(v___x_3578_);
if (v_isSharedCheck_3596_ == 0)
{
v___x_3581_ = v___x_3578_;
v_isShared_3582_ = v_isSharedCheck_3596_;
goto v_resetjp_3580_;
}
else
{
lean_inc(v_a_3579_);
lean_dec(v___x_3578_);
v___x_3581_ = lean_box(0);
v_isShared_3582_ = v_isSharedCheck_3596_;
goto v_resetjp_3580_;
}
v_resetjp_3580_:
{
lean_object* v_dummy_3583_; lean_object* v_nargs_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3591_; 
v_dummy_3583_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0);
v_nargs_3584_ = l_Lean_Expr_getAppNumArgs(v_e_3561_);
lean_inc(v_nargs_3584_);
v___x_3585_ = lean_mk_array(v_nargs_3584_, v_dummy_3583_);
v___x_3586_ = lean_unsigned_to_nat(1u);
v___x_3587_ = lean_nat_sub(v_nargs_3584_, v___x_3586_);
lean_dec(v_nargs_3584_);
v___x_3588_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_3561_, v___x_3585_, v___x_3587_);
v___x_3589_ = l_Lean_Expr_beta(v_a_3579_, v___x_3588_);
if (v_isShared_3577_ == 0)
{
lean_ctor_set(v___x_3576_, 0, v___x_3589_);
v___x_3591_ = v___x_3576_;
goto v_reusejp_3590_;
}
else
{
lean_object* v_reuseFailAlloc_3595_; 
v_reuseFailAlloc_3595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3595_, 0, v___x_3589_);
v___x_3591_ = v_reuseFailAlloc_3595_;
goto v_reusejp_3590_;
}
v_reusejp_3590_:
{
lean_object* v___x_3593_; 
if (v_isShared_3582_ == 0)
{
lean_ctor_set(v___x_3581_, 0, v___x_3591_);
v___x_3593_ = v___x_3581_;
goto v_reusejp_3592_;
}
else
{
lean_object* v_reuseFailAlloc_3594_; 
v_reuseFailAlloc_3594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3594_, 0, v___x_3591_);
v___x_3593_ = v_reuseFailAlloc_3594_;
goto v_reusejp_3592_;
}
v_reusejp_3592_:
{
return v___x_3593_;
}
}
}
}
}
else
{
lean_object* v___x_3598_; lean_object* v___x_3600_; 
lean_dec(v_a_3570_);
lean_dec_ref(v_e_3561_);
v___x_3598_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
if (v_isShared_3573_ == 0)
{
lean_ctor_set(v___x_3572_, 0, v___x_3598_);
v___x_3600_ = v___x_3572_;
goto v_reusejp_3599_;
}
else
{
lean_object* v_reuseFailAlloc_3601_; 
v_reuseFailAlloc_3601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3601_, 0, v___x_3598_);
v___x_3600_ = v_reuseFailAlloc_3601_;
goto v_reusejp_3599_;
}
v_reusejp_3599_:
{
return v___x_3600_;
}
}
}
}
else
{
lean_object* v_a_3603_; lean_object* v___x_3605_; uint8_t v_isShared_3606_; uint8_t v_isSharedCheck_3610_; 
lean_dec_ref(v_e_3561_);
v_a_3603_ = lean_ctor_get(v___x_3569_, 0);
v_isSharedCheck_3610_ = !lean_is_exclusive(v___x_3569_);
if (v_isSharedCheck_3610_ == 0)
{
v___x_3605_ = v___x_3569_;
v_isShared_3606_ = v_isSharedCheck_3610_;
goto v_resetjp_3604_;
}
else
{
lean_inc(v_a_3603_);
lean_dec(v___x_3569_);
v___x_3605_ = lean_box(0);
v_isShared_3606_ = v_isSharedCheck_3610_;
goto v_resetjp_3604_;
}
v_resetjp_3604_:
{
lean_object* v___x_3608_; 
if (v_isShared_3606_ == 0)
{
v___x_3608_ = v___x_3605_;
goto v_reusejp_3607_;
}
else
{
lean_object* v_reuseFailAlloc_3609_; 
v_reuseFailAlloc_3609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3609_, 0, v_a_3603_);
v___x_3608_ = v_reuseFailAlloc_3609_;
goto v_reusejp_3607_;
}
v_reusejp_3607_:
{
return v___x_3608_;
}
}
}
}
else
{
lean_object* v___x_3611_; lean_object* v___x_3612_; 
lean_dec_ref(v___x_3567_);
lean_dec_ref(v_e_3561_);
lean_dec_ref(v___f_3560_);
v___x_3611_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_3612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3612_, 0, v___x_3611_);
return v___x_3612_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4___boxed(lean_object* v___f_3613_, lean_object* v_e_3614_, lean_object* v___y_3615_, lean_object* v___y_3616_, lean_object* v___y_3617_, lean_object* v___y_3618_, lean_object* v___y_3619_){
_start:
{
lean_object* v_res_3620_; 
v_res_3620_ = l_Lean_Meta_zetaReduce___lam__4(v___f_3613_, v_e_3614_, v___y_3615_, v___y_3616_, v___y_3617_, v___y_3618_);
lean_dec(v___y_3618_);
lean_dec_ref(v___y_3617_);
lean_dec(v___y_3616_);
lean_dec_ref(v___y_3615_);
return v_res_3620_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_object* v_00_u03b1_3621_, lean_object* v_x_3622_, lean_object* v___y_3623_, lean_object* v___y_3624_, lean_object* v___y_3625_, lean_object* v___y_3626_){
_start:
{
lean_object* v___x_3628_; lean_object* v___x_3629_; 
v___x_3628_ = lean_apply_1(v_x_3622_, lean_box(0));
v___x_3629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3629_, 0, v___x_3628_);
return v___x_3629_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0___boxed(lean_object* v_00_u03b1_3630_, lean_object* v_x_3631_, lean_object* v___y_3632_, lean_object* v___y_3633_, lean_object* v___y_3634_, lean_object* v___y_3635_, lean_object* v___y_3636_){
_start:
{
lean_object* v_res_3637_; 
v_res_3637_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(v_00_u03b1_3630_, v_x_3631_, v___y_3632_, v___y_3633_, v___y_3634_, v___y_3635_);
lean_dec(v___y_3635_);
lean_dec_ref(v___y_3634_);
lean_dec(v___y_3633_);
lean_dec_ref(v___y_3632_);
return v_res_3637_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2(lean_object* v___x_3638_, lean_object* v___y_3639_, lean_object* v___y_3640_, lean_object* v___y_3641_, lean_object* v___y_3642_){
_start:
{
lean_object* v___x_3644_; 
v___x_3644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3644_, 0, v___x_3638_);
return v___x_3644_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed(lean_object* v___x_3645_, lean_object* v___y_3646_, lean_object* v___y_3647_, lean_object* v___y_3648_, lean_object* v___y_3649_, lean_object* v___y_3650_){
_start:
{
lean_object* v_res_3651_; 
v_res_3651_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2(v___x_3645_, v___y_3646_, v___y_3647_, v___y_3648_, v___y_3649_);
lean_dec(v___y_3649_);
lean_dec_ref(v___y_3648_);
lean_dec(v___y_3647_);
lean_dec_ref(v___y_3646_);
return v_res_3651_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0(lean_object* v_k_3652_, lean_object* v___y_3653_, lean_object* v_b_3654_, lean_object* v___y_3655_, lean_object* v___y_3656_, lean_object* v___y_3657_, lean_object* v___y_3658_){
_start:
{
lean_object* v___x_3660_; 
lean_inc(v___y_3658_);
lean_inc_ref(v___y_3657_);
lean_inc(v___y_3656_);
lean_inc_ref(v___y_3655_);
lean_inc(v___y_3653_);
v___x_3660_ = lean_apply_7(v_k_3652_, v_b_3654_, v___y_3653_, v___y_3655_, v___y_3656_, v___y_3657_, v___y_3658_, lean_box(0));
return v___x_3660_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed(lean_object* v_k_3661_, lean_object* v___y_3662_, lean_object* v_b_3663_, lean_object* v___y_3664_, lean_object* v___y_3665_, lean_object* v___y_3666_, lean_object* v___y_3667_, lean_object* v___y_3668_){
_start:
{
lean_object* v_res_3669_; 
v_res_3669_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0(v_k_3661_, v___y_3662_, v_b_3663_, v___y_3664_, v___y_3665_, v___y_3666_, v___y_3667_);
lean_dec(v___y_3667_);
lean_dec_ref(v___y_3666_);
lean_dec(v___y_3665_);
lean_dec_ref(v___y_3664_);
lean_dec(v___y_3662_);
return v_res_3669_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(lean_object* v_name_3670_, uint8_t v_bi_3671_, lean_object* v_type_3672_, lean_object* v_k_3673_, uint8_t v_kind_3674_, lean_object* v___y_3675_, lean_object* v___y_3676_, lean_object* v___y_3677_, lean_object* v___y_3678_, lean_object* v___y_3679_){
_start:
{
lean_object* v___f_3681_; lean_object* v___x_3682_; 
lean_inc(v___y_3675_);
v___f_3681_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_3681_, 0, v_k_3673_);
lean_closure_set(v___f_3681_, 1, v___y_3675_);
v___x_3682_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_3670_, v_bi_3671_, v_type_3672_, v___f_3681_, v_kind_3674_, v___y_3676_, v___y_3677_, v___y_3678_, v___y_3679_);
if (lean_obj_tag(v___x_3682_) == 0)
{
return v___x_3682_;
}
else
{
lean_object* v_a_3683_; lean_object* v___x_3685_; uint8_t v_isShared_3686_; uint8_t v_isSharedCheck_3690_; 
v_a_3683_ = lean_ctor_get(v___x_3682_, 0);
v_isSharedCheck_3690_ = !lean_is_exclusive(v___x_3682_);
if (v_isSharedCheck_3690_ == 0)
{
v___x_3685_ = v___x_3682_;
v_isShared_3686_ = v_isSharedCheck_3690_;
goto v_resetjp_3684_;
}
else
{
lean_inc(v_a_3683_);
lean_dec(v___x_3682_);
v___x_3685_ = lean_box(0);
v_isShared_3686_ = v_isSharedCheck_3690_;
goto v_resetjp_3684_;
}
v_resetjp_3684_:
{
lean_object* v___x_3688_; 
if (v_isShared_3686_ == 0)
{
v___x_3688_ = v___x_3685_;
goto v_reusejp_3687_;
}
else
{
lean_object* v_reuseFailAlloc_3689_; 
v_reuseFailAlloc_3689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3689_, 0, v_a_3683_);
v___x_3688_ = v_reuseFailAlloc_3689_;
goto v_reusejp_3687_;
}
v_reusejp_3687_:
{
return v___x_3688_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___boxed(lean_object* v_name_3691_, lean_object* v_bi_3692_, lean_object* v_type_3693_, lean_object* v_k_3694_, lean_object* v_kind_3695_, lean_object* v___y_3696_, lean_object* v___y_3697_, lean_object* v___y_3698_, lean_object* v___y_3699_, lean_object* v___y_3700_, lean_object* v___y_3701_){
_start:
{
uint8_t v_bi_boxed_3702_; uint8_t v_kind_boxed_3703_; lean_object* v_res_3704_; 
v_bi_boxed_3702_ = lean_unbox(v_bi_3692_);
v_kind_boxed_3703_ = lean_unbox(v_kind_3695_);
v_res_3704_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_name_3691_, v_bi_boxed_3702_, v_type_3693_, v_k_3694_, v_kind_boxed_3703_, v___y_3696_, v___y_3697_, v___y_3698_, v___y_3699_, v___y_3700_);
lean_dec(v___y_3700_);
lean_dec_ref(v___y_3699_);
lean_dec(v___y_3698_);
lean_dec_ref(v___y_3697_);
lean_dec(v___y_3696_);
return v_res_3704_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(lean_object* v_name_3705_, lean_object* v_type_3706_, lean_object* v_val_3707_, lean_object* v_k_3708_, uint8_t v_nondep_3709_, uint8_t v_kind_3710_, lean_object* v___y_3711_, lean_object* v___y_3712_, lean_object* v___y_3713_, lean_object* v___y_3714_, lean_object* v___y_3715_){
_start:
{
lean_object* v___f_3717_; lean_object* v___x_3718_; 
lean_inc(v___y_3711_);
v___f_3717_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_3717_, 0, v_k_3708_);
lean_closure_set(v___f_3717_, 1, v___y_3711_);
v___x_3718_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_box(0), v_name_3705_, v_type_3706_, v_val_3707_, v___f_3717_, v_nondep_3709_, v_kind_3710_, v___y_3712_, v___y_3713_, v___y_3714_, v___y_3715_);
if (lean_obj_tag(v___x_3718_) == 0)
{
return v___x_3718_;
}
else
{
lean_object* v_a_3719_; lean_object* v___x_3721_; uint8_t v_isShared_3722_; uint8_t v_isSharedCheck_3726_; 
v_a_3719_ = lean_ctor_get(v___x_3718_, 0);
v_isSharedCheck_3726_ = !lean_is_exclusive(v___x_3718_);
if (v_isSharedCheck_3726_ == 0)
{
v___x_3721_ = v___x_3718_;
v_isShared_3722_ = v_isSharedCheck_3726_;
goto v_resetjp_3720_;
}
else
{
lean_inc(v_a_3719_);
lean_dec(v___x_3718_);
v___x_3721_ = lean_box(0);
v_isShared_3722_ = v_isSharedCheck_3726_;
goto v_resetjp_3720_;
}
v_resetjp_3720_:
{
lean_object* v___x_3724_; 
if (v_isShared_3722_ == 0)
{
v___x_3724_ = v___x_3721_;
goto v_reusejp_3723_;
}
else
{
lean_object* v_reuseFailAlloc_3725_; 
v_reuseFailAlloc_3725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3725_, 0, v_a_3719_);
v___x_3724_ = v_reuseFailAlloc_3725_;
goto v_reusejp_3723_;
}
v_reusejp_3723_:
{
return v___x_3724_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg___boxed(lean_object* v_name_3727_, lean_object* v_type_3728_, lean_object* v_val_3729_, lean_object* v_k_3730_, lean_object* v_nondep_3731_, lean_object* v_kind_3732_, lean_object* v___y_3733_, lean_object* v___y_3734_, lean_object* v___y_3735_, lean_object* v___y_3736_, lean_object* v___y_3737_, lean_object* v___y_3738_){
_start:
{
uint8_t v_nondep_boxed_3739_; uint8_t v_kind_boxed_3740_; lean_object* v_res_3741_; 
v_nondep_boxed_3739_ = lean_unbox(v_nondep_3731_);
v_kind_boxed_3740_ = lean_unbox(v_kind_3732_);
v_res_3741_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(v_name_3727_, v_type_3728_, v_val_3729_, v_k_3730_, v_nondep_boxed_3739_, v_kind_boxed_3740_, v___y_3733_, v___y_3734_, v___y_3735_, v___y_3736_, v___y_3737_);
lean_dec(v___y_3737_);
lean_dec_ref(v___y_3736_);
lean_dec(v___y_3735_);
lean_dec_ref(v___y_3734_);
lean_dec(v___y_3733_);
return v_res_3741_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_object* v_00_u03b1_3742_, lean_object* v_x_3743_, lean_object* v___y_3744_, lean_object* v___y_3745_, lean_object* v___y_3746_, lean_object* v___y_3747_){
_start:
{
lean_object* v___x_3749_; lean_object* v___x_3750_; 
v___x_3749_ = lean_apply_1(v_x_3743_, lean_box(0));
v___x_3750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3750_, 0, v___x_3749_);
return v___x_3750_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0___boxed(lean_object* v_00_u03b1_3751_, lean_object* v_x_3752_, lean_object* v___y_3753_, lean_object* v___y_3754_, lean_object* v___y_3755_, lean_object* v___y_3756_, lean_object* v___y_3757_){
_start:
{
lean_object* v_res_3758_; 
v_res_3758_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(v_00_u03b1_3751_, v_x_3752_, v___y_3753_, v___y_3754_, v___y_3755_, v___y_3756_);
lean_dec(v___y_3756_);
lean_dec_ref(v___y_3755_);
lean_dec(v___y_3754_);
lean_dec_ref(v___y_3753_);
return v_res_3758_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(lean_object* v_ref_3759_){
_start:
{
lean_object* v___x_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; 
v___x_3761_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5);
v___x_3762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3762_, 0, v_ref_3759_);
lean_ctor_set(v___x_3762_, 1, v___x_3761_);
v___x_3763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3763_, 0, v___x_3762_);
return v___x_3763_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg___boxed(lean_object* v_ref_3764_, lean_object* v___y_3765_){
_start:
{
lean_object* v_res_3766_; 
v_res_3766_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(v_ref_3764_);
return v_res_3766_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(lean_object* v_x_3767_, lean_object* v___y_3768_, lean_object* v___y_3769_, lean_object* v___y_3770_, lean_object* v___y_3771_, lean_object* v___y_3772_){
_start:
{
lean_object* v_toCold_3774_; lean_object* v_currRecDepth_3775_; lean_object* v_ref_3776_; uint16_t v_optionFlags_3777_; uint8_t v_suppressElabErrors_3778_; uint8_t v_checkDeprecated_3779_; uint8_t v_isRecordingDeps_3780_; lean_object* v_maxRecDepth_3781_; lean_object* v___y_3783_; lean_object* v___x_3797_; uint8_t v___x_3798_; 
v_toCold_3774_ = lean_ctor_get(v___y_3771_, 0);
v_currRecDepth_3775_ = lean_ctor_get(v___y_3771_, 1);
v_ref_3776_ = lean_ctor_get(v___y_3771_, 2);
v_optionFlags_3777_ = lean_ctor_get_uint16(v___y_3771_, sizeof(void*)*3);
v_suppressElabErrors_3778_ = lean_ctor_get_uint8(v___y_3771_, sizeof(void*)*3 + 2);
v_checkDeprecated_3779_ = lean_ctor_get_uint8(v___y_3771_, sizeof(void*)*3 + 3);
v_isRecordingDeps_3780_ = lean_ctor_get_uint8(v___y_3771_, sizeof(void*)*3 + 4);
v_maxRecDepth_3781_ = lean_ctor_get(v_toCold_3774_, 3);
v___x_3797_ = lean_unsigned_to_nat(0u);
v___x_3798_ = lean_nat_dec_eq(v_maxRecDepth_3781_, v___x_3797_);
if (v___x_3798_ == 0)
{
uint8_t v___x_3799_; 
v___x_3799_ = lean_nat_dec_eq(v_currRecDepth_3775_, v_maxRecDepth_3781_);
if (v___x_3799_ == 0)
{
goto v___jp_3792_;
}
else
{
lean_object* v___x_3800_; 
lean_dec_ref(v_x_3767_);
lean_inc(v_ref_3776_);
v___x_3800_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(v_ref_3776_);
v___y_3783_ = v___x_3800_;
goto v___jp_3782_;
}
}
else
{
goto v___jp_3792_;
}
v___jp_3782_:
{
if (lean_obj_tag(v___y_3783_) == 0)
{
return v___y_3783_;
}
else
{
lean_object* v_a_3784_; lean_object* v___x_3786_; uint8_t v_isShared_3787_; uint8_t v_isSharedCheck_3791_; 
v_a_3784_ = lean_ctor_get(v___y_3783_, 0);
v_isSharedCheck_3791_ = !lean_is_exclusive(v___y_3783_);
if (v_isSharedCheck_3791_ == 0)
{
v___x_3786_ = v___y_3783_;
v_isShared_3787_ = v_isSharedCheck_3791_;
goto v_resetjp_3785_;
}
else
{
lean_inc(v_a_3784_);
lean_dec(v___y_3783_);
v___x_3786_ = lean_box(0);
v_isShared_3787_ = v_isSharedCheck_3791_;
goto v_resetjp_3785_;
}
v_resetjp_3785_:
{
lean_object* v___x_3789_; 
if (v_isShared_3787_ == 0)
{
v___x_3789_ = v___x_3786_;
goto v_reusejp_3788_;
}
else
{
lean_object* v_reuseFailAlloc_3790_; 
v_reuseFailAlloc_3790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3790_, 0, v_a_3784_);
v___x_3789_ = v_reuseFailAlloc_3790_;
goto v_reusejp_3788_;
}
v_reusejp_3788_:
{
return v___x_3789_;
}
}
}
}
v___jp_3792_:
{
lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; 
v___x_3793_ = lean_unsigned_to_nat(1u);
v___x_3794_ = lean_nat_add(v_currRecDepth_3775_, v___x_3793_);
lean_inc(v_ref_3776_);
lean_inc_ref(v_toCold_3774_);
v___x_3795_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_3795_, 0, v_toCold_3774_);
lean_ctor_set(v___x_3795_, 1, v___x_3794_);
lean_ctor_set(v___x_3795_, 2, v_ref_3776_);
lean_ctor_set_uint16(v___x_3795_, sizeof(void*)*3, v_optionFlags_3777_);
lean_ctor_set_uint8(v___x_3795_, sizeof(void*)*3 + 2, v_suppressElabErrors_3778_);
lean_ctor_set_uint8(v___x_3795_, sizeof(void*)*3 + 3, v_checkDeprecated_3779_);
lean_ctor_set_uint8(v___x_3795_, sizeof(void*)*3 + 4, v_isRecordingDeps_3780_);
lean_inc(v___y_3772_);
lean_inc(v___y_3770_);
lean_inc_ref(v___y_3769_);
lean_inc(v___y_3768_);
v___x_3796_ = lean_apply_6(v_x_3767_, v___y_3768_, v___y_3769_, v___y_3770_, v___x_3795_, v___y_3772_, lean_box(0));
v___y_3783_ = v___x_3796_;
goto v___jp_3782_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg___boxed(lean_object* v_x_3801_, lean_object* v___y_3802_, lean_object* v___y_3803_, lean_object* v___y_3804_, lean_object* v___y_3805_, lean_object* v___y_3806_, lean_object* v___y_3807_){
_start:
{
lean_object* v_res_3808_; 
v_res_3808_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(v_x_3801_, v___y_3802_, v___y_3803_, v___y_3804_, v___y_3805_, v___y_3806_);
lean_dec(v___y_3806_);
lean_dec_ref(v___y_3805_);
lean_dec(v___y_3804_);
lean_dec_ref(v___y_3803_);
lean_dec(v___y_3802_);
return v_res_3808_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0___boxed(lean_object* v_fvars_3809_, lean_object* v_pre_3810_, lean_object* v_post_3811_, lean_object* v_usedLetOnly_3812_, lean_object* v_skipConstInApp_3813_, lean_object* v_skipInstances_3814_, lean_object* v_body_3815_, lean_object* v_x_3816_, lean_object* v___y_3817_, lean_object* v___y_3818_, lean_object* v___y_3819_, lean_object* v___y_3820_, lean_object* v___y_3821_, lean_object* v___y_3822_){
_start:
{
uint8_t v_usedLetOnly_boxed_3823_; uint8_t v_skipConstInApp_boxed_3824_; uint8_t v_skipInstances_boxed_3825_; lean_object* v_res_3826_; 
v_usedLetOnly_boxed_3823_ = lean_unbox(v_usedLetOnly_3812_);
v_skipConstInApp_boxed_3824_ = lean_unbox(v_skipConstInApp_3813_);
v_skipInstances_boxed_3825_ = lean_unbox(v_skipInstances_3814_);
v_res_3826_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0(v_fvars_3809_, v_pre_3810_, v_post_3811_, v_usedLetOnly_boxed_3823_, v_skipConstInApp_boxed_3824_, v_skipInstances_boxed_3825_, v_body_3815_, v_x_3816_, v___y_3817_, v___y_3818_, v___y_3819_, v___y_3820_, v___y_3821_);
lean_dec(v___y_3821_);
lean_dec_ref(v___y_3820_);
lean_dec(v___y_3819_);
lean_dec_ref(v___y_3818_);
lean_dec(v___y_3817_);
return v_res_3826_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0(lean_object* v_fvars_3827_, lean_object* v_pre_3828_, lean_object* v_post_3829_, uint8_t v_usedLetOnly_3830_, uint8_t v_skipConstInApp_3831_, uint8_t v_skipInstances_3832_, lean_object* v_body_3833_, lean_object* v_x_3834_, lean_object* v___y_3835_, lean_object* v___y_3836_, lean_object* v___y_3837_, lean_object* v___y_3838_, lean_object* v___y_3839_){
_start:
{
lean_object* v___x_3841_; lean_object* v___x_3842_; 
v___x_3841_ = lean_array_push(v_fvars_3827_, v_x_3834_);
v___x_3842_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(v_pre_3828_, v_post_3829_, v_usedLetOnly_3830_, v_skipConstInApp_3831_, v_skipInstances_3832_, v___x_3841_, v_body_3833_, v___y_3835_, v___y_3836_, v___y_3837_, v___y_3838_, v___y_3839_);
return v___x_3842_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0___boxed(lean_object* v_fvars_3843_, lean_object* v_pre_3844_, lean_object* v_post_3845_, lean_object* v_usedLetOnly_3846_, lean_object* v_skipConstInApp_3847_, lean_object* v_skipInstances_3848_, lean_object* v_body_3849_, lean_object* v_x_3850_, lean_object* v___y_3851_, lean_object* v___y_3852_, lean_object* v___y_3853_, lean_object* v___y_3854_, lean_object* v___y_3855_, lean_object* v___y_3856_){
_start:
{
uint8_t v_usedLetOnly_boxed_3857_; uint8_t v_skipConstInApp_boxed_3858_; uint8_t v_skipInstances_boxed_3859_; lean_object* v_res_3860_; 
v_usedLetOnly_boxed_3857_ = lean_unbox(v_usedLetOnly_3846_);
v_skipConstInApp_boxed_3858_ = lean_unbox(v_skipConstInApp_3847_);
v_skipInstances_boxed_3859_ = lean_unbox(v_skipInstances_3848_);
v_res_3860_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0(v_fvars_3843_, v_pre_3844_, v_post_3845_, v_usedLetOnly_boxed_3857_, v_skipConstInApp_boxed_3858_, v_skipInstances_boxed_3859_, v_body_3849_, v_x_3850_, v___y_3851_, v___y_3852_, v___y_3853_, v___y_3854_, v___y_3855_);
lean_dec(v___y_3855_);
lean_dec_ref(v___y_3854_);
lean_dec(v___y_3853_);
lean_dec_ref(v___y_3852_);
lean_dec(v___y_3851_);
return v_res_3860_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(lean_object* v_pre_3861_, lean_object* v_post_3862_, uint8_t v_usedLetOnly_3863_, uint8_t v_skipConstInApp_3864_, uint8_t v_skipInstances_3865_, lean_object* v_e_3866_, lean_object* v_a_3867_, lean_object* v___y_3868_, lean_object* v___y_3869_, lean_object* v___y_3870_, lean_object* v___y_3871_){
_start:
{
lean_object* v___x_3873_; 
lean_inc_ref(v_post_3862_);
lean_inc(v___y_3871_);
lean_inc_ref(v___y_3870_);
lean_inc(v___y_3869_);
lean_inc_ref(v___y_3868_);
lean_inc_ref(v_e_3866_);
v___x_3873_ = lean_apply_6(v_post_3862_, v_e_3866_, v___y_3868_, v___y_3869_, v___y_3870_, v___y_3871_, lean_box(0));
if (lean_obj_tag(v___x_3873_) == 0)
{
lean_object* v_a_3874_; lean_object* v___x_3876_; uint8_t v_isShared_3877_; uint8_t v_isSharedCheck_3892_; 
v_a_3874_ = lean_ctor_get(v___x_3873_, 0);
v_isSharedCheck_3892_ = !lean_is_exclusive(v___x_3873_);
if (v_isSharedCheck_3892_ == 0)
{
v___x_3876_ = v___x_3873_;
v_isShared_3877_ = v_isSharedCheck_3892_;
goto v_resetjp_3875_;
}
else
{
lean_inc(v_a_3874_);
lean_dec(v___x_3873_);
v___x_3876_ = lean_box(0);
v_isShared_3877_ = v_isSharedCheck_3892_;
goto v_resetjp_3875_;
}
v_resetjp_3875_:
{
switch(lean_obj_tag(v_a_3874_))
{
case 0:
{
lean_object* v_e_3878_; lean_object* v___x_3880_; 
lean_dec_ref(v_e_3866_);
lean_dec_ref(v_post_3862_);
lean_dec_ref(v_pre_3861_);
v_e_3878_ = lean_ctor_get(v_a_3874_, 0);
lean_inc_ref(v_e_3878_);
lean_dec_ref_known(v_a_3874_, 1);
if (v_isShared_3877_ == 0)
{
lean_ctor_set(v___x_3876_, 0, v_e_3878_);
v___x_3880_ = v___x_3876_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3881_; 
v_reuseFailAlloc_3881_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3881_, 0, v_e_3878_);
v___x_3880_ = v_reuseFailAlloc_3881_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
return v___x_3880_;
}
}
case 1:
{
lean_object* v_e_3882_; lean_object* v___x_3883_; 
lean_del_object(v___x_3876_);
lean_dec_ref(v_e_3866_);
v_e_3882_ = lean_ctor_get(v_a_3874_, 0);
lean_inc_ref(v_e_3882_);
lean_dec_ref_known(v_a_3874_, 1);
v___x_3883_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3861_, v_post_3862_, v_usedLetOnly_3863_, v_skipConstInApp_3864_, v_skipInstances_3865_, v_e_3882_, v_a_3867_, v___y_3868_, v___y_3869_, v___y_3870_, v___y_3871_);
return v___x_3883_;
}
default: 
{
lean_object* v_e_x3f_3884_; 
lean_dec_ref(v_post_3862_);
lean_dec_ref(v_pre_3861_);
v_e_x3f_3884_ = lean_ctor_get(v_a_3874_, 0);
lean_inc(v_e_x3f_3884_);
lean_dec_ref_known(v_a_3874_, 1);
if (lean_obj_tag(v_e_x3f_3884_) == 0)
{
lean_object* v___x_3886_; 
if (v_isShared_3877_ == 0)
{
lean_ctor_set(v___x_3876_, 0, v_e_3866_);
v___x_3886_ = v___x_3876_;
goto v_reusejp_3885_;
}
else
{
lean_object* v_reuseFailAlloc_3887_; 
v_reuseFailAlloc_3887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3887_, 0, v_e_3866_);
v___x_3886_ = v_reuseFailAlloc_3887_;
goto v_reusejp_3885_;
}
v_reusejp_3885_:
{
return v___x_3886_;
}
}
else
{
lean_object* v_val_3888_; lean_object* v___x_3890_; 
lean_dec_ref(v_e_3866_);
v_val_3888_ = lean_ctor_get(v_e_x3f_3884_, 0);
lean_inc(v_val_3888_);
lean_dec_ref_known(v_e_x3f_3884_, 1);
if (v_isShared_3877_ == 0)
{
lean_ctor_set(v___x_3876_, 0, v_val_3888_);
v___x_3890_ = v___x_3876_;
goto v_reusejp_3889_;
}
else
{
lean_object* v_reuseFailAlloc_3891_; 
v_reuseFailAlloc_3891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3891_, 0, v_val_3888_);
v___x_3890_ = v_reuseFailAlloc_3891_;
goto v_reusejp_3889_;
}
v_reusejp_3889_:
{
return v___x_3890_;
}
}
}
}
}
}
else
{
lean_object* v_a_3893_; lean_object* v___x_3895_; uint8_t v_isShared_3896_; uint8_t v_isSharedCheck_3900_; 
lean_dec_ref(v_e_3866_);
lean_dec_ref(v_post_3862_);
lean_dec_ref(v_pre_3861_);
v_a_3893_ = lean_ctor_get(v___x_3873_, 0);
v_isSharedCheck_3900_ = !lean_is_exclusive(v___x_3873_);
if (v_isSharedCheck_3900_ == 0)
{
v___x_3895_ = v___x_3873_;
v_isShared_3896_ = v_isSharedCheck_3900_;
goto v_resetjp_3894_;
}
else
{
lean_inc(v_a_3893_);
lean_dec(v___x_3873_);
v___x_3895_ = lean_box(0);
v_isShared_3896_ = v_isSharedCheck_3900_;
goto v_resetjp_3894_;
}
v_resetjp_3894_:
{
lean_object* v___x_3898_; 
if (v_isShared_3896_ == 0)
{
v___x_3898_ = v___x_3895_;
goto v_reusejp_3897_;
}
else
{
lean_object* v_reuseFailAlloc_3899_; 
v_reuseFailAlloc_3899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3899_, 0, v_a_3893_);
v___x_3898_ = v_reuseFailAlloc_3899_;
goto v_reusejp_3897_;
}
v_reusejp_3897_:
{
return v___x_3898_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(lean_object* v_pre_3901_, lean_object* v_post_3902_, uint8_t v_usedLetOnly_3903_, uint8_t v_skipConstInApp_3904_, uint8_t v_skipInstances_3905_, lean_object* v_fvars_3906_, lean_object* v_e_3907_, lean_object* v_a_3908_, lean_object* v___y_3909_, lean_object* v___y_3910_, lean_object* v___y_3911_, lean_object* v___y_3912_){
_start:
{
if (lean_obj_tag(v_e_3907_) == 6)
{
lean_object* v_binderName_3914_; lean_object* v_binderType_3915_; lean_object* v_body_3916_; uint8_t v_binderInfo_3917_; lean_object* v___x_3918_; lean_object* v___x_3919_; lean_object* v___x_3920_; lean_object* v___f_3921_; lean_object* v___x_3922_; lean_object* v___x_3923_; 
v_binderName_3914_ = lean_ctor_get(v_e_3907_, 0);
lean_inc(v_binderName_3914_);
v_binderType_3915_ = lean_ctor_get(v_e_3907_, 1);
lean_inc_ref(v_binderType_3915_);
v_body_3916_ = lean_ctor_get(v_e_3907_, 2);
lean_inc_ref(v_body_3916_);
v_binderInfo_3917_ = lean_ctor_get_uint8(v_e_3907_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_3907_, 3);
v___x_3918_ = lean_box(v_usedLetOnly_3903_);
v___x_3919_ = lean_box(v_skipConstInApp_3904_);
v___x_3920_ = lean_box(v_skipInstances_3905_);
lean_inc_ref(v_post_3902_);
lean_inc_ref(v_pre_3901_);
lean_inc_ref(v_fvars_3906_);
v___f_3921_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0___boxed), 14, 7);
lean_closure_set(v___f_3921_, 0, v_fvars_3906_);
lean_closure_set(v___f_3921_, 1, v_pre_3901_);
lean_closure_set(v___f_3921_, 2, v_post_3902_);
lean_closure_set(v___f_3921_, 3, v___x_3918_);
lean_closure_set(v___f_3921_, 4, v___x_3919_);
lean_closure_set(v___f_3921_, 5, v___x_3920_);
lean_closure_set(v___f_3921_, 6, v_body_3916_);
v___x_3922_ = lean_expr_instantiate_rev(v_binderType_3915_, v_fvars_3906_);
lean_dec_ref(v_fvars_3906_);
lean_dec_ref(v_binderType_3915_);
v___x_3923_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3901_, v_post_3902_, v_usedLetOnly_3903_, v_skipConstInApp_3904_, v_skipInstances_3905_, v___x_3922_, v_a_3908_, v___y_3909_, v___y_3910_, v___y_3911_, v___y_3912_);
if (lean_obj_tag(v___x_3923_) == 0)
{
lean_object* v_a_3924_; uint8_t v___x_3925_; lean_object* v___x_3926_; 
v_a_3924_ = lean_ctor_get(v___x_3923_, 0);
lean_inc(v_a_3924_);
lean_dec_ref_known(v___x_3923_, 1);
v___x_3925_ = 0;
v___x_3926_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_binderName_3914_, v_binderInfo_3917_, v_a_3924_, v___f_3921_, v___x_3925_, v_a_3908_, v___y_3909_, v___y_3910_, v___y_3911_, v___y_3912_);
return v___x_3926_;
}
else
{
lean_dec_ref(v___f_3921_);
lean_dec(v_binderName_3914_);
return v___x_3923_;
}
}
else
{
lean_object* v___x_3927_; lean_object* v___x_3928_; 
v___x_3927_ = lean_expr_instantiate_rev(v_e_3907_, v_fvars_3906_);
lean_dec_ref(v_e_3907_);
lean_inc_ref(v_post_3902_);
lean_inc_ref(v_pre_3901_);
v___x_3928_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3901_, v_post_3902_, v_usedLetOnly_3903_, v_skipConstInApp_3904_, v_skipInstances_3905_, v___x_3927_, v_a_3908_, v___y_3909_, v___y_3910_, v___y_3911_, v___y_3912_);
if (lean_obj_tag(v___x_3928_) == 0)
{
lean_object* v_a_3929_; uint8_t v___x_3930_; uint8_t v___x_3931_; uint8_t v___x_3932_; lean_object* v___x_3933_; 
v_a_3929_ = lean_ctor_get(v___x_3928_, 0);
lean_inc(v_a_3929_);
lean_dec_ref_known(v___x_3928_, 1);
v___x_3930_ = 0;
v___x_3931_ = 1;
v___x_3932_ = 1;
v___x_3933_ = l_Lean_Meta_mkLambdaFVars(v_fvars_3906_, v_a_3929_, v___x_3930_, v_usedLetOnly_3903_, v___x_3930_, v___x_3931_, v___x_3932_, v___y_3909_, v___y_3910_, v___y_3911_, v___y_3912_);
lean_dec_ref(v_fvars_3906_);
if (lean_obj_tag(v___x_3933_) == 0)
{
lean_object* v_a_3934_; lean_object* v___x_3935_; 
v_a_3934_ = lean_ctor_get(v___x_3933_, 0);
lean_inc(v_a_3934_);
lean_dec_ref_known(v___x_3933_, 1);
v___x_3935_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_3901_, v_post_3902_, v_usedLetOnly_3903_, v_skipConstInApp_3904_, v_skipInstances_3905_, v_a_3934_, v_a_3908_, v___y_3909_, v___y_3910_, v___y_3911_, v___y_3912_);
return v___x_3935_;
}
else
{
lean_dec_ref(v_post_3902_);
lean_dec_ref(v_pre_3901_);
return v___x_3933_;
}
}
else
{
lean_dec_ref(v_fvars_3906_);
lean_dec_ref(v_post_3902_);
lean_dec_ref(v_pre_3901_);
return v___x_3928_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0(lean_object* v_fvars_3936_, lean_object* v_pre_3937_, lean_object* v_post_3938_, uint8_t v_usedLetOnly_3939_, uint8_t v_skipConstInApp_3940_, uint8_t v_skipInstances_3941_, lean_object* v_body_3942_, lean_object* v_x_3943_, lean_object* v___y_3944_, lean_object* v___y_3945_, lean_object* v___y_3946_, lean_object* v___y_3947_, lean_object* v___y_3948_){
_start:
{
lean_object* v___x_3950_; lean_object* v___x_3951_; 
v___x_3950_ = lean_array_push(v_fvars_3936_, v_x_3943_);
v___x_3951_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(v_pre_3937_, v_post_3938_, v_usedLetOnly_3939_, v_skipConstInApp_3940_, v_skipInstances_3941_, v___x_3950_, v_body_3942_, v___y_3944_, v___y_3945_, v___y_3946_, v___y_3947_, v___y_3948_);
return v___x_3951_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0___boxed(lean_object* v_fvars_3952_, lean_object* v_pre_3953_, lean_object* v_post_3954_, lean_object* v_usedLetOnly_3955_, lean_object* v_skipConstInApp_3956_, lean_object* v_skipInstances_3957_, lean_object* v_body_3958_, lean_object* v_x_3959_, lean_object* v___y_3960_, lean_object* v___y_3961_, lean_object* v___y_3962_, lean_object* v___y_3963_, lean_object* v___y_3964_, lean_object* v___y_3965_){
_start:
{
uint8_t v_usedLetOnly_boxed_3966_; uint8_t v_skipConstInApp_boxed_3967_; uint8_t v_skipInstances_boxed_3968_; lean_object* v_res_3969_; 
v_usedLetOnly_boxed_3966_ = lean_unbox(v_usedLetOnly_3955_);
v_skipConstInApp_boxed_3967_ = lean_unbox(v_skipConstInApp_3956_);
v_skipInstances_boxed_3968_ = lean_unbox(v_skipInstances_3957_);
v_res_3969_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0(v_fvars_3952_, v_pre_3953_, v_post_3954_, v_usedLetOnly_boxed_3966_, v_skipConstInApp_boxed_3967_, v_skipInstances_boxed_3968_, v_body_3958_, v_x_3959_, v___y_3960_, v___y_3961_, v___y_3962_, v___y_3963_, v___y_3964_);
lean_dec(v___y_3964_);
lean_dec_ref(v___y_3963_);
lean_dec(v___y_3962_);
lean_dec_ref(v___y_3961_);
lean_dec(v___y_3960_);
return v_res_3969_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(lean_object* v_pre_3970_, lean_object* v_post_3971_, uint8_t v_usedLetOnly_3972_, uint8_t v_skipConstInApp_3973_, uint8_t v_skipInstances_3974_, lean_object* v_fvars_3975_, lean_object* v_e_3976_, lean_object* v_a_3977_, lean_object* v___y_3978_, lean_object* v___y_3979_, lean_object* v___y_3980_, lean_object* v___y_3981_){
_start:
{
if (lean_obj_tag(v_e_3976_) == 8)
{
lean_object* v_declName_3983_; lean_object* v_type_3984_; lean_object* v_value_3985_; lean_object* v_body_3986_; uint8_t v_nondep_3987_; lean_object* v___x_3988_; lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___f_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; 
v_declName_3983_ = lean_ctor_get(v_e_3976_, 0);
lean_inc(v_declName_3983_);
v_type_3984_ = lean_ctor_get(v_e_3976_, 1);
lean_inc_ref(v_type_3984_);
v_value_3985_ = lean_ctor_get(v_e_3976_, 2);
lean_inc_ref(v_value_3985_);
v_body_3986_ = lean_ctor_get(v_e_3976_, 3);
lean_inc_ref(v_body_3986_);
v_nondep_3987_ = lean_ctor_get_uint8(v_e_3976_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_3976_, 4);
v___x_3988_ = lean_box(v_usedLetOnly_3972_);
v___x_3989_ = lean_box(v_skipConstInApp_3973_);
v___x_3990_ = lean_box(v_skipInstances_3974_);
lean_inc_ref_n(v_post_3971_, 2);
lean_inc_ref_n(v_pre_3970_, 2);
lean_inc_ref(v_fvars_3975_);
v___f_3991_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0___boxed), 14, 7);
lean_closure_set(v___f_3991_, 0, v_fvars_3975_);
lean_closure_set(v___f_3991_, 1, v_pre_3970_);
lean_closure_set(v___f_3991_, 2, v_post_3971_);
lean_closure_set(v___f_3991_, 3, v___x_3988_);
lean_closure_set(v___f_3991_, 4, v___x_3989_);
lean_closure_set(v___f_3991_, 5, v___x_3990_);
lean_closure_set(v___f_3991_, 6, v_body_3986_);
v___x_3992_ = lean_expr_instantiate_rev(v_type_3984_, v_fvars_3975_);
lean_dec_ref(v_type_3984_);
v___x_3993_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3970_, v_post_3971_, v_usedLetOnly_3972_, v_skipConstInApp_3973_, v_skipInstances_3974_, v___x_3992_, v_a_3977_, v___y_3978_, v___y_3979_, v___y_3980_, v___y_3981_);
if (lean_obj_tag(v___x_3993_) == 0)
{
lean_object* v_a_3994_; lean_object* v___x_3995_; lean_object* v___x_3996_; 
v_a_3994_ = lean_ctor_get(v___x_3993_, 0);
lean_inc(v_a_3994_);
lean_dec_ref_known(v___x_3993_, 1);
v___x_3995_ = lean_expr_instantiate_rev(v_value_3985_, v_fvars_3975_);
lean_dec_ref(v_fvars_3975_);
lean_dec_ref(v_value_3985_);
v___x_3996_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3970_, v_post_3971_, v_usedLetOnly_3972_, v_skipConstInApp_3973_, v_skipInstances_3974_, v___x_3995_, v_a_3977_, v___y_3978_, v___y_3979_, v___y_3980_, v___y_3981_);
if (lean_obj_tag(v___x_3996_) == 0)
{
lean_object* v_a_3997_; uint8_t v___x_3998_; lean_object* v___x_3999_; 
v_a_3997_ = lean_ctor_get(v___x_3996_, 0);
lean_inc(v_a_3997_);
lean_dec_ref_known(v___x_3996_, 1);
v___x_3998_ = 0;
v___x_3999_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(v_declName_3983_, v_a_3994_, v_a_3997_, v___f_3991_, v_nondep_3987_, v___x_3998_, v_a_3977_, v___y_3978_, v___y_3979_, v___y_3980_, v___y_3981_);
return v___x_3999_;
}
else
{
lean_dec(v_a_3994_);
lean_dec_ref(v___f_3991_);
lean_dec(v_declName_3983_);
return v___x_3996_;
}
}
else
{
lean_dec_ref(v___f_3991_);
lean_dec_ref(v_value_3985_);
lean_dec(v_declName_3983_);
lean_dec_ref(v_fvars_3975_);
lean_dec_ref(v_post_3971_);
lean_dec_ref(v_pre_3970_);
return v___x_3993_;
}
}
else
{
lean_object* v___x_4000_; lean_object* v___x_4001_; 
v___x_4000_ = lean_expr_instantiate_rev(v_e_3976_, v_fvars_3975_);
lean_dec_ref(v_e_3976_);
lean_inc_ref(v_post_3971_);
lean_inc_ref(v_pre_3970_);
v___x_4001_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3970_, v_post_3971_, v_usedLetOnly_3972_, v_skipConstInApp_3973_, v_skipInstances_3974_, v___x_4000_, v_a_3977_, v___y_3978_, v___y_3979_, v___y_3980_, v___y_3981_);
if (lean_obj_tag(v___x_4001_) == 0)
{
lean_object* v_a_4002_; uint8_t v___x_4003_; uint8_t v___x_4004_; lean_object* v___x_4005_; 
v_a_4002_ = lean_ctor_get(v___x_4001_, 0);
lean_inc(v_a_4002_);
lean_dec_ref_known(v___x_4001_, 1);
v___x_4003_ = 0;
v___x_4004_ = 1;
v___x_4005_ = l_Lean_Meta_mkLetFVars(v_fvars_3975_, v_a_4002_, v_usedLetOnly_3972_, v___x_4003_, v___x_4004_, v___y_3978_, v___y_3979_, v___y_3980_, v___y_3981_);
lean_dec_ref(v_fvars_3975_);
if (lean_obj_tag(v___x_4005_) == 0)
{
lean_object* v_a_4006_; lean_object* v___x_4007_; 
v_a_4006_ = lean_ctor_get(v___x_4005_, 0);
lean_inc(v_a_4006_);
lean_dec_ref_known(v___x_4005_, 1);
v___x_4007_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_3970_, v_post_3971_, v_usedLetOnly_3972_, v_skipConstInApp_3973_, v_skipInstances_3974_, v_a_4006_, v_a_3977_, v___y_3978_, v___y_3979_, v___y_3980_, v___y_3981_);
return v___x_4007_;
}
else
{
lean_dec_ref(v_post_3971_);
lean_dec_ref(v_pre_3970_);
return v___x_4005_;
}
}
else
{
lean_dec_ref(v_fvars_3975_);
lean_dec_ref(v_post_3971_);
lean_dec_ref(v_pre_3970_);
return v___x_4001_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(lean_object* v_pre_4008_, lean_object* v_post_4009_, uint8_t v_usedLetOnly_4010_, uint8_t v_skipConstInApp_4011_, uint8_t v_skipInstances_4012_, size_t v_sz_4013_, size_t v_i_4014_, lean_object* v_bs_4015_, lean_object* v___y_4016_, lean_object* v___y_4017_, lean_object* v___y_4018_, lean_object* v___y_4019_, lean_object* v___y_4020_){
_start:
{
uint8_t v___x_4022_; 
v___x_4022_ = lean_usize_dec_lt(v_i_4014_, v_sz_4013_);
if (v___x_4022_ == 0)
{
lean_object* v___x_4023_; 
lean_dec_ref(v_post_4009_);
lean_dec_ref(v_pre_4008_);
v___x_4023_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4023_, 0, v_bs_4015_);
return v___x_4023_;
}
else
{
lean_object* v_v_4024_; lean_object* v___x_4025_; lean_object* v_bs_x27_4026_; lean_object* v___x_4027_; 
v_v_4024_ = lean_array_uget(v_bs_4015_, v_i_4014_);
v___x_4025_ = lean_unsigned_to_nat(0u);
v_bs_x27_4026_ = lean_array_uset(v_bs_4015_, v_i_4014_, v___x_4025_);
lean_inc_ref(v_post_4009_);
lean_inc_ref(v_pre_4008_);
v___x_4027_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4008_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v_v_4024_, v___y_4016_, v___y_4017_, v___y_4018_, v___y_4019_, v___y_4020_);
if (lean_obj_tag(v___x_4027_) == 0)
{
lean_object* v_a_4028_; size_t v___x_4029_; size_t v___x_4030_; lean_object* v___x_4031_; 
v_a_4028_ = lean_ctor_get(v___x_4027_, 0);
lean_inc(v_a_4028_);
lean_dec_ref_known(v___x_4027_, 1);
v___x_4029_ = ((size_t)1ULL);
v___x_4030_ = lean_usize_add(v_i_4014_, v___x_4029_);
v___x_4031_ = lean_array_uset(v_bs_x27_4026_, v_i_4014_, v_a_4028_);
v_i_4014_ = v___x_4030_;
v_bs_4015_ = v___x_4031_;
goto _start;
}
else
{
lean_object* v_a_4033_; lean_object* v___x_4035_; uint8_t v_isShared_4036_; uint8_t v_isSharedCheck_4040_; 
lean_dec_ref(v_bs_x27_4026_);
lean_dec_ref(v_post_4009_);
lean_dec_ref(v_pre_4008_);
v_a_4033_ = lean_ctor_get(v___x_4027_, 0);
v_isSharedCheck_4040_ = !lean_is_exclusive(v___x_4027_);
if (v_isSharedCheck_4040_ == 0)
{
v___x_4035_ = v___x_4027_;
v_isShared_4036_ = v_isSharedCheck_4040_;
goto v_resetjp_4034_;
}
else
{
lean_inc(v_a_4033_);
lean_dec(v___x_4027_);
v___x_4035_ = lean_box(0);
v_isShared_4036_ = v_isSharedCheck_4040_;
goto v_resetjp_4034_;
}
v_resetjp_4034_:
{
lean_object* v___x_4038_; 
if (v_isShared_4036_ == 0)
{
v___x_4038_ = v___x_4035_;
goto v_reusejp_4037_;
}
else
{
lean_object* v_reuseFailAlloc_4039_; 
v_reuseFailAlloc_4039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4039_, 0, v_a_4033_);
v___x_4038_ = v_reuseFailAlloc_4039_;
goto v_reusejp_4037_;
}
v_reusejp_4037_:
{
return v___x_4038_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0(lean_object* v_pre_4041_, lean_object* v_post_4042_, uint8_t v_usedLetOnly_4043_, uint8_t v_skipConstInApp_4044_, uint8_t v_skipInstances_4045_, lean_object* v___x_4046_, lean_object* v___y_4047_, lean_object* v_b_4048_, lean_object* v_a_4049_, lean_object* v___y_4050_, lean_object* v___y_4051_, lean_object* v___y_4052_, lean_object* v___y_4053_){
_start:
{
lean_object* v___x_4055_; 
v___x_4055_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4041_, v_post_4042_, v_usedLetOnly_4043_, v_skipConstInApp_4044_, v_skipInstances_4045_, v___x_4046_, v___y_4047_, v___y_4050_, v___y_4051_, v___y_4052_, v___y_4053_);
if (lean_obj_tag(v___x_4055_) == 0)
{
lean_object* v_a_4056_; lean_object* v___x_4058_; uint8_t v_isShared_4059_; uint8_t v_isSharedCheck_4065_; 
v_a_4056_ = lean_ctor_get(v___x_4055_, 0);
v_isSharedCheck_4065_ = !lean_is_exclusive(v___x_4055_);
if (v_isSharedCheck_4065_ == 0)
{
v___x_4058_ = v___x_4055_;
v_isShared_4059_ = v_isSharedCheck_4065_;
goto v_resetjp_4057_;
}
else
{
lean_inc(v_a_4056_);
lean_dec(v___x_4055_);
v___x_4058_ = lean_box(0);
v_isShared_4059_ = v_isSharedCheck_4065_;
goto v_resetjp_4057_;
}
v_resetjp_4057_:
{
lean_object* v___x_4060_; lean_object* v___x_4061_; lean_object* v___x_4063_; 
v___x_4060_ = lean_array_fset(v_b_4048_, v_a_4049_, v_a_4056_);
v___x_4061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4061_, 0, v___x_4060_);
if (v_isShared_4059_ == 0)
{
lean_ctor_set(v___x_4058_, 0, v___x_4061_);
v___x_4063_ = v___x_4058_;
goto v_reusejp_4062_;
}
else
{
lean_object* v_reuseFailAlloc_4064_; 
v_reuseFailAlloc_4064_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4064_, 0, v___x_4061_);
v___x_4063_ = v_reuseFailAlloc_4064_;
goto v_reusejp_4062_;
}
v_reusejp_4062_:
{
return v___x_4063_;
}
}
}
else
{
lean_object* v_a_4066_; lean_object* v___x_4068_; uint8_t v_isShared_4069_; uint8_t v_isSharedCheck_4073_; 
lean_dec_ref(v_b_4048_);
v_a_4066_ = lean_ctor_get(v___x_4055_, 0);
v_isSharedCheck_4073_ = !lean_is_exclusive(v___x_4055_);
if (v_isSharedCheck_4073_ == 0)
{
v___x_4068_ = v___x_4055_;
v_isShared_4069_ = v_isSharedCheck_4073_;
goto v_resetjp_4067_;
}
else
{
lean_inc(v_a_4066_);
lean_dec(v___x_4055_);
v___x_4068_ = lean_box(0);
v_isShared_4069_ = v_isSharedCheck_4073_;
goto v_resetjp_4067_;
}
v_resetjp_4067_:
{
lean_object* v___x_4071_; 
if (v_isShared_4069_ == 0)
{
v___x_4071_ = v___x_4068_;
goto v_reusejp_4070_;
}
else
{
lean_object* v_reuseFailAlloc_4072_; 
v_reuseFailAlloc_4072_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4072_, 0, v_a_4066_);
v___x_4071_ = v_reuseFailAlloc_4072_;
goto v_reusejp_4070_;
}
v_reusejp_4070_:
{
return v___x_4071_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed(lean_object* v_pre_4074_, lean_object* v_post_4075_, lean_object* v_usedLetOnly_4076_, lean_object* v_skipConstInApp_4077_, lean_object* v_skipInstances_4078_, lean_object* v___x_4079_, lean_object* v___y_4080_, lean_object* v_b_4081_, lean_object* v_a_4082_, lean_object* v___y_4083_, lean_object* v___y_4084_, lean_object* v___y_4085_, lean_object* v___y_4086_, lean_object* v___y_4087_){
_start:
{
uint8_t v_usedLetOnly_boxed_4088_; uint8_t v_skipConstInApp_boxed_4089_; uint8_t v_skipInstances_boxed_4090_; lean_object* v_res_4091_; 
v_usedLetOnly_boxed_4088_ = lean_unbox(v_usedLetOnly_4076_);
v_skipConstInApp_boxed_4089_ = lean_unbox(v_skipConstInApp_4077_);
v_skipInstances_boxed_4090_ = lean_unbox(v_skipInstances_4078_);
v_res_4091_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0(v_pre_4074_, v_post_4075_, v_usedLetOnly_boxed_4088_, v_skipConstInApp_boxed_4089_, v_skipInstances_boxed_4090_, v___x_4079_, v___y_4080_, v_b_4081_, v_a_4082_, v___y_4083_, v___y_4084_, v___y_4085_, v___y_4086_);
lean_dec(v___y_4086_);
lean_dec_ref(v___y_4085_);
lean_dec(v___y_4084_);
lean_dec_ref(v___y_4083_);
lean_dec(v_a_4082_);
lean_dec(v___y_4080_);
return v_res_4091_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___usize(size_t v_upperBound_4092_, lean_object* v___x_4093_, lean_object* v_pre_4094_, lean_object* v_post_4095_, uint8_t v_usedLetOnly_4096_, uint8_t v_skipConstInApp_4097_, uint8_t v_skipInstances_4098_, size_t v_a_4099_, lean_object* v_b_4100_, lean_object* v___y_4101_, lean_object* v___y_4102_, lean_object* v___y_4103_, lean_object* v___y_4104_, lean_object* v___y_4105_){
_start:
{
lean_object* v_a_4107_; uint8_t v___x_4108_; 
v_a_4107_ = lean_usize_to_nat(v_a_4099_);
v___x_4108_ = lean_usize_dec_lt(v_a_4099_, v_upperBound_4092_);
if (v___x_4108_ == 0)
{
lean_object* v___x_4109_; 
lean_dec(v_a_4107_);
lean_dec_ref(v_post_4095_);
lean_dec_ref(v_pre_4094_);
v___x_4109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4109_, 0, v_b_4100_);
return v___x_4109_;
}
else
{
lean_object* v___y_4111_; lean_object* v___x_4134_; size_t v___x_4135_; uint8_t v___x_4136_; 
v___x_4134_ = lean_array_uget_borrowed(v_b_4100_, v_a_4099_);
v___x_4135_ = lean_array_size(v___x_4093_);
v___x_4136_ = lean_usize_dec_lt(v_a_4099_, v___x_4135_);
if (v___x_4136_ == 0)
{
lean_object* v___x_4137_; lean_object* v___x_4138_; lean_object* v___x_4139_; lean_object* v___f_4140_; 
lean_inc(v___x_4134_);
v___x_4137_ = lean_box(v_usedLetOnly_4096_);
v___x_4138_ = lean_box(v_skipConstInApp_4097_);
v___x_4139_ = lean_box(v_skipInstances_4098_);
lean_inc(v___y_4101_);
lean_inc_ref(v_post_4095_);
lean_inc_ref(v_pre_4094_);
v___f_4140_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_4140_, 0, v_pre_4094_);
lean_closure_set(v___f_4140_, 1, v_post_4095_);
lean_closure_set(v___f_4140_, 2, v___x_4137_);
lean_closure_set(v___f_4140_, 3, v___x_4138_);
lean_closure_set(v___f_4140_, 4, v___x_4139_);
lean_closure_set(v___f_4140_, 5, v___x_4134_);
lean_closure_set(v___f_4140_, 6, v___y_4101_);
lean_closure_set(v___f_4140_, 7, v_b_4100_);
lean_closure_set(v___f_4140_, 8, v_a_4107_);
v___y_4111_ = v___f_4140_;
goto v___jp_4110_;
}
else
{
lean_object* v___x_4141_; uint8_t v_isInstance_4142_; 
v___x_4141_ = lean_array_uget_borrowed(v___x_4093_, v_a_4099_);
v_isInstance_4142_ = lean_ctor_get_uint8(v___x_4141_, sizeof(void*)*1 + 4);
if (v_isInstance_4142_ == 0)
{
lean_object* v___x_4143_; lean_object* v___x_4144_; lean_object* v___x_4145_; lean_object* v___f_4146_; 
lean_inc(v___x_4134_);
v___x_4143_ = lean_box(v_usedLetOnly_4096_);
v___x_4144_ = lean_box(v_skipConstInApp_4097_);
v___x_4145_ = lean_box(v_skipInstances_4098_);
lean_inc(v___y_4101_);
lean_inc_ref(v_post_4095_);
lean_inc_ref(v_pre_4094_);
v___f_4146_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_4146_, 0, v_pre_4094_);
lean_closure_set(v___f_4146_, 1, v_post_4095_);
lean_closure_set(v___f_4146_, 2, v___x_4143_);
lean_closure_set(v___f_4146_, 3, v___x_4144_);
lean_closure_set(v___f_4146_, 4, v___x_4145_);
lean_closure_set(v___f_4146_, 5, v___x_4134_);
lean_closure_set(v___f_4146_, 6, v___y_4101_);
lean_closure_set(v___f_4146_, 7, v_b_4100_);
lean_closure_set(v___f_4146_, 8, v_a_4107_);
v___y_4111_ = v___f_4146_;
goto v___jp_4110_;
}
else
{
lean_object* v___x_4147_; lean_object* v___f_4148_; 
lean_dec(v_a_4107_);
v___x_4147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4147_, 0, v_b_4100_);
v___f_4148_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed), 6, 1);
lean_closure_set(v___f_4148_, 0, v___x_4147_);
v___y_4111_ = v___f_4148_;
goto v___jp_4110_;
}
}
v___jp_4110_:
{
lean_object* v___x_4112_; 
lean_inc(v___y_4105_);
lean_inc_ref(v___y_4104_);
lean_inc(v___y_4103_);
lean_inc_ref(v___y_4102_);
v___x_4112_ = lean_apply_5(v___y_4111_, v___y_4102_, v___y_4103_, v___y_4104_, v___y_4105_, lean_box(0));
if (lean_obj_tag(v___x_4112_) == 0)
{
lean_object* v_a_4113_; lean_object* v___x_4115_; uint8_t v_isShared_4116_; uint8_t v_isSharedCheck_4125_; 
v_a_4113_ = lean_ctor_get(v___x_4112_, 0);
v_isSharedCheck_4125_ = !lean_is_exclusive(v___x_4112_);
if (v_isSharedCheck_4125_ == 0)
{
v___x_4115_ = v___x_4112_;
v_isShared_4116_ = v_isSharedCheck_4125_;
goto v_resetjp_4114_;
}
else
{
lean_inc(v_a_4113_);
lean_dec(v___x_4112_);
v___x_4115_ = lean_box(0);
v_isShared_4116_ = v_isSharedCheck_4125_;
goto v_resetjp_4114_;
}
v_resetjp_4114_:
{
if (lean_obj_tag(v_a_4113_) == 0)
{
lean_object* v_a_4117_; lean_object* v___x_4119_; 
lean_dec_ref(v_post_4095_);
lean_dec_ref(v_pre_4094_);
v_a_4117_ = lean_ctor_get(v_a_4113_, 0);
lean_inc(v_a_4117_);
lean_dec_ref_known(v_a_4113_, 1);
if (v_isShared_4116_ == 0)
{
lean_ctor_set(v___x_4115_, 0, v_a_4117_);
v___x_4119_ = v___x_4115_;
goto v_reusejp_4118_;
}
else
{
lean_object* v_reuseFailAlloc_4120_; 
v_reuseFailAlloc_4120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4120_, 0, v_a_4117_);
v___x_4119_ = v_reuseFailAlloc_4120_;
goto v_reusejp_4118_;
}
v_reusejp_4118_:
{
return v___x_4119_;
}
}
else
{
lean_object* v_a_4121_; size_t v___x_4122_; size_t v___x_4123_; 
lean_del_object(v___x_4115_);
v_a_4121_ = lean_ctor_get(v_a_4113_, 0);
lean_inc(v_a_4121_);
lean_dec_ref_known(v_a_4113_, 1);
v___x_4122_ = ((size_t)1ULL);
v___x_4123_ = lean_usize_add(v_a_4099_, v___x_4122_);
v_a_4099_ = v___x_4123_;
v_b_4100_ = v_a_4121_;
goto _start;
}
}
}
else
{
lean_object* v_a_4126_; lean_object* v___x_4128_; uint8_t v_isShared_4129_; uint8_t v_isSharedCheck_4133_; 
lean_dec_ref(v_post_4095_);
lean_dec_ref(v_pre_4094_);
v_a_4126_ = lean_ctor_get(v___x_4112_, 0);
v_isSharedCheck_4133_ = !lean_is_exclusive(v___x_4112_);
if (v_isSharedCheck_4133_ == 0)
{
v___x_4128_ = v___x_4112_;
v_isShared_4129_ = v_isSharedCheck_4133_;
goto v_resetjp_4127_;
}
else
{
lean_inc(v_a_4126_);
lean_dec(v___x_4112_);
v___x_4128_ = lean_box(0);
v_isShared_4129_ = v_isSharedCheck_4133_;
goto v_resetjp_4127_;
}
v_resetjp_4127_:
{
lean_object* v___x_4131_; 
if (v_isShared_4129_ == 0)
{
v___x_4131_ = v___x_4128_;
goto v_reusejp_4130_;
}
else
{
lean_object* v_reuseFailAlloc_4132_; 
v_reuseFailAlloc_4132_ = lean_alloc_ctor(1, 1, 0);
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
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(lean_object* v_upperBound_4149_, lean_object* v___x_4150_, lean_object* v_pre_4151_, lean_object* v_post_4152_, uint8_t v_usedLetOnly_4153_, uint8_t v_skipConstInApp_4154_, uint8_t v_skipInstances_4155_, lean_object* v_a_4156_, lean_object* v_b_4157_, lean_object* v___y_4158_, lean_object* v___y_4159_, lean_object* v___y_4160_, lean_object* v___y_4161_, lean_object* v___y_4162_){
_start:
{
uint8_t v___x_4206_; 
v___x_4206_ = lean_is_scalar(v_upperBound_4149_);
if (v___x_4206_ == 0)
{
goto v___jp_4164_;
}
else
{
uint8_t v___x_4207_; 
v___x_4207_ = lean_is_scalar(v_a_4156_);
if (v___x_4207_ == 0)
{
goto v___jp_4164_;
}
else
{
size_t v___x_4208_; size_t v___x_4209_; lean_object* v___x_4210_; 
v___x_4208_ = lean_usize_of_nat(v_upperBound_4149_);
v___x_4209_ = lean_usize_of_nat(v_a_4156_);
lean_dec(v_a_4156_);
v___x_4210_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___usize(v___x_4208_, v___x_4150_, v_pre_4151_, v_post_4152_, v_usedLetOnly_4153_, v_skipConstInApp_4154_, v_skipInstances_4155_, v___x_4209_, v_b_4157_, v___y_4158_, v___y_4159_, v___y_4160_, v___y_4161_, v___y_4162_);
return v___x_4210_;
}
}
v___jp_4164_:
{
uint8_t v___x_4165_; 
v___x_4165_ = lean_nat_dec_lt(v_a_4156_, v_upperBound_4149_);
if (v___x_4165_ == 0)
{
lean_object* v___x_4166_; 
lean_dec(v_a_4156_);
lean_dec_ref(v_post_4152_);
lean_dec_ref(v_pre_4151_);
v___x_4166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4166_, 0, v_b_4157_);
return v___x_4166_;
}
else
{
lean_object* v___y_4168_; lean_object* v___x_4191_; lean_object* v___x_4192_; uint8_t v___x_4193_; 
v___x_4191_ = lean_array_fget_borrowed(v_b_4157_, v_a_4156_);
v___x_4192_ = lean_array_get_size(v___x_4150_);
v___x_4193_ = lean_nat_dec_lt(v_a_4156_, v___x_4192_);
if (v___x_4193_ == 0)
{
lean_object* v___x_4194_; lean_object* v___x_4195_; lean_object* v___x_4196_; lean_object* v___f_4197_; 
lean_inc(v___x_4191_);
v___x_4194_ = lean_box(v_usedLetOnly_4153_);
v___x_4195_ = lean_box(v_skipConstInApp_4154_);
v___x_4196_ = lean_box(v_skipInstances_4155_);
lean_inc(v_a_4156_);
lean_inc(v___y_4158_);
lean_inc_ref(v_post_4152_);
lean_inc_ref(v_pre_4151_);
v___f_4197_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_4197_, 0, v_pre_4151_);
lean_closure_set(v___f_4197_, 1, v_post_4152_);
lean_closure_set(v___f_4197_, 2, v___x_4194_);
lean_closure_set(v___f_4197_, 3, v___x_4195_);
lean_closure_set(v___f_4197_, 4, v___x_4196_);
lean_closure_set(v___f_4197_, 5, v___x_4191_);
lean_closure_set(v___f_4197_, 6, v___y_4158_);
lean_closure_set(v___f_4197_, 7, v_b_4157_);
lean_closure_set(v___f_4197_, 8, v_a_4156_);
v___y_4168_ = v___f_4197_;
goto v___jp_4167_;
}
else
{
lean_object* v___x_4198_; uint8_t v_isInstance_4199_; 
v___x_4198_ = lean_array_fget_borrowed(v___x_4150_, v_a_4156_);
v_isInstance_4199_ = lean_ctor_get_uint8(v___x_4198_, sizeof(void*)*1 + 4);
if (v_isInstance_4199_ == 0)
{
lean_object* v___x_4200_; lean_object* v___x_4201_; lean_object* v___x_4202_; lean_object* v___f_4203_; 
lean_inc(v___x_4191_);
v___x_4200_ = lean_box(v_usedLetOnly_4153_);
v___x_4201_ = lean_box(v_skipConstInApp_4154_);
v___x_4202_ = lean_box(v_skipInstances_4155_);
lean_inc(v_a_4156_);
lean_inc(v___y_4158_);
lean_inc_ref(v_post_4152_);
lean_inc_ref(v_pre_4151_);
v___f_4203_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_4203_, 0, v_pre_4151_);
lean_closure_set(v___f_4203_, 1, v_post_4152_);
lean_closure_set(v___f_4203_, 2, v___x_4200_);
lean_closure_set(v___f_4203_, 3, v___x_4201_);
lean_closure_set(v___f_4203_, 4, v___x_4202_);
lean_closure_set(v___f_4203_, 5, v___x_4191_);
lean_closure_set(v___f_4203_, 6, v___y_4158_);
lean_closure_set(v___f_4203_, 7, v_b_4157_);
lean_closure_set(v___f_4203_, 8, v_a_4156_);
v___y_4168_ = v___f_4203_;
goto v___jp_4167_;
}
else
{
lean_object* v___x_4204_; lean_object* v___f_4205_; 
v___x_4204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4204_, 0, v_b_4157_);
v___f_4205_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed), 6, 1);
lean_closure_set(v___f_4205_, 0, v___x_4204_);
v___y_4168_ = v___f_4205_;
goto v___jp_4167_;
}
}
v___jp_4167_:
{
lean_object* v___x_4169_; 
lean_inc(v___y_4162_);
lean_inc_ref(v___y_4161_);
lean_inc(v___y_4160_);
lean_inc_ref(v___y_4159_);
v___x_4169_ = lean_apply_5(v___y_4168_, v___y_4159_, v___y_4160_, v___y_4161_, v___y_4162_, lean_box(0));
if (lean_obj_tag(v___x_4169_) == 0)
{
lean_object* v_a_4170_; lean_object* v___x_4172_; uint8_t v_isShared_4173_; uint8_t v_isSharedCheck_4182_; 
v_a_4170_ = lean_ctor_get(v___x_4169_, 0);
v_isSharedCheck_4182_ = !lean_is_exclusive(v___x_4169_);
if (v_isSharedCheck_4182_ == 0)
{
v___x_4172_ = v___x_4169_;
v_isShared_4173_ = v_isSharedCheck_4182_;
goto v_resetjp_4171_;
}
else
{
lean_inc(v_a_4170_);
lean_dec(v___x_4169_);
v___x_4172_ = lean_box(0);
v_isShared_4173_ = v_isSharedCheck_4182_;
goto v_resetjp_4171_;
}
v_resetjp_4171_:
{
if (lean_obj_tag(v_a_4170_) == 0)
{
lean_object* v_a_4174_; lean_object* v___x_4176_; 
lean_dec(v_a_4156_);
lean_dec_ref(v_post_4152_);
lean_dec_ref(v_pre_4151_);
v_a_4174_ = lean_ctor_get(v_a_4170_, 0);
lean_inc(v_a_4174_);
lean_dec_ref_known(v_a_4170_, 1);
if (v_isShared_4173_ == 0)
{
lean_ctor_set(v___x_4172_, 0, v_a_4174_);
v___x_4176_ = v___x_4172_;
goto v_reusejp_4175_;
}
else
{
lean_object* v_reuseFailAlloc_4177_; 
v_reuseFailAlloc_4177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4177_, 0, v_a_4174_);
v___x_4176_ = v_reuseFailAlloc_4177_;
goto v_reusejp_4175_;
}
v_reusejp_4175_:
{
return v___x_4176_;
}
}
else
{
lean_object* v_a_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; 
lean_del_object(v___x_4172_);
v_a_4178_ = lean_ctor_get(v_a_4170_, 0);
lean_inc(v_a_4178_);
lean_dec_ref_known(v_a_4170_, 1);
v___x_4179_ = lean_unsigned_to_nat(1u);
v___x_4180_ = lean_nat_add(v_a_4156_, v___x_4179_);
lean_dec(v_a_4156_);
v_a_4156_ = v___x_4180_;
v_b_4157_ = v_a_4178_;
goto _start;
}
}
}
else
{
lean_object* v_a_4183_; lean_object* v___x_4185_; uint8_t v_isShared_4186_; uint8_t v_isSharedCheck_4190_; 
lean_dec(v_a_4156_);
lean_dec_ref(v_post_4152_);
lean_dec_ref(v_pre_4151_);
v_a_4183_ = lean_ctor_get(v___x_4169_, 0);
v_isSharedCheck_4190_ = !lean_is_exclusive(v___x_4169_);
if (v_isSharedCheck_4190_ == 0)
{
v___x_4185_ = v___x_4169_;
v_isShared_4186_ = v_isSharedCheck_4190_;
goto v_resetjp_4184_;
}
else
{
lean_inc(v_a_4183_);
lean_dec(v___x_4169_);
v___x_4185_ = lean_box(0);
v_isShared_4186_ = v_isSharedCheck_4190_;
goto v_resetjp_4184_;
}
v_resetjp_4184_:
{
lean_object* v___x_4188_; 
if (v_isShared_4186_ == 0)
{
v___x_4188_ = v___x_4185_;
goto v_reusejp_4187_;
}
else
{
lean_object* v_reuseFailAlloc_4189_; 
v_reuseFailAlloc_4189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4189_, 0, v_a_4183_);
v___x_4188_ = v_reuseFailAlloc_4189_;
goto v_reusejp_4187_;
}
v_reusejp_4187_:
{
return v___x_4188_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(uint8_t v_skipInstances_4211_, lean_object* v_pre_4212_, lean_object* v_post_4213_, uint8_t v_usedLetOnly_4214_, uint8_t v_skipConstInApp_4215_, lean_object* v_x_4216_, lean_object* v_x_4217_, lean_object* v_x_4218_, lean_object* v___y_4219_, lean_object* v___y_4220_, lean_object* v___y_4221_, lean_object* v___y_4222_, lean_object* v___y_4223_){
_start:
{
if (lean_obj_tag(v_x_4216_) == 5)
{
lean_object* v_fn_4225_; lean_object* v_arg_4226_; lean_object* v___x_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; 
v_fn_4225_ = lean_ctor_get(v_x_4216_, 0);
lean_inc_ref(v_fn_4225_);
v_arg_4226_ = lean_ctor_get(v_x_4216_, 1);
lean_inc_ref(v_arg_4226_);
lean_dec_ref_known(v_x_4216_, 2);
v___x_4227_ = lean_array_set(v_x_4217_, v_x_4218_, v_arg_4226_);
v___x_4228_ = lean_unsigned_to_nat(1u);
v___x_4229_ = lean_nat_sub(v_x_4218_, v___x_4228_);
lean_dec(v_x_4218_);
v_x_4216_ = v_fn_4225_;
v_x_4217_ = v___x_4227_;
v_x_4218_ = v___x_4229_;
goto _start;
}
else
{
lean_object* v_f_4232_; lean_object* v___y_4233_; lean_object* v___y_4234_; lean_object* v___y_4235_; lean_object* v___y_4236_; lean_object* v___y_4237_; 
lean_dec(v_x_4218_);
if (v_skipConstInApp_4215_ == 0)
{
goto v___jp_4277_;
}
else
{
uint8_t v___x_4280_; 
v___x_4280_ = l_Lean_Expr_isConst(v_x_4216_);
if (v___x_4280_ == 0)
{
goto v___jp_4277_;
}
else
{
v_f_4232_ = v_x_4216_;
v___y_4233_ = v___y_4219_;
v___y_4234_ = v___y_4220_;
v___y_4235_ = v___y_4221_;
v___y_4236_ = v___y_4222_;
v___y_4237_ = v___y_4223_;
goto v___jp_4231_;
}
}
v___jp_4231_:
{
if (v_skipInstances_4211_ == 0)
{
size_t v_sz_4238_; size_t v___x_4239_; lean_object* v___x_4240_; 
v_sz_4238_ = lean_array_size(v_x_4217_);
v___x_4239_ = ((size_t)0ULL);
lean_inc_ref(v_post_4213_);
lean_inc_ref(v_pre_4212_);
v___x_4240_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(v_pre_4212_, v_post_4213_, v_usedLetOnly_4214_, v_skipConstInApp_4215_, v_skipInstances_4211_, v_sz_4238_, v___x_4239_, v_x_4217_, v___y_4233_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_);
if (lean_obj_tag(v___x_4240_) == 0)
{
lean_object* v_a_4241_; lean_object* v___x_4242_; lean_object* v___x_4243_; 
v_a_4241_ = lean_ctor_get(v___x_4240_, 0);
lean_inc(v_a_4241_);
lean_dec_ref_known(v___x_4240_, 1);
v___x_4242_ = l_Lean_mkAppN(v_f_4232_, v_a_4241_);
lean_dec(v_a_4241_);
v___x_4243_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4212_, v_post_4213_, v_usedLetOnly_4214_, v_skipConstInApp_4215_, v_skipInstances_4211_, v___x_4242_, v___y_4233_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_);
return v___x_4243_;
}
else
{
lean_object* v_a_4244_; lean_object* v___x_4246_; uint8_t v_isShared_4247_; uint8_t v_isSharedCheck_4251_; 
lean_dec_ref(v_f_4232_);
lean_dec_ref(v_post_4213_);
lean_dec_ref(v_pre_4212_);
v_a_4244_ = lean_ctor_get(v___x_4240_, 0);
v_isSharedCheck_4251_ = !lean_is_exclusive(v___x_4240_);
if (v_isSharedCheck_4251_ == 0)
{
v___x_4246_ = v___x_4240_;
v_isShared_4247_ = v_isSharedCheck_4251_;
goto v_resetjp_4245_;
}
else
{
lean_inc(v_a_4244_);
lean_dec(v___x_4240_);
v___x_4246_ = lean_box(0);
v_isShared_4247_ = v_isSharedCheck_4251_;
goto v_resetjp_4245_;
}
v_resetjp_4245_:
{
lean_object* v___x_4249_; 
if (v_isShared_4247_ == 0)
{
v___x_4249_ = v___x_4246_;
goto v_reusejp_4248_;
}
else
{
lean_object* v_reuseFailAlloc_4250_; 
v_reuseFailAlloc_4250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4250_, 0, v_a_4244_);
v___x_4249_ = v_reuseFailAlloc_4250_;
goto v_reusejp_4248_;
}
v_reusejp_4248_:
{
return v___x_4249_;
}
}
}
}
else
{
lean_object* v___x_4252_; lean_object* v___x_4253_; 
v___x_4252_ = lean_array_get_size(v_x_4217_);
lean_inc_ref(v_f_4232_);
v___x_4253_ = l_Lean_Meta_getFunInfoNArgs(v_f_4232_, v___x_4252_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_);
if (lean_obj_tag(v___x_4253_) == 0)
{
lean_object* v_a_4254_; lean_object* v_paramInfo_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; 
v_a_4254_ = lean_ctor_get(v___x_4253_, 0);
lean_inc(v_a_4254_);
lean_dec_ref_known(v___x_4253_, 1);
v_paramInfo_4255_ = lean_ctor_get(v_a_4254_, 0);
lean_inc_ref(v_paramInfo_4255_);
lean_dec(v_a_4254_);
v___x_4256_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_post_4213_);
lean_inc_ref(v_pre_4212_);
v___x_4257_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(v___x_4252_, v_paramInfo_4255_, v_pre_4212_, v_post_4213_, v_usedLetOnly_4214_, v_skipConstInApp_4215_, v_skipInstances_4211_, v___x_4256_, v_x_4217_, v___y_4233_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_);
lean_dec_ref(v_paramInfo_4255_);
if (lean_obj_tag(v___x_4257_) == 0)
{
lean_object* v_a_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; 
v_a_4258_ = lean_ctor_get(v___x_4257_, 0);
lean_inc(v_a_4258_);
lean_dec_ref_known(v___x_4257_, 1);
v___x_4259_ = l_Lean_mkAppN(v_f_4232_, v_a_4258_);
lean_dec(v_a_4258_);
v___x_4260_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4212_, v_post_4213_, v_usedLetOnly_4214_, v_skipConstInApp_4215_, v_skipInstances_4211_, v___x_4259_, v___y_4233_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_);
return v___x_4260_;
}
else
{
lean_object* v_a_4261_; lean_object* v___x_4263_; uint8_t v_isShared_4264_; uint8_t v_isSharedCheck_4268_; 
lean_dec_ref(v_f_4232_);
lean_dec_ref(v_post_4213_);
lean_dec_ref(v_pre_4212_);
v_a_4261_ = lean_ctor_get(v___x_4257_, 0);
v_isSharedCheck_4268_ = !lean_is_exclusive(v___x_4257_);
if (v_isSharedCheck_4268_ == 0)
{
v___x_4263_ = v___x_4257_;
v_isShared_4264_ = v_isSharedCheck_4268_;
goto v_resetjp_4262_;
}
else
{
lean_inc(v_a_4261_);
lean_dec(v___x_4257_);
v___x_4263_ = lean_box(0);
v_isShared_4264_ = v_isSharedCheck_4268_;
goto v_resetjp_4262_;
}
v_resetjp_4262_:
{
lean_object* v___x_4266_; 
if (v_isShared_4264_ == 0)
{
v___x_4266_ = v___x_4263_;
goto v_reusejp_4265_;
}
else
{
lean_object* v_reuseFailAlloc_4267_; 
v_reuseFailAlloc_4267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4267_, 0, v_a_4261_);
v___x_4266_ = v_reuseFailAlloc_4267_;
goto v_reusejp_4265_;
}
v_reusejp_4265_:
{
return v___x_4266_;
}
}
}
}
else
{
lean_object* v_a_4269_; lean_object* v___x_4271_; uint8_t v_isShared_4272_; uint8_t v_isSharedCheck_4276_; 
lean_dec_ref(v_f_4232_);
lean_dec_ref(v_x_4217_);
lean_dec_ref(v_post_4213_);
lean_dec_ref(v_pre_4212_);
v_a_4269_ = lean_ctor_get(v___x_4253_, 0);
v_isSharedCheck_4276_ = !lean_is_exclusive(v___x_4253_);
if (v_isSharedCheck_4276_ == 0)
{
v___x_4271_ = v___x_4253_;
v_isShared_4272_ = v_isSharedCheck_4276_;
goto v_resetjp_4270_;
}
else
{
lean_inc(v_a_4269_);
lean_dec(v___x_4253_);
v___x_4271_ = lean_box(0);
v_isShared_4272_ = v_isSharedCheck_4276_;
goto v_resetjp_4270_;
}
v_resetjp_4270_:
{
lean_object* v___x_4274_; 
if (v_isShared_4272_ == 0)
{
v___x_4274_ = v___x_4271_;
goto v_reusejp_4273_;
}
else
{
lean_object* v_reuseFailAlloc_4275_; 
v_reuseFailAlloc_4275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4275_, 0, v_a_4269_);
v___x_4274_ = v_reuseFailAlloc_4275_;
goto v_reusejp_4273_;
}
v_reusejp_4273_:
{
return v___x_4274_;
}
}
}
}
}
v___jp_4277_:
{
lean_object* v___x_4278_; 
lean_inc_ref(v_post_4213_);
lean_inc_ref(v_pre_4212_);
v___x_4278_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4212_, v_post_4213_, v_usedLetOnly_4214_, v_skipConstInApp_4215_, v_skipInstances_4211_, v_x_4216_, v___y_4219_, v___y_4220_, v___y_4221_, v___y_4222_, v___y_4223_);
if (lean_obj_tag(v___x_4278_) == 0)
{
lean_object* v_a_4279_; 
v_a_4279_ = lean_ctor_get(v___x_4278_, 0);
lean_inc(v_a_4279_);
lean_dec_ref_known(v___x_4278_, 1);
v_f_4232_ = v_a_4279_;
v___y_4233_ = v___y_4219_;
v___y_4234_ = v___y_4220_;
v___y_4235_ = v___y_4221_;
v___y_4236_ = v___y_4222_;
v___y_4237_ = v___y_4223_;
goto v___jp_4231_;
}
else
{
lean_dec_ref(v_x_4217_);
lean_dec_ref(v_post_4213_);
lean_dec_ref(v_pre_4212_);
return v___x_4278_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1(lean_object* v___x_4281_, lean_object* v_pre_4282_, lean_object* v_e_4283_, lean_object* v_post_4284_, uint8_t v_usedLetOnly_4285_, uint8_t v_skipConstInApp_4286_, uint8_t v_skipInstances_4287_, lean_object* v___y_4288_, lean_object* v___y_4289_, lean_object* v___y_4290_, lean_object* v___y_4291_, lean_object* v___y_4292_){
_start:
{
lean_object* v___x_4294_; 
v___x_4294_ = l_Lean_Core_checkSystem(v___x_4281_, v___y_4291_, v___y_4292_);
if (lean_obj_tag(v___x_4294_) == 0)
{
lean_object* v___x_4295_; 
lean_dec_ref_known(v___x_4294_, 1);
lean_inc_ref(v_pre_4282_);
lean_inc(v___y_4292_);
lean_inc_ref(v___y_4291_);
lean_inc(v___y_4290_);
lean_inc_ref(v___y_4289_);
lean_inc_ref(v_e_4283_);
v___x_4295_ = lean_apply_6(v_pre_4282_, v_e_4283_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_, lean_box(0));
if (lean_obj_tag(v___x_4295_) == 0)
{
lean_object* v_a_4296_; lean_object* v___x_4298_; uint8_t v_isShared_4299_; uint8_t v_isSharedCheck_4344_; 
v_a_4296_ = lean_ctor_get(v___x_4295_, 0);
v_isSharedCheck_4344_ = !lean_is_exclusive(v___x_4295_);
if (v_isSharedCheck_4344_ == 0)
{
v___x_4298_ = v___x_4295_;
v_isShared_4299_ = v_isSharedCheck_4344_;
goto v_resetjp_4297_;
}
else
{
lean_inc(v_a_4296_);
lean_dec(v___x_4295_);
v___x_4298_ = lean_box(0);
v_isShared_4299_ = v_isSharedCheck_4344_;
goto v_resetjp_4297_;
}
v_resetjp_4297_:
{
switch(lean_obj_tag(v_a_4296_))
{
case 0:
{
lean_object* v_e_4300_; lean_object* v___x_4302_; 
lean_dec_ref(v_post_4284_);
lean_dec_ref(v_e_4283_);
lean_dec_ref(v_pre_4282_);
v_e_4300_ = lean_ctor_get(v_a_4296_, 0);
lean_inc_ref(v_e_4300_);
lean_dec_ref_known(v_a_4296_, 1);
if (v_isShared_4299_ == 0)
{
lean_ctor_set(v___x_4298_, 0, v_e_4300_);
v___x_4302_ = v___x_4298_;
goto v_reusejp_4301_;
}
else
{
lean_object* v_reuseFailAlloc_4303_; 
v_reuseFailAlloc_4303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4303_, 0, v_e_4300_);
v___x_4302_ = v_reuseFailAlloc_4303_;
goto v_reusejp_4301_;
}
v_reusejp_4301_:
{
return v___x_4302_;
}
}
case 1:
{
lean_object* v_e_4304_; lean_object* v___x_4305_; 
lean_del_object(v___x_4298_);
lean_dec_ref(v_e_4283_);
v_e_4304_ = lean_ctor_get(v_a_4296_, 0);
lean_inc_ref(v_e_4304_);
lean_dec_ref_known(v_a_4296_, 1);
v___x_4305_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v_e_4304_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
return v___x_4305_;
}
default: 
{
lean_object* v_e_x3f_4306_; lean_object* v___y_4308_; 
lean_del_object(v___x_4298_);
v_e_x3f_4306_ = lean_ctor_get(v_a_4296_, 0);
lean_inc(v_e_x3f_4306_);
lean_dec_ref_known(v_a_4296_, 1);
if (lean_obj_tag(v_e_x3f_4306_) == 0)
{
v___y_4308_ = v_e_4283_;
goto v___jp_4307_;
}
else
{
lean_object* v_val_4343_; 
lean_dec_ref(v_e_4283_);
v_val_4343_ = lean_ctor_get(v_e_x3f_4306_, 0);
lean_inc(v_val_4343_);
lean_dec_ref_known(v_e_x3f_4306_, 1);
v___y_4308_ = v_val_4343_;
goto v___jp_4307_;
}
v___jp_4307_:
{
switch(lean_obj_tag(v___y_4308_))
{
case 7:
{
lean_object* v___x_4309_; lean_object* v___x_4310_; 
v___x_4309_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_4310_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v___x_4309_, v___y_4308_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
return v___x_4310_;
}
case 6:
{
lean_object* v___x_4311_; lean_object* v___x_4312_; 
v___x_4311_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_4312_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v___x_4311_, v___y_4308_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
return v___x_4312_;
}
case 8:
{
lean_object* v___x_4313_; lean_object* v___x_4314_; 
v___x_4313_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_4314_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v___x_4313_, v___y_4308_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
return v___x_4314_;
}
case 5:
{
lean_object* v_dummy_4315_; lean_object* v_nargs_4316_; lean_object* v___x_4317_; lean_object* v___x_4318_; lean_object* v___x_4319_; lean_object* v___x_4320_; 
v_dummy_4315_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0);
v_nargs_4316_ = l_Lean_Expr_getAppNumArgs(v___y_4308_);
lean_inc(v_nargs_4316_);
v___x_4317_ = lean_mk_array(v_nargs_4316_, v_dummy_4315_);
v___x_4318_ = lean_unsigned_to_nat(1u);
v___x_4319_ = lean_nat_sub(v_nargs_4316_, v___x_4318_);
lean_dec(v_nargs_4316_);
v___x_4320_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(v_skipInstances_4287_, v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v___y_4308_, v___x_4317_, v___x_4319_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
return v___x_4320_;
}
case 10:
{
lean_object* v_data_4321_; lean_object* v_expr_4322_; lean_object* v___x_4323_; 
v_data_4321_ = lean_ctor_get(v___y_4308_, 0);
v_expr_4322_ = lean_ctor_get(v___y_4308_, 1);
lean_inc_ref(v_expr_4322_);
lean_inc_ref(v_post_4284_);
lean_inc_ref(v_pre_4282_);
v___x_4323_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v_expr_4322_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
if (lean_obj_tag(v___x_4323_) == 0)
{
lean_object* v_a_4324_; size_t v___x_4325_; size_t v___x_4326_; uint8_t v___x_4327_; 
v_a_4324_ = lean_ctor_get(v___x_4323_, 0);
lean_inc(v_a_4324_);
lean_dec_ref_known(v___x_4323_, 1);
v___x_4325_ = lean_ptr_addr(v_expr_4322_);
v___x_4326_ = lean_ptr_addr(v_a_4324_);
v___x_4327_ = lean_usize_dec_eq(v___x_4325_, v___x_4326_);
if (v___x_4327_ == 0)
{
lean_object* v___x_4328_; lean_object* v___x_4329_; 
lean_inc(v_data_4321_);
lean_dec_ref_known(v___y_4308_, 2);
v___x_4328_ = l_Lean_Expr_mdata___override(v_data_4321_, v_a_4324_);
v___x_4329_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v___x_4328_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
return v___x_4329_;
}
else
{
lean_object* v___x_4330_; 
lean_dec(v_a_4324_);
v___x_4330_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v___y_4308_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
return v___x_4330_;
}
}
else
{
lean_dec_ref_known(v___y_4308_, 2);
lean_dec_ref(v_post_4284_);
lean_dec_ref(v_pre_4282_);
return v___x_4323_;
}
}
case 11:
{
lean_object* v_typeName_4331_; lean_object* v_idx_4332_; lean_object* v_struct_4333_; lean_object* v___x_4334_; 
v_typeName_4331_ = lean_ctor_get(v___y_4308_, 0);
v_idx_4332_ = lean_ctor_get(v___y_4308_, 1);
v_struct_4333_ = lean_ctor_get(v___y_4308_, 2);
lean_inc_ref(v_struct_4333_);
lean_inc_ref(v_post_4284_);
lean_inc_ref(v_pre_4282_);
v___x_4334_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v_struct_4333_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
if (lean_obj_tag(v___x_4334_) == 0)
{
lean_object* v_a_4335_; size_t v___x_4336_; size_t v___x_4337_; uint8_t v___x_4338_; 
v_a_4335_ = lean_ctor_get(v___x_4334_, 0);
lean_inc(v_a_4335_);
lean_dec_ref_known(v___x_4334_, 1);
v___x_4336_ = lean_ptr_addr(v_struct_4333_);
v___x_4337_ = lean_ptr_addr(v_a_4335_);
v___x_4338_ = lean_usize_dec_eq(v___x_4336_, v___x_4337_);
if (v___x_4338_ == 0)
{
lean_object* v___x_4339_; lean_object* v___x_4340_; 
lean_inc(v_idx_4332_);
lean_inc(v_typeName_4331_);
lean_dec_ref_known(v___y_4308_, 3);
v___x_4339_ = l_Lean_Expr_proj___override(v_typeName_4331_, v_idx_4332_, v_a_4335_);
v___x_4340_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v___x_4339_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
return v___x_4340_;
}
else
{
lean_object* v___x_4341_; 
lean_dec(v_a_4335_);
v___x_4341_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v___y_4308_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
return v___x_4341_;
}
}
else
{
lean_dec_ref_known(v___y_4308_, 3);
lean_dec_ref(v_post_4284_);
lean_dec_ref(v_pre_4282_);
return v___x_4334_;
}
}
default: 
{
lean_object* v___x_4342_; 
v___x_4342_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4282_, v_post_4284_, v_usedLetOnly_4285_, v_skipConstInApp_4286_, v_skipInstances_4287_, v___y_4308_, v___y_4288_, v___y_4289_, v___y_4290_, v___y_4291_, v___y_4292_);
return v___x_4342_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4345_; lean_object* v___x_4347_; uint8_t v_isShared_4348_; uint8_t v_isSharedCheck_4352_; 
lean_dec_ref(v_post_4284_);
lean_dec_ref(v_e_4283_);
lean_dec_ref(v_pre_4282_);
v_a_4345_ = lean_ctor_get(v___x_4295_, 0);
v_isSharedCheck_4352_ = !lean_is_exclusive(v___x_4295_);
if (v_isSharedCheck_4352_ == 0)
{
v___x_4347_ = v___x_4295_;
v_isShared_4348_ = v_isSharedCheck_4352_;
goto v_resetjp_4346_;
}
else
{
lean_inc(v_a_4345_);
lean_dec(v___x_4295_);
v___x_4347_ = lean_box(0);
v_isShared_4348_ = v_isSharedCheck_4352_;
goto v_resetjp_4346_;
}
v_resetjp_4346_:
{
lean_object* v___x_4350_; 
if (v_isShared_4348_ == 0)
{
v___x_4350_ = v___x_4347_;
goto v_reusejp_4349_;
}
else
{
lean_object* v_reuseFailAlloc_4351_; 
v_reuseFailAlloc_4351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4351_, 0, v_a_4345_);
v___x_4350_ = v_reuseFailAlloc_4351_;
goto v_reusejp_4349_;
}
v_reusejp_4349_:
{
return v___x_4350_;
}
}
}
}
else
{
lean_object* v_a_4353_; lean_object* v___x_4355_; uint8_t v_isShared_4356_; uint8_t v_isSharedCheck_4360_; 
lean_dec_ref(v_post_4284_);
lean_dec_ref(v_e_4283_);
lean_dec_ref(v_pre_4282_);
v_a_4353_ = lean_ctor_get(v___x_4294_, 0);
v_isSharedCheck_4360_ = !lean_is_exclusive(v___x_4294_);
if (v_isSharedCheck_4360_ == 0)
{
v___x_4355_ = v___x_4294_;
v_isShared_4356_ = v_isSharedCheck_4360_;
goto v_resetjp_4354_;
}
else
{
lean_inc(v_a_4353_);
lean_dec(v___x_4294_);
v___x_4355_ = lean_box(0);
v_isShared_4356_ = v_isSharedCheck_4360_;
goto v_resetjp_4354_;
}
v_resetjp_4354_:
{
lean_object* v___x_4358_; 
if (v_isShared_4356_ == 0)
{
v___x_4358_ = v___x_4355_;
goto v_reusejp_4357_;
}
else
{
lean_object* v_reuseFailAlloc_4359_; 
v_reuseFailAlloc_4359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4359_, 0, v_a_4353_);
v___x_4358_ = v_reuseFailAlloc_4359_;
goto v_reusejp_4357_;
}
v_reusejp_4357_:
{
return v___x_4358_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1___boxed(lean_object* v___x_4361_, lean_object* v_pre_4362_, lean_object* v_e_4363_, lean_object* v_post_4364_, lean_object* v_usedLetOnly_4365_, lean_object* v_skipConstInApp_4366_, lean_object* v_skipInstances_4367_, lean_object* v___y_4368_, lean_object* v___y_4369_, lean_object* v___y_4370_, lean_object* v___y_4371_, lean_object* v___y_4372_, lean_object* v___y_4373_){
_start:
{
uint8_t v_usedLetOnly_boxed_4374_; uint8_t v_skipConstInApp_boxed_4375_; uint8_t v_skipInstances_boxed_4376_; lean_object* v_res_4377_; 
v_usedLetOnly_boxed_4374_ = lean_unbox(v_usedLetOnly_4365_);
v_skipConstInApp_boxed_4375_ = lean_unbox(v_skipConstInApp_4366_);
v_skipInstances_boxed_4376_ = lean_unbox(v_skipInstances_4367_);
v_res_4377_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1(v___x_4361_, v_pre_4362_, v_e_4363_, v_post_4364_, v_usedLetOnly_boxed_4374_, v_skipConstInApp_boxed_4375_, v_skipInstances_boxed_4376_, v___y_4368_, v___y_4369_, v___y_4370_, v___y_4371_, v___y_4372_);
lean_dec(v___y_4372_);
lean_dec_ref(v___y_4371_);
lean_dec(v___y_4370_);
lean_dec_ref(v___y_4369_);
lean_dec(v___y_4368_);
return v_res_4377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(lean_object* v_pre_4378_, lean_object* v_post_4379_, uint8_t v_usedLetOnly_4380_, uint8_t v_skipConstInApp_4381_, uint8_t v_skipInstances_4382_, lean_object* v_e_4383_, lean_object* v_a_4384_, lean_object* v___y_4385_, lean_object* v___y_4386_, lean_object* v___y_4387_, lean_object* v___y_4388_){
_start:
{
lean_object* v___x_4390_; lean_object* v___x_4391_; 
lean_inc(v_a_4384_);
v___x_4390_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_4390_, 0, lean_box(0));
lean_closure_set(v___x_4390_, 1, lean_box(0));
lean_closure_set(v___x_4390_, 2, v_a_4384_);
v___x_4391_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_box(0), v___x_4390_, v___y_4385_, v___y_4386_, v___y_4387_, v___y_4388_);
if (lean_obj_tag(v___x_4391_) == 0)
{
lean_object* v_a_4392_; lean_object* v___x_4394_; uint8_t v_isShared_4395_; uint8_t v_isSharedCheck_4426_; 
v_a_4392_ = lean_ctor_get(v___x_4391_, 0);
v_isSharedCheck_4426_ = !lean_is_exclusive(v___x_4391_);
if (v_isSharedCheck_4426_ == 0)
{
v___x_4394_ = v___x_4391_;
v_isShared_4395_ = v_isSharedCheck_4426_;
goto v_resetjp_4393_;
}
else
{
lean_inc(v_a_4392_);
lean_dec(v___x_4391_);
v___x_4394_ = lean_box(0);
v_isShared_4395_ = v_isSharedCheck_4426_;
goto v_resetjp_4393_;
}
v_resetjp_4393_:
{
lean_object* v___x_4396_; 
v___x_4396_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___redArg(v_a_4392_, v_e_4383_);
lean_dec(v_a_4392_);
if (lean_obj_tag(v___x_4396_) == 0)
{
lean_object* v___x_4397_; lean_object* v___x_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; lean_object* v___f_4401_; lean_object* v___x_4402_; 
lean_del_object(v___x_4394_);
v___x_4397_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__20___closed__0));
v___x_4398_ = lean_box(v_usedLetOnly_4380_);
v___x_4399_ = lean_box(v_skipConstInApp_4381_);
v___x_4400_ = lean_box(v_skipInstances_4382_);
lean_inc_ref(v_e_4383_);
v___f_4401_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1___boxed), 13, 7);
lean_closure_set(v___f_4401_, 0, v___x_4397_);
lean_closure_set(v___f_4401_, 1, v_pre_4378_);
lean_closure_set(v___f_4401_, 2, v_e_4383_);
lean_closure_set(v___f_4401_, 3, v_post_4379_);
lean_closure_set(v___f_4401_, 4, v___x_4398_);
lean_closure_set(v___f_4401_, 5, v___x_4399_);
lean_closure_set(v___f_4401_, 6, v___x_4400_);
v___x_4402_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(v___f_4401_, v_a_4384_, v___y_4385_, v___y_4386_, v___y_4387_, v___y_4388_);
if (lean_obj_tag(v___x_4402_) == 0)
{
lean_object* v_a_4403_; lean_object* v___f_4404_; lean_object* v___x_4405_; 
v_a_4403_ = lean_ctor_get(v___x_4402_, 0);
lean_inc_n(v_a_4403_, 2);
lean_dec_ref_known(v___x_4402_, 1);
lean_inc(v_a_4384_);
v___f_4404_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed), 4, 3);
lean_closure_set(v___f_4404_, 0, v_a_4384_);
lean_closure_set(v___f_4404_, 1, v_e_4383_);
lean_closure_set(v___f_4404_, 2, v_a_4403_);
v___x_4405_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_box(0), v___f_4404_, v___y_4385_, v___y_4386_, v___y_4387_, v___y_4388_);
if (lean_obj_tag(v___x_4405_) == 0)
{
lean_object* v___x_4407_; uint8_t v_isShared_4408_; uint8_t v_isSharedCheck_4412_; 
v_isSharedCheck_4412_ = !lean_is_exclusive(v___x_4405_);
if (v_isSharedCheck_4412_ == 0)
{
lean_object* v_unused_4413_; 
v_unused_4413_ = lean_ctor_get(v___x_4405_, 0);
lean_dec(v_unused_4413_);
v___x_4407_ = v___x_4405_;
v_isShared_4408_ = v_isSharedCheck_4412_;
goto v_resetjp_4406_;
}
else
{
lean_dec(v___x_4405_);
v___x_4407_ = lean_box(0);
v_isShared_4408_ = v_isSharedCheck_4412_;
goto v_resetjp_4406_;
}
v_resetjp_4406_:
{
lean_object* v___x_4410_; 
if (v_isShared_4408_ == 0)
{
lean_ctor_set(v___x_4407_, 0, v_a_4403_);
v___x_4410_ = v___x_4407_;
goto v_reusejp_4409_;
}
else
{
lean_object* v_reuseFailAlloc_4411_; 
v_reuseFailAlloc_4411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4411_, 0, v_a_4403_);
v___x_4410_ = v_reuseFailAlloc_4411_;
goto v_reusejp_4409_;
}
v_reusejp_4409_:
{
return v___x_4410_;
}
}
}
else
{
lean_object* v_a_4414_; lean_object* v___x_4416_; uint8_t v_isShared_4417_; uint8_t v_isSharedCheck_4421_; 
lean_dec(v_a_4403_);
v_a_4414_ = lean_ctor_get(v___x_4405_, 0);
v_isSharedCheck_4421_ = !lean_is_exclusive(v___x_4405_);
if (v_isSharedCheck_4421_ == 0)
{
v___x_4416_ = v___x_4405_;
v_isShared_4417_ = v_isSharedCheck_4421_;
goto v_resetjp_4415_;
}
else
{
lean_inc(v_a_4414_);
lean_dec(v___x_4405_);
v___x_4416_ = lean_box(0);
v_isShared_4417_ = v_isSharedCheck_4421_;
goto v_resetjp_4415_;
}
v_resetjp_4415_:
{
lean_object* v___x_4419_; 
if (v_isShared_4417_ == 0)
{
v___x_4419_ = v___x_4416_;
goto v_reusejp_4418_;
}
else
{
lean_object* v_reuseFailAlloc_4420_; 
v_reuseFailAlloc_4420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4420_, 0, v_a_4414_);
v___x_4419_ = v_reuseFailAlloc_4420_;
goto v_reusejp_4418_;
}
v_reusejp_4418_:
{
return v___x_4419_;
}
}
}
}
else
{
lean_dec_ref(v_e_4383_);
return v___x_4402_;
}
}
else
{
lean_object* v_val_4422_; lean_object* v___x_4424_; 
lean_dec_ref(v_e_4383_);
lean_dec_ref(v_post_4379_);
lean_dec_ref(v_pre_4378_);
v_val_4422_ = lean_ctor_get(v___x_4396_, 0);
lean_inc(v_val_4422_);
lean_dec_ref_known(v___x_4396_, 1);
if (v_isShared_4395_ == 0)
{
lean_ctor_set(v___x_4394_, 0, v_val_4422_);
v___x_4424_ = v___x_4394_;
goto v_reusejp_4423_;
}
else
{
lean_object* v_reuseFailAlloc_4425_; 
v_reuseFailAlloc_4425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4425_, 0, v_val_4422_);
v___x_4424_ = v_reuseFailAlloc_4425_;
goto v_reusejp_4423_;
}
v_reusejp_4423_:
{
return v___x_4424_;
}
}
}
}
else
{
lean_object* v_a_4427_; lean_object* v___x_4429_; uint8_t v_isShared_4430_; uint8_t v_isSharedCheck_4434_; 
lean_dec_ref(v_e_4383_);
lean_dec_ref(v_post_4379_);
lean_dec_ref(v_pre_4378_);
v_a_4427_ = lean_ctor_get(v___x_4391_, 0);
v_isSharedCheck_4434_ = !lean_is_exclusive(v___x_4391_);
if (v_isSharedCheck_4434_ == 0)
{
v___x_4429_ = v___x_4391_;
v_isShared_4430_ = v_isSharedCheck_4434_;
goto v_resetjp_4428_;
}
else
{
lean_inc(v_a_4427_);
lean_dec(v___x_4391_);
v___x_4429_ = lean_box(0);
v_isShared_4430_ = v_isSharedCheck_4434_;
goto v_resetjp_4428_;
}
v_resetjp_4428_:
{
lean_object* v___x_4432_; 
if (v_isShared_4430_ == 0)
{
v___x_4432_ = v___x_4429_;
goto v_reusejp_4431_;
}
else
{
lean_object* v_reuseFailAlloc_4433_; 
v_reuseFailAlloc_4433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4433_, 0, v_a_4427_);
v___x_4432_ = v_reuseFailAlloc_4433_;
goto v_reusejp_4431_;
}
v_reusejp_4431_:
{
return v___x_4432_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(lean_object* v_pre_4435_, lean_object* v_post_4436_, uint8_t v_usedLetOnly_4437_, uint8_t v_skipConstInApp_4438_, uint8_t v_skipInstances_4439_, lean_object* v_fvars_4440_, lean_object* v_e_4441_, lean_object* v_a_4442_, lean_object* v___y_4443_, lean_object* v___y_4444_, lean_object* v___y_4445_, lean_object* v___y_4446_){
_start:
{
if (lean_obj_tag(v_e_4441_) == 7)
{
lean_object* v_binderName_4448_; lean_object* v_binderType_4449_; lean_object* v_body_4450_; uint8_t v_binderInfo_4451_; lean_object* v___x_4452_; lean_object* v___x_4453_; lean_object* v___x_4454_; lean_object* v___f_4455_; lean_object* v___x_4456_; lean_object* v___x_4457_; 
v_binderName_4448_ = lean_ctor_get(v_e_4441_, 0);
lean_inc(v_binderName_4448_);
v_binderType_4449_ = lean_ctor_get(v_e_4441_, 1);
lean_inc_ref(v_binderType_4449_);
v_body_4450_ = lean_ctor_get(v_e_4441_, 2);
lean_inc_ref(v_body_4450_);
v_binderInfo_4451_ = lean_ctor_get_uint8(v_e_4441_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_4441_, 3);
v___x_4452_ = lean_box(v_usedLetOnly_4437_);
v___x_4453_ = lean_box(v_skipConstInApp_4438_);
v___x_4454_ = lean_box(v_skipInstances_4439_);
lean_inc_ref(v_post_4436_);
lean_inc_ref(v_pre_4435_);
lean_inc_ref(v_fvars_4440_);
v___f_4455_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0___boxed), 14, 7);
lean_closure_set(v___f_4455_, 0, v_fvars_4440_);
lean_closure_set(v___f_4455_, 1, v_pre_4435_);
lean_closure_set(v___f_4455_, 2, v_post_4436_);
lean_closure_set(v___f_4455_, 3, v___x_4452_);
lean_closure_set(v___f_4455_, 4, v___x_4453_);
lean_closure_set(v___f_4455_, 5, v___x_4454_);
lean_closure_set(v___f_4455_, 6, v_body_4450_);
v___x_4456_ = lean_expr_instantiate_rev(v_binderType_4449_, v_fvars_4440_);
lean_dec_ref(v_fvars_4440_);
lean_dec_ref(v_binderType_4449_);
v___x_4457_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4435_, v_post_4436_, v_usedLetOnly_4437_, v_skipConstInApp_4438_, v_skipInstances_4439_, v___x_4456_, v_a_4442_, v___y_4443_, v___y_4444_, v___y_4445_, v___y_4446_);
if (lean_obj_tag(v___x_4457_) == 0)
{
lean_object* v_a_4458_; uint8_t v___x_4459_; lean_object* v___x_4460_; 
v_a_4458_ = lean_ctor_get(v___x_4457_, 0);
lean_inc(v_a_4458_);
lean_dec_ref_known(v___x_4457_, 1);
v___x_4459_ = 0;
v___x_4460_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_binderName_4448_, v_binderInfo_4451_, v_a_4458_, v___f_4455_, v___x_4459_, v_a_4442_, v___y_4443_, v___y_4444_, v___y_4445_, v___y_4446_);
return v___x_4460_;
}
else
{
lean_dec_ref(v___f_4455_);
lean_dec(v_binderName_4448_);
return v___x_4457_;
}
}
else
{
lean_object* v___x_4461_; lean_object* v___x_4462_; 
v___x_4461_ = lean_expr_instantiate_rev(v_e_4441_, v_fvars_4440_);
lean_dec_ref(v_e_4441_);
lean_inc_ref(v_post_4436_);
lean_inc_ref(v_pre_4435_);
v___x_4462_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4435_, v_post_4436_, v_usedLetOnly_4437_, v_skipConstInApp_4438_, v_skipInstances_4439_, v___x_4461_, v_a_4442_, v___y_4443_, v___y_4444_, v___y_4445_, v___y_4446_);
if (lean_obj_tag(v___x_4462_) == 0)
{
lean_object* v_a_4463_; uint8_t v___x_4464_; uint8_t v___x_4465_; uint8_t v___x_4466_; lean_object* v___x_4467_; 
v_a_4463_ = lean_ctor_get(v___x_4462_, 0);
lean_inc(v_a_4463_);
lean_dec_ref_known(v___x_4462_, 1);
v___x_4464_ = 0;
v___x_4465_ = 1;
v___x_4466_ = 1;
v___x_4467_ = l_Lean_Meta_mkForallFVars(v_fvars_4440_, v_a_4463_, v___x_4464_, v_usedLetOnly_4437_, v___x_4465_, v___x_4466_, v___y_4443_, v___y_4444_, v___y_4445_, v___y_4446_);
lean_dec_ref(v_fvars_4440_);
if (lean_obj_tag(v___x_4467_) == 0)
{
lean_object* v_a_4468_; lean_object* v___x_4469_; 
v_a_4468_ = lean_ctor_get(v___x_4467_, 0);
lean_inc(v_a_4468_);
lean_dec_ref_known(v___x_4467_, 1);
v___x_4469_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4435_, v_post_4436_, v_usedLetOnly_4437_, v_skipConstInApp_4438_, v_skipInstances_4439_, v_a_4468_, v_a_4442_, v___y_4443_, v___y_4444_, v___y_4445_, v___y_4446_);
return v___x_4469_;
}
else
{
lean_dec_ref(v_post_4436_);
lean_dec_ref(v_pre_4435_);
return v___x_4467_;
}
}
else
{
lean_dec_ref(v_fvars_4440_);
lean_dec_ref(v_post_4436_);
lean_dec_ref(v_pre_4435_);
return v___x_4462_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0(lean_object* v_fvars_4470_, lean_object* v_pre_4471_, lean_object* v_post_4472_, uint8_t v_usedLetOnly_4473_, uint8_t v_skipConstInApp_4474_, uint8_t v_skipInstances_4475_, lean_object* v_body_4476_, lean_object* v_x_4477_, lean_object* v___y_4478_, lean_object* v___y_4479_, lean_object* v___y_4480_, lean_object* v___y_4481_, lean_object* v___y_4482_){
_start:
{
lean_object* v___x_4484_; lean_object* v___x_4485_; 
v___x_4484_ = lean_array_push(v_fvars_4470_, v_x_4477_);
v___x_4485_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(v_pre_4471_, v_post_4472_, v_usedLetOnly_4473_, v_skipConstInApp_4474_, v_skipInstances_4475_, v___x_4484_, v_body_4476_, v___y_4478_, v___y_4479_, v___y_4480_, v___y_4481_, v___y_4482_);
return v___x_4485_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3___boxed(lean_object* v_pre_4486_, lean_object* v_post_4487_, lean_object* v_usedLetOnly_4488_, lean_object* v_skipConstInApp_4489_, lean_object* v_skipInstances_4490_, lean_object* v_e_4491_, lean_object* v_a_4492_, lean_object* v___y_4493_, lean_object* v___y_4494_, lean_object* v___y_4495_, lean_object* v___y_4496_, lean_object* v___y_4497_){
_start:
{
uint8_t v_usedLetOnly_boxed_4498_; uint8_t v_skipConstInApp_boxed_4499_; uint8_t v_skipInstances_boxed_4500_; lean_object* v_res_4501_; 
v_usedLetOnly_boxed_4498_ = lean_unbox(v_usedLetOnly_4488_);
v_skipConstInApp_boxed_4499_ = lean_unbox(v_skipConstInApp_4489_);
v_skipInstances_boxed_4500_ = lean_unbox(v_skipInstances_4490_);
v_res_4501_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4486_, v_post_4487_, v_usedLetOnly_boxed_4498_, v_skipConstInApp_boxed_4499_, v_skipInstances_boxed_4500_, v_e_4491_, v_a_4492_, v___y_4493_, v___y_4494_, v___y_4495_, v___y_4496_);
lean_dec(v___y_4496_);
lean_dec_ref(v___y_4495_);
lean_dec(v___y_4494_);
lean_dec_ref(v___y_4493_);
lean_dec(v_a_4492_);
return v_res_4501_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2___boxed(lean_object* v_pre_4502_, lean_object* v_post_4503_, lean_object* v_usedLetOnly_4504_, lean_object* v_skipConstInApp_4505_, lean_object* v_skipInstances_4506_, lean_object* v_sz_4507_, lean_object* v_i_4508_, lean_object* v_bs_4509_, lean_object* v___y_4510_, lean_object* v___y_4511_, lean_object* v___y_4512_, lean_object* v___y_4513_, lean_object* v___y_4514_, lean_object* v___y_4515_){
_start:
{
uint8_t v_usedLetOnly_boxed_4516_; uint8_t v_skipConstInApp_boxed_4517_; uint8_t v_skipInstances_boxed_4518_; size_t v_sz_boxed_4519_; size_t v_i_boxed_4520_; lean_object* v_res_4521_; 
v_usedLetOnly_boxed_4516_ = lean_unbox(v_usedLetOnly_4504_);
v_skipConstInApp_boxed_4517_ = lean_unbox(v_skipConstInApp_4505_);
v_skipInstances_boxed_4518_ = lean_unbox(v_skipInstances_4506_);
v_sz_boxed_4519_ = lean_unbox_usize(v_sz_4507_);
lean_dec(v_sz_4507_);
v_i_boxed_4520_ = lean_unbox_usize(v_i_4508_);
lean_dec(v_i_4508_);
v_res_4521_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(v_pre_4502_, v_post_4503_, v_usedLetOnly_boxed_4516_, v_skipConstInApp_boxed_4517_, v_skipInstances_boxed_4518_, v_sz_boxed_4519_, v_i_boxed_4520_, v_bs_4509_, v___y_4510_, v___y_4511_, v___y_4512_, v___y_4513_, v___y_4514_);
lean_dec(v___y_4514_);
lean_dec_ref(v___y_4513_);
lean_dec(v___y_4512_);
lean_dec_ref(v___y_4511_);
lean_dec(v___y_4510_);
return v_res_4521_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___boxed(lean_object* v_pre_4522_, lean_object* v_post_4523_, lean_object* v_usedLetOnly_4524_, lean_object* v_skipConstInApp_4525_, lean_object* v_skipInstances_4526_, lean_object* v_e_4527_, lean_object* v_a_4528_, lean_object* v___y_4529_, lean_object* v___y_4530_, lean_object* v___y_4531_, lean_object* v___y_4532_, lean_object* v___y_4533_){
_start:
{
uint8_t v_usedLetOnly_boxed_4534_; uint8_t v_skipConstInApp_boxed_4535_; uint8_t v_skipInstances_boxed_4536_; lean_object* v_res_4537_; 
v_usedLetOnly_boxed_4534_ = lean_unbox(v_usedLetOnly_4524_);
v_skipConstInApp_boxed_4535_ = lean_unbox(v_skipConstInApp_4525_);
v_skipInstances_boxed_4536_ = lean_unbox(v_skipInstances_4526_);
v_res_4537_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4522_, v_post_4523_, v_usedLetOnly_boxed_4534_, v_skipConstInApp_boxed_4535_, v_skipInstances_boxed_4536_, v_e_4527_, v_a_4528_, v___y_4529_, v___y_4530_, v___y_4531_, v___y_4532_);
lean_dec(v___y_4532_);
lean_dec_ref(v___y_4531_);
lean_dec(v___y_4530_);
lean_dec_ref(v___y_4529_);
lean_dec(v_a_4528_);
return v_res_4537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___boxed(lean_object* v_pre_4538_, lean_object* v_post_4539_, lean_object* v_usedLetOnly_4540_, lean_object* v_skipConstInApp_4541_, lean_object* v_skipInstances_4542_, lean_object* v_fvars_4543_, lean_object* v_e_4544_, lean_object* v_a_4545_, lean_object* v___y_4546_, lean_object* v___y_4547_, lean_object* v___y_4548_, lean_object* v___y_4549_, lean_object* v___y_4550_){
_start:
{
uint8_t v_usedLetOnly_boxed_4551_; uint8_t v_skipConstInApp_boxed_4552_; uint8_t v_skipInstances_boxed_4553_; lean_object* v_res_4554_; 
v_usedLetOnly_boxed_4551_ = lean_unbox(v_usedLetOnly_4540_);
v_skipConstInApp_boxed_4552_ = lean_unbox(v_skipConstInApp_4541_);
v_skipInstances_boxed_4553_ = lean_unbox(v_skipInstances_4542_);
v_res_4554_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(v_pre_4538_, v_post_4539_, v_usedLetOnly_boxed_4551_, v_skipConstInApp_boxed_4552_, v_skipInstances_boxed_4553_, v_fvars_4543_, v_e_4544_, v_a_4545_, v___y_4546_, v___y_4547_, v___y_4548_, v___y_4549_);
lean_dec(v___y_4549_);
lean_dec_ref(v___y_4548_);
lean_dec(v___y_4547_);
lean_dec_ref(v___y_4546_);
lean_dec(v_a_4545_);
return v_res_4554_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___boxed(lean_object* v_pre_4555_, lean_object* v_post_4556_, lean_object* v_usedLetOnly_4557_, lean_object* v_skipConstInApp_4558_, lean_object* v_skipInstances_4559_, lean_object* v_fvars_4560_, lean_object* v_e_4561_, lean_object* v_a_4562_, lean_object* v___y_4563_, lean_object* v___y_4564_, lean_object* v___y_4565_, lean_object* v___y_4566_, lean_object* v___y_4567_){
_start:
{
uint8_t v_usedLetOnly_boxed_4568_; uint8_t v_skipConstInApp_boxed_4569_; uint8_t v_skipInstances_boxed_4570_; lean_object* v_res_4571_; 
v_usedLetOnly_boxed_4568_ = lean_unbox(v_usedLetOnly_4557_);
v_skipConstInApp_boxed_4569_ = lean_unbox(v_skipConstInApp_4558_);
v_skipInstances_boxed_4570_ = lean_unbox(v_skipInstances_4559_);
v_res_4571_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(v_pre_4555_, v_post_4556_, v_usedLetOnly_boxed_4568_, v_skipConstInApp_boxed_4569_, v_skipInstances_boxed_4570_, v_fvars_4560_, v_e_4561_, v_a_4562_, v___y_4563_, v___y_4564_, v___y_4565_, v___y_4566_);
lean_dec(v___y_4566_);
lean_dec_ref(v___y_4565_);
lean_dec(v___y_4564_);
lean_dec_ref(v___y_4563_);
lean_dec(v_a_4562_);
return v_res_4571_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___boxed(lean_object* v_pre_4572_, lean_object* v_post_4573_, lean_object* v_usedLetOnly_4574_, lean_object* v_skipConstInApp_4575_, lean_object* v_skipInstances_4576_, lean_object* v_fvars_4577_, lean_object* v_e_4578_, lean_object* v_a_4579_, lean_object* v___y_4580_, lean_object* v___y_4581_, lean_object* v___y_4582_, lean_object* v___y_4583_, lean_object* v___y_4584_){
_start:
{
uint8_t v_usedLetOnly_boxed_4585_; uint8_t v_skipConstInApp_boxed_4586_; uint8_t v_skipInstances_boxed_4587_; lean_object* v_res_4588_; 
v_usedLetOnly_boxed_4585_ = lean_unbox(v_usedLetOnly_4574_);
v_skipConstInApp_boxed_4586_ = lean_unbox(v_skipConstInApp_4575_);
v_skipInstances_boxed_4587_ = lean_unbox(v_skipInstances_4576_);
v_res_4588_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(v_pre_4572_, v_post_4573_, v_usedLetOnly_boxed_4585_, v_skipConstInApp_boxed_4586_, v_skipInstances_boxed_4587_, v_fvars_4577_, v_e_4578_, v_a_4579_, v___y_4580_, v___y_4581_, v___y_4582_, v___y_4583_);
lean_dec(v___y_4583_);
lean_dec_ref(v___y_4582_);
lean_dec(v___y_4581_);
lean_dec_ref(v___y_4580_);
lean_dec(v_a_4579_);
return v_res_4588_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___usize___boxed(lean_object* v_upperBound_4589_, lean_object* v___x_4590_, lean_object* v_pre_4591_, lean_object* v_post_4592_, lean_object* v_usedLetOnly_4593_, lean_object* v_skipConstInApp_4594_, lean_object* v_skipInstances_4595_, lean_object* v_a_4596_, lean_object* v_b_4597_, lean_object* v___y_4598_, lean_object* v___y_4599_, lean_object* v___y_4600_, lean_object* v___y_4601_, lean_object* v___y_4602_, lean_object* v___y_4603_){
_start:
{
size_t v_upperBound_11248__boxed_4604_; uint8_t v_usedLetOnly_boxed_4605_; uint8_t v_skipConstInApp_boxed_4606_; uint8_t v_skipInstances_boxed_4607_; size_t v_a_boxed_4608_; lean_object* v_res_4609_; 
v_upperBound_11248__boxed_4604_ = lean_unbox_usize(v_upperBound_4589_);
lean_dec(v_upperBound_4589_);
v_usedLetOnly_boxed_4605_ = lean_unbox(v_usedLetOnly_4593_);
v_skipConstInApp_boxed_4606_ = lean_unbox(v_skipConstInApp_4594_);
v_skipInstances_boxed_4607_ = lean_unbox(v_skipInstances_4595_);
v_a_boxed_4608_ = lean_unbox_usize(v_a_4596_);
lean_dec(v_a_4596_);
v_res_4609_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___usize(v_upperBound_11248__boxed_4604_, v___x_4590_, v_pre_4591_, v_post_4592_, v_usedLetOnly_boxed_4605_, v_skipConstInApp_boxed_4606_, v_skipInstances_boxed_4607_, v_a_boxed_4608_, v_b_4597_, v___y_4598_, v___y_4599_, v___y_4600_, v___y_4601_, v___y_4602_);
lean_dec(v___y_4602_);
lean_dec_ref(v___y_4601_);
lean_dec(v___y_4600_);
lean_dec_ref(v___y_4599_);
lean_dec(v___y_4598_);
lean_dec_ref(v___x_4590_);
return v_res_4609_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___boxed(lean_object* v_upperBound_4610_, lean_object* v___x_4611_, lean_object* v_pre_4612_, lean_object* v_post_4613_, lean_object* v_usedLetOnly_4614_, lean_object* v_skipConstInApp_4615_, lean_object* v_skipInstances_4616_, lean_object* v_a_4617_, lean_object* v_b_4618_, lean_object* v___y_4619_, lean_object* v___y_4620_, lean_object* v___y_4621_, lean_object* v___y_4622_, lean_object* v___y_4623_, lean_object* v___y_4624_){
_start:
{
uint8_t v_usedLetOnly_boxed_4625_; uint8_t v_skipConstInApp_boxed_4626_; uint8_t v_skipInstances_boxed_4627_; lean_object* v_res_4628_; 
v_usedLetOnly_boxed_4625_ = lean_unbox(v_usedLetOnly_4614_);
v_skipConstInApp_boxed_4626_ = lean_unbox(v_skipConstInApp_4615_);
v_skipInstances_boxed_4627_ = lean_unbox(v_skipInstances_4616_);
v_res_4628_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(v_upperBound_4610_, v___x_4611_, v_pre_4612_, v_post_4613_, v_usedLetOnly_boxed_4625_, v_skipConstInApp_boxed_4626_, v_skipInstances_boxed_4627_, v_a_4617_, v_b_4618_, v___y_4619_, v___y_4620_, v___y_4621_, v___y_4622_, v___y_4623_);
lean_dec(v___y_4623_);
lean_dec_ref(v___y_4622_);
lean_dec(v___y_4621_);
lean_dec_ref(v___y_4620_);
lean_dec(v___y_4619_);
lean_dec_ref(v___x_4611_);
lean_dec(v_upperBound_4610_);
return v_res_4628_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8___boxed(lean_object* v_skipInstances_4629_, lean_object* v_pre_4630_, lean_object* v_post_4631_, lean_object* v_usedLetOnly_4632_, lean_object* v_skipConstInApp_4633_, lean_object* v_x_4634_, lean_object* v_x_4635_, lean_object* v_x_4636_, lean_object* v___y_4637_, lean_object* v___y_4638_, lean_object* v___y_4639_, lean_object* v___y_4640_, lean_object* v___y_4641_, lean_object* v___y_4642_){
_start:
{
uint8_t v_skipInstances_boxed_4643_; uint8_t v_usedLetOnly_boxed_4644_; uint8_t v_skipConstInApp_boxed_4645_; lean_object* v_res_4646_; 
v_skipInstances_boxed_4643_ = lean_unbox(v_skipInstances_4629_);
v_usedLetOnly_boxed_4644_ = lean_unbox(v_usedLetOnly_4632_);
v_skipConstInApp_boxed_4645_ = lean_unbox(v_skipConstInApp_4633_);
v_res_4646_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(v_skipInstances_boxed_4643_, v_pre_4630_, v_post_4631_, v_usedLetOnly_boxed_4644_, v_skipConstInApp_boxed_4645_, v_x_4634_, v_x_4635_, v_x_4636_, v___y_4637_, v___y_4638_, v___y_4639_, v___y_4640_, v___y_4641_);
lean_dec(v___y_4641_);
lean_dec_ref(v___y_4640_);
lean_dec(v___y_4639_);
lean_dec_ref(v___y_4638_);
lean_dec(v___y_4637_);
return v_res_4646_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(lean_object* v_input_4647_, lean_object* v_pre_4648_, lean_object* v_post_4649_, uint8_t v_usedLetOnly_4650_, uint8_t v_skipConstInApp_4651_, lean_object* v___y_4652_, lean_object* v___y_4653_, lean_object* v___y_4654_, lean_object* v___y_4655_){
_start:
{
uint8_t v___x_4657_; lean_object* v___x_4658_; lean_object* v___x_4659_; lean_object* v_a_4660_; lean_object* v___x_4661_; 
v___x_4657_ = 0;
v___x_4658_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_4659_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_box(0), v___x_4658_, v___y_4652_, v___y_4653_, v___y_4654_, v___y_4655_);
v_a_4660_ = lean_ctor_get(v___x_4659_, 0);
lean_inc(v_a_4660_);
lean_dec_ref(v___x_4659_);
v___x_4661_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4648_, v_post_4649_, v_usedLetOnly_4650_, v_skipConstInApp_4651_, v___x_4657_, v_input_4647_, v_a_4660_, v___y_4652_, v___y_4653_, v___y_4654_, v___y_4655_);
if (lean_obj_tag(v___x_4661_) == 0)
{
lean_object* v_a_4662_; lean_object* v___x_4663_; lean_object* v___x_4664_; lean_object* v___x_4666_; uint8_t v_isShared_4667_; uint8_t v_isSharedCheck_4671_; 
v_a_4662_ = lean_ctor_get(v___x_4661_, 0);
lean_inc(v_a_4662_);
lean_dec_ref_known(v___x_4661_, 1);
v___x_4663_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_4663_, 0, lean_box(0));
lean_closure_set(v___x_4663_, 1, lean_box(0));
lean_closure_set(v___x_4663_, 2, v_a_4660_);
v___x_4664_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_box(0), v___x_4663_, v___y_4652_, v___y_4653_, v___y_4654_, v___y_4655_);
v_isSharedCheck_4671_ = !lean_is_exclusive(v___x_4664_);
if (v_isSharedCheck_4671_ == 0)
{
lean_object* v_unused_4672_; 
v_unused_4672_ = lean_ctor_get(v___x_4664_, 0);
lean_dec(v_unused_4672_);
v___x_4666_ = v___x_4664_;
v_isShared_4667_ = v_isSharedCheck_4671_;
goto v_resetjp_4665_;
}
else
{
lean_dec(v___x_4664_);
v___x_4666_ = lean_box(0);
v_isShared_4667_ = v_isSharedCheck_4671_;
goto v_resetjp_4665_;
}
v_resetjp_4665_:
{
lean_object* v___x_4669_; 
if (v_isShared_4667_ == 0)
{
lean_ctor_set(v___x_4666_, 0, v_a_4662_);
v___x_4669_ = v___x_4666_;
goto v_reusejp_4668_;
}
else
{
lean_object* v_reuseFailAlloc_4670_; 
v_reuseFailAlloc_4670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4670_, 0, v_a_4662_);
v___x_4669_ = v_reuseFailAlloc_4670_;
goto v_reusejp_4668_;
}
v_reusejp_4668_:
{
return v___x_4669_;
}
}
}
else
{
lean_dec(v_a_4660_);
return v___x_4661_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___boxed(lean_object* v_input_4673_, lean_object* v_pre_4674_, lean_object* v_post_4675_, lean_object* v_usedLetOnly_4676_, lean_object* v_skipConstInApp_4677_, lean_object* v___y_4678_, lean_object* v___y_4679_, lean_object* v___y_4680_, lean_object* v___y_4681_, lean_object* v___y_4682_){
_start:
{
uint8_t v_usedLetOnly_boxed_4683_; uint8_t v_skipConstInApp_boxed_4684_; lean_object* v_res_4685_; 
v_usedLetOnly_boxed_4683_ = lean_unbox(v_usedLetOnly_4676_);
v_skipConstInApp_boxed_4684_ = lean_unbox(v_skipConstInApp_4677_);
v_res_4685_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_input_4673_, v_pre_4674_, v_post_4675_, v_usedLetOnly_boxed_4683_, v_skipConstInApp_boxed_4684_, v___y_4678_, v___y_4679_, v___y_4680_, v___y_4681_);
lean_dec(v___y_4681_);
lean_dec_ref(v___y_4680_);
lean_dec(v___y_4679_);
lean_dec_ref(v___y_4678_);
return v_res_4685_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce(lean_object* v_e_4687_, uint8_t v_zetaDelta_4688_, uint8_t v_zetaHave_4689_, uint8_t v_beta_4690_, lean_object* v_a_4691_, lean_object* v_a_4692_, lean_object* v_a_4693_, lean_object* v_a_4694_){
_start:
{
lean_object* v_lctx_4696_; lean_object* v___x_4697_; lean_object* v___x_4698_; lean_object* v___x_4699_; lean_object* v___f_4700_; uint8_t v___x_4701_; 
v_lctx_4696_ = lean_ctor_get(v_a_4691_, 2);
lean_inc_ref(v_lctx_4696_);
v___x_4697_ = lean_local_ctx_num_indices(v_lctx_4696_);
v___x_4698_ = lean_box(v_zetaHave_4689_);
v___x_4699_ = lean_box(v_zetaDelta_4688_);
v___f_4700_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaReduce___lam__0___boxed), 9, 3);
lean_closure_set(v___f_4700_, 0, v___x_4698_);
lean_closure_set(v___f_4700_, 1, v___x_4697_);
lean_closure_set(v___f_4700_, 2, v___x_4699_);
v___x_4701_ = 1;
if (v_beta_4690_ == 0)
{
lean_object* v___f_4702_; lean_object* v___f_4703_; lean_object* v___x_4704_; 
v___f_4702_ = ((lean_object*)(l_Lean_Meta_zetaReduce___closed__0));
v___f_4703_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaReduce___lam__2___boxed), 7, 1);
lean_closure_set(v___f_4703_, 0, v___f_4700_);
v___x_4704_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_e_4687_, v___f_4703_, v___f_4702_, v___x_4701_, v_beta_4690_, v_a_4691_, v_a_4692_, v_a_4693_, v_a_4694_);
return v___x_4704_;
}
else
{
lean_object* v___f_4705_; lean_object* v___f_4706_; uint8_t v___x_4707_; lean_object* v___x_4708_; 
v___f_4705_ = ((lean_object*)(l_Lean_Meta_zetaReduce___closed__0));
v___f_4706_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaReduce___lam__4___boxed), 7, 1);
lean_closure_set(v___f_4706_, 0, v___f_4700_);
v___x_4707_ = 0;
v___x_4708_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_e_4687_, v___f_4706_, v___f_4705_, v___x_4701_, v___x_4707_, v_a_4691_, v_a_4692_, v_a_4693_, v_a_4694_);
return v___x_4708_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___boxed(lean_object* v_e_4709_, lean_object* v_zetaDelta_4710_, lean_object* v_zetaHave_4711_, lean_object* v_beta_4712_, lean_object* v_a_4713_, lean_object* v_a_4714_, lean_object* v_a_4715_, lean_object* v_a_4716_, lean_object* v_a_4717_){
_start:
{
uint8_t v_zetaDelta_boxed_4718_; uint8_t v_zetaHave_boxed_4719_; uint8_t v_beta_boxed_4720_; lean_object* v_res_4721_; 
v_zetaDelta_boxed_4718_ = lean_unbox(v_zetaDelta_4710_);
v_zetaHave_boxed_4719_ = lean_unbox(v_zetaHave_4711_);
v_beta_boxed_4720_ = lean_unbox(v_beta_4712_);
v_res_4721_ = l_Lean_Meta_zetaReduce(v_e_4709_, v_zetaDelta_boxed_4718_, v_zetaHave_boxed_4719_, v_beta_boxed_4720_, v_a_4713_, v_a_4714_, v_a_4715_, v_a_4716_);
lean_dec(v_a_4716_);
lean_dec_ref(v_a_4715_);
lean_dec(v_a_4714_);
lean_dec_ref(v_a_4713_);
return v_res_4721_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4(lean_object* v_upperBound_4722_, lean_object* v___x_4723_, lean_object* v_pre_4724_, lean_object* v_post_4725_, uint8_t v_usedLetOnly_4726_, uint8_t v_skipConstInApp_4727_, uint8_t v_skipInstances_4728_, lean_object* v___x_4729_, lean_object* v_inst_4730_, lean_object* v_R_4731_, lean_object* v_a_4732_, lean_object* v_b_4733_, lean_object* v_c_4734_, lean_object* v___y_4735_, lean_object* v___y_4736_, lean_object* v___y_4737_, lean_object* v___y_4738_, lean_object* v___y_4739_){
_start:
{
lean_object* v___x_4741_; 
v___x_4741_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(v_upperBound_4722_, v___x_4723_, v_pre_4724_, v_post_4725_, v_usedLetOnly_4726_, v_skipConstInApp_4727_, v_skipInstances_4728_, v_a_4732_, v_b_4733_, v___y_4735_, v___y_4736_, v___y_4737_, v___y_4738_, v___y_4739_);
return v___x_4741_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___boxed(lean_object** _args){
lean_object* v_upperBound_4742_ = _args[0];
lean_object* v___x_4743_ = _args[1];
lean_object* v_pre_4744_ = _args[2];
lean_object* v_post_4745_ = _args[3];
lean_object* v_usedLetOnly_4746_ = _args[4];
lean_object* v_skipConstInApp_4747_ = _args[5];
lean_object* v_skipInstances_4748_ = _args[6];
lean_object* v___x_4749_ = _args[7];
lean_object* v_inst_4750_ = _args[8];
lean_object* v_R_4751_ = _args[9];
lean_object* v_a_4752_ = _args[10];
lean_object* v_b_4753_ = _args[11];
lean_object* v_c_4754_ = _args[12];
lean_object* v___y_4755_ = _args[13];
lean_object* v___y_4756_ = _args[14];
lean_object* v___y_4757_ = _args[15];
lean_object* v___y_4758_ = _args[16];
lean_object* v___y_4759_ = _args[17];
lean_object* v___y_4760_ = _args[18];
_start:
{
uint8_t v_usedLetOnly_boxed_4761_; uint8_t v_skipConstInApp_boxed_4762_; uint8_t v_skipInstances_boxed_4763_; lean_object* v_res_4764_; 
v_usedLetOnly_boxed_4761_ = lean_unbox(v_usedLetOnly_4746_);
v_skipConstInApp_boxed_4762_ = lean_unbox(v_skipConstInApp_4747_);
v_skipInstances_boxed_4763_ = lean_unbox(v_skipInstances_4748_);
v_res_4764_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4(v_upperBound_4742_, v___x_4743_, v_pre_4744_, v_post_4745_, v_usedLetOnly_boxed_4761_, v_skipConstInApp_boxed_4762_, v_skipInstances_boxed_4763_, v___x_4749_, v_inst_4750_, v_R_4751_, v_a_4752_, v_b_4753_, v_c_4754_, v___y_4755_, v___y_4756_, v___y_4757_, v___y_4758_, v___y_4759_);
lean_dec(v___y_4759_);
lean_dec_ref(v___y_4758_);
lean_dec(v___y_4757_);
lean_dec_ref(v___y_4756_);
lean_dec(v___y_4755_);
lean_dec(v___x_4749_);
lean_dec_ref(v___x_4743_);
lean_dec(v_upperBound_4742_);
return v_res_4764_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6(lean_object* v_00_u03b1_4765_, lean_object* v_name_4766_, uint8_t v_bi_4767_, lean_object* v_type_4768_, lean_object* v_k_4769_, uint8_t v_kind_4770_, lean_object* v___y_4771_, lean_object* v___y_4772_, lean_object* v___y_4773_, lean_object* v___y_4774_, lean_object* v___y_4775_){
_start:
{
lean_object* v___x_4777_; 
v___x_4777_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_name_4766_, v_bi_4767_, v_type_4768_, v_k_4769_, v_kind_4770_, v___y_4771_, v___y_4772_, v___y_4773_, v___y_4774_, v___y_4775_);
return v___x_4777_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___boxed(lean_object* v_00_u03b1_4778_, lean_object* v_name_4779_, lean_object* v_bi_4780_, lean_object* v_type_4781_, lean_object* v_k_4782_, lean_object* v_kind_4783_, lean_object* v___y_4784_, lean_object* v___y_4785_, lean_object* v___y_4786_, lean_object* v___y_4787_, lean_object* v___y_4788_, lean_object* v___y_4789_){
_start:
{
uint8_t v_bi_boxed_4790_; uint8_t v_kind_boxed_4791_; lean_object* v_res_4792_; 
v_bi_boxed_4790_ = lean_unbox(v_bi_4780_);
v_kind_boxed_4791_ = lean_unbox(v_kind_4783_);
v_res_4792_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6(v_00_u03b1_4778_, v_name_4779_, v_bi_boxed_4790_, v_type_4781_, v_k_4782_, v_kind_boxed_4791_, v___y_4784_, v___y_4785_, v___y_4786_, v___y_4787_, v___y_4788_);
lean_dec(v___y_4788_);
lean_dec_ref(v___y_4787_);
lean_dec(v___y_4786_);
lean_dec_ref(v___y_4785_);
lean_dec(v___y_4784_);
return v_res_4792_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9(lean_object* v_00_u03b1_4793_, lean_object* v_name_4794_, lean_object* v_type_4795_, lean_object* v_val_4796_, lean_object* v_k_4797_, uint8_t v_nondep_4798_, uint8_t v_kind_4799_, lean_object* v___y_4800_, lean_object* v___y_4801_, lean_object* v___y_4802_, lean_object* v___y_4803_, lean_object* v___y_4804_){
_start:
{
lean_object* v___x_4806_; 
v___x_4806_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(v_name_4794_, v_type_4795_, v_val_4796_, v_k_4797_, v_nondep_4798_, v_kind_4799_, v___y_4800_, v___y_4801_, v___y_4802_, v___y_4803_, v___y_4804_);
return v___x_4806_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___boxed(lean_object* v_00_u03b1_4807_, lean_object* v_name_4808_, lean_object* v_type_4809_, lean_object* v_val_4810_, lean_object* v_k_4811_, lean_object* v_nondep_4812_, lean_object* v_kind_4813_, lean_object* v___y_4814_, lean_object* v___y_4815_, lean_object* v___y_4816_, lean_object* v___y_4817_, lean_object* v___y_4818_, lean_object* v___y_4819_){
_start:
{
uint8_t v_nondep_boxed_4820_; uint8_t v_kind_boxed_4821_; lean_object* v_res_4822_; 
v_nondep_boxed_4820_ = lean_unbox(v_nondep_4812_);
v_kind_boxed_4821_ = lean_unbox(v_kind_4813_);
v_res_4822_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9(v_00_u03b1_4807_, v_name_4808_, v_type_4809_, v_val_4810_, v_k_4811_, v_nondep_boxed_4820_, v_kind_boxed_4821_, v___y_4814_, v___y_4815_, v___y_4816_, v___y_4817_, v___y_4818_);
lean_dec(v___y_4818_);
lean_dec_ref(v___y_4817_);
lean_dec(v___y_4816_);
lean_dec_ref(v___y_4815_);
lean_dec(v___y_4814_);
return v_res_4822_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12(lean_object* v_00_u03b1_4823_, lean_object* v_ref_4824_, lean_object* v___y_4825_, lean_object* v___y_4826_, lean_object* v___y_4827_, lean_object* v___y_4828_){
_start:
{
lean_object* v___x_4830_; 
v___x_4830_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(v_ref_4824_);
return v___x_4830_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___boxed(lean_object* v_00_u03b1_4831_, lean_object* v_ref_4832_, lean_object* v___y_4833_, lean_object* v___y_4834_, lean_object* v___y_4835_, lean_object* v___y_4836_, lean_object* v___y_4837_){
_start:
{
lean_object* v_res_4838_; 
v_res_4838_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12(v_00_u03b1_4831_, v_ref_4832_, v___y_4833_, v___y_4834_, v___y_4835_, v___y_4836_);
lean_dec(v___y_4836_);
lean_dec_ref(v___y_4835_);
lean_dec(v___y_4834_);
lean_dec_ref(v___y_4833_);
return v_res_4838_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9(lean_object* v_00_u03b1_4839_, lean_object* v_x_4840_, lean_object* v___y_4841_, lean_object* v___y_4842_, lean_object* v___y_4843_, lean_object* v___y_4844_, lean_object* v___y_4845_){
_start:
{
lean_object* v___x_4847_; 
v___x_4847_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(v_x_4840_, v___y_4841_, v___y_4842_, v___y_4843_, v___y_4844_, v___y_4845_);
return v___x_4847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___boxed(lean_object* v_00_u03b1_4848_, lean_object* v_x_4849_, lean_object* v___y_4850_, lean_object* v___y_4851_, lean_object* v___y_4852_, lean_object* v___y_4853_, lean_object* v___y_4854_, lean_object* v___y_4855_){
_start:
{
lean_object* v_res_4856_; 
v_res_4856_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9(v_00_u03b1_4848_, v_x_4849_, v___y_4850_, v___y_4851_, v___y_4852_, v___y_4853_, v___y_4854_);
lean_dec(v___y_4854_);
lean_dec_ref(v___y_4853_);
lean_dec(v___y_4852_);
lean_dec_ref(v___y_4851_);
lean_dec(v___y_4850_);
return v_res_4856_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(lean_object* v_a_4857_, lean_object* v_as_4858_, size_t v_i_4859_, size_t v_stop_4860_){
_start:
{
uint8_t v___x_4861_; 
v___x_4861_ = lean_usize_dec_eq(v_i_4859_, v_stop_4860_);
if (v___x_4861_ == 0)
{
lean_object* v___x_4862_; uint8_t v___x_4863_; 
v___x_4862_ = lean_array_uget_borrowed(v_as_4858_, v_i_4859_);
v___x_4863_ = l_Lean_instBEqFVarId_beq(v_a_4857_, v___x_4862_);
if (v___x_4863_ == 0)
{
size_t v___x_4864_; size_t v___x_4865_; 
v___x_4864_ = ((size_t)1ULL);
v___x_4865_ = lean_usize_add(v_i_4859_, v___x_4864_);
v_i_4859_ = v___x_4865_;
goto _start;
}
else
{
return v___x_4863_;
}
}
else
{
uint8_t v___x_4867_; 
v___x_4867_ = 0;
return v___x_4867_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0___boxed(lean_object* v_a_4868_, lean_object* v_as_4869_, lean_object* v_i_4870_, lean_object* v_stop_4871_){
_start:
{
size_t v_i_boxed_4872_; size_t v_stop_boxed_4873_; uint8_t v_res_4874_; lean_object* v_r_4875_; 
v_i_boxed_4872_ = lean_unbox_usize(v_i_4870_);
lean_dec(v_i_4870_);
v_stop_boxed_4873_ = lean_unbox_usize(v_stop_4871_);
lean_dec(v_stop_4871_);
v_res_4874_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(v_a_4868_, v_as_4869_, v_i_boxed_4872_, v_stop_boxed_4873_);
lean_dec_ref(v_as_4869_);
lean_dec(v_a_4868_);
v_r_4875_ = lean_box(v_res_4874_);
return v_r_4875_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(lean_object* v_as_4876_, lean_object* v_a_4877_){
_start:
{
lean_object* v___x_4878_; lean_object* v___x_4879_; uint8_t v___x_4880_; 
v___x_4878_ = lean_unsigned_to_nat(0u);
v___x_4879_ = lean_array_get_size(v_as_4876_);
v___x_4880_ = lean_nat_dec_lt(v___x_4878_, v___x_4879_);
if (v___x_4880_ == 0)
{
return v___x_4880_;
}
else
{
size_t v___x_4881_; size_t v___x_4882_; uint8_t v___x_4883_; 
v___x_4881_ = ((size_t)0ULL);
v___x_4882_ = lean_usize_of_nat(v___x_4879_);
v___x_4883_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(v_a_4877_, v_as_4876_, v___x_4881_, v___x_4882_);
return v___x_4883_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0___boxed(lean_object* v_as_4884_, lean_object* v_a_4885_){
_start:
{
uint8_t v_res_4886_; lean_object* v_r_4887_; 
v_res_4886_ = l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(v_as_4884_, v_a_4885_);
lean_dec(v_a_4885_);
lean_dec_ref(v_as_4884_);
v_r_4887_ = lean_box(v_res_4886_);
return v_r_4887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1(lean_object* v_fvars_4888_, lean_object* v_e_4889_, lean_object* v___y_4890_, lean_object* v___y_4891_, lean_object* v___y_4892_, lean_object* v___y_4893_){
_start:
{
lean_object* v___x_4895_; 
v___x_4895_ = l_Lean_Expr_getAppFn(v_e_4889_);
if (lean_obj_tag(v___x_4895_) == 1)
{
lean_object* v_fvarId_4896_; uint8_t v___x_4900_; 
v_fvarId_4896_ = lean_ctor_get(v___x_4895_, 0);
lean_inc(v_fvarId_4896_);
lean_dec_ref_known(v___x_4895_, 1);
v___x_4900_ = l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(v_fvars_4888_, v_fvarId_4896_);
if (v___x_4900_ == 0)
{
lean_dec(v_fvarId_4896_);
lean_dec_ref(v_e_4889_);
goto v___jp_4897_;
}
else
{
uint8_t v___x_4901_; lean_object* v___x_4902_; 
v___x_4901_ = 0;
v___x_4902_ = l_Lean_FVarId_getValue_x3f___redArg(v_fvarId_4896_, v___x_4901_, v___y_4890_, v___y_4892_, v___y_4893_);
if (lean_obj_tag(v___x_4902_) == 0)
{
lean_object* v_a_4903_; 
v_a_4903_ = lean_ctor_get(v___x_4902_, 0);
lean_inc(v_a_4903_);
lean_dec_ref_known(v___x_4902_, 1);
if (lean_obj_tag(v_a_4903_) == 1)
{
lean_object* v_val_4904_; lean_object* v___x_4906_; uint8_t v_isShared_4907_; uint8_t v_isSharedCheck_4927_; 
v_val_4904_ = lean_ctor_get(v_a_4903_, 0);
v_isSharedCheck_4927_ = !lean_is_exclusive(v_a_4903_);
if (v_isSharedCheck_4927_ == 0)
{
v___x_4906_ = v_a_4903_;
v_isShared_4907_ = v_isSharedCheck_4927_;
goto v_resetjp_4905_;
}
else
{
lean_inc(v_val_4904_);
lean_dec(v_a_4903_);
v___x_4906_ = lean_box(0);
v_isShared_4907_ = v_isSharedCheck_4927_;
goto v_resetjp_4905_;
}
v_resetjp_4905_:
{
lean_object* v___x_4908_; lean_object* v_a_4909_; lean_object* v___x_4911_; uint8_t v_isShared_4912_; uint8_t v_isSharedCheck_4926_; 
v___x_4908_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_val_4904_, v___y_4891_);
v_a_4909_ = lean_ctor_get(v___x_4908_, 0);
v_isSharedCheck_4926_ = !lean_is_exclusive(v___x_4908_);
if (v_isSharedCheck_4926_ == 0)
{
v___x_4911_ = v___x_4908_;
v_isShared_4912_ = v_isSharedCheck_4926_;
goto v_resetjp_4910_;
}
else
{
lean_inc(v_a_4909_);
lean_dec(v___x_4908_);
v___x_4911_ = lean_box(0);
v_isShared_4912_ = v_isSharedCheck_4926_;
goto v_resetjp_4910_;
}
v_resetjp_4910_:
{
lean_object* v_dummy_4913_; lean_object* v_nargs_4914_; lean_object* v___x_4915_; lean_object* v___x_4916_; lean_object* v___x_4917_; lean_object* v___x_4918_; lean_object* v___x_4919_; lean_object* v___x_4921_; 
v_dummy_4913_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0);
v_nargs_4914_ = l_Lean_Expr_getAppNumArgs(v_e_4889_);
lean_inc(v_nargs_4914_);
v___x_4915_ = lean_mk_array(v_nargs_4914_, v_dummy_4913_);
v___x_4916_ = lean_unsigned_to_nat(1u);
v___x_4917_ = lean_nat_sub(v_nargs_4914_, v___x_4916_);
lean_dec(v_nargs_4914_);
v___x_4918_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_4889_, v___x_4915_, v___x_4917_);
v___x_4919_ = l_Lean_Expr_beta(v_a_4909_, v___x_4918_);
if (v_isShared_4907_ == 0)
{
lean_ctor_set(v___x_4906_, 0, v___x_4919_);
v___x_4921_ = v___x_4906_;
goto v_reusejp_4920_;
}
else
{
lean_object* v_reuseFailAlloc_4925_; 
v_reuseFailAlloc_4925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4925_, 0, v___x_4919_);
v___x_4921_ = v_reuseFailAlloc_4925_;
goto v_reusejp_4920_;
}
v_reusejp_4920_:
{
lean_object* v___x_4923_; 
if (v_isShared_4912_ == 0)
{
lean_ctor_set(v___x_4911_, 0, v___x_4921_);
v___x_4923_ = v___x_4911_;
goto v_reusejp_4922_;
}
else
{
lean_object* v_reuseFailAlloc_4924_; 
v_reuseFailAlloc_4924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4924_, 0, v___x_4921_);
v___x_4923_ = v_reuseFailAlloc_4924_;
goto v_reusejp_4922_;
}
v_reusejp_4922_:
{
return v___x_4923_;
}
}
}
}
}
else
{
lean_dec(v_a_4903_);
lean_dec_ref(v_e_4889_);
goto v___jp_4897_;
}
}
else
{
lean_object* v_a_4928_; lean_object* v___x_4930_; uint8_t v_isShared_4931_; uint8_t v_isSharedCheck_4935_; 
lean_dec_ref(v_e_4889_);
v_a_4928_ = lean_ctor_get(v___x_4902_, 0);
v_isSharedCheck_4935_ = !lean_is_exclusive(v___x_4902_);
if (v_isSharedCheck_4935_ == 0)
{
v___x_4930_ = v___x_4902_;
v_isShared_4931_ = v_isSharedCheck_4935_;
goto v_resetjp_4929_;
}
else
{
lean_inc(v_a_4928_);
lean_dec(v___x_4902_);
v___x_4930_ = lean_box(0);
v_isShared_4931_ = v_isSharedCheck_4935_;
goto v_resetjp_4929_;
}
v_resetjp_4929_:
{
lean_object* v___x_4933_; 
if (v_isShared_4931_ == 0)
{
v___x_4933_ = v___x_4930_;
goto v_reusejp_4932_;
}
else
{
lean_object* v_reuseFailAlloc_4934_; 
v_reuseFailAlloc_4934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4934_, 0, v_a_4928_);
v___x_4933_ = v_reuseFailAlloc_4934_;
goto v_reusejp_4932_;
}
v_reusejp_4932_:
{
return v___x_4933_;
}
}
}
}
v___jp_4897_:
{
lean_object* v___x_4898_; lean_object* v___x_4899_; 
v___x_4898_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_4899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4899_, 0, v___x_4898_);
return v___x_4899_;
}
}
else
{
lean_object* v___x_4936_; lean_object* v___x_4937_; 
lean_dec_ref(v___x_4895_);
lean_dec_ref(v_e_4889_);
v___x_4936_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_4937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4937_, 0, v___x_4936_);
return v___x_4937_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1___boxed(lean_object* v_fvars_4938_, lean_object* v_e_4939_, lean_object* v___y_4940_, lean_object* v___y_4941_, lean_object* v___y_4942_, lean_object* v___y_4943_, lean_object* v___y_4944_){
_start:
{
lean_object* v_res_4945_; 
v_res_4945_ = l_Lean_Meta_zetaDeltaFVars___lam__1(v_fvars_4938_, v_e_4939_, v___y_4940_, v___y_4941_, v___y_4942_, v___y_4943_);
lean_dec(v___y_4943_);
lean_dec_ref(v___y_4942_);
lean_dec(v___y_4941_);
lean_dec_ref(v___y_4940_);
lean_dec_ref(v_fvars_4938_);
return v_res_4945_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars(lean_object* v_e_4946_, lean_object* v_fvars_4947_, lean_object* v_a_4948_, lean_object* v_a_4949_, lean_object* v_a_4950_, lean_object* v_a_4951_){
_start:
{
lean_object* v___f_4953_; lean_object* v_pre_4954_; uint8_t v___x_4955_; lean_object* v___x_4956_; 
v___f_4953_ = ((lean_object*)(l_Lean_Meta_zetaReduce___closed__0));
v_pre_4954_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaDeltaFVars___lam__1___boxed), 7, 1);
lean_closure_set(v_pre_4954_, 0, v_fvars_4947_);
v___x_4955_ = 0;
v___x_4956_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_e_4946_, v_pre_4954_, v___f_4953_, v___x_4955_, v___x_4955_, v_a_4948_, v_a_4949_, v_a_4950_, v_a_4951_);
return v___x_4956_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___boxed(lean_object* v_e_4957_, lean_object* v_fvars_4958_, lean_object* v_a_4959_, lean_object* v_a_4960_, lean_object* v_a_4961_, lean_object* v_a_4962_, lean_object* v_a_4963_){
_start:
{
lean_object* v_res_4964_; 
v_res_4964_ = l_Lean_Meta_zetaDeltaFVars(v_e_4957_, v_fvars_4958_, v_a_4959_, v_a_4960_, v_a_4961_, v_a_4962_);
lean_dec(v_a_4962_);
lean_dec_ref(v_a_4961_);
lean_dec(v_a_4960_);
lean_dec_ref(v_a_4959_);
return v_res_4964_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_4965_; 
v___x_4965_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_4965_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_4966_; lean_object* v___x_4967_; 
v___x_4966_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0);
v___x_4967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4967_, 0, v___x_4966_);
return v___x_4967_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_4968_; lean_object* v___x_4969_; 
v___x_4968_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1);
v___x_4969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4969_, 0, v___x_4968_);
lean_ctor_set(v___x_4969_, 1, v___x_4968_);
return v___x_4969_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(lean_object* v_env_4970_, lean_object* v___y_4971_){
_start:
{
lean_object* v___x_4973_; lean_object* v_nextMacroScope_4974_; lean_object* v_ngen_4975_; lean_object* v_auxDeclNGen_4976_; lean_object* v_traceState_4977_; lean_object* v_recordedDeps_4978_; lean_object* v_messages_4979_; lean_object* v_infoState_4980_; lean_object* v_snapshotTasks_4981_; lean_object* v___x_4983_; uint8_t v_isShared_4984_; uint8_t v_isSharedCheck_4992_; 
v___x_4973_ = lean_st_ref_take(v___y_4971_);
v_nextMacroScope_4974_ = lean_ctor_get(v___x_4973_, 1);
v_ngen_4975_ = lean_ctor_get(v___x_4973_, 2);
v_auxDeclNGen_4976_ = lean_ctor_get(v___x_4973_, 3);
v_traceState_4977_ = lean_ctor_get(v___x_4973_, 4);
v_recordedDeps_4978_ = lean_ctor_get(v___x_4973_, 6);
v_messages_4979_ = lean_ctor_get(v___x_4973_, 7);
v_infoState_4980_ = lean_ctor_get(v___x_4973_, 8);
v_snapshotTasks_4981_ = lean_ctor_get(v___x_4973_, 9);
v_isSharedCheck_4992_ = !lean_is_exclusive(v___x_4973_);
if (v_isSharedCheck_4992_ == 0)
{
lean_object* v_unused_4993_; lean_object* v_unused_4994_; 
v_unused_4993_ = lean_ctor_get(v___x_4973_, 5);
lean_dec(v_unused_4993_);
v_unused_4994_ = lean_ctor_get(v___x_4973_, 0);
lean_dec(v_unused_4994_);
v___x_4983_ = v___x_4973_;
v_isShared_4984_ = v_isSharedCheck_4992_;
goto v_resetjp_4982_;
}
else
{
lean_inc(v_snapshotTasks_4981_);
lean_inc(v_infoState_4980_);
lean_inc(v_messages_4979_);
lean_inc(v_recordedDeps_4978_);
lean_inc(v_traceState_4977_);
lean_inc(v_auxDeclNGen_4976_);
lean_inc(v_ngen_4975_);
lean_inc(v_nextMacroScope_4974_);
lean_dec(v___x_4973_);
v___x_4983_ = lean_box(0);
v_isShared_4984_ = v_isSharedCheck_4992_;
goto v_resetjp_4982_;
}
v_resetjp_4982_:
{
lean_object* v___x_4985_; lean_object* v___x_4986_; lean_object* v___x_4988_; 
v___x_4985_ = lean_box(0);
v___x_4986_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2);
if (v_isShared_4984_ == 0)
{
lean_ctor_set(v___x_4983_, 5, v___x_4986_);
lean_ctor_set(v___x_4983_, 0, v_env_4970_);
v___x_4988_ = v___x_4983_;
goto v_reusejp_4987_;
}
else
{
lean_object* v_reuseFailAlloc_4991_; 
v_reuseFailAlloc_4991_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4991_, 0, v_env_4970_);
lean_ctor_set(v_reuseFailAlloc_4991_, 1, v_nextMacroScope_4974_);
lean_ctor_set(v_reuseFailAlloc_4991_, 2, v_ngen_4975_);
lean_ctor_set(v_reuseFailAlloc_4991_, 3, v_auxDeclNGen_4976_);
lean_ctor_set(v_reuseFailAlloc_4991_, 4, v_traceState_4977_);
lean_ctor_set(v_reuseFailAlloc_4991_, 5, v___x_4986_);
lean_ctor_set(v_reuseFailAlloc_4991_, 6, v_recordedDeps_4978_);
lean_ctor_set(v_reuseFailAlloc_4991_, 7, v_messages_4979_);
lean_ctor_set(v_reuseFailAlloc_4991_, 8, v_infoState_4980_);
lean_ctor_set(v_reuseFailAlloc_4991_, 9, v_snapshotTasks_4981_);
v___x_4988_ = v_reuseFailAlloc_4991_;
goto v_reusejp_4987_;
}
v_reusejp_4987_:
{
lean_object* v___x_4989_; lean_object* v___x_4990_; 
v___x_4989_ = lean_st_ref_put(v___y_4971_, v___x_4988_);
v___x_4990_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4990_, 0, v___x_4985_);
return v___x_4990_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___boxed(lean_object* v_env_4995_, lean_object* v___y_4996_, lean_object* v___y_4997_){
_start:
{
lean_object* v_res_4998_; 
v_res_4998_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4995_, v___y_4996_);
lean_dec(v___y_4996_);
return v_res_4998_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0(lean_object* v_env_4999_, lean_object* v___y_5000_, lean_object* v___y_5001_){
_start:
{
lean_object* v___x_5003_; 
v___x_5003_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4999_, v___y_5001_);
return v___x_5003_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___boxed(lean_object* v_env_5004_, lean_object* v___y_5005_, lean_object* v___y_5006_, lean_object* v___y_5007_){
_start:
{
lean_object* v_res_5008_; 
v_res_5008_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0(v_env_5004_, v___y_5005_, v___y_5006_);
lean_dec(v___y_5006_);
lean_dec_ref(v___y_5005_);
return v_res_5008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1(lean_object* v_env_5009_, lean_object* v___x_5010_, uint8_t v___x_5011_, lean_object* v_e_5012_, lean_object* v___y_5013_, lean_object* v___y_5014_){
_start:
{
if (lean_obj_tag(v_e_5012_) == 4)
{
lean_object* v_declName_5016_; lean_object* v_us_5017_; uint8_t v___x_5018_; uint8_t v___x_5019_; 
v_declName_5016_ = lean_ctor_get(v_e_5012_, 0);
v_us_5017_ = lean_ctor_get(v_e_5012_, 1);
v___x_5018_ = 1;
lean_inc(v_declName_5016_);
v___x_5019_ = l_Lean_Environment_contains(v_env_5009_, v_declName_5016_, v___x_5018_);
if (v___x_5019_ == 0)
{
lean_object* v___x_5020_; 
lean_inc(v_declName_5016_);
v___x_5020_ = l_Lean_Environment_find_x3f(v___x_5010_, v_declName_5016_, v___x_5011_);
if (lean_obj_tag(v___x_5020_) == 1)
{
lean_object* v_val_5021_; lean_object* v___x_5023_; uint8_t v_isShared_5024_; uint8_t v_isSharedCheck_5050_; 
v_val_5021_ = lean_ctor_get(v___x_5020_, 0);
v_isSharedCheck_5050_ = !lean_is_exclusive(v___x_5020_);
if (v_isSharedCheck_5050_ == 0)
{
v___x_5023_ = v___x_5020_;
v_isShared_5024_ = v_isSharedCheck_5050_;
goto v_resetjp_5022_;
}
else
{
lean_inc(v_val_5021_);
lean_dec(v___x_5020_);
v___x_5023_ = lean_box(0);
v_isShared_5024_ = v_isSharedCheck_5050_;
goto v_resetjp_5022_;
}
v_resetjp_5022_:
{
uint8_t v___x_5025_; 
v___x_5025_ = l_Lean_ConstantInfo_hasValue(v_val_5021_, v___x_5018_);
if (v___x_5025_ == 0)
{
lean_object* v___x_5027_; 
lean_dec(v_val_5021_);
if (v_isShared_5024_ == 0)
{
lean_ctor_set_tag(v___x_5023_, 0);
lean_ctor_set(v___x_5023_, 0, v_e_5012_);
v___x_5027_ = v___x_5023_;
goto v_reusejp_5026_;
}
else
{
lean_object* v_reuseFailAlloc_5029_; 
v_reuseFailAlloc_5029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5029_, 0, v_e_5012_);
v___x_5027_ = v_reuseFailAlloc_5029_;
goto v_reusejp_5026_;
}
v_reusejp_5026_:
{
lean_object* v___x_5028_; 
v___x_5028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5028_, 0, v___x_5027_);
return v___x_5028_;
}
}
else
{
lean_object* v___x_5030_; 
lean_inc(v_us_5017_);
lean_dec_ref_known(v_e_5012_, 2);
v___x_5030_ = l_Lean_Core_instantiateValueLevelParams(v_val_5021_, v_us_5017_, v___x_5018_, v___y_5013_, v___y_5014_);
lean_dec(v_val_5021_);
if (lean_obj_tag(v___x_5030_) == 0)
{
lean_object* v_a_5031_; lean_object* v___x_5033_; uint8_t v_isShared_5034_; uint8_t v_isSharedCheck_5041_; 
v_a_5031_ = lean_ctor_get(v___x_5030_, 0);
v_isSharedCheck_5041_ = !lean_is_exclusive(v___x_5030_);
if (v_isSharedCheck_5041_ == 0)
{
v___x_5033_ = v___x_5030_;
v_isShared_5034_ = v_isSharedCheck_5041_;
goto v_resetjp_5032_;
}
else
{
lean_inc(v_a_5031_);
lean_dec(v___x_5030_);
v___x_5033_ = lean_box(0);
v_isShared_5034_ = v_isSharedCheck_5041_;
goto v_resetjp_5032_;
}
v_resetjp_5032_:
{
lean_object* v___x_5036_; 
if (v_isShared_5024_ == 0)
{
lean_ctor_set(v___x_5023_, 0, v_a_5031_);
v___x_5036_ = v___x_5023_;
goto v_reusejp_5035_;
}
else
{
lean_object* v_reuseFailAlloc_5040_; 
v_reuseFailAlloc_5040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5040_, 0, v_a_5031_);
v___x_5036_ = v_reuseFailAlloc_5040_;
goto v_reusejp_5035_;
}
v_reusejp_5035_:
{
lean_object* v___x_5038_; 
if (v_isShared_5034_ == 0)
{
lean_ctor_set(v___x_5033_, 0, v___x_5036_);
v___x_5038_ = v___x_5033_;
goto v_reusejp_5037_;
}
else
{
lean_object* v_reuseFailAlloc_5039_; 
v_reuseFailAlloc_5039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5039_, 0, v___x_5036_);
v___x_5038_ = v_reuseFailAlloc_5039_;
goto v_reusejp_5037_;
}
v_reusejp_5037_:
{
return v___x_5038_;
}
}
}
}
else
{
lean_object* v_a_5042_; lean_object* v___x_5044_; uint8_t v_isShared_5045_; uint8_t v_isSharedCheck_5049_; 
lean_del_object(v___x_5023_);
v_a_5042_ = lean_ctor_get(v___x_5030_, 0);
v_isSharedCheck_5049_ = !lean_is_exclusive(v___x_5030_);
if (v_isSharedCheck_5049_ == 0)
{
v___x_5044_ = v___x_5030_;
v_isShared_5045_ = v_isSharedCheck_5049_;
goto v_resetjp_5043_;
}
else
{
lean_inc(v_a_5042_);
lean_dec(v___x_5030_);
v___x_5044_ = lean_box(0);
v_isShared_5045_ = v_isSharedCheck_5049_;
goto v_resetjp_5043_;
}
v_resetjp_5043_:
{
lean_object* v___x_5047_; 
if (v_isShared_5045_ == 0)
{
v___x_5047_ = v___x_5044_;
goto v_reusejp_5046_;
}
else
{
lean_object* v_reuseFailAlloc_5048_; 
v_reuseFailAlloc_5048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5048_, 0, v_a_5042_);
v___x_5047_ = v_reuseFailAlloc_5048_;
goto v_reusejp_5046_;
}
v_reusejp_5046_:
{
return v___x_5047_;
}
}
}
}
}
}
else
{
lean_object* v___x_5051_; lean_object* v___x_5052_; 
lean_dec(v___x_5020_);
v___x_5051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5051_, 0, v_e_5012_);
v___x_5052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5052_, 0, v___x_5051_);
return v___x_5052_;
}
}
else
{
lean_object* v___x_5053_; lean_object* v___x_5054_; 
lean_dec_ref(v___x_5010_);
v___x_5053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5053_, 0, v_e_5012_);
v___x_5054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5054_, 0, v___x_5053_);
return v___x_5054_;
}
}
else
{
lean_object* v___x_5055_; lean_object* v___x_5056_; 
lean_dec_ref(v_e_5012_);
lean_dec_ref(v___x_5010_);
lean_dec_ref(v_env_5009_);
v___x_5055_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_5056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5056_, 0, v___x_5055_);
return v___x_5056_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1___boxed(lean_object* v_env_5057_, lean_object* v___x_5058_, lean_object* v___x_5059_, lean_object* v_e_5060_, lean_object* v___y_5061_, lean_object* v___y_5062_, lean_object* v___y_5063_){
_start:
{
uint8_t v___x_1999__boxed_5064_; lean_object* v_res_5065_; 
v___x_1999__boxed_5064_ = lean_unbox(v___x_5059_);
v_res_5065_ = l_Lean_Meta_unfoldDeclsFrom___lam__1(v_env_5057_, v___x_5058_, v___x_1999__boxed_5064_, v_e_5060_, v___y_5061_, v___y_5062_);
lean_dec(v___y_5062_);
lean_dec_ref(v___y_5061_);
return v_res_5065_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0(lean_object* v_biggerEnv_5066_, lean_object* v_e_5067_, lean_object* v___f_5068_, lean_object* v___y_5069_, lean_object* v___y_5070_){
_start:
{
lean_object* v___x_5072_; lean_object* v_env_5073_; uint8_t v___x_5074_; lean_object* v___x_5075_; lean_object* v___x_5076_; lean_object* v___f_5077_; lean_object* v___x_5078_; lean_object* v___x_5079_; 
v___x_5072_ = lean_st_ref_get(v___y_5070_);
v_env_5073_ = lean_ctor_get(v___x_5072_, 0);
lean_inc_ref(v_env_5073_);
lean_dec(v___x_5072_);
v___x_5074_ = 0;
v___x_5075_ = l_Lean_Environment_setExporting(v_biggerEnv_5066_, v___x_5074_);
v___x_5076_ = lean_box(v___x_5074_);
lean_inc_ref(v___x_5075_);
v___f_5077_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldDeclsFrom___lam__1___boxed), 7, 3);
lean_closure_set(v___f_5077_, 0, v_env_5073_);
lean_closure_set(v___f_5077_, 1, v___x_5075_);
lean_closure_set(v___f_5077_, 2, v___x_5076_);
v___x_5078_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v___x_5075_, v___y_5070_);
lean_dec_ref(v___x_5078_);
v___x_5079_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_5067_, v___f_5077_, v___f_5068_, v___y_5069_, v___y_5070_);
return v___x_5079_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0___boxed(lean_object* v_biggerEnv_5080_, lean_object* v_e_5081_, lean_object* v___f_5082_, lean_object* v___y_5083_, lean_object* v___y_5084_, lean_object* v___y_5085_){
_start:
{
lean_object* v_res_5086_; 
v_res_5086_ = l_Lean_Meta_unfoldDeclsFrom___lam__0(v_biggerEnv_5080_, v_e_5081_, v___f_5082_, v___y_5083_, v___y_5084_);
lean_dec(v___y_5084_);
lean_dec_ref(v___y_5083_);
return v_res_5086_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(lean_object* v_env_5087_, lean_object* v_x_5088_, lean_object* v___y_5089_, lean_object* v___y_5090_){
_start:
{
lean_object* v___x_5092_; lean_object* v_env_5093_; lean_object* v_a_5095_; lean_object* v___x_5105_; lean_object* v___x_5106_; 
v___x_5092_ = lean_st_ref_get(v___y_5090_);
v_env_5093_ = lean_ctor_get(v___x_5092_, 0);
lean_inc_ref(v_env_5093_);
lean_dec(v___x_5092_);
v___x_5105_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_5087_, v___y_5090_);
lean_dec_ref(v___x_5105_);
lean_inc(v___y_5090_);
lean_inc_ref(v___y_5089_);
v___x_5106_ = lean_apply_3(v_x_5088_, v___y_5089_, v___y_5090_, lean_box(0));
if (lean_obj_tag(v___x_5106_) == 0)
{
lean_object* v_a_5107_; lean_object* v___x_5108_; lean_object* v___x_5110_; uint8_t v_isShared_5111_; uint8_t v_isSharedCheck_5115_; 
v_a_5107_ = lean_ctor_get(v___x_5106_, 0);
lean_inc(v_a_5107_);
lean_dec_ref_known(v___x_5106_, 1);
v___x_5108_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_5093_, v___y_5090_);
v_isSharedCheck_5115_ = !lean_is_exclusive(v___x_5108_);
if (v_isSharedCheck_5115_ == 0)
{
lean_object* v_unused_5116_; 
v_unused_5116_ = lean_ctor_get(v___x_5108_, 0);
lean_dec(v_unused_5116_);
v___x_5110_ = v___x_5108_;
v_isShared_5111_ = v_isSharedCheck_5115_;
goto v_resetjp_5109_;
}
else
{
lean_dec(v___x_5108_);
v___x_5110_ = lean_box(0);
v_isShared_5111_ = v_isSharedCheck_5115_;
goto v_resetjp_5109_;
}
v_resetjp_5109_:
{
lean_object* v___x_5113_; 
if (v_isShared_5111_ == 0)
{
lean_ctor_set(v___x_5110_, 0, v_a_5107_);
v___x_5113_ = v___x_5110_;
goto v_reusejp_5112_;
}
else
{
lean_object* v_reuseFailAlloc_5114_; 
v_reuseFailAlloc_5114_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5114_, 0, v_a_5107_);
v___x_5113_ = v_reuseFailAlloc_5114_;
goto v_reusejp_5112_;
}
v_reusejp_5112_:
{
return v___x_5113_;
}
}
}
else
{
lean_object* v_a_5117_; 
v_a_5117_ = lean_ctor_get(v___x_5106_, 0);
lean_inc(v_a_5117_);
lean_dec_ref_known(v___x_5106_, 1);
v_a_5095_ = v_a_5117_;
goto v___jp_5094_;
}
v___jp_5094_:
{
lean_object* v___x_5096_; lean_object* v___x_5098_; uint8_t v_isShared_5099_; uint8_t v_isSharedCheck_5103_; 
v___x_5096_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_5093_, v___y_5090_);
v_isSharedCheck_5103_ = !lean_is_exclusive(v___x_5096_);
if (v_isSharedCheck_5103_ == 0)
{
lean_object* v_unused_5104_; 
v_unused_5104_ = lean_ctor_get(v___x_5096_, 0);
lean_dec(v_unused_5104_);
v___x_5098_ = v___x_5096_;
v_isShared_5099_ = v_isSharedCheck_5103_;
goto v_resetjp_5097_;
}
else
{
lean_dec(v___x_5096_);
v___x_5098_ = lean_box(0);
v_isShared_5099_ = v_isSharedCheck_5103_;
goto v_resetjp_5097_;
}
v_resetjp_5097_:
{
lean_object* v___x_5101_; 
if (v_isShared_5099_ == 0)
{
lean_ctor_set_tag(v___x_5098_, 1);
lean_ctor_set(v___x_5098_, 0, v_a_5095_);
v___x_5101_ = v___x_5098_;
goto v_reusejp_5100_;
}
else
{
lean_object* v_reuseFailAlloc_5102_; 
v_reuseFailAlloc_5102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5102_, 0, v_a_5095_);
v___x_5101_ = v_reuseFailAlloc_5102_;
goto v_reusejp_5100_;
}
v_reusejp_5100_:
{
return v___x_5101_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg___boxed(lean_object* v_env_5118_, lean_object* v_x_5119_, lean_object* v___y_5120_, lean_object* v___y_5121_, lean_object* v___y_5122_){
_start:
{
lean_object* v_res_5123_; 
v_res_5123_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(v_env_5118_, v_x_5119_, v___y_5120_, v___y_5121_);
lean_dec(v___y_5121_);
lean_dec_ref(v___y_5120_);
return v_res_5123_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom(lean_object* v_biggerEnv_5124_, lean_object* v_e_5125_, lean_object* v_a_5126_, lean_object* v_a_5127_){
_start:
{
lean_object* v___f_5129_; lean_object* v___f_5130_; lean_object* v___x_5131_; lean_object* v_env_5132_; lean_object* v___x_5133_; lean_object* v___x_5134_; 
v___f_5129_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__1));
v___f_5130_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldDeclsFrom___lam__0___boxed), 6, 3);
lean_closure_set(v___f_5130_, 0, v_biggerEnv_5124_);
lean_closure_set(v___f_5130_, 1, v_e_5125_);
lean_closure_set(v___f_5130_, 2, v___f_5129_);
v___x_5131_ = lean_st_ref_get(v_a_5127_);
v_env_5132_ = lean_ctor_get(v___x_5131_, 0);
lean_inc_ref(v_env_5132_);
lean_dec(v___x_5131_);
v___x_5133_ = l_Lean_Environment_unlockAsync(v_env_5132_);
v___x_5134_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(v___x_5133_, v___f_5130_, v_a_5126_, v_a_5127_);
return v___x_5134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___boxed(lean_object* v_biggerEnv_5135_, lean_object* v_e_5136_, lean_object* v_a_5137_, lean_object* v_a_5138_, lean_object* v_a_5139_){
_start:
{
lean_object* v_res_5140_; 
v_res_5140_ = l_Lean_Meta_unfoldDeclsFrom(v_biggerEnv_5135_, v_e_5136_, v_a_5137_, v_a_5138_);
lean_dec(v_a_5138_);
lean_dec_ref(v_a_5137_);
return v_res_5140_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1(lean_object* v_00_u03b1_5141_, lean_object* v_env_5142_, lean_object* v_x_5143_, lean_object* v___y_5144_, lean_object* v___y_5145_){
_start:
{
lean_object* v___x_5147_; 
v___x_5147_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(v_env_5142_, v_x_5143_, v___y_5144_, v___y_5145_);
return v___x_5147_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___boxed(lean_object* v_00_u03b1_5148_, lean_object* v_env_5149_, lean_object* v_x_5150_, lean_object* v___y_5151_, lean_object* v___y_5152_, lean_object* v___y_5153_){
_start:
{
lean_object* v_res_5154_; 
v_res_5154_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1(v_00_u03b1_5148_, v_env_5149_, v_x_5150_, v___y_5151_, v___y_5152_);
lean_dec(v___y_5152_);
lean_dec_ref(v___y_5151_);
return v_res_5154_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(lean_object* v_af_5155_, lean_object* v_axs_5156_, lean_object* v_numSectionVars_5157_, lean_object* v_as_5158_, size_t v_i_5159_, size_t v_stop_5160_){
_start:
{
uint8_t v___x_5161_; 
v___x_5161_ = lean_usize_dec_eq(v_i_5159_, v_stop_5160_);
if (v___x_5161_ == 0)
{
lean_object* v___x_5166_; lean_object* v___x_5167_; uint8_t v___x_5168_; 
v___x_5166_ = lean_array_uget_borrowed(v_as_5158_, v_i_5159_);
v___x_5167_ = l_Lean_Expr_constName_x21(v_af_5155_);
v___x_5168_ = lean_name_eq(v___x_5167_, v___x_5166_);
lean_dec(v___x_5167_);
if (v___x_5168_ == 0)
{
goto v___jp_5162_;
}
else
{
lean_object* v___x_5169_; uint8_t v___x_5170_; 
v___x_5169_ = lean_array_get_size(v_axs_5156_);
v___x_5170_ = lean_nat_dec_le(v___x_5169_, v_numSectionVars_5157_);
if (v___x_5170_ == 0)
{
goto v___jp_5162_;
}
else
{
return v___x_5170_;
}
}
v___jp_5162_:
{
size_t v___x_5163_; size_t v___x_5164_; 
v___x_5163_ = ((size_t)1ULL);
v___x_5164_ = lean_usize_add(v_i_5159_, v___x_5163_);
v_i_5159_ = v___x_5164_;
goto _start;
}
}
else
{
uint8_t v___x_5171_; 
v___x_5171_ = 0;
return v___x_5171_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0___boxed(lean_object* v_af_5172_, lean_object* v_axs_5173_, lean_object* v_numSectionVars_5174_, lean_object* v_as_5175_, lean_object* v_i_5176_, lean_object* v_stop_5177_){
_start:
{
size_t v_i_boxed_5178_; size_t v_stop_boxed_5179_; uint8_t v_res_5180_; lean_object* v_r_5181_; 
v_i_boxed_5178_ = lean_unbox_usize(v_i_5176_);
lean_dec(v_i_5176_);
v_stop_boxed_5179_ = lean_unbox_usize(v_stop_5177_);
lean_dec(v_stop_5177_);
v_res_5180_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_af_5172_, v_axs_5173_, v_numSectionVars_5174_, v_as_5175_, v_i_boxed_5178_, v_stop_boxed_5179_);
lean_dec_ref(v_as_5175_);
lean_dec(v_numSectionVars_5174_);
lean_dec_ref(v_axs_5173_);
lean_dec_ref(v_af_5172_);
v_r_5181_ = lean_box(v_res_5180_);
return v_r_5181_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(lean_object* v_fnNames_5182_, lean_object* v_numSectionVars_5183_, lean_object* v_x_5184_, lean_object* v_x_5185_, lean_object* v_x_5186_){
_start:
{
if (lean_obj_tag(v_x_5184_) == 5)
{
lean_object* v_fn_5187_; lean_object* v_arg_5188_; lean_object* v___x_5189_; lean_object* v___x_5190_; lean_object* v___x_5191_; 
v_fn_5187_ = lean_ctor_get(v_x_5184_, 0);
lean_inc_ref(v_fn_5187_);
v_arg_5188_ = lean_ctor_get(v_x_5184_, 1);
lean_inc_ref(v_arg_5188_);
lean_dec_ref_known(v_x_5184_, 2);
v___x_5189_ = lean_array_set(v_x_5185_, v_x_5186_, v_arg_5188_);
v___x_5190_ = lean_unsigned_to_nat(1u);
v___x_5191_ = lean_nat_sub(v_x_5186_, v___x_5190_);
lean_dec(v_x_5186_);
v_x_5184_ = v_fn_5187_;
v_x_5185_ = v___x_5189_;
v_x_5186_ = v___x_5191_;
goto _start;
}
else
{
uint8_t v___x_5193_; 
lean_dec(v_x_5186_);
v___x_5193_ = l_Lean_Expr_isConst(v_x_5184_);
if (v___x_5193_ == 0)
{
lean_dec_ref(v_x_5185_);
lean_dec_ref(v_x_5184_);
return v___x_5193_;
}
else
{
lean_object* v___x_5194_; lean_object* v___x_5195_; uint8_t v___x_5196_; 
v___x_5194_ = lean_unsigned_to_nat(0u);
v___x_5195_ = lean_array_get_size(v_fnNames_5182_);
v___x_5196_ = lean_nat_dec_lt(v___x_5194_, v___x_5195_);
if (v___x_5196_ == 0)
{
if (v___x_5196_ == 0)
{
lean_dec_ref(v_x_5185_);
lean_dec_ref(v_x_5184_);
return v___x_5196_;
}
else
{
if (v___x_5196_ == 0)
{
lean_dec_ref(v_x_5185_);
lean_dec_ref(v_x_5184_);
return v___x_5196_;
}
else
{
size_t v___x_5197_; size_t v___x_5198_; uint8_t v___x_5199_; 
v___x_5197_ = ((size_t)0ULL);
v___x_5198_ = lean_usize_of_nat(v___x_5195_);
v___x_5199_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_x_5184_, v_x_5185_, v_numSectionVars_5183_, v_fnNames_5182_, v___x_5197_, v___x_5198_);
lean_dec_ref(v_x_5185_);
lean_dec_ref(v_x_5184_);
return v___x_5199_;
}
}
}
else
{
size_t v___x_5200_; size_t v___x_5201_; uint8_t v___x_5202_; 
v___x_5200_ = ((size_t)0ULL);
v___x_5201_ = lean_usize_of_nat(v___x_5195_);
v___x_5202_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_x_5184_, v_x_5185_, v_numSectionVars_5183_, v_fnNames_5182_, v___x_5200_, v___x_5201_);
lean_dec_ref(v_x_5185_);
lean_dec_ref(v_x_5184_);
return v___x_5202_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1___boxed(lean_object* v_fnNames_5203_, lean_object* v_numSectionVars_5204_, lean_object* v_x_5205_, lean_object* v_x_5206_, lean_object* v_x_5207_){
_start:
{
uint8_t v_res_5208_; lean_object* v_r_5209_; 
v_res_5208_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(v_fnNames_5203_, v_numSectionVars_5204_, v_x_5205_, v_x_5206_, v_x_5207_);
lean_dec(v_numSectionVars_5204_);
lean_dec_ref(v_fnNames_5203_);
v_r_5209_ = lean_box(v_res_5208_);
return v_r_5209_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(lean_object* v_numSectionVars_5210_, lean_object* v_fnNames_5211_, lean_object* v_x_5212_, lean_object* v_x_5213_, lean_object* v_x_5214_){
_start:
{
if (lean_obj_tag(v_x_5212_) == 5)
{
lean_object* v_fn_5215_; lean_object* v_arg_5216_; lean_object* v___x_5217_; lean_object* v___x_5218_; lean_object* v___x_5219_; uint8_t v___x_5220_; 
v_fn_5215_ = lean_ctor_get(v_x_5212_, 0);
lean_inc_ref(v_fn_5215_);
v_arg_5216_ = lean_ctor_get(v_x_5212_, 1);
lean_inc_ref(v_arg_5216_);
lean_dec_ref_known(v_x_5212_, 2);
v___x_5217_ = lean_array_set(v_x_5213_, v_x_5214_, v_arg_5216_);
v___x_5218_ = lean_unsigned_to_nat(1u);
v___x_5219_ = lean_nat_sub(v_x_5214_, v___x_5218_);
v___x_5220_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(v_fnNames_5211_, v_numSectionVars_5210_, v_fn_5215_, v___x_5217_, v___x_5219_);
return v___x_5220_;
}
else
{
uint8_t v___x_5221_; 
v___x_5221_ = l_Lean_Expr_isConst(v_x_5212_);
if (v___x_5221_ == 0)
{
lean_dec_ref(v_x_5213_);
lean_dec_ref(v_x_5212_);
return v___x_5221_;
}
else
{
lean_object* v___x_5222_; lean_object* v___x_5223_; uint8_t v___x_5224_; 
v___x_5222_ = lean_unsigned_to_nat(0u);
v___x_5223_ = lean_array_get_size(v_fnNames_5211_);
v___x_5224_ = lean_nat_dec_lt(v___x_5222_, v___x_5223_);
if (v___x_5224_ == 0)
{
if (v___x_5224_ == 0)
{
lean_dec_ref(v_x_5213_);
lean_dec_ref(v_x_5212_);
return v___x_5224_;
}
else
{
if (v___x_5224_ == 0)
{
lean_dec_ref(v_x_5213_);
lean_dec_ref(v_x_5212_);
return v___x_5224_;
}
else
{
size_t v___x_5225_; size_t v___x_5226_; uint8_t v___x_5227_; 
v___x_5225_ = ((size_t)0ULL);
v___x_5226_ = lean_usize_of_nat(v___x_5223_);
v___x_5227_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_x_5212_, v_x_5213_, v_numSectionVars_5210_, v_fnNames_5211_, v___x_5225_, v___x_5226_);
lean_dec_ref(v_x_5213_);
lean_dec_ref(v_x_5212_);
return v___x_5227_;
}
}
}
else
{
size_t v___x_5228_; size_t v___x_5229_; uint8_t v___x_5230_; 
v___x_5228_ = ((size_t)0ULL);
v___x_5229_ = lean_usize_of_nat(v___x_5223_);
v___x_5230_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_x_5212_, v_x_5213_, v_numSectionVars_5210_, v_fnNames_5211_, v___x_5228_, v___x_5229_);
lean_dec_ref(v_x_5213_);
lean_dec_ref(v_x_5212_);
return v___x_5230_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1___boxed(lean_object* v_numSectionVars_5231_, lean_object* v_fnNames_5232_, lean_object* v_x_5233_, lean_object* v_x_5234_, lean_object* v_x_5235_){
_start:
{
uint8_t v_res_5236_; lean_object* v_r_5237_; 
v_res_5236_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(v_numSectionVars_5231_, v_fnNames_5232_, v_x_5233_, v_x_5234_, v_x_5235_);
lean_dec(v_x_5235_);
lean_dec_ref(v_fnNames_5232_);
lean_dec(v_numSectionVars_5231_);
v_r_5237_ = lean_box(v_res_5236_);
return v_r_5237_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(lean_object* v_fnNames_5238_, lean_object* v_numSectionVars_5239_, lean_object* v_a_5240_){
_start:
{
lean_object* v_dummy_5241_; lean_object* v_nargs_5242_; lean_object* v___x_5243_; lean_object* v___x_5244_; lean_object* v___x_5245_; uint8_t v___x_5246_; 
v_dummy_5241_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___closed__0);
v_nargs_5242_ = l_Lean_Expr_getAppNumArgs(v_a_5240_);
lean_inc(v_nargs_5242_);
v___x_5243_ = lean_mk_array(v_nargs_5242_, v_dummy_5241_);
v___x_5244_ = lean_unsigned_to_nat(1u);
v___x_5245_ = lean_nat_sub(v_nargs_5242_, v___x_5244_);
lean_dec(v_nargs_5242_);
v___x_5246_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(v_numSectionVars_5239_, v_fnNames_5238_, v_a_5240_, v___x_5243_, v___x_5245_);
lean_dec(v___x_5245_);
return v___x_5246_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg___boxed(lean_object* v_fnNames_5247_, lean_object* v_numSectionVars_5248_, lean_object* v_a_5249_){
_start:
{
uint8_t v_res_5250_; lean_object* v_r_5251_; 
v_res_5250_ = l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(v_fnNames_5247_, v_numSectionVars_5248_, v_a_5249_);
lean_dec(v_numSectionVars_5248_);
lean_dec_ref(v_fnNames_5247_);
v_r_5251_ = lean_box(v_res_5250_);
return v_r_5251_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(lean_object* v_fnNames_5252_, lean_object* v_numSectionVars_5253_, lean_object* v_as_5254_, size_t v_i_5255_, size_t v_stop_5256_){
_start:
{
uint8_t v___x_5257_; 
v___x_5257_ = lean_usize_dec_eq(v_i_5255_, v_stop_5256_);
if (v___x_5257_ == 0)
{
lean_object* v___x_5258_; uint8_t v___x_5259_; 
v___x_5258_ = lean_array_uget_borrowed(v_as_5254_, v_i_5255_);
lean_inc(v___x_5258_);
v___x_5259_ = l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(v_fnNames_5252_, v_numSectionVars_5253_, v___x_5258_);
if (v___x_5259_ == 0)
{
size_t v___x_5260_; size_t v___x_5261_; 
v___x_5260_ = ((size_t)1ULL);
v___x_5261_ = lean_usize_add(v_i_5255_, v___x_5260_);
v_i_5255_ = v___x_5261_;
goto _start;
}
else
{
return v___x_5259_;
}
}
else
{
uint8_t v___x_5263_; 
v___x_5263_ = 0;
return v___x_5263_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0___boxed(lean_object* v_fnNames_5264_, lean_object* v_numSectionVars_5265_, lean_object* v_as_5266_, lean_object* v_i_5267_, lean_object* v_stop_5268_){
_start:
{
size_t v_i_boxed_5269_; size_t v_stop_boxed_5270_; uint8_t v_res_5271_; lean_object* v_r_5272_; 
v_i_boxed_5269_ = lean_unbox_usize(v_i_5267_);
lean_dec(v_i_5267_);
v_stop_boxed_5270_ = lean_unbox_usize(v_stop_5268_);
lean_dec(v_stop_5268_);
v_res_5271_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(v_fnNames_5264_, v_numSectionVars_5265_, v_as_5266_, v_i_boxed_5269_, v_stop_boxed_5270_);
lean_dec_ref(v_as_5266_);
lean_dec(v_numSectionVars_5265_);
lean_dec_ref(v_fnNames_5264_);
v_r_5272_ = lean_box(v_res_5271_);
return v_r_5272_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(lean_object* v_fnNames_5273_, lean_object* v_numSectionVars_5274_, lean_object* v___x_5275_, lean_object* v_x_5276_, lean_object* v_x_5277_, lean_object* v___y_5278_, lean_object* v___y_5279_){
_start:
{
if (lean_obj_tag(v_x_5276_) == 5)
{
lean_object* v_fn_5281_; lean_object* v_arg_5282_; lean_object* v___x_5283_; 
v_fn_5281_ = lean_ctor_get(v_x_5276_, 0);
lean_inc_ref(v_fn_5281_);
v_arg_5282_ = lean_ctor_get(v_x_5276_, 1);
lean_inc_ref(v_arg_5282_);
lean_dec_ref_known(v_x_5276_, 2);
v___x_5283_ = lean_array_push(v_x_5277_, v_arg_5282_);
v_x_5276_ = v_fn_5281_;
v_x_5277_ = v___x_5283_;
goto _start;
}
else
{
uint8_t v___x_5288_; 
v___x_5288_ = l_Lean_Expr_isConst(v_x_5276_);
if (v___x_5288_ == 0)
{
lean_dec_ref(v_x_5277_);
lean_dec_ref(v_x_5276_);
lean_dec_ref(v___x_5275_);
goto v___jp_5285_;
}
else
{
lean_object* v___x_5289_; lean_object* v___x_5290_; uint8_t v___x_5291_; 
v___x_5289_ = lean_unsigned_to_nat(0u);
v___x_5290_ = lean_array_get_size(v_x_5277_);
v___x_5291_ = lean_nat_dec_lt(v___x_5289_, v___x_5290_);
if (v___x_5291_ == 0)
{
if (v___x_5291_ == 0)
{
lean_dec_ref(v_x_5277_);
lean_dec_ref(v_x_5276_);
lean_dec_ref(v___x_5275_);
goto v___jp_5285_;
}
else
{
if (v___x_5291_ == 0)
{
lean_dec_ref(v_x_5277_);
lean_dec_ref(v_x_5276_);
lean_dec_ref(v___x_5275_);
goto v___jp_5285_;
}
else
{
size_t v___x_5292_; size_t v___x_5293_; uint8_t v___x_5294_; 
v___x_5292_ = ((size_t)0ULL);
v___x_5293_ = lean_usize_of_nat(v___x_5290_);
v___x_5294_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(v_fnNames_5273_, v_numSectionVars_5274_, v_x_5277_, v___x_5292_, v___x_5293_);
if (v___x_5294_ == 0)
{
lean_dec_ref(v_x_5277_);
lean_dec_ref(v_x_5276_);
lean_dec_ref(v___x_5275_);
goto v___jp_5285_;
}
else
{
lean_object* v___x_5295_; lean_object* v___x_5296_; 
v___x_5295_ = l_Lean_Expr_constName_x21(v_x_5276_);
v___x_5296_ = l_Lean_Environment_find_x3f(v___x_5275_, v___x_5295_, v___x_5291_);
if (lean_obj_tag(v___x_5296_) == 1)
{
lean_object* v_val_5297_; 
v_val_5297_ = lean_ctor_get(v___x_5296_, 0);
lean_inc(v_val_5297_);
lean_dec_ref_known(v___x_5296_, 1);
if (lean_obj_tag(v_val_5297_) == 2)
{
lean_object* v___x_5298_; lean_object* v___x_5299_; lean_object* v___x_5301_; uint8_t v_isShared_5302_; uint8_t v_isSharedCheck_5323_; 
v___x_5298_ = l_Lean_Expr_constLevels_x21(v_x_5276_);
lean_dec_ref(v_x_5276_);
v___x_5299_ = l_Lean_Core_instantiateValueLevelParams(v_val_5297_, v___x_5298_, v___x_5291_, v___y_5278_, v___y_5279_);
v_isSharedCheck_5323_ = !lean_is_exclusive(v_val_5297_);
if (v_isSharedCheck_5323_ == 0)
{
lean_object* v_unused_5324_; 
v_unused_5324_ = lean_ctor_get(v_val_5297_, 0);
lean_dec(v_unused_5324_);
v___x_5301_ = v_val_5297_;
v_isShared_5302_ = v_isSharedCheck_5323_;
goto v_resetjp_5300_;
}
else
{
lean_dec(v_val_5297_);
v___x_5301_ = lean_box(0);
v_isShared_5302_ = v_isSharedCheck_5323_;
goto v_resetjp_5300_;
}
v_resetjp_5300_:
{
if (lean_obj_tag(v___x_5299_) == 0)
{
lean_object* v_a_5303_; lean_object* v___x_5305_; uint8_t v_isShared_5306_; uint8_t v_isSharedCheck_5314_; 
v_a_5303_ = lean_ctor_get(v___x_5299_, 0);
v_isSharedCheck_5314_ = !lean_is_exclusive(v___x_5299_);
if (v_isSharedCheck_5314_ == 0)
{
v___x_5305_ = v___x_5299_;
v_isShared_5306_ = v_isSharedCheck_5314_;
goto v_resetjp_5304_;
}
else
{
lean_inc(v_a_5303_);
lean_dec(v___x_5299_);
v___x_5305_ = lean_box(0);
v_isShared_5306_ = v_isSharedCheck_5314_;
goto v_resetjp_5304_;
}
v_resetjp_5304_:
{
lean_object* v___x_5307_; lean_object* v___x_5309_; 
v___x_5307_ = l_Lean_Expr_betaRev(v_a_5303_, v_x_5277_, v___x_5291_, v___x_5291_);
lean_dec_ref(v_x_5277_);
if (v_isShared_5302_ == 0)
{
lean_ctor_set_tag(v___x_5301_, 1);
lean_ctor_set(v___x_5301_, 0, v___x_5307_);
v___x_5309_ = v___x_5301_;
goto v_reusejp_5308_;
}
else
{
lean_object* v_reuseFailAlloc_5313_; 
v_reuseFailAlloc_5313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5313_, 0, v___x_5307_);
v___x_5309_ = v_reuseFailAlloc_5313_;
goto v_reusejp_5308_;
}
v_reusejp_5308_:
{
lean_object* v___x_5311_; 
if (v_isShared_5306_ == 0)
{
lean_ctor_set(v___x_5305_, 0, v___x_5309_);
v___x_5311_ = v___x_5305_;
goto v_reusejp_5310_;
}
else
{
lean_object* v_reuseFailAlloc_5312_; 
v_reuseFailAlloc_5312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5312_, 0, v___x_5309_);
v___x_5311_ = v_reuseFailAlloc_5312_;
goto v_reusejp_5310_;
}
v_reusejp_5310_:
{
return v___x_5311_;
}
}
}
}
else
{
lean_object* v_a_5315_; lean_object* v___x_5317_; uint8_t v_isShared_5318_; uint8_t v_isSharedCheck_5322_; 
lean_del_object(v___x_5301_);
lean_dec_ref(v_x_5277_);
v_a_5315_ = lean_ctor_get(v___x_5299_, 0);
v_isSharedCheck_5322_ = !lean_is_exclusive(v___x_5299_);
if (v_isSharedCheck_5322_ == 0)
{
v___x_5317_ = v___x_5299_;
v_isShared_5318_ = v_isSharedCheck_5322_;
goto v_resetjp_5316_;
}
else
{
lean_inc(v_a_5315_);
lean_dec(v___x_5299_);
v___x_5317_ = lean_box(0);
v_isShared_5318_ = v_isSharedCheck_5322_;
goto v_resetjp_5316_;
}
v_resetjp_5316_:
{
lean_object* v___x_5320_; 
if (v_isShared_5318_ == 0)
{
v___x_5320_ = v___x_5317_;
goto v_reusejp_5319_;
}
else
{
lean_object* v_reuseFailAlloc_5321_; 
v_reuseFailAlloc_5321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5321_, 0, v_a_5315_);
v___x_5320_ = v_reuseFailAlloc_5321_;
goto v_reusejp_5319_;
}
v_reusejp_5319_:
{
return v___x_5320_;
}
}
}
}
}
else
{
lean_dec(v_val_5297_);
lean_dec_ref(v_x_5277_);
lean_dec_ref(v_x_5276_);
goto v___jp_5285_;
}
}
else
{
lean_dec(v___x_5296_);
lean_dec_ref(v_x_5277_);
lean_dec_ref(v_x_5276_);
goto v___jp_5285_;
}
}
}
}
}
else
{
size_t v___x_5325_; size_t v___x_5326_; uint8_t v___x_5327_; 
v___x_5325_ = ((size_t)0ULL);
v___x_5326_ = lean_usize_of_nat(v___x_5290_);
v___x_5327_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(v_fnNames_5273_, v_numSectionVars_5274_, v_x_5277_, v___x_5325_, v___x_5326_);
if (v___x_5327_ == 0)
{
lean_dec_ref(v_x_5277_);
lean_dec_ref(v_x_5276_);
lean_dec_ref(v___x_5275_);
goto v___jp_5285_;
}
else
{
lean_object* v___x_5328_; uint8_t v___x_5329_; lean_object* v___x_5330_; 
v___x_5328_ = l_Lean_Expr_constName_x21(v_x_5276_);
v___x_5329_ = 0;
v___x_5330_ = l_Lean_Environment_find_x3f(v___x_5275_, v___x_5328_, v___x_5329_);
if (lean_obj_tag(v___x_5330_) == 1)
{
lean_object* v_val_5331_; 
v_val_5331_ = lean_ctor_get(v___x_5330_, 0);
lean_inc(v_val_5331_);
lean_dec_ref_known(v___x_5330_, 1);
if (lean_obj_tag(v_val_5331_) == 2)
{
lean_object* v___x_5332_; lean_object* v___x_5333_; lean_object* v___x_5335_; uint8_t v_isShared_5336_; uint8_t v_isSharedCheck_5357_; 
v___x_5332_ = l_Lean_Expr_constLevels_x21(v_x_5276_);
lean_dec_ref(v_x_5276_);
v___x_5333_ = l_Lean_Core_instantiateValueLevelParams(v_val_5331_, v___x_5332_, v___x_5291_, v___y_5278_, v___y_5279_);
v_isSharedCheck_5357_ = !lean_is_exclusive(v_val_5331_);
if (v_isSharedCheck_5357_ == 0)
{
lean_object* v_unused_5358_; 
v_unused_5358_ = lean_ctor_get(v_val_5331_, 0);
lean_dec(v_unused_5358_);
v___x_5335_ = v_val_5331_;
v_isShared_5336_ = v_isSharedCheck_5357_;
goto v_resetjp_5334_;
}
else
{
lean_dec(v_val_5331_);
v___x_5335_ = lean_box(0);
v_isShared_5336_ = v_isSharedCheck_5357_;
goto v_resetjp_5334_;
}
v_resetjp_5334_:
{
if (lean_obj_tag(v___x_5333_) == 0)
{
lean_object* v_a_5337_; lean_object* v___x_5339_; uint8_t v_isShared_5340_; uint8_t v_isSharedCheck_5348_; 
v_a_5337_ = lean_ctor_get(v___x_5333_, 0);
v_isSharedCheck_5348_ = !lean_is_exclusive(v___x_5333_);
if (v_isSharedCheck_5348_ == 0)
{
v___x_5339_ = v___x_5333_;
v_isShared_5340_ = v_isSharedCheck_5348_;
goto v_resetjp_5338_;
}
else
{
lean_inc(v_a_5337_);
lean_dec(v___x_5333_);
v___x_5339_ = lean_box(0);
v_isShared_5340_ = v_isSharedCheck_5348_;
goto v_resetjp_5338_;
}
v_resetjp_5338_:
{
lean_object* v___x_5341_; lean_object* v___x_5343_; 
v___x_5341_ = l_Lean_Expr_betaRev(v_a_5337_, v_x_5277_, v___x_5329_, v___x_5329_);
lean_dec_ref(v_x_5277_);
if (v_isShared_5336_ == 0)
{
lean_ctor_set_tag(v___x_5335_, 1);
lean_ctor_set(v___x_5335_, 0, v___x_5341_);
v___x_5343_ = v___x_5335_;
goto v_reusejp_5342_;
}
else
{
lean_object* v_reuseFailAlloc_5347_; 
v_reuseFailAlloc_5347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5347_, 0, v___x_5341_);
v___x_5343_ = v_reuseFailAlloc_5347_;
goto v_reusejp_5342_;
}
v_reusejp_5342_:
{
lean_object* v___x_5345_; 
if (v_isShared_5340_ == 0)
{
lean_ctor_set(v___x_5339_, 0, v___x_5343_);
v___x_5345_ = v___x_5339_;
goto v_reusejp_5344_;
}
else
{
lean_object* v_reuseFailAlloc_5346_; 
v_reuseFailAlloc_5346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5346_, 0, v___x_5343_);
v___x_5345_ = v_reuseFailAlloc_5346_;
goto v_reusejp_5344_;
}
v_reusejp_5344_:
{
return v___x_5345_;
}
}
}
}
else
{
lean_object* v_a_5349_; lean_object* v___x_5351_; uint8_t v_isShared_5352_; uint8_t v_isSharedCheck_5356_; 
lean_del_object(v___x_5335_);
lean_dec_ref(v_x_5277_);
v_a_5349_ = lean_ctor_get(v___x_5333_, 0);
v_isSharedCheck_5356_ = !lean_is_exclusive(v___x_5333_);
if (v_isSharedCheck_5356_ == 0)
{
v___x_5351_ = v___x_5333_;
v_isShared_5352_ = v_isSharedCheck_5356_;
goto v_resetjp_5350_;
}
else
{
lean_inc(v_a_5349_);
lean_dec(v___x_5333_);
v___x_5351_ = lean_box(0);
v_isShared_5352_ = v_isSharedCheck_5356_;
goto v_resetjp_5350_;
}
v_resetjp_5350_:
{
lean_object* v___x_5354_; 
if (v_isShared_5352_ == 0)
{
v___x_5354_ = v___x_5351_;
goto v_reusejp_5353_;
}
else
{
lean_object* v_reuseFailAlloc_5355_; 
v_reuseFailAlloc_5355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5355_, 0, v_a_5349_);
v___x_5354_ = v_reuseFailAlloc_5355_;
goto v_reusejp_5353_;
}
v_reusejp_5353_:
{
return v___x_5354_;
}
}
}
}
}
else
{
lean_dec(v_val_5331_);
lean_dec_ref(v_x_5277_);
lean_dec_ref(v_x_5276_);
goto v___jp_5285_;
}
}
else
{
lean_dec(v___x_5330_);
lean_dec_ref(v_x_5277_);
lean_dec_ref(v_x_5276_);
goto v___jp_5285_;
}
}
}
}
v___jp_5285_:
{
lean_object* v___x_5286_; lean_object* v___x_5287_; 
v___x_5286_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_5287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5287_, 0, v___x_5286_);
return v___x_5287_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1___boxed(lean_object* v_fnNames_5359_, lean_object* v_numSectionVars_5360_, lean_object* v___x_5361_, lean_object* v_x_5362_, lean_object* v_x_5363_, lean_object* v___y_5364_, lean_object* v___y_5365_, lean_object* v___y_5366_){
_start:
{
lean_object* v_res_5367_; 
v_res_5367_ = l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(v_fnNames_5359_, v_numSectionVars_5360_, v___x_5361_, v_x_5362_, v_x_5363_, v___y_5364_, v___y_5365_);
lean_dec(v___y_5365_);
lean_dec_ref(v___y_5364_);
lean_dec(v_numSectionVars_5360_);
lean_dec_ref(v_fnNames_5359_);
return v_res_5367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1(lean_object* v_fnNames_5368_, lean_object* v_numSectionVars_5369_, lean_object* v_env_5370_, lean_object* v_e_5371_, lean_object* v___y_5372_, lean_object* v___y_5373_){
_start:
{
lean_object* v___x_5375_; lean_object* v___x_5376_; lean_object* v___x_5377_; 
v___x_5375_ = l_Lean_Expr_getAppNumArgs(v_e_5371_);
v___x_5376_ = lean_mk_empty_array_with_capacity(v___x_5375_);
lean_dec(v___x_5375_);
v___x_5377_ = l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(v_fnNames_5368_, v_numSectionVars_5369_, v_env_5370_, v_e_5371_, v___x_5376_, v___y_5372_, v___y_5373_);
return v___x_5377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1___boxed(lean_object* v_fnNames_5378_, lean_object* v_numSectionVars_5379_, lean_object* v_env_5380_, lean_object* v_e_5381_, lean_object* v___y_5382_, lean_object* v___y_5383_, lean_object* v___y_5384_){
_start:
{
lean_object* v_res_5385_; 
v_res_5385_ = l_Lean_Meta_unfoldIfArgIsAppOf___lam__1(v_fnNames_5378_, v_numSectionVars_5379_, v_env_5380_, v_e_5381_, v___y_5382_, v___y_5383_);
lean_dec(v___y_5383_);
lean_dec_ref(v___y_5382_);
lean_dec(v_numSectionVars_5379_);
lean_dec_ref(v_fnNames_5378_);
return v_res_5385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0(lean_object* v_fnNames_5386_, lean_object* v_numSectionVars_5387_, lean_object* v_e_5388_, lean_object* v___f_5389_, lean_object* v___y_5390_, lean_object* v___y_5391_){
_start:
{
lean_object* v___x_5393_; lean_object* v_env_5394_; lean_object* v___f_5395_; lean_object* v___x_5396_; 
v___x_5393_ = lean_st_ref_get(v___y_5391_);
v_env_5394_ = lean_ctor_get(v___x_5393_, 0);
lean_inc_ref(v_env_5394_);
lean_dec(v___x_5393_);
v___f_5395_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldIfArgIsAppOf___lam__1___boxed), 7, 3);
lean_closure_set(v___f_5395_, 0, v_fnNames_5386_);
lean_closure_set(v___f_5395_, 1, v_numSectionVars_5387_);
lean_closure_set(v___f_5395_, 2, v_env_5394_);
v___x_5396_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_5388_, v___f_5395_, v___f_5389_, v___y_5390_, v___y_5391_);
return v___x_5396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0___boxed(lean_object* v_fnNames_5397_, lean_object* v_numSectionVars_5398_, lean_object* v_e_5399_, lean_object* v___f_5400_, lean_object* v___y_5401_, lean_object* v___y_5402_, lean_object* v___y_5403_){
_start:
{
lean_object* v_res_5404_; 
v_res_5404_ = l_Lean_Meta_unfoldIfArgIsAppOf___lam__0(v_fnNames_5397_, v_numSectionVars_5398_, v_e_5399_, v___f_5400_, v___y_5401_, v___y_5402_);
lean_dec(v___y_5402_);
lean_dec_ref(v___y_5401_);
return v_res_5404_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(lean_object* v___y_5405_, uint8_t v_isExporting_5406_, lean_object* v___x_5407_, lean_object* v_a_x3f_5408_){
_start:
{
lean_object* v___x_5410_; lean_object* v_env_5411_; lean_object* v_nextMacroScope_5412_; lean_object* v_ngen_5413_; lean_object* v_auxDeclNGen_5414_; lean_object* v_traceState_5415_; lean_object* v_recordedDeps_5416_; lean_object* v_messages_5417_; lean_object* v_infoState_5418_; lean_object* v_snapshotTasks_5419_; lean_object* v___x_5421_; uint8_t v_isShared_5422_; uint8_t v_isSharedCheck_5430_; 
v___x_5410_ = lean_st_ref_take(v___y_5405_);
v_env_5411_ = lean_ctor_get(v___x_5410_, 0);
v_nextMacroScope_5412_ = lean_ctor_get(v___x_5410_, 1);
v_ngen_5413_ = lean_ctor_get(v___x_5410_, 2);
v_auxDeclNGen_5414_ = lean_ctor_get(v___x_5410_, 3);
v_traceState_5415_ = lean_ctor_get(v___x_5410_, 4);
v_recordedDeps_5416_ = lean_ctor_get(v___x_5410_, 6);
v_messages_5417_ = lean_ctor_get(v___x_5410_, 7);
v_infoState_5418_ = lean_ctor_get(v___x_5410_, 8);
v_snapshotTasks_5419_ = lean_ctor_get(v___x_5410_, 9);
v_isSharedCheck_5430_ = !lean_is_exclusive(v___x_5410_);
if (v_isSharedCheck_5430_ == 0)
{
lean_object* v_unused_5431_; 
v_unused_5431_ = lean_ctor_get(v___x_5410_, 5);
lean_dec(v_unused_5431_);
v___x_5421_ = v___x_5410_;
v_isShared_5422_ = v_isSharedCheck_5430_;
goto v_resetjp_5420_;
}
else
{
lean_inc(v_snapshotTasks_5419_);
lean_inc(v_infoState_5418_);
lean_inc(v_messages_5417_);
lean_inc(v_recordedDeps_5416_);
lean_inc(v_traceState_5415_);
lean_inc(v_auxDeclNGen_5414_);
lean_inc(v_ngen_5413_);
lean_inc(v_nextMacroScope_5412_);
lean_inc(v_env_5411_);
lean_dec(v___x_5410_);
v___x_5421_ = lean_box(0);
v_isShared_5422_ = v_isSharedCheck_5430_;
goto v_resetjp_5420_;
}
v_resetjp_5420_:
{
lean_object* v___x_5423_; lean_object* v___x_5424_; lean_object* v___x_5426_; 
v___x_5423_ = lean_box(0);
v___x_5424_ = l_Lean_Environment_setExporting(v_env_5411_, v_isExporting_5406_);
if (v_isShared_5422_ == 0)
{
lean_ctor_set(v___x_5421_, 5, v___x_5407_);
lean_ctor_set(v___x_5421_, 0, v___x_5424_);
v___x_5426_ = v___x_5421_;
goto v_reusejp_5425_;
}
else
{
lean_object* v_reuseFailAlloc_5429_; 
v_reuseFailAlloc_5429_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5429_, 0, v___x_5424_);
lean_ctor_set(v_reuseFailAlloc_5429_, 1, v_nextMacroScope_5412_);
lean_ctor_set(v_reuseFailAlloc_5429_, 2, v_ngen_5413_);
lean_ctor_set(v_reuseFailAlloc_5429_, 3, v_auxDeclNGen_5414_);
lean_ctor_set(v_reuseFailAlloc_5429_, 4, v_traceState_5415_);
lean_ctor_set(v_reuseFailAlloc_5429_, 5, v___x_5407_);
lean_ctor_set(v_reuseFailAlloc_5429_, 6, v_recordedDeps_5416_);
lean_ctor_set(v_reuseFailAlloc_5429_, 7, v_messages_5417_);
lean_ctor_set(v_reuseFailAlloc_5429_, 8, v_infoState_5418_);
lean_ctor_set(v_reuseFailAlloc_5429_, 9, v_snapshotTasks_5419_);
v___x_5426_ = v_reuseFailAlloc_5429_;
goto v_reusejp_5425_;
}
v_reusejp_5425_:
{
lean_object* v___x_5427_; lean_object* v___x_5428_; 
v___x_5427_ = lean_st_ref_put(v___y_5405_, v___x_5426_);
v___x_5428_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5428_, 0, v___x_5423_);
return v___x_5428_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0___boxed(lean_object* v___y_5432_, lean_object* v_isExporting_5433_, lean_object* v___x_5434_, lean_object* v_a_x3f_5435_, lean_object* v___y_5436_){
_start:
{
uint8_t v_isExporting_boxed_5437_; lean_object* v_res_5438_; 
v_isExporting_boxed_5437_ = lean_unbox(v_isExporting_5433_);
v_res_5438_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(v___y_5432_, v_isExporting_boxed_5437_, v___x_5434_, v_a_x3f_5435_);
lean_dec(v_a_x3f_5435_);
lean_dec(v___y_5432_);
return v_res_5438_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(lean_object* v_x_5439_, uint8_t v_isExporting_5440_, lean_object* v___y_5441_, lean_object* v___y_5442_){
_start:
{
lean_object* v___x_5444_; lean_object* v_env_5445_; lean_object* v___x_5446_; uint8_t v_isModule_5447_; 
v___x_5444_ = lean_st_ref_get(v___y_5442_);
v_env_5445_ = lean_ctor_get(v___x_5444_, 0);
lean_inc_ref(v_env_5445_);
lean_dec(v___x_5444_);
v___x_5446_ = l_Lean_Environment_header(v_env_5445_);
v_isModule_5447_ = lean_ctor_get_uint8(v___x_5446_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_5446_);
if (v_isModule_5447_ == 0)
{
lean_object* v___x_5448_; 
lean_dec_ref(v_env_5445_);
lean_inc(v___y_5442_);
lean_inc_ref(v___y_5441_);
v___x_5448_ = lean_apply_3(v_x_5439_, v___y_5441_, v___y_5442_, lean_box(0));
return v___x_5448_;
}
else
{
uint8_t v_isExporting_5449_; 
v_isExporting_5449_ = lean_ctor_get_uint8(v_env_5445_, sizeof(void*)*13);
lean_dec_ref(v_env_5445_);
if (v_isExporting_5440_ == 0)
{
if (v_isExporting_5449_ == 0)
{
lean_object* v___x_5501_; 
lean_inc(v___y_5442_);
lean_inc_ref(v___y_5441_);
v___x_5501_ = lean_apply_3(v_x_5439_, v___y_5441_, v___y_5442_, lean_box(0));
return v___x_5501_;
}
else
{
goto v___jp_5450_;
}
}
else
{
if (v_isExporting_5449_ == 0)
{
goto v___jp_5450_;
}
else
{
lean_object* v___x_5502_; 
lean_inc(v___y_5442_);
lean_inc_ref(v___y_5441_);
v___x_5502_ = lean_apply_3(v_x_5439_, v___y_5441_, v___y_5442_, lean_box(0));
return v___x_5502_;
}
}
v___jp_5450_:
{
lean_object* v___x_5451_; lean_object* v_env_5452_; lean_object* v_nextMacroScope_5453_; lean_object* v_ngen_5454_; lean_object* v_auxDeclNGen_5455_; lean_object* v_traceState_5456_; lean_object* v_recordedDeps_5457_; lean_object* v_messages_5458_; lean_object* v_infoState_5459_; lean_object* v_snapshotTasks_5460_; lean_object* v___x_5462_; uint8_t v_isShared_5463_; uint8_t v_isSharedCheck_5499_; 
v___x_5451_ = lean_st_ref_take(v___y_5442_);
v_env_5452_ = lean_ctor_get(v___x_5451_, 0);
v_nextMacroScope_5453_ = lean_ctor_get(v___x_5451_, 1);
v_ngen_5454_ = lean_ctor_get(v___x_5451_, 2);
v_auxDeclNGen_5455_ = lean_ctor_get(v___x_5451_, 3);
v_traceState_5456_ = lean_ctor_get(v___x_5451_, 4);
v_recordedDeps_5457_ = lean_ctor_get(v___x_5451_, 6);
v_messages_5458_ = lean_ctor_get(v___x_5451_, 7);
v_infoState_5459_ = lean_ctor_get(v___x_5451_, 8);
v_snapshotTasks_5460_ = lean_ctor_get(v___x_5451_, 9);
v_isSharedCheck_5499_ = !lean_is_exclusive(v___x_5451_);
if (v_isSharedCheck_5499_ == 0)
{
lean_object* v_unused_5500_; 
v_unused_5500_ = lean_ctor_get(v___x_5451_, 5);
lean_dec(v_unused_5500_);
v___x_5462_ = v___x_5451_;
v_isShared_5463_ = v_isSharedCheck_5499_;
goto v_resetjp_5461_;
}
else
{
lean_inc(v_snapshotTasks_5460_);
lean_inc(v_infoState_5459_);
lean_inc(v_messages_5458_);
lean_inc(v_recordedDeps_5457_);
lean_inc(v_traceState_5456_);
lean_inc(v_auxDeclNGen_5455_);
lean_inc(v_ngen_5454_);
lean_inc(v_nextMacroScope_5453_);
lean_inc(v_env_5452_);
lean_dec(v___x_5451_);
v___x_5462_ = lean_box(0);
v_isShared_5463_ = v_isSharedCheck_5499_;
goto v_resetjp_5461_;
}
v_resetjp_5461_:
{
lean_object* v___x_5464_; lean_object* v___x_5465_; lean_object* v___x_5467_; 
v___x_5464_ = l_Lean_Environment_setExporting(v_env_5452_, v_isExporting_5440_);
v___x_5465_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2);
if (v_isShared_5463_ == 0)
{
lean_ctor_set(v___x_5462_, 5, v___x_5465_);
lean_ctor_set(v___x_5462_, 0, v___x_5464_);
v___x_5467_ = v___x_5462_;
goto v_reusejp_5466_;
}
else
{
lean_object* v_reuseFailAlloc_5498_; 
v_reuseFailAlloc_5498_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5498_, 0, v___x_5464_);
lean_ctor_set(v_reuseFailAlloc_5498_, 1, v_nextMacroScope_5453_);
lean_ctor_set(v_reuseFailAlloc_5498_, 2, v_ngen_5454_);
lean_ctor_set(v_reuseFailAlloc_5498_, 3, v_auxDeclNGen_5455_);
lean_ctor_set(v_reuseFailAlloc_5498_, 4, v_traceState_5456_);
lean_ctor_set(v_reuseFailAlloc_5498_, 5, v___x_5465_);
lean_ctor_set(v_reuseFailAlloc_5498_, 6, v_recordedDeps_5457_);
lean_ctor_set(v_reuseFailAlloc_5498_, 7, v_messages_5458_);
lean_ctor_set(v_reuseFailAlloc_5498_, 8, v_infoState_5459_);
lean_ctor_set(v_reuseFailAlloc_5498_, 9, v_snapshotTasks_5460_);
v___x_5467_ = v_reuseFailAlloc_5498_;
goto v_reusejp_5466_;
}
v_reusejp_5466_:
{
lean_object* v___x_5468_; lean_object* v_r_5469_; 
v___x_5468_ = lean_st_ref_put(v___y_5442_, v___x_5467_);
lean_inc(v___y_5442_);
lean_inc_ref(v___y_5441_);
v_r_5469_ = lean_apply_3(v_x_5439_, v___y_5441_, v___y_5442_, lean_box(0));
if (lean_obj_tag(v_r_5469_) == 0)
{
lean_object* v_a_5470_; lean_object* v___x_5472_; uint8_t v_isShared_5473_; uint8_t v_isSharedCheck_5486_; 
v_a_5470_ = lean_ctor_get(v_r_5469_, 0);
v_isSharedCheck_5486_ = !lean_is_exclusive(v_r_5469_);
if (v_isSharedCheck_5486_ == 0)
{
v___x_5472_ = v_r_5469_;
v_isShared_5473_ = v_isSharedCheck_5486_;
goto v_resetjp_5471_;
}
else
{
lean_inc(v_a_5470_);
lean_dec(v_r_5469_);
v___x_5472_ = lean_box(0);
v_isShared_5473_ = v_isSharedCheck_5486_;
goto v_resetjp_5471_;
}
v_resetjp_5471_:
{
lean_object* v___x_5475_; 
lean_inc(v_a_5470_);
if (v_isShared_5473_ == 0)
{
lean_ctor_set_tag(v___x_5472_, 1);
v___x_5475_ = v___x_5472_;
goto v_reusejp_5474_;
}
else
{
lean_object* v_reuseFailAlloc_5485_; 
v_reuseFailAlloc_5485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5485_, 0, v_a_5470_);
v___x_5475_ = v_reuseFailAlloc_5485_;
goto v_reusejp_5474_;
}
v_reusejp_5474_:
{
lean_object* v___x_5476_; lean_object* v___x_5478_; uint8_t v_isShared_5479_; uint8_t v_isSharedCheck_5483_; 
v___x_5476_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(v___y_5442_, v_isExporting_5449_, v___x_5465_, v___x_5475_);
lean_dec_ref(v___x_5475_);
v_isSharedCheck_5483_ = !lean_is_exclusive(v___x_5476_);
if (v_isSharedCheck_5483_ == 0)
{
lean_object* v_unused_5484_; 
v_unused_5484_ = lean_ctor_get(v___x_5476_, 0);
lean_dec(v_unused_5484_);
v___x_5478_ = v___x_5476_;
v_isShared_5479_ = v_isSharedCheck_5483_;
goto v_resetjp_5477_;
}
else
{
lean_dec(v___x_5476_);
v___x_5478_ = lean_box(0);
v_isShared_5479_ = v_isSharedCheck_5483_;
goto v_resetjp_5477_;
}
v_resetjp_5477_:
{
lean_object* v___x_5481_; 
if (v_isShared_5479_ == 0)
{
lean_ctor_set(v___x_5478_, 0, v_a_5470_);
v___x_5481_ = v___x_5478_;
goto v_reusejp_5480_;
}
else
{
lean_object* v_reuseFailAlloc_5482_; 
v_reuseFailAlloc_5482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5482_, 0, v_a_5470_);
v___x_5481_ = v_reuseFailAlloc_5482_;
goto v_reusejp_5480_;
}
v_reusejp_5480_:
{
return v___x_5481_;
}
}
}
}
}
else
{
lean_object* v_a_5487_; lean_object* v___x_5488_; lean_object* v___x_5489_; lean_object* v___x_5491_; uint8_t v_isShared_5492_; uint8_t v_isSharedCheck_5496_; 
v_a_5487_ = lean_ctor_get(v_r_5469_, 0);
lean_inc(v_a_5487_);
lean_dec_ref_known(v_r_5469_, 1);
v___x_5488_ = lean_box(0);
v___x_5489_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(v___y_5442_, v_isExporting_5449_, v___x_5465_, v___x_5488_);
v_isSharedCheck_5496_ = !lean_is_exclusive(v___x_5489_);
if (v_isSharedCheck_5496_ == 0)
{
lean_object* v_unused_5497_; 
v_unused_5497_ = lean_ctor_get(v___x_5489_, 0);
lean_dec(v_unused_5497_);
v___x_5491_ = v___x_5489_;
v_isShared_5492_ = v_isSharedCheck_5496_;
goto v_resetjp_5490_;
}
else
{
lean_dec(v___x_5489_);
v___x_5491_ = lean_box(0);
v_isShared_5492_ = v_isSharedCheck_5496_;
goto v_resetjp_5490_;
}
v_resetjp_5490_:
{
lean_object* v___x_5494_; 
if (v_isShared_5492_ == 0)
{
lean_ctor_set_tag(v___x_5491_, 1);
lean_ctor_set(v___x_5491_, 0, v_a_5487_);
v___x_5494_ = v___x_5491_;
goto v_reusejp_5493_;
}
else
{
lean_object* v_reuseFailAlloc_5495_; 
v_reuseFailAlloc_5495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5495_, 0, v_a_5487_);
v___x_5494_ = v_reuseFailAlloc_5495_;
goto v_reusejp_5493_;
}
v_reusejp_5493_:
{
return v___x_5494_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___boxed(lean_object* v_x_5503_, lean_object* v_isExporting_5504_, lean_object* v___y_5505_, lean_object* v___y_5506_, lean_object* v___y_5507_){
_start:
{
uint8_t v_isExporting_boxed_5508_; lean_object* v_res_5509_; 
v_isExporting_boxed_5508_ = lean_unbox(v_isExporting_5504_);
v_res_5509_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(v_x_5503_, v_isExporting_boxed_5508_, v___y_5505_, v___y_5506_);
lean_dec(v___y_5506_);
lean_dec_ref(v___y_5505_);
return v_res_5509_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(lean_object* v_x_5510_, uint8_t v_when_5511_, lean_object* v___y_5512_, lean_object* v___y_5513_){
_start:
{
if (v_when_5511_ == 0)
{
lean_object* v___x_5515_; 
lean_inc(v___y_5513_);
lean_inc_ref(v___y_5512_);
v___x_5515_ = lean_apply_3(v_x_5510_, v___y_5512_, v___y_5513_, lean_box(0));
return v___x_5515_;
}
else
{
uint8_t v___x_5516_; lean_object* v___x_5517_; 
v___x_5516_ = 0;
v___x_5517_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(v_x_5510_, v___x_5516_, v___y_5512_, v___y_5513_);
return v___x_5517_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg___boxed(lean_object* v_x_5518_, lean_object* v_when_5519_, lean_object* v___y_5520_, lean_object* v___y_5521_, lean_object* v___y_5522_){
_start:
{
uint8_t v_when_boxed_5523_; lean_object* v_res_5524_; 
v_when_boxed_5523_ = lean_unbox(v_when_5519_);
v_res_5524_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(v_x_5518_, v_when_boxed_5523_, v___y_5520_, v___y_5521_);
lean_dec(v___y_5521_);
lean_dec_ref(v___y_5520_);
return v_res_5524_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf(lean_object* v_fnNames_5525_, lean_object* v_numSectionVars_5526_, lean_object* v_e_5527_, lean_object* v_a_5528_, lean_object* v_a_5529_){
_start:
{
lean_object* v___f_5531_; lean_object* v___f_5532_; uint8_t v___x_5533_; lean_object* v___x_5534_; 
v___f_5531_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__1));
v___f_5532_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldIfArgIsAppOf___lam__0___boxed), 7, 4);
lean_closure_set(v___f_5532_, 0, v_fnNames_5525_);
lean_closure_set(v___f_5532_, 1, v_numSectionVars_5526_);
lean_closure_set(v___f_5532_, 2, v_e_5527_);
lean_closure_set(v___f_5532_, 3, v___f_5531_);
v___x_5533_ = 1;
v___x_5534_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(v___f_5532_, v___x_5533_, v_a_5528_, v_a_5529_);
return v___x_5534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___boxed(lean_object* v_fnNames_5535_, lean_object* v_numSectionVars_5536_, lean_object* v_e_5537_, lean_object* v_a_5538_, lean_object* v_a_5539_, lean_object* v_a_5540_){
_start:
{
lean_object* v_res_5541_; 
v_res_5541_ = l_Lean_Meta_unfoldIfArgIsAppOf(v_fnNames_5535_, v_numSectionVars_5536_, v_e_5537_, v_a_5538_, v_a_5539_);
lean_dec(v_a_5539_);
lean_dec_ref(v_a_5538_);
return v_res_5541_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2(lean_object* v_00_u03b1_5542_, lean_object* v_x_5543_, uint8_t v_isExporting_5544_, lean_object* v___y_5545_, lean_object* v___y_5546_){
_start:
{
lean_object* v___x_5548_; 
v___x_5548_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(v_x_5543_, v_isExporting_5544_, v___y_5545_, v___y_5546_);
return v___x_5548_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___boxed(lean_object* v_00_u03b1_5549_, lean_object* v_x_5550_, lean_object* v_isExporting_5551_, lean_object* v___y_5552_, lean_object* v___y_5553_, lean_object* v___y_5554_){
_start:
{
uint8_t v_isExporting_boxed_5555_; lean_object* v_res_5556_; 
v_isExporting_boxed_5555_ = lean_unbox(v_isExporting_5551_);
v_res_5556_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2(v_00_u03b1_5549_, v_x_5550_, v_isExporting_boxed_5555_, v___y_5552_, v___y_5553_);
lean_dec(v___y_5553_);
lean_dec_ref(v___y_5552_);
return v_res_5556_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2(lean_object* v_00_u03b1_5557_, lean_object* v_x_5558_, uint8_t v_when_5559_, lean_object* v___y_5560_, lean_object* v___y_5561_){
_start:
{
lean_object* v___x_5563_; 
v___x_5563_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(v_x_5558_, v_when_5559_, v___y_5560_, v___y_5561_);
return v___x_5563_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___boxed(lean_object* v_00_u03b1_5564_, lean_object* v_x_5565_, lean_object* v_when_5566_, lean_object* v___y_5567_, lean_object* v___y_5568_, lean_object* v___y_5569_){
_start:
{
uint8_t v_when_boxed_5570_; lean_object* v_res_5571_; 
v_when_boxed_5570_ = lean_unbox(v_when_5566_);
v_res_5571_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2(v_00_u03b1_5564_, v_x_5565_, v_when_boxed_5570_, v___y_5567_, v___y_5568_);
lean_dec(v___y_5568_);
lean_dec_ref(v___y_5567_);
return v_res_5571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0(lean_object* v_x_5572_, lean_object* v___y_5573_, lean_object* v___y_5574_){
_start:
{
lean_object* v___x_5576_; lean_object* v___x_5577_; 
v___x_5576_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_5577_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5577_, 0, v___x_5576_);
return v___x_5577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0___boxed(lean_object* v_x_5578_, lean_object* v___y_5579_, lean_object* v___y_5580_, lean_object* v___y_5581_){
_start:
{
lean_object* v_res_5582_; 
v_res_5582_ = l_Lean_Meta_eraseInaccessibleAnnotations___lam__0(v_x_5578_, v___y_5579_, v___y_5580_);
lean_dec(v___y_5580_);
lean_dec_ref(v___y_5579_);
lean_dec_ref(v_x_5578_);
return v_res_5582_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1(lean_object* v_e_5583_, lean_object* v___y_5584_, lean_object* v___y_5585_){
_start:
{
lean_object* v___y_5588_; lean_object* v___x_5591_; 
v___x_5591_ = l_Lean_inaccessible_x3f(v_e_5583_);
if (lean_obj_tag(v___x_5591_) == 1)
{
lean_object* v_val_5592_; 
lean_dec_ref(v_e_5583_);
v_val_5592_ = lean_ctor_get(v___x_5591_, 0);
lean_inc(v_val_5592_);
lean_dec_ref_known(v___x_5591_, 1);
v___y_5588_ = v_val_5592_;
goto v___jp_5587_;
}
else
{
lean_dec(v___x_5591_);
v___y_5588_ = v_e_5583_;
goto v___jp_5587_;
}
v___jp_5587_:
{
lean_object* v___x_5589_; lean_object* v___x_5590_; 
v___x_5589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5589_, 0, v___y_5588_);
v___x_5590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5590_, 0, v___x_5589_);
return v___x_5590_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1___boxed(lean_object* v_e_5593_, lean_object* v___y_5594_, lean_object* v___y_5595_, lean_object* v___y_5596_){
_start:
{
lean_object* v_res_5597_; 
v_res_5597_ = l_Lean_Meta_eraseInaccessibleAnnotations___lam__1(v_e_5593_, v___y_5594_, v___y_5595_);
lean_dec(v___y_5595_);
lean_dec_ref(v___y_5594_);
return v_res_5597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations(lean_object* v_e_5600_, lean_object* v_a_5601_, lean_object* v_a_5602_){
_start:
{
lean_object* v___f_5604_; lean_object* v___f_5605_; lean_object* v___x_5606_; 
v___f_5604_ = ((lean_object*)(l_Lean_Meta_eraseInaccessibleAnnotations___closed__0));
v___f_5605_ = ((lean_object*)(l_Lean_Meta_eraseInaccessibleAnnotations___closed__1));
v___x_5606_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_5600_, v___f_5604_, v___f_5605_, v_a_5601_, v_a_5602_);
return v___x_5606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___boxed(lean_object* v_e_5607_, lean_object* v_a_5608_, lean_object* v_a_5609_, lean_object* v_a_5610_){
_start:
{
lean_object* v_res_5611_; 
v_res_5611_ = l_Lean_Meta_eraseInaccessibleAnnotations(v_e_5607_, v_a_5608_, v_a_5609_);
lean_dec(v_a_5609_);
lean_dec_ref(v_a_5608_);
return v_res_5611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1(lean_object* v_e_5612_, lean_object* v___y_5613_, lean_object* v___y_5614_){
_start:
{
lean_object* v___y_5617_; lean_object* v___x_5620_; 
v___x_5620_ = l_Lean_patternWithRef_x3f(v_e_5612_);
if (lean_obj_tag(v___x_5620_) == 1)
{
lean_object* v_val_5621_; lean_object* v_snd_5622_; 
lean_dec_ref(v_e_5612_);
v_val_5621_ = lean_ctor_get(v___x_5620_, 0);
lean_inc(v_val_5621_);
lean_dec_ref_known(v___x_5620_, 1);
v_snd_5622_ = lean_ctor_get(v_val_5621_, 1);
lean_inc(v_snd_5622_);
lean_dec(v_val_5621_);
v___y_5617_ = v_snd_5622_;
goto v___jp_5616_;
}
else
{
lean_dec(v___x_5620_);
v___y_5617_ = v_e_5612_;
goto v___jp_5616_;
}
v___jp_5616_:
{
lean_object* v___x_5618_; lean_object* v___x_5619_; 
v___x_5618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5618_, 0, v___y_5617_);
v___x_5619_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5619_, 0, v___x_5618_);
return v___x_5619_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1___boxed(lean_object* v_e_5623_, lean_object* v___y_5624_, lean_object* v___y_5625_, lean_object* v___y_5626_){
_start:
{
lean_object* v_res_5627_; 
v_res_5627_ = l_Lean_Meta_erasePatternRefAnnotations___lam__1(v_e_5623_, v___y_5624_, v___y_5625_);
lean_dec(v___y_5625_);
lean_dec_ref(v___y_5624_);
return v_res_5627_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations(lean_object* v_e_5629_, lean_object* v_a_5630_, lean_object* v_a_5631_){
_start:
{
lean_object* v___f_5633_; lean_object* v___f_5634_; lean_object* v___x_5635_; 
v___f_5633_ = ((lean_object*)(l_Lean_Meta_eraseInaccessibleAnnotations___closed__0));
v___f_5634_ = ((lean_object*)(l_Lean_Meta_erasePatternRefAnnotations___closed__0));
v___x_5635_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_5629_, v___f_5633_, v___f_5634_, v_a_5630_, v_a_5631_);
return v___x_5635_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___boxed(lean_object* v_e_5636_, lean_object* v_a_5637_, lean_object* v_a_5638_, lean_object* v_a_5639_){
_start:
{
lean_object* v_res_5640_; 
v_res_5640_ = l_Lean_Meta_erasePatternRefAnnotations(v_e_5636_, v_a_5637_, v_a_5638_);
lean_dec(v_a_5638_);
lean_dec_ref(v_a_5637_);
return v_res_5640_;
}
}
lean_object* runtime_initialize_Lean_Meta_FunInfo(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_RangeIterator(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Transform(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_FunInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_RangeIterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedTransformStep_default = _init_l_Lean_instInhabitedTransformStep_default();
lean_mark_persistent(l_Lean_instInhabitedTransformStep_default);
l_Lean_instInhabitedTransformStep = _init_l_Lean_instInhabitedTransformStep();
lean_mark_persistent(l_Lean_instInhabitedTransformStep);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Transform(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_FunInfo(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_RangeIterator(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Transform(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_FunInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_RangeIterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Transform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Transform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Transform(builtin);
}
#ifdef __cplusplus
}
#endif
