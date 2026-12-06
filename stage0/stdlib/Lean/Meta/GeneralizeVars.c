// Lean compiler output
// Module: Lean.Meta.GeneralizeVars
// Imports: public import Lean.Meta.Basic public import Lean.Util.CollectFVars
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
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
uint8_t l_Lean_LocalDecl_isAuxDecl(lean_object*);
uint8_t l_Lean_LocalDecl_binderInfo(lean_object*);
uint8_t l_Lean_BinderInfo_isInstImplicit(uint8_t);
lean_object* l_Lean_FVarIdSet_insert(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t l_Lean_LocalDecl_isLet(lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_CollectFVars_State_ofFVarSet(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t l_Lean_Expr_isFVar(lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* l_Lean_collectFVars(lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* l_Lean_LocalDecl_value_x3f(lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Meta_sortFVarIds___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__0 = (const lean_object*)&l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGeneralizationForbiddenSet_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGeneralizationForbiddenSet_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkGeneralizationForbiddenSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_mkGeneralizationForbiddenSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__0;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4___redArg(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_getFVarSetToGeneralize_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_getFVarSetToGeneralize_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getFVarSetToGeneralize(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getFVarSetToGeneralize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_getFVarsToGeneralize_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getFVarsToGeneralize(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getFVarsToGeneralize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_getFVarsToGeneralize_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___redArg(lean_object* v_e_1_, lean_object* v___y_2_){
_start:
{
uint8_t v___x_4_; 
v___x_4_ = l_Lean_Expr_hasMVar(v_e_1_);
if (v___x_4_ == 0)
{
lean_object* v___x_5_; 
v___x_5_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5_, 0, v_e_1_);
return v___x_5_;
}
else
{
lean_object* v___x_6_; lean_object* v_mctx_7_; lean_object* v___x_8_; lean_object* v_fst_9_; lean_object* v_snd_10_; lean_object* v___x_11_; lean_object* v_cache_12_; lean_object* v_zetaDeltaFVarIds_13_; lean_object* v_postponed_14_; lean_object* v_diag_15_; lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_24_; 
v___x_6_ = lean_st_ref_get(v___y_2_);
v_mctx_7_ = lean_ctor_get(v___x_6_, 0);
lean_inc_ref(v_mctx_7_);
lean_dec(v___x_6_);
v___x_8_ = l_Lean_instantiateMVarsCore(v_mctx_7_, v_e_1_);
v_fst_9_ = lean_ctor_get(v___x_8_, 0);
lean_inc(v_fst_9_);
v_snd_10_ = lean_ctor_get(v___x_8_, 1);
lean_inc(v_snd_10_);
lean_dec_ref(v___x_8_);
v___x_11_ = lean_st_ref_take(v___y_2_);
v_cache_12_ = lean_ctor_get(v___x_11_, 1);
v_zetaDeltaFVarIds_13_ = lean_ctor_get(v___x_11_, 2);
v_postponed_14_ = lean_ctor_get(v___x_11_, 3);
v_diag_15_ = lean_ctor_get(v___x_11_, 4);
v_isSharedCheck_24_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_24_ == 0)
{
lean_object* v_unused_25_; 
v_unused_25_ = lean_ctor_get(v___x_11_, 0);
lean_dec(v_unused_25_);
v___x_17_ = v___x_11_;
v_isShared_18_ = v_isSharedCheck_24_;
goto v_resetjp_16_;
}
else
{
lean_inc(v_diag_15_);
lean_inc(v_postponed_14_);
lean_inc(v_zetaDeltaFVarIds_13_);
lean_inc(v_cache_12_);
lean_dec(v___x_11_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_24_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
lean_object* v___x_20_; 
if (v_isShared_18_ == 0)
{
lean_ctor_set(v___x_17_, 0, v_snd_10_);
v___x_20_ = v___x_17_;
goto v_reusejp_19_;
}
else
{
lean_object* v_reuseFailAlloc_23_; 
v_reuseFailAlloc_23_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_23_, 0, v_snd_10_);
lean_ctor_set(v_reuseFailAlloc_23_, 1, v_cache_12_);
lean_ctor_set(v_reuseFailAlloc_23_, 2, v_zetaDeltaFVarIds_13_);
lean_ctor_set(v_reuseFailAlloc_23_, 3, v_postponed_14_);
lean_ctor_set(v_reuseFailAlloc_23_, 4, v_diag_15_);
v___x_20_ = v_reuseFailAlloc_23_;
goto v_reusejp_19_;
}
v_reusejp_19_:
{
lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_21_ = lean_st_ref_put(v___y_2_, v___x_20_);
v___x_22_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_22_, 0, v_fst_9_);
return v___x_22_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___redArg___boxed(lean_object* v_e_26_, lean_object* v___y_27_, lean_object* v___y_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___redArg(v_e_26_, v___y_27_);
lean_dec(v___y_27_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2(lean_object* v_e_30_, lean_object* v___y_31_, lean_object* v___y_32_, lean_object* v___y_33_, lean_object* v___y_34_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___redArg(v_e_30_, v___y_32_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___boxed(lean_object* v_e_37_, lean_object* v___y_38_, lean_object* v___y_39_, lean_object* v___y_40_, lean_object* v___y_41_, lean_object* v___y_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2(v_e_37_, v___y_38_, v___y_39_, v___y_40_, v___y_41_);
lean_dec(v___y_41_);
lean_dec_ref(v___y_40_);
lean_dec(v___y_39_);
lean_dec_ref(v___y_38_);
return v_res_43_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(lean_object* v_k_44_, lean_object* v_t_45_){
_start:
{
if (lean_obj_tag(v_t_45_) == 0)
{
lean_object* v_k_46_; lean_object* v_l_47_; lean_object* v_r_48_; uint8_t v___x_49_; 
v_k_46_ = lean_ctor_get(v_t_45_, 1);
v_l_47_ = lean_ctor_get(v_t_45_, 3);
v_r_48_ = lean_ctor_get(v_t_45_, 4);
v___x_49_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_44_, v_k_46_);
switch(v___x_49_)
{
case 0:
{
v_t_45_ = v_l_47_;
goto _start;
}
case 1:
{
uint8_t v___x_51_; 
v___x_51_ = 1;
return v___x_51_;
}
default: 
{
v_t_45_ = v_r_48_;
goto _start;
}
}
}
else
{
uint8_t v___x_53_; 
v___x_53_ = 0;
return v___x_53_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg___boxed(lean_object* v_k_54_, lean_object* v_t_55_){
_start:
{
uint8_t v_res_56_; lean_object* v_r_57_; 
v_res_56_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(v_k_54_, v_t_55_);
lean_dec(v_t_55_);
lean_dec(v_k_54_);
v_r_57_ = lean_box(v_res_56_);
return v_r_57_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1___redArg(lean_object* v_init_58_, lean_object* v_x_59_){
_start:
{
if (lean_obj_tag(v_x_59_) == 0)
{
lean_object* v_k_61_; lean_object* v_l_62_; lean_object* v_r_63_; lean_object* v___x_64_; lean_object* v_a_65_; lean_object* v_a_66_; lean_object* v_fst_67_; lean_object* v_snd_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_83_; 
v_k_61_ = lean_ctor_get(v_x_59_, 1);
lean_inc(v_k_61_);
v_l_62_ = lean_ctor_get(v_x_59_, 3);
lean_inc(v_l_62_);
v_r_63_ = lean_ctor_get(v_x_59_, 4);
lean_inc(v_r_63_);
lean_dec_ref_known(v_x_59_, 5);
v___x_64_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1___redArg(v_init_58_, v_l_62_);
v_a_65_ = lean_ctor_get(v___x_64_, 0);
lean_inc(v_a_65_);
lean_dec_ref(v___x_64_);
v_a_66_ = lean_ctor_get(v_a_65_, 0);
lean_inc(v_a_66_);
lean_dec(v_a_65_);
v_fst_67_ = lean_ctor_get(v_a_66_, 0);
v_snd_68_ = lean_ctor_get(v_a_66_, 1);
v_isSharedCheck_83_ = !lean_is_exclusive(v_a_66_);
if (v_isSharedCheck_83_ == 0)
{
v___x_70_ = v_a_66_;
v_isShared_71_ = v_isSharedCheck_83_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_snd_68_);
lean_inc(v_fst_67_);
lean_dec(v_a_66_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_83_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
uint8_t v___x_72_; 
v___x_72_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(v_k_61_, v_snd_68_);
if (v___x_72_ == 0)
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_76_; 
lean_inc(v_k_61_);
v___x_73_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_73_, 0, v_k_61_);
lean_ctor_set(v___x_73_, 1, v_fst_67_);
v___x_74_ = l_Lean_FVarIdSet_insert(v_snd_68_, v_k_61_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 1, v___x_74_);
lean_ctor_set(v___x_70_, 0, v___x_73_);
v___x_76_ = v___x_70_;
goto v_reusejp_75_;
}
else
{
lean_object* v_reuseFailAlloc_78_; 
v_reuseFailAlloc_78_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_78_, 0, v___x_73_);
lean_ctor_set(v_reuseFailAlloc_78_, 1, v___x_74_);
v___x_76_ = v_reuseFailAlloc_78_;
goto v_reusejp_75_;
}
v_reusejp_75_:
{
v_init_58_ = v___x_76_;
v_x_59_ = v_r_63_;
goto _start;
}
}
else
{
lean_object* v___x_80_; 
lean_dec(v_k_61_);
if (v_isShared_71_ == 0)
{
v___x_80_ = v___x_70_;
goto v_reusejp_79_;
}
else
{
lean_object* v_reuseFailAlloc_82_; 
v_reuseFailAlloc_82_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_82_, 0, v_fst_67_);
lean_ctor_set(v_reuseFailAlloc_82_, 1, v_snd_68_);
v___x_80_ = v_reuseFailAlloc_82_;
goto v_reusejp_79_;
}
v_reusejp_79_:
{
v_init_58_ = v___x_80_;
v_x_59_ = v_r_63_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_84_; lean_object* v___x_85_; 
v___x_84_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_84_, 0, v_init_58_);
v___x_85_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_85_, 0, v___x_84_);
return v___x_85_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1___redArg___boxed(lean_object* v_init_86_, lean_object* v_x_87_, lean_object* v___y_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1___redArg(v_init_86_, v_x_87_);
return v_res_89_;
}
}
static lean_object* _init_l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__1(void){
_start:
{
lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_92_ = ((lean_object*)(l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__0));
v___x_93_ = lean_box(1);
v___x_94_ = l_Lean_CollectFVars_State_ofFVarSet(v___x_93_, v___x_92_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit(lean_object* v_fvarId_95_, lean_object* v_todo_96_, lean_object* v_s_97_, lean_object* v_a_98_, lean_object* v_a_99_, lean_object* v_a_100_, lean_object* v_a_101_){
_start:
{
lean_object* v_a_104_; lean_object* v_s_x27_116_; lean_object* v___y_117_; lean_object* v___y_118_; lean_object* v___y_119_; lean_object* v___y_120_; lean_object* v___x_126_; 
v___x_126_ = l_Lean_FVarId_getDecl___redArg(v_fvarId_95_, v_a_98_, v_a_100_, v_a_101_);
if (lean_obj_tag(v___x_126_) == 0)
{
lean_object* v_a_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v_a_130_; lean_object* v___x_131_; lean_object* v___x_132_; uint8_t v___x_133_; lean_object* v___x_134_; 
v_a_127_ = lean_ctor_get(v___x_126_, 0);
lean_inc(v_a_127_);
lean_dec_ref_known(v___x_126_, 1);
v___x_128_ = l_Lean_LocalDecl_type(v_a_127_);
v___x_129_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___redArg(v___x_128_, v_a_99_);
v_a_130_ = lean_ctor_get(v___x_129_, 0);
lean_inc(v_a_130_);
lean_dec_ref(v___x_129_);
v___x_131_ = lean_obj_once(&l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__1, &l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__1_once, _init_l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__1);
v___x_132_ = l_Lean_collectFVars(v___x_131_, v_a_130_);
v___x_133_ = 0;
v___x_134_ = l_Lean_LocalDecl_value_x3f(v_a_127_, v___x_133_);
lean_dec(v_a_127_);
if (lean_obj_tag(v___x_134_) == 1)
{
lean_object* v_val_135_; lean_object* v___x_136_; lean_object* v_a_137_; lean_object* v___x_138_; 
v_val_135_ = lean_ctor_get(v___x_134_, 0);
lean_inc(v_val_135_);
lean_dec_ref_known(v___x_134_, 1);
v___x_136_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___redArg(v_val_135_, v_a_99_);
v_a_137_ = lean_ctor_get(v___x_136_, 0);
lean_inc(v_a_137_);
lean_dec_ref(v___x_136_);
v___x_138_ = l_Lean_collectFVars(v___x_132_, v_a_137_);
v_s_x27_116_ = v___x_138_;
v___y_117_ = v_a_98_;
v___y_118_ = v_a_99_;
v___y_119_ = v_a_100_;
v___y_120_ = v_a_101_;
goto v___jp_115_;
}
else
{
lean_dec(v___x_134_);
v_s_x27_116_ = v___x_132_;
v___y_117_ = v_a_98_;
v___y_118_ = v_a_99_;
v___y_119_ = v_a_100_;
v___y_120_ = v_a_101_;
goto v___jp_115_;
}
}
else
{
lean_object* v_a_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_146_; 
lean_dec(v_s_97_);
lean_dec(v_todo_96_);
v_a_139_ = lean_ctor_get(v___x_126_, 0);
v_isSharedCheck_146_ = !lean_is_exclusive(v___x_126_);
if (v_isSharedCheck_146_ == 0)
{
v___x_141_ = v___x_126_;
v_isShared_142_ = v_isSharedCheck_146_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_a_139_);
lean_dec(v___x_126_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_146_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_144_; 
if (v_isShared_142_ == 0)
{
v___x_144_ = v___x_141_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_145_; 
v_reuseFailAlloc_145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_145_, 0, v_a_139_);
v___x_144_ = v_reuseFailAlloc_145_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
return v___x_144_;
}
}
}
v___jp_103_:
{
lean_object* v_fst_105_; lean_object* v_snd_106_; lean_object* v___x_108_; uint8_t v_isShared_109_; uint8_t v_isSharedCheck_114_; 
v_fst_105_ = lean_ctor_get(v_a_104_, 0);
v_snd_106_ = lean_ctor_get(v_a_104_, 1);
v_isSharedCheck_114_ = !lean_is_exclusive(v_a_104_);
if (v_isSharedCheck_114_ == 0)
{
v___x_108_ = v_a_104_;
v_isShared_109_ = v_isSharedCheck_114_;
goto v_resetjp_107_;
}
else
{
lean_inc(v_snd_106_);
lean_inc(v_fst_105_);
lean_dec(v_a_104_);
v___x_108_ = lean_box(0);
v_isShared_109_ = v_isSharedCheck_114_;
goto v_resetjp_107_;
}
v_resetjp_107_:
{
lean_object* v___x_111_; 
if (v_isShared_109_ == 0)
{
v___x_111_ = v___x_108_;
goto v_reusejp_110_;
}
else
{
lean_object* v_reuseFailAlloc_113_; 
v_reuseFailAlloc_113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_113_, 0, v_fst_105_);
lean_ctor_set(v_reuseFailAlloc_113_, 1, v_snd_106_);
v___x_111_ = v_reuseFailAlloc_113_;
goto v_reusejp_110_;
}
v_reusejp_110_:
{
lean_object* v___x_112_; 
v___x_112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_112_, 0, v___x_111_);
return v___x_112_;
}
}
}
v___jp_115_:
{
lean_object* v_fvarSet_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v_a_124_; lean_object* v_a_125_; 
v_fvarSet_121_ = lean_ctor_get(v_s_x27_116_, 1);
lean_inc(v_fvarSet_121_);
lean_dec_ref(v_s_x27_116_);
v___x_122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_122_, 0, v_todo_96_);
lean_ctor_set(v___x_122_, 1, v_s_97_);
v___x_123_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1___redArg(v___x_122_, v_fvarSet_121_);
v_a_124_ = lean_ctor_get(v___x_123_, 0);
lean_inc(v_a_124_);
lean_dec_ref(v___x_123_);
v_a_125_ = lean_ctor_get(v_a_124_, 0);
lean_inc(v_a_125_);
lean_dec(v_a_124_);
v_a_104_ = v_a_125_;
goto v___jp_103_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___boxed(lean_object* v_fvarId_147_, lean_object* v_todo_148_, lean_object* v_s_149_, lean_object* v_a_150_, lean_object* v_a_151_, lean_object* v_a_152_, lean_object* v_a_153_, lean_object* v_a_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit(v_fvarId_147_, v_todo_148_, v_s_149_, v_a_150_, v_a_151_, v_a_152_, v_a_153_);
lean_dec(v_a_153_);
lean_dec_ref(v_a_152_);
lean_dec(v_a_151_);
lean_dec_ref(v_a_150_);
return v_res_155_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0(lean_object* v_00_u03b2_156_, lean_object* v_k_157_, lean_object* v_t_158_){
_start:
{
uint8_t v___x_159_; 
v___x_159_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(v_k_157_, v_t_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___boxed(lean_object* v_00_u03b2_160_, lean_object* v_k_161_, lean_object* v_t_162_){
_start:
{
uint8_t v_res_163_; lean_object* v_r_164_; 
v_res_163_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0(v_00_u03b2_160_, v_k_161_, v_t_162_);
lean_dec(v_t_162_);
lean_dec(v_k_161_);
v_r_164_ = lean_box(v_res_163_);
return v_r_164_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1(lean_object* v_init_165_, lean_object* v_x_166_, lean_object* v___y_167_, lean_object* v___y_168_, lean_object* v___y_169_, lean_object* v___y_170_){
_start:
{
lean_object* v___x_172_; 
v___x_172_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1___redArg(v_init_165_, v_x_166_);
return v___x_172_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1___boxed(lean_object* v_init_173_, lean_object* v_x_174_, lean_object* v___y_175_, lean_object* v___y_176_, lean_object* v___y_177_, lean_object* v___y_178_, lean_object* v___y_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__1(v_init_173_, v_x_174_, v___y_175_, v___y_176_, v___y_177_, v___y_178_);
lean_dec(v___y_178_);
lean_dec_ref(v___y_177_);
lean_dec(v___y_176_);
lean_dec_ref(v___y_175_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_loop(lean_object* v_todo_181_, lean_object* v_s_182_, lean_object* v_a_183_, lean_object* v_a_184_, lean_object* v_a_185_, lean_object* v_a_186_){
_start:
{
if (lean_obj_tag(v_todo_181_) == 0)
{
lean_object* v___x_188_; 
v___x_188_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_188_, 0, v_s_182_);
return v___x_188_;
}
else
{
lean_object* v_head_189_; lean_object* v_tail_190_; uint8_t v___x_191_; 
v_head_189_ = lean_ctor_get(v_todo_181_, 0);
lean_inc(v_head_189_);
v_tail_190_ = lean_ctor_get(v_todo_181_, 1);
lean_inc(v_tail_190_);
lean_dec_ref_known(v_todo_181_, 2);
v___x_191_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(v_head_189_, v_s_182_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; lean_object* v___x_193_; 
lean_inc(v_head_189_);
v___x_192_ = l_Lean_FVarIdSet_insert(v_s_182_, v_head_189_);
v___x_193_ = l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit(v_head_189_, v_tail_190_, v___x_192_, v_a_183_, v_a_184_, v_a_185_, v_a_186_);
if (lean_obj_tag(v___x_193_) == 0)
{
lean_object* v_a_194_; lean_object* v_fst_195_; lean_object* v_snd_196_; 
v_a_194_ = lean_ctor_get(v___x_193_, 0);
lean_inc(v_a_194_);
lean_dec_ref_known(v___x_193_, 1);
v_fst_195_ = lean_ctor_get(v_a_194_, 0);
lean_inc(v_fst_195_);
v_snd_196_ = lean_ctor_get(v_a_194_, 1);
lean_inc(v_snd_196_);
lean_dec(v_a_194_);
v_todo_181_ = v_fst_195_;
v_s_182_ = v_snd_196_;
goto _start;
}
else
{
lean_object* v_a_198_; lean_object* v___x_200_; uint8_t v_isShared_201_; uint8_t v_isSharedCheck_205_; 
v_a_198_ = lean_ctor_get(v___x_193_, 0);
v_isSharedCheck_205_ = !lean_is_exclusive(v___x_193_);
if (v_isSharedCheck_205_ == 0)
{
v___x_200_ = v___x_193_;
v_isShared_201_ = v_isSharedCheck_205_;
goto v_resetjp_199_;
}
else
{
lean_inc(v_a_198_);
lean_dec(v___x_193_);
v___x_200_ = lean_box(0);
v_isShared_201_ = v_isSharedCheck_205_;
goto v_resetjp_199_;
}
v_resetjp_199_:
{
lean_object* v___x_203_; 
if (v_isShared_201_ == 0)
{
v___x_203_ = v___x_200_;
goto v_reusejp_202_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v_a_198_);
v___x_203_ = v_reuseFailAlloc_204_;
goto v_reusejp_202_;
}
v_reusejp_202_:
{
return v___x_203_;
}
}
}
}
else
{
lean_dec(v_head_189_);
v_todo_181_ = v_tail_190_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_loop___boxed(lean_object* v_todo_207_, lean_object* v_s_208_, lean_object* v_a_209_, lean_object* v_a_210_, lean_object* v_a_211_, lean_object* v_a_212_, lean_object* v_a_213_){
_start:
{
lean_object* v_res_214_; 
v_res_214_ = l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_loop(v_todo_207_, v_s_208_, v_a_209_, v_a_210_, v_a_211_, v_a_212_);
lean_dec(v_a_212_);
lean_dec_ref(v_a_211_);
lean_dec(v_a_210_);
lean_dec_ref(v_a_209_);
return v_res_214_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGeneralizationForbiddenSet_spec__0(lean_object* v_as_215_, size_t v_sz_216_, size_t v_i_217_, lean_object* v_b_218_, lean_object* v___y_219_, lean_object* v___y_220_, lean_object* v___y_221_, lean_object* v___y_222_){
_start:
{
uint8_t v___x_224_; 
v___x_224_ = lean_usize_dec_lt(v_i_217_, v_sz_216_);
if (v___x_224_ == 0)
{
lean_object* v___x_225_; 
v___x_225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_225_, 0, v_b_218_);
return v___x_225_;
}
else
{
lean_object* v_fst_226_; lean_object* v_snd_227_; lean_object* v___x_229_; uint8_t v_isShared_230_; uint8_t v_isSharedCheck_267_; 
v_fst_226_ = lean_ctor_get(v_b_218_, 0);
v_snd_227_ = lean_ctor_get(v_b_218_, 1);
v_isSharedCheck_267_ = !lean_is_exclusive(v_b_218_);
if (v_isSharedCheck_267_ == 0)
{
v___x_229_ = v_b_218_;
v_isShared_230_ = v_isSharedCheck_267_;
goto v_resetjp_228_;
}
else
{
lean_inc(v_snd_227_);
lean_inc(v_fst_226_);
lean_dec(v_b_218_);
v___x_229_ = lean_box(0);
v_isShared_230_ = v_isSharedCheck_267_;
goto v_resetjp_228_;
}
v_resetjp_228_:
{
lean_object* v_a_232_; lean_object* v_a_236_; uint8_t v___x_237_; 
v_a_236_ = lean_array_uget_borrowed(v_as_215_, v_i_217_);
v___x_237_ = l_Lean_Expr_isFVar(v_a_236_);
if (v___x_237_ == 0)
{
lean_object* v___x_238_; 
lean_inc(v___y_222_);
lean_inc_ref(v___y_221_);
lean_inc(v___y_220_);
lean_inc_ref(v___y_219_);
lean_inc(v_a_236_);
v___x_238_ = lean_infer_type(v_a_236_, v___y_219_, v___y_220_, v___y_221_, v___y_222_);
if (lean_obj_tag(v___x_238_) == 0)
{
lean_object* v_a_239_; lean_object* v___x_240_; 
v_a_239_ = lean_ctor_get(v___x_238_, 0);
lean_inc(v_a_239_);
lean_dec_ref_known(v___x_238_, 1);
v___x_240_ = l_Lean_instantiateMVars___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__2___redArg(v_a_239_, v___y_220_);
if (lean_obj_tag(v___x_240_) == 0)
{
lean_object* v_a_241_; lean_object* v___x_242_; lean_object* v___x_244_; 
v_a_241_ = lean_ctor_get(v___x_240_, 0);
lean_inc(v_a_241_);
lean_dec_ref_known(v___x_240_, 1);
v___x_242_ = l_Lean_collectFVars(v_fst_226_, v_a_241_);
if (v_isShared_230_ == 0)
{
lean_ctor_set(v___x_229_, 0, v___x_242_);
v___x_244_ = v___x_229_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_245_; 
v_reuseFailAlloc_245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_245_, 0, v___x_242_);
lean_ctor_set(v_reuseFailAlloc_245_, 1, v_snd_227_);
v___x_244_ = v_reuseFailAlloc_245_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
v_a_232_ = v___x_244_;
goto v___jp_231_;
}
}
else
{
lean_object* v_a_246_; lean_object* v___x_248_; uint8_t v_isShared_249_; uint8_t v_isSharedCheck_253_; 
lean_del_object(v___x_229_);
lean_dec(v_snd_227_);
lean_dec(v_fst_226_);
v_a_246_ = lean_ctor_get(v___x_240_, 0);
v_isSharedCheck_253_ = !lean_is_exclusive(v___x_240_);
if (v_isSharedCheck_253_ == 0)
{
v___x_248_ = v___x_240_;
v_isShared_249_ = v_isSharedCheck_253_;
goto v_resetjp_247_;
}
else
{
lean_inc(v_a_246_);
lean_dec(v___x_240_);
v___x_248_ = lean_box(0);
v_isShared_249_ = v_isSharedCheck_253_;
goto v_resetjp_247_;
}
v_resetjp_247_:
{
lean_object* v___x_251_; 
if (v_isShared_249_ == 0)
{
v___x_251_ = v___x_248_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_252_; 
v_reuseFailAlloc_252_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_252_, 0, v_a_246_);
v___x_251_ = v_reuseFailAlloc_252_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
return v___x_251_;
}
}
}
}
else
{
lean_object* v_a_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_261_; 
lean_del_object(v___x_229_);
lean_dec(v_snd_227_);
lean_dec(v_fst_226_);
v_a_254_ = lean_ctor_get(v___x_238_, 0);
v_isSharedCheck_261_ = !lean_is_exclusive(v___x_238_);
if (v_isSharedCheck_261_ == 0)
{
v___x_256_ = v___x_238_;
v_isShared_257_ = v_isSharedCheck_261_;
goto v_resetjp_255_;
}
else
{
lean_inc(v_a_254_);
lean_dec(v___x_238_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_261_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v___x_259_; 
if (v_isShared_257_ == 0)
{
v___x_259_ = v___x_256_;
goto v_reusejp_258_;
}
else
{
lean_object* v_reuseFailAlloc_260_; 
v_reuseFailAlloc_260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_260_, 0, v_a_254_);
v___x_259_ = v_reuseFailAlloc_260_;
goto v_reusejp_258_;
}
v_reusejp_258_:
{
return v___x_259_;
}
}
}
}
else
{
lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_265_; 
v___x_262_ = l_Lean_Expr_fvarId_x21(v_a_236_);
v___x_263_ = lean_array_push(v_snd_227_, v___x_262_);
if (v_isShared_230_ == 0)
{
lean_ctor_set(v___x_229_, 1, v___x_263_);
v___x_265_ = v___x_229_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_fst_226_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v___x_263_);
v___x_265_ = v_reuseFailAlloc_266_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
v_a_232_ = v___x_265_;
goto v___jp_231_;
}
}
v___jp_231_:
{
size_t v___x_233_; size_t v___x_234_; 
v___x_233_ = ((size_t)1ULL);
v___x_234_ = lean_usize_add(v_i_217_, v___x_233_);
v_i_217_ = v___x_234_;
v_b_218_ = v_a_232_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGeneralizationForbiddenSet_spec__0___boxed(lean_object* v_as_268_, lean_object* v_sz_269_, lean_object* v_i_270_, lean_object* v_b_271_, lean_object* v___y_272_, lean_object* v___y_273_, lean_object* v___y_274_, lean_object* v___y_275_, lean_object* v___y_276_){
_start:
{
size_t v_sz_boxed_277_; size_t v_i_boxed_278_; lean_object* v_res_279_; 
v_sz_boxed_277_ = lean_unbox_usize(v_sz_269_);
lean_dec(v_sz_269_);
v_i_boxed_278_ = lean_unbox_usize(v_i_270_);
lean_dec(v_i_270_);
v_res_279_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGeneralizationForbiddenSet_spec__0(v_as_268_, v_sz_boxed_277_, v_i_boxed_278_, v_b_271_, v___y_272_, v___y_273_, v___y_274_, v___y_275_);
lean_dec(v___y_275_);
lean_dec_ref(v___y_274_);
lean_dec(v___y_273_);
lean_dec_ref(v___y_272_);
lean_dec_ref(v_as_268_);
return v_res_279_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkGeneralizationForbiddenSet(lean_object* v_targets_280_, lean_object* v_forbidden_281_, lean_object* v_a_282_, lean_object* v_a_283_, lean_object* v_a_284_, lean_object* v_a_285_){
_start:
{
lean_object* v_todo_287_; lean_object* v_s_288_; lean_object* v___x_289_; size_t v_sz_290_; size_t v___x_291_; lean_object* v___x_292_; 
v_todo_287_ = ((lean_object*)(l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit___closed__0));
v_s_288_ = l_Lean_CollectFVars_State_ofFVarSet(v_forbidden_281_, v_todo_287_);
v___x_289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_289_, 0, v_s_288_);
lean_ctor_set(v___x_289_, 1, v_todo_287_);
v_sz_290_ = lean_array_size(v_targets_280_);
v___x_291_ = ((size_t)0ULL);
v___x_292_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_mkGeneralizationForbiddenSet_spec__0(v_targets_280_, v_sz_290_, v___x_291_, v___x_289_, v_a_282_, v_a_283_, v_a_284_, v_a_285_);
if (lean_obj_tag(v___x_292_) == 0)
{
lean_object* v_a_293_; lean_object* v_fst_294_; lean_object* v_snd_295_; lean_object* v_fvarSet_296_; lean_object* v___x_297_; lean_object* v___x_298_; 
v_a_293_ = lean_ctor_get(v___x_292_, 0);
lean_inc(v_a_293_);
lean_dec_ref_known(v___x_292_, 1);
v_fst_294_ = lean_ctor_get(v_a_293_, 0);
lean_inc(v_fst_294_);
v_snd_295_ = lean_ctor_get(v_a_293_, 1);
lean_inc(v_snd_295_);
lean_dec(v_a_293_);
v_fvarSet_296_ = lean_ctor_get(v_fst_294_, 1);
lean_inc(v_fvarSet_296_);
lean_dec(v_fst_294_);
v___x_297_ = lean_array_to_list(v_snd_295_);
v___x_298_ = l___private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_loop(v___x_297_, v_fvarSet_296_, v_a_282_, v_a_283_, v_a_284_, v_a_285_);
return v___x_298_;
}
else
{
lean_object* v_a_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_306_; 
v_a_299_ = lean_ctor_get(v___x_292_, 0);
v_isSharedCheck_306_ = !lean_is_exclusive(v___x_292_);
if (v_isSharedCheck_306_ == 0)
{
v___x_301_ = v___x_292_;
v_isShared_302_ = v_isSharedCheck_306_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_a_299_);
lean_dec(v___x_292_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_306_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v___x_304_; 
if (v_isShared_302_ == 0)
{
v___x_304_ = v___x_301_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_305_; 
v_reuseFailAlloc_305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_305_, 0, v_a_299_);
v___x_304_ = v_reuseFailAlloc_305_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
return v___x_304_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_mkGeneralizationForbiddenSet___boxed(lean_object* v_targets_307_, lean_object* v_forbidden_308_, lean_object* v_a_309_, lean_object* v_a_310_, lean_object* v_a_311_, lean_object* v_a_312_, lean_object* v_a_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l_Lean_Meta_mkGeneralizationForbiddenSet(v_targets_307_, v_forbidden_308_, v_a_309_, v_a_310_, v_a_311_, v_a_312_);
lean_dec(v_a_312_);
lean_dec_ref(v_a_311_);
lean_dec(v_a_310_);
lean_dec_ref(v_a_309_);
lean_dec_ref(v_targets_307_);
return v_res_314_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__1(uint8_t v___y_315_, lean_object* v_x_316_){
_start:
{
return v___y_315_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__1___boxed(lean_object* v___y_317_, lean_object* v_x_318_){
_start:
{
uint8_t v___y_8904__boxed_319_; uint8_t v_res_320_; lean_object* v_r_321_; 
v___y_8904__boxed_319_ = lean_unbox(v___y_317_);
v_res_320_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__1(v___y_8904__boxed_319_, v_x_318_);
lean_dec(v_x_318_);
v_r_321_ = lean_box(v_res_320_);
return v_r_321_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__0(lean_object* v_fst_322_, lean_object* v_x_323_){
_start:
{
uint8_t v___x_324_; 
v___x_324_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(v_x_323_, v_fst_322_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__0___boxed(lean_object* v_fst_325_, lean_object* v_x_326_){
_start:
{
uint8_t v_res_327_; lean_object* v_r_328_; 
v_res_327_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__0(v_fst_325_, v_x_326_);
lean_dec(v_x_326_);
lean_dec(v_fst_325_);
v_r_328_ = lean_box(v_res_327_);
return v_r_328_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_329_ = lean_box(0);
v___x_330_ = lean_unsigned_to_nat(16u);
v___x_331_ = lean_mk_array(v___x_330_, v___x_329_);
return v___x_331_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1(void){
_start:
{
lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_332_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__0);
v___x_333_ = lean_unsigned_to_nat(0u);
v___x_334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_334_, 0, v___x_333_);
lean_ctor_set(v___x_334_, 1, v___x_332_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg(lean_object* v_forbidden_335_, uint8_t v_ignoreLetDecls_336_, lean_object* v_as_337_, size_t v_sz_338_, size_t v_i_339_, lean_object* v_b_340_, lean_object* v___y_341_){
_start:
{
uint8_t v___x_343_; 
v___x_343_ = lean_usize_dec_lt(v_i_339_, v_sz_338_);
if (v___x_343_ == 0)
{
lean_object* v___x_344_; 
v___x_344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_344_, 0, v_b_340_);
return v___x_344_;
}
else
{
lean_object* v_snd_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_505_; 
v_snd_345_ = lean_ctor_get(v_b_340_, 1);
v_isSharedCheck_505_ = !lean_is_exclusive(v_b_340_);
if (v_isSharedCheck_505_ == 0)
{
lean_object* v_unused_506_; 
v_unused_506_ = lean_ctor_get(v_b_340_, 0);
lean_dec(v_unused_506_);
v___x_347_ = v_b_340_;
v_isShared_348_ = v_isSharedCheck_505_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_snd_345_);
lean_dec(v_b_340_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_505_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_349_; lean_object* v_a_351_; lean_object* v_a_358_; 
v___x_349_ = lean_box(0);
v_a_358_ = lean_array_uget_borrowed(v_as_337_, v_i_339_);
if (lean_obj_tag(v_a_358_) == 0)
{
v_a_351_ = v_snd_345_;
goto v___jp_350_;
}
else
{
lean_object* v_val_359_; lean_object* v_fst_360_; lean_object* v_snd_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_504_; 
v_val_359_ = lean_ctor_get(v_a_358_, 0);
v_fst_360_ = lean_ctor_get(v_snd_345_, 0);
v_snd_361_ = lean_ctor_get(v_snd_345_, 1);
v_isSharedCheck_504_ = !lean_is_exclusive(v_snd_345_);
if (v_isSharedCheck_504_ == 0)
{
v___x_363_ = v_snd_345_;
v_isShared_364_ = v_isSharedCheck_504_;
goto v_resetjp_362_;
}
else
{
lean_inc(v_snd_361_);
lean_inc(v_fst_360_);
lean_dec(v_snd_345_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_504_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_365_; uint8_t v___x_366_; 
v___x_365_ = l_Lean_LocalDecl_fvarId(v_val_359_);
v___x_366_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(v___x_365_, v_forbidden_335_);
if (v___x_366_ == 0)
{
uint8_t v___x_371_; 
v___x_371_ = l_Lean_LocalDecl_isAuxDecl(v_val_359_);
if (v___x_371_ == 0)
{
uint8_t v___x_372_; uint8_t v___x_373_; 
v___x_372_ = l_Lean_LocalDecl_binderInfo(v_val_359_);
v___x_373_ = l_Lean_BinderInfo_isInstImplicit(v___x_372_);
if (v___x_373_ == 0)
{
uint8_t v_a_375_; uint8_t v_fst_381_; lean_object* v_mctx_382_; lean_object* v___y_398_; uint8_t v_fst_404_; lean_object* v_snd_405_; lean_object* v___y_422_; uint8_t v_fst_427_; lean_object* v_mctx_428_; lean_object* v___y_444_; lean_object* v___f_449_; lean_object* v___y_451_; lean_object* v___y_452_; lean_object* v_snd_453_; lean_object* v___y_459_; lean_object* v___y_460_; lean_object* v___y_461_; uint8_t v___y_468_; 
lean_inc(v_fst_360_);
v___f_449_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__0___boxed), 2, 1);
lean_closure_set(v___f_449_, 0, v_fst_360_);
if (v_ignoreLetDecls_336_ == 0)
{
lean_del_object(v___x_363_);
v___y_468_ = v___x_366_;
goto v___jp_467_;
}
else
{
uint8_t v___x_500_; 
v___x_500_ = l_Lean_LocalDecl_isLet(v_val_359_, v___x_366_);
if (v___x_500_ == 0)
{
lean_del_object(v___x_363_);
v___y_468_ = v___x_500_;
goto v___jp_467_;
}
else
{
lean_dec_ref(v___f_449_);
lean_dec(v___x_365_);
goto v___jp_367_;
}
}
v___jp_374_:
{
if (v_a_375_ == 0)
{
lean_object* v___x_376_; 
lean_dec(v___x_365_);
v___x_376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_376_, 0, v_fst_360_);
lean_ctor_set(v___x_376_, 1, v_snd_361_);
v_a_351_ = v___x_376_;
goto v___jp_350_;
}
else
{
lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; 
lean_inc(v___x_365_);
v___x_377_ = l_Lean_FVarIdSet_insert(v_snd_361_, v___x_365_);
v___x_378_ = l_Lean_FVarIdSet_insert(v_fst_360_, v___x_365_);
v___x_379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_379_, 0, v___x_378_);
lean_ctor_set(v___x_379_, 1, v___x_377_);
v_a_351_ = v___x_379_;
goto v___jp_350_;
}
}
v___jp_380_:
{
lean_object* v___x_383_; lean_object* v_cache_384_; lean_object* v_zetaDeltaFVarIds_385_; lean_object* v_postponed_386_; lean_object* v_diag_387_; lean_object* v___x_389_; uint8_t v_isShared_390_; uint8_t v_isSharedCheck_395_; 
v___x_383_ = lean_st_ref_take(v___y_341_);
v_cache_384_ = lean_ctor_get(v___x_383_, 1);
v_zetaDeltaFVarIds_385_ = lean_ctor_get(v___x_383_, 2);
v_postponed_386_ = lean_ctor_get(v___x_383_, 3);
v_diag_387_ = lean_ctor_get(v___x_383_, 4);
v_isSharedCheck_395_ = !lean_is_exclusive(v___x_383_);
if (v_isSharedCheck_395_ == 0)
{
lean_object* v_unused_396_; 
v_unused_396_ = lean_ctor_get(v___x_383_, 0);
lean_dec(v_unused_396_);
v___x_389_ = v___x_383_;
v_isShared_390_ = v_isSharedCheck_395_;
goto v_resetjp_388_;
}
else
{
lean_inc(v_diag_387_);
lean_inc(v_postponed_386_);
lean_inc(v_zetaDeltaFVarIds_385_);
lean_inc(v_cache_384_);
lean_dec(v___x_383_);
v___x_389_ = lean_box(0);
v_isShared_390_ = v_isSharedCheck_395_;
goto v_resetjp_388_;
}
v_resetjp_388_:
{
lean_object* v___x_392_; 
if (v_isShared_390_ == 0)
{
lean_ctor_set(v___x_389_, 0, v_mctx_382_);
v___x_392_ = v___x_389_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_394_; 
v_reuseFailAlloc_394_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_394_, 0, v_mctx_382_);
lean_ctor_set(v_reuseFailAlloc_394_, 1, v_cache_384_);
lean_ctor_set(v_reuseFailAlloc_394_, 2, v_zetaDeltaFVarIds_385_);
lean_ctor_set(v_reuseFailAlloc_394_, 3, v_postponed_386_);
lean_ctor_set(v_reuseFailAlloc_394_, 4, v_diag_387_);
v___x_392_ = v_reuseFailAlloc_394_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
lean_object* v___x_393_; 
v___x_393_ = lean_st_ref_put(v___y_341_, v___x_392_);
v_a_375_ = v_fst_381_;
goto v___jp_374_;
}
}
}
v___jp_397_:
{
lean_object* v_snd_399_; lean_object* v_fst_400_; lean_object* v_mctx_401_; uint8_t v___x_402_; 
v_snd_399_ = lean_ctor_get(v___y_398_, 1);
lean_inc(v_snd_399_);
v_fst_400_ = lean_ctor_get(v___y_398_, 0);
lean_inc(v_fst_400_);
lean_dec_ref(v___y_398_);
v_mctx_401_ = lean_ctor_get(v_snd_399_, 1);
lean_inc_ref(v_mctx_401_);
lean_dec(v_snd_399_);
v___x_402_ = lean_unbox(v_fst_400_);
lean_dec(v_fst_400_);
v_fst_381_ = v___x_402_;
v_mctx_382_ = v_mctx_401_;
goto v___jp_380_;
}
v___jp_403_:
{
lean_object* v_mctx_406_; lean_object* v___x_407_; lean_object* v_cache_408_; lean_object* v_zetaDeltaFVarIds_409_; lean_object* v_postponed_410_; lean_object* v_diag_411_; lean_object* v___x_413_; uint8_t v_isShared_414_; uint8_t v_isSharedCheck_419_; 
v_mctx_406_ = lean_ctor_get(v_snd_405_, 1);
lean_inc_ref(v_mctx_406_);
lean_dec_ref(v_snd_405_);
v___x_407_ = lean_st_ref_take(v___y_341_);
v_cache_408_ = lean_ctor_get(v___x_407_, 1);
v_zetaDeltaFVarIds_409_ = lean_ctor_get(v___x_407_, 2);
v_postponed_410_ = lean_ctor_get(v___x_407_, 3);
v_diag_411_ = lean_ctor_get(v___x_407_, 4);
v_isSharedCheck_419_ = !lean_is_exclusive(v___x_407_);
if (v_isSharedCheck_419_ == 0)
{
lean_object* v_unused_420_; 
v_unused_420_ = lean_ctor_get(v___x_407_, 0);
lean_dec(v_unused_420_);
v___x_413_ = v___x_407_;
v_isShared_414_ = v_isSharedCheck_419_;
goto v_resetjp_412_;
}
else
{
lean_inc(v_diag_411_);
lean_inc(v_postponed_410_);
lean_inc(v_zetaDeltaFVarIds_409_);
lean_inc(v_cache_408_);
lean_dec(v___x_407_);
v___x_413_ = lean_box(0);
v_isShared_414_ = v_isSharedCheck_419_;
goto v_resetjp_412_;
}
v_resetjp_412_:
{
lean_object* v___x_416_; 
if (v_isShared_414_ == 0)
{
lean_ctor_set(v___x_413_, 0, v_mctx_406_);
v___x_416_ = v___x_413_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_mctx_406_);
lean_ctor_set(v_reuseFailAlloc_418_, 1, v_cache_408_);
lean_ctor_set(v_reuseFailAlloc_418_, 2, v_zetaDeltaFVarIds_409_);
lean_ctor_set(v_reuseFailAlloc_418_, 3, v_postponed_410_);
lean_ctor_set(v_reuseFailAlloc_418_, 4, v_diag_411_);
v___x_416_ = v_reuseFailAlloc_418_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
lean_object* v___x_417_; 
v___x_417_ = lean_st_ref_put(v___y_341_, v___x_416_);
v_a_375_ = v_fst_404_;
goto v___jp_374_;
}
}
}
v___jp_421_:
{
lean_object* v_fst_423_; lean_object* v_snd_424_; uint8_t v___x_425_; 
v_fst_423_ = lean_ctor_get(v___y_422_, 0);
lean_inc(v_fst_423_);
v_snd_424_ = lean_ctor_get(v___y_422_, 1);
lean_inc(v_snd_424_);
lean_dec_ref(v___y_422_);
v___x_425_ = lean_unbox(v_fst_423_);
lean_dec(v_fst_423_);
v_fst_404_ = v___x_425_;
v_snd_405_ = v_snd_424_;
goto v___jp_403_;
}
v___jp_426_:
{
lean_object* v___x_429_; lean_object* v_cache_430_; lean_object* v_zetaDeltaFVarIds_431_; lean_object* v_postponed_432_; lean_object* v_diag_433_; lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_441_; 
v___x_429_ = lean_st_ref_take(v___y_341_);
v_cache_430_ = lean_ctor_get(v___x_429_, 1);
v_zetaDeltaFVarIds_431_ = lean_ctor_get(v___x_429_, 2);
v_postponed_432_ = lean_ctor_get(v___x_429_, 3);
v_diag_433_ = lean_ctor_get(v___x_429_, 4);
v_isSharedCheck_441_ = !lean_is_exclusive(v___x_429_);
if (v_isSharedCheck_441_ == 0)
{
lean_object* v_unused_442_; 
v_unused_442_ = lean_ctor_get(v___x_429_, 0);
lean_dec(v_unused_442_);
v___x_435_ = v___x_429_;
v_isShared_436_ = v_isSharedCheck_441_;
goto v_resetjp_434_;
}
else
{
lean_inc(v_diag_433_);
lean_inc(v_postponed_432_);
lean_inc(v_zetaDeltaFVarIds_431_);
lean_inc(v_cache_430_);
lean_dec(v___x_429_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_441_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
lean_object* v___x_438_; 
if (v_isShared_436_ == 0)
{
lean_ctor_set(v___x_435_, 0, v_mctx_428_);
v___x_438_ = v___x_435_;
goto v_reusejp_437_;
}
else
{
lean_object* v_reuseFailAlloc_440_; 
v_reuseFailAlloc_440_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_440_, 0, v_mctx_428_);
lean_ctor_set(v_reuseFailAlloc_440_, 1, v_cache_430_);
lean_ctor_set(v_reuseFailAlloc_440_, 2, v_zetaDeltaFVarIds_431_);
lean_ctor_set(v_reuseFailAlloc_440_, 3, v_postponed_432_);
lean_ctor_set(v_reuseFailAlloc_440_, 4, v_diag_433_);
v___x_438_ = v_reuseFailAlloc_440_;
goto v_reusejp_437_;
}
v_reusejp_437_:
{
lean_object* v___x_439_; 
v___x_439_ = lean_st_ref_put(v___y_341_, v___x_438_);
v_a_375_ = v_fst_427_;
goto v___jp_374_;
}
}
}
v___jp_443_:
{
lean_object* v_snd_445_; lean_object* v_fst_446_; lean_object* v_mctx_447_; uint8_t v___x_448_; 
v_snd_445_ = lean_ctor_get(v___y_444_, 1);
lean_inc(v_snd_445_);
v_fst_446_ = lean_ctor_get(v___y_444_, 0);
lean_inc(v_fst_446_);
lean_dec_ref(v___y_444_);
v_mctx_447_ = lean_ctor_get(v_snd_445_, 1);
lean_inc_ref(v_mctx_447_);
lean_dec(v_snd_445_);
v___x_448_ = lean_unbox(v_fst_446_);
lean_dec(v_fst_446_);
v_fst_427_ = v___x_448_;
v_mctx_428_ = v_mctx_447_;
goto v___jp_426_;
}
v___jp_450_:
{
uint8_t v___x_454_; 
v___x_454_ = l_Lean_Expr_hasFVar(v___y_451_);
if (v___x_454_ == 0)
{
uint8_t v___x_455_; 
v___x_455_ = l_Lean_Expr_hasMVar(v___y_451_);
if (v___x_455_ == 0)
{
lean_dec_ref(v___y_452_);
lean_dec_ref(v___y_451_);
lean_dec_ref(v___f_449_);
v_fst_404_ = v___x_455_;
v_snd_405_ = v_snd_453_;
goto v___jp_403_;
}
else
{
lean_object* v___x_456_; 
v___x_456_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_449_, v___y_452_, v___y_451_, v_snd_453_);
v___y_422_ = v___x_456_;
goto v___jp_421_;
}
}
else
{
lean_object* v___x_457_; 
v___x_457_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_449_, v___y_452_, v___y_451_, v_snd_453_);
v___y_422_ = v___x_457_;
goto v___jp_421_;
}
}
v___jp_458_:
{
lean_object* v_fst_462_; uint8_t v___x_463_; 
v_fst_462_ = lean_ctor_get(v___y_461_, 0);
v___x_463_ = lean_unbox(v_fst_462_);
if (v___x_463_ == 0)
{
lean_object* v_snd_464_; 
v_snd_464_ = lean_ctor_get(v___y_461_, 1);
lean_inc(v_snd_464_);
lean_dec_ref(v___y_461_);
v___y_451_ = v___y_459_;
v___y_452_ = v___y_460_;
v_snd_453_ = v_snd_464_;
goto v___jp_450_;
}
else
{
lean_object* v_snd_465_; uint8_t v___x_466_; 
lean_inc(v_fst_462_);
lean_dec_ref(v___y_460_);
lean_dec_ref(v___y_459_);
lean_dec_ref(v___f_449_);
v_snd_465_ = lean_ctor_get(v___y_461_, 1);
lean_inc(v_snd_465_);
lean_dec_ref(v___y_461_);
v___x_466_ = lean_unbox(v_fst_462_);
lean_dec(v_fst_462_);
v_fst_404_ = v___x_466_;
v_snd_405_ = v_snd_465_;
goto v___jp_403_;
}
}
v___jp_467_:
{
lean_object* v___x_469_; lean_object* v___f_470_; 
v___x_469_ = lean_box(v___y_468_);
v___f_470_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__1___boxed), 2, 1);
lean_closure_set(v___f_470_, 0, v___x_469_);
if (lean_obj_tag(v_val_359_) == 0)
{
lean_object* v_type_471_; lean_object* v___x_472_; lean_object* v_mctx_473_; lean_object* v___x_474_; lean_object* v___x_475_; uint8_t v___x_476_; 
v_type_471_ = lean_ctor_get(v_val_359_, 3);
v___x_472_ = lean_st_ref_get(v___y_341_);
v_mctx_473_ = lean_ctor_get(v___x_472_, 0);
lean_inc_ref_n(v_mctx_473_, 2);
lean_dec(v___x_472_);
v___x_474_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_475_, 0, v___x_474_);
lean_ctor_set(v___x_475_, 1, v_mctx_473_);
v___x_476_ = l_Lean_Expr_hasFVar(v_type_471_);
if (v___x_476_ == 0)
{
uint8_t v___x_477_; 
v___x_477_ = l_Lean_Expr_hasMVar(v_type_471_);
if (v___x_477_ == 0)
{
lean_dec_ref_known(v___x_475_, 2);
lean_dec_ref(v___f_470_);
lean_dec_ref(v___f_449_);
v_fst_427_ = v___x_477_;
v_mctx_428_ = v_mctx_473_;
goto v___jp_426_;
}
else
{
lean_object* v___x_478_; 
lean_dec_ref(v_mctx_473_);
lean_inc_ref(v_type_471_);
v___x_478_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_449_, v___f_470_, v_type_471_, v___x_475_);
v___y_444_ = v___x_478_;
goto v___jp_443_;
}
}
else
{
lean_object* v___x_479_; 
lean_dec_ref(v_mctx_473_);
lean_inc_ref(v_type_471_);
v___x_479_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_449_, v___f_470_, v_type_471_, v___x_475_);
v___y_444_ = v___x_479_;
goto v___jp_443_;
}
}
else
{
uint8_t v_nondep_480_; 
v_nondep_480_ = lean_ctor_get_uint8(v_val_359_, sizeof(void*)*5);
if (v_nondep_480_ == 0)
{
lean_object* v_type_481_; lean_object* v_value_482_; lean_object* v___x_483_; lean_object* v_mctx_484_; lean_object* v___x_485_; lean_object* v___x_486_; uint8_t v___x_487_; 
v_type_481_ = lean_ctor_get(v_val_359_, 3);
v_value_482_ = lean_ctor_get(v_val_359_, 4);
v___x_483_ = lean_st_ref_get(v___y_341_);
v_mctx_484_ = lean_ctor_get(v___x_483_, 0);
lean_inc_ref(v_mctx_484_);
lean_dec(v___x_483_);
v___x_485_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_486_, 0, v___x_485_);
lean_ctor_set(v___x_486_, 1, v_mctx_484_);
v___x_487_ = l_Lean_Expr_hasFVar(v_type_481_);
if (v___x_487_ == 0)
{
uint8_t v___x_488_; 
v___x_488_ = l_Lean_Expr_hasMVar(v_type_481_);
if (v___x_488_ == 0)
{
lean_inc_ref(v_value_482_);
v___y_451_ = v_value_482_;
v___y_452_ = v___f_470_;
v_snd_453_ = v___x_486_;
goto v___jp_450_;
}
else
{
lean_object* v___x_489_; 
lean_inc_ref(v_type_481_);
lean_inc_ref(v___f_470_);
lean_inc_ref(v___f_449_);
v___x_489_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_449_, v___f_470_, v_type_481_, v___x_486_);
lean_inc_ref(v_value_482_);
v___y_459_ = v_value_482_;
v___y_460_ = v___f_470_;
v___y_461_ = v___x_489_;
goto v___jp_458_;
}
}
else
{
lean_object* v___x_490_; 
lean_inc_ref(v_type_481_);
lean_inc_ref(v___f_470_);
lean_inc_ref(v___f_449_);
v___x_490_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_449_, v___f_470_, v_type_481_, v___x_486_);
lean_inc_ref(v_value_482_);
v___y_459_ = v_value_482_;
v___y_460_ = v___f_470_;
v___y_461_ = v___x_490_;
goto v___jp_458_;
}
}
else
{
lean_object* v_type_491_; lean_object* v___x_492_; lean_object* v_mctx_493_; lean_object* v___x_494_; lean_object* v___x_495_; uint8_t v___x_496_; 
v_type_491_ = lean_ctor_get(v_val_359_, 3);
v___x_492_ = lean_st_ref_get(v___y_341_);
v_mctx_493_ = lean_ctor_get(v___x_492_, 0);
lean_inc_ref_n(v_mctx_493_, 2);
lean_dec(v___x_492_);
v___x_494_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_495_, 0, v___x_494_);
lean_ctor_set(v___x_495_, 1, v_mctx_493_);
v___x_496_ = l_Lean_Expr_hasFVar(v_type_491_);
if (v___x_496_ == 0)
{
uint8_t v___x_497_; 
v___x_497_ = l_Lean_Expr_hasMVar(v_type_491_);
if (v___x_497_ == 0)
{
lean_dec_ref_known(v___x_495_, 2);
lean_dec_ref(v___f_470_);
lean_dec_ref(v___f_449_);
v_fst_381_ = v___x_497_;
v_mctx_382_ = v_mctx_493_;
goto v___jp_380_;
}
else
{
lean_object* v___x_498_; 
lean_dec_ref(v_mctx_493_);
lean_inc_ref(v_type_491_);
v___x_498_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_449_, v___f_470_, v_type_491_, v___x_495_);
v___y_398_ = v___x_498_;
goto v___jp_397_;
}
}
else
{
lean_object* v___x_499_; 
lean_dec_ref(v_mctx_493_);
lean_inc_ref(v_type_491_);
v___x_499_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_449_, v___f_470_, v_type_491_, v___x_495_);
v___y_398_ = v___x_499_;
goto v___jp_397_;
}
}
}
}
}
else
{
lean_dec(v___x_365_);
goto v___jp_367_;
}
}
else
{
lean_dec(v___x_365_);
goto v___jp_367_;
}
v___jp_367_:
{
lean_object* v___x_369_; 
if (v_isShared_364_ == 0)
{
v___x_369_ = v___x_363_;
goto v_reusejp_368_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v_fst_360_);
lean_ctor_set(v_reuseFailAlloc_370_, 1, v_snd_361_);
v___x_369_ = v_reuseFailAlloc_370_;
goto v_reusejp_368_;
}
v_reusejp_368_:
{
v_a_351_ = v___x_369_;
goto v___jp_350_;
}
}
}
else
{
lean_object* v___x_502_; 
lean_dec(v___x_365_);
if (v_isShared_364_ == 0)
{
v___x_502_ = v___x_363_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v_fst_360_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v_snd_361_);
v___x_502_ = v_reuseFailAlloc_503_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
v_a_351_ = v___x_502_;
goto v___jp_350_;
}
}
}
}
v___jp_350_:
{
lean_object* v___x_353_; 
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 1, v_a_351_);
lean_ctor_set(v___x_347_, 0, v___x_349_);
v___x_353_ = v___x_347_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v___x_349_);
lean_ctor_set(v_reuseFailAlloc_357_, 1, v_a_351_);
v___x_353_ = v_reuseFailAlloc_357_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
size_t v___x_354_; size_t v___x_355_; 
v___x_354_ = ((size_t)1ULL);
v___x_355_ = lean_usize_add(v_i_339_, v___x_354_);
v_i_339_ = v___x_355_;
v_b_340_ = v___x_353_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_forbidden_507_, lean_object* v_ignoreLetDecls_508_, lean_object* v_as_509_, lean_object* v_sz_510_, lean_object* v_i_511_, lean_object* v_b_512_, lean_object* v___y_513_, lean_object* v___y_514_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_515_; size_t v_sz_boxed_516_; size_t v_i_boxed_517_; lean_object* v_res_518_; 
v_ignoreLetDecls_boxed_515_ = lean_unbox(v_ignoreLetDecls_508_);
v_sz_boxed_516_ = lean_unbox_usize(v_sz_510_);
lean_dec(v_sz_510_);
v_i_boxed_517_ = lean_unbox_usize(v_i_511_);
lean_dec(v_i_511_);
v_res_518_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg(v_forbidden_507_, v_ignoreLetDecls_boxed_515_, v_as_509_, v_sz_boxed_516_, v_i_boxed_517_, v_b_512_, v___y_513_);
lean_dec(v___y_513_);
lean_dec_ref(v_as_509_);
lean_dec(v_forbidden_507_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1(lean_object* v_forbidden_519_, uint8_t v_ignoreLetDecls_520_, lean_object* v_as_521_, size_t v_sz_522_, size_t v_i_523_, lean_object* v_b_524_, lean_object* v___y_525_, lean_object* v___y_526_, lean_object* v___y_527_, lean_object* v___y_528_){
_start:
{
uint8_t v___x_530_; 
v___x_530_ = lean_usize_dec_lt(v_i_523_, v_sz_522_);
if (v___x_530_ == 0)
{
lean_object* v___x_531_; 
v___x_531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_531_, 0, v_b_524_);
return v___x_531_;
}
else
{
lean_object* v_snd_532_; lean_object* v___x_534_; uint8_t v_isShared_535_; uint8_t v_isSharedCheck_692_; 
v_snd_532_ = lean_ctor_get(v_b_524_, 1);
v_isSharedCheck_692_ = !lean_is_exclusive(v_b_524_);
if (v_isSharedCheck_692_ == 0)
{
lean_object* v_unused_693_; 
v_unused_693_ = lean_ctor_get(v_b_524_, 0);
lean_dec(v_unused_693_);
v___x_534_ = v_b_524_;
v_isShared_535_ = v_isSharedCheck_692_;
goto v_resetjp_533_;
}
else
{
lean_inc(v_snd_532_);
lean_dec(v_b_524_);
v___x_534_ = lean_box(0);
v_isShared_535_ = v_isSharedCheck_692_;
goto v_resetjp_533_;
}
v_resetjp_533_:
{
lean_object* v___x_536_; lean_object* v_a_538_; lean_object* v_a_545_; 
v___x_536_ = lean_box(0);
v_a_545_ = lean_array_uget_borrowed(v_as_521_, v_i_523_);
if (lean_obj_tag(v_a_545_) == 0)
{
v_a_538_ = v_snd_532_;
goto v___jp_537_;
}
else
{
lean_object* v_val_546_; lean_object* v_fst_547_; lean_object* v_snd_548_; lean_object* v___x_550_; uint8_t v_isShared_551_; uint8_t v_isSharedCheck_691_; 
v_val_546_ = lean_ctor_get(v_a_545_, 0);
v_fst_547_ = lean_ctor_get(v_snd_532_, 0);
v_snd_548_ = lean_ctor_get(v_snd_532_, 1);
v_isSharedCheck_691_ = !lean_is_exclusive(v_snd_532_);
if (v_isSharedCheck_691_ == 0)
{
v___x_550_ = v_snd_532_;
v_isShared_551_ = v_isSharedCheck_691_;
goto v_resetjp_549_;
}
else
{
lean_inc(v_snd_548_);
lean_inc(v_fst_547_);
lean_dec(v_snd_532_);
v___x_550_ = lean_box(0);
v_isShared_551_ = v_isSharedCheck_691_;
goto v_resetjp_549_;
}
v_resetjp_549_:
{
lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_552_ = l_Lean_LocalDecl_fvarId(v_val_546_);
v___x_553_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(v___x_552_, v_forbidden_519_);
if (v___x_553_ == 0)
{
uint8_t v___x_558_; 
v___x_558_ = l_Lean_LocalDecl_isAuxDecl(v_val_546_);
if (v___x_558_ == 0)
{
uint8_t v___x_559_; uint8_t v___x_560_; 
v___x_559_ = l_Lean_LocalDecl_binderInfo(v_val_546_);
v___x_560_ = l_Lean_BinderInfo_isInstImplicit(v___x_559_);
if (v___x_560_ == 0)
{
uint8_t v_a_562_; uint8_t v_fst_568_; lean_object* v_mctx_569_; lean_object* v___y_585_; uint8_t v_fst_591_; lean_object* v_snd_592_; lean_object* v___y_609_; uint8_t v_fst_614_; lean_object* v_mctx_615_; lean_object* v___y_631_; lean_object* v___f_636_; lean_object* v___y_638_; lean_object* v___y_639_; lean_object* v_snd_640_; lean_object* v___y_646_; lean_object* v___y_647_; lean_object* v___y_648_; uint8_t v___y_655_; 
lean_inc(v_fst_547_);
v___f_636_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__0___boxed), 2, 1);
lean_closure_set(v___f_636_, 0, v_fst_547_);
if (v_ignoreLetDecls_520_ == 0)
{
lean_del_object(v___x_550_);
v___y_655_ = v___x_553_;
goto v___jp_654_;
}
else
{
uint8_t v___x_687_; 
v___x_687_ = l_Lean_LocalDecl_isLet(v_val_546_, v___x_553_);
if (v___x_687_ == 0)
{
lean_del_object(v___x_550_);
v___y_655_ = v___x_687_;
goto v___jp_654_;
}
else
{
lean_dec_ref(v___f_636_);
lean_dec(v___x_552_);
goto v___jp_554_;
}
}
v___jp_561_:
{
if (v_a_562_ == 0)
{
lean_object* v___x_563_; 
lean_dec(v___x_552_);
v___x_563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_563_, 0, v_fst_547_);
lean_ctor_set(v___x_563_, 1, v_snd_548_);
v_a_538_ = v___x_563_;
goto v___jp_537_;
}
else
{
lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; 
lean_inc(v___x_552_);
v___x_564_ = l_Lean_FVarIdSet_insert(v_snd_548_, v___x_552_);
v___x_565_ = l_Lean_FVarIdSet_insert(v_fst_547_, v___x_552_);
v___x_566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_566_, 0, v___x_565_);
lean_ctor_set(v___x_566_, 1, v___x_564_);
v_a_538_ = v___x_566_;
goto v___jp_537_;
}
}
v___jp_567_:
{
lean_object* v___x_570_; lean_object* v_cache_571_; lean_object* v_zetaDeltaFVarIds_572_; lean_object* v_postponed_573_; lean_object* v_diag_574_; lean_object* v___x_576_; uint8_t v_isShared_577_; uint8_t v_isSharedCheck_582_; 
v___x_570_ = lean_st_ref_take(v___y_526_);
v_cache_571_ = lean_ctor_get(v___x_570_, 1);
v_zetaDeltaFVarIds_572_ = lean_ctor_get(v___x_570_, 2);
v_postponed_573_ = lean_ctor_get(v___x_570_, 3);
v_diag_574_ = lean_ctor_get(v___x_570_, 4);
v_isSharedCheck_582_ = !lean_is_exclusive(v___x_570_);
if (v_isSharedCheck_582_ == 0)
{
lean_object* v_unused_583_; 
v_unused_583_ = lean_ctor_get(v___x_570_, 0);
lean_dec(v_unused_583_);
v___x_576_ = v___x_570_;
v_isShared_577_ = v_isSharedCheck_582_;
goto v_resetjp_575_;
}
else
{
lean_inc(v_diag_574_);
lean_inc(v_postponed_573_);
lean_inc(v_zetaDeltaFVarIds_572_);
lean_inc(v_cache_571_);
lean_dec(v___x_570_);
v___x_576_ = lean_box(0);
v_isShared_577_ = v_isSharedCheck_582_;
goto v_resetjp_575_;
}
v_resetjp_575_:
{
lean_object* v___x_579_; 
if (v_isShared_577_ == 0)
{
lean_ctor_set(v___x_576_, 0, v_mctx_569_);
v___x_579_ = v___x_576_;
goto v_reusejp_578_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v_mctx_569_);
lean_ctor_set(v_reuseFailAlloc_581_, 1, v_cache_571_);
lean_ctor_set(v_reuseFailAlloc_581_, 2, v_zetaDeltaFVarIds_572_);
lean_ctor_set(v_reuseFailAlloc_581_, 3, v_postponed_573_);
lean_ctor_set(v_reuseFailAlloc_581_, 4, v_diag_574_);
v___x_579_ = v_reuseFailAlloc_581_;
goto v_reusejp_578_;
}
v_reusejp_578_:
{
lean_object* v___x_580_; 
v___x_580_ = lean_st_ref_put(v___y_526_, v___x_579_);
v_a_562_ = v_fst_568_;
goto v___jp_561_;
}
}
}
v___jp_584_:
{
lean_object* v_snd_586_; lean_object* v_fst_587_; lean_object* v_mctx_588_; uint8_t v___x_589_; 
v_snd_586_ = lean_ctor_get(v___y_585_, 1);
lean_inc(v_snd_586_);
v_fst_587_ = lean_ctor_get(v___y_585_, 0);
lean_inc(v_fst_587_);
lean_dec_ref(v___y_585_);
v_mctx_588_ = lean_ctor_get(v_snd_586_, 1);
lean_inc_ref(v_mctx_588_);
lean_dec(v_snd_586_);
v___x_589_ = lean_unbox(v_fst_587_);
lean_dec(v_fst_587_);
v_fst_568_ = v___x_589_;
v_mctx_569_ = v_mctx_588_;
goto v___jp_567_;
}
v___jp_590_:
{
lean_object* v_mctx_593_; lean_object* v___x_594_; lean_object* v_cache_595_; lean_object* v_zetaDeltaFVarIds_596_; lean_object* v_postponed_597_; lean_object* v_diag_598_; lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_606_; 
v_mctx_593_ = lean_ctor_get(v_snd_592_, 1);
lean_inc_ref(v_mctx_593_);
lean_dec_ref(v_snd_592_);
v___x_594_ = lean_st_ref_take(v___y_526_);
v_cache_595_ = lean_ctor_get(v___x_594_, 1);
v_zetaDeltaFVarIds_596_ = lean_ctor_get(v___x_594_, 2);
v_postponed_597_ = lean_ctor_get(v___x_594_, 3);
v_diag_598_ = lean_ctor_get(v___x_594_, 4);
v_isSharedCheck_606_ = !lean_is_exclusive(v___x_594_);
if (v_isSharedCheck_606_ == 0)
{
lean_object* v_unused_607_; 
v_unused_607_ = lean_ctor_get(v___x_594_, 0);
lean_dec(v_unused_607_);
v___x_600_ = v___x_594_;
v_isShared_601_ = v_isSharedCheck_606_;
goto v_resetjp_599_;
}
else
{
lean_inc(v_diag_598_);
lean_inc(v_postponed_597_);
lean_inc(v_zetaDeltaFVarIds_596_);
lean_inc(v_cache_595_);
lean_dec(v___x_594_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_606_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
lean_object* v___x_603_; 
if (v_isShared_601_ == 0)
{
lean_ctor_set(v___x_600_, 0, v_mctx_593_);
v___x_603_ = v___x_600_;
goto v_reusejp_602_;
}
else
{
lean_object* v_reuseFailAlloc_605_; 
v_reuseFailAlloc_605_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_605_, 0, v_mctx_593_);
lean_ctor_set(v_reuseFailAlloc_605_, 1, v_cache_595_);
lean_ctor_set(v_reuseFailAlloc_605_, 2, v_zetaDeltaFVarIds_596_);
lean_ctor_set(v_reuseFailAlloc_605_, 3, v_postponed_597_);
lean_ctor_set(v_reuseFailAlloc_605_, 4, v_diag_598_);
v___x_603_ = v_reuseFailAlloc_605_;
goto v_reusejp_602_;
}
v_reusejp_602_:
{
lean_object* v___x_604_; 
v___x_604_ = lean_st_ref_put(v___y_526_, v___x_603_);
v_a_562_ = v_fst_591_;
goto v___jp_561_;
}
}
}
v___jp_608_:
{
lean_object* v_fst_610_; lean_object* v_snd_611_; uint8_t v___x_612_; 
v_fst_610_ = lean_ctor_get(v___y_609_, 0);
lean_inc(v_fst_610_);
v_snd_611_ = lean_ctor_get(v___y_609_, 1);
lean_inc(v_snd_611_);
lean_dec_ref(v___y_609_);
v___x_612_ = lean_unbox(v_fst_610_);
lean_dec(v_fst_610_);
v_fst_591_ = v___x_612_;
v_snd_592_ = v_snd_611_;
goto v___jp_590_;
}
v___jp_613_:
{
lean_object* v___x_616_; lean_object* v_cache_617_; lean_object* v_zetaDeltaFVarIds_618_; lean_object* v_postponed_619_; lean_object* v_diag_620_; lean_object* v___x_622_; uint8_t v_isShared_623_; uint8_t v_isSharedCheck_628_; 
v___x_616_ = lean_st_ref_take(v___y_526_);
v_cache_617_ = lean_ctor_get(v___x_616_, 1);
v_zetaDeltaFVarIds_618_ = lean_ctor_get(v___x_616_, 2);
v_postponed_619_ = lean_ctor_get(v___x_616_, 3);
v_diag_620_ = lean_ctor_get(v___x_616_, 4);
v_isSharedCheck_628_ = !lean_is_exclusive(v___x_616_);
if (v_isSharedCheck_628_ == 0)
{
lean_object* v_unused_629_; 
v_unused_629_ = lean_ctor_get(v___x_616_, 0);
lean_dec(v_unused_629_);
v___x_622_ = v___x_616_;
v_isShared_623_ = v_isSharedCheck_628_;
goto v_resetjp_621_;
}
else
{
lean_inc(v_diag_620_);
lean_inc(v_postponed_619_);
lean_inc(v_zetaDeltaFVarIds_618_);
lean_inc(v_cache_617_);
lean_dec(v___x_616_);
v___x_622_ = lean_box(0);
v_isShared_623_ = v_isSharedCheck_628_;
goto v_resetjp_621_;
}
v_resetjp_621_:
{
lean_object* v___x_625_; 
if (v_isShared_623_ == 0)
{
lean_ctor_set(v___x_622_, 0, v_mctx_615_);
v___x_625_ = v___x_622_;
goto v_reusejp_624_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v_mctx_615_);
lean_ctor_set(v_reuseFailAlloc_627_, 1, v_cache_617_);
lean_ctor_set(v_reuseFailAlloc_627_, 2, v_zetaDeltaFVarIds_618_);
lean_ctor_set(v_reuseFailAlloc_627_, 3, v_postponed_619_);
lean_ctor_set(v_reuseFailAlloc_627_, 4, v_diag_620_);
v___x_625_ = v_reuseFailAlloc_627_;
goto v_reusejp_624_;
}
v_reusejp_624_:
{
lean_object* v___x_626_; 
v___x_626_ = lean_st_ref_put(v___y_526_, v___x_625_);
v_a_562_ = v_fst_614_;
goto v___jp_561_;
}
}
}
v___jp_630_:
{
lean_object* v_snd_632_; lean_object* v_fst_633_; lean_object* v_mctx_634_; uint8_t v___x_635_; 
v_snd_632_ = lean_ctor_get(v___y_631_, 1);
lean_inc(v_snd_632_);
v_fst_633_ = lean_ctor_get(v___y_631_, 0);
lean_inc(v_fst_633_);
lean_dec_ref(v___y_631_);
v_mctx_634_ = lean_ctor_get(v_snd_632_, 1);
lean_inc_ref(v_mctx_634_);
lean_dec(v_snd_632_);
v___x_635_ = lean_unbox(v_fst_633_);
lean_dec(v_fst_633_);
v_fst_614_ = v___x_635_;
v_mctx_615_ = v_mctx_634_;
goto v___jp_613_;
}
v___jp_637_:
{
uint8_t v___x_641_; 
v___x_641_ = l_Lean_Expr_hasFVar(v___y_638_);
if (v___x_641_ == 0)
{
uint8_t v___x_642_; 
v___x_642_ = l_Lean_Expr_hasMVar(v___y_638_);
if (v___x_642_ == 0)
{
lean_dec_ref(v___y_639_);
lean_dec_ref(v___y_638_);
lean_dec_ref(v___f_636_);
v_fst_591_ = v___x_642_;
v_snd_592_ = v_snd_640_;
goto v___jp_590_;
}
else
{
lean_object* v___x_643_; 
v___x_643_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_636_, v___y_639_, v___y_638_, v_snd_640_);
v___y_609_ = v___x_643_;
goto v___jp_608_;
}
}
else
{
lean_object* v___x_644_; 
v___x_644_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_636_, v___y_639_, v___y_638_, v_snd_640_);
v___y_609_ = v___x_644_;
goto v___jp_608_;
}
}
v___jp_645_:
{
lean_object* v_fst_649_; uint8_t v___x_650_; 
v_fst_649_ = lean_ctor_get(v___y_648_, 0);
v___x_650_ = lean_unbox(v_fst_649_);
if (v___x_650_ == 0)
{
lean_object* v_snd_651_; 
v_snd_651_ = lean_ctor_get(v___y_648_, 1);
lean_inc(v_snd_651_);
lean_dec_ref(v___y_648_);
v___y_638_ = v___y_646_;
v___y_639_ = v___y_647_;
v_snd_640_ = v_snd_651_;
goto v___jp_637_;
}
else
{
lean_object* v_snd_652_; uint8_t v___x_653_; 
lean_inc(v_fst_649_);
lean_dec_ref(v___y_647_);
lean_dec_ref(v___y_646_);
lean_dec_ref(v___f_636_);
v_snd_652_ = lean_ctor_get(v___y_648_, 1);
lean_inc(v_snd_652_);
lean_dec_ref(v___y_648_);
v___x_653_ = lean_unbox(v_fst_649_);
lean_dec(v_fst_649_);
v_fst_591_ = v___x_653_;
v_snd_592_ = v_snd_652_;
goto v___jp_590_;
}
}
v___jp_654_:
{
lean_object* v___x_656_; lean_object* v___f_657_; 
v___x_656_ = lean_box(v___y_655_);
v___f_657_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__1___boxed), 2, 1);
lean_closure_set(v___f_657_, 0, v___x_656_);
if (lean_obj_tag(v_val_546_) == 0)
{
lean_object* v_type_658_; lean_object* v___x_659_; lean_object* v_mctx_660_; lean_object* v___x_661_; lean_object* v___x_662_; uint8_t v___x_663_; 
v_type_658_ = lean_ctor_get(v_val_546_, 3);
v___x_659_ = lean_st_ref_get(v___y_526_);
v_mctx_660_ = lean_ctor_get(v___x_659_, 0);
lean_inc_ref_n(v_mctx_660_, 2);
lean_dec(v___x_659_);
v___x_661_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_662_, 0, v___x_661_);
lean_ctor_set(v___x_662_, 1, v_mctx_660_);
v___x_663_ = l_Lean_Expr_hasFVar(v_type_658_);
if (v___x_663_ == 0)
{
uint8_t v___x_664_; 
v___x_664_ = l_Lean_Expr_hasMVar(v_type_658_);
if (v___x_664_ == 0)
{
lean_dec_ref_known(v___x_662_, 2);
lean_dec_ref(v___f_657_);
lean_dec_ref(v___f_636_);
v_fst_614_ = v___x_664_;
v_mctx_615_ = v_mctx_660_;
goto v___jp_613_;
}
else
{
lean_object* v___x_665_; 
lean_dec_ref(v_mctx_660_);
lean_inc_ref(v_type_658_);
v___x_665_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_636_, v___f_657_, v_type_658_, v___x_662_);
v___y_631_ = v___x_665_;
goto v___jp_630_;
}
}
else
{
lean_object* v___x_666_; 
lean_dec_ref(v_mctx_660_);
lean_inc_ref(v_type_658_);
v___x_666_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_636_, v___f_657_, v_type_658_, v___x_662_);
v___y_631_ = v___x_666_;
goto v___jp_630_;
}
}
else
{
uint8_t v_nondep_667_; 
v_nondep_667_ = lean_ctor_get_uint8(v_val_546_, sizeof(void*)*5);
if (v_nondep_667_ == 0)
{
lean_object* v_type_668_; lean_object* v_value_669_; lean_object* v___x_670_; lean_object* v_mctx_671_; lean_object* v___x_672_; lean_object* v___x_673_; uint8_t v___x_674_; 
v_type_668_ = lean_ctor_get(v_val_546_, 3);
v_value_669_ = lean_ctor_get(v_val_546_, 4);
v___x_670_ = lean_st_ref_get(v___y_526_);
v_mctx_671_ = lean_ctor_get(v___x_670_, 0);
lean_inc_ref(v_mctx_671_);
lean_dec(v___x_670_);
v___x_672_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_673_, 0, v___x_672_);
lean_ctor_set(v___x_673_, 1, v_mctx_671_);
v___x_674_ = l_Lean_Expr_hasFVar(v_type_668_);
if (v___x_674_ == 0)
{
uint8_t v___x_675_; 
v___x_675_ = l_Lean_Expr_hasMVar(v_type_668_);
if (v___x_675_ == 0)
{
lean_inc_ref(v_value_669_);
v___y_638_ = v_value_669_;
v___y_639_ = v___f_657_;
v_snd_640_ = v___x_673_;
goto v___jp_637_;
}
else
{
lean_object* v___x_676_; 
lean_inc_ref(v_type_668_);
lean_inc_ref(v___f_657_);
lean_inc_ref(v___f_636_);
v___x_676_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_636_, v___f_657_, v_type_668_, v___x_673_);
lean_inc_ref(v_value_669_);
v___y_646_ = v_value_669_;
v___y_647_ = v___f_657_;
v___y_648_ = v___x_676_;
goto v___jp_645_;
}
}
else
{
lean_object* v___x_677_; 
lean_inc_ref(v_type_668_);
lean_inc_ref(v___f_657_);
lean_inc_ref(v___f_636_);
v___x_677_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_636_, v___f_657_, v_type_668_, v___x_673_);
lean_inc_ref(v_value_669_);
v___y_646_ = v_value_669_;
v___y_647_ = v___f_657_;
v___y_648_ = v___x_677_;
goto v___jp_645_;
}
}
else
{
lean_object* v_type_678_; lean_object* v___x_679_; lean_object* v_mctx_680_; lean_object* v___x_681_; lean_object* v___x_682_; uint8_t v___x_683_; 
v_type_678_ = lean_ctor_get(v_val_546_, 3);
v___x_679_ = lean_st_ref_get(v___y_526_);
v_mctx_680_ = lean_ctor_get(v___x_679_, 0);
lean_inc_ref_n(v_mctx_680_, 2);
lean_dec(v___x_679_);
v___x_681_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_682_, 0, v___x_681_);
lean_ctor_set(v___x_682_, 1, v_mctx_680_);
v___x_683_ = l_Lean_Expr_hasFVar(v_type_678_);
if (v___x_683_ == 0)
{
uint8_t v___x_684_; 
v___x_684_ = l_Lean_Expr_hasMVar(v_type_678_);
if (v___x_684_ == 0)
{
lean_dec_ref_known(v___x_682_, 2);
lean_dec_ref(v___f_657_);
lean_dec_ref(v___f_636_);
v_fst_568_ = v___x_684_;
v_mctx_569_ = v_mctx_680_;
goto v___jp_567_;
}
else
{
lean_object* v___x_685_; 
lean_dec_ref(v_mctx_680_);
lean_inc_ref(v_type_678_);
v___x_685_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_636_, v___f_657_, v_type_678_, v___x_682_);
v___y_585_ = v___x_685_;
goto v___jp_584_;
}
}
else
{
lean_object* v___x_686_; 
lean_dec_ref(v_mctx_680_);
lean_inc_ref(v_type_678_);
v___x_686_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_636_, v___f_657_, v_type_678_, v___x_682_);
v___y_585_ = v___x_686_;
goto v___jp_584_;
}
}
}
}
}
else
{
lean_dec(v___x_552_);
goto v___jp_554_;
}
}
else
{
lean_dec(v___x_552_);
goto v___jp_554_;
}
v___jp_554_:
{
lean_object* v___x_556_; 
if (v_isShared_551_ == 0)
{
v___x_556_ = v___x_550_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v_fst_547_);
lean_ctor_set(v_reuseFailAlloc_557_, 1, v_snd_548_);
v___x_556_ = v_reuseFailAlloc_557_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
v_a_538_ = v___x_556_;
goto v___jp_537_;
}
}
}
else
{
lean_object* v___x_689_; 
lean_dec(v___x_552_);
if (v_isShared_551_ == 0)
{
v___x_689_ = v___x_550_;
goto v_reusejp_688_;
}
else
{
lean_object* v_reuseFailAlloc_690_; 
v_reuseFailAlloc_690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_690_, 0, v_fst_547_);
lean_ctor_set(v_reuseFailAlloc_690_, 1, v_snd_548_);
v___x_689_ = v_reuseFailAlloc_690_;
goto v_reusejp_688_;
}
v_reusejp_688_:
{
v_a_538_ = v___x_689_;
goto v___jp_537_;
}
}
}
}
v___jp_537_:
{
lean_object* v___x_540_; 
if (v_isShared_535_ == 0)
{
lean_ctor_set(v___x_534_, 1, v_a_538_);
lean_ctor_set(v___x_534_, 0, v___x_536_);
v___x_540_ = v___x_534_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v___x_536_);
lean_ctor_set(v_reuseFailAlloc_544_, 1, v_a_538_);
v___x_540_ = v_reuseFailAlloc_544_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
size_t v___x_541_; size_t v___x_542_; lean_object* v___x_543_; 
v___x_541_ = ((size_t)1ULL);
v___x_542_ = lean_usize_add(v_i_523_, v___x_541_);
v___x_543_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg(v_forbidden_519_, v_ignoreLetDecls_520_, v_as_521_, v_sz_522_, v___x_542_, v___x_540_, v___y_526_);
return v___x_543_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___boxed(lean_object* v_forbidden_694_, lean_object* v_ignoreLetDecls_695_, lean_object* v_as_696_, lean_object* v_sz_697_, lean_object* v_i_698_, lean_object* v_b_699_, lean_object* v___y_700_, lean_object* v___y_701_, lean_object* v___y_702_, lean_object* v___y_703_, lean_object* v___y_704_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_705_; size_t v_sz_boxed_706_; size_t v_i_boxed_707_; lean_object* v_res_708_; 
v_ignoreLetDecls_boxed_705_ = lean_unbox(v_ignoreLetDecls_695_);
v_sz_boxed_706_ = lean_unbox_usize(v_sz_697_);
lean_dec(v_sz_697_);
v_i_boxed_707_ = lean_unbox_usize(v_i_698_);
lean_dec(v_i_698_);
v_res_708_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1(v_forbidden_694_, v_ignoreLetDecls_boxed_705_, v_as_696_, v_sz_boxed_706_, v_i_boxed_707_, v_b_699_, v___y_700_, v___y_701_, v___y_702_, v___y_703_);
lean_dec(v___y_703_);
lean_dec_ref(v___y_702_);
lean_dec(v___y_701_);
lean_dec_ref(v___y_700_);
lean_dec_ref(v_as_696_);
lean_dec(v_forbidden_694_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4___redArg(lean_object* v_forbidden_709_, uint8_t v_ignoreLetDecls_710_, lean_object* v_as_711_, size_t v_sz_712_, size_t v_i_713_, lean_object* v_b_714_, lean_object* v___y_715_){
_start:
{
uint8_t v___x_717_; 
v___x_717_ = lean_usize_dec_lt(v_i_713_, v_sz_712_);
if (v___x_717_ == 0)
{
lean_object* v___x_718_; 
v___x_718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_718_, 0, v_b_714_);
return v___x_718_;
}
else
{
lean_object* v_snd_719_; lean_object* v___x_721_; uint8_t v_isShared_722_; uint8_t v_isSharedCheck_879_; 
v_snd_719_ = lean_ctor_get(v_b_714_, 1);
v_isSharedCheck_879_ = !lean_is_exclusive(v_b_714_);
if (v_isSharedCheck_879_ == 0)
{
lean_object* v_unused_880_; 
v_unused_880_ = lean_ctor_get(v_b_714_, 0);
lean_dec(v_unused_880_);
v___x_721_ = v_b_714_;
v_isShared_722_ = v_isSharedCheck_879_;
goto v_resetjp_720_;
}
else
{
lean_inc(v_snd_719_);
lean_dec(v_b_714_);
v___x_721_ = lean_box(0);
v_isShared_722_ = v_isSharedCheck_879_;
goto v_resetjp_720_;
}
v_resetjp_720_:
{
lean_object* v___x_723_; lean_object* v_a_725_; lean_object* v_a_732_; 
v___x_723_ = lean_box(0);
v_a_732_ = lean_array_uget_borrowed(v_as_711_, v_i_713_);
if (lean_obj_tag(v_a_732_) == 0)
{
v_a_725_ = v_snd_719_;
goto v___jp_724_;
}
else
{
lean_object* v_val_733_; lean_object* v_fst_734_; lean_object* v_snd_735_; lean_object* v___x_737_; uint8_t v_isShared_738_; uint8_t v_isSharedCheck_878_; 
v_val_733_ = lean_ctor_get(v_a_732_, 0);
v_fst_734_ = lean_ctor_get(v_snd_719_, 0);
v_snd_735_ = lean_ctor_get(v_snd_719_, 1);
v_isSharedCheck_878_ = !lean_is_exclusive(v_snd_719_);
if (v_isSharedCheck_878_ == 0)
{
v___x_737_ = v_snd_719_;
v_isShared_738_ = v_isSharedCheck_878_;
goto v_resetjp_736_;
}
else
{
lean_inc(v_snd_735_);
lean_inc(v_fst_734_);
lean_dec(v_snd_719_);
v___x_737_ = lean_box(0);
v_isShared_738_ = v_isSharedCheck_878_;
goto v_resetjp_736_;
}
v_resetjp_736_:
{
lean_object* v___x_739_; uint8_t v___x_740_; 
v___x_739_ = l_Lean_LocalDecl_fvarId(v_val_733_);
v___x_740_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(v___x_739_, v_forbidden_709_);
if (v___x_740_ == 0)
{
uint8_t v___x_745_; 
v___x_745_ = l_Lean_LocalDecl_isAuxDecl(v_val_733_);
if (v___x_745_ == 0)
{
uint8_t v___x_746_; uint8_t v___x_747_; 
v___x_746_ = l_Lean_LocalDecl_binderInfo(v_val_733_);
v___x_747_ = l_Lean_BinderInfo_isInstImplicit(v___x_746_);
if (v___x_747_ == 0)
{
uint8_t v_a_749_; uint8_t v_fst_755_; lean_object* v_mctx_756_; lean_object* v___y_772_; uint8_t v_fst_778_; lean_object* v_snd_779_; lean_object* v___y_796_; uint8_t v_fst_801_; lean_object* v_mctx_802_; lean_object* v___y_818_; lean_object* v___f_823_; lean_object* v___y_825_; lean_object* v___y_826_; lean_object* v_snd_827_; lean_object* v___y_833_; lean_object* v___y_834_; lean_object* v___y_835_; uint8_t v___y_842_; 
lean_inc(v_fst_734_);
v___f_823_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__0___boxed), 2, 1);
lean_closure_set(v___f_823_, 0, v_fst_734_);
if (v_ignoreLetDecls_710_ == 0)
{
lean_del_object(v___x_737_);
v___y_842_ = v___x_740_;
goto v___jp_841_;
}
else
{
uint8_t v___x_874_; 
v___x_874_ = l_Lean_LocalDecl_isLet(v_val_733_, v___x_740_);
if (v___x_874_ == 0)
{
lean_del_object(v___x_737_);
v___y_842_ = v___x_874_;
goto v___jp_841_;
}
else
{
lean_dec_ref(v___f_823_);
lean_dec(v___x_739_);
goto v___jp_741_;
}
}
v___jp_748_:
{
if (v_a_749_ == 0)
{
lean_object* v___x_750_; 
lean_dec(v___x_739_);
v___x_750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_750_, 0, v_fst_734_);
lean_ctor_set(v___x_750_, 1, v_snd_735_);
v_a_725_ = v___x_750_;
goto v___jp_724_;
}
else
{
lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; 
lean_inc(v___x_739_);
v___x_751_ = l_Lean_FVarIdSet_insert(v_snd_735_, v___x_739_);
v___x_752_ = l_Lean_FVarIdSet_insert(v_fst_734_, v___x_739_);
v___x_753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_753_, 0, v___x_752_);
lean_ctor_set(v___x_753_, 1, v___x_751_);
v_a_725_ = v___x_753_;
goto v___jp_724_;
}
}
v___jp_754_:
{
lean_object* v___x_757_; lean_object* v_cache_758_; lean_object* v_zetaDeltaFVarIds_759_; lean_object* v_postponed_760_; lean_object* v_diag_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_769_; 
v___x_757_ = lean_st_ref_take(v___y_715_);
v_cache_758_ = lean_ctor_get(v___x_757_, 1);
v_zetaDeltaFVarIds_759_ = lean_ctor_get(v___x_757_, 2);
v_postponed_760_ = lean_ctor_get(v___x_757_, 3);
v_diag_761_ = lean_ctor_get(v___x_757_, 4);
v_isSharedCheck_769_ = !lean_is_exclusive(v___x_757_);
if (v_isSharedCheck_769_ == 0)
{
lean_object* v_unused_770_; 
v_unused_770_ = lean_ctor_get(v___x_757_, 0);
lean_dec(v_unused_770_);
v___x_763_ = v___x_757_;
v_isShared_764_ = v_isSharedCheck_769_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_diag_761_);
lean_inc(v_postponed_760_);
lean_inc(v_zetaDeltaFVarIds_759_);
lean_inc(v_cache_758_);
lean_dec(v___x_757_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_769_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v___x_766_; 
if (v_isShared_764_ == 0)
{
lean_ctor_set(v___x_763_, 0, v_mctx_756_);
v___x_766_ = v___x_763_;
goto v_reusejp_765_;
}
else
{
lean_object* v_reuseFailAlloc_768_; 
v_reuseFailAlloc_768_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_768_, 0, v_mctx_756_);
lean_ctor_set(v_reuseFailAlloc_768_, 1, v_cache_758_);
lean_ctor_set(v_reuseFailAlloc_768_, 2, v_zetaDeltaFVarIds_759_);
lean_ctor_set(v_reuseFailAlloc_768_, 3, v_postponed_760_);
lean_ctor_set(v_reuseFailAlloc_768_, 4, v_diag_761_);
v___x_766_ = v_reuseFailAlloc_768_;
goto v_reusejp_765_;
}
v_reusejp_765_:
{
lean_object* v___x_767_; 
v___x_767_ = lean_st_ref_put(v___y_715_, v___x_766_);
v_a_749_ = v_fst_755_;
goto v___jp_748_;
}
}
}
v___jp_771_:
{
lean_object* v_snd_773_; lean_object* v_fst_774_; lean_object* v_mctx_775_; uint8_t v___x_776_; 
v_snd_773_ = lean_ctor_get(v___y_772_, 1);
lean_inc(v_snd_773_);
v_fst_774_ = lean_ctor_get(v___y_772_, 0);
lean_inc(v_fst_774_);
lean_dec_ref(v___y_772_);
v_mctx_775_ = lean_ctor_get(v_snd_773_, 1);
lean_inc_ref(v_mctx_775_);
lean_dec(v_snd_773_);
v___x_776_ = lean_unbox(v_fst_774_);
lean_dec(v_fst_774_);
v_fst_755_ = v___x_776_;
v_mctx_756_ = v_mctx_775_;
goto v___jp_754_;
}
v___jp_777_:
{
lean_object* v_mctx_780_; lean_object* v___x_781_; lean_object* v_cache_782_; lean_object* v_zetaDeltaFVarIds_783_; lean_object* v_postponed_784_; lean_object* v_diag_785_; lean_object* v___x_787_; uint8_t v_isShared_788_; uint8_t v_isSharedCheck_793_; 
v_mctx_780_ = lean_ctor_get(v_snd_779_, 1);
lean_inc_ref(v_mctx_780_);
lean_dec_ref(v_snd_779_);
v___x_781_ = lean_st_ref_take(v___y_715_);
v_cache_782_ = lean_ctor_get(v___x_781_, 1);
v_zetaDeltaFVarIds_783_ = lean_ctor_get(v___x_781_, 2);
v_postponed_784_ = lean_ctor_get(v___x_781_, 3);
v_diag_785_ = lean_ctor_get(v___x_781_, 4);
v_isSharedCheck_793_ = !lean_is_exclusive(v___x_781_);
if (v_isSharedCheck_793_ == 0)
{
lean_object* v_unused_794_; 
v_unused_794_ = lean_ctor_get(v___x_781_, 0);
lean_dec(v_unused_794_);
v___x_787_ = v___x_781_;
v_isShared_788_ = v_isSharedCheck_793_;
goto v_resetjp_786_;
}
else
{
lean_inc(v_diag_785_);
lean_inc(v_postponed_784_);
lean_inc(v_zetaDeltaFVarIds_783_);
lean_inc(v_cache_782_);
lean_dec(v___x_781_);
v___x_787_ = lean_box(0);
v_isShared_788_ = v_isSharedCheck_793_;
goto v_resetjp_786_;
}
v_resetjp_786_:
{
lean_object* v___x_790_; 
if (v_isShared_788_ == 0)
{
lean_ctor_set(v___x_787_, 0, v_mctx_780_);
v___x_790_ = v___x_787_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v_mctx_780_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v_cache_782_);
lean_ctor_set(v_reuseFailAlloc_792_, 2, v_zetaDeltaFVarIds_783_);
lean_ctor_set(v_reuseFailAlloc_792_, 3, v_postponed_784_);
lean_ctor_set(v_reuseFailAlloc_792_, 4, v_diag_785_);
v___x_790_ = v_reuseFailAlloc_792_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
lean_object* v___x_791_; 
v___x_791_ = lean_st_ref_put(v___y_715_, v___x_790_);
v_a_749_ = v_fst_778_;
goto v___jp_748_;
}
}
}
v___jp_795_:
{
lean_object* v_fst_797_; lean_object* v_snd_798_; uint8_t v___x_799_; 
v_fst_797_ = lean_ctor_get(v___y_796_, 0);
lean_inc(v_fst_797_);
v_snd_798_ = lean_ctor_get(v___y_796_, 1);
lean_inc(v_snd_798_);
lean_dec_ref(v___y_796_);
v___x_799_ = lean_unbox(v_fst_797_);
lean_dec(v_fst_797_);
v_fst_778_ = v___x_799_;
v_snd_779_ = v_snd_798_;
goto v___jp_777_;
}
v___jp_800_:
{
lean_object* v___x_803_; lean_object* v_cache_804_; lean_object* v_zetaDeltaFVarIds_805_; lean_object* v_postponed_806_; lean_object* v_diag_807_; lean_object* v___x_809_; uint8_t v_isShared_810_; uint8_t v_isSharedCheck_815_; 
v___x_803_ = lean_st_ref_take(v___y_715_);
v_cache_804_ = lean_ctor_get(v___x_803_, 1);
v_zetaDeltaFVarIds_805_ = lean_ctor_get(v___x_803_, 2);
v_postponed_806_ = lean_ctor_get(v___x_803_, 3);
v_diag_807_ = lean_ctor_get(v___x_803_, 4);
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_803_);
if (v_isSharedCheck_815_ == 0)
{
lean_object* v_unused_816_; 
v_unused_816_ = lean_ctor_get(v___x_803_, 0);
lean_dec(v_unused_816_);
v___x_809_ = v___x_803_;
v_isShared_810_ = v_isSharedCheck_815_;
goto v_resetjp_808_;
}
else
{
lean_inc(v_diag_807_);
lean_inc(v_postponed_806_);
lean_inc(v_zetaDeltaFVarIds_805_);
lean_inc(v_cache_804_);
lean_dec(v___x_803_);
v___x_809_ = lean_box(0);
v_isShared_810_ = v_isSharedCheck_815_;
goto v_resetjp_808_;
}
v_resetjp_808_:
{
lean_object* v___x_812_; 
if (v_isShared_810_ == 0)
{
lean_ctor_set(v___x_809_, 0, v_mctx_802_);
v___x_812_ = v___x_809_;
goto v_reusejp_811_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v_mctx_802_);
lean_ctor_set(v_reuseFailAlloc_814_, 1, v_cache_804_);
lean_ctor_set(v_reuseFailAlloc_814_, 2, v_zetaDeltaFVarIds_805_);
lean_ctor_set(v_reuseFailAlloc_814_, 3, v_postponed_806_);
lean_ctor_set(v_reuseFailAlloc_814_, 4, v_diag_807_);
v___x_812_ = v_reuseFailAlloc_814_;
goto v_reusejp_811_;
}
v_reusejp_811_:
{
lean_object* v___x_813_; 
v___x_813_ = lean_st_ref_put(v___y_715_, v___x_812_);
v_a_749_ = v_fst_801_;
goto v___jp_748_;
}
}
}
v___jp_817_:
{
lean_object* v_snd_819_; lean_object* v_fst_820_; lean_object* v_mctx_821_; uint8_t v___x_822_; 
v_snd_819_ = lean_ctor_get(v___y_818_, 1);
lean_inc(v_snd_819_);
v_fst_820_ = lean_ctor_get(v___y_818_, 0);
lean_inc(v_fst_820_);
lean_dec_ref(v___y_818_);
v_mctx_821_ = lean_ctor_get(v_snd_819_, 1);
lean_inc_ref(v_mctx_821_);
lean_dec(v_snd_819_);
v___x_822_ = lean_unbox(v_fst_820_);
lean_dec(v_fst_820_);
v_fst_801_ = v___x_822_;
v_mctx_802_ = v_mctx_821_;
goto v___jp_800_;
}
v___jp_824_:
{
uint8_t v___x_828_; 
v___x_828_ = l_Lean_Expr_hasFVar(v___y_825_);
if (v___x_828_ == 0)
{
uint8_t v___x_829_; 
v___x_829_ = l_Lean_Expr_hasMVar(v___y_825_);
if (v___x_829_ == 0)
{
lean_dec_ref(v___y_826_);
lean_dec_ref(v___y_825_);
lean_dec_ref(v___f_823_);
v_fst_778_ = v___x_829_;
v_snd_779_ = v_snd_827_;
goto v___jp_777_;
}
else
{
lean_object* v___x_830_; 
v___x_830_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_823_, v___y_826_, v___y_825_, v_snd_827_);
v___y_796_ = v___x_830_;
goto v___jp_795_;
}
}
else
{
lean_object* v___x_831_; 
v___x_831_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_823_, v___y_826_, v___y_825_, v_snd_827_);
v___y_796_ = v___x_831_;
goto v___jp_795_;
}
}
v___jp_832_:
{
lean_object* v_fst_836_; uint8_t v___x_837_; 
v_fst_836_ = lean_ctor_get(v___y_835_, 0);
v___x_837_ = lean_unbox(v_fst_836_);
if (v___x_837_ == 0)
{
lean_object* v_snd_838_; 
v_snd_838_ = lean_ctor_get(v___y_835_, 1);
lean_inc(v_snd_838_);
lean_dec_ref(v___y_835_);
v___y_825_ = v___y_833_;
v___y_826_ = v___y_834_;
v_snd_827_ = v_snd_838_;
goto v___jp_824_;
}
else
{
lean_object* v_snd_839_; uint8_t v___x_840_; 
lean_inc(v_fst_836_);
lean_dec_ref(v___y_834_);
lean_dec_ref(v___y_833_);
lean_dec_ref(v___f_823_);
v_snd_839_ = lean_ctor_get(v___y_835_, 1);
lean_inc(v_snd_839_);
lean_dec_ref(v___y_835_);
v___x_840_ = lean_unbox(v_fst_836_);
lean_dec(v_fst_836_);
v_fst_778_ = v___x_840_;
v_snd_779_ = v_snd_839_;
goto v___jp_777_;
}
}
v___jp_841_:
{
lean_object* v___x_843_; lean_object* v___f_844_; 
v___x_843_ = lean_box(v___y_842_);
v___f_844_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__1___boxed), 2, 1);
lean_closure_set(v___f_844_, 0, v___x_843_);
if (lean_obj_tag(v_val_733_) == 0)
{
lean_object* v_type_845_; lean_object* v___x_846_; lean_object* v_mctx_847_; lean_object* v___x_848_; lean_object* v___x_849_; uint8_t v___x_850_; 
v_type_845_ = lean_ctor_get(v_val_733_, 3);
v___x_846_ = lean_st_ref_get(v___y_715_);
v_mctx_847_ = lean_ctor_get(v___x_846_, 0);
lean_inc_ref_n(v_mctx_847_, 2);
lean_dec(v___x_846_);
v___x_848_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_849_, 0, v___x_848_);
lean_ctor_set(v___x_849_, 1, v_mctx_847_);
v___x_850_ = l_Lean_Expr_hasFVar(v_type_845_);
if (v___x_850_ == 0)
{
uint8_t v___x_851_; 
v___x_851_ = l_Lean_Expr_hasMVar(v_type_845_);
if (v___x_851_ == 0)
{
lean_dec_ref_known(v___x_849_, 2);
lean_dec_ref(v___f_844_);
lean_dec_ref(v___f_823_);
v_fst_801_ = v___x_851_;
v_mctx_802_ = v_mctx_847_;
goto v___jp_800_;
}
else
{
lean_object* v___x_852_; 
lean_dec_ref(v_mctx_847_);
lean_inc_ref(v_type_845_);
v___x_852_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_823_, v___f_844_, v_type_845_, v___x_849_);
v___y_818_ = v___x_852_;
goto v___jp_817_;
}
}
else
{
lean_object* v___x_853_; 
lean_dec_ref(v_mctx_847_);
lean_inc_ref(v_type_845_);
v___x_853_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_823_, v___f_844_, v_type_845_, v___x_849_);
v___y_818_ = v___x_853_;
goto v___jp_817_;
}
}
else
{
uint8_t v_nondep_854_; 
v_nondep_854_ = lean_ctor_get_uint8(v_val_733_, sizeof(void*)*5);
if (v_nondep_854_ == 0)
{
lean_object* v_type_855_; lean_object* v_value_856_; lean_object* v___x_857_; lean_object* v_mctx_858_; lean_object* v___x_859_; lean_object* v___x_860_; uint8_t v___x_861_; 
v_type_855_ = lean_ctor_get(v_val_733_, 3);
v_value_856_ = lean_ctor_get(v_val_733_, 4);
v___x_857_ = lean_st_ref_get(v___y_715_);
v_mctx_858_ = lean_ctor_get(v___x_857_, 0);
lean_inc_ref(v_mctx_858_);
lean_dec(v___x_857_);
v___x_859_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_860_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_860_, 0, v___x_859_);
lean_ctor_set(v___x_860_, 1, v_mctx_858_);
v___x_861_ = l_Lean_Expr_hasFVar(v_type_855_);
if (v___x_861_ == 0)
{
uint8_t v___x_862_; 
v___x_862_ = l_Lean_Expr_hasMVar(v_type_855_);
if (v___x_862_ == 0)
{
lean_inc_ref(v_value_856_);
v___y_825_ = v_value_856_;
v___y_826_ = v___f_844_;
v_snd_827_ = v___x_860_;
goto v___jp_824_;
}
else
{
lean_object* v___x_863_; 
lean_inc_ref(v_type_855_);
lean_inc_ref(v___f_844_);
lean_inc_ref(v___f_823_);
v___x_863_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_823_, v___f_844_, v_type_855_, v___x_860_);
lean_inc_ref(v_value_856_);
v___y_833_ = v_value_856_;
v___y_834_ = v___f_844_;
v___y_835_ = v___x_863_;
goto v___jp_832_;
}
}
else
{
lean_object* v___x_864_; 
lean_inc_ref(v_type_855_);
lean_inc_ref(v___f_844_);
lean_inc_ref(v___f_823_);
v___x_864_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_823_, v___f_844_, v_type_855_, v___x_860_);
lean_inc_ref(v_value_856_);
v___y_833_ = v_value_856_;
v___y_834_ = v___f_844_;
v___y_835_ = v___x_864_;
goto v___jp_832_;
}
}
else
{
lean_object* v_type_865_; lean_object* v___x_866_; lean_object* v_mctx_867_; lean_object* v___x_868_; lean_object* v___x_869_; uint8_t v___x_870_; 
v_type_865_ = lean_ctor_get(v_val_733_, 3);
v___x_866_ = lean_st_ref_get(v___y_715_);
v_mctx_867_ = lean_ctor_get(v___x_866_, 0);
lean_inc_ref_n(v_mctx_867_, 2);
lean_dec(v___x_866_);
v___x_868_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_869_, 0, v___x_868_);
lean_ctor_set(v___x_869_, 1, v_mctx_867_);
v___x_870_ = l_Lean_Expr_hasFVar(v_type_865_);
if (v___x_870_ == 0)
{
uint8_t v___x_871_; 
v___x_871_ = l_Lean_Expr_hasMVar(v_type_865_);
if (v___x_871_ == 0)
{
lean_dec_ref_known(v___x_869_, 2);
lean_dec_ref(v___f_844_);
lean_dec_ref(v___f_823_);
v_fst_755_ = v___x_871_;
v_mctx_756_ = v_mctx_867_;
goto v___jp_754_;
}
else
{
lean_object* v___x_872_; 
lean_dec_ref(v_mctx_867_);
lean_inc_ref(v_type_865_);
v___x_872_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_823_, v___f_844_, v_type_865_, v___x_869_);
v___y_772_ = v___x_872_;
goto v___jp_771_;
}
}
else
{
lean_object* v___x_873_; 
lean_dec_ref(v_mctx_867_);
lean_inc_ref(v_type_865_);
v___x_873_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_823_, v___f_844_, v_type_865_, v___x_869_);
v___y_772_ = v___x_873_;
goto v___jp_771_;
}
}
}
}
}
else
{
lean_dec(v___x_739_);
goto v___jp_741_;
}
}
else
{
lean_dec(v___x_739_);
goto v___jp_741_;
}
v___jp_741_:
{
lean_object* v___x_743_; 
if (v_isShared_738_ == 0)
{
v___x_743_ = v___x_737_;
goto v_reusejp_742_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v_fst_734_);
lean_ctor_set(v_reuseFailAlloc_744_, 1, v_snd_735_);
v___x_743_ = v_reuseFailAlloc_744_;
goto v_reusejp_742_;
}
v_reusejp_742_:
{
v_a_725_ = v___x_743_;
goto v___jp_724_;
}
}
}
else
{
lean_object* v___x_876_; 
lean_dec(v___x_739_);
if (v_isShared_738_ == 0)
{
v___x_876_ = v___x_737_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_877_; 
v_reuseFailAlloc_877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_877_, 0, v_fst_734_);
lean_ctor_set(v_reuseFailAlloc_877_, 1, v_snd_735_);
v___x_876_ = v_reuseFailAlloc_877_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
v_a_725_ = v___x_876_;
goto v___jp_724_;
}
}
}
}
v___jp_724_:
{
lean_object* v___x_727_; 
if (v_isShared_722_ == 0)
{
lean_ctor_set(v___x_721_, 1, v_a_725_);
lean_ctor_set(v___x_721_, 0, v___x_723_);
v___x_727_ = v___x_721_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v___x_723_);
lean_ctor_set(v_reuseFailAlloc_731_, 1, v_a_725_);
v___x_727_ = v_reuseFailAlloc_731_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
size_t v___x_728_; size_t v___x_729_; 
v___x_728_ = ((size_t)1ULL);
v___x_729_ = lean_usize_add(v_i_713_, v___x_728_);
v_i_713_ = v___x_729_;
v_b_714_ = v___x_727_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4___redArg___boxed(lean_object* v_forbidden_881_, lean_object* v_ignoreLetDecls_882_, lean_object* v_as_883_, lean_object* v_sz_884_, lean_object* v_i_885_, lean_object* v_b_886_, lean_object* v___y_887_, lean_object* v___y_888_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_889_; size_t v_sz_boxed_890_; size_t v_i_boxed_891_; lean_object* v_res_892_; 
v_ignoreLetDecls_boxed_889_ = lean_unbox(v_ignoreLetDecls_882_);
v_sz_boxed_890_ = lean_unbox_usize(v_sz_884_);
lean_dec(v_sz_884_);
v_i_boxed_891_ = lean_unbox_usize(v_i_885_);
lean_dec(v_i_885_);
v_res_892_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4___redArg(v_forbidden_881_, v_ignoreLetDecls_boxed_889_, v_as_883_, v_sz_boxed_890_, v_i_boxed_891_, v_b_886_, v___y_887_);
lean_dec(v___y_887_);
lean_dec_ref(v_as_883_);
lean_dec(v_forbidden_881_);
return v_res_892_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2(lean_object* v_forbidden_893_, uint8_t v_ignoreLetDecls_894_, lean_object* v_as_895_, size_t v_sz_896_, size_t v_i_897_, lean_object* v_b_898_, lean_object* v___y_899_, lean_object* v___y_900_, lean_object* v___y_901_, lean_object* v___y_902_){
_start:
{
uint8_t v___x_904_; 
v___x_904_ = lean_usize_dec_lt(v_i_897_, v_sz_896_);
if (v___x_904_ == 0)
{
lean_object* v___x_905_; 
v___x_905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_905_, 0, v_b_898_);
return v___x_905_;
}
else
{
lean_object* v_snd_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_1066_; 
v_snd_906_ = lean_ctor_get(v_b_898_, 1);
v_isSharedCheck_1066_ = !lean_is_exclusive(v_b_898_);
if (v_isSharedCheck_1066_ == 0)
{
lean_object* v_unused_1067_; 
v_unused_1067_ = lean_ctor_get(v_b_898_, 0);
lean_dec(v_unused_1067_);
v___x_908_ = v_b_898_;
v_isShared_909_ = v_isSharedCheck_1066_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_snd_906_);
lean_dec(v_b_898_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_1066_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v___x_910_; lean_object* v_a_912_; lean_object* v_a_919_; 
v___x_910_ = lean_box(0);
v_a_919_ = lean_array_uget_borrowed(v_as_895_, v_i_897_);
if (lean_obj_tag(v_a_919_) == 0)
{
v_a_912_ = v_snd_906_;
goto v___jp_911_;
}
else
{
lean_object* v_val_920_; lean_object* v_fst_921_; lean_object* v_snd_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_1065_; 
v_val_920_ = lean_ctor_get(v_a_919_, 0);
v_fst_921_ = lean_ctor_get(v_snd_906_, 0);
v_snd_922_ = lean_ctor_get(v_snd_906_, 1);
v_isSharedCheck_1065_ = !lean_is_exclusive(v_snd_906_);
if (v_isSharedCheck_1065_ == 0)
{
v___x_924_ = v_snd_906_;
v_isShared_925_ = v_isSharedCheck_1065_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_snd_922_);
lean_inc(v_fst_921_);
lean_dec(v_snd_906_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_1065_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
lean_object* v___x_926_; uint8_t v___x_927_; 
v___x_926_ = l_Lean_LocalDecl_fvarId(v_val_920_);
v___x_927_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_GeneralizeVars_0__Lean_Meta_mkGeneralizationForbiddenSet_visit_spec__0___redArg(v___x_926_, v_forbidden_893_);
if (v___x_927_ == 0)
{
uint8_t v___x_932_; 
v___x_932_ = l_Lean_LocalDecl_isAuxDecl(v_val_920_);
if (v___x_932_ == 0)
{
uint8_t v___x_933_; uint8_t v___x_934_; 
v___x_933_ = l_Lean_LocalDecl_binderInfo(v_val_920_);
v___x_934_ = l_Lean_BinderInfo_isInstImplicit(v___x_933_);
if (v___x_934_ == 0)
{
uint8_t v_a_936_; uint8_t v_fst_942_; lean_object* v_mctx_943_; lean_object* v___y_959_; uint8_t v_fst_965_; lean_object* v_snd_966_; lean_object* v___y_983_; uint8_t v_fst_988_; lean_object* v_mctx_989_; lean_object* v___y_1005_; lean_object* v___f_1010_; lean_object* v___y_1012_; lean_object* v___y_1013_; lean_object* v_snd_1014_; lean_object* v___y_1020_; lean_object* v___y_1021_; lean_object* v___y_1022_; uint8_t v___y_1029_; 
lean_inc(v_fst_921_);
v___f_1010_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1010_, 0, v_fst_921_);
if (v_ignoreLetDecls_894_ == 0)
{
lean_del_object(v___x_924_);
v___y_1029_ = v___x_927_;
goto v___jp_1028_;
}
else
{
uint8_t v___x_1061_; 
v___x_1061_ = l_Lean_LocalDecl_isLet(v_val_920_, v___x_927_);
if (v___x_1061_ == 0)
{
lean_del_object(v___x_924_);
v___y_1029_ = v___x_1061_;
goto v___jp_1028_;
}
else
{
lean_dec_ref(v___f_1010_);
lean_dec(v___x_926_);
goto v___jp_928_;
}
}
v___jp_935_:
{
if (v_a_936_ == 0)
{
lean_object* v___x_937_; 
lean_dec(v___x_926_);
v___x_937_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_937_, 0, v_fst_921_);
lean_ctor_set(v___x_937_, 1, v_snd_922_);
v_a_912_ = v___x_937_;
goto v___jp_911_;
}
else
{
lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; 
lean_inc(v___x_926_);
v___x_938_ = l_Lean_FVarIdSet_insert(v_snd_922_, v___x_926_);
v___x_939_ = l_Lean_FVarIdSet_insert(v_fst_921_, v___x_926_);
v___x_940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_940_, 0, v___x_939_);
lean_ctor_set(v___x_940_, 1, v___x_938_);
v_a_912_ = v___x_940_;
goto v___jp_911_;
}
}
v___jp_941_:
{
lean_object* v___x_944_; lean_object* v_cache_945_; lean_object* v_zetaDeltaFVarIds_946_; lean_object* v_postponed_947_; lean_object* v_diag_948_; lean_object* v___x_950_; uint8_t v_isShared_951_; uint8_t v_isSharedCheck_956_; 
v___x_944_ = lean_st_ref_take(v___y_900_);
v_cache_945_ = lean_ctor_get(v___x_944_, 1);
v_zetaDeltaFVarIds_946_ = lean_ctor_get(v___x_944_, 2);
v_postponed_947_ = lean_ctor_get(v___x_944_, 3);
v_diag_948_ = lean_ctor_get(v___x_944_, 4);
v_isSharedCheck_956_ = !lean_is_exclusive(v___x_944_);
if (v_isSharedCheck_956_ == 0)
{
lean_object* v_unused_957_; 
v_unused_957_ = lean_ctor_get(v___x_944_, 0);
lean_dec(v_unused_957_);
v___x_950_ = v___x_944_;
v_isShared_951_ = v_isSharedCheck_956_;
goto v_resetjp_949_;
}
else
{
lean_inc(v_diag_948_);
lean_inc(v_postponed_947_);
lean_inc(v_zetaDeltaFVarIds_946_);
lean_inc(v_cache_945_);
lean_dec(v___x_944_);
v___x_950_ = lean_box(0);
v_isShared_951_ = v_isSharedCheck_956_;
goto v_resetjp_949_;
}
v_resetjp_949_:
{
lean_object* v___x_953_; 
if (v_isShared_951_ == 0)
{
lean_ctor_set(v___x_950_, 0, v_mctx_943_);
v___x_953_ = v___x_950_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_955_; 
v_reuseFailAlloc_955_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_955_, 0, v_mctx_943_);
lean_ctor_set(v_reuseFailAlloc_955_, 1, v_cache_945_);
lean_ctor_set(v_reuseFailAlloc_955_, 2, v_zetaDeltaFVarIds_946_);
lean_ctor_set(v_reuseFailAlloc_955_, 3, v_postponed_947_);
lean_ctor_set(v_reuseFailAlloc_955_, 4, v_diag_948_);
v___x_953_ = v_reuseFailAlloc_955_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
lean_object* v___x_954_; 
v___x_954_ = lean_st_ref_put(v___y_900_, v___x_953_);
v_a_936_ = v_fst_942_;
goto v___jp_935_;
}
}
}
v___jp_958_:
{
lean_object* v_snd_960_; lean_object* v_fst_961_; lean_object* v_mctx_962_; uint8_t v___x_963_; 
v_snd_960_ = lean_ctor_get(v___y_959_, 1);
lean_inc(v_snd_960_);
v_fst_961_ = lean_ctor_get(v___y_959_, 0);
lean_inc(v_fst_961_);
lean_dec_ref(v___y_959_);
v_mctx_962_ = lean_ctor_get(v_snd_960_, 1);
lean_inc_ref(v_mctx_962_);
lean_dec(v_snd_960_);
v___x_963_ = lean_unbox(v_fst_961_);
lean_dec(v_fst_961_);
v_fst_942_ = v___x_963_;
v_mctx_943_ = v_mctx_962_;
goto v___jp_941_;
}
v___jp_964_:
{
lean_object* v_mctx_967_; lean_object* v___x_968_; lean_object* v_cache_969_; lean_object* v_zetaDeltaFVarIds_970_; lean_object* v_postponed_971_; lean_object* v_diag_972_; lean_object* v___x_974_; uint8_t v_isShared_975_; uint8_t v_isSharedCheck_980_; 
v_mctx_967_ = lean_ctor_get(v_snd_966_, 1);
lean_inc_ref(v_mctx_967_);
lean_dec_ref(v_snd_966_);
v___x_968_ = lean_st_ref_take(v___y_900_);
v_cache_969_ = lean_ctor_get(v___x_968_, 1);
v_zetaDeltaFVarIds_970_ = lean_ctor_get(v___x_968_, 2);
v_postponed_971_ = lean_ctor_get(v___x_968_, 3);
v_diag_972_ = lean_ctor_get(v___x_968_, 4);
v_isSharedCheck_980_ = !lean_is_exclusive(v___x_968_);
if (v_isSharedCheck_980_ == 0)
{
lean_object* v_unused_981_; 
v_unused_981_ = lean_ctor_get(v___x_968_, 0);
lean_dec(v_unused_981_);
v___x_974_ = v___x_968_;
v_isShared_975_ = v_isSharedCheck_980_;
goto v_resetjp_973_;
}
else
{
lean_inc(v_diag_972_);
lean_inc(v_postponed_971_);
lean_inc(v_zetaDeltaFVarIds_970_);
lean_inc(v_cache_969_);
lean_dec(v___x_968_);
v___x_974_ = lean_box(0);
v_isShared_975_ = v_isSharedCheck_980_;
goto v_resetjp_973_;
}
v_resetjp_973_:
{
lean_object* v___x_977_; 
if (v_isShared_975_ == 0)
{
lean_ctor_set(v___x_974_, 0, v_mctx_967_);
v___x_977_ = v___x_974_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_979_; 
v_reuseFailAlloc_979_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_979_, 0, v_mctx_967_);
lean_ctor_set(v_reuseFailAlloc_979_, 1, v_cache_969_);
lean_ctor_set(v_reuseFailAlloc_979_, 2, v_zetaDeltaFVarIds_970_);
lean_ctor_set(v_reuseFailAlloc_979_, 3, v_postponed_971_);
lean_ctor_set(v_reuseFailAlloc_979_, 4, v_diag_972_);
v___x_977_ = v_reuseFailAlloc_979_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
lean_object* v___x_978_; 
v___x_978_ = lean_st_ref_put(v___y_900_, v___x_977_);
v_a_936_ = v_fst_965_;
goto v___jp_935_;
}
}
}
v___jp_982_:
{
lean_object* v_fst_984_; lean_object* v_snd_985_; uint8_t v___x_986_; 
v_fst_984_ = lean_ctor_get(v___y_983_, 0);
lean_inc(v_fst_984_);
v_snd_985_ = lean_ctor_get(v___y_983_, 1);
lean_inc(v_snd_985_);
lean_dec_ref(v___y_983_);
v___x_986_ = lean_unbox(v_fst_984_);
lean_dec(v_fst_984_);
v_fst_965_ = v___x_986_;
v_snd_966_ = v_snd_985_;
goto v___jp_964_;
}
v___jp_987_:
{
lean_object* v___x_990_; lean_object* v_cache_991_; lean_object* v_zetaDeltaFVarIds_992_; lean_object* v_postponed_993_; lean_object* v_diag_994_; lean_object* v___x_996_; uint8_t v_isShared_997_; uint8_t v_isSharedCheck_1002_; 
v___x_990_ = lean_st_ref_take(v___y_900_);
v_cache_991_ = lean_ctor_get(v___x_990_, 1);
v_zetaDeltaFVarIds_992_ = lean_ctor_get(v___x_990_, 2);
v_postponed_993_ = lean_ctor_get(v___x_990_, 3);
v_diag_994_ = lean_ctor_get(v___x_990_, 4);
v_isSharedCheck_1002_ = !lean_is_exclusive(v___x_990_);
if (v_isSharedCheck_1002_ == 0)
{
lean_object* v_unused_1003_; 
v_unused_1003_ = lean_ctor_get(v___x_990_, 0);
lean_dec(v_unused_1003_);
v___x_996_ = v___x_990_;
v_isShared_997_ = v_isSharedCheck_1002_;
goto v_resetjp_995_;
}
else
{
lean_inc(v_diag_994_);
lean_inc(v_postponed_993_);
lean_inc(v_zetaDeltaFVarIds_992_);
lean_inc(v_cache_991_);
lean_dec(v___x_990_);
v___x_996_ = lean_box(0);
v_isShared_997_ = v_isSharedCheck_1002_;
goto v_resetjp_995_;
}
v_resetjp_995_:
{
lean_object* v___x_999_; 
if (v_isShared_997_ == 0)
{
lean_ctor_set(v___x_996_, 0, v_mctx_989_);
v___x_999_ = v___x_996_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v_mctx_989_);
lean_ctor_set(v_reuseFailAlloc_1001_, 1, v_cache_991_);
lean_ctor_set(v_reuseFailAlloc_1001_, 2, v_zetaDeltaFVarIds_992_);
lean_ctor_set(v_reuseFailAlloc_1001_, 3, v_postponed_993_);
lean_ctor_set(v_reuseFailAlloc_1001_, 4, v_diag_994_);
v___x_999_ = v_reuseFailAlloc_1001_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
lean_object* v___x_1000_; 
v___x_1000_ = lean_st_ref_put(v___y_900_, v___x_999_);
v_a_936_ = v_fst_988_;
goto v___jp_935_;
}
}
}
v___jp_1004_:
{
lean_object* v_snd_1006_; lean_object* v_fst_1007_; lean_object* v_mctx_1008_; uint8_t v___x_1009_; 
v_snd_1006_ = lean_ctor_get(v___y_1005_, 1);
lean_inc(v_snd_1006_);
v_fst_1007_ = lean_ctor_get(v___y_1005_, 0);
lean_inc(v_fst_1007_);
lean_dec_ref(v___y_1005_);
v_mctx_1008_ = lean_ctor_get(v_snd_1006_, 1);
lean_inc_ref(v_mctx_1008_);
lean_dec(v_snd_1006_);
v___x_1009_ = lean_unbox(v_fst_1007_);
lean_dec(v_fst_1007_);
v_fst_988_ = v___x_1009_;
v_mctx_989_ = v_mctx_1008_;
goto v___jp_987_;
}
v___jp_1011_:
{
uint8_t v___x_1015_; 
v___x_1015_ = l_Lean_Expr_hasFVar(v___y_1013_);
if (v___x_1015_ == 0)
{
uint8_t v___x_1016_; 
v___x_1016_ = l_Lean_Expr_hasMVar(v___y_1013_);
if (v___x_1016_ == 0)
{
lean_dec_ref(v___y_1013_);
lean_dec_ref(v___y_1012_);
lean_dec_ref(v___f_1010_);
v_fst_965_ = v___x_1016_;
v_snd_966_ = v_snd_1014_;
goto v___jp_964_;
}
else
{
lean_object* v___x_1017_; 
v___x_1017_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1010_, v___y_1012_, v___y_1013_, v_snd_1014_);
v___y_983_ = v___x_1017_;
goto v___jp_982_;
}
}
else
{
lean_object* v___x_1018_; 
v___x_1018_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1010_, v___y_1012_, v___y_1013_, v_snd_1014_);
v___y_983_ = v___x_1018_;
goto v___jp_982_;
}
}
v___jp_1019_:
{
lean_object* v_fst_1023_; uint8_t v___x_1024_; 
v_fst_1023_ = lean_ctor_get(v___y_1022_, 0);
v___x_1024_ = lean_unbox(v_fst_1023_);
if (v___x_1024_ == 0)
{
lean_object* v_snd_1025_; 
v_snd_1025_ = lean_ctor_get(v___y_1022_, 1);
lean_inc(v_snd_1025_);
lean_dec_ref(v___y_1022_);
v___y_1012_ = v___y_1020_;
v___y_1013_ = v___y_1021_;
v_snd_1014_ = v_snd_1025_;
goto v___jp_1011_;
}
else
{
lean_object* v_snd_1026_; uint8_t v___x_1027_; 
lean_inc(v_fst_1023_);
lean_dec_ref(v___y_1021_);
lean_dec_ref(v___y_1020_);
lean_dec_ref(v___f_1010_);
v_snd_1026_ = lean_ctor_get(v___y_1022_, 1);
lean_inc(v_snd_1026_);
lean_dec_ref(v___y_1022_);
v___x_1027_ = lean_unbox(v_fst_1023_);
lean_dec(v_fst_1023_);
v_fst_965_ = v___x_1027_;
v_snd_966_ = v_snd_1026_;
goto v___jp_964_;
}
}
v___jp_1028_:
{
lean_object* v___x_1030_; lean_object* v___f_1031_; 
v___x_1030_ = lean_box(v___y_1029_);
v___f_1031_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1031_, 0, v___x_1030_);
if (lean_obj_tag(v_val_920_) == 0)
{
lean_object* v_type_1032_; lean_object* v___x_1033_; lean_object* v_mctx_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; uint8_t v___x_1037_; 
v_type_1032_ = lean_ctor_get(v_val_920_, 3);
v___x_1033_ = lean_st_ref_get(v___y_900_);
v_mctx_1034_ = lean_ctor_get(v___x_1033_, 0);
lean_inc_ref_n(v_mctx_1034_, 2);
lean_dec(v___x_1033_);
v___x_1035_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_1036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1036_, 0, v___x_1035_);
lean_ctor_set(v___x_1036_, 1, v_mctx_1034_);
v___x_1037_ = l_Lean_Expr_hasFVar(v_type_1032_);
if (v___x_1037_ == 0)
{
uint8_t v___x_1038_; 
v___x_1038_ = l_Lean_Expr_hasMVar(v_type_1032_);
if (v___x_1038_ == 0)
{
lean_dec_ref_known(v___x_1036_, 2);
lean_dec_ref(v___f_1031_);
lean_dec_ref(v___f_1010_);
v_fst_988_ = v___x_1038_;
v_mctx_989_ = v_mctx_1034_;
goto v___jp_987_;
}
else
{
lean_object* v___x_1039_; 
lean_dec_ref(v_mctx_1034_);
lean_inc_ref(v_type_1032_);
v___x_1039_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1010_, v___f_1031_, v_type_1032_, v___x_1036_);
v___y_1005_ = v___x_1039_;
goto v___jp_1004_;
}
}
else
{
lean_object* v___x_1040_; 
lean_dec_ref(v_mctx_1034_);
lean_inc_ref(v_type_1032_);
v___x_1040_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1010_, v___f_1031_, v_type_1032_, v___x_1036_);
v___y_1005_ = v___x_1040_;
goto v___jp_1004_;
}
}
else
{
uint8_t v_nondep_1041_; 
v_nondep_1041_ = lean_ctor_get_uint8(v_val_920_, sizeof(void*)*5);
if (v_nondep_1041_ == 0)
{
lean_object* v_type_1042_; lean_object* v_value_1043_; lean_object* v___x_1044_; lean_object* v_mctx_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; uint8_t v___x_1048_; 
v_type_1042_ = lean_ctor_get(v_val_920_, 3);
v_value_1043_ = lean_ctor_get(v_val_920_, 4);
v___x_1044_ = lean_st_ref_get(v___y_900_);
v_mctx_1045_ = lean_ctor_get(v___x_1044_, 0);
lean_inc_ref(v_mctx_1045_);
lean_dec(v___x_1044_);
v___x_1046_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_1047_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1047_, 0, v___x_1046_);
lean_ctor_set(v___x_1047_, 1, v_mctx_1045_);
v___x_1048_ = l_Lean_Expr_hasFVar(v_type_1042_);
if (v___x_1048_ == 0)
{
uint8_t v___x_1049_; 
v___x_1049_ = l_Lean_Expr_hasMVar(v_type_1042_);
if (v___x_1049_ == 0)
{
lean_inc_ref(v_value_1043_);
v___y_1012_ = v___f_1031_;
v___y_1013_ = v_value_1043_;
v_snd_1014_ = v___x_1047_;
goto v___jp_1011_;
}
else
{
lean_object* v___x_1050_; 
lean_inc_ref(v_type_1042_);
lean_inc_ref(v___f_1031_);
lean_inc_ref(v___f_1010_);
v___x_1050_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1010_, v___f_1031_, v_type_1042_, v___x_1047_);
lean_inc_ref(v_value_1043_);
v___y_1020_ = v___f_1031_;
v___y_1021_ = v_value_1043_;
v___y_1022_ = v___x_1050_;
goto v___jp_1019_;
}
}
else
{
lean_object* v___x_1051_; 
lean_inc_ref(v_type_1042_);
lean_inc_ref(v___f_1031_);
lean_inc_ref(v___f_1010_);
v___x_1051_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1010_, v___f_1031_, v_type_1042_, v___x_1047_);
lean_inc_ref(v_value_1043_);
v___y_1020_ = v___f_1031_;
v___y_1021_ = v_value_1043_;
v___y_1022_ = v___x_1051_;
goto v___jp_1019_;
}
}
else
{
lean_object* v_type_1052_; lean_object* v___x_1053_; lean_object* v_mctx_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; uint8_t v___x_1057_; 
v_type_1052_ = lean_ctor_get(v_val_920_, 3);
v___x_1053_ = lean_st_ref_get(v___y_900_);
v_mctx_1054_ = lean_ctor_get(v___x_1053_, 0);
lean_inc_ref_n(v_mctx_1054_, 2);
lean_dec(v___x_1053_);
v___x_1055_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg___closed__1);
v___x_1056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1056_, 0, v___x_1055_);
lean_ctor_set(v___x_1056_, 1, v_mctx_1054_);
v___x_1057_ = l_Lean_Expr_hasFVar(v_type_1052_);
if (v___x_1057_ == 0)
{
uint8_t v___x_1058_; 
v___x_1058_ = l_Lean_Expr_hasMVar(v_type_1052_);
if (v___x_1058_ == 0)
{
lean_dec_ref_known(v___x_1056_, 2);
lean_dec_ref(v___f_1031_);
lean_dec_ref(v___f_1010_);
v_fst_942_ = v___x_1058_;
v_mctx_943_ = v_mctx_1054_;
goto v___jp_941_;
}
else
{
lean_object* v___x_1059_; 
lean_dec_ref(v_mctx_1054_);
lean_inc_ref(v_type_1052_);
v___x_1059_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1010_, v___f_1031_, v_type_1052_, v___x_1056_);
v___y_959_ = v___x_1059_;
goto v___jp_958_;
}
}
else
{
lean_object* v___x_1060_; 
lean_dec_ref(v_mctx_1054_);
lean_inc_ref(v_type_1052_);
v___x_1060_ = l___private_Lean_MetavarContext_0__Lean_DependsOn_dep_visit(v___f_1010_, v___f_1031_, v_type_1052_, v___x_1056_);
v___y_959_ = v___x_1060_;
goto v___jp_958_;
}
}
}
}
}
else
{
lean_dec(v___x_926_);
goto v___jp_928_;
}
}
else
{
lean_dec(v___x_926_);
goto v___jp_928_;
}
v___jp_928_:
{
lean_object* v___x_930_; 
if (v_isShared_925_ == 0)
{
v___x_930_ = v___x_924_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_931_; 
v_reuseFailAlloc_931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_931_, 0, v_fst_921_);
lean_ctor_set(v_reuseFailAlloc_931_, 1, v_snd_922_);
v___x_930_ = v_reuseFailAlloc_931_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
v_a_912_ = v___x_930_;
goto v___jp_911_;
}
}
}
else
{
lean_object* v___x_1063_; 
lean_dec(v___x_926_);
if (v_isShared_925_ == 0)
{
v___x_1063_ = v___x_924_;
goto v_reusejp_1062_;
}
else
{
lean_object* v_reuseFailAlloc_1064_; 
v_reuseFailAlloc_1064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1064_, 0, v_fst_921_);
lean_ctor_set(v_reuseFailAlloc_1064_, 1, v_snd_922_);
v___x_1063_ = v_reuseFailAlloc_1064_;
goto v_reusejp_1062_;
}
v_reusejp_1062_:
{
v_a_912_ = v___x_1063_;
goto v___jp_911_;
}
}
}
}
v___jp_911_:
{
lean_object* v___x_914_; 
if (v_isShared_909_ == 0)
{
lean_ctor_set(v___x_908_, 1, v_a_912_);
lean_ctor_set(v___x_908_, 0, v___x_910_);
v___x_914_ = v___x_908_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_918_; 
v_reuseFailAlloc_918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_918_, 0, v___x_910_);
lean_ctor_set(v_reuseFailAlloc_918_, 1, v_a_912_);
v___x_914_ = v_reuseFailAlloc_918_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
size_t v___x_915_; size_t v___x_916_; lean_object* v___x_917_; 
v___x_915_ = ((size_t)1ULL);
v___x_916_ = lean_usize_add(v_i_897_, v___x_915_);
v___x_917_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4___redArg(v_forbidden_893_, v_ignoreLetDecls_894_, v_as_895_, v_sz_896_, v___x_916_, v___x_914_, v___y_900_);
return v___x_917_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2___boxed(lean_object* v_forbidden_1068_, lean_object* v_ignoreLetDecls_1069_, lean_object* v_as_1070_, lean_object* v_sz_1071_, lean_object* v_i_1072_, lean_object* v_b_1073_, lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_, lean_object* v___y_1078_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_1079_; size_t v_sz_boxed_1080_; size_t v_i_boxed_1081_; lean_object* v_res_1082_; 
v_ignoreLetDecls_boxed_1079_ = lean_unbox(v_ignoreLetDecls_1069_);
v_sz_boxed_1080_ = lean_unbox_usize(v_sz_1071_);
lean_dec(v_sz_1071_);
v_i_boxed_1081_ = lean_unbox_usize(v_i_1072_);
lean_dec(v_i_1072_);
v_res_1082_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2(v_forbidden_1068_, v_ignoreLetDecls_boxed_1079_, v_as_1070_, v_sz_boxed_1080_, v_i_boxed_1081_, v_b_1073_, v___y_1074_, v___y_1075_, v___y_1076_, v___y_1077_);
lean_dec(v___y_1077_);
lean_dec_ref(v___y_1076_);
lean_dec(v___y_1075_);
lean_dec_ref(v___y_1074_);
lean_dec_ref(v_as_1070_);
lean_dec(v_forbidden_1068_);
return v_res_1082_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0(lean_object* v_init_1083_, lean_object* v_forbidden_1084_, uint8_t v_ignoreLetDecls_1085_, lean_object* v_n_1086_, lean_object* v_b_1087_, lean_object* v___y_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_, lean_object* v___y_1091_){
_start:
{
if (lean_obj_tag(v_n_1086_) == 0)
{
lean_object* v_cs_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; size_t v_sz_1096_; size_t v___x_1097_; lean_object* v___x_1098_; 
v_cs_1093_ = lean_ctor_get(v_n_1086_, 0);
v___x_1094_ = lean_box(0);
v___x_1095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1095_, 0, v___x_1094_);
lean_ctor_set(v___x_1095_, 1, v_b_1087_);
v_sz_1096_ = lean_array_size(v_cs_1093_);
v___x_1097_ = ((size_t)0ULL);
v___x_1098_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__1(v_init_1083_, v_forbidden_1084_, v_ignoreLetDecls_1085_, v_cs_1093_, v_sz_1096_, v___x_1097_, v___x_1095_, v___y_1088_, v___y_1089_, v___y_1090_, v___y_1091_);
if (lean_obj_tag(v___x_1098_) == 0)
{
lean_object* v_a_1099_; lean_object* v___x_1101_; uint8_t v_isShared_1102_; uint8_t v_isSharedCheck_1113_; 
v_a_1099_ = lean_ctor_get(v___x_1098_, 0);
v_isSharedCheck_1113_ = !lean_is_exclusive(v___x_1098_);
if (v_isSharedCheck_1113_ == 0)
{
v___x_1101_ = v___x_1098_;
v_isShared_1102_ = v_isSharedCheck_1113_;
goto v_resetjp_1100_;
}
else
{
lean_inc(v_a_1099_);
lean_dec(v___x_1098_);
v___x_1101_ = lean_box(0);
v_isShared_1102_ = v_isSharedCheck_1113_;
goto v_resetjp_1100_;
}
v_resetjp_1100_:
{
lean_object* v_fst_1103_; 
v_fst_1103_ = lean_ctor_get(v_a_1099_, 0);
if (lean_obj_tag(v_fst_1103_) == 0)
{
lean_object* v_snd_1104_; lean_object* v___x_1105_; lean_object* v___x_1107_; 
v_snd_1104_ = lean_ctor_get(v_a_1099_, 1);
lean_inc(v_snd_1104_);
lean_dec(v_a_1099_);
v___x_1105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1105_, 0, v_snd_1104_);
if (v_isShared_1102_ == 0)
{
lean_ctor_set(v___x_1101_, 0, v___x_1105_);
v___x_1107_ = v___x_1101_;
goto v_reusejp_1106_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v___x_1105_);
v___x_1107_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1106_;
}
v_reusejp_1106_:
{
return v___x_1107_;
}
}
else
{
lean_object* v_val_1109_; lean_object* v___x_1111_; 
lean_inc_ref(v_fst_1103_);
lean_dec(v_a_1099_);
v_val_1109_ = lean_ctor_get(v_fst_1103_, 0);
lean_inc(v_val_1109_);
lean_dec_ref_known(v_fst_1103_, 1);
if (v_isShared_1102_ == 0)
{
lean_ctor_set(v___x_1101_, 0, v_val_1109_);
v___x_1111_ = v___x_1101_;
goto v_reusejp_1110_;
}
else
{
lean_object* v_reuseFailAlloc_1112_; 
v_reuseFailAlloc_1112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1112_, 0, v_val_1109_);
v___x_1111_ = v_reuseFailAlloc_1112_;
goto v_reusejp_1110_;
}
v_reusejp_1110_:
{
return v___x_1111_;
}
}
}
}
else
{
lean_object* v_a_1114_; lean_object* v___x_1116_; uint8_t v_isShared_1117_; uint8_t v_isSharedCheck_1121_; 
v_a_1114_ = lean_ctor_get(v___x_1098_, 0);
v_isSharedCheck_1121_ = !lean_is_exclusive(v___x_1098_);
if (v_isSharedCheck_1121_ == 0)
{
v___x_1116_ = v___x_1098_;
v_isShared_1117_ = v_isSharedCheck_1121_;
goto v_resetjp_1115_;
}
else
{
lean_inc(v_a_1114_);
lean_dec(v___x_1098_);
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
else
{
lean_object* v_vs_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; size_t v_sz_1125_; size_t v___x_1126_; lean_object* v___x_1127_; 
v_vs_1122_ = lean_ctor_get(v_n_1086_, 0);
v___x_1123_ = lean_box(0);
v___x_1124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1124_, 0, v___x_1123_);
lean_ctor_set(v___x_1124_, 1, v_b_1087_);
v_sz_1125_ = lean_array_size(v_vs_1122_);
v___x_1126_ = ((size_t)0ULL);
v___x_1127_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2(v_forbidden_1084_, v_ignoreLetDecls_1085_, v_vs_1122_, v_sz_1125_, v___x_1126_, v___x_1124_, v___y_1088_, v___y_1089_, v___y_1090_, v___y_1091_);
if (lean_obj_tag(v___x_1127_) == 0)
{
lean_object* v_a_1128_; lean_object* v___x_1130_; uint8_t v_isShared_1131_; uint8_t v_isSharedCheck_1142_; 
v_a_1128_ = lean_ctor_get(v___x_1127_, 0);
v_isSharedCheck_1142_ = !lean_is_exclusive(v___x_1127_);
if (v_isSharedCheck_1142_ == 0)
{
v___x_1130_ = v___x_1127_;
v_isShared_1131_ = v_isSharedCheck_1142_;
goto v_resetjp_1129_;
}
else
{
lean_inc(v_a_1128_);
lean_dec(v___x_1127_);
v___x_1130_ = lean_box(0);
v_isShared_1131_ = v_isSharedCheck_1142_;
goto v_resetjp_1129_;
}
v_resetjp_1129_:
{
lean_object* v_fst_1132_; 
v_fst_1132_ = lean_ctor_get(v_a_1128_, 0);
if (lean_obj_tag(v_fst_1132_) == 0)
{
lean_object* v_snd_1133_; lean_object* v___x_1134_; lean_object* v___x_1136_; 
v_snd_1133_ = lean_ctor_get(v_a_1128_, 1);
lean_inc(v_snd_1133_);
lean_dec(v_a_1128_);
v___x_1134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1134_, 0, v_snd_1133_);
if (v_isShared_1131_ == 0)
{
lean_ctor_set(v___x_1130_, 0, v___x_1134_);
v___x_1136_ = v___x_1130_;
goto v_reusejp_1135_;
}
else
{
lean_object* v_reuseFailAlloc_1137_; 
v_reuseFailAlloc_1137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1137_, 0, v___x_1134_);
v___x_1136_ = v_reuseFailAlloc_1137_;
goto v_reusejp_1135_;
}
v_reusejp_1135_:
{
return v___x_1136_;
}
}
else
{
lean_object* v_val_1138_; lean_object* v___x_1140_; 
lean_inc_ref(v_fst_1132_);
lean_dec(v_a_1128_);
v_val_1138_ = lean_ctor_get(v_fst_1132_, 0);
lean_inc(v_val_1138_);
lean_dec_ref_known(v_fst_1132_, 1);
if (v_isShared_1131_ == 0)
{
lean_ctor_set(v___x_1130_, 0, v_val_1138_);
v___x_1140_ = v___x_1130_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v_val_1138_);
v___x_1140_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
return v___x_1140_;
}
}
}
}
else
{
lean_object* v_a_1143_; lean_object* v___x_1145_; uint8_t v_isShared_1146_; uint8_t v_isSharedCheck_1150_; 
v_a_1143_ = lean_ctor_get(v___x_1127_, 0);
v_isSharedCheck_1150_ = !lean_is_exclusive(v___x_1127_);
if (v_isSharedCheck_1150_ == 0)
{
v___x_1145_ = v___x_1127_;
v_isShared_1146_ = v_isSharedCheck_1150_;
goto v_resetjp_1144_;
}
else
{
lean_inc(v_a_1143_);
lean_dec(v___x_1127_);
v___x_1145_ = lean_box(0);
v_isShared_1146_ = v_isSharedCheck_1150_;
goto v_resetjp_1144_;
}
v_resetjp_1144_:
{
lean_object* v___x_1148_; 
if (v_isShared_1146_ == 0)
{
v___x_1148_ = v___x_1145_;
goto v_reusejp_1147_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_a_1143_);
v___x_1148_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1147_;
}
v_reusejp_1147_:
{
return v___x_1148_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__1(lean_object* v_init_1151_, lean_object* v_forbidden_1152_, uint8_t v_ignoreLetDecls_1153_, lean_object* v_as_1154_, size_t v_sz_1155_, size_t v_i_1156_, lean_object* v_b_1157_, lean_object* v___y_1158_, lean_object* v___y_1159_, lean_object* v___y_1160_, lean_object* v___y_1161_){
_start:
{
uint8_t v___x_1163_; 
v___x_1163_ = lean_usize_dec_lt(v_i_1156_, v_sz_1155_);
if (v___x_1163_ == 0)
{
lean_object* v___x_1164_; 
v___x_1164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1164_, 0, v_b_1157_);
return v___x_1164_;
}
else
{
lean_object* v_snd_1165_; lean_object* v___x_1167_; uint8_t v_isShared_1168_; uint8_t v_isSharedCheck_1199_; 
v_snd_1165_ = lean_ctor_get(v_b_1157_, 1);
v_isSharedCheck_1199_ = !lean_is_exclusive(v_b_1157_);
if (v_isSharedCheck_1199_ == 0)
{
lean_object* v_unused_1200_; 
v_unused_1200_ = lean_ctor_get(v_b_1157_, 0);
lean_dec(v_unused_1200_);
v___x_1167_ = v_b_1157_;
v_isShared_1168_ = v_isSharedCheck_1199_;
goto v_resetjp_1166_;
}
else
{
lean_inc(v_snd_1165_);
lean_dec(v_b_1157_);
v___x_1167_ = lean_box(0);
v_isShared_1168_ = v_isSharedCheck_1199_;
goto v_resetjp_1166_;
}
v_resetjp_1166_:
{
lean_object* v___x_1169_; lean_object* v_a_1170_; lean_object* v___x_1171_; 
v___x_1169_ = lean_box(0);
v_a_1170_ = lean_array_uget_borrowed(v_as_1154_, v_i_1156_);
lean_inc(v_snd_1165_);
v___x_1171_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0(v_init_1151_, v_forbidden_1152_, v_ignoreLetDecls_1153_, v_a_1170_, v_snd_1165_, v___y_1158_, v___y_1159_, v___y_1160_, v___y_1161_);
if (lean_obj_tag(v___x_1171_) == 0)
{
lean_object* v_a_1172_; lean_object* v___x_1174_; uint8_t v_isShared_1175_; uint8_t v_isSharedCheck_1190_; 
v_a_1172_ = lean_ctor_get(v___x_1171_, 0);
v_isSharedCheck_1190_ = !lean_is_exclusive(v___x_1171_);
if (v_isSharedCheck_1190_ == 0)
{
v___x_1174_ = v___x_1171_;
v_isShared_1175_ = v_isSharedCheck_1190_;
goto v_resetjp_1173_;
}
else
{
lean_inc(v_a_1172_);
lean_dec(v___x_1171_);
v___x_1174_ = lean_box(0);
v_isShared_1175_ = v_isSharedCheck_1190_;
goto v_resetjp_1173_;
}
v_resetjp_1173_:
{
if (lean_obj_tag(v_a_1172_) == 0)
{
lean_object* v___x_1176_; lean_object* v___x_1178_; 
v___x_1176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1176_, 0, v_a_1172_);
if (v_isShared_1168_ == 0)
{
lean_ctor_set(v___x_1167_, 0, v___x_1176_);
v___x_1178_ = v___x_1167_;
goto v_reusejp_1177_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v___x_1176_);
lean_ctor_set(v_reuseFailAlloc_1182_, 1, v_snd_1165_);
v___x_1178_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1177_;
}
v_reusejp_1177_:
{
lean_object* v___x_1180_; 
if (v_isShared_1175_ == 0)
{
lean_ctor_set(v___x_1174_, 0, v___x_1178_);
v___x_1180_ = v___x_1174_;
goto v_reusejp_1179_;
}
else
{
lean_object* v_reuseFailAlloc_1181_; 
v_reuseFailAlloc_1181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1181_, 0, v___x_1178_);
v___x_1180_ = v_reuseFailAlloc_1181_;
goto v_reusejp_1179_;
}
v_reusejp_1179_:
{
return v___x_1180_;
}
}
}
else
{
lean_object* v_a_1183_; lean_object* v___x_1185_; 
lean_del_object(v___x_1174_);
lean_dec(v_snd_1165_);
v_a_1183_ = lean_ctor_get(v_a_1172_, 0);
lean_inc(v_a_1183_);
lean_dec_ref_known(v_a_1172_, 1);
if (v_isShared_1168_ == 0)
{
lean_ctor_set(v___x_1167_, 1, v_a_1183_);
lean_ctor_set(v___x_1167_, 0, v___x_1169_);
v___x_1185_ = v___x_1167_;
goto v_reusejp_1184_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v___x_1169_);
lean_ctor_set(v_reuseFailAlloc_1189_, 1, v_a_1183_);
v___x_1185_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1184_;
}
v_reusejp_1184_:
{
size_t v___x_1186_; size_t v___x_1187_; 
v___x_1186_ = ((size_t)1ULL);
v___x_1187_ = lean_usize_add(v_i_1156_, v___x_1186_);
v_i_1156_ = v___x_1187_;
v_b_1157_ = v___x_1185_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1191_; lean_object* v___x_1193_; uint8_t v_isShared_1194_; uint8_t v_isSharedCheck_1198_; 
lean_del_object(v___x_1167_);
lean_dec(v_snd_1165_);
v_a_1191_ = lean_ctor_get(v___x_1171_, 0);
v_isSharedCheck_1198_ = !lean_is_exclusive(v___x_1171_);
if (v_isSharedCheck_1198_ == 0)
{
v___x_1193_ = v___x_1171_;
v_isShared_1194_ = v_isSharedCheck_1198_;
goto v_resetjp_1192_;
}
else
{
lean_inc(v_a_1191_);
lean_dec(v___x_1171_);
v___x_1193_ = lean_box(0);
v_isShared_1194_ = v_isSharedCheck_1198_;
goto v_resetjp_1192_;
}
v_resetjp_1192_:
{
lean_object* v___x_1196_; 
if (v_isShared_1194_ == 0)
{
v___x_1196_ = v___x_1193_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1197_; 
v_reuseFailAlloc_1197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1197_, 0, v_a_1191_);
v___x_1196_ = v_reuseFailAlloc_1197_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
return v___x_1196_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__1___boxed(lean_object* v_init_1201_, lean_object* v_forbidden_1202_, lean_object* v_ignoreLetDecls_1203_, lean_object* v_as_1204_, lean_object* v_sz_1205_, lean_object* v_i_1206_, lean_object* v_b_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_1213_; size_t v_sz_boxed_1214_; size_t v_i_boxed_1215_; lean_object* v_res_1216_; 
v_ignoreLetDecls_boxed_1213_ = lean_unbox(v_ignoreLetDecls_1203_);
v_sz_boxed_1214_ = lean_unbox_usize(v_sz_1205_);
lean_dec(v_sz_1205_);
v_i_boxed_1215_ = lean_unbox_usize(v_i_1206_);
lean_dec(v_i_1206_);
v_res_1216_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__1(v_init_1201_, v_forbidden_1202_, v_ignoreLetDecls_boxed_1213_, v_as_1204_, v_sz_boxed_1214_, v_i_boxed_1215_, v_b_1207_, v___y_1208_, v___y_1209_, v___y_1210_, v___y_1211_);
lean_dec(v___y_1211_);
lean_dec_ref(v___y_1210_);
lean_dec(v___y_1209_);
lean_dec_ref(v___y_1208_);
lean_dec_ref(v_as_1204_);
lean_dec(v_forbidden_1202_);
lean_dec_ref(v_init_1201_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0___boxed(lean_object* v_init_1217_, lean_object* v_forbidden_1218_, lean_object* v_ignoreLetDecls_1219_, lean_object* v_n_1220_, lean_object* v_b_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_1227_; lean_object* v_res_1228_; 
v_ignoreLetDecls_boxed_1227_ = lean_unbox(v_ignoreLetDecls_1219_);
v_res_1228_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0(v_init_1217_, v_forbidden_1218_, v_ignoreLetDecls_boxed_1227_, v_n_1220_, v_b_1221_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_);
lean_dec(v___y_1225_);
lean_dec_ref(v___y_1224_);
lean_dec(v___y_1223_);
lean_dec_ref(v___y_1222_);
lean_dec_ref(v_n_1220_);
lean_dec(v_forbidden_1218_);
lean_dec_ref(v_init_1217_);
return v_res_1228_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0(lean_object* v_forbidden_1229_, uint8_t v_ignoreLetDecls_1230_, lean_object* v_t_1231_, lean_object* v_init_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_, lean_object* v___y_1235_, lean_object* v___y_1236_){
_start:
{
lean_object* v_root_1238_; lean_object* v_tail_1239_; lean_object* v___x_1240_; 
v_root_1238_ = lean_ctor_get(v_t_1231_, 0);
v_tail_1239_ = lean_ctor_get(v_t_1231_, 1);
lean_inc_ref(v_init_1232_);
v___x_1240_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0(v_init_1232_, v_forbidden_1229_, v_ignoreLetDecls_1230_, v_root_1238_, v_init_1232_, v___y_1233_, v___y_1234_, v___y_1235_, v___y_1236_);
lean_dec_ref(v_init_1232_);
if (lean_obj_tag(v___x_1240_) == 0)
{
lean_object* v_a_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1277_; 
v_a_1241_ = lean_ctor_get(v___x_1240_, 0);
v_isSharedCheck_1277_ = !lean_is_exclusive(v___x_1240_);
if (v_isSharedCheck_1277_ == 0)
{
v___x_1243_ = v___x_1240_;
v_isShared_1244_ = v_isSharedCheck_1277_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_a_1241_);
lean_dec(v___x_1240_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1277_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
if (lean_obj_tag(v_a_1241_) == 0)
{
lean_object* v_a_1245_; lean_object* v___x_1247_; 
v_a_1245_ = lean_ctor_get(v_a_1241_, 0);
lean_inc(v_a_1245_);
lean_dec_ref_known(v_a_1241_, 1);
if (v_isShared_1244_ == 0)
{
lean_ctor_set(v___x_1243_, 0, v_a_1245_);
v___x_1247_ = v___x_1243_;
goto v_reusejp_1246_;
}
else
{
lean_object* v_reuseFailAlloc_1248_; 
v_reuseFailAlloc_1248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1248_, 0, v_a_1245_);
v___x_1247_ = v_reuseFailAlloc_1248_;
goto v_reusejp_1246_;
}
v_reusejp_1246_:
{
return v___x_1247_;
}
}
else
{
lean_object* v_a_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; size_t v_sz_1252_; size_t v___x_1253_; lean_object* v___x_1254_; 
lean_del_object(v___x_1243_);
v_a_1249_ = lean_ctor_get(v_a_1241_, 0);
lean_inc(v_a_1249_);
lean_dec_ref_known(v_a_1241_, 1);
v___x_1250_ = lean_box(0);
v___x_1251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1251_, 0, v___x_1250_);
lean_ctor_set(v___x_1251_, 1, v_a_1249_);
v_sz_1252_ = lean_array_size(v_tail_1239_);
v___x_1253_ = ((size_t)0ULL);
v___x_1254_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1(v_forbidden_1229_, v_ignoreLetDecls_1230_, v_tail_1239_, v_sz_1252_, v___x_1253_, v___x_1251_, v___y_1233_, v___y_1234_, v___y_1235_, v___y_1236_);
if (lean_obj_tag(v___x_1254_) == 0)
{
lean_object* v_a_1255_; lean_object* v___x_1257_; uint8_t v_isShared_1258_; uint8_t v_isSharedCheck_1268_; 
v_a_1255_ = lean_ctor_get(v___x_1254_, 0);
v_isSharedCheck_1268_ = !lean_is_exclusive(v___x_1254_);
if (v_isSharedCheck_1268_ == 0)
{
v___x_1257_ = v___x_1254_;
v_isShared_1258_ = v_isSharedCheck_1268_;
goto v_resetjp_1256_;
}
else
{
lean_inc(v_a_1255_);
lean_dec(v___x_1254_);
v___x_1257_ = lean_box(0);
v_isShared_1258_ = v_isSharedCheck_1268_;
goto v_resetjp_1256_;
}
v_resetjp_1256_:
{
lean_object* v_fst_1259_; 
v_fst_1259_ = lean_ctor_get(v_a_1255_, 0);
if (lean_obj_tag(v_fst_1259_) == 0)
{
lean_object* v_snd_1260_; lean_object* v___x_1262_; 
v_snd_1260_ = lean_ctor_get(v_a_1255_, 1);
lean_inc(v_snd_1260_);
lean_dec(v_a_1255_);
if (v_isShared_1258_ == 0)
{
lean_ctor_set(v___x_1257_, 0, v_snd_1260_);
v___x_1262_ = v___x_1257_;
goto v_reusejp_1261_;
}
else
{
lean_object* v_reuseFailAlloc_1263_; 
v_reuseFailAlloc_1263_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1263_, 0, v_snd_1260_);
v___x_1262_ = v_reuseFailAlloc_1263_;
goto v_reusejp_1261_;
}
v_reusejp_1261_:
{
return v___x_1262_;
}
}
else
{
lean_object* v_val_1264_; lean_object* v___x_1266_; 
lean_inc_ref(v_fst_1259_);
lean_dec(v_a_1255_);
v_val_1264_ = lean_ctor_get(v_fst_1259_, 0);
lean_inc(v_val_1264_);
lean_dec_ref_known(v_fst_1259_, 1);
if (v_isShared_1258_ == 0)
{
lean_ctor_set(v___x_1257_, 0, v_val_1264_);
v___x_1266_ = v___x_1257_;
goto v_reusejp_1265_;
}
else
{
lean_object* v_reuseFailAlloc_1267_; 
v_reuseFailAlloc_1267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1267_, 0, v_val_1264_);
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
v_a_1269_ = lean_ctor_get(v___x_1254_, 0);
v_isSharedCheck_1276_ = !lean_is_exclusive(v___x_1254_);
if (v_isSharedCheck_1276_ == 0)
{
v___x_1271_ = v___x_1254_;
v_isShared_1272_ = v_isSharedCheck_1276_;
goto v_resetjp_1270_;
}
else
{
lean_inc(v_a_1269_);
lean_dec(v___x_1254_);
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
}
}
else
{
lean_object* v_a_1278_; lean_object* v___x_1280_; uint8_t v_isShared_1281_; uint8_t v_isSharedCheck_1285_; 
v_a_1278_ = lean_ctor_get(v___x_1240_, 0);
v_isSharedCheck_1285_ = !lean_is_exclusive(v___x_1240_);
if (v_isSharedCheck_1285_ == 0)
{
v___x_1280_ = v___x_1240_;
v_isShared_1281_ = v_isSharedCheck_1285_;
goto v_resetjp_1279_;
}
else
{
lean_inc(v_a_1278_);
lean_dec(v___x_1240_);
v___x_1280_ = lean_box(0);
v_isShared_1281_ = v_isSharedCheck_1285_;
goto v_resetjp_1279_;
}
v_resetjp_1279_:
{
lean_object* v___x_1283_; 
if (v_isShared_1281_ == 0)
{
v___x_1283_ = v___x_1280_;
goto v_reusejp_1282_;
}
else
{
lean_object* v_reuseFailAlloc_1284_; 
v_reuseFailAlloc_1284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1284_, 0, v_a_1278_);
v___x_1283_ = v_reuseFailAlloc_1284_;
goto v_reusejp_1282_;
}
v_reusejp_1282_:
{
return v___x_1283_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0___boxed(lean_object* v_forbidden_1286_, lean_object* v_ignoreLetDecls_1287_, lean_object* v_t_1288_, lean_object* v_init_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_1295_; lean_object* v_res_1296_; 
v_ignoreLetDecls_boxed_1295_ = lean_unbox(v_ignoreLetDecls_1287_);
v_res_1296_ = l_Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0(v_forbidden_1286_, v_ignoreLetDecls_boxed_1295_, v_t_1288_, v_init_1289_, v___y_1290_, v___y_1291_, v___y_1292_, v___y_1293_);
lean_dec(v___y_1293_);
lean_dec_ref(v___y_1292_);
lean_dec(v___y_1291_);
lean_dec_ref(v___y_1290_);
lean_dec_ref(v_t_1288_);
lean_dec(v_forbidden_1286_);
return v_res_1296_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_getFVarSetToGeneralize_spec__1(lean_object* v_as_1297_, size_t v_i_1298_, size_t v_stop_1299_, lean_object* v_b_1300_){
_start:
{
uint8_t v___x_1301_; 
v___x_1301_ = lean_usize_dec_eq(v_i_1298_, v_stop_1299_);
if (v___x_1301_ == 0)
{
lean_object* v___y_1303_; lean_object* v___x_1307_; uint8_t v___x_1308_; 
v___x_1307_ = lean_array_uget_borrowed(v_as_1297_, v_i_1298_);
v___x_1308_ = l_Lean_Expr_isFVar(v___x_1307_);
if (v___x_1308_ == 0)
{
v___y_1303_ = v_b_1300_;
goto v___jp_1302_;
}
else
{
lean_object* v___x_1309_; lean_object* v___x_1310_; 
v___x_1309_ = l_Lean_Expr_fvarId_x21(v___x_1307_);
v___x_1310_ = l_Lean_FVarIdSet_insert(v_b_1300_, v___x_1309_);
v___y_1303_ = v___x_1310_;
goto v___jp_1302_;
}
v___jp_1302_:
{
size_t v___x_1304_; size_t v___x_1305_; 
v___x_1304_ = ((size_t)1ULL);
v___x_1305_ = lean_usize_add(v_i_1298_, v___x_1304_);
v_i_1298_ = v___x_1305_;
v_b_1300_ = v___y_1303_;
goto _start;
}
}
else
{
return v_b_1300_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_getFVarSetToGeneralize_spec__1___boxed(lean_object* v_as_1311_, lean_object* v_i_1312_, lean_object* v_stop_1313_, lean_object* v_b_1314_){
_start:
{
size_t v_i_boxed_1315_; size_t v_stop_boxed_1316_; lean_object* v_res_1317_; 
v_i_boxed_1315_ = lean_unbox_usize(v_i_1312_);
lean_dec(v_i_1312_);
v_stop_boxed_1316_ = lean_unbox_usize(v_stop_1313_);
lean_dec(v_stop_1313_);
v_res_1317_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_getFVarSetToGeneralize_spec__1(v_as_1311_, v_i_boxed_1315_, v_stop_boxed_1316_, v_b_1314_);
lean_dec_ref(v_as_1311_);
return v_res_1317_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getFVarSetToGeneralize(lean_object* v_targets_1318_, lean_object* v_forbidden_1319_, uint8_t v_ignoreLetDecls_1320_, lean_object* v_a_1321_, lean_object* v_a_1322_, lean_object* v_a_1323_, lean_object* v_a_1324_){
_start:
{
lean_object* v_r_1326_; lean_object* v___y_1328_; lean_object* v___x_1350_; lean_object* v___x_1351_; uint8_t v___x_1352_; 
v_r_1326_ = lean_box(1);
v___x_1350_ = lean_unsigned_to_nat(0u);
v___x_1351_ = lean_array_get_size(v_targets_1318_);
v___x_1352_ = lean_nat_dec_lt(v___x_1350_, v___x_1351_);
if (v___x_1352_ == 0)
{
v___y_1328_ = v_r_1326_;
goto v___jp_1327_;
}
else
{
size_t v___x_1353_; size_t v___x_1354_; lean_object* v___x_1355_; 
v___x_1353_ = ((size_t)0ULL);
v___x_1354_ = lean_usize_of_nat(v___x_1351_);
v___x_1355_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_getFVarSetToGeneralize_spec__1(v_targets_1318_, v___x_1353_, v___x_1354_, v_r_1326_);
v___y_1328_ = v___x_1355_;
goto v___jp_1327_;
}
v___jp_1327_:
{
lean_object* v_lctx_1329_; lean_object* v_decls_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; 
v_lctx_1329_ = lean_ctor_get(v_a_1321_, 2);
v_decls_1330_ = lean_ctor_get(v_lctx_1329_, 1);
v___x_1331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1331_, 0, v___y_1328_);
lean_ctor_set(v___x_1331_, 1, v_r_1326_);
v___x_1332_ = l_Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0(v_forbidden_1319_, v_ignoreLetDecls_1320_, v_decls_1330_, v___x_1331_, v_a_1321_, v_a_1322_, v_a_1323_, v_a_1324_);
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_object* v_a_1333_; lean_object* v___x_1335_; uint8_t v_isShared_1336_; uint8_t v_isSharedCheck_1341_; 
v_a_1333_ = lean_ctor_get(v___x_1332_, 0);
v_isSharedCheck_1341_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1341_ == 0)
{
v___x_1335_ = v___x_1332_;
v_isShared_1336_ = v_isSharedCheck_1341_;
goto v_resetjp_1334_;
}
else
{
lean_inc(v_a_1333_);
lean_dec(v___x_1332_);
v___x_1335_ = lean_box(0);
v_isShared_1336_ = v_isSharedCheck_1341_;
goto v_resetjp_1334_;
}
v_resetjp_1334_:
{
lean_object* v_snd_1337_; lean_object* v___x_1339_; 
v_snd_1337_ = lean_ctor_get(v_a_1333_, 1);
lean_inc(v_snd_1337_);
lean_dec(v_a_1333_);
if (v_isShared_1336_ == 0)
{
lean_ctor_set(v___x_1335_, 0, v_snd_1337_);
v___x_1339_ = v___x_1335_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v_snd_1337_);
v___x_1339_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
return v___x_1339_;
}
}
}
else
{
lean_object* v_a_1342_; lean_object* v___x_1344_; uint8_t v_isShared_1345_; uint8_t v_isSharedCheck_1349_; 
v_a_1342_ = lean_ctor_get(v___x_1332_, 0);
v_isSharedCheck_1349_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1349_ == 0)
{
v___x_1344_ = v___x_1332_;
v_isShared_1345_ = v_isSharedCheck_1349_;
goto v_resetjp_1343_;
}
else
{
lean_inc(v_a_1342_);
lean_dec(v___x_1332_);
v___x_1344_ = lean_box(0);
v_isShared_1345_ = v_isSharedCheck_1349_;
goto v_resetjp_1343_;
}
v_resetjp_1343_:
{
lean_object* v___x_1347_; 
if (v_isShared_1345_ == 0)
{
v___x_1347_ = v___x_1344_;
goto v_reusejp_1346_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v_a_1342_);
v___x_1347_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1346_;
}
v_reusejp_1346_:
{
return v___x_1347_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getFVarSetToGeneralize___boxed(lean_object* v_targets_1356_, lean_object* v_forbidden_1357_, lean_object* v_ignoreLetDecls_1358_, lean_object* v_a_1359_, lean_object* v_a_1360_, lean_object* v_a_1361_, lean_object* v_a_1362_, lean_object* v_a_1363_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_1364_; lean_object* v_res_1365_; 
v_ignoreLetDecls_boxed_1364_ = lean_unbox(v_ignoreLetDecls_1358_);
v_res_1365_ = l_Lean_Meta_getFVarSetToGeneralize(v_targets_1356_, v_forbidden_1357_, v_ignoreLetDecls_boxed_1364_, v_a_1359_, v_a_1360_, v_a_1361_, v_a_1362_);
lean_dec(v_a_1362_);
lean_dec_ref(v_a_1361_);
lean_dec(v_a_1360_);
lean_dec_ref(v_a_1359_);
lean_dec(v_forbidden_1357_);
lean_dec_ref(v_targets_1356_);
return v_res_1365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4(lean_object* v_forbidden_1366_, uint8_t v_ignoreLetDecls_1367_, lean_object* v_as_1368_, size_t v_sz_1369_, size_t v_i_1370_, lean_object* v_b_1371_, lean_object* v___y_1372_, lean_object* v___y_1373_, lean_object* v___y_1374_, lean_object* v___y_1375_){
_start:
{
lean_object* v___x_1377_; 
v___x_1377_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___redArg(v_forbidden_1366_, v_ignoreLetDecls_1367_, v_as_1368_, v_sz_1369_, v_i_1370_, v_b_1371_, v___y_1373_);
return v___x_1377_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4___boxed(lean_object* v_forbidden_1378_, lean_object* v_ignoreLetDecls_1379_, lean_object* v_as_1380_, lean_object* v_sz_1381_, lean_object* v_i_1382_, lean_object* v_b_1383_, lean_object* v___y_1384_, lean_object* v___y_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_, lean_object* v___y_1388_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_1389_; size_t v_sz_boxed_1390_; size_t v_i_boxed_1391_; lean_object* v_res_1392_; 
v_ignoreLetDecls_boxed_1389_ = lean_unbox(v_ignoreLetDecls_1379_);
v_sz_boxed_1390_ = lean_unbox_usize(v_sz_1381_);
lean_dec(v_sz_1381_);
v_i_boxed_1391_ = lean_unbox_usize(v_i_1382_);
lean_dec(v_i_1382_);
v_res_1392_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__1_spec__4(v_forbidden_1378_, v_ignoreLetDecls_boxed_1389_, v_as_1380_, v_sz_boxed_1390_, v_i_boxed_1391_, v_b_1383_, v___y_1384_, v___y_1385_, v___y_1386_, v___y_1387_);
lean_dec(v___y_1387_);
lean_dec_ref(v___y_1386_);
lean_dec(v___y_1385_);
lean_dec_ref(v___y_1384_);
lean_dec_ref(v_as_1380_);
lean_dec(v_forbidden_1378_);
return v_res_1392_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4(lean_object* v_forbidden_1393_, uint8_t v_ignoreLetDecls_1394_, lean_object* v_as_1395_, size_t v_sz_1396_, size_t v_i_1397_, lean_object* v_b_1398_, lean_object* v___y_1399_, lean_object* v___y_1400_, lean_object* v___y_1401_, lean_object* v___y_1402_){
_start:
{
lean_object* v___x_1404_; 
v___x_1404_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4___redArg(v_forbidden_1393_, v_ignoreLetDecls_1394_, v_as_1395_, v_sz_1396_, v_i_1397_, v_b_1398_, v___y_1400_);
return v___x_1404_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4___boxed(lean_object* v_forbidden_1405_, lean_object* v_ignoreLetDecls_1406_, lean_object* v_as_1407_, lean_object* v_sz_1408_, lean_object* v_i_1409_, lean_object* v_b_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_, lean_object* v___y_1415_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_1416_; size_t v_sz_boxed_1417_; size_t v_i_boxed_1418_; lean_object* v_res_1419_; 
v_ignoreLetDecls_boxed_1416_ = lean_unbox(v_ignoreLetDecls_1406_);
v_sz_boxed_1417_ = lean_unbox_usize(v_sz_1408_);
lean_dec(v_sz_1408_);
v_i_boxed_1418_ = lean_unbox_usize(v_i_1409_);
lean_dec(v_i_1409_);
v_res_1419_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Meta_getFVarSetToGeneralize_spec__0_spec__0_spec__2_spec__4(v_forbidden_1405_, v_ignoreLetDecls_boxed_1416_, v_as_1407_, v_sz_boxed_1417_, v_i_boxed_1418_, v_b_1410_, v___y_1411_, v___y_1412_, v___y_1413_, v___y_1414_);
lean_dec(v___y_1414_);
lean_dec_ref(v___y_1413_);
lean_dec(v___y_1412_);
lean_dec_ref(v___y_1411_);
lean_dec_ref(v_as_1407_);
lean_dec(v_forbidden_1405_);
return v_res_1419_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_getFVarsToGeneralize_spec__0_spec__0(lean_object* v_init_1420_, lean_object* v_x_1421_){
_start:
{
if (lean_obj_tag(v_x_1421_) == 0)
{
lean_object* v_k_1422_; lean_object* v_l_1423_; lean_object* v_r_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; 
v_k_1422_ = lean_ctor_get(v_x_1421_, 1);
lean_inc(v_k_1422_);
v_l_1423_ = lean_ctor_get(v_x_1421_, 3);
lean_inc(v_l_1423_);
v_r_1424_ = lean_ctor_get(v_x_1421_, 4);
lean_inc(v_r_1424_);
lean_dec_ref_known(v_x_1421_, 5);
v___x_1425_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_getFVarsToGeneralize_spec__0_spec__0(v_init_1420_, v_l_1423_);
v___x_1426_ = lean_array_push(v___x_1425_, v_k_1422_);
v_init_1420_ = v___x_1426_;
v_x_1421_ = v_r_1424_;
goto _start;
}
else
{
return v_init_1420_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getFVarsToGeneralize(lean_object* v_targets_1428_, lean_object* v_forbidden_1429_, uint8_t v_ignoreLetDecls_1430_, lean_object* v_a_1431_, lean_object* v_a_1432_, lean_object* v_a_1433_, lean_object* v_a_1434_){
_start:
{
lean_object* v___x_1436_; 
v___x_1436_ = l_Lean_Meta_mkGeneralizationForbiddenSet(v_targets_1428_, v_forbidden_1429_, v_a_1431_, v_a_1432_, v_a_1433_, v_a_1434_);
if (lean_obj_tag(v___x_1436_) == 0)
{
lean_object* v_a_1437_; lean_object* v___x_1438_; 
v_a_1437_ = lean_ctor_get(v___x_1436_, 0);
lean_inc(v_a_1437_);
lean_dec_ref_known(v___x_1436_, 1);
v___x_1438_ = l_Lean_Meta_getFVarSetToGeneralize(v_targets_1428_, v_a_1437_, v_ignoreLetDecls_1430_, v_a_1431_, v_a_1432_, v_a_1433_, v_a_1434_);
lean_dec(v_a_1437_);
if (lean_obj_tag(v___x_1438_) == 0)
{
lean_object* v_a_1439_; lean_object* v___y_1441_; 
v_a_1439_ = lean_ctor_get(v___x_1438_, 0);
lean_inc(v_a_1439_);
lean_dec_ref_known(v___x_1438_, 1);
if (lean_obj_tag(v_a_1439_) == 0)
{
lean_object* v_size_1445_; 
v_size_1445_ = lean_ctor_get(v_a_1439_, 0);
lean_inc(v_size_1445_);
v___y_1441_ = v_size_1445_;
goto v___jp_1440_;
}
else
{
lean_object* v___x_1446_; 
v___x_1446_ = lean_unsigned_to_nat(0u);
v___y_1441_ = v___x_1446_;
goto v___jp_1440_;
}
v___jp_1440_:
{
lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; 
v___x_1442_ = lean_mk_empty_array_with_capacity(v___y_1441_);
lean_dec(v___y_1441_);
v___x_1443_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_getFVarsToGeneralize_spec__0_spec__0(v___x_1442_, v_a_1439_);
v___x_1444_ = l_Lean_Meta_sortFVarIds___redArg(v___x_1443_, v_a_1431_);
return v___x_1444_;
}
}
else
{
lean_object* v_a_1447_; lean_object* v___x_1449_; uint8_t v_isShared_1450_; uint8_t v_isSharedCheck_1454_; 
v_a_1447_ = lean_ctor_get(v___x_1438_, 0);
v_isSharedCheck_1454_ = !lean_is_exclusive(v___x_1438_);
if (v_isSharedCheck_1454_ == 0)
{
v___x_1449_ = v___x_1438_;
v_isShared_1450_ = v_isSharedCheck_1454_;
goto v_resetjp_1448_;
}
else
{
lean_inc(v_a_1447_);
lean_dec(v___x_1438_);
v___x_1449_ = lean_box(0);
v_isShared_1450_ = v_isSharedCheck_1454_;
goto v_resetjp_1448_;
}
v_resetjp_1448_:
{
lean_object* v___x_1452_; 
if (v_isShared_1450_ == 0)
{
v___x_1452_ = v___x_1449_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1453_; 
v_reuseFailAlloc_1453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1453_, 0, v_a_1447_);
v___x_1452_ = v_reuseFailAlloc_1453_;
goto v_reusejp_1451_;
}
v_reusejp_1451_:
{
return v___x_1452_;
}
}
}
}
else
{
lean_object* v_a_1455_; lean_object* v___x_1457_; uint8_t v_isShared_1458_; uint8_t v_isSharedCheck_1462_; 
v_a_1455_ = lean_ctor_get(v___x_1436_, 0);
v_isSharedCheck_1462_ = !lean_is_exclusive(v___x_1436_);
if (v_isSharedCheck_1462_ == 0)
{
v___x_1457_ = v___x_1436_;
v_isShared_1458_ = v_isSharedCheck_1462_;
goto v_resetjp_1456_;
}
else
{
lean_inc(v_a_1455_);
lean_dec(v___x_1436_);
v___x_1457_ = lean_box(0);
v_isShared_1458_ = v_isSharedCheck_1462_;
goto v_resetjp_1456_;
}
v_resetjp_1456_:
{
lean_object* v___x_1460_; 
if (v_isShared_1458_ == 0)
{
v___x_1460_ = v___x_1457_;
goto v_reusejp_1459_;
}
else
{
lean_object* v_reuseFailAlloc_1461_; 
v_reuseFailAlloc_1461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1461_, 0, v_a_1455_);
v___x_1460_ = v_reuseFailAlloc_1461_;
goto v_reusejp_1459_;
}
v_reusejp_1459_:
{
return v___x_1460_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getFVarsToGeneralize___boxed(lean_object* v_targets_1463_, lean_object* v_forbidden_1464_, lean_object* v_ignoreLetDecls_1465_, lean_object* v_a_1466_, lean_object* v_a_1467_, lean_object* v_a_1468_, lean_object* v_a_1469_, lean_object* v_a_1470_){
_start:
{
uint8_t v_ignoreLetDecls_boxed_1471_; lean_object* v_res_1472_; 
v_ignoreLetDecls_boxed_1471_ = lean_unbox(v_ignoreLetDecls_1465_);
v_res_1472_ = l_Lean_Meta_getFVarsToGeneralize(v_targets_1463_, v_forbidden_1464_, v_ignoreLetDecls_boxed_1471_, v_a_1466_, v_a_1467_, v_a_1468_, v_a_1469_);
lean_dec(v_a_1469_);
lean_dec_ref(v_a_1468_);
lean_dec(v_a_1467_);
lean_dec_ref(v_a_1466_);
lean_dec_ref(v_targets_1463_);
return v_res_1472_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_getFVarsToGeneralize_spec__0(lean_object* v_init_1473_, lean_object* v_t_1474_){
_start:
{
lean_object* v___x_1475_; 
v___x_1475_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Meta_getFVarsToGeneralize_spec__0_spec__0(v_init_1473_, v_t_1474_);
return v___x_1475_;
}
}
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_CollectFVars(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_GeneralizeVars(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectFVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_GeneralizeVars(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_Util_CollectFVars(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_GeneralizeVars(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_CollectFVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_GeneralizeVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_GeneralizeVars(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_GeneralizeVars(builtin);
}
#ifdef __cplusplus
}
#endif
